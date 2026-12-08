#include "../doa_port.h"
/* SLUS ApplyMatrixLV @0x8001ed4c size 352 */
static uint64_t P_8001ed4c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t * param_1 = (uint32_t *)DOA_P(a0);
    uint32_t * param_2 = (uint32_t *)DOA_P(a1);
    int32_t * param_3 = (int32_t *)DOA_P(a2);
    uint32_t uVar1;
    int32_t iVar2;
    uint32_t uVar3;
    int32_t iVar4;
    uint32_t uVar5;
    int32_t iVar6;
    int32_t iVar7;
    int32_t iVar8;
    int32_t iVar9;
  setCopControlWord(2,0,*param_1);
  setCopControlWord(2,1,param_1[1]);
  setCopControlWord(2,2,param_1[2]);
  setCopControlWord(2,3,param_1[3]);
  setCopControlWord(2,4,param_1[4]);
  uVar1 = *param_2;
  uVar3 = param_2[1];
  uVar5 = param_2[2];
  if ((int)uVar1 < 0) {
    iVar7 = -((int)-uVar1 >> 0xf);
    uVar1 = -(-uVar1 & 0x7fff);
  }
  else {
    iVar7 = (int)uVar1 >> 0xf;
    uVar1 = uVar1 & 0x7fff;
  }
  if ((int)uVar3 < 0) {
    iVar8 = -((int)-uVar3 >> 0xf);
    uVar3 = -(-uVar3 & 0x7fff);
  }
  else {
    iVar8 = (int)uVar3 >> 0xf;
    uVar3 = uVar3 & 0x7fff;
  }
  if ((int)uVar5 < 0) {
    iVar9 = -((int)-uVar5 >> 0xf);
    uVar5 = -(-uVar5 & 0x7fff);
  }
  else {
    iVar9 = (int)uVar5 >> 0xf;
    uVar5 = uVar5 & 0x7fff;
  }
  setCopReg(2,9,iVar7);
  setCopReg(2,10,iVar8);
  setCopReg(2,11,iVar9);
  copFunction(2,0x41e012);
  iVar7 = getCopReg(2,25);
  iVar8 = getCopReg(2,26);
  iVar9 = getCopReg(2,27);
  setCopReg(2,9,uVar1);
  setCopReg(2,10,uVar3);
  setCopReg(2,11,uVar5);
  copFunction(2,0x49e012);
  if (iVar7 < 0) {
    iVar7 = iVar7 * 8;
  }
  else {
    iVar7 = iVar7 << 3;
  }
  if (iVar8 < 0) {
    iVar8 = iVar8 * 8;
  }
  else {
    iVar8 = iVar8 << 3;
  }
  if (iVar9 < 0) {
    iVar9 = iVar9 * 8;
  }
  else {
    iVar9 = iVar9 << 3;
  }
  iVar2 = getCopReg(2,25);
  iVar4 = getCopReg(2,26);
  iVar6 = getCopReg(2,27);
  *param_3 = iVar2 + iVar7;
  param_3[1] = iVar4 + iVar8;
  param_3[2] = iVar6 + iVar9;
  return DOA_RET(param_3);

    return 0;
}
uint64_t P_SLUS_8001ed4c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_8001ed4c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
