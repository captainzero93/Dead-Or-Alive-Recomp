#include "../doa_port.h"
/* OV00 gte_BuildLightMatrix @0x800a881c size 216 */
static uint64_t P_800a881c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t * param_1 = (uint16_t *)DOA_P(a0);
    uint32_t uVar1;
    uint32_t uVar2;
    int32_t iVar3;
    uint32_t uVar4;
    int32_t iVar5;
    uint32_t uVar6;
    int32_t iVar7;
    uint32_t uVar8;
    int32_t iVar9;
  setCopReg(2,0,(uint)*param_1 | *(uint *)DOA_P((param_1 + 2)) & 0xffff0000);
  setCopReg(2,1,*(undefined4 *)DOA_P((param_1 + 6)));
  copFunction(2,0x486012);
  setCopReg(2,0,(uint)param_1[1] | *(int *)DOA_P((param_1 + 4)) << 0x10);
  setCopReg(2,1,(int)(short)param_1[7]);
  uVar4 = getCopReg(2,9);
  iVar5 = getCopReg(2,10);
  uVar6 = getCopReg(2,11);
  copFunction(2,0x486012);
  setCopReg(2,0,(uint)param_1[2] | *(uint *)DOA_P((param_1 + 4)) & 0xffff0000);
  setCopReg(2,1,*(undefined4 *)DOA_P((param_1 + 8)));
  iVar7 = getCopReg(2,9);
  uVar8 = getCopReg(2,10);
  iVar9 = getCopReg(2,11);
  copFunction(2,0x486012);
  uVar2 = getCopReg(2,9);
  iVar3 = getCopReg(2,10);
  uVar1 = getCopReg(2,11);
  setCopControlWord(2,8,iVar7 << 0x10 | uVar4 & 0xffff);
  setCopControlWord(2,9,uVar2 & 0xffff | iVar5 << 0x10);
  setCopControlWord(2,10,iVar3 << 0x10 | uVar8 & 0xffff);
  setCopControlWord(2,11,iVar9 << 0x10 | uVar6 & 0xffff);
  setCopControlWord(2,12,uVar1);
  return DOA_RET(CONCAT44(0xffff0000,uVar1));

    return 0;
}
uint64_t P_OV00_800a881c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_800a881c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
