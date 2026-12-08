#include "../doa_port.h"
/* SLUS SquareRoot0 @0x8001e91c size 124 */
#define tbl_sqrt_lookup DOA_G(uint8_t, 0x8003bc8cu)
static uint64_t P_8001e91c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    uint32_t uVar1;
    int32_t iVar2;
  setCopReg(2,30,param_1);
  uVar1 = getCopReg(2,31);
  if (uVar1 == 0x20) {
    return 0;
  }
  uVar1 = uVar1 & 0xfffffffe;
  if ((int)(uVar1 - 0x18) < 0) {
    iVar2 = param_1 >> (0x18 - uVar1 & 0x1f);
  }
  else {
    iVar2 = param_1 << (uVar1 - 0x18 & 0x1f);
  }
  return DOA_RET((uint)((int)*(short *)DOA_P((&tbl_sqrt_lookup + (iVar2 + -0x40) * 2)) << ((int)(0x1f - uVar1) >> 1 & 0x1fU)) >> 0xc);

    return 0;
}
uint64_t P_SLUS_8001e91c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_8001e91c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef tbl_sqrt_lookup
