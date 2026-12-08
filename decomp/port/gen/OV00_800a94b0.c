#include "../doa_port.h"
/* OV00 model_DrawGT3Flat @0x800a94b0 size 428 */
static uint64_t P_800a94b0_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t * param_1 = (uint16_t *)DOA_P(a0);
    int32_t param_2 = (int32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
    int32_t param_4 = (int32_t)(a3);
    uint8_t bVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uint16_t * puVar5;
    int32_t iVar6;
    uint32_t uVar7;
    uint32_t * puVar8;
    uint32_t * puVar9;
    uint32_t * puVar10;
    uint32_t * puVar11;
    uint32_t uVar12;
    uint32_t uVar13;
    uint32_t * puVar14;
    uint32_t uVar15;
  uVar15 = (uint)*param_1;
  if (uVar15 != 0) {
    iVar6 = 0;
    if (param_4 != 0) {
      iVar6 = 0x28;
    }
    setCopReg(2,6,0x34808080);
    uVar7 = (int)(param_1 + 2) + iVar6;
    puVar9 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((param_1 + 0x2a))));
    puVar10 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((param_1 + 0x2c))));
    puVar11 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((param_1 + 0x2e))));
    puVar5 = param_1 + 2;
    do {
      while( true ) {
        uVar3 = *puVar10;
        uVar12 = *puVar11;
        *(undefined4 *)DOA_P((uVar7 + 8)) = *puVar9;
        *(undefined4 *)DOA_P((uVar7 + 0x14)) = uVar3;
        *(undefined4 *)DOA_P((uVar7 + 0x20)) = uVar12;
        uVar2 = puVar9[1];
        uVar4 = puVar10[1];
        uVar13 = puVar11[1];
        if (((uVar2 != 0) && (uVar4 != 0)) && (uVar13 != 0)) break;
        uVar15 = uVar15 - 1;
        if (uVar15 == 0) {
          return 0;
        }
        puVar9 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar5 + 0x62))));
        puVar10 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar5 + 100))));
        puVar11 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar5 + 0x66))));
        uVar7 = (int)(puVar5 + 0x3a) + iVar6;
        puVar5 = puVar5 + 0x3a;
      }
      setCopReg(2,17,uVar2);
      setCopReg(2,18,uVar4);
      setCopReg(2,19,uVar13);
      bVar1 = *(byte *)DOA_P(((int)puVar5 + 0x13));
      if (bVar1 == 0) {
        copFunction(2,0x158002d);
        uVar13 = getCopReg(2,7);
      }
      else {
        if (bVar1 == 1) {
          if ((int)uVar2 < (int)uVar13) {
            uVar13 = uVar2;
          }
          if ((int)uVar4 < (int)uVar13) {
            uVar13 = uVar4;
          }
        }
        else {
          if ((int)uVar13 < (int)uVar2) {
            uVar13 = uVar2;
          }
          if ((int)uVar13 < (int)uVar4) {
            uVar13 = uVar4;
          }
        }
        uVar13 = uVar13 >> 2;
      }
      setCopReg(2,0,*(undefined4 *)DOA_P((puVar5 + 0x2e)));
      setCopReg(2,1,*(undefined4 *)DOA_P((puVar5 + 0x30)));
      setCopReg(2,2,*(undefined4 *)DOA_P((puVar5 + 0x32)));
      setCopReg(2,3,*(undefined4 *)DOA_P((puVar5 + 0x34)));
      setCopReg(2,4,*(undefined4 *)DOA_P((puVar5 + 0x36)));
      setCopReg(2,5,*(undefined4 *)DOA_P((puVar5 + 0x38)));
      copFunction(2,0x118043f);
      puVar14 = (uint *)DOA_P((param_2 + ((int)uVar13 >> (0xeU - param_3 & 0x1f)) * 4));
      puVar8 = (uint *)DOA_P((uVar7 & 0xffffff));
      uVar7 = *puVar14;
      *puVar14 = (uint)puVar8;
      *puVar8 = uVar7 | 0x9000000;
      puVar9 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar5 + 0x62))));
      puVar10 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar5 + 100))));
      puVar11 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar5 + 0x66))));
      uVar7 = getCopReg(2,20);
      puVar8[1] = uVar7;
      uVar13 = getCopReg(2,21);
      uVar7 = getCopReg(2,22);
      puVar8[7] = uVar7;
      puVar8[4] = uVar13 & 0xffffff | (uint)bVar1 << 0x18;
      uVar15 = uVar15 - 1;
      uVar7 = (int)(puVar5 + 0x3a) + iVar6;
      puVar5 = puVar5 + 0x3a;
    } while (uVar15 != 0);
  }
  return 0;

    return 0;
}
uint64_t P_OV00_800a94b0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_800a94b0_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
