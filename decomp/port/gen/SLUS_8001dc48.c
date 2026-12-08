#include "../doa_port.h"
/* SLUS gs_PrintMatrix @0x8001dc48 size 112 */
static code *const biosA0_printf __attribute__((unused)) = (code *)(uintptr_t)0x800161fcu;
#define biosA0_printf(...) DOA_CALL(0x800161fcu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8001dc48_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
  biosA0_printf();
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8001dc48(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 48;
    uint64_t r = P_8001dc48_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef biosA0_printf
