#include "../doa_port.h"
/* SLUS gte_rot_matrix_by_table_angle_b_8003a4d8 @0x8003a4d8 size 172 */
#define tbl_rotmatrix_cos_sin DOA_G(uint8_t, 0x8003c12cu)
static uint64_t P_8003a4d8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    uint32_t uVar1;
    int32_t iVar2;
    uint32_t uVar3;
    int32_t iVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    int32_t iVar7;
    uint32_t uVar8;
  uVar5 = getCopControlWord(2,1);
  uVar6 = getCopControlWord(2,2);
  uVar1 = *(uint *)DOA_P((&tbl_rotmatrix_cos_sin + (-param_1 & 0xfffU) * 4));
  setCopReg(2,0,uVar1);
  setCopReg(2,1,0);
  copFunction(2,0x486012);
  iVar2 = getCopReg(2,9);
  uVar3 = getCopReg(2,10);
  iVar4 = getCopReg(2,11);
  setCopReg(2,0,uVar1 * -0x10000 | uVar1 >> 0x10);
  copFunction(2,0x486012);
  uVar1 = getCopReg(2,9);
  iVar7 = getCopReg(2,10);
  uVar8 = getCopReg(2,11);
  setCopControlWord(2,0,uVar1 & 0xffff | iVar2 << 0x10);
  setCopControlWord(2,1,uVar5 & 0xffff | iVar7 << 0x10);
  setCopControlWord(2,2,uVar3 & 0xffff | uVar6 & 0xffff0000);
  setCopControlWord(2,3,uVar8 & 0xffff | iVar4 << 0x10);
  return 0;

    return 0;
}
uint64_t P_SLUS_8003a4d8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_8003a4d8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef tbl_rotmatrix_cos_sin
