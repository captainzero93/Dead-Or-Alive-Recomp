#include "../doa_port.h"
/* OV02 opt_DrawButtonHint @0x8009ed38 size 472 */
#define s_button_hint_b DOA_G(uint8_t, 0x8009498cu)
#define PTR_s_CHANGE_FIELDS_800a17a4 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800a17a4u)))
#define s_button_hint_c DOA_G(uint8_t, 0x80094990u)
#define g_gs_screen_w DOA_G(int32_t, 0x80049eb4u)
#define s_button_hint_a DOA_G(uint8_t, 0x80094988u)
#define g_gs_screen_h DOA_G(int32_t, 0x80049eb8u)
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_38 (*(int16_t *)DOA_P(_esp + (-56)))
#define local_36 (*(int16_t *)DOA_P(_esp + (-54)))
#define local_34__raw (*(uint32_t *)DOA_P(_esp + (-52)))
#define local_30 (*(int16_t *)DOA_P(_esp + (-48)))
#define local_28 (*(int16_t *)DOA_P(_esp + (-40)))
#define local_26 (*(int16_t *)DOA_P(_esp + (-38)))
#define local_24__raw (*(uint32_t *)DOA_P(_esp + (-36)))
#define local_20 (*(int16_t *)DOA_P(_esp + (-32)))
static uint64_t P_8009ed38_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    int16_t param_2 = (int16_t)(a1);
    int16_t param_3 = (int16_t)(a2);
    int16_t param_4 = (int16_t)(a3);
    int16_t * psVar1;
    int16_t sVar2;
  if (param_2 == 0x1000) {
    local_34__raw = DOA_U(&s_button_hint_a);
    local_38 = 0x26 - (short)(g_gs_screen_w / 2);
    local_30 = 2;
    local_36 = (param_3 + -7) - (short)(g_gs_screen_h / 2);
    text_DrawString(&local_38,3,local_36,param_4);
    psVar1 = &local_28;
    local_24__raw = DOA_U(&s_button_hint_b);
    local_28 = 0x26 - (short)(g_gs_screen_w / 2);
    local_20 = 2;
    sVar2 = (param_3 + 7) - (short)(g_gs_screen_h / 2);
    local_26 = sVar2;
  }
  else {
    psVar1 = &local_38;
    local_34__raw = DOA_U(&s_button_hint_c);
    local_30 = 2;
    sVar2 = (short)(g_gs_screen_w / 2);
    local_38 = 0x20 - sVar2;
    local_36 = param_3 - (short)(g_gs_screen_h / 2);
  }
  text_DrawString(psVar1,3,sVar2,param_4);
  sVar2 = (short)(g_gs_screen_w / 2);
  local_38 = 0x38 - sVar2;
  local_36 = param_3 - (short)(g_gs_screen_h / 2);
  local_34__raw = DOA_U((((uint32_t *)DOA_P(0x800a17a4u)))[param_1 & 0xff]);
  local_30 = 3;
  text_DrawString(&local_38,3,sVar2,param_4);
  return 0;

    return 0;
}
uint64_t P_OV02_8009ed38(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 72;
    uint64_t r = P_8009ed38_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_button_hint_b
#undef PTR_s_CHANGE_FIELDS_800a17a4
#undef s_button_hint_c
#undef g_gs_screen_w
#undef s_button_hint_a
#undef g_gs_screen_h
#undef text_DrawString
#undef local_38
#undef local_36
#undef local_34__raw
#undef local_30
#undef local_28
#undef local_26
#undef local_24__raw
#undef local_20
