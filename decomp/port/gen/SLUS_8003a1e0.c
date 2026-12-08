#include "../doa_port.h"
/* SLUS gte_read_trans_negate_y_8003a1e0 @0x8003a1e0 size 32 */
static uint64_t P_8003a1e0_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t * param_1 = (uint32_t *)DOA_P(a0);
    uint32_t uVar1;
    int32_t iVar2;
    uint32_t uVar3;
  uVar1 = getCopControlWord(2,5);
  iVar2 = getCopControlWord(2,6);
  uVar3 = getCopControlWord(2,7);
  *param_1 = uVar1;
  param_1[1] = -iVar2;
  param_1[2] = uVar3;
  return 0;

    return 0;
}
uint64_t P_SLUS_8003a1e0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_8003a1e0_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
