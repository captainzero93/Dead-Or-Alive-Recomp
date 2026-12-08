#include "../doa_port.h"
/* SLUS title_StateMenu @0x8007157c size 996 */
#define g_title_menu_mode DOA_G(uint8_t, 0x80085907u)
#define g_title_substate DOA_G(uint8_t, 0x800939d8u)
#define g_pad_held_p1 DOA_G(uint16_t, 0x8008e390u)
#define g_pad_press_p1 DOA_G(uint16_t, 0x8008e394u)
#define g_pad_held_p2 DOA_G(uint16_t, 0x8008e398u)
#define g_pad_press_p2 DOA_G(uint16_t, 0x8008e39cu)
#define g_title_menu_cursor_x DOA_G(uint16_t, 0x8008e314u)
#define g_title_menu_cursor_y DOA_G(uint16_t, 0x8008e316u)
#define g_title_menu_item_count DOA_G(uint16_t, 0x8008e318u)
#define g_title_menu_cursor_delay DOA_G(uint16_t, 0x8008e356u)
#define g_title_menu_index DOA_G(uint8_t, 0x80093eacu)
#define g_title_bg_variant DOA_G(uint8_t, 0x80085a40u)
#define g_title_idle_timer DOA_G(uint16_t, 0x80092bb0u)
#define g_title_first_boot_flag DOA_G(uint8_t, 0x80092cb8u)
#define g_title_mode_flag DOA_G(uint8_t, 0x80093a75u)
#define g_title_menu_active DOA_G(uint8_t, 0x80093c08u)
#define g_title_attract_flag DOA_G(uint16_t, 0x8008e3a0u)
#define g_title_show_flag DOA_G(uint8_t, 0x800943e0u)
#define g_fade_state DOA_G(uint16_t, 0x800928f4u)
static code *const menu_UpdateCursor __attribute__((unused)) = (code *)(uintptr_t)0x80071b60u;
static code *const sound_PlaySfx __attribute__((unused)) = (code *)(uintptr_t)0x800708b8u;
static code *const title_DrawMenuText __attribute__((unused)) = (code *)(uintptr_t)0x80071cc8u;
static code *const title_LoadBackground __attribute__((unused)) = (code *)(uintptr_t)0x8007260cu;
#define sound_PlaySfx(...) DOA_CALL(0x800708b8u __VA_OPT__(,) __VA_ARGS__)
#define menu_UpdateCursor(...) DOA_CALL(0x80071b60u __VA_OPT__(,) __VA_ARGS__)
#define title_DrawMenuText(...) DOA_CALL(0x80071cc8u __VA_OPT__(,) __VA_ARGS__)
#define title_LoadBackground(...) DOA_CALL(0x8007260cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8007157c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
    uint16_t uVar1;
    uint8_t uVar2;
  if (g_title_first_boot_flag == '\x01') {
    g_title_idle_timer = 0x708;
    g_title_first_boot_flag = '\0';
    g_title_menu_mode = 0;
    g_title_menu_cursor_y = 0;
    g_title_menu_item_count = 7;
    g_title_menu_cursor_x = (ushort)g_title_substate;
    title_LoadBackground();
    g_title_menu_cursor_delay = 0;
    DOA_SETPART(g_title_attract_flag, 0, 1, g_title_bg_variant != 0);
    if ((bool)(undefined1)g_title_attract_flag) {
      g_title_menu_index = g_title_bg_variant & 0x7f;
      g_title_bg_variant = 0;
    }
    g_title_show_flag = g_title_mode_flag == '\x01';
    if ((bool)g_title_show_flag) {
      g_title_mode_flag = '\0';
    }
    g_title_menu_active = 1;
  }
  else {
    g_title_menu_active = 0;
  }
  uVar1 = g_title_menu_cursor_x;
  if ((g_fade_state != 0) || (g_title_idle_timer < 3)) goto switchD_80071738_default;
  menu_UpdateCursor(&g_title_menu_cursor_x);
  if (uVar1 != g_title_menu_cursor_x) {
    g_title_substate = (byte)g_title_menu_cursor_x;
  }
  if ((((g_pad_press_p1 | g_pad_press_p2) & 0x840) == 0) || (g_title_menu_cursor_delay != 0)) goto switchD_80071738_default;
  sound_PlaySfx(0,0x24);
  switch(g_title_menu_cursor_x) {
  case 0:
    if ((g_pad_press_p1 & 0x840) != 0) {
      g_title_menu_mode = 10;
      return DOA_RET(0xff);
    }
    if ((g_pad_press_p2 & 0x840) != 0) {
      g_title_menu_mode = 0xb;
      return DOA_RET(0xff);
    }
  default:
switchD_80071738_default:
    title_DrawMenuText((undefined1)g_title_menu_cursor_x,(int)g_title_menu_cursor_delay,param_3, param_4);
    if (((g_pad_held_p1 | g_pad_held_p2) & 0x5000) != 0) {
      g_title_idle_timer = 0x708;
      return DOA_RET(0x708);
    }
    if (g_title_idle_timer == 1) {
      g_title_idle_timer = g_title_idle_timer + -1;
      return DOA_RET(0xff);
    }
    g_title_idle_timer = g_title_idle_timer + -1;
    return 0;
  case 1:
    if ((g_pad_press_p1 & 0x840) != 0) {
      g_title_menu_mode = 0xc;
      return DOA_RET(0xff);
    }
    uVar2 = 0xd;
    break;
  case 2:
    if ((g_pad_press_p1 & 0x840) != 0) {
      g_title_menu_mode = 0x18;
      return DOA_RET(0xff);
    }
    uVar2 = 0x19;
    break;
  case 3:
    if ((g_pad_press_p1 & 0x840) != 0) {
      g_title_menu_mode = 0xe;
      return DOA_RET(0xff);
    }
    uVar2 = 0xf;
    break;
  case 4:
    if ((g_pad_press_p1 & 0x840) != 0) {
      g_title_menu_mode = 0x10;
      return DOA_RET(0xff);
    }
    uVar2 = 0x11;
    break;
  case 5:
    if ((g_pad_press_p1 & 0x840) != 0) {
      g_title_menu_mode = 0x12;
      return DOA_RET(0xff);
    }
    uVar2 = 0x13;
    break;
  case 6:
    if ((g_pad_press_p1 & 0x840) != 0) {
      g_title_menu_mode = 0x14;
      return DOA_RET(0xff);
    }
    uVar2 = 0x15;
    break;
  case 7:
    g_title_menu_mode = 8;
    return DOA_RET(0xff);
  }
  if ((g_pad_press_p2 & 0x840) == 0) {
    return DOA_RET(0xff);
  }
  g_title_menu_mode = uVar2;
  return DOA_RET(0xff);

    return 0;
}
uint64_t P_SLUS_8007157c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_8007157c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_title_menu_mode
#undef g_title_substate
#undef g_pad_held_p1
#undef g_pad_press_p1
#undef g_pad_held_p2
#undef g_pad_press_p2
#undef g_title_menu_cursor_x
#undef g_title_menu_cursor_y
#undef g_title_menu_item_count
#undef g_title_menu_cursor_delay
#undef g_title_menu_index
#undef g_title_bg_variant
#undef g_title_idle_timer
#undef g_title_first_boot_flag
#undef g_title_mode_flag
#undef g_title_menu_active
#undef g_title_attract_flag
#undef g_title_show_flag
#undef g_fade_state
#undef sound_PlaySfx
#undef menu_UpdateCursor
#undef title_DrawMenuText
#undef title_LoadBackground
