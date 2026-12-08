#include "../doa_port.h"
/* SLUS gte_DrawGouraudStripB @0x800236fc size 544 */
static uint64_t P_800236fc_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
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
    uint32_t uVar6;
    int32_t iVar7;
    uint32_t * puVar8;
    uint32_t uVar9;
    int32_t iVar10;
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
      iVar4 = 0x24;
    }
    setCopReg(2,2,*(undefined4 *)DOA_P((param_1 + 0x2a)));
    setCopReg(2,3,*(undefined4 *)DOA_P((param_1 + 0x2c)));
    setCopReg(2,4,*(undefined4 *)DOA_P((param_1 + 0x2e)));
    setCopReg(2,5,*(undefined4 *)DOA_P((param_1 + 0x30)));
    do {
      setCopReg(2,0,*(undefined4 *)DOA_P((puVar3 + 0x24)));
      setCopReg(2,1,*(undefined4 *)DOA_P((puVar3 + 0x26)));
      uVar9 = (int)puVar3 + iVar4;
      copFunction(2,0x280030);
      setCopReg(2,2,*(undefined4 *)DOA_P((puVar3 + 0x5c)));
      setCopReg(2,3,*(undefined4 *)DOA_P((puVar3 + 0x5e)));
      setCopReg(2,4,*(undefined4 *)DOA_P((puVar3 + 0x60)));
      setCopReg(2,5,*(undefined4 *)DOA_P((puVar3 + 0x62)));
      setCopReg(2,0,*(undefined4 *)DOA_P((puVar3 + 0x30)));
      setCopReg(2,1,*(undefined4 *)DOA_P((puVar3 + 0x32)));
      uVar6 = getCopControlWord(2,31);
      iVar10 = getCopReg(2,0);
      if ((uVar6 & uVar2) == 0) {
        iVar11 = getCopReg(2,13);
        iVar7 = getCopReg(2,14);
        copFunction(2,0x180001);
        if (param_5 == 0) {
LAB_800238a8:
          iVar12 = getCopReg(2,14);
code_r0x800238b4:
          copFunction(2,0x168002e);
          *(int *)DOA_P((uVar9 + 8)) = iVar10;
          *(int *)DOA_P((uVar9 + 0x10)) = iVar11;
          *(int *)DOA_P((uVar9 + 0x18)) = iVar7;
          *(int *)DOA_P((uVar9 + 0x20)) = iVar12;
          iVar10 = getCopReg(2,7);
          puVar8 = (uint *)DOA_P((param_2 + (iVar10 >> (0xeU - param_3 & 0x1f)) * 4));
          uVar6 = *puVar8;
          *puVar8 = uVar9 & 0xffffff;
          *(uint *)DOA_P((uVar9 & 0xffffff)) = uVar6 | 0x8000000;
        }
        else {
          if (-1 < iVar10 << 0x10) {
            uVar1 = (uint)(iVar10 << 0x10 < iVar13);
            if (((uVar1 != 0) && (-1 < iVar10 >> 0x10)) && (uVar1 = (uint)(iVar10 >> 0x10 < param_7), uVar1 != 0)) goto LAB_800238a8;
          }
          if (-1 < iVar11 << 0x10) {
            uVar1 = (uint)(iVar11 << 0x10 < iVar13);
            if (((uVar1 != 0) && (-1 < iVar11 >> 0x10)) && (uVar1 = (uint)(iVar11 >> 0x10 < param_7), uVar1 != 0)) goto LAB_800238a8;
          }
          if (-1 < iVar7 << 0x10) {
            uVar1 = (uint)(iVar7 << 0x10 < iVar13);
            if (((uVar1 != 0) && (-1 < iVar7 >> 0x10)) && (uVar1 = (uint)(iVar7 >> 0x10 < param_7), uVar1 != 0)) goto LAB_800238a8;
          }
          iVar12 = getCopReg(2,14);
          if (-1 < iVar12 << 0x10) {
            uVar1 = (uint)(iVar12 << 0x10 < iVar13);
            if (((uVar1 != 0) && (-1 < iVar12 >> 0x10)) && (uVar1 = (uint)(iVar12 >> 0x10 < param_7), uVar1 != 0)) goto code_r0x800238b4;
          }
        }
      }
      uVar5 = uVar5 - 1;
      puVar3 = puVar3 + 0x34;
    } while (uVar5 != 0);
  }
  return 0;

    return 0;
}
uint64_t P_SLUS_800236fc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_800236fc_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
