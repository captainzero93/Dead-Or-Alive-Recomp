#include "../doa_port.h"
/* OV00 text_DrawDigit @0x800c654c size 96 */
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_10 (*(uint8_t (*)[8])DOA_P(_esp + (-16)))
static uint64_t P_800c654c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t param_1 = (uint8_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    uint16_t param_3 = (uint16_t)(a2);
  local_10[1] = 0;
  local_10[0] = param_1 % 10 + 0x30;
  *(uint32_t *)DOA_P((param_2 + 4)) = DOA_U(local_10);
  text_DrawString(param_2,(uint8_t)param_3,param_3,(short)((ulonglong)param_1 * 0xcccccccd >> 0x20));
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800c654c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_800c654c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef text_DrawString
#undef local_10
