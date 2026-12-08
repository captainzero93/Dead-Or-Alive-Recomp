#include "../doa_port.h"
/* SLUS game_StatePrefight @0x80072e00 size 500 */
#define g_player0_header (*(DOA_Player (*)[2])0x80093c10u)
#define g_battle_done_flag DOA_G(uint8_t, 0x80093e58u)
#define g_cd_file_table_ptr_main ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x80010008u)))
#define g_cd_file_id_overlay_end DOA_G(uint32_t, 0x80010010u)
#define g_match_type DOA_G(uint8_t, 0x80093e86u)
#define g_gpu_clear_pending DOA_G(uint8_t, 0x8008e3edu)
#define g_battle_scene_active DOA_G(uint8_t, 0x800940d4u)
#define g_exit_mode_dialog_flag DOA_G(uint8_t, 0x8008e724u)
#define g_match_active DOA_G(uint8_t, 0x80093eb2u)
#define g_state_init_flag_a DOA_G(uint8_t, 0x8008e362u)
#define g_state_init_flag_b DOA_G(uint8_t, 0x8008e363u)
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define g_player0_active_flag DOA_G(uint8_t, 0x800943d8u)
#define g_player1_active_flag DOA_G(uint8_t, 0x800943d9u)
#define g_prefight_flag DOA_G(uint8_t, 0x80085728u)
#define g_match_start_flag DOA_G(uint8_t, 0x8008dec0u)
#define g_mode_loop_started DOA_G(uint8_t, 0x80093cd4u)
static code *const call_thread_sleep_1_then_gs_graph_offset_swap_calls_8006d62c __attribute__((unused)) = (code *)(uintptr_t)0x8006d62cu;
static code *const cd_FadeAndReadFile __attribute__((unused)) = (code *)(uintptr_t)0x8004c8e4u;
static code *const compare_code_then_fade_read_8004cc60 __attribute__((unused)) = (code *)(uintptr_t)0x8004cc60u;
static code *const fight_MainLoop __attribute__((unused)) = (code *)(uintptr_t)0x800bff2cu;
static code *const game_ResetBattleFlags __attribute__((unused)) = (code *)(uintptr_t)0x8006e110u;
static code *const game_ResetTimers __attribute__((unused)) = (code *)(uintptr_t)0x80073918u;
static code *const gpu_ClearFrameBuffers __attribute__((unused)) = (code *)(uintptr_t)0x8006ae38u;
static code *const sound_PlaySfx __attribute__((unused)) = (code *)(uintptr_t)0x800708b8u;
static code *const thread_Close __attribute__((unused)) = (code *)(uintptr_t)0x8004d1a8u;
static code *const thread_Open __attribute__((unused)) = (code *)(uintptr_t)0x8004cef8u;
static code *const time_ClearMatchTime __attribute__((unused)) = (code *)(uintptr_t)0x800740dcu;
#define cd_FadeAndReadFile(...) DOA_CALL(0x8004c8e4u __VA_OPT__(,) __VA_ARGS__)
#define compare_code_then_fade_read_8004cc60(...) DOA_CALL(0x8004cc60u __VA_OPT__(,) __VA_ARGS__)
#define thread_Open(...) DOA_CALL(0x8004cef8u __VA_OPT__(,) __VA_ARGS__)
#define thread_Close(...) DOA_CALL(0x8004d1a8u __VA_OPT__(,) __VA_ARGS__)
#define gpu_ClearFrameBuffers(...) DOA_CALL(0x8006ae38u __VA_OPT__(,) __VA_ARGS__)
#define call_thread_sleep_1_then_gs_graph_offset_swap_calls_8006d62c(...) DOA_CALL(0x8006d62cu __VA_OPT__(,) __VA_ARGS__)
#define game_ResetBattleFlags(...) DOA_CALL(0x8006e110u __VA_OPT__(,) __VA_ARGS__)
#define sound_PlaySfx(...) DOA_CALL(0x800708b8u __VA_OPT__(,) __VA_ARGS__)
#define game_ResetTimers(...) DOA_CALL(0x80073918u __VA_OPT__(,) __VA_ARGS__)
#define time_ClearMatchTime(...) DOA_CALL(0x800740dcu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_80072e00_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t cVar1;
  cVar1 = g_battle_scene_active;
  if (g_match_start_flag == 0x01) {
    g_prefight_flag = 0;
    g_match_start_flag = '\0';
    g_match_active = 0;
    g_battle_done_flag = 0;
    cVar1 = 0x01;
  }
  else {
    if (g_player0_header[0].hdr.g_player_ctrl_type == 1) {
      if ((g_player0_header[1].hdr.g_player_ctrl_type != 0) || (g_player1_active_flag != 0x01)) goto LAB_80072ef8;
      g_player1_active_flag = '\0';
      g_player0_header[1].hdr.g_player_ctrl_type = 1;
      g_state_init_flag_b = 1;
    }
    else {
      if (g_player0_active_flag != 0x01) goto LAB_80072ef8;
      g_player0_active_flag = '\0';
      g_player0_header[0].hdr.g_player_ctrl_type = 1;
      g_state_init_flag_a = 1;
    }
    g_match_type = 1;
    time_ClearMatchTime();
  }
LAB_80072ef8:
  if (g_exit_mode_dialog_flag == 0x01) {
    sound_PlaySfx(0,0x24);
    g_match_start_flag = '\0';
    g_exit_mode_dialog_flag = '\0';
    cVar1 = 0x05;
    gpu_ClearFrameBuffers();
    game_ResetBattleFlags();
    game_ResetTimers();
    thread_Close(3);
    g_match_active = 0;
  }
  if (cVar1 != '\0') {
    g_gpu_clear_pending = 0;
    call_thread_sleep_1_then_gs_graph_offset_swap_calls_8006d62c();
    compare_code_then_fade_read_8004cc60(0,g_cd_file_table_ptr_main);
    g_battle_scene_active = cVar1;
    if (cVar1 == 0x01) {
      if (g_game_mode == '\a') {
        cd_FadeAndReadFile(4,g_cd_file_id_overlay_end);
        DOA_CALL(0x801e9190u);
      }
      g_gpu_clear_pending = 0;
      thread_Open(fight_MainLoop,3);
    }
  }
  g_mode_loop_started = 1;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_80072e00(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_80072e00_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_player0_header
#undef g_battle_done_flag
#undef g_cd_file_table_ptr_main
#undef g_cd_file_id_overlay_end
#undef g_match_type
#undef g_gpu_clear_pending
#undef g_battle_scene_active
#undef g_exit_mode_dialog_flag
#undef g_match_active
#undef g_state_init_flag_a
#undef g_state_init_flag_b
#undef g_game_mode
#undef g_player0_active_flag
#undef g_player1_active_flag
#undef g_prefight_flag
#undef g_match_start_flag
#undef g_mode_loop_started
#undef cd_FadeAndReadFile
#undef compare_code_then_fade_read_8004cc60
#undef thread_Open
#undef thread_Close
#undef gpu_ClearFrameBuffers
#undef call_thread_sleep_1_then_gs_graph_offset_swap_calls_8006d62c
#undef game_ResetBattleFlags
#undef sound_PlaySfx
#undef game_ResetTimers
#undef time_ClearMatchTime
