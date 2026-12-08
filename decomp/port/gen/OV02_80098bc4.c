#include "../doa_port.h"
/* OV02 opt_DrawMemoryCard @0x80098bc4 size 508 */
#define s_Dead_or_Alive_800a04d0 (*(uint8_t (*)[16])0x800a04d0u)
#define g_menu_title_color DOA_G(uint16_t, 0x800a1850u)
#define s_Memory_Card_800a057b (*(uint8_t (*)[13])0x800a057bu)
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
static uint64_t P_80098bc4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    uint16_t param_3 = (uint16_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
    int32_t iVar1;
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1);
  iVar1 = 0x56;
  g_menu_title_y = 0xff40;
  g_menu_title_color = 3;
  g_menu_title_text = DOA_U(s_Memory_Card_800a057b);
  g_menu_title_x = 0x7c - (short)(g_gs_screen_w / 2);
  text_DrawString(&g_menu_title_x,5,param_3,param_4);
  g_menu_title_x = 0xff60;
  g_menu_title_y = -0x90;
  do {
    g_menu_title_color = 3;
    if ((int)(short)iVar1 == *(short *)DOA_P((param_1 + 4)) + 0x56) {
      g_menu_title_color = g_menu_cursor_color;
    }
    g_menu_title_text = DOA_U(s_Dead_or_Alive_800a04d0 + (short)iVar1 * 0x13);
    text_DrawString(&g_menu_title_x,2,param_3,param_4);
    iVar1 = iVar1 + 1;
    g_menu_title_y = g_menu_title_y + 0x18;
  } while (iVar1 * 0x10000 >> 0x10 < 0x59);
  g_menu_title_x = 0xff60;
  g_menu_title_y = 0xffb8;
  g_menu_title_color = 3;
  if (*(short *)DOA_P((param_1 + 4)) == 3) {
    g_menu_title_color = g_menu_cursor_color;
  }
  g_menu_title_text = DOA_U(&s_option_menu_item_list);
  text_DrawString(&g_menu_title_x,2,param_3,param_4);
  g_menu_title_x = 0x30;
  g_menu_title_y = -0x60;
  g_menu_title_color = 3;
  g_menu_title_text = DOA_U((uint8_t *)DOA_P((*(short *)DOA_P((param_2 + 0x1c)) * 0x13 + -0x7ff5f85e)));
  text_DrawString(&g_menu_title_x,2,param_3,param_4);
  g_menu_title_y = g_menu_title_y + 0x18;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV02_80098bc4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 40;
    uint64_t r = P_80098bc4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_Dead_or_Alive_800a04d0
#undef g_menu_title_color
#undef s_Memory_Card_800a057b
#undef g_menu_cursor_color
#undef s_option_menu_item_list
#undef g_menu_title_x
#undef g_gs_screen_w
#undef g_menu_title_y
#undef g_menu_title_text
#undef text_DrawString
#undef pad_mask_update_short_index_wrap_with_repeat_800999f4
