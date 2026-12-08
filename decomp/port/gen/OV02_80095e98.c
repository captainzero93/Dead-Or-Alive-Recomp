#include "../doa_port.h"
/* OV02 opt_DrawGameConfig @0x80095e98 size 1084 */
#define s_Dead_or_Alive_800a04d0 (*(uint8_t (*)[16])0x800a04d0u)
#define g_menu_title_color DOA_G(uint16_t, 0x800a1850u)
#define s_GAME_CONFIG_800a052f (*(uint8_t (*)[12])0x800a052fu)
#define s_Default_800a05da (*(uint8_t (*)[8])0x800a05dau)
#define s_SMALLEST_800a0886 (*(uint8_t (*)[10])0x800a0886u)
#define g_menu_cursor_color DOA_G(uint16_t, 0x800a1b2eu)
#define s_option_menu_item_list DOA_G(uint8_t, 0x800a05b4u)
#define g_menu_title_x DOA_G(uint16_t, 0x800a1848u)
#define g_gs_screen_w DOA_G(uint32_t, 0x80049eb4u)
#define g_menu_title_y DOA_G(uint16_t, 0x800a184au)
#define g_menu_title_text DOA_G(uint32_t, 0x800a184cu)
static code *const pad_mask_update_short_index_wrap_with_repeat_800999f4 __attribute__((unused)) = (code *)(uintptr_t)0x800999f4u;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define pad_mask_update_short_index_wrap_with_repeat_800999f4(...) DOA_CALL(0x800999f4u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_80095e98_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    uint16_t param_3 = (uint16_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
    int32_t iVar1;
  if (*(short *)DOA_P((param_2 + 0x70)) == 0) {
    pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1);
  }
  iVar1 = 0xf;
  g_menu_title_y = 0xff40;
  g_menu_title_color = 3;
  g_menu_title_text = DOA_U(s_GAME_CONFIG_800a052f);
  g_menu_title_x = 0x7c - (short)(g_gs_screen_w / 2);
  text_DrawString(&g_menu_title_x,5,param_3,param_4);
  g_menu_title_x = 0xff30;
  g_menu_title_y = -0x90;
  do {
    g_menu_title_color = 3;
    if ((int)(short)iVar1 == *(short *)DOA_P((param_1 + 4)) + 0xf) {
      g_menu_title_color = g_menu_cursor_color;
    }
    g_menu_title_text = DOA_U(s_Dead_or_Alive_800a04d0 + (short)iVar1 * 0x13);
    text_DrawString(&g_menu_title_x,2,param_3,param_4);
    iVar1 = iVar1 + 1;
    g_menu_title_y = g_menu_title_y + 0x18;
  } while (iVar1 * 0x10000 >> 0x10 < 0x18);
  g_menu_title_x = 0xff30;
  g_menu_title_y = 0x60;
  g_menu_title_color = 3;
  if ((*(short *)DOA_P((param_1 + 4)) == 9) && (g_menu_title_color = 3, *(short *)DOA_P((param_2 + 0x70)) == 0)) {
    g_menu_title_color = g_menu_cursor_color;
  }
  g_menu_title_text = DOA_U(&s_option_menu_item_list);
  text_DrawString(&g_menu_title_x,2,param_3,param_4);
  g_menu_title_x = 0xffb0;
  g_menu_title_y = 0x60;
  if ((*(short *)DOA_P((param_1 + 4)) == 9) && (*(short *)DOA_P((param_2 + 0x70)) == 1)) {
    g_menu_title_color = g_menu_cursor_color;
  }
  else {
    g_menu_title_color = 3;
  }
  g_menu_title_text = DOA_U(s_Default_800a05da);
  text_DrawString(&g_menu_title_x,2,param_3,param_4);
  g_menu_title_x = 0x50;
  g_menu_title_y = -0x90;
  g_menu_title_color = 3;
  g_menu_title_text = DOA_U((uint8_t *)DOA_P((*(short *)DOA_P((param_2 + 4)) * 0x13 + -0x7ff5f8aa)));
  text_DrawString(&g_menu_title_x,2,param_3,param_4);
  g_menu_title_y = g_menu_title_y + 0x18;
  g_menu_title_text = DOA_U(s_SMALLEST_800a0886 + *(short *)DOA_P((param_2 + 0x10)) * 0x13);
  text_DrawString(&g_menu_title_x,2,param_3,param_4);
  g_menu_title_y = g_menu_title_y + 0x18;
  g_menu_title_text = DOA_U(s_SMALLEST_800a0886 + *(short *)DOA_P((param_2 + 0x1c)) * 0x13);
  text_DrawString(&g_menu_title_x,2,param_3,param_4);
  g_menu_title_y = g_menu_title_y + 0x18;
  g_menu_title_text = DOA_U((uint8_t *)DOA_P((*(short *)DOA_P((param_2 + 0x28)) * 0x13 + -0x7ff5f838)));
  text_DrawString(&g_menu_title_x,2,param_3,param_4);
  g_menu_title_y = g_menu_title_y + 0x18;
  g_menu_title_text = DOA_U((uint8_t *)DOA_P((*(short *)DOA_P((param_2 + 0x34)) * 0x13 + -0x7ff5f7d9)));
  text_DrawString(&g_menu_title_x,2,param_3,param_4);
  g_menu_title_y = g_menu_title_y + 0x18;
  g_menu_title_text = DOA_U((uint8_t *)DOA_P(((short)(*(ushort *)DOA_P((param_2 + 0x40)) ^ 1) * 0x13 + -0x7ff5f85e)));
  text_DrawString(&g_menu_title_x,2,param_3,param_4);
  g_menu_title_y = g_menu_title_y + 0x18;
  g_menu_title_text = DOA_U((uint8_t *)DOA_P((*(short *)DOA_P((param_2 + 0x4c)) * 0x13 + -0x7ff5f85e)));
  text_DrawString(&g_menu_title_x,2,param_3,param_4);
  g_menu_title_y = g_menu_title_y + 0x18;
  g_menu_title_text = DOA_U((uint8_t *)DOA_P((*(short *)DOA_P((param_2 + 0x58)) * 0x13 + -0x7ff5f85e)));
  text_DrawString(&g_menu_title_x,2,param_3,param_4);
  g_menu_title_y = g_menu_title_y + 0x18;
  g_menu_title_text = DOA_U((uint8_t *)DOA_P((*(short *)DOA_P((param_2 + 100)) * 0x13 + -0x7ff5f85e)));
  text_DrawString(&g_menu_title_x,2,param_3,param_4);
  g_menu_title_y = g_menu_title_y + 0x18;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV02_80095e98(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 40;
    uint64_t r = P_80095e98_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_Dead_or_Alive_800a04d0
#undef g_menu_title_color
#undef s_GAME_CONFIG_800a052f
#undef s_Default_800a05da
#undef s_SMALLEST_800a0886
#undef g_menu_cursor_color
#undef s_option_menu_item_list
#undef g_menu_title_x
#undef g_gs_screen_w
#undef g_menu_title_y
#undef g_menu_title_text
#undef text_DrawString
#undef pad_mask_update_short_index_wrap_with_repeat_800999f4
