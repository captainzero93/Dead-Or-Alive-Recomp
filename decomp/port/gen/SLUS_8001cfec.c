#include "../doa_port.h"
/* SLUS call_setfarcolor_with_args_shr4_8001cfec @0x8001cfec size 40 */
static code *const SetFarColor __attribute__((unused)) = (code *)(uintptr_t)0x8001f69cu;
#define SetFarColor(...) DOA_CALL(0x8001f69cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8001cfec_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
  SetFarColor(param_1 >> 4,param_2 >> 4,param_3 >> 4);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8001cfec(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_8001cfec_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef SetFarColor
