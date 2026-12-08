/* doa_music.c: CD audio (the game's music) played by the port instead of psxrecomp's CD drive.
 * The game's own music state machine (cd_state_switch_issue_control_commands_80050688, run from cd_UpdateAudio while
 * g_cd_audio_state == 4) keeps running unchanged. Only its drive commands end here: CdControlB and the CdSync wrapper,
 * when called from inside that function, talk to a small audio-only drive that reads the tracks from the disc image.
 *   Setloc 2, Play 3, Pause 9, Setmode 0xe, GetlocP 0x11, Nop 1. Mode 7 = CD-DA + AutoPause + Report: play stops at the
 *   end of the track, the game sees the play bit clear and restarts or stops (g_cd_audio_track_cur).
 * Volume: snd_SetSerialVolume(0, l, r) (0..127), watched. Sound out: doa_snd.c's PCM plugin calls doa_music_pcm.
 * Position advances with the samples played (588 stereo frames per sector), so it follows the audio clock.
 * On by default; DOA_MUSIC=off: psxrecomp's CD drive plays the music. */
#include "cpu_state.h"
#include "func_override.h"
#include "mod_plugins.h"
#include "psx_cycles.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define A_STATE_FN   0x80050688u       /* the music state machine: only calls from inside it are taken */
#define A_STATE_END  (A_STATE_FN + 1632u)
#define A_CDCONTROLB 0x800243e4u
#define A_CDSYNC     0x80024240u       /* cd_call_sync_step_80024240(mode, result) */
#define A_SERIALVOL  0x8002c1ecu       /* snd_SetSerialVolume(which, l, r) */
#define ST_STANDBY 0x02u
#define ST_SEEK    0x40u
#define ST_PLAY    0x80u

static FILE *s_bin;
static struct { int32_t idx0, idx1; int audio; } s_trk[100];   /* file sector of INDEX 00 / INDEX 01 */
static int s_ntrk; static int32_t s_total;
static volatile int32_t s_pos, s_end;       /* file sector (abs msf - 150) being played, first sector not played */
static volatile int s_playing, s_sub;       /* s_sub: stereo frames already played of sector s_pos */
static int32_t s_setloc;
static uint8_t s_mode, s_res[8];
static volatile int s_vl = 127, s_vr = 127;
static unsigned s_plays;
static volatile unsigned s_gen;             /* bumped by every Play/Pause: the audio side drops a position update that raced one */
static FILE *s_log;
static int track_of(int32_t s);
static void mlog(const char *what, uint32_t com, int32_t a, int32_t b)
{
    if (!s_log && !(s_log = fopen("doa_music.log", "w"))) return;
    fprintf(s_log, "%s com %02x a %d b %d | audio_state %u init_state %d track %d playing %d pos %d\n", what, com, a, b,
            *(uint8_t *)(uintptr_t)0x80051570u, *(int16_t *)(uintptr_t)0x80068b1au, track_of(s_pos), s_playing, s_pos);
    fflush(s_log);
}

static uint8_t tobcd(int v) { return (uint8_t)((v / 10) << 4 | (v % 10)); }
static int bcd(uint8_t v) { return (v >> 4) * 10 + (v & 15); }
static uint8_t *gp(uint32_t a) { return (uint8_t *)(uintptr_t)(0x80000000u | (a & 0x1fffffu)); }
static int track_of(int32_t s) { int t = 0; for (int i = 1; i <= s_ntrk; i++) if (s >= s_trk[i].idx0) t = i; return t; }
/* what the game sees is derived from guest cycles, not the audio thread, so replays/netplay stay deterministic */
static int32_t g_start, g_end; static uint64_t g_c0; static int g_play;
static int32_t gpos(void) { if (!g_play) return g_start; int64_t d = (int64_t)((psx_cycle_count - g_c0) / 451584u); int32_t p = g_start + (int32_t)d; return p > g_end ? g_end : p; }
static int gplaying(void) { return g_play && gpos() < g_end; }
static uint8_t status(void) { return (uint8_t)(ST_STANDBY | (gplaying() ? ST_PLAY : 0)); }

