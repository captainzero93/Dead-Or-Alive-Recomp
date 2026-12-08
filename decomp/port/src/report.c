/* report: readable C for the tested report functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "report.h"

/* write_n_decimal_digits_into_buffer_nul_terminated_8007f638 @0x8007f638 (SLUS, 244 bytes)
 * divisor loop, /10, +'0', param_1[param_3]=0 */
uint32_t (write_n_decimal_digits_into_buffer_nul_terminated_8007f638)(uint8_t * param_1, int32_t param_2, int32_t param_3)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
    uint8_t * pcVar4;
  iVar3 = 1;
  iVar2 = 0;
  if (0 < param_3 + -1) {
    iVar1 = 4;
    do {
      iVar1 = iVar1 + iVar3;
      iVar3 = iVar1 * 2;
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 * 8;
    } while (iVar2 < param_3 + -1);
  }
  if (0 < param_3) {
    pcVar4 = param_1;
    do {
      if (iVar3 == 0) break;
      iVar2 = doa_divs(param_2, iVar3);
      iVar3 = iVar3 / 10;
      *pcVar4 = (uint8_t)iVar2 + (uint8_t)(iVar2 / 10) * -10 + '0';
      pcVar4 = pcVar4 + 1;
    } while ((int)pcVar4 < (int)(param_1 + param_3));
  }
  param_1[param_3] = '\0';
  return DOA_U(param_1);
}

/* copy_g_clear_rect_index_to_g_report_wipe_index_800810a4 @0x800810a4 (SLUS, 24 bytes)
 * g_report_wipe_index = g_clear_rect_index */
void (copy_g_clear_rect_index_to_g_report_wipe_index_800810a4)(void)
{
  g_report_wipe_index = g_clear_rect_index;
}
