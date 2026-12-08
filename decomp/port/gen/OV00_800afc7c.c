#include "../doa_port.h"
/* OV00 menu_DrawPauseMenu @0x800afc7c size 676 */
#define s_PAUSED_P1_800945e4 (*(char (*)[10])0x800945e4u)
#define s_PAUSED_P2_800945f0 (*(char (*)[10])0x800945f0u)
#define s_CONTINUE_800945fc (*(char (*)[9])0x800945fcu)
#define s_pause_menu_text_a DOA_G(uint8_t, 0x80094608u)
#define s_pause_menu_text_b DOA_G(uint8_t, 0x80094610u)
#define buf_spad_vec_x DOA_G(uint8_t, 0x1f800000u)
#define _buf_spad_vec_x DOA_G(int32_t, 0x1f800000u)
#define s_pause_menu_text_c DOA_G(uint8_t, 0x80094614u)
#define buf_spad_rot_x_short DOA_G(uint8_t, 0x1f800002u)
#define _buf_spad_rot_x_short DOA_G(uint16_t, 0x1f800002u)   /* asm: halfword accesses only */
#define buf_spad_vec_y DOA_G(uint8_t, 0x1f800004u)
#define _buf_spad_vec_y DOA_G(int32_t, 0x1f800004u)
#define g_pause_menu_state DOA_G(uint8_t, 0x80085902u)
#define buf_spad_vec_z DOA_G(uint8_t, 0x1f800008u)
#define _buf_spad_vec_z DOA_G(uint16_t, 0x1f800008u)   /* asm: halfword accesses only */
#define g_pause_menu_flag DOA_G(uint8_t, 0x80092873u)
#define g_screen_mode DOA_G(uint8_t, 0x800943e3u)
#define g_game_paused DOA_G(uint8_t, 0x8008e37cu)
#define g_gfx_draw_buffer_idx DOA_G(uint8_t, 0x8008dedcu)
#define _g_gfx_draw_buffer_idx DOA_G(int32_t, 0x8008dedcu)
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define g_pause_menu_flag_3732 DOA_G(uint8_t, 0x80103732u)
#define g_pause_state DOA_G(uint8_t, 0x80093a74u)
#define buf_gpu_ot_clear_table DOA_G(uint8_t, 0x80093e30u)
static code *const build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c __attribute__((unused)) = (code *)(uintptr_t)0x8001b93cu;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c(...) DOA_CALL(0x8001b93cu __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_20 (*(uint32_t *)DOA_P(_esp + (-32)))
#define local_1c (*(uint16_t *)DOA_P(_esp + (-28)))
#define local_1a (*(uint16_t *)DOA_P(_esp + (-26)))
#define local_18 (*(uint16_t *)DOA_P(_esp + (-24)))
#define local_16 (*(uint16_t *)DOA_P(_esp + (-22)))
#define local_14 (*(uint8_t *)DOA_P(_esp + (-20)))
#define local_13 (*(uint8_t *)DOA_P(_esp + (-19)))
#define local_12 (*(uint8_t *)DOA_P(_esp + (-18)))
static uint64_t P_800afc7c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint16_t param_3 = (uint16_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
  if (g_game_paused != '\x01') {
    return g_doa_last;
  }
  if (g_pause_menu_flag_3732 != '\x01') {
    return g_doa_last;
  }
  if ((uint32_t)(g_screen_mode - 3) < (uint32_t)(2)) {
    return g_doa_last;
  }
  if (g_screen_mode == 5) {
    return g_doa_last;
  }
  if (g_game_mode == '\a') {
    return g_doa_last;
  }
  _buf_spad_vec_x = 0xffb8;
  _buf_spad_rot_x_short = 0xfff0;
  if (g_pause_menu_flag == '\0') {
    _buf_spad_vec_y = DOA_U(s_PAUSED_P1_800945e4);
  }
  else {
    _buf_spad_vec_y = DOA_U(s_PAUSED_P2_800945f0);
  }
  _buf_spad_vec_z = 3;
  text_DrawString(0x1f800000,2,param_3,param_4);
  if (g_pause_menu_state == '\0') {
    _buf_spad_vec_x = 0xffd0;
    _buf_spad_rot_x_short = 0x10;
    _buf_spad_vec_y = DOA_U(s_CONTINUE_800945fc);
    if (g_pause_state == '\0') {
      _buf_spad_vec_z = 3;
    }
    else {
      _buf_spad_vec_z = 4;
    }
    text_DrawString(0x1f800000,3,param_3,param_4);
    _buf_spad_vec_x = 0xffe8;
    _buf_spad_rot_x_short = 0x20;
    _buf_spad_vec_y = DOA_U(&s_pause_menu_text_a);
    if (g_pause_state != '\0') {
      _buf_spad_vec_z = 3;
      goto LAB_800afe94;
    }
  }
  else {
    _buf_spad_vec_x = 0xffd0;
    _buf_spad_rot_x_short = 0x10;
    _buf_spad_vec_y = DOA_U(s_CONTINUE_800945fc);
    _buf_spad_vec_z = 4;
    text_DrawString(0x1f800000,3,param_3,param_4);
    _buf_spad_vec_x = 0xffe8;
    _buf_spad_rot_x_short = 0x20;
    _buf_spad_vec_y = DOA_U(&s_pause_menu_text_a);
    _buf_spad_vec_z = 3;
    text_DrawString(0x1f800000,3,param_3,param_4);
    _buf_spad_vec_x = 0x24;
    _buf_spad_vec_y = DOA_U(&s_pause_menu_text_b);
    if (g_pause_state == '\0') {
      _buf_spad_vec_z = 3;
    }
    else {
      _buf_spad_vec_z = 4;
    }
    text_DrawString(0x1f800000,3,param_3,param_4);
    _buf_spad_vec_x = 0x2a;
    _buf_spad_rot_x_short = 0x30;
    _buf_spad_vec_y = DOA_U(&s_pause_menu_text_c);
    if (g_pause_state != '\0') {
      _buf_spad_vec_z = 3;
      goto LAB_800afe94;
    }
  }
  _buf_spad_vec_z = 4;
LAB_800afe94:
  text_DrawString(0x1f800000,3,param_3,param_4);
  local_20 = 0x40000000;
  local_1c = 0xffb0;
  local_1a = 0xffe8;
  local_18 = 0xa0;
  local_16 = 0x5c;
  local_12 = 0;
  local_13 = 0;
  local_14 = 0;
  build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_20,&buf_gpu_ot_clear_table + _g_gfx_draw_buffer_idx * 0x14,0);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800afc7c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 48;
    uint64_t r = P_800afc7c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_PAUSED_P1_800945e4
#undef s_PAUSED_P2_800945f0
#undef s_CONTINUE_800945fc
#undef s_pause_menu_text_a
#undef s_pause_menu_text_b
#undef buf_spad_vec_x
#undef _buf_spad_vec_x
#undef s_pause_menu_text_c
#undef buf_spad_rot_x_short
#undef _buf_spad_rot_x_short
#undef buf_spad_vec_y
#undef _buf_spad_vec_y
#undef g_pause_menu_state
#undef buf_spad_vec_z
#undef _buf_spad_vec_z
#undef g_pause_menu_flag
#undef g_screen_mode
#undef g_game_paused
#undef g_gfx_draw_buffer_idx
#undef _g_gfx_draw_buffer_idx
#undef g_game_mode
#undef g_pause_menu_flag_3732
#undef g_pause_state
#undef buf_gpu_ot_clear_table
#undef build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c
#undef text_DrawString
#undef local_20
#undef local_1c
#undef local_1a
#undef local_18
#undef local_16
#undef local_14
#undef local_13
#undef local_12
