#include "../doa_port.h"
/* SLUS gs_SortGT4Clip @0x80021bbc size 556 */
static uint64_t P_80021bbc_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t * param_1 = (uint16_t *)DOA_P(a0);
    int32_t param_2 = (int32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
    int32_t param_4 = (int32_t)(a3);
    int32_t param_5 = (int32_t)(a4);
    int32_t param_6 = (int32_t)(a5);
    int32_t param_7 = (int32_t)(a6);
    int32_t param_8 = (int32_t)(a7);
    uint32_t uVar1;
    uint32_t uVar2;
    uint16_t * puVar3;
    int32_t iVar4;
    uint32_t uVar5;
    int32_t iVar6;
    uint32_t uVar7;
    int32_t iVar8;
    uint32_t * puVar9;
    uint32_t uVar10;
    int32_t iVar11;
    int32_t iVar12;
    int32_t iVar13;
  uVar5 = (uint)*param_1;
  puVar3 = param_1 + 2;
  if (uVar5 != 0) {
    iVar13 = param_6 << 0x10;
    uVar2 = 0x40000;
    if (param_8 != 0) {
      uVar2 = 0x60000;
    }
    uVar1 = 0xe;
    iVar4 = 0;
    if (param_4 != 0) {
      iVar4 = 0x34;
    }
    setCopReg(2,2,*(undefined4 *)DOA_P((param_1 + 0x3a)));
    setCopReg(2,3,*(undefined4 *)DOA_P((param_1 + 0x3c)));
    setCopReg(2,4,*(undefined4 *)DOA_P((param_1 + 0x3e)));
    setCopReg(2,5,*(undefined4 *)DOA_P((param_1 + 0x40)));
    do {
      setCopReg(2,0,*(undefined4 *)DOA_P((puVar3 + 0x34)));
      setCopReg(2,1,*(undefined4 *)DOA_P((puVar3 + 0x36)));
      uVar10 = (int)puVar3 + iVar4;
      copFunction(2,0x280030);
      setCopReg(2,2,*(undefined4 *)DOA_P((puVar3 + 0x7c)));
      setCopReg(2,3,*(undefined4 *)DOA_P((puVar3 + 0x7e)));
      setCopReg(2,4,*(undefined4 *)DOA_P((puVar3 + 0x80)));
      setCopReg(2,5,*(undefined4 *)DOA_P((puVar3 + 0x82)));
      uVar7 = getCopControlWord(2,31);
      copFunction(2,0x1400006);
      setCopReg(2,0,*(undefined4 *)DOA_P((puVar3 + 0x40)));
      setCopReg(2,1,*(undefined4 *)DOA_P((puVar3 + 0x42)));
      iVar6 = getCopReg(2,24);
      if ((0 < iVar6) && (iVar6 = getCopReg(2,0), (uVar7 & uVar2) == 0)) {
        iVar11 = getCopReg(2,13);
        iVar8 = getCopReg(2,14);
        copFunction(2,0x180001);
        if (param_5 == 0) {
LAB_80021d74:
          iVar12 = getCopReg(2,14);
code_r0x80021d80:
          copFunction(2,0x168002e);
          *(int *)DOA_P((uVar10 + 8)) = iVar6;
          *(int *)DOA_P((uVar10 + 0x14)) = iVar11;
          *(int *)DOA_P((uVar10 + 0x20)) = iVar8;
          *(int *)DOA_P((uVar10 + 0x2c)) = iVar12;
          iVar6 = getCopReg(2,7);
          puVar9 = (uint *)DOA_P((param_2 + (iVar6 >> (0xeU - param_3 & 0x1f)) * 4));
          uVar7 = *puVar9;
          *puVar9 = uVar10 & 0xffffff;
          *(uint *)DOA_P((uVar10 & 0xffffff)) = uVar7 | 0xc000000;
        }
        else {
          if (-1 < iVar6 << 0x10) {
            uVar1 = (uint)(iVar6 << 0x10 < iVar13);
            if (((uVar1 != 0) && (-1 < iVar6 >> 0x10)) && (uVar1 = (uint)(iVar6 >> 0x10 < param_7), uVar1 != 0)) goto LAB_80021d74;
          }
          if (-1 < iVar11 << 0x10) {
            uVar1 = (uint)(iVar11 << 0x10 < iVar13);
            if (((uVar1 != 0) && (-1 < iVar11 >> 0x10)) && (uVar1 = (uint)(iVar11 >> 0x10 < param_7), uVar1 != 0)) goto LAB_80021d74;
          }
          if (-1 < iVar8 << 0x10) {
            uVar1 = (uint)(iVar8 << 0x10 < iVar13);
            if (((uVar1 != 0) && (-1 < iVar8 >> 0x10)) && (uVar1 = (uint)(iVar8 >> 0x10 < param_7), uVar1 != 0)) goto LAB_80021d74;
          }
          iVar12 = getCopReg(2,14);
          if (-1 < iVar12 << 0x10) {
            uVar1 = (uint)(iVar12 << 0x10 < iVar13);
            if (((uVar1 != 0) && (-1 < iVar12 >> 0x10)) && (uVar1 = (uint)(iVar12 >> 0x10 < param_7), uVar1 != 0)) goto code_r0x80021d80;
          }
        }
      }
      uVar5 = uVar5 - 1;
      puVar3 = puVar3 + 0x44;
    } while (uVar5 != 0);
  }
  return 0;

    return 0;
}
uint64_t P_SLUS_80021bbc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_80021bbc_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
