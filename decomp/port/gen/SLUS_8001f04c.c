#include "../doa_port.h"
/* SLUS gte_mvmva_rt_vec_return_param_8001f04c @0x8001f04c size 236 */
static uint64_t P_8001f04c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t * param_1 = (uint32_t *)DOA_P(a0);
    uint32_t uVar1;
    int32_t iVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    int32_t iVar5;
    uint32_t uVar6;
    int32_t iVar7;
    uint32_t uVar8;
    int32_t iVar9;
  setCopReg(2,0,*param_1 & 0xffff | param_1[1] & 0xffff0000);
  setCopReg(2,1,param_1[3]);
  copFunction(2,0x486012);
  uVar4 = getCopReg(2,9);
  iVar5 = getCopReg(2,10);
  uVar6 = getCopReg(2,11);
  setCopReg(2,0,(uint)*(ushort *)DOA_P(((int)param_1 + 2)) | param_1[2] << 0x10);
  setCopReg(2,1,(int)*(short *)DOA_P(((int)param_1 + 0xe)));
  copFunction(2,0x486012);
  iVar7 = getCopReg(2,9);
  uVar8 = getCopReg(2,10);
  iVar9 = getCopReg(2,11);
  setCopReg(2,0,(uint)(ushort)param_1[1] | param_1[2] & 0xffff0000);
  setCopReg(2,1,param_1[4]);
  copFunction(2,0x486012);
  uVar1 = getCopReg(2,9);
  iVar2 = getCopReg(2,10);
  uVar3 = getCopReg(2,11);
  setCopControlWord(2,0,iVar7 << 0x10 | uVar4 & 0xffff);
  setCopControlWord(2,3,iVar9 << 0x10 | uVar6 & 0xffff);
  setCopControlWord(2,1,uVar1 & 0xffff | iVar5 << 0x10);
  setCopControlWord(2,2,iVar2 << 0x10 | uVar8 & 0xffff);
  setCopControlWord(2,4,uVar3);
  return DOA_RET(param_1);

    return 0;
}
uint64_t P_SLUS_8001f04c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_8001f04c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
