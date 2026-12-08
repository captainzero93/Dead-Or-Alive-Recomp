#include "../doa_port.h"
/* SLUS gte_rotate_matrix_by_three_vectors_8003a2b0 @0x8003a2b0 size 140 */
static uint64_t P_8003a2b0_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t uVar1;
    int32_t iVar2;
    uint32_t uVar3;
    int32_t iVar4;
    uint32_t uVar5;
    int32_t iVar6;
    uint32_t uVar7;
    int32_t iVar8;
    uint32_t uVar9;
  setCopReg(2,0,param_1 & 0xffff);
  setCopReg(2,1,0);
  copFunction(2,0x486012);
  uVar1 = getCopReg(2,9);
  iVar2 = getCopReg(2,10);
  uVar3 = getCopReg(2,11);
  setCopReg(2,0,param_2 << 0x10);
  copFunction(2,0x486012);
  iVar4 = getCopReg(2,9);
  uVar5 = getCopReg(2,10);
  iVar6 = getCopReg(2,11);
  setCopReg(2,0,0);
  setCopReg(2,1,param_3 & 0xffff);
  copFunction(2,0x486012);
  uVar7 = getCopReg(2,9);
  iVar8 = getCopReg(2,10);
  uVar9 = getCopReg(2,11);
  setCopControlWord(2,0,uVar1 & 0xffff | iVar4 << 0x10);
  setCopControlWord(2,1,uVar7 & 0xffff | iVar2 << 0x10);
  setCopControlWord(2,2,uVar5 & 0xffff | iVar8 << 0x10);
  setCopControlWord(2,3,uVar3 & 0xffff | iVar6 << 0x10);
  setCopControlWord(2,4,uVar9);
  return 0;

    return 0;
}
uint64_t P_SLUS_8003a2b0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_8003a2b0_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
