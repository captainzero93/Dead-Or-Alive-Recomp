#include "../doa_port.h"
/* OV00 gpu_CalcQuadScreenXY @0x800e5350 size 76 */
static uint64_t P_800e5350_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    uint32_t * param_2 = (uint32_t *)DOA_P(a1);
    uint32_t uVar1;
  setCopReg(2,0,*(undefined4 *)DOA_P((param_1 + 0x68)));
  setCopReg(2,1,*(undefined4 *)DOA_P((param_1 + 0x6c)));
  copFunction(2,0x180001);
  setCopReg(2,6,0x2c808080);
  setCopReg(2,0,*(undefined4 *)DOA_P((param_1 + 0x70)));
  setCopReg(2,1,*(undefined4 *)DOA_P((param_1 + 0x74)));
  copFunction(2,0xe80413);
  uVar1 = getCopReg(2,22);
  *param_2 = uVar1;
  return 0;

    return 0;
}
uint64_t P_OV00_800e5350(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_800e5350_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
