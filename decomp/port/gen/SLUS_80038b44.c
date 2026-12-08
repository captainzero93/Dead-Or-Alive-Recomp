#include "../doa_port.h"
/* SLUS tmd_SortF4 @0x80038b44 size 340 */
static uint64_t P_80038b44_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t * param_1 = (uint16_t *)DOA_P(a0);
    int32_t param_2 = (int32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
    int32_t param_4 = (int32_t)(a3);
    int32_t param_5 = (int32_t)(a4);
    int32_t iVar1;
    uint32_t * puVar2;
    uint16_t * puVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    uint16_t * puVar7;
    uint32_t * puVar8;
    uint32_t uVar9;
    uint32_t * puVar10;
    int32_t iVar11;
    uint32_t uVar12;
    uint32_t uVar13;
    int32_t iVar14;
    int32_t iVar15;
  uVar4 = (uint)*param_1;
  iVar11 = *(int *)DOA_P((param_1 + 0x1a));
  iVar14 = *(int *)DOA_P((param_1 + 0x1c));
  iVar15 = *(int *)DOA_P((param_1 + 0x1e));
  iVar1 = *(int *)DOA_P((param_1 + 0x20));
  puVar3 = param_1 + 2;
  do {
    puVar2 = (undefined4 *)DOA_P((iVar1 + param_2));
    setCopReg(2,0,*(undefined4 *)DOA_P((iVar11 + param_2)));
    setCopReg(2,1,((undefined4 *)DOA_P((iVar11 + param_2)))[1]);
    setCopReg(2,2,*(undefined4 *)DOA_P((iVar14 + param_2)));
    setCopReg(2,3,((undefined4 *)DOA_P((iVar14 + param_2)))[1]);
    setCopReg(2,4,*(undefined4 *)DOA_P((iVar15 + param_2)));
    setCopReg(2,5,((undefined4 *)DOA_P((iVar15 + param_2)))[1]);
    copFunction(2,0x280030);
    iVar11 = *(int *)DOA_P((puVar3 + 0x3e));
    iVar14 = *(int *)DOA_P((puVar3 + 0x40));
    iVar15 = *(int *)DOA_P((puVar3 + 0x42));
    uVar5 = getCopControlWord(2,31);
    copFunction(2,0x1400006);
    setCopReg(2,0,*puVar2);
    setCopReg(2,1,puVar2[1]);
    iVar1 = getCopReg(2,24);
    if ((0 < iVar1) && ((uVar5 & 0x40000) == 0)) {
      puVar7 = puVar3;
      if (param_5 != 0) {
        puVar7 = puVar3 + 0xc;
      }
      uVar12 = getCopReg(2,12);
      uVar9 = getCopReg(2,13);
      uVar6 = getCopReg(2,14);
      copFunction(2,0x180001);
      setCopReg(2,0,*(undefined4 *)DOA_P((puVar3 + 0x20)));
      setCopReg(2,1,*(undefined4 *)DOA_P((puVar3 + 0x22)));
      setCopReg(2,6,*(undefined4 *)DOA_P((puVar3 + 0x24)));
      uVar13 = getCopReg(2,14);
      *(undefined4 *)DOA_P((puVar7 + 4)) = uVar12;
      *(undefined4 *)DOA_P((puVar7 + 8)) = uVar6;
      *(undefined4 *)DOA_P((puVar7 + 6)) = uVar9;
      copFunction(2,0x168002e);
      *(undefined4 *)DOA_P((puVar7 + 10)) = uVar13;
      iVar1 = getCopReg(2,7);
      copFunction(2,0x108041b);
      puVar10 = (uint *)DOA_P((param_3 + (iVar1 >> (0xeU - param_4 & 0x1f)) * 4));
      puVar8 = (uint *)DOA_P(((uint)puVar7 & 0xffffff));
      *puVar8 = *puVar10 | 0x5000000;
      *puVar10 = ((uint)puVar8 & 0xffffff);
      uVar5 = getCopReg(2,22);
      puVar8[1] = uVar5;
    }
    iVar1 = *(int *)DOA_P((puVar3 + 0x44));
    uVar4 = uVar4 - 1;
    puVar3 = puVar3 + 0x26;
  } while (0 < (int)uVar4);
  return 0;

    return 0;
}
uint64_t P_SLUS_80038b44(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_80038b44_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
