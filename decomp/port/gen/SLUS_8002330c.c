#include "../doa_port.h"
/* SLUS gte_DrawTriStripC @0x8002330c size 464 */
static uint64_t P_8002330c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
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
  uVar5 = (uint)*param_1;
  puVar3 = param_1 + 2;
  if (uVar5 != 0) {
    iVar12 = param_6 << 0x10;
    uVar2 = 0x40000;
    if (param_8 != 0) {
      uVar2 = 0x60000;
    }
    uVar1 = 0xe;
    iVar4 = 0;
    if (param_4 != 0) {
      iVar4 = 0x20;
    }
    setCopReg(2,0,*(undefined4 *)DOA_P((param_1 + 0x22)));
    setCopReg(2,1,*(undefined4 *)DOA_P((param_1 + 0x24)));
    setCopReg(2,2,*(undefined4 *)DOA_P((param_1 + 0x26)));
    setCopReg(2,3,*(undefined4 *)DOA_P((param_1 + 0x28)));
    setCopReg(2,4,*(undefined4 *)DOA_P((param_1 + 0x2a)));
    setCopReg(2,5,*(undefined4 *)DOA_P((param_1 + 0x2c)));
    do {
      copFunction(2,0x280030);
      uVar9 = (int)puVar3 + iVar4;
      setCopReg(2,0,*(undefined4 *)DOA_P((puVar3 + 0x4c)));
      setCopReg(2,1,*(undefined4 *)DOA_P((puVar3 + 0x4e)));
      setCopReg(2,2,*(undefined4 *)DOA_P((puVar3 + 0x50)));
      setCopReg(2,3,*(undefined4 *)DOA_P((puVar3 + 0x52)));
      setCopReg(2,4,*(undefined4 *)DOA_P((puVar3 + 0x54)));
      setCopReg(2,5,*(undefined4 *)DOA_P((puVar3 + 0x56)));
      uVar6 = getCopControlWord(2,31);
      iVar10 = getCopReg(2,0);
      if ((uVar6 & uVar2) == 0) {
        iVar11 = getCopReg(2,13);
        iVar7 = getCopReg(2,14);
        if (param_5 == 0) {
code_r0x80023478:
          copFunction(2,0x158002d);
          *(int *)DOA_P((uVar9 + 8)) = iVar10;
          *(int *)DOA_P((uVar9 + 0x10)) = iVar11;
          *(int *)DOA_P((uVar9 + 0x18)) = iVar7;
          iVar10 = getCopReg(2,7);
          puVar8 = (uint *)DOA_P((param_2 + (iVar10 >> (0xeU - param_3 & 0x1f)) * 4));
          uVar6 = *puVar8;
          *puVar8 = uVar9 & 0xffffff;
          *(uint *)DOA_P((uVar9 & 0xffffff)) = uVar6 | 0x7000000;
        }
        else {
          if (-1 < iVar10 << 0x10) {
            uVar1 = (uint)(iVar10 << 0x10 < iVar12);
            if (((uVar1 != 0) && (-1 < iVar10 >> 0x10)) && (uVar1 = (uint)(iVar10 >> 0x10 < param_7), uVar1 != 0)) goto code_r0x80023478;
          }
          if (-1 < iVar11 << 0x10) {
            uVar1 = (uint)(iVar11 << 0x10 < iVar12);
            if (((uVar1 != 0) && (-1 < iVar11 >> 0x10)) && (uVar1 = (uint)(iVar11 >> 0x10 < param_7), uVar1 != 0)) goto code_r0x80023478;
          }
          if (-1 < iVar7 << 0x10) {
            uVar1 = (uint)(iVar7 << 0x10 < iVar12);
            if (((uVar1 != 0) && (-1 < iVar7 >> 0x10)) && (uVar1 = (uint)(iVar7 >> 0x10 < param_7), uVar1 != 0)) goto code_r0x80023478;
          }
        }
      }
      uVar5 = uVar5 - 1;
      puVar3 = puVar3 + 0x2c;
    } while (uVar5 != 0);
  }
  return 0;

    return 0;
}
uint64_t P_SLUS_8002330c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_8002330c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
