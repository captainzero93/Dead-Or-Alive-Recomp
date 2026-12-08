#include "../doa_port.h"
/* OV00 model_DrawGT4Flat @0x800a92d4 size 476 */
static uint64_t P_800a92d4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t * param_1 = (uint16_t *)DOA_P(a0);
    int32_t param_2 = (int32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
    int32_t param_4 = (int32_t)(a3);
    int32_t iVar1;
    uint32_t uVar2;
    int32_t iVar3;
    uint16_t * puVar4;
    int32_t iVar5;
    uint32_t uVar6;
    uint32_t * puVar7;
    uint32_t * puVar8;
    uint32_t * puVar9;
    uint32_t * puVar10;
    uint32_t uVar11;
    uint32_t uVar12;
    int32_t iVar13;
    uint32_t * puVar14;
    uint32_t * puVar15;
    uint32_t uVar16;
    uint32_t uVar17;
  uVar17 = (uint)*param_1;
  if (uVar17 != 0) {
    iVar5 = 0;
    if (param_4 != 0) {
      iVar5 = 0x34;
    }
    setCopReg(2,6,0x3c808080);
    uVar6 = (int)(param_1 + 2) + iVar5;
    puVar8 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((param_1 + 0x36))));
    puVar9 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((param_1 + 0x38))));
    puVar10 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((param_1 + 0x3a))));
    puVar15 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((param_1 + 0x3c))));
    puVar4 = param_1 + 2;
    do {
      while( true ) {
        uVar2 = *puVar9;
        uVar12 = *puVar10;
        uVar16 = *puVar15;
        *(undefined4 *)DOA_P((uVar6 + 8)) = *puVar8;
        *(undefined4 *)DOA_P((uVar6 + 0x14)) = uVar2;
        *(undefined4 *)DOA_P((uVar6 + 0x20)) = uVar12;
        *(undefined4 *)DOA_P((uVar6 + 0x2c)) = uVar16;
        iVar1 = puVar8[1];
        iVar3 = puVar9[1];
        if (((0 < iVar1) && (0 < iVar3)) && (0 < (int)puVar10[1])) break;
LAB_800a941c:
        uVar17 = uVar17 - 1;
        if (puVar4[0x43] == 1) {
          setCopReg(2,0,*(undefined4 *)DOA_P((puVar4 + 0x3c)));
          setCopReg(2,1,*(undefined4 *)DOA_P((puVar4 + 0x3e)));
          setCopReg(2,2,*(undefined4 *)DOA_P((puVar4 + 0x40)));
          setCopReg(2,3,*(undefined4 *)DOA_P((puVar4 + 0x42)));
          setCopReg(2,4,*(undefined4 *)DOA_P((puVar4 + 0x44)));
          setCopReg(2,5,*(undefined4 *)DOA_P((puVar4 + 0x46)));
          copFunction(2,0x118043f);
          puVar8 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar4 + 0x80))));
          puVar9 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar4 + 0x82))));
          setCopReg(2,0,*(undefined4 *)DOA_P((puVar4 + 0x48)));
          setCopReg(2,1,*(undefined4 *)DOA_P((puVar4 + 0x4a)));
          uVar2 = getCopReg(2,20);
          *(undefined4 *)DOA_P((uVar6 + 4)) = uVar2;
          uVar2 = getCopReg(2,21);
          *(undefined4 *)DOA_P((uVar6 + 0x10)) = uVar2;
          uVar2 = getCopReg(2,22);
          *(undefined4 *)DOA_P((uVar6 + 0x1c)) = uVar2;
          copFunction(2,0x108041b);
          puVar10 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar4 + 0x84))));
          puVar15 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar4 + 0x86))));
          uVar2 = getCopReg(2,22);
          *(undefined4 *)DOA_P((uVar6 + 0x28)) = uVar2;
          if (uVar17 == 0) {
            return 0;
          }
          uVar6 = (int)(puVar4 + 0x4c) + iVar5;
          puVar4 = puVar4 + 0x4c;
        }
        else {
          if (uVar17 == 0) {
            return 0;
          }
          puVar8 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar4 + 0x80))));
          puVar9 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar4 + 0x82))));
          puVar10 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar4 + 0x84))));
          puVar15 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar4 + 0x86))));
          uVar6 = (int)(puVar4 + 0x4c) + iVar5;
          puVar4 = puVar4 + 0x4c;
        }
      }
      setCopReg(2,16,iVar1);
      setCopReg(2,17,iVar3);
      setCopReg(2,18,puVar10[1]);
      setCopReg(2,19,puVar15[1]);
      if ((int)puVar15[1] < 1) goto LAB_800a941c;
      copFunction(2,0x168002e);
      setCopReg(2,0,*(undefined4 *)DOA_P((puVar4 + 0x3c)));
      setCopReg(2,1,*(undefined4 *)DOA_P((puVar4 + 0x3e)));
      iVar13 = getCopReg(2,7);
      setCopReg(2,2,*(undefined4 *)DOA_P((puVar4 + 0x40)));
      setCopReg(2,3,*(undefined4 *)DOA_P((puVar4 + 0x42)));
      setCopReg(2,4,*(undefined4 *)DOA_P((puVar4 + 0x44)));
      setCopReg(2,5,*(undefined4 *)DOA_P((puVar4 + 0x46)));
      copFunction(2,0x118043f);
      puVar14 = (uint *)DOA_P((param_2 + (iVar13 >> (0xeU - param_3 & 0x1f)) * 4));
      puVar7 = (uint *)DOA_P((uVar6 & 0xffffff));
      uVar11 = *puVar14;
      *puVar14 = (uint)puVar7;
      puVar8 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar4 + 0x80))));
      puVar9 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar4 + 0x82))));
      setCopReg(2,0,*(undefined4 *)DOA_P((puVar4 + 0x48)));
      setCopReg(2,1,*(undefined4 *)DOA_P((puVar4 + 0x4a)));
      uVar6 = getCopReg(2,20);
      puVar7[1] = uVar6;
      uVar6 = getCopReg(2,21);
      puVar7[4] = uVar6;
      uVar6 = getCopReg(2,22);
      puVar7[7] = uVar6;
      copFunction(2,0x108041b);
      puVar10 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar4 + 0x84))));
      puVar15 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar4 + 0x86))));
      *puVar7 = uVar11 | 0xc000000;
      uVar6 = getCopReg(2,22);
      puVar7[10] = uVar6;
      uVar17 = uVar17 - 1;
      uVar6 = (int)(puVar4 + 0x4c) + iVar5;
      puVar4 = puVar4 + 0x4c;
    } while (uVar17 != 0);
  }
  return 0;

    return 0;
}
uint64_t P_OV00_800a92d4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_800a92d4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
