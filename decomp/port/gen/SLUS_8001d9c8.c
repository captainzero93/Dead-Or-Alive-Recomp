#include "../doa_port.h"
/* SLUS call_setrotmatrix_then_settransmatrix_8001d9c8 @0x8001d9c8 size 44 */
static code *const SetRotMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001f4ccu;
static code *const SetTransMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001f55cu;
#define SetRotMatrix(...) DOA_CALL(0x8001f4ccu __VA_OPT__(,) __VA_ARGS__)
#define SetTransMatrix(...) DOA_CALL(0x8001f55cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8001d9c8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
  SetRotMatrix(param_1);
  SetTransMatrix(param_1);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8001d9c8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_8001d9c8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef SetRotMatrix
#undef SetTransMatrix
