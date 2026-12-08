#include "../doa_port.h"
/* SLUS gte_load_transposed_short_matrix_zero_tr_mvmva_80011e94 @0x80011e94 size 164 */
static uint64_t P_80011e94_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t * param_1 = (uint16_t *)DOA_P(a0);
    uint32_t * param_2 = (uint32_t *)DOA_P(a1);
    uint32_t * param_3 = (uint32_t *)DOA_P(a2);
    uint32_t uVar1;
    uint32_t uVar2;
  setCopControlWord(2,0,CONCAT22(param_1[3],*param_1));
  setCopControlWord(2,1,CONCAT22(param_1[1],param_1[6]));
  setCopControlWord(2,2,CONCAT22(param_1[7],param_1[4]));
  setCopControlWord(2,3,CONCAT22(param_1[5],param_1[2]));
  setCopControlWord(2,4,(uint)(ushort)param_1[8]);
  setCopControlWord(2,5,0);
  setCopControlWord(2,6,0);
  setCopControlWord(2,7,0);
  setCopReg(2,0,param_2[1] << 0x10 | *param_2 & 0xffff);
  setCopReg(2,1,param_2[2]);
  copFunction(2,0x480012);
  uVar1 = getCopReg(2,25);
  *param_3 = uVar1;
  uVar2 = getCopReg(2,26);
  uVar1 = getCopReg(2,27);
  param_3[2] = uVar1;
  param_3[1] = uVar2;
  return 0;

    return 0;
}
uint64_t P_SLUS_80011e94(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_80011e94_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
