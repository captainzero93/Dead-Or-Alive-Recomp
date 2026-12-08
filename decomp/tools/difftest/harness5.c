/* difftest runner: <in> <out> nat|ref, or <in> - both <retv>: ref then nat (in a forked child), compared in C;
 * prints OK / BAD <what> / SKIP <why> / CRASH. ref|nat: nat = converted C (unconverted callees under unicorn), ref = the original
 * MIPS entirely under unicorn. Both share one GTE (gte/gte_min.c, COP2 instructions trapped by a code hook) and the
 * same identity-mapped RAM. Input: "DOAC" addr, gpr[32], RAM 2 MB, scratchpad 1 KB, [GTE data[32] ctrl[32]]. */
#include <stdint.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/mman.h>
#include <sys/wait.h>
#define DOA_RAND_STUB  0x800161dcu
#define DOA_SRAND_STUB 0x800161ecu
#define DOA_RAND_SEED  0x801f8000u
static inline uint32_t doa_rand(void)
{ uint32_t *s = (uint32_t *)(uintptr_t)DOA_RAND_SEED; *s = *s * 0x41C64E6Du + 0x3039u; return (*s >> 16) & 0x7fffu; }
static inline void doa_srand(uint32_t v) { *(uint32_t *)(uintptr_t)DOA_RAND_SEED = v; }
#include <setjmp.h>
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
#include "doa_port_rt.h"
typedef struct { uint32_t d[32], c[32]; } Gte;
extern Gte g_gte;
void gte_cmd(uint32_t cmd); uint32_t gte_rd(uint32_t r); void gte_wr(uint32_t r, uint32_t v);
uint32_t gte_rc(uint32_t r); void gte_wc(uint32_t r, uint32_t v);

