/* difftest runner: <in> <out> nat|ref. nat = converted C (unconverted callees under unicorn), ref = the original
 * MIPS entirely under unicorn. Both share one GTE (gte/gte_min.c, COP2 instructions trapped by a code hook) and the
 * same identity-mapped RAM. Input: "DOAC" addr, gpr[32], RAM 2 MB, scratchpad 1 KB, [GTE data[32] ctrl[32]]. */
#include <stdint.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/mman.h>
typedef void uc_engine;
typedef void (*uc_cb_hookcode_t)(uc_engine *uc, uint64_t address, uint32_t size, void *user_data);
int uc_open(int arch, int mode, uc_engine **uc);
int uc_mem_map_ptr(uc_engine *uc, uint64_t address, size_t size, uint32_t perms, void *ptr);
int uc_reg_write(uc_engine *uc, int regid, const void *value);
int uc_reg_read(uc_engine *uc, int regid, void *value);
int uc_emu_start(uc_engine *uc, uint64_t begin, uint64_t until, uint64_t timeout, size_t count);
int uc_emu_stop(uc_engine *uc);
int uc_hook_add(uc_engine *uc, size_t *hh, int type, void *callback, void *user_data, uint64_t begin, uint64_t end, ...);
#define UC_HOOK_CODE 4
#define REG(i) (2 + (i))
#define REG_PC 1
#define RET 0x8000fff0u
#include "../tree/port/doa_port_rt.h"
typedef struct { uint32_t d[32], c[32]; } Gte;
extern Gte g_gte;
void gte_cmd(uint32_t cmd); uint32_t gte_rd(uint32_t r); void gte_wr(uint32_t r, uint32_t v);
uint32_t gte_rc(uint32_t r); void gte_wc(uint32_t r, uint32_t v);

uint32_t g_doa_sp, g_doa_v0, g_doa_v1;
struct CPUState *g_doa_cpu;
static uc_engine *uc;
static uint32_t g0[32];
static int s_bad;
#define W(a) (*(uint32_t *)(uintptr_t)(uint32_t)(a))
static uint32_t host(uint32_t a) { uint32_t p = a & 0x1fffffffu; return p < 0x800000u ? 0x80000000u | p : p; }

/* converted code's GTE calls */
uint32_t gte_read_data(struct CPUState *c, uint8_t r) { return gte_rd(r & 31); }
uint32_t gte_read_ctrl(struct CPUState *c, uint8_t r) { return gte_rc(r & 31); }
void gte_write_data(struct CPUState *c, uint8_t r, uint32_t v) { gte_wr(r & 31, v); }
void gte_write_ctrl(struct CPUState *c, uint8_t r, uint32_t v) { gte_wc(r & 31, v); }
void gte_execute(struct CPUState *c, uint32_t cmd) { gte_cmd(cmd); }

