#include "../doa_port.h"
/* SLUS gs_AddPrimToOT @0x8001ba1c size 152 */
static code *const biosA0_printf __attribute__((unused)) = (code *)(uintptr_t)0x800161fcu;
#define biosA0_printf(...) DOA_CALL(0x800161fcu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8001ba1c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t * param_1 = (int32_t *)DOA_P(a0);
    int32_t param_2 = (int32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint8_t param_4 = (uint8_t)(a3);
    int32_t * piVar1;
    int32_t iVar2;
  iVar2 = (param_3 & 0xffff) - *(int *)DOA_P((param_2 + 8));
  if (iVar2 < 0) {
    biosA0_printf();
  }
  piVar1 = (int *)DOA_P((*(int *)DOA_P((param_2 + 4)) + iVar2 * 4));
  *param_1 = *piVar1;
  *(byte *)DOA_P(((int)param_1 + 3)) = param_4;
  *piVar1 = (int)param_1;
  *(undefined1 *)DOA_P(((int)piVar1 + 3)) = 0;
  return DOA_RET(param_1 + param_4 + 1);

    return 0;
}
uint64_t P_SLUS_8001ba1c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 40;
    uint64_t r = P_8001ba1c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef biosA0_printf
