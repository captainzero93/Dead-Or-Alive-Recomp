#include "../doa_port.h"
/* SLUS SetBackColor @0x8001f6bc size 32 */
static uint64_t P_8001f6bc_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
  setCopControlWord(2,21,param_1 << 4);
  setCopControlWord(2,22,param_2 << 4);
  setCopControlWord(2,23,param_3 << 4);
  return 0;

    return 0;
}
uint64_t P_SLUS_8001f6bc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_8001f6bc_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