static int is_branch(uint32_t w)
{
    uint32_t op = w >> 26;
    return op == 1 || (op >= 2 && op <= 7) || (op >= 0x14 && op <= 0x17) || (op == 0 && ((w & 0x3f) == 8 || (w & 0x3f) == 9)) ||
           (op == 0x12 && ((w >> 21) & 0x1f) == 8);
}
/* COP2 instructions under unicorn: emulate on gte_min and skip */
static void cop2_hook(uc_engine *u, uint64_t addr, uint32_t size, void *ud)
{
    uint32_t w = W(host((uint32_t)addr)), op = w >> 26;
    int cop = op == 0x12, mem = op == 0x32 || op == 0x3a;
    if (!cop && !mem) return;
    if (is_branch(W(host((uint32_t)addr - 4)))) { s_bad = 5; uc_emu_stop(u); return; }   /* in a delay slot: untestable */
    uint32_t rt = (w >> 16) & 31, rd = (w >> 11) & 31, v;
    if (cop) {
        uint32_t f = (w >> 21) & 31;
        if (w & (1u << 25)) gte_cmd(w & 0x1ffffffu);
        else if (f == 0) { v = gte_rd(rd); if (rt) uc_reg_write(u, REG(rt), &v); }
        else if (f == 2) { v = gte_rc(rd); if (rt) uc_reg_write(u, REG(rt), &v); }
        else if (f == 4) { uc_reg_read(u, REG(rt), &v); gte_wr(rd, v); }
        else if (f == 6) { uc_reg_read(u, REG(rt), &v); gte_wc(rd, v); }
        else return;
    } else {
        uint32_t base; uc_reg_read(u, REG((w >> 21) & 31), &base);
        uint32_t a = base + (uint32_t)(int32_t)(int16_t)w;
        if ((a & 0x1fffffff) >= 0x800000u && ((a & 0x1fffffff) < 0x1f800000u || (a & 0x1fffffff) >= 0x1f801000u)) { s_bad = 6; uc_emu_stop(u); return; }
        if (op == 0x32) gte_wr(rt, W(host(a))); else W(host(a)) = gte_rd(rt);
    }
    uint32_t pc = (uint32_t)addr + 4; uc_reg_write(u, REG_PC, &pc);
}
static uint32_t run_guest(uint32_t addr, uint32_t *g)
{
    for (int i = 1; i < 32; i++) uc_reg_write(uc, REG(i), &g[i]);
    int e = uc_emu_start(uc, addr, RET, 0, 20000000);
    uint32_t pc = 0; uc_reg_read(uc, REG_PC, &pc);
    if (s_bad) _exit(4);
    if (e || pc != RET) { fprintf(stderr, "guest fault %08x err %d pc %08x\n", addr, e, pc); _exit(4); }
    uint32_t v0; uc_reg_read(uc, REG(2), &v0); return v0;
}
int doa_is_native(int i) { return doa_table[i].tested; }   /* untested entries run the original, as in game */
int doa_enter(struct CPUState *c, int i) { return 0; }
void doa_trap(uint32_t c) {}
int doa_resident(int i)
{
    const DoaEntry *e = &doa_table[i];
    for (int w = 0; w < 4; w++) if (W(e->addr + 4u * w) != e->guard[w]) return 0;
    return 1;
}
uint64_t doa_call_guest(uint32_t a, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    W(g_doa_sp + 0x10) = a4; W(g_doa_sp + 0x14) = a5; W(g_doa_sp + 0x18) = a6; W(g_doa_sp + 0x1c) = a7;
    uint32_t g[32]; memcpy(g, g0, sizeof g);
    g[4] = a0; g[5] = a1; g[6] = a2; g[7] = a3; g[29] = g_doa_sp; g[31] = RET;
    uint32_t v0 = run_guest(a, g), v1; uc_reg_read(uc, REG(3), &v1);
    return v0 | (uint64_t)v1 << 32;
}
uint64_t doa_call(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
int main(int argc, char **argv)
{
    uint8_t *ram = mmap((void *)0x80000000ul, 0x800000, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED, -1, 0);
    uint8_t *scr = mmap((void *)0x1f800000ul, 0x10000, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED, -1, 0);
    if (ram == MAP_FAILED || scr == MAP_FAILED) return 2;
    if (uc_open(3, 4, &uc) || uc_mem_map_ptr(uc, 0, 0x800000, 7, ram) || uc_mem_map_ptr(uc, 0x1f800000, 0x1000, 7, scr)) return 2;
    size_t hh; uc_hook_add(uc, &hh, UC_HOOK_CODE, (void *)cop2_hook, NULL, 1, 0);
    uint32_t h[2];
    FILE *f = fopen(argv[1], "rb");
    if (fread(h, 4, 2, f) != 2 || fread(g0, 4, 32, f) != 32 || fread(ram, 1, 0x200000, f) != 0x200000 || fread(scr, 1, 1024, f) != 1024) return 2;
    if (fread(&g_gte, 4, 64, f) != 64) memset(&g_gte, 0, sizeof g_gte);
    fclose(f);
    uint32_t sp = g0[29];
    uint64_t r;
    if (argc > 3 && !strcmp(argv[3], "ref")) {
        uint32_t g[32]; memcpy(g, g0, sizeof g); g[31] = RET;
        r = run_guest(h[1], g);
    } else {
        g_doa_sp = sp;
        r = doa_call(h[1], g0[4], g0[5], g0[6], g0[7], W(sp + 0x10), W(sp + 0x14), W(sp + 0x18), W(sp + 0x1c));
    }
    f = fopen(argv[2], "wb");
    fwrite(&r, 8, 1, f); fwrite(ram, 1, 0x200000, f); fwrite(scr, 1, 1024, f); fwrite(&g_gte, 4, 64, f); fclose(f);
    return 0;
}
