#include "../doa_port.h"
/* OV00 gpu_AddShadowPolyG4 @0x800a2c6c size 244 */
static uint64_t P_800a2c6c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t * param_1 = (uint16_t *)DOA_P(a0);
    int32_t param_2 = (int32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
    int32_t param_4 = (int32_t)(a3);
    uint16_t * puVar1;
    int32_t iVar2;
    uint32_t uVar3;
    int32_t iVar4;
    uint32_t uVar5;
    uint32_t * puVar6;
    uint32_t * puVar7;
    uint32_t uVar8;
    uint32_t uVar9;
    uint32_t uVar10;
  uVar3 = (uint)*param_1;
  puVar1 = param_1 + 2;
  if (uVar3 != 0) {
    iVar2 = 0;
    if (param_4 != 0) {
      iVar2 = 0x28;
    }
    setCopReg(2,0,*(undefined4 *)DOA_P((param_1 + 0x2a)));
    setCopReg(2,1,*(undefined4 *)DOA_P((param_1 + 0x2c)));
    setCopReg(2,2,*(undefined4 *)DOA_P((param_1 + 0x2e)));
    setCopReg(2,3,*(undefined4 *)DOA_P((param_1 + 0x30)));
    setCopReg(2,4,*(undefined4 *)DOA_P((param_1 + 0x32)));
    setCopReg(2,5,*(undefined4 *)DOA_P((param_1 + 0x34)));
    do {
      copFunction(2,0x280030);
      setCopReg(2,2,*(undefined4 *)DOA_P((puVar1 + 100)));
      setCopReg(2,3,*(undefined4 *)DOA_P((puVar1 + 0x66)));
      setCopReg(2,4,*(undefined4 *)DOA_P((puVar1 + 0x68)));
      setCopReg(2,5,*(undefined4 *)DOA_P((puVar1 + 0x6a)));
      uVar5 = getCopControlWord(2,31);
      setCopReg(2,0,*(undefined4 *)DOA_P((puVar1 + 0x34)));
      setCopReg(2,1,*(undefined4 *)DOA_P((puVar1 + 0x36)));
      if ((uVar5 & 0x40000) == 0) {
        uVar8 = getCopReg(2,12);
        uVar9 = getCopReg(2,13);
        uVar5 = getCopReg(2,14);
        copFunction(2,0x180001);
        puVar7 = (uint *)DOA_P(((int)puVar1 + iVar2 & 0xffffff));
        uVar10 = getCopReg(2,14);
        puVar7[2] = uVar8;
        puVar7[4] = uVar9;
        puVar7[6] = uVar5;
        puVar7[8] = uVar10;
        copFunction(2,0x168002e);
        iVar4 = getCopReg(2,7);
        puVar6 = (uint *)DOA_P((param_2 + (iVar4 >> (0xeU - param_3 & 0x1f)) * 4));
        uVar5 = *puVar6;
        *puVar6 = (uint)puVar7 & 0xffffff;   /* hand fix: the original stores the masked 24-bit address (OT link) */
        *puVar7 = uVar5 | 0x9000000;
      }
      setCopReg(2,0,*(undefined4 *)DOA_P((puVar1 + 0x60)));
      setCopReg(2,1,*(undefined4 *)DOA_P((puVar1 + 0x62)));
      uVar3 = uVar3 - 1;
      puVar1 = puVar1 + 0x38;
    } while (uVar3 != 0);
  }
  return 0;

    return 0;
}
uint64_t P_OV00_800a2c6c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_800a2c6c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
