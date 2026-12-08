#include "../doa_port.h"
/* OV00 three_axis_angle_delta_divide_store_8009fab8 @0x8009fab8 size 488 */
#define DAT_800fc65c DOA_G(int16_t, 0x800fc65cu)
#define DAT_80103570 DOA_G(uint8_t, 0x80103570u)
#define DAT_80103574 DOA_G(uint8_t, 0x80103574u)
#define DAT_80103578 DOA_G(uint8_t, 0x80103578u)
static uint64_t P_8009fab8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    int32_t * param_3 = (int32_t *)DOA_P(a2);
    uint32_t uVar1;
    int32_t iVar2;
    int32_t iVar3;
    int16_t * psVar4;
    int32_t * in_t0 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    int32_t in_t1 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    int32_t in_t2 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
  if ((((param_1 - g_doa_v0 & 0xfffU) - 0x5c8 < 0x470) || ((param_3[1] - in_t0[1] & 0xfffU) - 0x5c8 < 0x470)) || ((param_3[2] - in_t0[2] & 0xfffU) - 0x5c8 < 0x470)) {
    *param_3 = *param_3 + 0x800;
    param_3[1] = 0x800 - param_3[1];
    param_3[2] = param_3[2] + 0x800;
  }
  uVar1 = *param_3 - *in_t0 & 0xfff;
  if (0x800 < uVar1) {
    uVar1 = uVar1 - 0x1000;
  }
  psVar4 = &DAT_800fc65c + in_t2;
  iVar3 = (int)*psVar4;
  if (iVar3 == 0) {
    trap(0x1c00);
  }
  if ((iVar3 == -1) && (uVar1 == 0x80000000)) {
    trap(0x1800);
  }
  iVar2 = (in_t2 * 0x2d + in_t1 * 3) * 4;
  *(int *)DOA_P((&DAT_80103570 + iVar2)) = (int)uVar1 / iVar3;
  uVar1 = param_3[1] - in_t0[1] & 0xfff;
  if (0x800 < uVar1) {
    uVar1 = uVar1 - 0x1000;
  }
  iVar3 = (int)*psVar4;
  if (iVar3 == 0) {
    trap(0x1c00);
  }
  if ((iVar3 == -1) && (uVar1 == 0x80000000)) {
    trap(0x1800);
  }
  *(int *)DOA_P((&DAT_80103574 + iVar2)) = (int)uVar1 / iVar3;
  uVar1 = param_3[2] - in_t0[2] & 0xfff;
  if (0x800 < uVar1) {
    uVar1 = uVar1 - 0x1000;
  }
  iVar3 = (int)*psVar4;
  if (iVar3 == 0) {
    trap(0x1c00);
  }
  if ((iVar3 == -1) && (uVar1 == 0x80000000)) {
    trap(0x1800);
  }
  *(int *)DOA_P((&DAT_80103578 + iVar2)) = (int)uVar1 / iVar3;
  return 0;

    return 0;
}
uint64_t P_OV00_8009fab8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_8009fab8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800fc65c
#undef DAT_80103570
#undef DAT_80103574
#undef DAT_80103578
