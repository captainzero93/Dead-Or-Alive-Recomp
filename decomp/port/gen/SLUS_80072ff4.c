#include "../doa_port.h"
/* SLUS game_StateFightResult @0x80072ff4 size 804 */
#define g_title_fight_flag_a DOA_G(uint8_t, 0x80085790u)
#define g_title_fight_flag_b DOA_G(uint8_t, 0x80085791u)
#define g_battle_active_flag DOA_G(uint8_t, 0x80085e1eu)
#define g_player0_header (*(DOA_Player (*)[2])0x80093c10u)
#define g_result_wait_flag DOA_G(uint8_t, 0x8008e128u)
#define g_battle_done_flag DOA_G(uint8_t, 0x80093e58u)
#define g_fight_end_flag DOA_G(uint8_t, 0x80085909u)
#define g_fight_phase_flag DOA_G(uint8_t, 0x8008590au)
#define g_match_type DOA_G(uint8_t, 0x80093e86u)
#define g_gpu_clear_pending DOA_G(uint8_t, 0x8008e3edu)
#define g_result_timer DOA_G(uint32_t, 0x80093ed0u)
#define g_mode_result_flag DOA_G(uint32_t, 0x800853d8u)
#define g_battle_scene_active DOA_G(uint8_t, 0x800940d4u)
#define g_state_init_flag_a DOA_G(uint8_t, 0x8008e362u)
#define g_state_init_flag_b DOA_G(uint8_t, 0x8008e363u)
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define g_player0_active_flag DOA_G(uint8_t, 0x800943d8u)
#define g_result_timer_reload DOA_G(uint8_t, 0x8008e2eau)
#define g_player1_active_flag DOA_G(uint8_t, 0x800943d9u)
#define g_continue_state DOA_G(uint8_t, 0x80093b3cu)
#define g_bgm_volume_l DOA_G(uint32_t, 0x80093b4cu)
#define g_bgm_volume_r DOA_G(uint32_t, 0x80093b50u)
static code *const call_thread_close_slots_3_4_6_5_7_8_9_0xb_0xc_80073b80 __attribute__((unused)) = (code *)(uintptr_t)0x80073b80u;
static code *const call_thread_close_slots_3_4_6_5_7_9_0xb_0xc_80073be0 __attribute__((unused)) = (code *)(uintptr_t)0x80073be0u;
static code *const game_AfterFightFlow __attribute__((unused)) = (code *)(uintptr_t)0x80075f68u;
static code *const game_EnterPause __attribute__((unused)) = (code *)(uintptr_t)0x8006d320u;
static code *const game_ExitPause __attribute__((unused)) = (code *)(uintptr_t)0x8006d39cu;
static code *const gpu_ClearFrameBuffers __attribute__((unused)) = (code *)(uintptr_t)0x8006ae38u;
static code *const ranking_ShowEntryScreen __attribute__((unused)) = (code *)(uintptr_t)0x8007623cu;
static code *const stat_RecordWin __attribute__((unused)) = (code *)(uintptr_t)0x800740ecu;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
static code *const time_ClearMatchTime __attribute__((unused)) = (code *)(uintptr_t)0x800740dcu;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define gpu_ClearFrameBuffers(...) DOA_CALL(0x8006ae38u __VA_OPT__(,) __VA_ARGS__)
#define game_EnterPause(...) DOA_CALL(0x8006d320u __VA_OPT__(,) __VA_ARGS__)
#define game_ExitPause(...) DOA_CALL(0x8006d39cu __VA_OPT__(,) __VA_ARGS__)
#define call_thread_close_slots_3_4_6_5_7_8_9_0xb_0xc_80073b80(...) DOA_CALL(0x80073b80u __VA_OPT__(,) __VA_ARGS__)
#define call_thread_close_slots_3_4_6_5_7_9_0xb_0xc_80073be0(...) DOA_CALL(0x80073be0u __VA_OPT__(,) __VA_ARGS__)
#define time_ClearMatchTime(...) DOA_CALL(0x800740dcu __VA_OPT__(,) __VA_ARGS__)
#define stat_RecordWin(...) DOA_CALL(0x800740ecu __VA_OPT__(,) __VA_ARGS__)
#define game_AfterFightFlow(...) DOA_CALL(0x80075f68u __VA_OPT__(,) __VA_ARGS__)
#define ranking_ShowEntryScreen(...) DOA_CALL(0x8007623cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_80072ff4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
    bool bVar1;
    uint32_t uVar2;
  bVar1 = false;
  if (g_battle_done_flag == '\x01') {
    g_battle_done_flag = 0;
    g_player0_header[0].hdr.g_player_round_wins = 0;
    g_player0_header[1].hdr.g_player_round_wins = 0;
    g_battle_active_flag = 0;
    if (g_fight_end_flag != '\x01') {
      g_bgm_volume_l = 12000;
      g_bgm_volume_r = 12000;
      g_title_fight_flag_a = 0;
      g_title_fight_flag_b = 0;
      g_battle_scene_active = 5;
      g_mode_result_flag = 0;
      call_thread_close_slots_3_4_6_5_7_8_9_0xb_0xc_80073b80();
      gpu_ClearFrameBuffers();
      return g_doa_last;
    }
    g_fight_end_flag = 0;
    game_EnterPause();
    thread_Sleep(1);
    game_EnterPause();
    uVar2 = 1;
    thread_Sleep(1);
    game_ExitPause();
    if (g_game_mode == '\x06') {
      ranking_ShowEntryScreen(uVar2,param_2,param_3,param_4);
    }
    g_battle_scene_active = 3;
    g_result_wait_flag = 1;
    g_gpu_clear_pending = 0;
    g_result_timer_reload = 0xf0;
    call_thread_close_slots_3_4_6_5_7_9_0xb_0xc_80073be0();
    return g_doa_last;
  }
  if (g_match_type == '\x03') {
    return g_doa_last;
  }
  if (g_match_type == '\x02') {
    if (g_player0_header[0].hdr.g_player_ctrl_type == 1) {
      if (g_player0_active_flag == '\x01') {
        bVar1 = true;
        g_player0_active_flag = '\0';
        g_match_type = '\0';
        g_continue_state = 0;
        stat_RecordWin(0);
        time_ClearMatchTime();
        g_fight_phase_flag = 0;
        g_state_init_flag_a = 1;
      }
    }
    else if (g_player1_active_flag == '\x01') {
      bVar1 = true;
      g_player1_active_flag = '\0';
      g_match_type = '\0';
      g_continue_state = 0;
      stat_RecordWin(1);
      time_ClearMatchTime();
      g_fight_phase_flag = 0;
      g_state_init_flag_b = 1;
    }
    if (bVar1) {
      game_AfterFightFlow();
      return g_doa_last;
    }
    return g_doa_last;
  }
  if (g_player0_header[0].hdr.g_player_ctrl_type == 1) {
    if (g_player0_header[1].hdr.g_player_ctrl_type != 0) goto LAB_800732f4;
    if (g_player1_active_flag == '\x01') {
      bVar1 = true;
      g_player1_active_flag = '\0';
      g_player0_header[1].hdr.g_player_ctrl_type = 1;
      g_battle_active_flag = 2;
      g_match_type = '\x01';
      g_state_init_flag_b = 1;
      time_ClearMatchTime();
      goto LAB_800732f4;
    }
  }
  else if (g_player0_active_flag == '\x01') {
    bVar1 = true;
    g_player0_active_flag = '\0';
    g_player0_header[0].hdr.g_player_ctrl_type = 1;
    g_battle_active_flag = 1;
    g_match_type = '\x01';
    g_state_init_flag_a = 1;
    time_ClearMatchTime();
    goto LAB_800732f4;
  }
  g_battle_active_flag = 0;
  g_match_type = '\0';
