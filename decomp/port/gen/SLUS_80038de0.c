#include "../doa_port.h"
/* SLUS tmd_SortG4 @0x80038de0 size 376 */
static uint64_t P_80038de0_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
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
    uint32_t uVar7;
    uint16_t * puVar8;
    uint32_t * puVar9;
    uint32_t uVar10;
    uint32_t * puVar11;
    int32_t iVar12;
    uint32_t uVar13;
    int32_t iVar14;
    int32_t iVar15;
  uVar4 = (uint)*param_1;
  iVar12 = *(int *)DOA_P((param_1 + 0x26));
  iVar14 = *(int *)DOA_P((param_1 + 0x28));
  iVar15 = *(int *)DOA_P((param_1 + 0x2a));
  iVar1 = *(int *)DOA_P((param_1 + 0x2c));
  puVar3 = param_1 + 2;
  do {
    puVar2 = (undefined4 *)DOA_P((iVar1 + param_2));
    setCopReg(2,0,*(undefined4 *)DOA_P((iVar12 + param_2)));
    setCopReg(2,1,((undefined4 *)DOA_P((iVar12 + param_2)))[1]);
    setCopReg(2,2,*(undefined4 *)DOA_P((iVar14 + param_2)));
    setCopReg(2,3,((undefined4 *)DOA_P((iVar14 + param_2)))[1]);
    setCopReg(2,4,*(undefined4 *)DOA_P((iVar15 + param_2)));
    setCopReg(2,5,((undefined4 *)DOA_P((iVar15 + param_2)))[1]);
    copFunction(2,0x280030);
    setCopReg(2,2,*(undefined4 *)DOA_P((puVar3 + 0x30)));
    setCopReg(2,3,*(undefined4 *)DOA_P((puVar3 + 0x32)));
    setCopReg(2,4,*(undefined4 *)DOA_P((puVar3 + 0x34)));
    setCopReg(2,5,*(undefined4 *)DOA_P((puVar3 + 0x36)));
    iVar12 = *(int *)DOA_P((puVar3 + 0x62));
    iVar14 = *(int *)DOA_P((puVar3 + 100));
    iVar15 = *(int *)DOA_P((puVar3 + 0x66));
    uVar6 = getCopControlWord(2,31);
    copFunction(2,0x1400006);
    setCopReg(2,0,*puVar2);
    setCopReg(2,1,puVar2[1]);
    iVar1 = getCopReg(2,24);
    if ((0 < iVar1) && ((uVar6 & 0x40000) == 0)) {
      puVar8 = puVar3;
      if (param_5 != 0) {
        puVar8 = puVar3 + 0x12;
      }
      uVar13 = getCopReg(2,12);
      uVar10 = getCopReg(2,13);
      uVar7 = getCopReg(2,14);
      copFunction(2,0x180001);
      *(undefined4 *)DOA_P((puVar8 + 4)) = uVar13;
      *(undefined4 *)DOA_P((puVar8 + 8)) = uVar10;
      *(undefined4 *)DOA_P((puVar8 + 0xc)) = uVar7;
      setCopReg(2,0,*(undefined4 *)DOA_P((puVar3 + 0x2c)));
      setCopReg(2,1,*(undefined4 *)DOA_P((puVar3 + 0x2e)));
      uVar7 = getCopReg(2,14);
      copFunction(2,0x168002e);
      setCopReg(2,6,*(undefined4 *)DOA_P((puVar3 + 0x3c)));
      iVar1 = getCopReg(2,7);
      *(undefined4 *)DOA_P((puVar8 + 0x10)) = uVar7;
      copFunction(2,0x118043f);
      setCopReg(2,0,*(undefined4 *)DOA_P((puVar3 + 0x38)));
      setCopReg(2,1,*(undefined4 *)DOA_P((puVar3 + 0x3a)));
      puVar11 = (uint *)DOA_P((param_3 + (iVar1 >> (0xeU - param_4 & 0x1f)) * 4));
      uVar5 = *puVar11;
      puVar9 = (uint *)DOA_P(((uint)puVar8 & 0xffffff));
      uVar6 = getCopReg(2,20);
      puVar9[1] = uVar6;
      uVar6 = getCopReg(2,21);
      puVar9[3] = uVar6;
      uVar6 = getCopReg(2,22);
      puVar9[5] = uVar6;
      copFunction(2,0x108041b);
      *puVar9 = uVar5 | 0x8000000;
      *puVar11 = ((uint)puVar9 & 0xffffff);
      uVar6 = getCopReg(2,22);
      puVar9[7] = uVar6;
    }
    iVar1 = *(int *)DOA_P((puVar3 + 0x68));
    uVar4 = uVar4 - 1;
    puVar3 = puVar3 + 0x3e;
  } while (0 < (int)uVar4);
  return 0;

    return 0;
}
uint64_t P_SLUS_80038de0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_80038de0_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
