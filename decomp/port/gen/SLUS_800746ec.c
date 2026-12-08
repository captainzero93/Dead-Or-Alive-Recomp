#include "../doa_port.h"
/* SLUS post_match_record_close_threads_run_result_800746ec @0x800746ec size 592 */
#define g_match_frame_counter DOA_G(uint8_t, 0x80093bdcu)
#define g_continue_count DOA_G(uint8_t, 0x80085e1au)
#define g_play_time_minutes DOA_G(uint8_t, 0x80092868u)
#define g_player0_header (*(DOA_Player (*)[2])0x80093c10u)
#define g_battle_done_flag DOA_G(uint8_t, 0x80093e58u)
#define g_cd_file_table_ptr_main ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x80010008u)))
#define g_match_type DOA_G(uint8_t, 0x80093e86u)
#define g_return_title_flag DOA_G(uint8_t, 0x80085a3du)
#define g_match_active DOA_G(uint8_t, 0x80093eb2u)
#define g_battle_scene_active DOA_G(uint8_t, 0x800940d4u)
#define g_state_init_flag_a DOA_G(uint8_t, 0x8008e362u)
#define g_state_init_flag_b DOA_G(uint8_t, 0x8008e363u)
#define g_play_time_seconds DOA_G(uint8_t, 0x8008fc8cu)
#define g_cfg_vibration DOA_G(uint8_t, 0x80092cd4u)
#define g_fight_thread_entry DOA_G(uint8_t, 0x80094734u)
#define g_play_time_hours DOA_G(uint8_t, 0x80092858u)
#define g_match_start_flag DOA_G(uint8_t, 0x8008dec0u)
#define g_second_player_active DOA_G(uint8_t, 0x8009285bu)
static code *const cd_load_if_not_resident_slot1_8006cb2c __attribute__((unused)) = (code *)(uintptr_t)0x8006cb2cu;
static code *const compare_code_then_fade_read_8004cc60 __attribute__((unused)) = (code *)(uintptr_t)0x8004cc60u;
static code *const fight_MainLoop __attribute__((unused)) = (code *)(uintptr_t)0x800bff2cu;
static code *const game_EnterPause __attribute__((unused)) = (code *)(uintptr_t)0x8006d320u;
static code *const game_ExitPause __attribute__((unused)) = (code *)(uintptr_t)0x8006d39cu;
static code *const gpu_ClearFrameBuffers __attribute__((unused)) = (code *)(uintptr_t)0x8006ae38u;
static code *const select_screen_main_loop_800794ac __attribute__((unused)) = (code *)(uintptr_t)0x800794acu;
static code *const stat_RecordMatchup __attribute__((unused)) = (code *)(uintptr_t)0x8007493cu;
static code *const thread_Close __attribute__((unused)) = (code *)(uintptr_t)0x8004d1a8u;
static code *const thread_Open __attribute__((unused)) = (code *)(uintptr_t)0x8004cef8u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
static code *const vs_RunResultScreen __attribute__((unused)) = (code *)(uintptr_t)0x8007c0f4u;
#define compare_code_then_fade_read_8004cc60(...) DOA_CALL(0x8004cc60u __VA_OPT__(,) __VA_ARGS__)
#define thread_Open(...) DOA_CALL(0x8004cef8u __VA_OPT__(,) __VA_ARGS__)
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define thread_Close(...) DOA_CALL(0x8004d1a8u __VA_OPT__(,) __VA_ARGS__)
#define gpu_ClearFrameBuffers(...) DOA_CALL(0x8006ae38u __VA_OPT__(,) __VA_ARGS__)
#define cd_load_if_not_resident_slot1_8006cb2c(...) DOA_CALL(0x8006cb2cu __VA_OPT__(,) __VA_ARGS__)
#define game_EnterPause(...) DOA_CALL(0x8006d320u __VA_OPT__(,) __VA_ARGS__)
#define game_ExitPause(...) DOA_CALL(0x8006d39cu __VA_OPT__(,) __VA_ARGS__)
#define stat_RecordMatchup(...) DOA_CALL(0x8007493cu __VA_OPT__(,) __VA_ARGS__)
#define vs_RunResultScreen(...) DOA_CALL(0x8007c0f4u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800746ec_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t uVar1;
    code * pcVar2;
  if (g_battle_done_flag == '\x01') {
    stat_RecordMatchup();
    g_battle_done_flag = '\0';
    game_EnterPause();
    thread_Sleep(1);
    game_EnterPause();
    thread_Sleep(1);
    game_ExitPause();
    thread_Close(3);
    thread_Close(4);
    thread_Close(6);
    thread_Close(5);
    thread_Close(7);
    thread_Close(8);
    thread_Close(9);
    thread_Close(0xb);
    thread_Close(0xc);
    g_battle_scene_active = 0;
    uVar1 = vs_RunResultScreen();
    if ((uVar1 & 0xff) == 1) {
      g_player0_header[0].hdr.g_player_ctrl_type = 1;
      g_player0_header[1].hdr.g_player_ctrl_type = 1;
      g_match_type = 1;
      g_battle_scene_active = 1;
      compare_code_then_fade_read_8004cc60(0,g_cd_file_table_ptr_main);
      thread_Open(fight_MainLoop,3);
    }
    else if (((uVar1 & 0xff) < 2) && ((uVar1 & 0xff) == 0)) {
      g_battle_scene_active = 5;
      gpu_ClearFrameBuffers();
    }
    else {
      g_player0_header[0].hdr.g_player_ctrl_type = 1;
      g_state_init_flag_a = 1;
      g_player0_header[1].hdr.g_player_ctrl_type = 1;
      g_state_init_flag_b = 1;
      g_second_player_active = 0;
      g_match_type = 1;
      g_battle_scene_active = 0;
      thread_Close(3);
      thread_Close(4);
      thread_Close(6);
      thread_Close(5);
      thread_Close(7);
      thread_Close(8);
      thread_Close(9);
      thread_Close(0xb);
      thread_Close(0xc);
      g_match_start_flag = 0;
      if (g_cfg_vibration == '\x01') {
        pcVar2 = select_screen_main_loop_800794ac;
      }
      else {
        cd_load_if_not_resident_slot1_8006cb2c();
        pcVar2 = (code *)DOA_P(&g_fight_thread_entry);
      }
      thread_Open(pcVar2,3);
      g_continue_count = 0;
      g_return_title_flag = 1;
      g_play_time_hours = 0;
      g_play_time_minutes = 0;
      g_play_time_seconds = 0;
      g_match_frame_counter = 0;
      g_match_active = 1;
    }
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_800746ec(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_800746ec_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_match_frame_counter
#undef g_continue_count
#undef g_play_time_minutes
#undef g_player0_header
#undef g_battle_done_flag
#undef g_cd_file_table_ptr_main
#undef g_match_type
#undef g_return_title_flag
#undef g_match_active
#undef g_battle_scene_active
#undef g_state_init_flag_a
#undef g_state_init_flag_b
#undef g_play_time_seconds
#undef g_cfg_vibration
#undef g_fight_thread_entry
#undef g_play_time_hours
#undef g_match_start_flag
#undef g_second_player_active
#undef compare_code_then_fade_read_8004cc60
#undef thread_Open
#undef thread_Sleep
#undef thread_Close
#undef gpu_ClearFrameBuffers
#undef cd_load_if_not_resident_slot1_8006cb2c
#undef game_EnterPause
#undef game_ExitPause
#undef stat_RecordMatchup
#undef vs_RunResultScreen