LAB_800732f4:
  if (bVar1) {
    g_result_timer = 0x78;
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_80072ff4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_80072ff4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_title_fight_flag_a
#undef g_title_fight_flag_b
#undef g_battle_active_flag
#undef g_player0_header
#undef g_result_wait_flag
#undef g_battle_done_flag
#undef g_fight_end_flag
#undef g_fight_phase_flag
#undef g_match_type
#undef g_gpu_clear_pending
#undef g_result_timer
#undef g_mode_result_flag
#undef g_battle_scene_active
#undef g_state_init_flag_a
#undef g_state_init_flag_b
#undef g_game_mode
#undef g_player0_active_flag
#undef g_result_timer_reload
#undef g_player1_active_flag
#undef g_continue_state
#undef g_bgm_volume_l
#undef g_bgm_volume_r
#undef thread_Sleep
#undef gpu_ClearFrameBuffers
#undef game_EnterPause
#undef game_ExitPause
#undef call_thread_close_slots_3_4_6_5_7_8_9_0xb_0xc_80073b80
#undef call_thread_close_slots_3_4_6_5_7_9_0xb_0xc_80073be0
#undef time_ClearMatchTime
#undef stat_RecordWin
#undef game_AfterFightFlow
#undef ranking_ShowEntryScreen