static int open_disc(void)
{
    char cue[1024], line[1024], bin[1200];
    FILE *f = fopen("disc.cfg", "r");
    if (!f || !fgets(cue, sizeof cue, f)) { if (f) fclose(f); return 0; }
    fclose(f);
    cue[strcspn(cue, "\r\n")] = 0;
    if (!(f = fopen(cue, "r"))) return 0;
    bin[0] = 0; int t = 0;
    while (fgets(line, sizeof line, f)) {
        char *p = line; while (*p == ' ' || *p == '\t') p++;
        char *q = strchr(p, '"'), *e = q ? strchr(q + 1, '"') : NULL;
        int a, b, c, n;
        if (!strncmp(p, "FILE", 4) && q && e && !bin[0]) {
            const char *slash = strrchr(cue, '/'), *bs = strrchr(cue, '\\');
            if (bs > slash) slash = bs;
            snprintf(bin, sizeof bin, "%.*s%.*s", slash ? (int)(slash - cue + 1) : 0, cue, (int)(e - q - 1), q + 1);
        } else if (sscanf(p, "TRACK %d", &n) == 1 && n > 0 && n < 100) {
            t = n; if (t > s_ntrk) s_ntrk = t;
            s_trk[t].audio = strstr(p, "AUDIO") != NULL; s_trk[t].idx0 = s_trk[t].idx1 = -1;
        } else if (t && sscanf(p, "INDEX %d %d:%d:%d", &n, &a, &b, &c) == 4) {
            int32_t s = (a * 60 + b) * 75 + c;
            if (n == 0) s_trk[t].idx0 = s; else if (n == 1) s_trk[t].idx1 = s;
        }
    }
    fclose(f);
    for (int i = 1; i <= s_ntrk; i++) if (s_trk[i].idx0 < 0) s_trk[i].idx0 = s_trk[i].idx1;
    if (!bin[0] || !(s_bin = fopen(bin, "rb"))) return 0;
    fseek(s_bin, 0, SEEK_END); s_total = (int32_t)(ftell(s_bin) / 2352);
    return s_ntrk > 1;
}

/* called from doa_snd.c's PCM plugin (audio side): add the CD audio to the mix */
void doa_music_pcm(int16_t *stereo, uint32_t frames)
{
    static int16_t sec[588 * 2]; static int32_t have = -1;
    while (frames && s_playing && s_bin) {
        int32_t p = s_pos; unsigned gen = s_gen;
        if (p >= s_end || p >= s_total) { s_playing = 0; break; }          /* AutoPause at the end of the track */
        if (have != p) {
            if (fseek(s_bin, (long)p * 2352, SEEK_SET) || fread(sec, 1, 2352, s_bin) != 2352) { s_playing = 0; break; }
            have = p;
        }
        uint32_t n = (uint32_t)(588 - s_sub); if (n > frames) n = frames;
        const int16_t *src = sec + s_sub * 2; const int vl = s_vl, vr = s_vr;
        for (uint32_t i = 0; i < n; i++) {
            int32_t l = stereo[2 * i] + src[2 * i] * vl / 127, r = stereo[2 * i + 1] + src[2 * i + 1] * vr / 127;
            stereo[2 * i] = (int16_t)(l > 32767 ? 32767 : l < -32768 ? -32768 : l);
            stereo[2 * i + 1] = (int16_t)(r > 32767 ? 32767 : r < -32768 ? -32768 : r);
        }
        stereo += 2 * n; frames -= n;
        if (gen != s_gen) break;                              /* the game moved the drive meanwhile */
        if ((s_sub += (int)n) >= 588) { s_sub = 0; s_pos = p + 1; }
    }
}

static int from_music(const struct CPUState *cpu) { uint32_t ra = cpu->gpr[31]; return ra >= A_STATE_FN && ra < A_STATE_END; }

