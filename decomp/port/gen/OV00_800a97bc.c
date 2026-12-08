#include "../doa_port.h"
/* OV00 model_DrawFT4 @0x800a97bc size 308 */
static uint64_t P_800a97bc_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t * param_1 = (uint16_t *)DOA_P(a0);
    int32_t param_2 = (int32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
    int32_t param_4 = (int32_t)(a3);
    uint32_t uVar1;
    uint16_t * puVar2;
    int32_t iVar3;
    uint32_t uVar4;
    uint32_t * puVar5;
    uint32_t * puVar6;
    uint32_t * puVar7;
    uint32_t * puVar8;
    uint32_t uVar9;
    int32_t iVar10;
    uint32_t * puVar11;
    uint32_t * puVar12;
    uint32_t uVar13;
    uint32_t uVar14;
  uVar14 = (uint)*param_1;
  if (uVar14 != 0) {
    iVar3 = 0;
    if (param_4 != 0) {
      iVar3 = 0x28;
    }
    uVar4 = (int)(param_1 + 2) + iVar3;
    puVar6 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((param_1 + 0x2a))));
    puVar7 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((param_1 + 0x2c))));
    puVar8 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((param_1 + 0x2e))));
    puVar12 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((param_1 + 0x30))));
    puVar2 = param_1 + 2;
    do {
      while( true ) {
        uVar1 = *puVar7;
        uVar9 = *puVar8;
        uVar13 = *puVar12;
        *(undefined4 *)DOA_P((uVar4 + 8)) = *puVar6;
        *(undefined4 *)DOA_P((uVar4 + 0x10)) = uVar1;
        *(undefined4 *)DOA_P((uVar4 + 0x18)) = uVar9;
        *(undefined4 *)DOA_P((uVar4 + 0x20)) = uVar13;
        if (((0 < (int)puVar6[1]) && (0 < (int)puVar7[1])) && (0 < (int)puVar8[1])) break;
LAB_800a98cc:
        uVar14 = uVar14 - 1;
        if (uVar14 == 0) {
          return 0;
        }
        puVar6 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar2 + 0x58))));
        puVar7 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar2 + 0x5a))));
        puVar8 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar2 + 0x5c))));
        puVar12 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar2 + 0x5e))));
        uVar4 = (int)(puVar2 + 0x30) + iVar3;
        puVar2 = puVar2 + 0x30;
      }
      setCopReg(2,16,puVar6[1]);
      setCopReg(2,17,puVar7[1]);
      setCopReg(2,18,puVar8[1]);
      setCopReg(2,19,puVar12[1]);
      if ((int)puVar12[1] < 1) goto LAB_800a98cc;
      copFunction(2,0x168002e);
      setCopReg(2,0,*(undefined4 *)DOA_P((puVar2 + 0x30)));
      iVar10 = getCopReg(2,7);
      puVar11 = (uint *)DOA_P((param_2 + (iVar10 >> (0xeU - param_3 & 0x1f)) * 4));
      puVar5 = (uint *)DOA_P((uVar4 & 0xffffff));
      uVar4 = *puVar11;
      *puVar11 = (uint)puVar5;
      puVar6 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar2 + 0x58))));
      puVar7 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar2 + 0x5a))));
      puVar8 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar2 + 0x5c))));
      puVar12 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((puVar2 + 0x5e))));
      *puVar5 = uVar4 | 0x9000000;
      puVar5[1] = 0x2c808080;
      uVar14 = uVar14 - 1;
      uVar4 = (int)(puVar2 + 0x30) + iVar3;
      puVar2 = puVar2 + 0x30;
    } while (uVar14 != 0);
  }
  return 0;

    return 0;
}
uint64_t P_OV00_800a97bc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_800a97bc_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
