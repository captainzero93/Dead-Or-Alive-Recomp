#include "../doa_port.h"
/* SLUS sqrt_sum_sq_diff_3d_8006ad28 @0x8006ad28 size 88 */
static code *const SquareRoot0 __attribute__((unused)) = (code *)(uintptr_t)0x8001e91cu;
#define SquareRoot0(...) DOA_CALL(0x8001e91cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8006ad28_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
    int32_t param_4 = (int32_t)(a3);
    int32_t param_5 = (int32_t)(a4);
    int32_t param_6 = (int32_t)(a5);
  return SquareRoot0((param_1 - param_4) * (param_1 - param_4) + (param_2 - param_5) * (param_2 - param_5) + (param_3 - param_6) * (param_3 - param_6));
  return 0;

    return 0;
}
uint64_t P_SLUS_8006ad28(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_8006ad28_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef SquareRoot0
