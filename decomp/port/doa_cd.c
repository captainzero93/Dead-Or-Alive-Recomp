/* doa_cd.c: native file loads. cd_RequestFileRead (0x800502e4) copies the file straight
 * from the disc image into guest RAM instead of starting the CD state machine, so loads are instant.
 * Music (CD audio tracks) still plays through psxrecomp's CD emulation. On by default; DOA_CD=off: nothing is hooked.
 *
 * File table tbl_cd_file_entry (0x80067ab0, 512 x 8 bytes): int size_bytes, BCD minute, second, frame.
 * Disc: disc.cfg next to the exe names the .cue; its FILE line names the .bin (mode 2, 2352-byte sectors).
 */
#include "cpu_state.h"
#include "func_override.h"
#include "mod_plugins.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define G16(a) (*(uint16_t *)(uintptr_t)(uint32_t)(a))
#define A_FILE_TABLE   0x80067ab0u
#define A_AUDIO_STATE  0x80051570u      /* g_cd_audio_state: 7 while a file read is running, 0 idle */
#define A_INIT_STATE   0x80068b1au      /* g_cd_init_state: file-read state machine step */

static FILE *s_bin;
static unsigned s_loads, s_fails;

static int bcd(uint8_t v) { return (v >> 4) * 10 + (v & 15); }

/* disc.cfg -> .cue -> .bin (same folder as the .cue) */
static FILE *open_bin(void)
{
    char cue[1024], line[1024], bin[1200];
    FILE *f = fopen("disc.cfg", "r");
    if (!f || !fgets(cue, sizeof cue, f)) { if (f) fclose(f); return NULL; }
    fclose(f);
    cue[strcspn(cue, "\r\n")] = 0;
    if (!(f = fopen(cue, "r"))) return NULL;
    bin[0] = 0;
    while (fgets(line, sizeof line, f)) {
        char *q = strchr(line, '"'), *e = q ? strchr(q + 1, '"') : NULL;
        if (!strncmp(line, "FILE", 4) && q && e) {
            const char *slash = strrchr(cue, '/'), *bs = strrchr(cue, '\\');
            if (bs > slash) slash = bs;
            int dir = slash ? (int)(slash - cue + 1) : 0;
            snprintf(bin, sizeof bin, "%.*s%.*s", dir, cue, (int)(e - q - 1), q + 1);
            break;
        }
    }
    fclose(f);
    return bin[0] ? fopen(bin, "rb") : NULL;
}

int psx_netplay_active(void);
static int on_request(struct CPUState *cpu)
{
    /* netplay: every peer reads through psxrecomp's emulated CD. Whether this hook is installed depends on each
     * machine's disc.cfg at start-up, and a native load is outside psxrecomp's snapshots (rollback). */
    if (psx_netplay_active()) { func_override_call_original(cpu); return 1; }
    uint32_t idx = cpu->gpr[4] & 0xffff, dest = cpu->gpr[5];
    const uint8_t *e = (const uint8_t *)(uintptr_t)(A_FILE_TABLE + (idx & 511) * 8);
    uint32_t size = *(const uint32_t *)e, sectors = (size + 0x7ff) >> 11;
    int32_t lba = (bcd(e[4]) * 60 + bcd(e[5])) * 75 + bcd(e[6]) - 150;
    if (idx >= 512 || lba < 0 || (dest & 0x1fffff) + sectors * 2048 > 0x200000) {
        s_fails++;
        func_override_call_original(cpu);              /* unexpected: let the game read it */
        return 1;
    }
    /* through psxrecomp's CD-DMA path, not plain stores: overlays (the fight code) loaded this way must be seen
     * by its overlay capture and code invalidation, or the old overlay keeps running */
    static uint8_t buf[0x200000];
    for (uint32_t i = 0; i < sectors; i++)
        if (fseek(s_bin, (long)(lba + i) * 2352 + 24, SEEK_SET) || fread(buf + i * 2048, 1, 2048, s_bin) != 2048) {
            s_fails++;
            func_override_call_original(cpu);
            return 1;
        }
    if ((dest & 3) || !psx_mod_dma_write_ram(0x80000000u | (dest & 0x1fffff), buf, sectors * 2048, lba)) {
        s_fails++;
        func_override_call_original(cpu);
        return 1;
    }
    /* read complete: leave the state machine at its last step, so cd_FadeAndReadFile's wait loop still runs
     * once (one yield to the other threads, then cd_UpdateFileRead sees step 0 and clears the audio state) */
    G16(A_AUDIO_STATE) = 7;
    G16(A_INIT_STATE) = 0;
    s_loads++;
    return 1;
}

/* Warm the OS file cache with the whole disc image on a background thread (DOA_CD_WARM=0 turns it off).
 * psxrecomp reads sectors synchronously on the game thread (iso_read_raw_sector); on the laptop one such read
 * took 110-166 ms about once a second (doa_prof.log 12-08) and stalled both netplay peers. */
#ifdef _WIN32
#include <windows.h>
static DWORD WINAPI warm_main(LPVOID arg)
{
    (void)arg; FILE *f = open_bin(); if (!f) return 0;
    static char buf[1 << 20]; unsigned long long n = 0; size_t r; DWORD t0 = GetTickCount();
    SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_BELOW_NORMAL);
    while ((r = fread(buf, 1, sizeof buf, f)) > 0) n += r;
    fclose(f);
    FILE *l = fopen("doa_cd_warm.log", "w");
    if (l) { fprintf(l, "disc image cached: %llu MB in %lu ms\n", n >> 20, (unsigned long)(GetTickCount() - t0)); fclose(l); }
    return 0;
}
static void warm_start(void)
{
    const char *e = getenv("DOA_CD_WARM"); if (e && *e == '0') return;
    CreateThread(NULL, 0, warm_main, NULL, 0, NULL);
}
#else
static void warm_start(void) {}
#endif

PSX_MOD_CONSTRUCTOR(doa_cd_register)
{
    warm_start();
    const char *m = getenv("DOA_CD");
    if (m && !strcmp(m, "off")) return;                  /* on by default; DOA_CD=off for psxrecomp's CD timing */
    if (!(s_bin = open_bin())) { fprintf(stderr, "doa_cd: disc image not found via disc.cfg, native loads off\n"); return; }
    func_override_add("doa_cd:RequestFileRead", 0x800502e4u, on_request, FO_CREDIT_SELF);
}
