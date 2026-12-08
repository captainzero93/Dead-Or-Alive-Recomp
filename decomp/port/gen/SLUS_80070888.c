#include "../doa_port.h"
/* SLUS shift_left_4_clamp_to_0x7f_at_0x80_field_80070888 @0x80070888 size 48 */
static uint64_t P_80070888_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int16_t param_1 = (int16_t)(a0);
    int16_t sVar1;
  sVar1 = (short)((int)param_1 << 4);
  if (((int)param_1 << 0x14) >> 0x10 == 0x80) {
    sVar1 = 0x7f;
  }
  return DOA_RET((int)sVar1);

    return 0;
}
uint64_t P_SLUS_80070888(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_80070888_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
