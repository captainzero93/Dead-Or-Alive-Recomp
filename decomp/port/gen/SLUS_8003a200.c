#include "../doa_port.h"
/* SLUS gte_set_identity_rot_zero_trans_8003a200 @0x8003a200 size 44 */
static uint64_t P_8003a200_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
  setCopControlWord(2,5,0);
  setCopControlWord(2,6,0);
  setCopControlWord(2,7,0);
  setCopControlWord(2,0,0x1000);
  setCopControlWord(2,1,0);
  setCopControlWord(2,2,0x1000);
  setCopControlWord(2,3,0);
  setCopControlWord(2,4,0x1000);
  return 0;

    return 0;
}
uint64_t P_SLUS_8003a200(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_8003a200_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
