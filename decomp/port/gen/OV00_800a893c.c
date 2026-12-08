#include "../doa_port.h"
/* OV00 gte_MulMatrixLoad @0x800a893c size 276 */
static uint64_t P_800a893c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t * param_1 = (uint32_t *)DOA_P(a0);
    uint32_t uVar1;
    int32_t iVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    int32_t iVar6;
    uint32_t uVar7;
    uint32_t uVar8;
    int32_t iVar9;
    uint32_t uVar10;
    int32_t iVar11;
  setCopReg(2,9,param_1[5]);
  setCopReg(2,10,param_1[6]);
  setCopReg(2,11,param_1[7]);
  copFunction(2,0x498012);
  uVar3 = getCopReg(2,25);
  uVar5 = getCopReg(2,26);
  uVar7 = getCopReg(2,27);
  setCopControlWord(2,5,uVar3);
  setCopControlWord(2,6,uVar5);
  setCopControlWord(2,7,uVar7);
  setCopReg(2,0,*param_1 & 0xffff | param_1[1] & 0xffff0000);
  setCopReg(2,1,param_1[3]);
  copFunction(2,0x486012);
  uVar4 = getCopReg(2,9);
  iVar6 = getCopReg(2,10);
  uVar8 = getCopReg(2,11);
  setCopReg(2,0,(uint)*(ushort *)DOA_P(((int)param_1 + 2)) | param_1[2] << 0x10);
  setCopReg(2,1,(int)*(short *)DOA_P(((int)param_1 + 0xe)));
  copFunction(2,0x486012);
  iVar9 = getCopReg(2,9);
  uVar10 = getCopReg(2,10);
  iVar11 = getCopReg(2,11);
  setCopReg(2,0,(uint)(ushort)param_1[1] | param_1[2] & 0xffff0000);
  setCopReg(2,1,param_1[4]);
  copFunction(2,0x486012);
  uVar1 = getCopReg(2,9);
  iVar2 = getCopReg(2,10);
  uVar3 = getCopReg(2,11);
  setCopControlWord(2,0,iVar9 << 0x10 | uVar4 & 0xffff);
  setCopControlWord(2,3,iVar11 << 0x10 | uVar8 & 0xffff);
  setCopControlWord(2,1,uVar1 & 0xffff | iVar6 << 0x10);
  setCopControlWord(2,2,iVar2 << 0x10 | uVar10 & 0xffff);
  setCopControlWord(2,4,uVar3);
  return DOA_RET(param_1);

    return 0;
}
uint64_t P_OV00_800a893c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_800a893c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
