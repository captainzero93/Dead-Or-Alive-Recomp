#include "../doa_port.h"
/* SLUS gs_InitOtHeader @0x8001d04c size 88 */
static code *const ClearOTagR __attribute__((unused)) = (code *)(uintptr_t)0x80018fd4u;
#define ClearOTagR(...) DOA_CALL(0x80018fd4u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8001d04c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t * param_3 = (uint32_t *)DOA_P(a2);
  param_3[2] = param_1 & 0xffff;
  param_3[3] = param_2 & 0xffff;
  param_3[4] = (param_3[1] + (4 << (*param_3 & 0x1f))) - 4;
  ClearOTagR(param_3[1],1 << (*param_3 & 0x1f));
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8001d04c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_8001d04c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef ClearOTagR
