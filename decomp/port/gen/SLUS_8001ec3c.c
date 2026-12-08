#include "../doa_port.h"
/* SLUS MulMatrix0 @0x8001ec3c size 268 */
static uint64_t P_8001ec3c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t * param_1 = (uint32_t *)DOA_P(a0);
    uint16_t * param_2 = (uint16_t *)DOA_P(a1);
    uint32_t * param_3 = (uint32_t *)DOA_P(a2);
    uint32_t uVar1;
    int32_t iVar2;
    uint32_t uVar3;
    int32_t iVar4;
    uint32_t uVar5;
    int32_t iVar6;
  setCopControlWord(2,0,*param_1);
  setCopControlWord(2,1,param_1[1]);
  setCopControlWord(2,2,param_1[2]);
  setCopControlWord(2,3,param_1[3]);
  setCopControlWord(2,4,param_1[4]);
  setCopReg(2,0,(uint)*param_2 | *(uint *)DOA_P((param_2 + 2)) & 0xffff0000);
  setCopReg(2,1,*(undefined4 *)DOA_P((param_2 + 6)));
  copFunction(2,0x486012);
  uVar1 = getCopReg(2,9);
  iVar2 = getCopReg(2,10);
  uVar3 = getCopReg(2,11);
  setCopReg(2,0,(uint)param_2[1] | *(int *)DOA_P((param_2 + 4)) << 0x10);
  setCopReg(2,1,(int)(short)param_2[7]);
  copFunction(2,0x486012);
  iVar4 = getCopReg(2,9);
  uVar5 = getCopReg(2,10);
  iVar6 = getCopReg(2,11);
  setCopReg(2,0,(uint)param_2[2] | *(uint *)DOA_P((param_2 + 4)) & 0xffff0000);
  setCopReg(2,1,*(undefined4 *)DOA_P((param_2 + 8)));
  copFunction(2,0x486012);
  *param_3 = iVar4 << 0x10 | uVar1 & 0xffff;
  param_3[3] = iVar6 << 0x10 | uVar3 & 0xffff;
  uVar1 = getCopReg(2,9);
  iVar4 = getCopReg(2,10);
  param_3[1] = uVar1 & 0xffff | iVar2 << 0x10;
  param_3[2] = iVar4 << 0x10 | uVar5 & 0xffff;
  uVar1 = getCopReg(2,11);
  param_3[4] = uVar1;
  return DOA_RET(param_3);

    return 0;
}
uint64_t P_SLUS_8001ec3c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_8001ec3c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
