#include "../doa_port.h"
/* OV02 opt_DrawMainMenu @0x80094ccc size 532 */
#define s_Dead_or_Alive_800a04d0 (*(uint8_t (*)[16])0x800a04d0u)
#define g_menu_title_color DOA_G(uint16_t, 0x800a1850u)
#define s_Option_Menu_800a051c (*(uint8_t (*)[13])0x800a051cu)
#define s_RANDOM_800a0a02 (*(uint8_t (*)[7])0x800a0a02u)
#define PTR_s_BASS_1_800a0f80 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800a0f80u)))
#define g_menu_cursor_color DOA_G(uint16_t, 0x800a1b2eu)
#define g_menu_title_x DOA_G(uint16_t, 0x800a1848u)
#define g_gs_screen_w DOA_G(int32_t, 0x80049eb4u)
#define g_menu_title_y DOA_G(uint16_t, 0x800a184au)
#define g_menu_title_text DOA_G(int32_t, 0x800a184cu)
static code *const opt_DrawConfirmExitFooter_2 __attribute__((unused)) = (code *)(uintptr_t)0x8009f364u;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define opt_DrawConfirmExitFooter_2(...) DOA_CALL(0x8009f364u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_80094ccc_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int16_t param_1 = (int16_t)(a0);
    uint16_t param_2 = (uint16_t)(a1);
    int16_t param_3 = (int16_t)(a2);
    int16_t param_4 = (int16_t)(a3);
    int32_t uVar1;
    int32_t iVar2;
  iVar2 = 5;
  g_menu_title_y = 0xff40;
  g_menu_title_color = 3;
  g_menu_title_text = DOA_U(s_Option_Menu_800a051c);
  g_menu_title_x = 0x7c - (short)(g_gs_screen_w / 2);
  text_DrawString(&g_menu_title_x,5,param_3,param_4);
  g_menu_title_x = 0xff80;
  g_menu_title_y = -0x90;
  do {
    g_menu_title_color = 3;
    if ((int)(short)iVar2 == param_1 + 5) {
      g_menu_title_color = g_menu_cursor_color;
    }
    g_menu_title_text = DOA_U(s_Dead_or_Alive_800a04d0 + (short)iVar2 * 0x13);
    text_DrawString(&g_menu_title_x,2,param_3,param_4);
    iVar2 = iVar2 + 1;
    g_menu_title_y = g_menu_title_y + 0x18;
  } while (iVar2 * 0x10000 >> 0x10 < 0xd);
  g_menu_title_x = 0x20;
  g_menu_title_y = 0;
  g_menu_title_color = 3;
  if (param_1 == 6) {
    g_menu_title_color = g_menu_cursor_color;
  }
  if (param_2 < 0x16) {
    g_menu_title_text = (((uint32_t *)DOA_P(0x800a0f80u)))[(short)param_2 * 3];
  }
  else {
    g_menu_title_text = DOA_U(s_RANDOM_800a0a02);
  }
  text_DrawString(&g_menu_title_x,2,param_3,param_4);
  g_menu_title_y = g_menu_title_y + 0x18;
  uVar1 = 0x1050;
  if (param_1 == 6) {
    uVar1 = 0x9050;
  }
  opt_DrawConfirmExitFooter_2(uVar1);
  return 0;

    return 0;
}
uint64_t P_OV02_80094ccc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 48;
    uint64_t r = P_80094ccc_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_Dead_or_Alive_800a04d0
#undef g_menu_title_color
#undef s_Option_Menu_800a051c
#undef s_RANDOM_800a0a02
#undef PTR_s_BASS_1_800a0f80
#undef g_menu_cursor_color
#undef g_menu_title_x
#undef g_gs_screen_w
#undef g_menu_title_y
#undef g_menu_title_text
#undef text_DrawString
#undef opt_DrawConfirmExitFooter_2
