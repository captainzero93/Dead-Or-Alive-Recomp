#include "../doa_port.h"
/* OV02 opt_DrawKeyConfig @0x80099454 size 1160 */
#define s_KEY_CONFIG_800a0555 (*(uint8_t (*)[11])0x800a0555u)
#define DAT_800a0ce7 DOA_G(uint8_t, 0x800a0ce7u)
#define s_VIBRATE_800a0d7f (*(uint8_t (*)[8])0x800a0d7fu)
#define s_DEFAULT_800a0d92 (*(uint8_t (*)[8])0x800a0d92u)
#define DAT_800a0db8 DOA_G(uint8_t, 0x800a0db8u)
#define DAT_800a0dcb DOA_G(uint8_t, 0x800a0dcbu)
#define DAT_800a0dde DOA_G(uint8_t, 0x800a0ddeu)
#define DAT_800a0df1 DOA_G(uint8_t, 0x800a0df1u)
#define DAT_800a0e04 DOA_G(uint8_t, 0x800a0e04u)
#define g_menu_title_x DOA_G(uint16_t, 0x800a1848u)
#define g_menu_title_y DOA_G(uint16_t, 0x800a184au)
#define g_gs_screen_w DOA_G(uint32_t, 0x80049eb4u)
#define g_menu_title_text DOA_G(uint32_t, 0x800a184cu)
#define g_menu_title_color DOA_G(uint16_t, 0x800a1850u)
#define g_menu_cursor_color DOA_G(uint16_t, 0x800a1b2eu)
#define g_pad_rumble_enable DOA_G(uint8_t, 0x80092f82u)
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_80099454_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t param_1 = (uint8_t)(a0);
    int16_t param_2 = (int16_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
  if (param_1 == 0) {
    g_menu_title_y = 0xff40;
    g_menu_title_color = 3;
    g_menu_title_text = DOA_U(s_KEY_CONFIG_800a0555);
    g_menu_title_x = 0x88 - (short)(g_gs_screen_w / 2);
    text_DrawString(&g_menu_title_x,5,(short)param_3,param_4);
    g_menu_title_x = -0xd0;
  }
  else {
    g_menu_title_x = 0x30;
  }
  g_menu_title_y = -0x90;
  g_menu_title_color = 5;
  g_menu_title_text = DOA_U(&DAT_800a0db8);
  text_DrawString(&g_menu_title_x,5,(short)param_3,param_4);
  iVar2 = 0;
  g_menu_title_text = DOA_U(&DAT_800a0dcb);
  g_menu_title_y = g_menu_title_y + 0x18;
  text_DrawString(&g_menu_title_x,5,(short)param_3,param_4);
  g_menu_title_text = DOA_U(&DAT_800a0dde);
  g_menu_title_y = g_menu_title_y + 0x18;
  text_DrawString(&g_menu_title_x,5,(short)param_3,param_4);
  g_menu_title_text = DOA_U(&DAT_800a0df1);
  g_menu_title_y = g_menu_title_y + 0x18;
  text_DrawString(&g_menu_title_x,5,(short)param_3,param_4);
  g_menu_title_color = 3;
  g_menu_title_y = g_menu_title_y + 0x18;
  do {
    g_menu_title_text = DOA_U(&DAT_800a0e04 + (short)iVar2 * 0x13);
    text_DrawString(&g_menu_title_x,2,(short)param_3,param_4);
    iVar2 = iVar2 + 1;
    g_menu_title_y = g_menu_title_y + 0x18;
  } while (iVar2 * 0x10000 >> 0x10 < 4);
  g_menu_title_text = DOA_U(s_VIBRATE_800a0d7f);
  text_DrawString(&g_menu_title_x,2,(short)param_3,param_4);
  iVar2 = 0;
  do {
    g_menu_title_y = g_menu_title_y + 0x18;
    g_menu_title_color = 3;
    if ((short)iVar2 + 9 == (int)param_2) {
      g_menu_title_color = g_menu_cursor_color;
    }
    g_menu_title_text = DOA_U(s_DEFAULT_800a0d92 + (short)iVar2 * 0x13);
    text_DrawString(&g_menu_title_x,2,(short)param_3,param_4);
    iVar2 = iVar2 + 1;
  } while (iVar2 * 0x10000 >> 0x10 < 2);
  iVar3 = 0;
  g_menu_title_y = -0x90;
  g_menu_title_x = g_menu_title_x + 0x60;
  iVar2 = 0;
  do {
    g_menu_title_color = 3;
    if (iVar2 >> 0x10 == (int)param_2) {
      g_menu_title_color = g_menu_cursor_color;
    }
    switch(*(undefined1 *)DOA_P(((uint)param_1 * 0xc + (int)(short)iVar3 + -0x7ff6d092))) {
    case 1:
      iVar2 = 0;
      break;
    case 2:
      iVar2 = 1;
      break;
    case 3:
      iVar2 = 3;
      break;
    case 4:
      iVar2 = 2;
      break;
    case 5:
      iVar2 = 5;
      break;
    case 6:
      iVar2 = 4;
      break;
    case 7:
      iVar2 = 6;
      break;
    default:
      iVar2 = 7;
    }
    g_menu_title_text = DOA_U(&DAT_800a0ce7 + iVar2 * 0x13);
    text_DrawString(&g_menu_title_x,2,(short)param_3,param_4);
    iVar3 = iVar3 + 1;
    iVar1 = iVar3 * 0x10000 >> 0x10;
    g_menu_title_y = g_menu_title_y + 0x18;
    iVar2 = iVar3 * 0x10000;
  } while (iVar1 < 8);
  g_menu_title_x = g_menu_title_x + 0x20;
  g_menu_title_color = 3;
  if (iVar1 == param_2) {
    g_menu_title_color = g_menu_cursor_color;
  }
  g_menu_title_text = DOA_U((uint8_t *)DOA_P(((uint)(byte)(&g_pad_rumble_enable)[param_1] * 0x13 + -0x7ff5f85e)));
  text_DrawString(&g_menu_title_x,2,0x184c,param_4);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV02_80099454(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 56;
    uint64_t r = P_80099454_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_KEY_CONFIG_800a0555
#undef DAT_800a0ce7
#undef s_VIBRATE_800a0d7f
#undef s_DEFAULT_800a0d92
#undef DAT_800a0db8
#undef DAT_800a0dcb
#undef DAT_800a0dde
#undef DAT_800a0df1
#undef DAT_800a0e04
#undef g_menu_title_x
#undef g_menu_title_y
#undef g_gs_screen_w
#undef g_menu_title_text
#undef g_menu_title_color
#undef g_menu_cursor_color
#undef g_pad_rumble_enable
#undef text_DrawString
