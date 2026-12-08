#include "../doa_port.h"
/* SLUS gte_mvmva_rt_vec_negate_y_store_8003a350 @0x8003a350 size 68 */
static uint64_t P_8003a350_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t * param_4 = (uint32_t *)DOA_P(a3);
    int32_t * param_5 = (int32_t *)DOA_P(a4);
    uint32_t * param_6 = (uint32_t *)DOA_P(a5);
    uint32_t uVar1;
    int32_t iVar2;
  setCopReg(2,0,param_2 * -0x10000 | param_1 & 0xffff);
  setCopReg(2,1,param_3);
  copFunction(2,0x480012);
  uVar1 = getCopReg(2,25);
  *param_4 = uVar1;
  iVar2 = getCopReg(2,26);
  uVar1 = getCopReg(2,27);
  *param_6 = uVar1;
  *param_5 = -iVar2;
  return 0;

    return 0;
}
uint64_t P_SLUS_8003a350(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_8003a350_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
