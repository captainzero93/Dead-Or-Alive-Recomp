#include "../doa_port.h"
/* SLUS gte_rtps_single_return_flag_8001f91c @0x8001f91c size 44 */
static uint64_t P_8001f91c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t * param_1 = (uint32_t *)DOA_P(a0);
    uint32_t * param_2 = (uint32_t *)DOA_P(a1);
    uint32_t * param_3 = (uint32_t *)DOA_P(a2);
    uint32_t * param_4 = (uint32_t *)DOA_P(a3);
    int32_t iVar1;
    uint32_t uVar2;
  setCopReg(2,0,*param_1);
  setCopReg(2,1,param_1[1]);
  copFunction(2,0x180001);
  uVar2 = getCopReg(2,14);
  *param_2 = uVar2;
  uVar2 = getCopReg(2,8);
  *param_3 = uVar2;
  uVar2 = getCopControlWord(2,31);
  iVar1 = getCopReg(2,19);
  *param_4 = uVar2;
  return DOA_RET(iVar1 >> 2);

    return 0;
}
uint64_t P_SLUS_8001f91c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_8001f91c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
