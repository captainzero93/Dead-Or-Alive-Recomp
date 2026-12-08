#include "../doa_port.h"
/* SLUS gte_gpf_scale_vectors_add_base_loop_800120ac @0x800120ac size 124 */
static uint64_t P_800120ac_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t * param_1 = (uint32_t *)DOA_P(a0);
    int16_t * param_2 = (int16_t *)DOA_P(a1);
    uint32_t * param_3 = (uint32_t *)DOA_P(a2);
    int32_t param_4 = (int32_t)(a3);
    uint32_t param_5 = (uint32_t)(a4);
    int16_t sVar1;
    uint32_t uVar2;
    uint32_t * puVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint32_t uVar6;
  puVar3 = param_3 + param_4 * 2;
  setCopReg(2,8,param_5);
  do {
    setCopReg(2,9,*param_3 & 0xffff);
    setCopReg(2,10,(int)*param_3 >> 0x10);
    setCopReg(2,11,(int)(short)param_3[1]);
    uVar2 = *param_1;
    sVar1 = *(short *)DOA_P((param_1 + 1));
    copFunction(2,0x198003d);
    param_3 = param_3 + 2;
    param_1 = param_1 + 2;
    uVar4 = getCopReg(2,9);
    uVar5 = getCopReg(2,10);
    uVar6 = getCopReg(2,11);
    *param_2 = (short)uVar2 + (short)uVar4;
    param_2[1] = (short)((uint)uVar2 >> 0x10) + (short)uVar5;
    param_2[2] = sVar1 + (short)uVar6;
    param_2 = param_2 + 4;
  } while (param_3 != puVar3);
  return 0;

    return 0;
}
uint64_t P_SLUS_800120ac(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_800120ac_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
