#include "../doa_port.h"
/* SLUS gte_SortPolyGT4Lit @0x80039ca4 size 72 */
static uint64_t P_80039ca4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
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
    int32_t iVar5;
    uint32_t uVar6;
    uint32_t * puVar7;
    uint32_t * puVar8;
    uint32_t uVar9;
    uint32_t uVar10;
    uint32_t uVar11;
  uVar4 = (uint)*param_1;
  puVar2 = param_1 + 2;
  if (uVar4 != 0) {
    iVar3 = 0;
    if (param_4 != 0) {
      iVar3 = 0x34;
    }
    setCopReg(2,2,*(undefined4 *)DOA_P((param_1 + 0x3a)));
    setCopReg(2,3,*(undefined4 *)DOA_P((param_1 + 0x3c)));
    setCopReg(2,4,*(undefined4 *)DOA_P((param_1 + 0x3e)));
    setCopReg(2,5,*(undefined4 *)DOA_P((param_1 + 0x40)));
    setCopReg(2,0,*(undefined4 *)DOA_P((param_1 + 0x36)));
    setCopReg(2,1,*(undefined4 *)DOA_P((param_1 + 0x38)));
    uVar1 = 0xe;
    do {
      copFunction(2,0x280030);
      setCopReg(2,2,*(undefined4 *)DOA_P((puVar2 + 0x48)));
      setCopReg(2,3,*(undefined4 *)DOA_P((puVar2 + 0x4a)));
      setCopReg(2,4,*(undefined4 *)DOA_P((puVar2 + 0x4c)));
      setCopReg(2,5,*(undefined4 *)DOA_P((puVar2 + 0x4e)));
      uVar6 = getCopControlWord(2,31);
      copFunction(2,0x1400006);
      setCopReg(2,0,*(undefined4 *)DOA_P((puVar2 + 0x40)));
      setCopReg(2,1,*(undefined4 *)DOA_P((puVar2 + 0x42)));
      iVar5 = getCopReg(2,24);
      if (((uVar6 & 0x40000) == 0) && (0 < iVar5)) {
        uVar9 = getCopReg(2,12);
        uVar10 = getCopReg(2,13);
        uVar6 = getCopReg(2,14);
        copFunction(2,0x180001);
        uVar1 = (int)*(uint8_t *)DOA_P(((int)puVar2 + iVar3 + 7)) << 0x18 | 0x808080;
        setCopReg(2,6,uVar1);
        setCopReg(2,0,*(undefined4 *)DOA_P((puVar2 + 0x44)));
        setCopReg(2,1,*(undefined4 *)DOA_P((puVar2 + 0x46)));
        uVar11 = getCopReg(2,14);
        puVar8 = (uint *)DOA_P(((int)puVar2 + iVar3 & 0xffffff));
        copFunction(2,0x168002e);
        puVar8[2] = uVar9;
        puVar8[5] = uVar10;
        puVar8[8] = uVar6;
        puVar8[0xb] = uVar11;
        iVar5 = getCopReg(2,7);
        copFunction(2,0x118043f);
        puVar7 = (uint *)DOA_P((param_2 + (iVar5 >> (0xeU - param_3 & 0x1f)) * 4));
        setCopReg(2,0,*(undefined4 *)DOA_P((puVar2 + 0x50)));
        setCopReg(2,1,*(undefined4 *)DOA_P((puVar2 + 0x52)));
        setCopReg(2,2,*(undefined4 *)DOA_P((puVar2 + 0x8c)));
        setCopReg(2,3,*(undefined4 *)DOA_P((puVar2 + 0x8e)));
        setCopReg(2,4,*(undefined4 *)DOA_P((puVar2 + 0x90)));
        setCopReg(2,5,*(undefined4 *)DOA_P((puVar2 + 0x92)));
        uVar6 = getCopReg(2,20);
        puVar8[1] = uVar6;
        uVar6 = getCopReg(2,21);
        puVar8[4] = uVar6;
        uVar6 = getCopReg(2,22);
        puVar8[7] = uVar6;
        copFunction(2,0x108041b);
        uVar9 = *puVar7;
        *puVar7 = (uint)puVar8;
        setCopReg(2,0,*(undefined4 *)DOA_P((puVar2 + 0x88)));
        setCopReg(2,1,*(undefined4 *)DOA_P((puVar2 + 0x8a)));
        uVar6 = getCopReg(2,22);
        puVar8[10] = uVar6;
        *puVar8 = uVar9 | 0xc000000;
      }
      else {
        setCopReg(2,0,*(undefined4 *)DOA_P((puVar2 + 0x88)));
        setCopReg(2,1,*(undefined4 *)DOA_P((puVar2 + 0x8a)));
        setCopReg(2,2,*(undefined4 *)DOA_P((puVar2 + 0x8c)));
        setCopReg(2,3,*(undefined4 *)DOA_P((puVar2 + 0x8e)));
        setCopReg(2,4,*(undefined4 *)DOA_P((puVar2 + 0x90)));
        setCopReg(2,5,*(undefined4 *)DOA_P((puVar2 + 0x92)));
      }
      uVar4 = uVar4 - 1;
      puVar2 = puVar2 + 0x54;
    } while (uVar4 != 0);
  }
  return 0;

    return 0;
}
uint64_t P_SLUS_80039ca4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_80039ca4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
