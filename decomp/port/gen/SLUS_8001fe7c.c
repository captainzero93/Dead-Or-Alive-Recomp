#include "../doa_port.h"
/* SLUS gs_SortFT3 @0x8001fe7c size 264 */
static uint64_t P_8001fe7c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t * param_1 = (uint16_t *)DOA_P(a0);
    int32_t param_2 = (int32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
    int32_t param_4 = (int32_t)(a3);
    int32_t param_5 = (int32_t)(a4);
    bool bVar1;
    uint16_t * puVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    int32_t iVar5;
    uint32_t * puVar6;
    uint32_t * puVar7;
  uVar3 = (uint)*param_1;
  puVar2 = param_1 + 2;
  setCopReg(2,0,*(undefined4 *)DOA_P((param_1 + 0x22)));
  setCopReg(2,1,*(undefined4 *)DOA_P((param_1 + 0x24)));
  setCopReg(2,2,*(undefined4 *)DOA_P((param_1 + 0x26)));
  setCopReg(2,3,*(undefined4 *)DOA_P((param_1 + 0x28)));
  setCopReg(2,4,*(undefined4 *)DOA_P((param_1 + 0x2a)));
  setCopReg(2,5,*(undefined4 *)DOA_P((param_1 + 0x2c)));
  puVar7 = (uint *)DOA_P((param_1 + -0x2a));
  if (param_4 != 0) {
    puVar7 = (uint *)DOA_P((param_1 + -0x1a));
  }
  do {
    copFunction(2,0x280030);
    puVar6 = puVar7 + 0x16;
    setCopReg(2,0,*(undefined4 *)DOA_P((puVar2 + 0x4c)));
    setCopReg(2,1,*(undefined4 *)DOA_P((puVar2 + 0x4e)));
    setCopReg(2,2,*(undefined4 *)DOA_P((puVar2 + 0x50)));
    setCopReg(2,3,*(undefined4 *)DOA_P((puVar2 + 0x52)));
    setCopReg(2,4,*(undefined4 *)DOA_P((puVar2 + 0x54)));
    setCopReg(2,5,*(undefined4 *)DOA_P((puVar2 + 0x56)));
    uVar4 = getCopControlWord(2,31);
    if ((uVar4 & 0x60000) == 0) {
      copFunction(2,0x1400006);
      if (param_5 == 0) {
        iVar5 = getCopReg(2,24);
        if (0 < iVar5) goto LAB_8001ff28;
      }
      else {
        iVar5 = getCopReg(2,24);
        if (iVar5 != 0) {
LAB_8001ff28:
          uVar4 = getCopReg(2,12);
          puVar7[0x18] = uVar4;
          uVar4 = getCopReg(2,13);
          puVar7[0x1a] = uVar4;
          uVar4 = getCopReg(2,14);
          puVar7[0x1c] = uVar4;
          copFunction(2,0x158002d);
          iVar5 = getCopReg(2,7);
          puVar7 = (uint *)DOA_P((param_2 + (iVar5 >> (0xeU - param_3 & 0x1f)) * 4));
          puVar6 = (uint *)DOA_P(((uint)puVar6 & 0xffffff));
          *puVar6 = *puVar7 | 0x7000000;
          *puVar7 = (uint)puVar6;
        }
      }
    }
    bVar1 = (int)uVar3 < 2;
    uVar3 = uVar3 - 1;
    puVar2 = puVar2 + 0x2c;
    puVar7 = puVar6;
    if (bVar1) {
      return 0;
    }
  } while( true );

    return 0;
}
uint64_t P_SLUS_8001fe7c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_8001fe7c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
