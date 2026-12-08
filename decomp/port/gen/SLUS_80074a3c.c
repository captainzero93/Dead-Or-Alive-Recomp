#include "../doa_port.h"
/* SLUS game_SurvivalModeLoop @0x80074a3c size 632 */
#define g_mode_init_flag_a DOA_G(uint8_t, 0x80085e19u)
#define g_vs_mode_flag DOA_G(uint8_t, 0x8008e419u)
#define g_mode_init_flag_d DOA_G(uint8_t, 0x80085e1du)
#define g_cd_file_id_overlay_end DOA_G(uint32_t, 0x80010010u)
#define g_match_type DOA_G(uint8_t, 0x80093e86u)
#define g_result_timer DOA_G(uint32_t, 0x80093ed0u)
#define g_battle_scene_active DOA_G(uint8_t, 0x800940d4u)
#define g_cfg_timer_default DOA_G(uint8_t, 0x80092c80u)
#define g_cd_music_volume DOA_G(uint8_t, 0x80068b0eu)
#define g_mode_init_flag_c DOA_G(uint8_t, 0x80085e1cu)
#define g_continue_input_flag DOA_G(uint8_t, 0x8008e2ebu)
#define g_mode_selector_ff DOA_G(uint8_t, 0x800943e1u)
#define g_mode_init_e35c DOA_G(uint8_t, 0x8008e35cu)
#define g_fight_finished_flag_b DOA_G(uint8_t, 0x80092872u)
#define g_opt_sfx_volume DOA_G(uint8_t, 0x80092cdau)
#define g_mode_state_ded8 DOA_G(uint8_t, 0x8008ded8u)
#define g_game_paused DOA_G(uint8_t, 0x8008e37cu)
#define g_title_fight_flag_a DOA_G(uint8_t, 0x80085790u)
#define g_stage_half_width DOA_G(uint32_t, 0x8008e380u)
#define g_title_fight_flag_b DOA_G(uint8_t, 0x80085791u)
#define g_cfg_music_volume DOA_G(uint8_t, 0x80092cd9u)
#define g_stage_half_depth DOA_G(uint32_t, 0x8008e38cu)
#define g_sfx_master_volume DOA_G(uint8_t, 0x80093b48u)
#define g_total_score DOA_G(uint32_t, 0x80092f4cu)
#define g_gpu_clear_pending DOA_G(uint8_t, 0x8008e3edu)
#define g_mode_result_flag DOA_G(uint32_t, 0x800853d8u)
#define g_mode_result_timer DOA_G(uint32_t, 0x800853dcu)
#define g_fight_tasks_paused DOA_G(uint32_t, 0x800853e0u)
#define g_play_time_frames DOA_G(uint32_t, 0x80085a18u)
#define g_fight_finished_flag DOA_G(uint32_t, 0x800853e8u)
#define g_stage_anim_tex_id DOA_G(uint8_t, 0x8008e6c8u)
#define g_mode_loop_flag DOA_G(uint32_t, 0x800853ecu)
#define g_team_mode_flag DOA_G(uint8_t, 0x80085a3fu)
#define g_fight_end_type DOA_G(uint8_t, 0x800939deu)
#define g_mcard_busy DOA_G(uint8_t, 0x800943ddu)
#define g_game_mode_type DOA_G(uint8_t, 0x800943e3u)
#define g_mode_loop_started DOA_G(uint8_t, 0x80093cd4u)
#define g_mode_reset_flag DOA_G(uint8_t, 0x80093e82u)
#define g_bgm_volume_l DOA_G(uint32_t, 0x80093b4cu)
#define g_bgm_volume_r DOA_G(uint32_t, 0x80093b50u)
static code *const call_thread_close_slots_3_4_6_5_7_8_9_0xb_0xc_80073b80 __attribute__((unused)) = (code *)(uintptr_t)0x80073b80u;
static code *const compare_code_then_fade_read_8004cc60 __attribute__((unused)) = (code *)(uintptr_t)0x8004cc60u;
static code *const game_CheckContinueInput __attribute__((unused)) = (code *)(uintptr_t)0x800728f4u;
static code *const game_StateMatchStart __attribute__((unused)) = (code *)(uintptr_t)0x80072c6cu;
static code *const game_StatePrefight __attribute__((unused)) = (code *)(uintptr_t)0x80072e00u;
static code *const game_StateResultsMovie __attribute__((unused)) = (code *)(uintptr_t)0x80073318u;
static code *const game_state_match_end_update_80074cc8 __attribute__((unused)) = (code *)(uintptr_t)0x80074cc8u;
static code *const thread_ExitSelf __attribute__((unused)) = (code *)(uintptr_t)0x8004d128u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
#define compare_code_then_fade_read_8004cc60(...) DOA_CALL(0x8004cc60u __VA_OPT__(,) __VA_ARGS__)
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define thread_ExitSelf(...) DOA_CALL(0x8004d128u __VA_OPT__(,) __VA_ARGS__)
#define game_CheckContinueInput(...) DOA_CALL(0x800728f4u __VA_OPT__(,) __VA_ARGS__)
#define game_StateMatchStart(...) DOA_CALL(0x80072c6cu __VA_OPT__(,) __VA_ARGS__)
#define game_StatePrefight(...) DOA_CALL(0x80072e00u __VA_OPT__(,) __VA_ARGS__)
#define game_StateResultsMovie(...) DOA_CALL(0x80073318u __VA_OPT__(,) __VA_ARGS__)
#define call_thread_close_slots_3_4_6_5_7_8_9_0xb_0xc_80073b80(...) DOA_CALL(0x80073b80u __VA_OPT__(,) __VA_ARGS__)
#define game_state_match_end_update_80074cc8(...) DOA_CALL(0x80074cc8u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_80074a3c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
    int32_t iVar1;
    uint32_t uVar2;
  g_mode_init_e35c = 1;
  g_mode_init_flag_d = 1;
  g_mode_init_flag_a = 1;
  g_mode_loop_started = 1;
  g_cfg_timer_default = 0x3c;
  g_stage_half_width = 24000;
  g_stage_half_depth = 24000;
  g_bgm_volume_l = 12000;
  g_bgm_volume_r = 12000;
  g_mode_selector_ff = 0xff;
  g_stage_anim_tex_id = 0xff;
  g_vs_mode_flag = 0;
  g_result_timer = 0;
  g_mode_result_timer = 0;
  g_fight_tasks_paused = 0;
  g_fight_finished_flag = 0;
  g_mode_loop_flag = 0;
  g_continue_input_flag = 0;
  g_team_mode_flag = 0;
  g_game_paused = 0;
  g_mode_init_flag_c = 0;
  g_mode_state_ded8 = 0;
  g_fight_finished_flag_b = 0;
  g_mode_reset_flag = 0;
  g_game_mode_type = 4;
  g_sfx_master_volume = g_opt_sfx_volume;
  g_cd_music_volume = g_cfg_music_volume;
  do {
    uVar2 = 1;
    thread_Sleep(1);
    switch(g_battle_scene_active) {
    case 0:
      game_StatePrefight();
      break;
    case 1:
      if (g_match_type == '\x02') {
        game_CheckContinueInput();
      }
      game_state_match_end_update_80074cc8();
      break;
    case 2:
      game_StateMatchStart();
      break;
    case 3:
      game_StateResultsMovie(uVar2,param_2,param_3,param_4);
      break;
    case 4:
      g_gpu_clear_pending = 0;
      g_mcard_busy = 1;
      param_2 = g_cd_file_id_overlay_end;
      compare_code_then_fade_read_8004cc60(3,g_cd_file_id_overlay_end);
      g_mcard_busy = 0;
      DOA_CALL(0x801e9034u);
      g_fight_end_type = 3;
      g_mode_result_timer = 0xb4;
      g_bgm_volume_l = 12000;
      g_bgm_volume_r = 12000;
      g_title_fight_flag_a = 0;
      g_title_fight_flag_b = 0;
      g_battle_scene_active = 5;
      g_mode_result_flag = 0;
      call_thread_close_slots_3_4_6_5_7_8_9_0xb_0xc_80073b80();
      iVar1 = g_play_time_frames;
      g_play_time_frames = 0;
      g_total_score = g_total_score + iVar1;
      break;
    case 5:
      thread_ExitSelf();
    }
  } while( true );

    return g_doa_last;
}
uint64_t P_SLUS_80074a3c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_80074a3c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_mode_init_flag_a
#undef g_vs_mode_flag
#undef g_mode_init_flag_d
#undef g_cd_file_id_overlay_end
#undef g_match_type
#undef g_result_timer
#undef g_battle_scene_active
#undef g_cfg_timer_default
#undef g_cd_music_volume
#undef g_mode_init_flag_c
#undef g_continue_input_flag
#undef g_mode_selector_ff
#undef g_mode_init_e35c
#undef g_fight_finished_flag_b
#undef g_opt_sfx_volume
#undef g_mode_state_ded8
#undef g_game_paused
#undef g_title_fight_flag_a
#undef g_stage_half_width
#undef g_title_fight_flag_b
#undef g_cfg_music_volume
#undef g_stage_half_depth
#undef g_sfx_master_volume
#undef g_total_score
#undef g_gpu_clear_pending
#undef g_mode_result_flag
#undef g_mode_result_timer
#undef g_fight_tasks_paused
#undef g_play_time_frames
#undef g_fight_finished_flag
#undef g_stage_anim_tex_id
#undef g_mode_loop_flag
#undef g_team_mode_flag
#undef g_fight_end_type
#undef g_mcard_busy
#undef g_game_mode_type
#undef g_mode_loop_started
#undef g_mode_reset_flag
#undef g_bgm_volume_l
#undef g_bgm_volume_r
#undef compare_code_then_fade_read_8004cc60
#undef thread_Sleep
#undef thread_ExitSelf
#undef game_CheckContinueInput
#undef game_StateMatchStart
#undef game_StatePrefight
#undef game_StateResultsMovie
#undef call_thread_close_slots_3_4_6_5_7_8_9_0xb_0xc_80073b80
#undef game_state_match_end_update_80074cc8
