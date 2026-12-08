#include "../doa_port.h"
/* OV00 gte_SetTransIdentity_2 @0x800aceb8 size 48 */
static uint64_t P_800aceb8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
  setCopControlWord(2,5,param_1);
  setCopControlWord(2,6,-param_2);
  setCopControlWord(2,7,param_3);
  setCopControlWord(2,0,0x1000);
  setCopControlWord(2,1,0);
  setCopControlWord(2,2,0x1000);
  setCopControlWord(2,3,0);
  setCopControlWord(2,4,0x1000);
  return 0;

    return 0;
}
uint64_t P_OV00_800aceb8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_800aceb8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
