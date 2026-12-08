#include "../doa_port.h"
/* SLUS title_StateAttract @0x80071404 size 376 */
#define g_title_substate DOA_G(uint8_t, 0x800939d8u)
#define g_pad_held_p1 DOA_G(uint16_t, 0x8008e390u)
#define g_pad_held_p2 DOA_G(uint16_t, 0x8008e398u)
#define g_title_menu_cursor_x DOA_G(uint16_t, 0x8008e314u)
#define g_title_menu_cursor_y DOA_G(uint16_t, 0x8008e316u)
#define g_title_menu_item_count DOA_G(uint16_t, 0x8008e318u)
#define g_title_menu_cursor_delay DOA_G(uint16_t, 0x8008e356u)
#define g_title_menu_index DOA_G(uint8_t, 0x80093eacu)
#define g_menu_state DOA_G(uint8_t, 0x800940c2u)
#define g_title_bg_variant DOA_G(uint8_t, 0x80085a40u)
#define g_title_idle_timer DOA_G(uint16_t, 0x80092bb0u)
#define g_title_first_boot_flag DOA_G(uint8_t, 0x80092cb8u)
#define g_title_mode_flag DOA_G(uint8_t, 0x80093a75u)
#define g_title_menu_active DOA_G(uint8_t, 0x80093c08u)
#define g_title_attract_flag DOA_G(uint16_t, 0x8008e3a0u)
#define g_title_show_flag DOA_G(uint8_t, 0x800943e0u)
static code *const set_flag_bits_when_g_play_time_seconds_exceeds_threshold_800c6c84 __attribute__((unused)) = (code *)(uintptr_t)0x800c6c84u;
static code *const sound_PlaySfx __attribute__((unused)) = (code *)(uintptr_t)0x800708b8u;
static code *const title_DrawPressStart __attribute__((unused)) = (code *)(uintptr_t)0x8007214cu;
static code *const title_LoadBackground __attribute__((unused)) = (code *)(uintptr_t)0x8007260cu;
#define sound_PlaySfx(...) DOA_CALL(0x800708b8u __VA_OPT__(,) __VA_ARGS__)
#define title_DrawPressStart(...) DOA_CALL(0x8007214cu __VA_OPT__(,) __VA_ARGS__)
#define title_LoadBackground(...) DOA_CALL(0x8007260cu __VA_OPT__(,) __VA_ARGS__)
#define set_flag_bits_when_g_play_time_seconds_exceeds_threshold_800c6c84(...) DOA_CALL(0x800c6c84u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_80071404_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t cVar1;
    int16_t sVar2;
  if (g_title_first_boot_flag == 0x01) {
    set_flag_bits_when_g_play_time_seconds_exceeds_threshold_800c6c84();
    g_title_idle_timer = 0x708;
    g_title_first_boot_flag = '\0';
    title_LoadBackground();
    g_title_menu_cursor_delay = 0;
    DOA_SETPART(g_title_attract_flag, 0, 1, g_title_bg_variant != 0);
    if ((bool)(undefined1)g_title_attract_flag) {
      g_title_menu_index = g_title_bg_variant & 0x7f;
      g_title_bg_variant = 0;
    }
    g_title_show_flag = g_title_mode_flag == 0x01;
    if ((bool)g_title_show_flag) {
      g_title_mode_flag = '\0';
    }
    g_title_menu_active = 1;
  }
  else {
    g_title_menu_active = 0;
  }
  title_DrawPressStart();
  if (((g_pad_held_p1 | g_pad_held_p2) & 0x800) == 0) {
    sVar2 = g_title_idle_timer + -1;
    cVar1 = -(g_title_idle_timer == 1);
  }
  else {
    sound_PlaySfx(0,0x24);
    cVar1 = '\0';
    g_menu_state = 3;
    g_title_menu_item_count = 7;
    g_title_substate = 0;
    g_title_menu_cursor_x = 0;
    g_title_menu_cursor_y = 0;
    sVar2 = 600;
  }
  g_title_idle_timer = sVar2;
  return DOA_RET(cVar1);

    return 0;
}
uint64_t P_SLUS_80071404(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_80071404_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_title_substate
#undef g_pad_held_p1
#undef g_pad_held_p2
#undef g_title_menu_cursor_x
#undef g_title_menu_cursor_y
#undef g_title_menu_item_count
#undef g_title_menu_cursor_delay
#undef g_title_menu_index
#undef g_menu_state
#undef g_title_bg_variant
#undef g_title_idle_timer
#undef g_title_first_boot_flag
#undef g_title_mode_flag
#undef g_title_menu_active
#undef g_title_attract_flag
#undef g_title_show_flag
#undef sound_PlaySfx
#undef title_DrawPressStart
#undef title_LoadBackground
#undef set_flag_bits_when_g_play_time_seconds_exceeds_threshold_800c6c84
