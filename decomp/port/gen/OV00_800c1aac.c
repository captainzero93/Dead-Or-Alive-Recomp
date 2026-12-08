#include "../doa_port.h"
/* OV00 set_round_globals_wait_frames_state1_800c1aac @0x800c1aac size 984 */
#define DAT_800ebcc8 DOA_G(uint8_t, 0x800ebcc8u)
#define g_handicap_p2 DOA_G(uint8_t, 0x8008de2cu)
#define g_round_timer_setting DOA_G(uint8_t, 0x8008de2du)
#define g_hit_enable_flag DOA_G(uint8_t, 0x8008ded3u)
#define g_mode_init_flag_a DOA_G(uint8_t, 0x80085e19u)
#define g_fight_setup_mode DOA_G(uint8_t, 0x80093e86u)
#define g_ko_flag DOA_G(uint8_t, 0x8008e2e8u)
#define g_round_intro_started DOA_G(uint8_t, 0x800943dcu)
#define g_life_max_p1 DOA_G(uint8_t, 0x8008e464u)
#define _g_life_max_p1 DOA_G(uint16_t, 0x8008e464u)   /* asm: halfword accesses only */
#define g_life_max_p2 DOA_G(uint8_t, 0x8008e466u)
#define _g_life_max_p2 DOA_G(uint16_t, 0x8008e466u)   /* asm: halfword accesses only */
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define g_continue_countdown_3b3c DOA_G(uint8_t, 0x80093b3cu)
#define g_main_loop_state DOA_G(uint8_t, 0x8008e2e9u)
#define g_score_digit_cache DOA_G(uint8_t, 0x80093cc6u)
#define g_rumble_round_flag_p1 DOA_G(uint8_t, 0x8008590eu)
#define g_fight_intro_phase DOA_G(uint8_t, 0x80093a70u)
#define g_screen_mode DOA_G(uint8_t, 0x800943e3u)
#define g_round_timer DOA_G(uint8_t, 0x80085906u)
#define g_round_index_x2 DOA_G(uint8_t, 0x80093a76u)
#define g_round_start_flag DOA_G(uint8_t, 0x80085908u)
#define g_rumble_round_flag_p2 DOA_G(uint8_t, 0x8008590fu)
#define g_cam_facing_angle DOA_G(uint8_t, 0x80085914u)
#define _g_cam_facing_angle DOA_G(int32_t, 0x80085914u)
#define g_round_started_flag DOA_G(uint8_t, 0x80093bddu)
#define g_round_win_flag DOA_G(uint8_t, 0x80085a20u)
#define g_game_substate DOA_G(uint8_t, 0x800939deu)
#define g_fight_round_state DOA_G(int32_t, 0x800fff98u)
#define g_mode_fight_init_flag DOA_G(uint8_t, 0x80093cd4u)
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define g_save_menu_pending DOA_G(uint8_t, 0x80093e00u)
#define _g_save_menu_pending DOA_G(int32_t, 0x80093e00u)
#define g_handicap_p1 DOA_G(uint8_t, 0x8008de28u)
static code *const call_snd_seqclose0_allvoicesreset_zero_8_buf_sfx_voice_a_800705c4 __attribute__((unused)) = (code *)(uintptr_t)0x800705c4u;
static code *const fight_InitRoundTimeLimit __attribute__((unused)) = (code *)(uintptr_t)0x800c4824u;
static code *const init_p1_p2_globals_then_hud_setroundwinmarkers_800c1448 __attribute__((unused)) = (code *)(uintptr_t)0x800c1448u;
static code *const sfx_QueueRequest __attribute__((unused)) = (code *)(uintptr_t)0x8006f064u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define sfx_QueueRequest(...) DOA_CALL(0x8006f064u __VA_OPT__(,) __VA_ARGS__)
#define call_snd_seqclose0_allvoicesreset_zero_8_buf_sfx_voice_a_800705c4(...) DOA_CALL(0x800705c4u __VA_OPT__(,) __VA_ARGS__)
#define init_p1_p2_globals_then_hud_setroundwinmarkers_800c1448(...) DOA_CALL(0x800c1448u __VA_OPT__(,) __VA_ARGS__)
#define fight_InitRoundTimeLimit(...) DOA_CALL(0x800c4824u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800c1aac_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    int32_t unaff_s0 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
  iVar2 = 0x28;
  iVar3 = 0x2d;
  call_snd_seqclose0_allvoicesreset_zero_8_buf_sfx_voice_a_800705c4();
  _g_save_menu_pending = 1;
  if (g_fight_setup_mode == '\x04') {
    g_screen_mode = 0;
    g_round_timer = g_score_digit_cache;
    if (g_score_digit_cache == '\x04') {
      g_round_timer_setting = 99;
    }
    else {
      g_round_timer_setting = 0;
    }
    _g_cam_facing_angle = 0;
    g_ko_flag = 0;
    fight_InitRoundTimeLimit(param_1);
    g_round_index_x2 = 0;
    g_fight_intro_phase = 0;
    g_main_loop_state = 9;
    init_p1_p2_globals_then_hud_setroundwinmarkers_800c1448();
    fight_InitRoundTimeLimit(param_1);
    thread_Sleep(1);
    g_round_win_flag = 0;
    g_round_started_flag = 1;
    g_mode_fight_init_flag = 0;
    g_screen_mode = 1;
    g_fight_round_state = 1;
    return g_doa_last;
  }
  g_screen_mode = 0;
  g_round_timer = g_score_digit_cache;
  if (g_score_digit_cache == 'c') {
    g_round_timer_setting = 99;
  }
  else {
    g_round_timer_setting = 0;
  }
  _g_cam_facing_angle = 0;
  g_ko_flag = 0;
  g_game_substate = 0xff;
  g_hit_enable_flag = 1;
  g_round_start_flag = 1;
  g_round_intro_started = 1;
  fight_InitRoundTimeLimit(param_1);
  if (g_round_win_flag == '\x01') {
    if (g_game_mode != '\a') {
      iVar1 = 0x78;
      g_rumble_round_flag_p1 = 1;
      g_rumble_round_flag_p2 = 1;
      g_round_index_x2 = 0;
      g_fight_intro_phase = 0;
      g_main_loop_state = '\a';
      do {
        thread_Sleep(1);
        g_continue_countdown_3b3c = 0;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      goto LAB_800c1d14;
    }
  }
  else if (g_game_mode != '\a') {
    g_main_loop_state = '\b';
    init_p1_p2_globals_then_hud_setroundwinmarkers_800c1448();
    goto LAB_800c1d14;
  }
  if (g_main_loop_state == '\a') {
    unaff_s0 = 0xb4;
  }
  else if (g_main_loop_state == '\b') {
    unaff_s0 = 0x3c;
  }
  for (; unaff_s0 != 0; unaff_s0 = unaff_s0 + -1) {
    thread_Sleep(1);
    g_continue_countdown_3b3c = 0;
  }
LAB_800c1d14:
  if (g_game_mode != '\a') {
    g_game_substate = 0xd;
    if ((uint)g_mode_init_flag_a * 2 - 1 == (uint)g_round_index_x2) {
      if (g_handicap_p1 != 5) {
        DOA_SETPART(g_p1_00_is_human[0].st.g_fighter_hp, 2, 2, _g_life_max_p1 - *(short *)DOA_P((&DAT_800ebcc8 + (uint)g_handicap_p1 * 2)));
      }
      if (g_handicap_p2 != 5) {
        DOA_SETPART(g_p1_00_is_human[1].st.g_fighter_hp, 2, 2, _g_life_max_p2 - *(short *)DOA_P((&DAT_800ebcc8 + (uint)g_handicap_p2 * 2)));
      }
      g_round_timer = '\n';
    }
    do {
      thread_Sleep(1);
      g_continue_countdown_3b3c = 0;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    g_game_substate = 4;
    sfx_QueueRequest(0xff,0x2000);
    do {
      thread_Sleep(1);
      g_continue_countdown_3b3c = 0;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  g_round_win_flag = 0;
  g_round_started_flag = 1;
  g_fight_round_state = 1;
  g_screen_mode = 1;
  sfx_QueueRequest(0xff,0x2001);
  g_mode_fight_init_flag = 0;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800c1aac(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 40;
    uint64_t r = P_800c1aac_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800ebcc8
#undef g_handicap_p2
#undef g_round_timer_setting
#undef g_hit_enable_flag
#undef g_mode_init_flag_a
#undef g_fight_setup_mode
#undef g_ko_flag
#undef g_round_intro_started
#undef g_life_max_p1
#undef _g_life_max_p1
#undef g_life_max_p2
#undef _g_life_max_p2
#undef g_game_mode
#undef g_continue_countdown_3b3c
#undef g_main_loop_state
#undef g_score_digit_cache
#undef g_rumble_round_flag_p1
#undef g_fight_intro_phase
#undef g_screen_mode
#undef g_round_timer
#undef g_round_index_x2
#undef g_round_start_flag
#undef g_rumble_round_flag_p2
#undef g_cam_facing_angle
#undef _g_cam_facing_angle
#undef g_round_started_flag
#undef g_round_win_flag
#undef g_game_substate
#undef g_fight_round_state
#undef g_mode_fight_init_flag
#undef g_p1_00_is_human
#undef g_save_menu_pending
#undef _g_save_menu_pending
#undef g_handicap_p1
#undef thread_Sleep
#undef sfx_QueueRequest
#undef call_snd_seqclose0_allvoicesreset_zero_8_buf_sfx_voice_a_800705c4
#undef init_p1_p2_globals_then_hud_setroundwinmarkers_800c1448
#undef fight_InitRoundTimeLimit
