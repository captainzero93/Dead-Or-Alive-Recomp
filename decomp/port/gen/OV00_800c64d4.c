#include "../doa_port.h"
/* OV00 clamp_99_split_two_ascii_digits_call_helper_800c64d4 @0x800c64d4 size 120 */
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_10 (*(uint8_t *)DOA_P(_esp + (-16)))
#define local_f (*(uint8_t *)DOA_P(_esp + (-15)))
#define local_e (*(uint8_t *)DOA_P(_esp + (-14)))
static uint64_t P_800c64d4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t param_1 = (uint8_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    uint16_t param_3 = (uint16_t)(a2);
  if (99 < param_1) {
    param_1 = 99;
  }
  local_e = 0;
  local_10 = param_1 / 10 + 0x30;
  local_f = param_1 % 10 + 0x30;
  *(uint32_t *)DOA_P((param_2 + 4)) = DOA_U(&local_10);
  text_DrawString(param_2,(uint8_t)param_3,a2,(uint32_t)((ulonglong)param_1 * 0xcccccccd >> 0x20));
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800c64d4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_800c64d4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef text_DrawString
#undef local_10
#undef local_f
#undef local_e