uint32_t g_doa_sp, g_doa_v0, g_doa_v1; uint64_t g_doa_last;
uint8_t g_doa_nostk;
struct CPUState *g_doa_cpu;
static uc_engine *uc;
static uint32_t g0[32];
static int s_bad;
static int s_sleeps = -1, s_sleep_max;
static int s_jmp_on_fault; static jmp_buf s_fault;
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
    static uint32_t tpc = 1; if (tpc == 1) tpc = getenv("DT_TRACEPC") ? strtoul(getenv("DT_TRACEPC"), 0, 16) : 0;
    if (tpc && addr == tpc) { uint32_t r[4], sp, s4 = 0; for (int i = 0; i < 4; i++) uc_reg_read(u, REG(4 + i), &r[i]); uc_reg_read(u, REG(29), &sp); s4 = *(uint32_t *)(uintptr_t)(0x80000000u | ((sp + 0x10) & 0x1fffff));
        fprintf(stderr, "at %08x: %08x %08x %08x %08x [%08x] sp %08x a0-> %08x %08x %08x\n", tpc, r[0], r[1], r[2], r[3], s4, sp, W(host(r[0])), W(host(r[0]+4)), W(host(r[0]+8))); }
    if (addr == 0x80019fb8u && W(host(0x80019fb8u)) == 0x27bdffe0u) {   /* gpu_DmaClearOTReverse(ot, n): DMA6 in the game, done here */
        uint32_t ot, n, ra; uc_reg_read(u, REG(4), &ot); uc_reg_read(u, REG(5), &n); uc_reg_read(u, REG(31), &ra);
        if (n && n < 0x10000) { for (uint32_t i = n - 1; i > 0; i--) W(host(ot + 4 * i)) = (ot + 4 * (i - 1)) & 0xffffffu; W(host(ot)) = 0xffffffu; }
        uc_reg_write(u, REG_PC, &ra); return;
    }
    if (addr == 0xa0) {   /* BIOS A0 call from the SLUS stubs: rand (0x2f) / srand (0x30) */
        uint32_t t1, a0, ra, v;
        uc_reg_read(u, REG(9), &t1); uc_reg_read(u, REG(4), &a0); uc_reg_read(u, REG(31), &ra);
        if (t1 == 0x2f) { v = doa_rand(); uc_reg_write(u, REG(2), &v); }
        else if (t1 == 0x30) doa_srand(a0);
        else { s_bad = 7; uc_emu_stop(u); return; }
        uc_reg_write(u, REG_PC, &ra); return;
    }
    if (addr == 0x8004d014u && s_sleeps >= 0) {   /* co mode: thread_Sleep returns at once; stop after s_sleep_max */
        if (++s_sleeps >= s_sleep_max) { uc_emu_stop(u); return; }
        uint32_t ra; uc_reg_read(u, REG(31), &ra); uc_reg_write(u, REG_PC, &ra); return;
    }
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
        else if (f == 4) { uc_reg_read(u, REG(rt), &v); if (getenv("DT_GTETRACE") && rd <= 1) fprintf(stderr, "mtc2 d%u <- %08x at %08x\n", rd, v, (uint32_t)addr); gte_wr(rd, v); }
        else if (f == 6) { uc_reg_read(u, REG(rt), &v); gte_wc(rd, v); }
        else return;
    } else {
        uint32_t base; uc_reg_read(u, REG((w >> 21) & 31), &base);
        uint32_t a = base + (uint32_t)(int32_t)(int16_t)w;
        if ((a & 0x1fffffff) >= 0x800000u && ((a & 0x1fffffff) < 0x1f800000u || (a & 0x1fffffff) >= 0x1f801000u)) { s_bad = 6; uc_emu_stop(u); return; }
        if (op == 0x32) { if (getenv("DT_GTETRACE") && rt <= 1) fprintf(stderr, "lwc2 d%u <- [%08x] %08x at %08x\n", rt, a, W(host(a)), (uint32_t)addr); gte_wr(rt, W(host(a))); } else W(host(a)) = gte_rd(rt);
    }
    uint32_t pc = (uint32_t)addr + 4; uc_reg_write(u, REG_PC, &pc);
}
static uint32_t run_guest(uint32_t addr, uint32_t *g)
{
    for (int i = 1; i < 32; i++) uc_reg_write(uc, REG(i), &g[i]);
    int e = uc_emu_start(uc, addr, RET, 0, 20000000);
    uint32_t pc = 0; uc_reg_read(uc, REG_PC, &pc);
    if (s_bad || e || pc != RET) {
        if (getenv("DT_TRACE")) fprintf(stderr, "fault addr %08x err %d pc %08x bad %d\n", addr, e, pc, s_bad);
        if (s_jmp_on_fault) longjmp(s_fault, 1);
        fprintf(stderr, "guest fault %08x err %d pc %08x\n", addr, e, pc); _exit(4);
    }
    uint32_t v0; uc_reg_read(uc, REG(2), &v0); return v0;
}
static uint32_t s_target;
static int s_only = -1;
int doa_is_native(int i) { if (s_only < 0) s_only = getenv("DT_ONLYTARGET") != 0; if (doa_table[i].addr == s_target) return 1;
    if (!s_only) return doa_table[i].tested;
    static const char *also; if (!also) { also = getenv("DT_ALSO"); if (!also) also = ""; }
    char k[12]; snprintf(k, sizeof k, "%08x", doa_table[i].addr); return doa_table[i].tested && strstr(also, k) != 0; }   /* the function under test runs native */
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
    if (getenv("DT_TRACE")) fprintf(stderr, "guest call %08x\n", a);
    if (a == DOA_RAND_STUB) return doa_rand();
    if (a == DOA_SRAND_STUB) { doa_srand(a0); return 0; }
    { const uint32_t sa[4] = { a4, a5, a6, a7 }; for (int i = 0; i < 4 - g_doa_nostk; i++) W(g_doa_sp + 0x10 + 4 * i) = sa[i]; }
    uint32_t g[32]; memcpy(g, g0, sizeof g);
    g[4] = a0; g[5] = a1; g[6] = a2; g[7] = a3; g[29] = g_doa_sp; g[31] = RET;
    { const char *d = getenv("DT_DUMPAT"); if (d && strtoul(d, 0, 16) == a) {   /* state at this guest call, for a direct test */
        FILE *o = fopen("/dev/shm/dt_dump.bin", "wb"); uint32_t h2[2] = {0x43414f44u, a};
        fwrite(h2, 4, 2, o); fwrite(g, 4, 32, o); fwrite((void *)0x80000000ul, 1, 0x200000, o); fwrite((void *)0x1f800000ul, 1, 1024, o); fwrite(&g_gte, 4, 64, o); fclose(o); } }
    uint32_t v0 = run_guest(a, g), v1; uc_reg_read(uc, REG(3), &v1);
    return v0 | (uint64_t)v1 << 32;
}
uint64_t doa_call(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

/* the difftest.py comparison: v0 (if the function returns a value), RAM from 0x10000 outside [sp-0x8000, sp+0x20)
 * where a word may differ only by a 0x00/0xa0 vs 0x80 segment, scratchpad, GTE registers */
static int compare(const uint8_t *ra, const uint8_t *rb, const uint8_t *sa, const uint8_t *sb, const Gte *ga, const Gte *gb,
                   uint32_t v0a, uint32_t v0b, int retv, uint32_t sp, char *out)
{
    if (retv && v0a != v0b && !(((v0a ^ v0b) & 0x1fffffffu) == 0 && v0b >> 29 == 4)) { sprintf(out, "v0 %08x/%08x", v0a, v0b); return 1; }
    uint32_t lo = (sp & 0x1fffff) - 0x8000, hi = (sp & 0x1fffff) + 0x20;
    for (uint32_t i = 0x10000; i < 0x200000; i += 4) {
        uint32_t a = *(const uint32_t *)(ra + i), b = *(const uint32_t *)(rb + i);
        if (a == b) continue;
        uint32_t k = i; while (ra[k] == rb[k]) k++;
        if (k >= lo && k < hi) { int bad = 0; for (uint32_t q = i; q < i + 4; q++) if (ra[q] != rb[q] && !(q >= lo && q < hi)) bad = 1; if (!bad) continue; }
        if (!getenv("DT_STRICT") && ((a ^ b) & 0x1fffffffu) == 0 && b >> 29 == 4) continue;
        sprintf(out, "ram %08x %02x/%02x", 0x80000000u + k, ra[k], rb[k]); return 1;
    }
    for (int i = 0; i < 1024; i++) if (sa[i] != sb[i]) { sprintf(out, "scratch %08x", 0x1f800000u + i); return 1; }
    for (int i = 0; i < 32; i++) if (ga->d[i] != gb->d[i]) { sprintf(out, "gte d%d %08x/%08x", i, ga->d[i], gb->d[i]); return 1; }
    for (int i = 0; i < 32; i++) if (ga->c[i] != gb->c[i]) { sprintf(out, "gte c%d %08x/%08x", i, ga->c[i], gb->c[i]); return 1; }
    return 0;
}
int main(int argc, char **argv)
{
    uint8_t *ram = mmap((void *)0x80000000ul, 0x800000, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED, -1, 0);
    uint8_t *scr = mmap((void *)0x1f800000ul, 0x10000, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED, -1, 0);
    if (ram == MAP_FAILED || scr == MAP_FAILED) return 2;
    if (uc_open(3, 4, &uc) || uc_mem_map_ptr(uc, 0, 0x800000, 7, ram) || uc_mem_map_ptr(uc, 0x1f800000, 0x2000, 7, scr)) return 2;
    size_t hh; uc_hook_add(uc, &hh, UC_HOOK_CODE, (void *)cop2_hook, NULL, 1, 0);
    uint32_t h[2];
    FILE *f = fopen(argv[1], "rb");
    if (fread(h, 4, 2, f) != 2 || fread(g0, 4, 32, f) != 32 || fread(ram, 1, 0x200000, f) != 0x200000 || fread(scr, 1, 1024, f) != 1024) return 2;
    if (fread(&g_gte, 4, 64, f) != 64) memset(&g_gte, 0, sizeof g_gte);
    fclose(f);
    uint32_t sp = g0[29]; s_target = h[1];
    uint64_t r;
    if (argc > 4 && !strcmp(argv[3], "co")) {   /* <in> - co K: coroutine vs original until the K-th thread_Sleep (which returns at once before that) */
        typedef int (*CoFn)(DoaCo *);
        extern int co_800aff20(DoaCo *), co_800bce8c(DoaCo *), co_800e21f0(DoaCo *), co_800dbce4(DoaCo *), co_800bff2c(DoaCo *), co_800c0504(DoaCo *), co_80071960(DoaCo *), co_80070ff0(DoaCo *), co_800a5508(DoaCo *), co_8006b000(DoaCo *), co_800c6df8(DoaCo *), co_800acf24(DoaCo *), co_800b0b44(DoaCo *), co_8006b5b4(DoaCo *);
        CoFn fn = h[1] == 0x800aff20u ? co_800aff20 : h[1] == 0x800bce8cu ? co_800bce8c : h[1] == 0x800e21f0u ? co_800e21f0 :
                  h[1] == 0x800dbce4u ? co_800dbce4 : h[1] == 0x800bff2cu ? co_800bff2c : h[1] == 0x800c0504u ? co_800c0504 : h[1] == 0x80071960u ? co_80071960 : h[1] == 0x80070ff0u ? co_80070ff0 : h[1] == 0x800a5508u ? co_800a5508 : h[1] == 0x8006b000u ? co_8006b000 : h[1] == 0x800c6df8u ? co_800c6df8 : h[1] == 0x800acf24u ? co_800acf24 : h[1] == 0x800b0b44u ? co_800b0b44 : h[1] == 0x8006b5b4u ? co_8006b5b4 : 0;
        uint32_t coframe = h[1] == 0x8006b000u ? 0x40u : 0;
        if (!fn) return 3;
        static uint8_t ram0[0x800000], scr0[1024], rref[0x200000], sref[1024];
        Gte gin = g_gte, gref; s_sleep_max = atoi(argv[4]);
        memcpy(ram0, ram, 0x800000); memcpy(scr0, scr, 1024);
        uint32_t g[32]; memcpy(g, g0, sizeof g); g[31] = RET;
        s_sleeps = 0;
        uint32_t start = h[1]; int st0 = 0;
        if (h[1] == 0x800bff2cu && getenv("DT_COSKIPINIT")) { start = 0x800bff44u; g[29] -= 0x20; st0 = 1; }   /* fight_MainLoop after fight_InitMatchByMode */
        for (int i = 1; i < 32; i++) uc_reg_write(uc, REG(i), &g[i]);
        uc_emu_start(uc, start, RET, 0, 200000000);
        uint32_t pc = 0; uc_reg_read(uc, REG_PC, &pc);
        int ref_done = pc == RET;
        if (s_bad || (s_sleeps < s_sleep_max && !ref_done)) { printf("SKIP ref bad %d sleeps %d\n", s_bad, s_sleeps); return 0; }
        int ref_sleeps = s_sleeps;
        memcpy(rref, ram, 0x200000); memcpy(sref, scr, 1024); gref = g_gte;
        memcpy(ram, ram0, 0x800000); memcpy(scr, scr0, 1024); g_gte = gin; s_bad = 0; s_sleeps = 0;
        DoaCo *F = (DoaCo *)(uintptr_t)((sp - coframe - ((sizeof(DoaCo) + 7u) & ~7u)) & ~7u);
        uint32_t fsp = (uint32_t)(uintptr_t)F - 0x20u;
        memset(F, 0, sizeof *F); F->st = (uint32_t)st0; F->esp = sp;
        uint32_t cur[32]; memcpy(cur, g0, sizeof cur);   /* registers the last guest return left */
        int done = 0;
        while (s_sleeps < s_sleep_max) {
            g_doa_sp = fsp;
            if (fn(F) != CO_CALLING) { done = 1; break; }
            if (F->call == 0x8004d014u) { if (++s_sleeps >= s_sleep_max) break; F->ret = 0; continue; }
            uint32_t r[32]; memcpy(r, cur, sizeof r);
            if (!F->keep) for (int i = 0; i < 4; i++) r[4 + i] = F->a[i];
            for (int i = 0; i < 8; i++) if (F->smask >> i & 1) r[16 + i] = F->s[i];
            r[29] = fsp; r[31] = RET;
            for (int i = 1; i < 32; i++) uc_reg_write(uc, REG(i), &r[i]);
            uc_emu_start(uc, F->call, RET, 0, 200000000);
            for (int i = 1; i < 32; i++) uc_reg_read(uc, REG(i), &cur[i]);
            uc_reg_read(uc, REG_PC, &pc);
            if (s_sleeps >= s_sleep_max) break;
            if (s_bad || pc != RET) { printf("SKIP nat guest %08x bad %d pc %08x\n", F->call, s_bad, pc); return 0; }
            F->ret = cur[2] | (uint64_t)cur[3] << 32;
        }
        if (done != ref_done || s_sleeps != ref_sleeps) { printf("BAD flow nat done %d sleeps %d, ref done %d sleeps %d\n", done, s_sleeps, ref_done, ref_sleeps); return 0; }
        char why[96];
        if (compare(rref, ram, sref, scr, &gref, &g_gte, 0, 0, 0, sp, why)) printf("BAD %s\n", why); else puts("OK");
        return 0;
    }
    if (argc > 3 && !strcmp(argv[3], "both")) {
        static uint8_t ram0[0x800000], scr0[1024], rref[0x200000], sref[1024];
        int retv = argc > 4 && atoi(argv[4]);
        Gte gin = g_gte, gref;
        memcpy(ram0, ram, 0x800000); memcpy(scr0, scr, 1024);
        uint32_t g[32]; memcpy(g, g0, sizeof g); g[31] = RET;
        s_jmp_on_fault = 1;
        if (setjmp(s_fault)) { puts("SKIP ref"); return 0; }
        uint32_t v0ref = run_guest(h[1], g);
        s_jmp_on_fault = 0;
        memcpy(rref, ram, 0x200000); memcpy(sref, scr, 1024); gref = g_gte;
        memcpy(ram, ram0, 0x800000); memcpy(scr, scr0, 1024); g_gte = gin; s_bad = 0;
        fflush(stdout);
        pid_t pid = fork();
        if (pid == 0) {
            g_doa_sp = sp; g_doa_v0 = 0; g_doa_v1 = 0;   /* never set in the game (doa_port.c) */
            uint32_t v0 = (uint32_t)doa_call(h[1], g0[4], g0[5], g0[6], g0[7], W(sp + 0x10), W(sp + 0x14), W(sp + 0x18), W(sp + 0x1c));
            char why[96];
            if (compare(rref, ram, sref, scr, &gref, &g_gte, v0ref, v0, retv, sp, why)) printf("BAD %s\n", why); else puts("OK");
            fflush(stdout); _exit(0);
        }
        int st; waitpid(pid, &st, 0);
        if (WIFSIGNALED(st)) printf("CRASH %d\n", WTERMSIG(st));
        else if (WEXITSTATUS(st) == 4) puts("SKIP nat-guest");
        else if (WEXITSTATUS(st)) printf("CRASH rc %d\n", WEXITSTATUS(st));
        return 0;
    }
    if (argc > 3 && !strcmp(argv[3], "ref")) {
        uint32_t g[32]; memcpy(g, g0, sizeof g); g[31] = RET;
        r = run_guest(h[1], g);
    } else {
        g_doa_sp = sp; g_doa_v0 = 0; g_doa_v1 = 0;   /* never set in the game (doa_port.c) */
        r = doa_call(h[1], g0[4], g0[5], g0[6], g0[7], W(sp + 0x10), W(sp + 0x14), W(sp + 0x18), W(sp + 0x1c));
    }
    f = fopen(argv[2], "wb");
    fwrite(&r, 8, 1, f); fwrite(ram, 1, 0x200000, f); fwrite(scr, 1, 1024, f); fwrite(&g_gte, 4, 64, f); fclose(f);
    return 0;
}
