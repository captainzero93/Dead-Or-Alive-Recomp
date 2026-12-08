#include "../doa_port.h"
/* SLUS gs_SortGT4 @0x80020368 size 260 */
static uint64_t P_80020368_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t * param_1 = (uint16_t *)DOA_P(a0);
    int32_t param_2 = (int32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
    int32_t param_4 = (int32_t)(a3);
    int32_t param_5 = (int32_t)(a4);
    bool bVar1;
    uint32_t uVar2;
    uint16_t * puVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    int32_t iVar6;
    uint16_t * puVar7;
    uint32_t * puVar8;
  uVar4 = (uint)*param_1;
  puVar3 = param_1 + 2;
  do {
    setCopReg(2,0,*(undefined4 *)DOA_P((puVar3 + 0x34)));
    setCopReg(2,1,*(undefined4 *)DOA_P((puVar3 + 0x36)));
    setCopReg(2,2,*(undefined4 *)DOA_P((puVar3 + 0x38)));
    setCopReg(2,3,*(undefined4 *)DOA_P((puVar3 + 0x3a)));
    setCopReg(2,4,*(undefined4 *)DOA_P((puVar3 + 0x3c)));
    setCopReg(2,5,*(undefined4 *)DOA_P((puVar3 + 0x3e)));
    copFunction(2,0x280030);
    puVar7 = puVar3;
    if (param_4 != 0) {
      puVar7 = puVar3 + 0x1a;
    }
    uVar5 = getCopControlWord(2,31);
    if ((uVar5 & 0x60000) == 0) {
      copFunction(2,0x1400006);
      if (param_5 == 0) {
        iVar6 = getCopReg(2,24);
        if (0 < iVar6) goto LAB_800203f0;
      }
      else {
        iVar6 = getCopReg(2,24);
        if (iVar6 != 0) {
LAB_800203f0:
          uVar2 = getCopReg(2,12);
          *(undefined4 *)DOA_P((puVar7 + 4)) = uVar2;
          uVar2 = getCopReg(2,13);
          *(undefined4 *)DOA_P((puVar7 + 10)) = uVar2;
          uVar2 = getCopReg(2,14);
          *(undefined4 *)DOA_P((puVar7 + 0x10)) = uVar2;
          setCopReg(2,0,*(undefined4 *)DOA_P((puVar3 + 0x40)));
          setCopReg(2,1,*(undefined4 *)DOA_P((puVar3 + 0x42)));
          copFunction(2,0x180001);
          uVar2 = getCopReg(2,14);
          *(undefined4 *)DOA_P((puVar7 + 0x16)) = uVar2;
          copFunction(2,0x168002e);
          iVar6 = getCopReg(2,7);
          puVar8 = (uint *)DOA_P((param_2 + (iVar6 >> (0xeU - param_3 & 0x1f)) * 4));
          *(uint *)DOA_P(((uint)puVar7 & 0xffffff)) = *puVar8 | 0xc000000;
          *puVar8 = (uint)puVar7 & 0xffffff;
        }
      }
    }
    puVar3 = puVar3 + 0x44;
    bVar1 = (int)uVar4 < 2;
    uVar4 = uVar4 - 1;
    if (bVar1) {
      return 0;
    }
  } while( true );

    return 0;
}
uint64_t P_SLUS_80020368(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_80020368_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
