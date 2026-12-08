#include "../doa_port.h"
/* SLUS gs_MulLightMatrix @0x8001da88 size 48 */
#define g_gs_light_m00 DOA_G(uint32_t, 0x80049dd8u)
static code *const MulMatrix2 __attribute__((unused)) = (code *)(uintptr_t)0x8001f24cu;
static code *const SetLightMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001f4fcu;
#define MulMatrix2(...) DOA_CALL(0x8001f24cu __VA_OPT__(,) __VA_ARGS__)
#define SetLightMatrix(...) DOA_CALL(0x8001f4fcu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8001da88_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t uVar1;
  uVar1 = MulMatrix2(&g_gs_light_m00,param_1);
  SetLightMatrix(uVar1);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8001da88(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_8001da88_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_gs_light_m00
#undef MulMatrix2
#undef SetLightMatrix
