#include "../doa_port.h"
/* SLUS gte_read_rot_matrix_8001effc @0x8001effc size 72 */
static uint64_t P_8001effc_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t * param_1 = (uint32_t *)DOA_P(a0);
    uint32_t uVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uint32_t uVar5;
  uVar1 = getCopControlWord(2,0);
  uVar2 = getCopControlWord(2,1);
  uVar3 = getCopControlWord(2,2);
  uVar4 = getCopControlWord(2,3);
  uVar5 = getCopControlWord(2,4);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  param_1[4] = uVar5;
  uVar1 = getCopControlWord(2,5);
  uVar2 = getCopControlWord(2,6);
  uVar3 = getCopControlWord(2,7);
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  return 0;

    return 0;
}
uint64_t P_SLUS_8001effc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_8001effc_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
