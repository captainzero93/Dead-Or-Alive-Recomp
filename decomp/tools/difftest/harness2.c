/* native side of difftest.py, with guest calls: converted code that calls unconverted code runs that code under
 * unicorn on the same RAM (unicorn maps the harness's identity-mapped RAM by pointer). */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/mman.h>
typedef void uc_engine;
#include <stddef.h>
int uc_open(int arch, int mode, uc_engine **uc);
int uc_mem_map_ptr(uc_engine *uc, uint64_t address, size_t size, uint32_t perms, void *ptr);
int uc_reg_write(uc_engine *uc, int regid, const void *value);
int uc_reg_read(uc_engine *uc, int regid, void *value);
int uc_emu_start(uc_engine *uc, uint64_t begin, uint64_t until, uint64_t timeout, size_t count);
#define REG(i) (2 + (i))
#define REG_PC 1
#define RET 0x8000fff0u
uint64_t doa_call(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
uint32_t g_doa_sp, g_doa_v0, g_doa_v1;
struct CPUState;
static uc_engine *uc;
static uint32_t g0[32];
#include "../tree/port/doa_port_rt.h"
int doa_is_native(int i) { return 1; }
int doa_resident(int i)
{
    const DoaEntry *e = &doa_table[i];
    for (int w = 0; w < 4; w++) if (*(uint32_t *)(uintptr_t)(e->addr + 4u * w) != e->guard[w]) return 0;
    return 1;
}
int doa_enter(struct CPUState *c, int i) { return 0; }
void doa_trap(uint32_t c) {}
#define W(a) (*(uint32_t *)(uintptr_t)(a))
uint64_t doa_call_guest(uint32_t a, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    W(g_doa_sp + 0x10) = a4; W(g_doa_sp + 0x14) = a5; W(g_doa_sp + 0x18) = a6; W(g_doa_sp + 0x1c) = a7;
    uint32_t g[32]; for (int i = 0; i < 32; i++) g[i] = g0[i];
    g[4] = a0; g[5] = a1; g[6] = a2; g[7] = a3; g[29] = g_doa_sp; g[31] = RET;
    for (int i = 1; i < 32; i++) uc_reg_write(uc, REG(i), &g[i]);
    int e = uc_emu_start(uc, a, RET, 0, 20000000);
    uint32_t pc = 0; uc_reg_read(uc, REG_PC, &pc);
    if (e || pc != RET) { fprintf(stderr, "guest fault %08x err %d pc %08x\n", a, e, pc); _exit(4); }
    uint32_t v0, v1; uc_reg_read(uc, REG(2), &v0); uc_reg_read(uc, REG(3), &v1);
    return v0 | (uint64_t)v1 << 32;
}
int main(int argc, char **argv)
{
    uint8_t *ram = mmap((void *)0x80000000ul, 0x800000, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED, -1, 0);
    uint8_t *scr = mmap((void *)0x1f800000ul, 0x10000, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED, -1, 0);
    if (ram == MAP_FAILED || scr == MAP_FAILED) return 2;
    if (uc_open(3, 4, &uc) || uc_mem_map_ptr(uc, 0, 0x800000, 7, ram) || uc_mem_map_ptr(uc, 0x1f800000, 0x1000, 7, scr)) return 2;
    uint32_t h[2];
    FILE *f = fopen(argv[1], "rb");
    if (fread(h, 4, 2, f) != 2 || fread(g0, 4, 32, f) != 32 || fread(ram, 1, 0x200000, f) != 0x200000 || fread(scr, 1, 1024, f) != 1024) return 2;
    fclose(f);
    uint32_t sp = g0[29];
    g_doa_sp = sp;
    uint64_t r = doa_call(h[1], g0[4], g0[5], g0[6], g0[7], W(sp + 0x10), W(sp + 0x14), W(sp + 0x18), W(sp + 0x1c));
    f = fopen(argv[2], "wb");
    fwrite(&r, 8, 1, f); fwrite(ram, 1, 0x200000, f); fwrite(scr, 1, 1024, f); fclose(f);
    return 0;
}
