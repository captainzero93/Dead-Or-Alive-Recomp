#include "../doa_port.h"
/* SLUS gs_SortGT3Idx @0x800207a8 size 292 */
static uint64_t P_800207a8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t * param_1 = (uint16_t *)DOA_P(a0);
    int32_t param_2 = (int32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
    int32_t param_4 = (int32_t)(a3);
    int32_t param_5 = (int32_t)(a4);
    int32_t param_6 = (int32_t)(a5);
    bool bVar1;
    uint32_t uVar2;
    uint16_t * puVar3;
    uint16_t * puVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    int32_t iVar7;
    uint32_t * puVar8;
    int32_t iVar9;
    int32_t iVar10;
    int32_t iVar11;
  uVar5 = (uint)*param_1;
  iVar9 = *(int *)DOA_P((param_1 + 0x2a));
  iVar10 = *(int *)DOA_P((param_1 + 0x2c));
  iVar11 = *(int *)DOA_P((param_1 + 0x2e));
  puVar3 = param_1 + 2;
  do {
    setCopReg(2,0,*(undefined4 *)DOA_P((iVar9 + param_2)));
    setCopReg(2,1,((undefined4 *)DOA_P((iVar9 + param_2)))[1]);
    setCopReg(2,2,*(undefined4 *)DOA_P((iVar10 + param_2)));
    setCopReg(2,3,((undefined4 *)DOA_P((iVar10 + param_2)))[1]);
    setCopReg(2,4,*(undefined4 *)DOA_P((iVar11 + param_2)));
    setCopReg(2,5,((undefined4 *)DOA_P((iVar11 + param_2)))[1]);
    copFunction(2,0x280030);
    puVar4 = puVar3 + 0x2e;
    iVar9 = *(int *)DOA_P((puVar3 + 0x56));
    iVar10 = *(int *)DOA_P((puVar3 + 0x58));
    iVar11 = *(int *)DOA_P((puVar3 + 0x5a));
    uVar6 = getCopControlWord(2,31);
    if ((uVar6 & 0x60000) == 0) {
      copFunction(2,0x1400006);
      if (param_5 != 0) {
        puVar3 = puVar3 + 0x14;
      }
      if (param_6 == 0) {
        iVar7 = getCopReg(2,24);
        if (0 < iVar7) goto LAB_80020868;
      }
      else {
        iVar7 = getCopReg(2,24);
        if (iVar7 != 0) {
LAB_80020868:
          uVar2 = getCopReg(2,12);
          *(undefined4 *)DOA_P((puVar3 + 4)) = uVar2;
          uVar2 = getCopReg(2,13);
          *(undefined4 *)DOA_P((puVar3 + 10)) = uVar2;
          uVar2 = getCopReg(2,14);
          *(undefined4 *)DOA_P((puVar3 + 0x10)) = uVar2;
          copFunction(2,0x158002d);
          iVar7 = getCopReg(2,7);
          puVar8 = (uint *)DOA_P((param_3 + (iVar7 >> (0xeU - param_4 & 0x1f)) * 4));
          *(uint *)DOA_P(((uint)puVar3 & 0xffffff)) = *puVar8 | 0x9000000;
          *puVar8 = (uint)puVar3 & 0xffffff;
        }
      }
    }
    bVar1 = (int)uVar5 < 2;
    uVar5 = uVar5 - 1;
    puVar3 = puVar4;
    if (bVar1) {
      return 0;
    }
  } while( true );

    return 0;
}
uint64_t P_SLUS_800207a8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_800207a8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
