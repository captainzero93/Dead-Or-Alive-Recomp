/* native side of difftest.py: run one converted function from a captured state */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/mman.h>
uint64_t doa_call(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
uint32_t g_doa_sp, g_doa_v0, g_doa_v1;
struct CPUState;
int doa_is_native(int i) { return 1; }
int doa_enter(struct CPUState *c, int i) { return 0; }
void doa_trap(uint32_t c) {}
uint64_t doa_call_guest(uint32_t a, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{ fprintf(stderr, "guest call %08x\n", a); _exit(3); }
int main(int argc, char **argv)
{
    uint8_t *ram = mmap((void *)0x80000000ul, 0x800000, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED, -1, 0);
    uint8_t *scr = mmap((void *)0x1f800000ul, 0x10000, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED, -1, 0);
    if (ram == MAP_FAILED || scr == MAP_FAILED) return 2;
    uint32_t h[2], g[32];
    FILE *f = fopen(argv[1], "rb");
    if (fread(h, 4, 2, f) != 2 || fread(g, 4, 32, f) != 32 || fread(ram, 1, 0x200000, f) != 0x200000 || fread(scr, 1, 1024, f) != 1024) return 2;
    fclose(f);
    uint32_t sp = g[29];
    #define W(a) (*(uint32_t *)(uintptr_t)(a))
    g_doa_sp = sp;
    uint64_t r = doa_call(h[1], g[4], g[5], g[6], g[7], W(sp + 0x10), W(sp + 0x14), W(sp + 0x18), W(sp + 0x1c));
    f = fopen(argv[2], "wb");
    fwrite(&r, 8, 1, f); fwrite(ram, 1, 0x200000, f); fwrite(scr, 1, 1024, f); fclose(f);
    return 0;
}
