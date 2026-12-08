#include "../doa_port.h"
/* OV00 stage_UpdateFrame @0x800e2414 size 424 */
#define g_stage_scene_active DOA_G(uint8_t, 0x800939dau)
#define g_screen_mode DOA_G(uint8_t, 0x800943e3u)
#define g_stage_scene_state DOA_G(uint16_t, 0x800943e4u)
#define g_stage_scroll_counter DOA_G(uint8_t, 0x800f7520u)
#define g_stage_active_flag DOA_G(uint8_t, 0x800f7d38u)
#define g_clear_rect_index DOA_G(uint8_t, 0x80085a14u)
#define g_game_paused DOA_G(uint8_t, 0x8008e37cu)
#define g_result_timer_reload DOA_G(uint8_t, 0x8008e2eau)
#define g_stage_frame_counter DOA_G(uint8_t, 0x800f74e6u)
#define g_interlace_field_flag DOA_G(uint8_t, 0x800940d4u)
#define g_stage_update_flag DOA_G(uint8_t, 0x80092a3cu)
static code *const call_func_with_three_g_light_ambient_shorts_800e25bc __attribute__((unused)) = (code *)(uintptr_t)0x800e25bcu;
static code *const get_clear_rect_index_clamped_800e3510 __attribute__((unused)) = (code *)(uintptr_t)0x800e3510u;
static code *const stage_DrawFloorTiles __attribute__((unused)) = (code *)(uintptr_t)0x800e419cu;
static code *const stage_ResetCamera __attribute__((unused)) = (code *)(uintptr_t)0x800e2e18u;
static code *const stage_RestartScene __attribute__((unused)) = (code *)(uintptr_t)0x800e2dd8u;
static code *const stage_UpdateCameraFade __attribute__((unused)) = (code *)(uintptr_t)0x800e3a20u;
static code *const stage_build_scroll_layer_packets_800e25f4 __attribute__((unused)) = (code *)(uintptr_t)0x800e25f4u;
static code *const stub_800e2a98 __attribute__((unused)) = (code *)(uintptr_t)0x800e2a98u;
#define call_func_with_three_g_light_ambient_shorts_800e25bc(...) DOA_CALL(0x800e25bcu __VA_OPT__(,) __VA_ARGS__)
#define stage_build_scroll_layer_packets_800e25f4(...) DOA_CALL(0x800e25f4u __VA_OPT__(,) __VA_ARGS__)
#define stub_800e2a98(...) DOA_CALL(0x800e2a98u __VA_OPT__(,) __VA_ARGS__)
#define stage_RestartScene(...) DOA_CALL(0x800e2dd8u __VA_OPT__(,) __VA_ARGS__)
#define stage_ResetCamera(...) DOA_CALL(0x800e2e18u __VA_OPT__(,) __VA_ARGS__)
#define get_clear_rect_index_clamped_800e3510(...) DOA_CALL(0x800e3510u __VA_OPT__(,) __VA_ARGS__)
#define stage_UpdateCameraFade(...) DOA_CALL(0x800e3a20u __VA_OPT__(,) __VA_ARGS__)
#define stage_DrawFloorTiles(...) DOA_CALL(0x800e419cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800e2414_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t uVar1;
  if (g_stage_scene_active == '\x01') {
    stage_RestartScene();
    g_stage_update_flag = 1;
    return 0;
  }
  if (g_clear_rect_index == 0xff) {
    return 0;
  }
  switch(g_screen_mode) {
  case 0:
    if (g_stage_active_flag != '\0') {
      stage_ResetCamera();
    }
  }
  g_stage_active_flag = g_screen_mode;
  if (g_result_timer_reload != '\0') {
    stub_800e2a98();
  }
  if (g_interlace_field_flag == '\0') {
    return 0;
  }
  call_func_with_three_g_light_ambient_shorts_800e25bc();
  stage_UpdateCameraFade();
  if (g_stage_scene_state == 0) goto switchD_800e2530_default;
  uVar1 = get_clear_rect_index_clamped_800e3510();
  switch(uVar1 & 0xff) {
  case 0:
  case 1:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0xf:
    if (g_stage_scene_state != 2) {
      stage_build_scroll_layer_packets_800e25f4();
      goto switchD_800e2530_caseD_2;
    }
    break;
  case 2:
  case 0xd:
switchD_800e2530_caseD_2:
    break;
  default:
    goto switchD_800e2530_default;
  }
  if (g_stage_scene_state != 3) {
    stage_DrawFloorTiles();
  }
switchD_800e2530_default:
  if (g_game_paused == '\0') {
    g_stage_frame_counter = g_stage_frame_counter + '\x01';
    g_stage_scroll_counter = g_stage_scroll_counter + '\x01';
  }
  return 0;

    return 0;
}
uint64_t P_OV00_800e2414(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_800e2414_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_stage_scene_active
#undef g_screen_mode
#undef g_stage_scene_state
#undef g_stage_scroll_counter
#undef g_stage_active_flag
#undef g_clear_rect_index
#undef g_game_paused
#undef g_result_timer_reload
#undef g_stage_frame_counter
#undef g_interlace_field_flag
#undef g_stage_update_flag
#undef call_func_with_three_g_light_ambient_shorts_800e25bc
#undef stage_build_scroll_layer_packets_800e25f4
#undef stub_800e2a98
#undef stage_RestartScene
#undef stage_ResetCamera
#undef get_clear_rect_index_clamped_800e3510
#undef stage_UpdateCameraFade
#undef stage_DrawFloorTiles
