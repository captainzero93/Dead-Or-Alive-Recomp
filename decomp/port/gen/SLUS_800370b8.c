#include "../doa_port.h"
/* SLUS tmd_GetObjectTable @0x800370b8 size 372 */
static code *const GetGraphDebug __attribute__((unused)) = (code *)(uintptr_t)0x800189e0u;
static code *const biosA0_printf __attribute__((unused)) = (code *)(uintptr_t)0x800161fcu;
#define biosA0_printf(...) DOA_CALL(0x800161fcu __VA_OPT__(,) __VA_ARGS__)
#define GetGraphDebug(...) DOA_CALL(0x800189e0u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800370b8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    int32_t * param_3 = (int32_t *)DOA_P(a2);
    int32_t * param_4 = (int32_t *)DOA_P(a3);
    int32_t * param_5 = (int32_t *)DOA_P(a4);
    uint8_t uVar1;
    int32_t * piVar2;
    int32_t iVar3;
  uVar1 = GetGraphDebug();
  iVar3 = param_1 + 0xc;
  if (CONCAT31(g_doa_v0,uVar1) == 2) {
    biosA0_printf();
  }
  uVar1 = GetGraphDebug();
  if (CONCAT31(g_doa_v0,uVar1) == 2) {
    biosA0_printf();
  }
  uVar1 = GetGraphDebug();
  if (CONCAT31(g_doa_v0,uVar1) == 2) {
    biosA0_printf();
  }
  uVar1 = GetGraphDebug();
  if (CONCAT31(g_doa_v0,uVar1) == 2) {
    biosA0_printf();
  }
  uVar1 = GetGraphDebug();
  if (CONCAT31(g_doa_v0,uVar1) == 2) {
    biosA0_printf();
  }
  piVar2 = (int *)DOA_P((param_2 * 0x1c + iVar3));
  *param_4 = iVar3 + *piVar2;
  *param_5 = iVar3 + piVar2[2];
  *param_3 = iVar3 + piVar2[4];
  return DOA_RET(piVar2[5]);

    return 0;
}
uint64_t P_SLUS_800370b8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 56;
    uint64_t r = P_800370b8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef biosA0_printf
#undef GetGraphDebug
