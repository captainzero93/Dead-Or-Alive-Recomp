#include "../doa_port.h"
/* SLUS SetTransMatrix @0x8001f55c size 32 */
static uint64_t P_8001f55c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
  setCopControlWord(2,5,*(undefined4 *)DOA_P((param_1 + 0x14)));
  setCopControlWord(2,6,*(undefined4 *)DOA_P((param_1 + 0x18)));
  setCopControlWord(2,7,*(undefined4 *)DOA_P((param_1 + 0x1c)));
  return 0;

    return 0;
}
uint64_t P_SLUS_8001f55c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_8001f55c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
