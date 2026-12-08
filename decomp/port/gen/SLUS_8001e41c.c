#include "../doa_port.h"
/* SLUS rsin @0x8001e41c size 60 */
static code *const math_SinTableLookup __attribute__((unused)) = (code *)(uintptr_t)0x8001e458u;
#define math_SinTableLookup(...) DOA_CALL(0x8001e458u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8001e41c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    int32_t iVar1;
  if ((int)param_1 < 0) {
    iVar1 = math_SinTableLookup(-param_1 & 0xfff);
    iVar1 = -iVar1;
  }
  else {
    iVar1 = math_SinTableLookup(param_1 & 0xfff);
  }
  return DOA_RET(iVar1);

    return 0;
}
uint64_t P_SLUS_8001e41c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_8001e41c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef math_SinTableLookup