static int on_control_inner(struct CPUState *cpu)
{
    uint32_t com = cpu->gpr[4] & 0xff, par = cpu->gpr[5], res = cpu->gpr[6];
    if (!from_music(cpu)) { mlog("real CdControlB", com, (int32_t)cpu->gpr[31], 0); func_override_call_original(cpu); return 1; }
    memset(s_res, 0, sizeof s_res);
    switch (com) {
    case 0x02: if (par) { const uint8_t *m = gp(par); s_setloc = (bcd(m[0]) * 60 + bcd(m[1])) * 75 + bcd(m[2]) - 150; } break;
    case 0x03: {                                            /* Play from the Setloc position to the end of its track */
        int t = track_of(s_setloc);
        s_playing = 0; s_gen++;
        s_pos = s_setloc; s_sub = 0;
        s_end = t && t < s_ntrk ? s_trk[t + 1].idx0 : s_total;
        if (!(s_mode & 2)) s_end = s_total;                 /* no AutoPause: runs on */
        s_playing = t > 0 && s_trk[t].audio;
        g_start = s_setloc; g_end = s_end < s_total ? s_end : s_total; g_c0 = psx_cycle_count; g_play = s_playing;
        s_plays++; mlog("play", com, s_setloc, t);
        break;
    }
    case 0x09: g_start = gpos(); g_play = 0; s_playing = 0; s_gen++; mlog("pause", com, 0, 0); break;   /* Pause */
    case 0x0e: if (par) s_mode = gp(par)[0]; break;         /* Setmode */
    case 0x01: break;                                       /* Nop: status only */
    case 0x11: {                                            /* GetlocP: track, index, track-relative msf, absolute msf (BCD) */
        int32_t p = gpos(); int t = track_of(p); int32_t rel = t ? p - s_trk[t].idx1 : 0, ab = p + 150;
        int idx = rel >= 0; if (rel < 0) rel = -rel;
        s_res[0] = tobcd(t); s_res[1] = tobcd(idx);
        s_res[2] = tobcd(rel / 4500); s_res[3] = tobcd(rel / 75 % 60); s_res[4] = tobcd(rel % 75);
        s_res[5] = tobcd(ab / 4500); s_res[6] = tobcd(ab / 75 % 60); s_res[7] = tobcd(ab % 75);
        break;
    }
    default: mlog("other -> real drive", com, 0, 0); func_override_call_original(cpu); return 1;
    }
    if (com != 0x11) s_res[0] = status();
    if (res) memcpy(gp(res), s_res, 8);
    cpu->gpr[2] = 1;
    return 1;
}

static int on_sync_inner(struct CPUState *cpu)
{
    if (!from_music(cpu)) { func_override_call_original(cpu); return 1; }
    if (cpu->gpr[5]) memcpy(gp(cpu->gpr[5]), s_res, 8);    /* result of the last command */
    cpu->gpr[2] = 2;                                        /* CdlComplete */
    return 1;
}


#ifdef _WIN32
#include <windows.h>
static double now_ms(void) { LARGE_INTEGER f, c; QueryPerformanceFrequency(&f); QueryPerformanceCounter(&c); return 1000.0 * (double)c.QuadPart / (double)f.QuadPart; }
#else
#include <time.h>
static double now_ms(void) { struct timespec t; clock_gettime(CLOCK_MONOTONIC, &t); return t.tv_sec * 1000.0 + t.tv_nsec / 1e6; }
#endif
/* time spent in our hooks: anything over 2 ms is logged (present-gap probe in doa_gfx.log) */
int psx_netplay_active(void);   /* netplay: psxrecomp's CD drive for everyone (install depends on each machine's disc, state is outside snapshots) */
static int on_control(struct CPUState *cpu) { if (psx_netplay_active()) { func_override_call_original(cpu); return 1; } double t = now_ms(); int r = on_control_inner(cpu); double d = now_ms() - t; if (d > 2.0) mlog("SLOW CdControlB ms*1000", (uint32_t)(d * 1000), 0, 0); return r; }
static int on_sync(struct CPUState *cpu) { if (psx_netplay_active()) { func_override_call_original(cpu); return 1; } double t = now_ms(); int r = on_sync_inner(cpu); double d = now_ms() - t; if (d > 2.0) mlog("SLOW CdSync ms*1000", (uint32_t)(d * 1000), 0, 0); return r; }

static int on_serialvol(struct CPUState *cpu)
{
    if ((cpu->gpr[4] & 0xffff) == 0) {                      /* the CD input */
        int l = (int16_t)cpu->gpr[5], r = (int16_t)cpu->gpr[6];
        s_vl = l < 0 ? 0 : l > 127 ? 127 : l; s_vr = r < 0 ? 0 : r > 127 ? 127 : r;
    }
    func_override_call_original(cpu);
    return 1;
}

int doa_music_on(void) { return s_bin != NULL; }

PSX_MOD_CONSTRUCTOR(doa_music_register)
{
    const char *m = getenv("DOA_MUSIC");
    if (m && !strcmp(m, "off")) return;                    /* on by default; DOA_MUSIC=off for psxrecomp's CD drive */
    if (!open_disc()) { fprintf(stderr, "doa_music: disc image or audio tracks not found, music stays on psxrecomp\n"); s_bin = NULL; return; }
    func_override_add("doa_music:CdControlB", A_CDCONTROLB, on_control, FO_CREDIT_SELF);
    func_override_add("doa_music:CdSync", A_CDSYNC, on_sync, FO_CREDIT_SELF);
    func_override_add("doa_music:SetSerialVolume", A_SERIALVOL, on_serialvol, FO_CREDIT_SELF);
}
