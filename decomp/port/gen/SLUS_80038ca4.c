#include "../doa_port.h"
/* SLUS tmd_SortG3 @0x80038ca4 size 312 */
static uint64_t P_80038ca4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t * param_1 = (uint16_t *)DOA_P(a0);
    int32_t param_2 = (int32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
    int32_t param_4 = (int32_t)(a3);
    int32_t param_5 = (int32_t)(a4);
    bool bVar1;
    uint16_t * puVar2;
    uint16_t * puVar3;
    uint32_t uVar4;
    int32_t iVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    uint32_t * puVar8;
    uint32_t uVar9;
    uint32_t * puVar10;
    int32_t iVar11;
    uint32_t uVar12;
    int32_t iVar13;
    int32_t iVar14;
  uVar4 = (uint)*param_1;
  iVar11 = *(int *)DOA_P((param_1 + 0x1e));
  iVar13 = *(int *)DOA_P((param_1 + 0x20));
  iVar14 = *(int *)DOA_P((param_1 + 0x22));
  puVar2 = param_1 + 2;
  do {
    setCopReg(2,0,*(undefined4 *)DOA_P((iVar11 + param_2)));
    setCopReg(2,1,((undefined4 *)DOA_P((iVar11 + param_2)))[1]);
    setCopReg(2,2,*(undefined4 *)DOA_P((iVar13 + param_2)));
    setCopReg(2,3,((undefined4 *)DOA_P((iVar13 + param_2)))[1]);
    setCopReg(2,4,*(undefined4 *)DOA_P((iVar14 + param_2)));
    setCopReg(2,5,((undefined4 *)DOA_P((iVar14 + param_2)))[1]);
    copFunction(2,0x280030);
    puVar3 = puVar2 + 0x30;
    setCopReg(2,0,*(undefined4 *)DOA_P((puVar2 + 0x22)));
    setCopReg(2,1,*(undefined4 *)DOA_P((puVar2 + 0x24)));
    setCopReg(2,2,*(undefined4 *)DOA_P((puVar2 + 0x26)));
    setCopReg(2,3,*(undefined4 *)DOA_P((puVar2 + 0x28)));
    setCopReg(2,4,*(undefined4 *)DOA_P((puVar2 + 0x2a)));
    setCopReg(2,5,*(undefined4 *)DOA_P((puVar2 + 0x2c)));
    setCopReg(2,6,*(undefined4 *)DOA_P((puVar2 + 0x2e)));
    iVar11 = *(int *)DOA_P((puVar2 + 0x4c));
    iVar13 = *(int *)DOA_P((puVar2 + 0x4e));
    iVar14 = *(int *)DOA_P((puVar2 + 0x50));
    uVar6 = getCopControlWord(2,31);
    copFunction(2,0x1400006);
    if ((uVar6 & 0x40000) == 0) {
      iVar5 = getCopReg(2,24);
      uVar12 = getCopReg(2,12);
      uVar9 = getCopReg(2,0);
      if (0 < iVar5) {
        uVar7 = getCopReg(2,0);
        if (param_5 != 0) {
          puVar2 = puVar2 + 0xe;
        }
        copFunction(2,0x158002d);
        *(undefined4 *)DOA_P((puVar2 + 4)) = uVar12;
        *(undefined4 *)DOA_P((puVar2 + 8)) = uVar9;
        *(undefined4 *)DOA_P((puVar2 + 0xc)) = uVar7;
        iVar5 = getCopReg(2,7);
        copFunction(2,0x118043f);
        puVar10 = (uint *)DOA_P((param_3 + (iVar5 >> (0xeU - param_4 & 0x1f)) * 4));
        puVar8 = (uint *)DOA_P(((uint)puVar2 & 0xffffff));
        *puVar8 = *puVar10 | 0x6000000;
        *puVar10 = ((uint)puVar8 & 0xffffff);
        uVar6 = getCopReg(2,20);
        puVar8[1] = uVar6;
        uVar6 = getCopReg(2,21);
        puVar8[3] = uVar6;
        uVar6 = getCopReg(2,22);
        puVar8[5] = uVar6;
      }
    }
    bVar1 = 1 < (int)uVar4;
    uVar4 = uVar4 - 1;
    puVar2 = puVar3;
  } while (bVar1);
  return 0;

    return 0;
}
uint64_t P_SLUS_80038ca4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_80038ca4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
