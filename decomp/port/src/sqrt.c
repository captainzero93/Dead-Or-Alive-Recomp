/* sqrt: readable C for the tested sqrt functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "sqrt.h"

/* sqrt_lzcs_normalize_tbl_sqrt_lookup_80011e24 @0x80011e24 (SLUS, 104 bytes)
 * GTE LZCS/LZCR count, normalize, tbl_sqrt_lookup[n-0x40] << ((31-lz)>>1) >> 12; called only from OV00 */
uint32_t (sqrt_lzcs_normalize_tbl_sqrt_lookup_80011e24)(int32_t param_1)
{
    uint32_t uVar1;
    int32_t iVar2;
  setCopReg(2,0xf000,param_1);
  uVar1 = getCopReg(2,0xf800);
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
  return DOA_U((uint)((int)*(short *)DOA_P((&tbl_sqrt_lookup + (iVar2 + -0x40) * 2)) << ((int)(0x1f - uVar1) >> 1 & 0x1fU)) >> 0xc);
}
