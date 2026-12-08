#include "../doa_port.h"
/* SLUS gte_gpf_blend_two_rgb_bytes_8001ebbc @0x8001ebbc size 124 */
static uint64_t P_8001ebbc_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t * param_1 = (uint8_t *)DOA_P(a0);
    uint8_t * param_2 = (uint8_t *)DOA_P(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
    uint8_t * param_5 = (uint8_t *)DOA_P(a4);
    uint32_t uVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
  setCopReg(2,8,param_3);
  setCopReg(2,9,(uint)*param_1);
  setCopReg(2,10,(uint)param_1[1]);
  setCopReg(2,11,(uint)param_1[2]);
  copFunction(2,0x190003d);
  uVar1 = getCopReg(2,31);
  setCopReg(2,8,param_4);
  setCopReg(2,9,(uint)*param_2);
  setCopReg(2,10,(uint)param_2[1]);
  setCopReg(2,11,(uint)param_2[2]);
  copFunction(2,0x1a0003e);
  iVar2 = getCopReg(2,25);
  iVar3 = getCopReg(2,26);
  iVar4 = getCopReg(2,27);
  *param_5 = (uint8_t)(iVar2 >> 0xc);
  param_5[1] = (uint8_t)(iVar3 >> 0xc);
  param_5[2] = (uint8_t)(iVar4 >> 0xc);
  return DOA_RET(uVar1);

    return 0;
}
uint64_t P_SLUS_8001ebbc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_8001ebbc_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
