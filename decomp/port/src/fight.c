/* fight: readable C for the tested fight functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "fight.h"

/* fight_MainLoop @0x800bff2c (OV00, 160 bytes)
 * runs fight loop yielding frames via task helper */
void (fight_MainLoop)(int32_t param_1, int32_t param_2, int32_t param_3)
{
    int32_t uVar1;
  fight_InitMatchByMode();
  call_8004d2d4_nine_ids_800c1390();
  do {
    do {
      while( true ) {
        uVar1 = 1;
        thread_Sleep(1);
        if (g_fight_setup_mode == '\x03') break;
        if (g_fight_setup_mode == '\x02') {
          fight_TickContinueCountdown();
        }
        else {
          fight_ClearPauseFlag();
          fight_DispatchRoundState(uVar1,param_2,param_3);
        }
      }
      fight_HandleMatchEndTimer();
    } while (g_result_screen_flag != '\x01');
    thread_Close(0xd);
  } while( true );
}

/* fight_InitMatchByMode @0x800bffe8 (OV00, 1084 bytes)
 * switches on game mode byte, registers fight task callbacks */
void (fight_InitMatchByMode)(void)
{
  thread_Open(DOA_FN(game_RunFrameLoop),4);
  thread_Open(DOA_FN(fight_MainLoop_800d3ec8),6);
  thread_Open(DOA_FN(fight_UpdateAllFighters),5);
  thread_Open(DOA_FN(fighter_RunTaskLoop),7);
  thread_Open(DOA_FN(forever_loop_light_setdirection_stage_update_800e21f0),8);
  thread_Open(DOA_FN(game_FightMainLoop),9);
  thread_Open(DOA_FN(fight_MainLoop_800dbce4),0xb);
  thread_Open(DOA_FN(game_RunMainLoop),0xc);
  thread_Open(DOA_FN(game_DrawMainLoop),0xd);
  g_fight_end_flag = 0;
  g_result_screen_flag = 0;
  switch(g_game_mode) {
  case '\0':
    g_cpu_match_active = 2;
    g_damage_scale_index = 2;
    g_handicap_p1 = 2;
    g_handicap_p2 = 2;
    g_mode_init_flag_a = '\x02';
    g_fight_hold_lock = 1;
    g_life_gauge_p1_active = 0;
    g_life_gauge_p2_active = 0;
    g_round_state = 4;
    g_after_fight_flag = 1;
    g_mode_init_flag_d = 1;
    break;
  case '\x02':
  case '\x04':
    g_mode_init_flag_d = 1;
    g_cpu_match_active = g_cfg_cpu_match;
    g_damage_scale_index = g_opt_fight_mode_param;
    g_mode_init_flag_a = g_cfg_continues + '\x01';
    g_fight_hold_lock = g_opt_round_setting;
    g_handicap_p1 = g_cfg_handicap_p1;
    g_handicap_p2 = g_cfg_handicap_p2;
    g_life_gauge_p1_active = g_cfg_handicap_on_p1;
    g_life_gauge_p2_active = g_cfg_handicap_on_p2;
    g_round_state = g_cfg_rounds;
    g_after_fight_flag = g_cfg_after_fight_opt;
    break;
  case '\x03':
    g_cpu_match_active = 1;
    g_damage_scale_index = 2;
    g_fight_hold_lock = 1;
    g_handicap_p1 = 2;
    g_handicap_p2 = 2;
    g_life_gauge_p1_active = 1;
    g_life_gauge_p2_active = 1;
    g_mode_init_flag_a = '\x02';
    g_round_state = 2;
    g_after_fight_flag = 0;
    g_mode_init_flag_d = 1;
    timeattack_ClearStageTimes();
    break;
  case '\x05':
    g_cpu_match_active = 0;
    g_damage_scale_index = 2;
    g_fight_hold_lock = 1;
    g_handicap_p1 = 2;
    g_handicap_p2 = 2;
    g_life_gauge_p1_active = 1;
    g_life_gauge_p2_active = 1;
    g_mode_init_flag_a = '\x01';
    g_round_state = 2;
    g_after_fight_flag = 0;
    g_mode_init_flag_d = 0;
    break;
  case '\x06':
    g_cpu_match_active = 0;
    g_damage_scale_index = 2;
    g_fight_hold_lock = 1;
    g_handicap_p1 = 2;
    g_handicap_p2 = 2;
    g_life_gauge_p1_active = 1;
    g_life_gauge_p2_active = 1;
    g_mode_init_flag_a = '\x02';
    g_round_state = 2;
    g_after_fight_flag = 0;
    g_mode_init_flag_d = 1;
    team_ClearWinCounts();
    break;
  case '\a':
    g_cpu_match_active = 4;
    g_damage_scale_index = 2;
    g_fight_hold_lock = 1;
    g_handicap_p1 = 2;
    g_handicap_p2 = 2;
    g_life_gauge_p1_active = 1;
    g_life_gauge_p2_active = 1;
    g_mode_init_flag_a = '\x02';
    g_round_state = 2;
    g_after_fight_flag = 1;
    g_mode_init_flag_d = 1;
    g_mode_type_prev = 0;
    break;
  case '\t':
    g_mode_init_flag_a = '\x05';
    g_mode_init_flag_d = 0;
    g_cpu_match_active = g_cfg_cpu_match;
    g_damage_scale_index = g_opt_fight_mode_param;
    g_fight_hold_lock = g_opt_round_setting;
    g_handicap_p1 = g_cfg_handicap_p1;
    g_handicap_p2 = g_cfg_handicap_p2;
    g_life_gauge_p1_active = g_cfg_handicap_on_p1;
    g_life_gauge_p2_active = g_cfg_handicap_on_p2;
    g_round_state = g_cfg_rounds;
    g_after_fight_flag = g_cfg_after_fight_opt;
  }
  g_score_digit_cache = (&DAT_800ebd24)[g_round_state];
  g_continue_countdown = 10;
  g_round_win_flag = 1;
  g_fight_round_state = 5;
  g_screen_mode = 5;
  g_continue_countdown_3b3c = 0;
  g_continue_start_delay = 0x3c;
  init_loop2_clear_block_set_g_fx_slot_vars_double_if_scre_800dcfa0();
  g_round_started_flag = 0;
  g_game_paused = 0;
  g_survival_win_count = 0;
  if (g_game_mode == '\t') {
    g_kumite_mode_flag = 0;
    team_ClearBattleResults();
  }
  biosA0_srand((uint32_t)stub_8002713c(0xffffffff) & 0xff);   /* asm: srand(VSync(-1) & 0xff) */
}

/* fight_HandleMatchEndTimer @0x800c0504 (OV00, 704 bytes)
 * handles end of match timer and result transitions */
void (fight_HandleMatchEndTimer)(void)
{
    uint32_t uVar1;
  if (g_fight_end_flag == '\x01') {
    g_result_screen_flag = 1;
    g_fight_setup_mode = 2;
    g_hit_enable_flag = 0;
    g_continue_countdown = 0;
    g_continue_countdown_3b3c = 0;
    g_game_substate = 0xff;
    g_p1_00_is_human[0].hdr.g_player_ctrl_type = 0;
    g_p1_00_is_human[1].hdr.g_player_ctrl_type = 0;
    stat_CountFighterPlays();
  }
  else if (g_match_end_timer == 0) {
    if (g_game_mode == 2) {
      g_game_paused = 1;
      thread_Sleep(1);
      g_game_paused = 1;
      thread_Sleep(1);
      call_8004d2d4_nine_ids_800c1390();
      fade_InitPrims();
      g_match_end_timer = 0x3c;
      do {
        thread_Sleep(1);
        fade_SetBrightness(8);
        g_match_end_timer = g_match_end_timer + -1;
      } while (g_match_end_timer != 0);
      clear_g_mcard_busy_8006b57c();
    }
    uVar1 = (uint)g_game_mode;
    if (((1 < uVar1 - 3) && (1 < uVar1 - 5)) && (uVar1 != 9)) {
      gpu_ClearFrameBuffers();
    }
    g_result_screen_flag = 1;
    g_fight_setup_mode = 2;
    stat_CountFighterPlays();
    g_fight_end_flag = '\0';
  }
  else {
    if ((g_match_end_timer == 0x1e0) || ((g_match_end_timer == 0x168 && (g_match_end_flag == 0)))) {
      g_p1_00_is_human[0].hdr.g_player_ctrl_type = 0;
      g_p1_00_is_human[1].hdr.g_player_ctrl_type = 0;
      g_hit_enable_flag = 0;
      g_continue_countdown = 0;
      g_continue_countdown_3b3c = 0;
      if (g_game_mode == 4) {
        g_match_end_timer = 1;
      }
      else {
        g_game_substate = 3;
      }
      if ((g_team_mode_flag == 0) || (g_fight_phase_flag < g_team_mode_flag)) {
        if (g_fight_end_flag == '\x01') {
          sfx_QueueRequest(0xff,6);
        }
        else {
          cd_PlayTrack((ushort)(byte)(&DAT_800ebc98) [g_p1_00_is_human[g_ranking_player_index ^ 1].hdr. g_player_char_id],1);
        }
      }
    }
    g_match_end_timer = g_match_end_timer + -1;
  }
}

/* fight_TickContinueCountdown @0x800c07c4 (OV00, 308 bytes)
 * ticks continue countdown and plays tick sound */
void (fight_TickContinueCountdown)(void)
{
    bool bVar1;
    uint16_t uVar2;
  if ((g_continue_countdown == 0) && (g_continue_start_delay == 0)) {
    g_fight_setup_mode = 3;
    g_match_end_timer = 0x168;
    if (g_match_end_flag == 1) {
      g_match_end_timer = 0x1e0;
    }
  }
  else {
    g_continue_countdown_3b3c = 1;
    if (g_continue_countdown < 8) {
      if (g_p1_00_is_human[0].hdr.g_player_ctrl_type == 1) {
        uVar2 = g_pad_press_p1;
      }
      else {
        uVar2 = g_pad_press_p2;
      }
      if (((uVar2 & 0xf0) != 0) && (g_continue_countdown != 0)) {
        g_continue_start_delay = 0;
      }
    }
    bVar1 = g_continue_start_delay == 0;
    g_continue_start_delay = g_continue_start_delay + -1;
    if (bVar1) {
      g_continue_start_delay = 0x3c;
      g_game_substate = 2;
      g_continue_countdown = g_continue_countdown - 1;
      if (g_continue_countdown != 9) {
        sfx_QueueRequest(0xff,0x2d);
      }
    }
  }
}

/* fight_ClearPauseFlag @0x800c08f8 (OV00, 16 bytes)
 * clears pause flag byte */
void (fight_ClearPauseFlag)(void)
{
  g_continue_countdown_3b3c = 0;
}

/* fight_InitMatchOpponents @0x800c09a4 (OV00, 1944 bytes)
 * random opponent order and per-mode setup at match start */
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(uint8_t (*)[16])DOA_P(_esp + (-48)))
void (fight_InitMatchOpponents)(void)
{
    const uint32_t _esp = g_doa_sp + 64;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t cVar1;
    uint32_t uVar2;
    int32_t iVar3;
    int32_t iVar4;
    uint8_t bVar5;
    uint32_t uVar6;
    uint32_t uVar7;
  if (g_mode_fight_init_flag == '\0') {
    g_game_substate = 0xff;
    call_thread_setsuspended_five_consts_set_g_game_paused_8007f3bc();
    thread_Sleep(1);
    call_thread_setsuspended_five_consts_set_g_game_paused_8007f3bc();
    thread_Sleep(1);
    call_thread_clearsuspended_five_times_clear_g_game_pause_8007f408();
    g_gpu_clear_pending = 0;
    copy_g_clear_rect_index_to_g_report_wipe_index_800810a4();
  }
  call_snd_seqclose0_allvoicesreset_zero_8_buf_sfx_voice_a_800705c4();
  if ((g_game_mode != 9) || (g_kumite_mode_flag == '\0')) {
    g_p1_00_is_human[0].hdr.g_player_round_wins = 0;
    g_p1_00_is_human[1].hdr.g_player_round_wins = 0;
  }
  if ((g_game_mode == 9) && (g_kumite_mode_flag == '\0')) {
    uVar7 = (uint)g_cfg_roster_page_a + g_cfg_roster_page_b + 9;
    uVar6 = 0;
    if (uVar7 != 0) {
      uVar2 = 0;
      do {
        local_30[uVar2] = '\0';
        uVar6 = uVar6 + 1;
        uVar2 = uVar6 & 0xff;
      } while ((uVar6 & 0xff) < uVar7);
    }
    bVar5 = 0;
    do {
      iVar3 = biosA0_rand();
      uVar6 = doa_mods(iVar3, (int)uVar7);
      if ((uVar7 == 0xffffffff) && (iVar3 == -0x80000000)) {
        trap(0x1800);
      }
      if (((uVar6 & 0xff) == 9) && (_g_cfg_roster_page_a == 1)) {
        uVar6 = 10;
      }
      uVar2 = uVar6 & 0xff;
      cVar1 = local_30[uVar2];
      while (cVar1 != '\0') {
        uVar6 = doa_modu((uVar2 + 1), uVar7);
        if ((uVar7 == 0xffffffff) && (uVar2 + 1 == 0x80000000)) {
          trap(0x1800);
        }
        if (((uVar6 & 0xff) == 9) && (_g_cfg_roster_page_a == 1)) {
          uVar6 = 10;
        }
        uVar2 = uVar6 & 0xff;
        cVar1 = local_30[uVar2];
      }
      if (((uVar6 & 0xff) == 9) && (_g_cfg_roster_page_a == 1)) {
        uVar6 = 10;
      }
      uVar2 = (uint)bVar5;
      local_30[uVar6 & 0xff] = 0x01;
      bVar5 = bVar5 + 1;
      (&DAT_800fffd8)[uVar2] = (&tbl_option_default_values_b)[uVar6 & 0xff];
    } while (bVar5 < 5);
  }
  if (((uint32_t)(g_game_mode - 5) < (uint32_t)(2)) && ((uVar6 = (uint)g_continue_count, uVar6 == (uVar6 / 10) * 10 || (uVar6 == 0)))) {
    bVar5 = 0;
    uVar6 = 0;
    do {
      local_30[uVar6] = '\0';
      bVar5 = bVar5 + 1;
      uVar6 = (uint)bVar5;
    } while (bVar5 < 9);
    bVar5 = 0;
    do {
      iVar3 = biosA0_rand();
      for (uVar6 = iVar3 % 9; local_30[uVar6 & 0xff] != '\0'; uVar6 = ((uVar6 & 0xff) + 1) % 9) {
      }
      local_30[uVar6 & 0xff] = 0x01;
      uVar7 = (uint)bVar5;
      bVar5 = bVar5 + 1;
      (&DAT_800fffd8)[uVar7] = (&tbl_option_default_values_b)[uVar6 & 0xff];
    } while (bVar5 < 9);
    g_match_opponent_default = 0xb;
  }
  g_round_index_x2 = 0;
  g_fight_intro_phase = 0;
  g_screen_mode = 5;
  g_game_substate = 0xff;
  g_hit_enable_flag = 0;
  g_match_opponent_p1 = g_p1_00_is_human[0].hdr.g_player_ctrl_type;
  g_match_opponent_p2 = g_p1_00_is_human[1].hdr.g_player_ctrl_type;
  fight_SelectOpponentFighters();
  fight_SelectStageIndex();
  fight_InitMaxHealthFromHandicap();
  zero_global_and_two_byte_arrays_conditional_800ae0c8();
  call_8004d2d4_nine_ids_800c1390();
  fight_LoadFightersIfChanged();
  hud_InitFighterNames();
  loop_2_call_fx_setspriteanimidbiased_zero_800afbec();
  mem_CopyTeamBattleTable();
  g_stage_scene_active = 1;
  g_stage_update_flag = 0;
  g_match_opponents_ready = 1;
  thread_Sleep(1);
  thread_ClearSuspended(8);
  thread_ClearSuspended(9);
  g_stage_update_flag = 0;
  call_thread_ClearSuspended_eight_consts_800c13f0();
  thread_Sleep(1);
  g_screen_clear_enable = 1;
  g_match_opponents_ready = 0;
  fight_pick_track_or_restore_volume_800c496c();
  init_p1_p2_globals_then_hud_setroundwinmarkers_800c1448();
  if (g_game_mode == 5) {
    uVar6 = g_continue_count / 10;
    if (10 < uVar6) {
      uVar6 = 10;
    }
    g_cpu_match_active = (&DAT_800ebd00)[uVar6];
    if (3 < g_cpu_match_active) {
      g_cpu_match_active = 3;
    }
    uVar7 = (uint)g_continue_count % 10;
    if (9 < uVar7) {
      uVar7 = 9;
    }
    g_cpu_difficulty = (&DAT_800ebd0c)[uVar7] + *(uint8_t *)DOA_P((uVar6 + 0x800ebd18));
  }
  else {
    if (g_game_mode == 6) {
      iVar3 = biosA0_rand();
      g_cpu_difficulty = (uint8_t)iVar3 + (uint8_t)(iVar3 / 5) * -5 + 0x03;
      iVar4 = biosA0_rand();
      iVar3 = iVar4;
      if (iVar4 < 0) {
        iVar3 = iVar4 + 3;
      }
      g_cpu_match_active = (uint8_t)iVar4 + (uint8_t)(iVar3 >> 2) * -4;
      iVar3 = biosA0_rand();
      g_round_win_flag = 1;
      g_ai_script_mode = (uint8_t)(iVar3 % 5) + (uint8_t)((iVar3 % 5) / 3) * -3;
      g_fight_round_state = 0;
      return;
    }
    if (g_game_mode == 7) {
      g_round_win_flag = 1;
      g_cpu_difficulty = 7;
      g_fight_round_state = 0;
      return;
    }
    if (g_game_mode == 9) {
      if (g_p1_00_is_human[0].hdr.g_player_ctrl_type == 1) {
        bVar5 = g_p1_00_is_human[0].hdr.g_player_round_wins;
      }
      else {
        bVar5 = g_p1_00_is_human[1].hdr.g_player_round_wins;
      }
      g_continue_count = bVar5 + 3;
    }
    else if (g_fight_setup_mode != '\0') {
      if (g_fight_setup_mode == 0x04) {
        g_round_win_flag = 1;
        g_cpu_difficulty = 5;
        g_fight_round_state = 0;
        return;
      }
      g_round_win_flag = 1;
      g_fight_round_state = 0;
      return;
    }
    g_cpu_difficulty = *(byte *)DOA_P(((uint)g_cpu_match_active * 0xb + -0x7ff1432c + (uint)g_continue_count));
  }
  if (g_cpu_difficulty < 8) {
    g_round_win_flag = 1;
    g_fight_round_state = 0;
    return;
  }
  g_cpu_difficulty = 7;
  g_round_win_flag = 1;
  g_fight_round_state = 0;
}
#undef local_30
#pragma pop_macro("local_30")

/* fight_SelectStageIndex @0x800c113c (OV00, 420 bytes)
 * picks stage index by mode and opponent number */
void (fight_SelectStageIndex)(void)
{
    int32_t iVar1;
    uint32_t uVar2;
  if (g_fight_setup_mode == '\x04') {
    iVar1 = biosA0_rand();
    uVar2 = iVar1 % 0xb;
  }
  else {
    if ((((g_game_mode == '\x06') || (g_game_mode == '\t')) || (g_game_mode == '\x05')) || ((g_fight_setup_mode == '\x01' && (g_game_mode != '\x02')))) {
      if ((((g_game_mode == '\x04') && ((g_fade_color_r != 0xff && (g_p1_00_is_human[0].hdr.g_player_char_id == g_prev_char_p1)))) && (g_p1_00_is_human[0].hdr.g_player_costume == g_prev_costume_p1)) && ((g_p1_00_is_human[1].hdr.g_player_char_id == g_prev_char_team_a && (g_p1_00_is_human[1].hdr.g_player_costume == g_prev_char_team_b)))) {
        g_clear_rect_index = g_fade_color_r;
        return;
      }
      if ((byte)(g_stage_index + 1) < 0xb) {
        g_clear_rect_index = (&DAT_800ebc74)[g_stage_index];
        g_stage_index = g_stage_index + 1;
        return;
      }
      g_clear_rect_index = (&DAT_800ebc74)[g_stage_index];
      g_stage_index = 0;
      return;
    }
    if (g_game_mode == '\a') {
      g_clear_rect_index = 0xd;
      return;
    }
    uVar2 = (uint)g_continue_count;
  }
  g_clear_rect_index = (&DAT_800ebc54)[uVar2];
}

/* fight_InitMaxHealthFromHandicap @0x800c12e0 (OV00, 176 bytes)
 * sets max health values from handicap settings */
void (fight_InitMaxHealthFromHandicap)(void)
{
    int32_t uVar1;
    int32_t uVar2;
  if ((g_fight_setup_mode == '\0') || (g_fight_setup_mode == '\x04')) {
    uVar2 = 0xa0;
  }
  else {
    uVar2 = 200;
  }
  uVar2 = convert_signed_int_to_float_bits_normalize_shifts_80035e9c(uVar2);
  uVar1 = math_MulFloat(uVar2,*(undefined4 *)DOA_P((&DAT_800ebcb0 + (uint)g_handicap_p1 * 4)));
  uVar1 = float_to_int_with_0x4f000000_threshold_80027e3c(uVar1);
  _g_life_max_p1 = (undefined2)uVar1;
  uVar2 = math_MulFloat(uVar2,*(undefined4 *)DOA_P((&DAT_800ebcb0 + (uint)g_handicap_p2 * 4)));
  uVar2 = float_to_int_with_0x4f000000_threshold_80027e3c(uVar2);
  _g_life_max_p2 = (short)uVar2;
}

/* call_8004d2d4_nine_ids_800c1390 @0x800c1390 (OV00, 96 bytes)
 * nine calls to unnamed func_0x8004d2d4; disable/task semantics not visible */
void (call_8004d2d4_nine_ids_800c1390)(void)
{
  thread_set_state_bit_8000_8004d2d4(9);
  thread_set_state_bit_8000_8004d2d4(0xc);
  thread_set_state_bit_8000_8004d2d4(7);
  thread_set_state_bit_8000_8004d2d4(6);
  thread_set_state_bit_8000_8004d2d4(5);
  thread_set_state_bit_8000_8004d2d4(4);
  thread_set_state_bit_8000_8004d2d4(0xd);
  thread_set_state_bit_8000_8004d2d4(0xb);
  thread_set_state_bit_8000_8004d2d4(8);
}

/* call_thread_ClearSuspended_eight_consts_800c13f0 @0x800c13f0 (OV00, 88 bytes)
 * calls func_0x8004d300 with 9,0xc,7,6,5,4,0xd,0xb   (was call_func_0x8004d300_eight_consts_800c13f0) */
void (call_thread_ClearSuspended_eight_consts_800c13f0)(void)
{
  thread_ClearSuspended(9);
  thread_ClearSuspended(0xc);
  thread_ClearSuspended(7);
  thread_ClearSuspended(6);
  thread_ClearSuspended(5);
  thread_ClearSuspended(4);
  thread_ClearSuspended(0xd);
  thread_ClearSuspended(0xb);
}

/* fight_RoundStateWaitKO @0x800c1e84 (OV00, 516 bytes)
 * round state 1 waits for KO or timeout, decides winner */
void (fight_RoundStateWaitKO)(void)
{
    DOA_Player * pDVar1;
    uint8_t * pbVar2;
    uint32_t uVar3;
  if (g_ko_flag != '\x01') {
    return;
  }
  if (g_fight_setup_mode == '\x04') {
    return;
  }
  g_ko_flag = 0;
  if (g_game_mode == '\t') {
    team_StoreBattleResult(g_ranking_player_index);
  }
  uVar3 = (uint)g_ranking_player_index;
  if (uVar3 != 2) {
    g_p1_00_is_human[uVar3].hdr.g_player_round_wins = g_p1_00_is_human[uVar3].hdr.g_player_round_wins + 1;
    g_round_start_flag = 1;
    g_fight_round_state = 2;
    return;
  }
  if (g_game_mode == '\t') {
LAB_800c1ff4:
    g_p1_00_is_human[0].hdr.g_player_round_wins = g_p1_00_is_human[0].hdr.g_player_round_wins + 1;
    g_p1_00_is_human[1].hdr.g_player_round_wins = g_p1_00_is_human[1].hdr.g_player_round_wins + 1;
  }
  else {
    if ((uint)g_mode_init_flag_a * 2 - 2 == (uint)g_round_index_x2) {
      if (g_game_mode != '\x05') {
        g_round_start_flag = 1;
        g_fight_round_state = 2;
        return;
      }
    }
    else {
      if ((uint)g_mode_init_flag_a * 2 - 1 != (uint)g_round_index_x2) goto LAB_800c1ff4;
      if (g_fight_setup_mode != '\0') {
        pDVar1 = g_p1_00_is_human + 1;
        if (g_second_player_active == '\0') {
          pDVar1 = g_p1_00_is_human;
        }
        pbVar2 = &(pDVar1->hdr).g_player_round_wins;
        *pbVar2 = *pbVar2 + 1;
        g_round_start_flag = 1;
        g_fight_round_state = 2;
        return;
      }
    }
    if (g_p1_00_is_human[0].hdr.g_player_ctrl_type == 1) {
      g_p1_00_is_human[1].hdr.g_player_round_wins = g_p1_00_is_human[1].hdr.g_player_round_wins + 1;
    }
    else {
      g_p1_00_is_human[0].hdr.g_player_round_wins = g_p1_00_is_human[0].hdr.g_player_round_wins + 1;
    }
  }
  g_fight_round_state = 2;
  g_round_start_flag = 1;
}

/* fight_set_round_state_after_delay_800c2088 @0x800c2088 (OV00, 140 bytes)
 * loops 0x78 frames then sets g_fight_round_state 3/4; KO not shown */
void (fight_set_round_state_after_delay_800c2088)(void)
{
    int32_t iVar1;
  iVar1 = 0x78;
  g_screen_mode = 2;
  do {
    thread_Sleep(1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  g_fight_round_state = 4;
  if (((g_ranking_player_index != '\x02') && (g_fight_round_state = 3, g_round_timer == '\0')) && (g_fight_round_state = 3, g_round_timer_setting == '\0')) {
    g_fight_round_state = 4;
  }
}

/* fight_LoadFightersIfChanged @0x800c3f94 (OV00, 1060 bytes)
 * reloads fighter data when selected characters change */
void (fight_LoadFightersIfChanged)(void)
{
    uint8_t uVar1;
    int32_t uVar2;
    int32_t * puVar3;
    int16_t uVar4;
    uint32_t uVar5;
    int32_t uVar6;
  if (((g_p1_00_is_human[0].hdr.g_player_ctrl_type != 1) || (uVar5 = 1, g_p1_00_is_human[1].hdr.g_player_ctrl_type != 0)) && ((g_p1_00_is_human[1].hdr.g_player_ctrl_type != 1 || (uVar5 = 0, g_p1_00_is_human[0].hdr.g_player_ctrl_type != 0)))) {
    if (((g_p1_00_is_human[0].hdr.g_player_ctrl_type == 1) && (g_p1_00_is_human[1].hdr.g_player_ctrl_type == 1)) && (g_game_mode != 0x04)) {
      uVar5 = g_second_player_active ^ 1;
    }
    else {
      uVar5 = biosA0_rand();
      uVar5 = uVar5 & 1;
    }
  }
  uVar5 = uVar5 ^ 1;
  if ((g_prev_char_p1 == g_p1_00_is_human[0].hdr.g_player_char_id) && (g_prev_costume_p1 == g_p1_00_is_human[0].hdr.g_player_costume)) {
    if ((g_prev_char_team_a == g_p1_00_is_human[1].hdr.g_player_char_id) && (g_prev_char_team_b == g_p1_00_is_human[1].hdr.g_player_costume)) {
      uVar6 = 0;
      if (((g_fade_color_r == g_clear_rect_index) && (g_fade_color_g == g_title_fight_flag_a)) && (g_fade_color_b == g_title_fight_flag_b)) {
        return;
      }
      g_prev_char_p1 = 0xff;
      g_fade_color_r = 0xff;
    }
    else {
      g_prev_char_team_a = 0xff;
      uVar6 = 1;
    }
  }
  else {
    uVar6 = 0;
    g_prev_char_p1 = 0xff;
  }
  g_stage_anim_tex_id = 0xff;
  report_DispatchByMode ((uint8_t)uVar5,uVar6, (uint)tbl_fighter_slot_map[g_p1_00_is_human[uVar5].hdr.g_player_char_id],uVar5);
  uVar4 = (undefined2)uVar5;
  g_mcard_menu_active = 1;
  DrawSync(0);
  gs_InitOtHeader(0,0,&buf_gpu_ot_clear_table);
  uVar2 = 0;
  puVar3 = &buf_gpu_ot_header;
  gs_InitOtHeader(0,0,&buf_gpu_ot_header);
  if (((g_fade_color_r != g_clear_rect_index) || (g_fade_color_g != g_title_fight_flag_a)) || (g_fade_color_b != g_title_fight_flag_b)) {
    stage_LoadStageData((uint)g_clear_rect_index,(uint8_t)uVar6);
    uVar2 = uVar6;
  }
  if (((g_prev_char_p1 == g_p1_00_is_human[0].hdr.g_player_char_id) && (g_prev_costume_p1 == g_p1_00_is_human[0].hdr.g_player_costume)) || ((g_prev_char_team_a == g_p1_00_is_human[1].hdr.g_player_char_id && (g_prev_char_team_b == g_p1_00_is_human[1].hdr.g_player_costume)))) {
    uVar1 = 0;
    if ((((g_prev_char_p1 == g_p1_00_is_human[0].hdr.g_player_char_id) && (g_prev_costume_p1 == g_p1_00_is_human[0].hdr.g_player_costume)) && (uVar1 = 1, g_prev_char_team_a == g_p1_00_is_human[1].hdr.g_player_char_id)) && (g_prev_char_team_b == g_p1_00_is_human[1].hdr.g_player_costume)) {
      g_fade_color_r = g_clear_rect_index;
      g_fade_color_g = g_title_fight_flag_a;
      g_fade_color_b = g_title_fight_flag_b;
      g_prev_char_p1 = g_p1_00_is_human[0].hdr.g_player_char_id;
      g_prev_char_team_a = g_p1_00_is_human[1].hdr.g_player_char_id;
      g_prev_costume_p1 = g_p1_00_is_human[0].hdr.g_player_costume;
      g_prev_char_team_b = g_p1_00_is_human[1].hdr.g_player_costume;
      g_mcard_menu_active = 0;
      return;
    }
  }
  else {
    fighter_LoadModel(0,uVar2,puVar3,uVar4);
    uVar1 = 1;
  }
  fighter_LoadModel(uVar1,uVar2,puVar3,uVar4);
  g_mcard_menu_active = 0;
  g_prev_char_team_b = g_p1_00_is_human[1].hdr.g_player_costume;
  g_prev_costume_p1 = g_p1_00_is_human[0].hdr.g_player_costume;
  g_prev_char_team_a = g_p1_00_is_human[1].hdr.g_player_char_id;
  g_prev_char_p1 = g_p1_00_is_human[0].hdr.g_player_char_id;
  g_fade_color_b = g_title_fight_flag_b;
  g_fade_color_g = g_title_fight_flag_a;
  g_fade_color_r = g_clear_rect_index;
}

/* reset_play_time_add_total_inc_two_counters_800c43b8 @0x800c43b8 (OV00, 224 bytes)
 * zeroes _g_play_time_frames, adds to _g_total_score, increments two table counters by g_ranking_player_index */
void (reset_play_time_add_total_inc_two_counters_800c43b8)(int32_t param_1)
{
    int32_t iVar1;
  iVar1 = g_play_time_frames;
  g_play_time_frames = 0;
  g_total_score = g_total_score + iVar1;
  if (param_1 == 1) {
    (&g_win_count_by_char) [tbl_fighter_slot_map[g_p1_00_is_human[g_ranking_player_index].hdr.g_player_char_id]] = (&g_win_count_by_char) [tbl_fighter_slot_map[g_p1_00_is_human[g_ranking_player_index].hdr.g_player_char_id]] + 1;
  }
  (&g_win_count_by_char) [tbl_fighter_slot_map[g_p1_00_is_human[g_ranking_player_index ^ 1].hdr.g_player_char_id]] = (&g_win_count_by_char) [tbl_fighter_slot_map[g_p1_00_is_human[g_ranking_player_index ^ 1].hdr.g_player_char_id]] + 1 ;
}

/* stat_CountFighterPlays @0x800c4498 (OV00, 792 bytes)
 * counts total plays across characters */
void (stat_CountFighterPlays)(void)
{
    int32_t iVar1;
    uint32_t uVar2;
    uint16_t * puVar3;
    uint32_t uVar4;
    uint8_t bVar5;
    uint32_t uVar6;
  iVar1 = g_play_time_frames;
  uVar6 = (uint)g_ranking_player_index;
  if (g_fight_end_flag == '\0') {
    uVar6 = uVar6 ^ 1;
  }
  g_play_time_frames = 0;
  g_total_score = g_total_score + iVar1;
  switch(g_game_mode) {
  case '\x02':
  case '\x03':
  case '\x05':
    (&g_win_count_by_char)[tbl_fighter_slot_map[g_p1_00_is_human[uVar6].hdr.g_player_char_id]] = (&g_win_count_by_char)[tbl_fighter_slot_map[g_p1_00_is_human[uVar6].hdr.g_player_char_id]] + 1;
    break;
  case '\x06':
    bVar5 = 0;
    uVar6 = 0;
    do {
      if ((&g_match_opponent_p1)[uVar6] == '\x01') {
        (&g_win_count_by_char)[tbl_fighter_slot_map[g_p1_00_is_human[uVar6].hdr.g_player_char_id]] = (&g_win_count_by_char) [tbl_fighter_slot_map[g_p1_00_is_human[uVar6].hdr.g_player_char_id]] + 1;
      }
      bVar5 = bVar5 + 1;
      uVar6 = (uint)bVar5;
    } while (bVar5 < 2);
    break;
  case '\t':
    bVar5 = 0;
    uVar6 = 0;
    while( true ) {
      if (((&g_match_opponent_p1)[uVar6] == '\x01') && (uVar4 = 0, 0 < (short)(&g_p1_selection_cursor)[uVar6])) {
        do {
          uVar2 = uVar4 & 0xff;
          uVar4 = uVar4 + 1;
          (&g_win_count_by_char) [tbl_fighter_slot_map[*(short *)DOA_P((&tbl_team_roster_chars + uVar2 * 2 + uVar6 * 10))]] = (&g_win_count_by_char) [tbl_fighter_slot_map[*(short *)DOA_P((&tbl_team_roster_chars + uVar2 * 2 + uVar6 * 10))]] + 1;
        } while ((int)(uVar4 & 0xff) < (int)(short)(&g_p1_selection_cursor)[uVar6]);
      }
      bVar5 = bVar5 + 1;
      if (1 < bVar5) break;
      uVar6 = (uint)bVar5;
    }
  }
  if ((g_fight_end_flag == '\x01') && ((g_game_mode == '\x03' || ((((g_game_mode == '\x02' && (g_cfg_cpu_match != '\0')) && (g_cpu_match_active != '\0')) && ((_g_cfg_cpu_match & 0xffff00) == 0x20200)))))) {
    puVar3 = (ushort *)DOA_P( ((uint)tbl_fighter_slot_map [g_p1_00_is_human[g_ranking_player_index].hdr.g_player_char_id] * 2 + -0x7ff6d0ac));
    *puVar3 = *puVar3 | 1;
  }
  unlock_CheckAllConditions((uint)g_ranking_player_index);
}

/* store_play_time_by_continue_count_800c47b0 @0x800c47b0 (OV00, 116 bytes)
 * stores time into array only if g_game_mode==3; no better-than check, no time attack shown */
void (store_play_time_by_continue_count_800c47b0)(void)
{
  if (g_game_mode == '\x03') {
    (&buf_rank_name_src)[g_continue_count] = (uint)g_play_time_hours * 0xe10 + (uint)g_play_time_minutes * 0x3c + (uint)g_play_time_seconds;
  }
}

/* fight_InitRoundTimeLimit @0x800c4824 (OV00, 236 bytes)
 * sets round time limit using float constants by mode */
void (fight_InitRoundTimeLimit)(int32_t param_1)
{
  if (g_fight_setup_mode == '\x04') {
    param_1 = 0;
    if (g_title_fight_toggle != '\0') goto LAB_800c48e8;
LAB_800c4850:
    param_1 = 0x463b8000;
  }
  else {
    if (((uint)g_mode_init_flag_a * 2 - 1 != (uint)g_round_index_x2) && (g_title_fight_flag_a != '\x01')) {
      if (g_player_control_mode == 1) goto LAB_800c4850;
      if (g_player_control_mode < 2) {
        if (g_player_control_mode == 0) {
          param_1 = 0x46bb8000;
        }
        goto LAB_800c48e8;
      }
      if (g_player_control_mode != 2) goto LAB_800c48e8;
    }
    param_1 = 0;
  }
LAB_800c48e8:
  g_timer_p1_start = float32_to_int32_saturating_80035cdc(param_1);
  g_timer_p2_start = g_timer_p1_start;
}

/* mem_CopyTeamBattleTable @0x800c4910 (OV00, 92 bytes)
 * copies a small word table for team battle setup */
void (mem_CopyTeamBattleTable)(void)
{
    int32_t uVar1;
    int32_t iVar2;
    int32_t * puVar3;
    int32_t * puVar4;
    int32_t iVar5;
  puVar4 = (undefined4 *)DOA_P(&g_team_battle_buf_a);
  puVar3 = &g_team_battle_table_a;
  iVar5 = 0;
  do {
    iVar2 = 0;
    if (iVar5 != 0) {
      puVar4 = (undefined4 *)DOA_P(&g_team_battle_buf_b);
      puVar3 = &g_team_battle_table_b;
    }
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
      iVar2 = iVar2 + 1;
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
    } while (iVar2 < 0x19);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 1);
}

/* fight_pick_track_or_restore_volume_800c496c @0x800c496c (OV00, 160 bytes)
 * indexes byte table by g_clear_rect_index, calls unnamed func_0x80050324, or sets g_cd_music_volume; stage not
 * shown */
void (fight_pick_track_or_restore_volume_800c496c)(void)
{
    uint16_t uVar1;
  if (g_game_mode == '\a') {
    uVar1 = 0x12;
  }
  else {
    if ((g_cd_audio_state == 4) && (g_cd_track_playing != -1)) {
      g_cd_music_volume = g_cfg_music_volume;
      return;
    }
    if (g_fight_setup_mode == '\x04') {
      return;
    }
    uVar1 = (ushort)(byte)(&DAT_800ebc88)[g_clear_rect_index];
  }
  cd_PlayTrack(uVar1,0);
}

/* increment_continue_timer_until_limit_800c4dd0 @0x800c4dd0 (OV00, 100 bytes)
 * _g_continue_timer compared to 0x3e or 0xb2 by arg<2, returns 1 else increments returns 0 */
uint32_t (increment_continue_timer_until_limit_800c4dd0)(int32_t param_1)
{
  if (param_1 < 2) {
    if (0x3e < _g_continue_timer) {
      return 1;
    }
  }
  else if (0xb2 < _g_continue_timer) {
    return 1;
  }
  _g_continue_timer = _g_continue_timer + 1;
  return 0;
}

/* fight_ResetOnRoundStateChange @0x800c7df4 (OV00, 424 bytes)
 * clears timers and cpu state when state changes */
void (fight_ResetOnRoundStateChange)(void)
{
    int32_t iVar1;
  if ((g_round_win_flag != g_prev_game_state_flag) && (g_round_win_flag == '\x01')) {
    g_round_reset_flag = '\0';
  }
  if ((-1 < g_round_reset_flag) && (iVar1 = g_round_reset_flag + -1, g_round_reset_flag = (char)iVar1, iVar1 * 0x1000000 < 0)) {
    g_cur_player_idx = 0;
    do {
      (&DAT_800ff79e)[(uint)g_cur_player_idx * 0x84] = 0;
      g_cur_player_idx = g_cur_player_idx + 1;
    } while (g_cur_player_idx < 2);
    g_cam_default_pitch_200 = 0x200;
  }
  if ((g_screen_mode == '\0') && (g_prev_round_state != '\0')) {
    g_round_state_reset_flag = '\0';
  }
  if ((-1 < g_round_state_reset_flag) && (iVar1 = g_round_state_reset_flag + -1, g_round_state_reset_flag = (char)iVar1, iVar1 * 0x1000000 < 0)) {
    g_cur_player_idx = 0;
    do {
      input_ClearMoveQueue();
      g_p1_00_is_human[g_cur_player_idx].st.g_fighter_hit_id = 0xff;
      ai_InitScriptContext(g_cur_player_idx);
      g_cur_player_idx = g_cur_player_idx + 1;
    } while (g_cur_player_idx < 2);
    loop_2_clear_fields_in_g_ai_counter_tbl_set_999_800c8b90();
  }
}

/* init_once_clear_state_history_reset_idle_800d4200 @0x800d4200 (OV00, 352 bytes)
 * g_round_init_done guard, clears g_p* /state_history, fighter_ResetToIdleMove; health bars/counters not shown */
void (init_once_clear_state_history_reset_idle_800d4200)(void)
{
  if (g_round_init_done == '\0') {
    pad_clear_vibration_state_800db4b4();
    g_round_init_done = '\x01';
    g_p1_00_is_human[0].st.g_fighter_flag_3c45 = 0;
    g_p1_00_is_human[1].st.g_fighter_flag_3c45 = 0;
    if ((g_fight_setup_mode == '\x04') || (g_round_win_flag != '\x01')) {
      g_p1_00_is_human[0].st.g_fighter_state_main = 0;
      g_p1_00_is_human[1].st.g_fighter_state_main = 0;
    }
    else {
      g_p1_00_is_human[0].st.g_fighter_state_main = 0x7f;
      g_p1_00_is_human[1].st.g_fighter_state_main = 0x7f;
    }
    g_p1_00_is_human[0].st.g_fighter_action_state = 0;
    g_p1_00_is_human[1].st.g_fighter_action_state = 0;
    g_state_history_0 = 0;
    g_state_history_1 = 0;
    g_state_history_2 = 0;
    g_state_history_3 = 0;
    g_state_history2_0 = 0;
    g_state_history2_1 = 0;
    g_state_history2_2 = 0;
    g_state_history2_3 = 0;
    g_p1_00_is_human[0].st.g_fighter_flag_3c46 = 1;
    g_p1_00_is_human[1].st.g_fighter_flag_3c46 = 1;
  }
  if (g_p1_00_is_human[0].st.g_fighter_flag_3c45 == 1) {
    g_p1_00_is_human[0].st.g_fighter_flag_3c45 = 0;
    fighter_reset_move_from_table_800d93bc(0);
  }
  if (g_p1_00_is_human[1].st.g_fighter_flag_3c45 == 1) {
    g_p1_00_is_human[1].st.g_fighter_flag_3c45 = 0;
    fighter_reset_move_from_table_800d93bc(1);
  }
  g_p1_00_is_human[0].st.g_fighter_hit_id = 0xff;
  g_p1_00_is_human[1].st.g_fighter_hit_id = 0xff;
}

/* call_two_helpers_zero_flags_p1_p2_800d4b28 @0x800d4b28 (OV00, 196 bytes) */
void (call_two_helpers_zero_flags_p1_p2_800d4b28)(void)
{
  fighter_UpdateAutoFacing();
  fight_ApplyPendingDamage();
  g_p1_00_is_human[0].st.g_fighter_hit_effect_flag = 0;
  g_p1_00_is_human[1].st.g_fighter_hit_effect_flag = 0;
  g_p1_00_is_human[0].st.g_fighter_throw_flag = 0;
  g_p1_00_is_human[1].st.g_fighter_throw_flag = 0;
  g_p1_00_is_human[0].st.g_fighter_ko_flag = 0;
  g_p1_00_is_human[1].st.g_fighter_ko_flag = 0;
  g_p1_00_is_human[0].st.g_fighter_flag_3c65[0] = 0;
  g_p1_00_is_human[1].st.g_fighter_flag_3c65[0] = 0;
  if (((uint32_t)(1) < (uint32_t)(g_p1_00_is_human[0].st.g_fighter_action_state - 8)) && ((uint32_t)(1) < (uint32_t)(g_p1_00_is_human[0].st.g_fighter_action_state - 10))) {
    g_p1_00_is_human[1].st.g_fighter_damage_hit_flag = 0;
  }
  if (((uint32_t)(1) < (uint32_t)(g_p1_00_is_human[1].st.g_fighter_action_state - 8)) && ((uint32_t)(1) < (uint32_t)(g_p1_00_is_human[1].st.g_fighter_action_state - 10))) {
    g_p1_00_is_human[0].st.g_fighter_damage_hit_flag = 0;
  }
}

/* fight_DispatchPlayerStates @0x800d4bec (OV00, 288 bytes)
 * loops both fighters, switches on state byte to per-state handler, stops early on flag */
void (fight_DispatchPlayerStates)(void)
{
    int32_t iVar1;
    int32_t iVar2;
  iVar1 = 0;
  iVar2 = 0;
  g_paired_move_flag = '\0';
  do {
    switch(g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar2 + -0x28]) {
    case 0:
      fight_apply_queued_move_resolve_clash_800d4d0c(iVar1);
      break;
    case 1:
    case 2:
      fight_update_state1_2_queued_move_800d53e4(iVar1);
      break;
    case 3:
      fight_UpdateState3(iVar1);
      break;
    case 4:
    case 6:
    case 10:
    case 0xb:
      fight_resolve_paired_move_end_800d5714(iVar1);
      break;
    default:
      fight_resolve_queued_move_pair_800d6524(iVar1);
      break;
    case 7:
      fight_UpdateState7(iVar1);
      break;
    case 8:
    case 9:
      fight_update_fighter_move_by_life_800d5d80(iVar1);
      break;
    case 0xc:
      branch_on_prev_move_ff_set_flags_else_call_fighter_start_800d6400(iVar1);
      break;
    case 0xe:
      fight_state_e_pick_move_from_table_800d61f4(iVar1);
    }
    iVar1 = iVar1 + 1;
  } while ((g_paired_move_flag != '\x01') && (iVar2 = iVar2 + 0x58, iVar1 < 2));
}

/* fight_apply_queued_move_resolve_clash_800d4d0c @0x800d4d0c (OV00, 1752 bytes)
 * prev_move queue and fight_ResolveMoveClash; idle state not shown */
void (fight_apply_queued_move_resolve_clash_800d4d0c)(uint32_t param_1)
{
    bool bVar1;
    uint8_t bVar2;
    uint8_t cVar3;
    uint8_t uVar4;
    uint8_t bVar5;
    uint8_t bVar6;
    int32_t iVar7;
    uint32_t uVar8;
    uint32_t uVar9;
    uint32_t uVar10;
  uVar10 = param_1 ^ 1;
  if (g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 == 2) {
    if (g_p1_00_is_human[param_1].st.g_fighter_hit_id == 0xff) {
      return;
    }
    bVar2 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 3;
    goto LAB_800d53b4;
  }
  uVar9 = (uint)g_p1_00_is_human[param_1].st.g_fighter_hit_id;
  if (uVar9 == 0xff) {
    if (g_p1_00_is_human[param_1].st.g_fighter_action_state != 0) {
      if (g_p1_00_is_human[param_1].st.g_fighter_facing_dir == 0) {
        g_p1_00_is_human[param_1].st.g_fighter_state_main = 0;
      }
      else {
        g_p1_00_is_human[param_1].st.g_fighter_state_main = 10;
      }
    }
    if (g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 == 1) {
      g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
      fighter_reset_move_from_table_800d93bc(param_1);
      return;
    }
    uVar10 = (uint)g_p1_00_is_human[param_1].st.g_fighter_state_main;
    if (uVar10 == 0) {
      return;
    }
    if (uVar10 == 6) {
      return;
    }
    if (uVar10 - 3 < 2) {
      return;
    }
    if (uVar10 - 0x10 < 2) {
      return;
    }
    if (0xc < uVar10) {
      return;
    }
    uVar10 = (uint)g_p1_00_is_human[param_1].st.g_fighter_state_main;
    g_p1_00_is_human[param_1].st.g_fighter_hit_id = 0;
    if (uVar10 == 5) {
      bVar2 = 6;
LAB_800d53a8:
      g_p1_00_is_human[param_1].st.g_fighter_hit_id = bVar2;
    }
    else {
      bVar2 = 0xd;
      if (uVar10 - 7 < 9) goto LAB_800d53a8;
    }
    bVar2 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
LAB_800d53b4:
    fighter_StartMoveAndLoadHit(bVar2,param_1);
    return;
  }
  bVar2 = move_GetTable0Byte3ById(uVar9,param_1);
  uVar9 = (uint)bVar2;
  cVar3 = move_GetTable0Byte3ById((uint)g_p1_00_is_human[uVar10].st.g_fighter_hit_id,uVar10);
  if (uVar9 == 4) {
    if (((g_p1_00_is_human[uVar10].st.g_fighter_hit_id == 0xff) || (cVar3 != 0x04)) || (uVar9 = biosA0_rand(), (uVar9 & 1) == 0)) {
      fight_swap_paired_move_ids_800d9728(param_1);
      goto LAB_800d52e8;
    }
LAB_800d4e34:
    fight_swap_paired_move_ids_800d9728(uVar10);
    goto LAB_800d52e8;
  }
  if (((g_p1_00_is_human[uVar10].st.g_fighter_hit_id != 0xff) && (g_p1_00_is_human[uVar10].st.g_fighter_action_state != 10)) && (cVar3 == 0x04)) goto LAB_800d4e34;
  if (uVar9 - 1 < 2) {
    uVar8 = (uint)g_p1_00_is_human[param_1].st.g_fighter_hit_id;
    g_p1_00_is_human[param_1].st.g_fighter_airborne_flag = 0;
    g_p1_00_is_human[param_1].st.g_fighter_hold_throw_type = 2;
    if ((uVar8 == 0x15) || (uVar8 - 0x55 < 2)) {
      g_p1_00_is_human[param_1].st.g_fighter_hold_throw_variant = 1;
    }
    else if ((uVar8 == 0x16) || (uVar8 - 0x57 < 2)) {
      g_p1_00_is_human[param_1].st.g_fighter_hold_throw_variant = 2;
    }
    else {
      g_p1_00_is_human[param_1].st.g_fighter_hold_throw_variant = 0;
    }
  }
  else if (uVar9 == 0xe) {
    g_p1_00_is_human[param_1].st.g_fighter_airborne_flag = 0;
    (&DAT_800ef93a)[param_1] = 0;
    iVar7 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)param_1,4);
    bVar2 = move_GetCurrentTable0Byte4(param_1);
    if (*(uint8_t *)DOA_P(((uint)bVar2 * 0x14 + iVar7 + 1)) == 0x01) {
      if (param_1 == 0) {
        uVar8 = g_cam_facing_angle;
      }
      else {
        uVar8 = g_cam_facing_angle + 0x800;
      }
      g_p1_00_is_human[param_1].st.g_fighter_rot_a = uVar8 & 0xfff;
    }
  }
  else if (((uVar9 == 0xd) && (g_p1_00_is_human[param_1].hdr.g_player_char_id == 9)) && ((g_p1_00_is_human[param_1].st.g_fighter_hit_id == 0x90 && (g_p1_00_is_human[uVar10].hdr.g_player_char_id == 1)))) {
    g_p1_00_is_human[param_1].st.g_fighter_hit_id = 0xf5;
  }
  if (uVar9 != 0) {
    bVar2 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
    fighter_StartMoveAndLoadHit(bVar2,param_1);
    goto LAB_800d52c8;
  }
  uVar9 = (uint)g_p1_00_is_human[param_1].st.g_fighter_hit_id;
  if (g_p1_00_is_human[param_1].st.g_fighter_state_main == uVar9) {
    if (g_p1_00_is_human[param_1].st.g_fighter_action_state == 0) {
      if ((g_p1_00_is_human[param_1].st.g_fighter_flag_3c51 == 0) || ((1 < uVar9 - 3 && (1 < uVar9 - 0x10)))) goto LAB_800d52c8;
      goto LAB_800d4fdc;
    }
LAB_800d4fec:
    if (g_p1_00_is_human[param_1].st.g_fighter_facing_dir == 0) {
      g_p1_00_is_human[param_1].st.g_fighter_state_main = 0;
    }
    else {
      g_p1_00_is_human[param_1].st.g_fighter_state_main = 10;
    }
  }
  else {
LAB_800d4fdc:
    if (g_p1_00_is_human[param_1].st.g_fighter_action_state != 0) goto LAB_800d4fec;
  }
  bVar1 = true;
  switch(g_p1_00_is_human[param_1].st.g_fighter_state_main) {
  case 3:
    bVar2 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
    bVar5 = 1;
    break;
  case 4:
    bVar2 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
    bVar5 = 2;
    break;
  case 5:
    if (g_p1_00_is_human[param_1].st.g_fighter_hit_id == 1) {
      if ((g_p1_00_is_human[param_1].st.g_fighter_launched_flag != 1) && ((_g_cam_fight_dist < 5000 || (uVar4 = fighter_IsFacingAway(param_1), CONCAT31(g_doa_v0,uVar4) == 0)))) goto LAB_800d5168;
      g_p1_00_is_human[param_1].st.g_fighter_hit_id = 6;
      goto switchD_800d5034_caseD_a;
    }
    goto LAB_800d5170;
  case 6:
    bVar2 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
    bVar5 = 3;
    if (bVar2 != 1) break;
    goto LAB_800d5168;
  case 7:
    bVar2 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
    bVar6 = 10;
    goto LAB_800d50dc;
  case 8:
    bVar2 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
    bVar6 = 0xb;
    goto LAB_800d50dc;
  case 9:
    bVar2 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
    bVar6 = 0xc;
LAB_800d50dc:
    if (bVar2 == bVar6) {
      bVar1 = false;
      if (((uint32_t)(g_p1_00_is_human[uVar10].st.g_fighter_action_state - 2) < (uint32_t)(2)) && (g_p1_00_is_human[uVar10].st.g_fighter_flag_3c56 < 2)) {
        g_p1_00_is_human[param_1].st.g_fighter_anim_speed = 2000;
      }
      goto switchD_800d5034_caseD_a;
    }
    goto LAB_800d5170;
  default:
    goto switchD_800d5034_caseD_a;
  case 0xe:
    bVar2 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
    bVar5 = 1;
    break;
  case 0xf:
    bVar2 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
    bVar5 = 2;
    break;
  case 0x10:
    bVar2 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
    bVar6 = 1;
    if (bVar2 != 0xb) {
LAB_800d5158:
      bVar5 = 10;
      if (bVar2 != bVar6) break;
    }
    goto LAB_800d5168;
  case 0x11:
    bVar2 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
    bVar6 = 2;
    if (bVar2 != 0xc) goto LAB_800d5158;
    goto LAB_800d5168;
  }
  if (bVar2 == bVar5) {
LAB_800d5168:
    bVar1 = false;
switchD_800d5034_caseD_a:
  }
LAB_800d5170:
  if (bVar1) {
    bVar2 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
    if (bVar2 == 10) {
      uVar10 = (uint)g_p1_00_is_human[param_1].st.g_fighter_state_main;
      if (uVar10 == 7) {
        bVar2 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
        goto LAB_800d51b8;
      }
      if (2 < uVar10 - 10) {
        g_p1_00_is_human[param_1].st.g_fighter_hit_id = 7;
      }
    }
    else {
LAB_800d51b8:
      if (bVar2 == 0xb) {
        bVar2 = g_p1_00_is_human[param_1].st.g_fighter_state_main;
        if (bVar2 == 8) goto LAB_800d51f4;
        bVar6 = 8;
        if (9 < bVar2) {
          if ((0xc < bVar2) && (bVar2 != 0x11)) {
            g_p1_00_is_human[param_1].st.g_fighter_hit_id = 8;
          }
          goto LAB_800d52a4;
        }
LAB_800d52a0:
        g_p1_00_is_human[param_1].st.g_fighter_hit_id = bVar6;
      }
      else {
LAB_800d51f4:
        bVar2 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
        if (bVar2 == 0xc) {
          bVar2 = g_p1_00_is_human[param_1].st.g_fighter_state_main;
          if (bVar2 != 9) {
            bVar6 = 9;
            if (9 < bVar2) {
              if ((0xc < bVar2) && (bVar2 != 0x10)) {
                g_p1_00_is_human[param_1].st.g_fighter_hit_id = 9;
              }
              goto LAB_800d52a4;
            }
            goto LAB_800d52a0;
          }
          bVar2 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
        }
        if ((bVar2 == 1) && (uVar10 = (uint)g_p1_00_is_human[param_1].st.g_fighter_state_main, uVar10 != 0xe)) {
          if (uVar10 - 7 < 0xb) {
            g_p1_00_is_human[param_1].st.g_fighter_hit_id = 0xe;
          }
        }
        else if ((g_p1_00_is_human[param_1].st.g_fighter_hit_id == 2) && ((uVar10 = (uint)g_p1_00_is_human[param_1].st.g_fighter_state_main, uVar10 != 0xf && (bVar6 = 0xf, uVar10 - 7 < 0xb)))) goto LAB_800d52a0;
      }
    }
LAB_800d52a4:
    bVar2 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
    g_p1_00_is_human[param_1].st.g_fighter_side_flag = 0;
    g_p1_00_is_human[param_1].st.g_fighter_state_main = bVar2;
    bVar2 = move_GetCurrentTable0Byte3(param_1);
    g_p1_00_is_human[param_1].st.g_fighter_action_state = bVar2;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c46 = 1;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
  }
LAB_800d52c8:
  if (g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 == 1) {
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
    fighter_reset_move_from_table_800d93bc(param_1);
  }
LAB_800d52e8:
  g_p1_00_is_human[param_1].st.g_fighter_hit_id = 0xff;
}

/* fight_update_state1_2_queued_move_800d53e4 @0x800d53e4 (OV00, 604 bytes)
 * checks state 1/2, motion_end_flag, starts prev_move; attack not shown */
void (fight_update_state1_2_queued_move_800d53e4)(int32_t param_1)
{
    uint8_t bVar1;
    uint8_t cVar2;
    int32_t iVar3;
    uint32_t uVar4;
  bVar1 = g_p1_00_is_human[param_1].st.g_fighter_flag_3c45;
  if (bVar1 == 1) {
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
LAB_800d54cc:
    fighter_reset_move_from_table_800d93bc(param_1);
    return;
  }
  if ((g_p1_00_is_human[param_1].st.g_fighter_action_state == 2) && (bVar1 == 2)) {
    if (g_p1_00_is_human[param_1].st.g_fighter_hit_id == 0xff) {
      return;
    }
    bVar1 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 3;
  }
  else {
    bVar1 = g_p1_00_is_human[param_1].st.g_fighter_airborne_flag;
    if (bVar1 == 3) {
      uVar4 = (uint)g_p1_00_is_human[param_1].st.g_fighter_state_main;
      if (uVar4 - 0x14 < 3) {
        if (g_p1_00_is_human[param_1].st.g_fighter_hit_id != 0xff) {
          bVar1 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
          g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
          fighter_StartMoveAndLoadHit(bVar1,param_1);
          g_p1_00_is_human[param_1].st.g_fighter_hit_id = 0xff;
          return;
        }
      }
      else if (3 < uVar4 - 0x59) {
        return;
      }
      goto LAB_800d54cc;
    }
    if (g_p1_00_is_human[param_1].st.g_fighter_action_state != 1) {
      return;
    }
    uVar4 = (uint)g_p1_00_is_human[param_1].st.g_fighter_hit_id;
    if (uVar4 == 0xff) {
      return;
    }
    if (bVar1 == 0) {
      if (uVar4 - 0x59 < 2) {
        return;
      }
      if (uVar4 - 0x5b < 2) {
        return;
      }
      if (g_p1_00_is_human[param_1].st.g_fighter_state_main == 0x15) {
        if (uVar4 == 0x14) {
          g_p1_00_is_human[param_1].st.g_fighter_hold_throw_variant = 0;
        }
        else {
          if (uVar4 != 0x16) goto LAB_800d5550;
          g_p1_00_is_human[param_1].st.g_fighter_hold_throw_variant = 2;
        }
        g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
      }
LAB_800d5550:
      fighter_StartMoveAndLoadHit(g_p1_00_is_human[param_1].st.g_fighter_hit_id,param_1);
      if (g_p1_00_is_human[param_1].st.g_fighter_action_state != 0xe) {
        return;
      }
      (&DAT_800ef93a)[param_1] = 0;
      iVar3 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)param_1,4);
      bVar1 = move_GetCurrentTable0Byte4(param_1);
      if (*(uint8_t *)DOA_P(((uint)bVar1 * 0x14 + iVar3 + 1)) != 0x01) {
        return;
      }
      if (param_1 == 0) {
        uVar4 = g_cam_facing_angle;
      }
      else {
        uVar4 = g_cam_facing_angle + 0x800;
      }
      g_p1_00_is_human[param_1].st.g_fighter_rot_a = uVar4 & 0xfff;
      return;
    }
    cVar2 = move_GetTable0Byte3ById(uVar4,param_1);
    if (cVar2 != 0x02) {
      return;
    }
    if ((uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_hit_id - 0x5d) < (uint32_t)(6)) {
      return;
    }
    bVar1 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
  }
  fighter_StartMoveAndLoadHit(bVar1,param_1);
}

/* fight_UpdateState3 @0x800d5640 (OV00, 212 bytes)
 * state 3 handler applying queued move, flips facing by 0x800 on certain moves */
void (fight_UpdateState3)(int32_t param_1)
{
    uint8_t bVar1;
  bVar1 = g_p1_00_is_human[param_1].st.g_fighter_flag_3c45;
  if (bVar1 == 1) {
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
    fighter_reset_move_from_table_800d93bc(param_1);
    fighter_LoadMoveHitData(param_1);
  }
  else if ((bVar1 == 2) && (g_p1_00_is_human[param_1].st.g_fighter_hit_id != 0xff)) {
    bVar1 = g_p1_00_is_human[param_1].st.g_fighter_action_state;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 3;
    if ((bVar1 == 3) && ((uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_state_main - 0x4d) < (uint32_t)(6))) {
      g_p1_00_is_human[param_1].st.g_fighter_rot_a = g_p1_00_is_human[param_1].st.g_fighter_rot_a + 0x800U & 0xfff;
    }
    fighter_StartMoveAndLoadHit(g_p1_00_is_human[param_1].st.g_fighter_hit_id,param_1);
  }
}

/* fight_update_fighter_move_by_life_800d5d80 @0x800d5d80 (OV00, 1140 bytes)
 * handles flags, life_pending vs life, starts moves 0x74-0x77; knockdown/states 8-9 not shown in body */
void (fight_update_fighter_move_by_life_800d5d80)(uint32_t param_1)
{
    uint8_t bVar1;
    uint16_t uVar2;
    bool bVar3;
    uint8_t uVar4;
    uint32_t uVar5;
    uint8_t uVar6;
    int32_t iVar7;
    int32_t iVar8;
    uint32_t uVar9;
  uVar9 = param_1 ^ 1;
  if (g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 == 1) {
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c4f = 0;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
LAB_800d5df0:
    fighter_reset_move_from_table_800d93bc(param_1);
  }
  else if (g_p1_00_is_human[param_1].st.g_fighter_flag_3c4f == 4) {
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c4f = 0;
    goto LAB_800d5df0;
  }
  if ((g_p1_00_is_human[param_1].st.g_fighter_flag_3c51 == 1) && (g_p1_00_is_human[param_1].st.g_fighter_hit_id != 0xff)) {
    g_p1_00_is_human[param_1].st.g_fighter_side_flag = 0;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c65[0] = 1;
    fight_apply_queued_move_resolve_clash_800d4d0c(param_1);
  }
  if ((g_p1_00_is_human[param_1].st.g_fighter_knockdown_flag == 1) && ((uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_state_main - 0x76) < (uint32_t)(2))) {
    bVar1 = g_p1_00_is_human[param_1].st.g_fighter_distance_flag;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c4f = 1;
    g_p1_00_is_human[param_1].st.g_fighter_knockback_type = 0;
    uVar4 = 0x2f;
    if (bVar1 == 0) {
      uVar4 = 0x2e;
    }
    fighter_StartMoveSided(uVar4,param_1);
  }
  if ((g_p1_00_is_human[param_1].st.g_fighter_hit_effect_flag != 1) || ((g_fight_hold_lock == 0 && (*(ushort *)DOA_P(((int)&g_p1_00_is_human[param_1].st.g_fighter_hp + 2)) < (ushort)g_p1_00_is_human[param_1].st.g_fighter_hp)))) goto LAB_800d60c4;
  if (g_p1_00_is_human[param_1].st.g_fighter_distance_flag == 0) {
    iVar8 = g_p1_00_is_human[param_1].st.g_fighter_pos_x - *(int *)DOA_P((&g_fighter_head_pos_x + param_1 * 0x168));
    iVar7 = g_p1_00_is_human[param_1].st.g_fighter_pos_z - *(int *)DOA_P((&g_fighter_head_pos_y + param_1 * 0x168));
  }
  else {
    iVar8 = *(int *)DOA_P((&g_fighter_head_pos_x + param_1 * 0x168)) - g_p1_00_is_human[param_1].st.g_fighter_pos_x;
    iVar7 = *(int *)DOA_P((&g_fighter_head_pos_y + param_1 * 0x168)) - g_p1_00_is_human[param_1].st.g_fighter_pos_z;
  }
  uVar5 = math_Atan2(iVar7,iVar8);
  bVar1 = g_p1_00_is_human[param_1].st.g_fighter_flag_3c60;
  g_p1_00_is_human[param_1].st.g_fighter_rot_a = uVar5 & 0xfff;
  g_p1_00_is_human[param_1].st.g_fighter_rot_y = uVar5 & 0xfff;
  if ((bVar1 == 0) || ((ushort)g_p1_00_is_human[param_1].st.g_fighter_hp <= *(ushort *)DOA_P(((int)&g_p1_00_is_human[param_1].st.g_fighter_hp + 2)))) {
    uVar2 = (ushort)g_p1_00_is_human[param_1].st.g_fighter_hp;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c4f = 1;
    g_p1_00_is_human[param_1].st.g_fighter_knockback_type = 0;
    if ((uVar2 == 0) || ((g_screen_mode == '\x01' && (uVar2 <= *(ushort *)DOA_P(((int)&g_p1_00_is_human[param_1].st.g_fighter_hp + 2)))))) {
      uVar4 = 0x77;
      if (g_p1_00_is_human[param_1].st.g_fighter_distance_flag == 0) {
        uVar4 = 0x76;
      }
    }
    else if (g_p1_00_is_human[param_1].st.g_fighter_distance_flag == 0) {
      if (g_fight_hold_lock == 1) {
        uVar4 = 0x74;
      }
      else {
        if (g_fight_hold_lock < 2) goto LAB_800d60c4;
        uVar4 = 0x76;
joined_r0x800d6020:
        if (g_fight_hold_lock != 2) goto LAB_800d60c4;
      }
    }
    else {
      if (g_fight_hold_lock != 1) {
        if (g_fight_hold_lock < 2) goto LAB_800d60c4;
        uVar4 = 0x77;
        goto joined_r0x800d6020;
      }
      uVar4 = 0x75;
    }
    fighter_StartMoveSided(uVar4,param_1);
    goto LAB_800d60c4;
  }
  g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
  uVar5 = compute_atan_math_Atan2_of_negated_offsets_mask_0xf_800db354(param_1 & 0xff);
  bVar3 = (g_p1_00_is_human[param_1].st.g_fighter_rot_a - (uVar5 & 0xfff) & 0xfff) < 0x800;
  if (g_p1_00_is_human[param_1].st.g_fighter_distance_flag == 0) {
    uVar4 = fighter_IsFacingAway(param_1);
    uVar6 = 0x1f;
    if (CONCAT31(g_doa_v0,uVar4) != 1) {
LAB_800d60b8:
      fighter_StartMoveAndLoadHit(uVar6,param_1);
      *(bool *)DOA_P((param_1 * 0x58 + -0x7ff6c3bc)) = bVar3;
      goto LAB_800d60c4;
    }
    uVar4 = 0x1e;
  }
  else {
    uVar4 = fighter_IsFacingAway(param_1);
    uVar6 = 0x20;
    if (CONCAT31(g_doa_v0,uVar4) != 1) goto LAB_800d60b8;
    uVar4 = 0x21;
  }
  fighter_StartMoveAndLoadHit(uVar4,param_1);
  *(bool *)DOA_P((param_1 * 0x58 + -0x7ff6c3bc)) = !bVar3;
LAB_800d60c4:
  if (((g_p1_00_is_human[param_1].st.g_fighter_action_state == 9) && (g_p1_00_is_human[param_1].st.g_fighter_state_main < 0x26)) && (g_p1_00_is_human[param_1].st.g_fighter_flag_3c51 == 0)) {
    copy_four_shorts_to_g_hitbox_param_a_to_d_800dadd0 ((uint)(byte)(&DAT_800ef932)[uVar9],(char)uVar9);
    iVar7 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((char)uVar9,2);
    iVar8 = (uint)_g_hitbox_param_b + (uint)_g_hitbox_param_c + -1;
    if ((byte)(&g_fighter_counter_state)[param_1] < 2) {
      iVar8 = iVar8 + g_knockdown_height_offset;
    }
    iVar8 = iVar8 - *(char *)DOA_P(((uint)(byte)(&DAT_800f7d4c)[uVar9] * 0x13 + iVar7 + 0xf));
    if (iVar8 < 3) {
      g_p1_00_is_human[param_1].st.g_fighter_anim_speed = 15000;
    }
    else {
      iVar8 = iVar8 + -1;
      g_p1_00_is_human[param_1].st.g_fighter_anim_speed = doa_divs(14000, iVar8);
    }
  }
}

/* fight_state_e_pick_move_from_table_800d61f4 @0x800d61f4 (OV00, 524 bytes)
 * reads move table bytes, sets flag and pos_y=1000, starts move; hold escape not shown */
void (fight_state_e_pick_move_from_table_800d61f4)(uint32_t param_1)
{
    uint8_t bVar1;
    uint8_t bVar2;
    int32_t iVar3;
    uint32_t uVar4;
    int32_t iVar5;
    uint8_t cVar6;
  uVar4 = param_1 ^ 1;
  if ((g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 == 1) || (g_p1_00_is_human[param_1].st.g_fighter_airborne_flag == 3)) {
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
    g_p1_00_is_human[param_1].st.g_fighter_airborne_flag = 0;
    bVar2 = g_p1_00_is_human[uVar4].st.g_fighter_action_state;
    iVar3 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)param_1,4);
    bVar1 = move_GetCurrentTable0Byte4(param_1);
    if ((bVar2 == 0xf) && (iVar5 = (uint)bVar1 * 0x14 + iVar3, *(uint8_t *)DOA_P((iVar5 + 3)) != 0x01)) {
      cVar6 = *(uint8_t *)DOA_P((iVar5 + 0x10));
    }
    else {
      cVar6 = *(uint8_t *)DOA_P(((uint)bVar1 * 0x14 + iVar3 + 0x11));
    }
    if (cVar6 == 0xff) {
      fighter_reset_move_from_table_800d93bc(param_1);
      return;
    }
  }
  else {
    if ((&DAT_800ef93a)[param_1] != '\0') {
      return;
    }
    iVar3 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)param_1,4);
    bVar2 = move_GetCurrentTable0Byte4(param_1);
    iVar3 = (uint)bVar2 * 0x14 + iVar3;
    if (*(uint8_t *)DOA_P((iVar3 + 3)) != 0x01) {
      return;
    }
    if (*(uint8_t *)DOA_P((iVar3 + 0x10)) == 0xff) {
      return;
    }
    if (g_p1_00_is_human[uVar4].st.g_fighter_action_state != 0xf) {
      return;
    }
    if (g_p1_00_is_human[param_1].st.g_fighter_airborne_flag != 2) {
      return;
    }
    iVar5 = g_p1_00_is_human[param_1].st.g_fighter_pos_y;
    if (iVar5 < g_p1_00_is_human[uVar4].st.g_fighter_pos_y) {
      return;
    }
    if (0x4b0 < iVar5) {
      return;
    }
    (&DAT_800ef93a)[param_1] = 1;
    g_p1_00_is_human[param_1].st.g_fighter_pos_y = 1000;
    cVar6 = *(uint8_t *)DOA_P((iVar3 + 0x10));
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
  }
  fighter_StartMoveAndLoadHit(cVar6,param_1);
}

/* branch_on_prev_move_ff_set_flags_else_call_fighter_start_800d6400 @0x800d6400 (OV00, 292 bytes)
 * checks g_p1_2c_prev_move==-1; calls fighter_IsFacingAway / fighter_StartMoveAndLoadHit */
void (branch_on_prev_move_ff_set_flags_else_call_fighter_start_800d6400)(int32_t param_1)
{
    uint8_t bVar1;
    uint8_t uVar2;
    uint32_t uVar3;
  if (g_p1_00_is_human[param_1].st.g_fighter_hit_id == 0xff) {
    if (g_p1_00_is_human[param_1].st.g_fighter_state_main == 0x33) {
      g_p1_00_is_human[param_1].st.g_fighter_distance_flag = 1;
      uVar2 = fighter_IsFacingAway(param_1);
      if (CONCAT31(g_doa_v0,uVar2) == 1) {
        g_p1_00_is_human[param_1].st.g_fighter_turn_flag = 1;
        return;
      }
    }
    else {
      g_p1_00_is_human[param_1].st.g_fighter_distance_flag = 0;
      uVar2 = fighter_IsFacingAway(param_1);
      if (CONCAT31(g_doa_v0,uVar2) != 1) {
        g_p1_00_is_human[param_1].st.g_fighter_turn_flag = 1;
        return;
      }
    }
    g_p1_00_is_human[param_1].st.g_fighter_turn_flag = 0;
  }
  else {
    bVar1 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
    fighter_StartMoveAndLoadHit(bVar1,param_1);
    uVar3 = (uint)g_p1_00_is_human[param_1].st.g_fighter_state_main;
    if ((uVar3 - 0x1f < 2) || (uVar3 - 0x2b < 2)) {
      g_p1_00_is_human[param_1].st.g_fighter_turn_state = g_p1_00_is_human[param_1].st.g_fighter_turn_src;
    }
    else if ((((uVar3 == 0x1e) || (uVar3 == 0x21)) || (uVar3 == 0x2a)) || (uVar3 == 0x2d)) {
      g_p1_00_is_human[param_1].st.g_fighter_turn_state = g_p1_00_is_human[param_1].st.g_fighter_turn_src ^ 1;
    }
  }
}

/* fight_resolve_queued_move_pair_800d6524 @0x800d6524 (OV00, 420 bytes)
 * compares prev_move of both fighters, type 4 tie-break by rand, fight_ResolveMoveClash; "default state" not
 * shown */
void (fight_resolve_queued_move_pair_800d6524)(uint32_t param_1)
{
    uint8_t bVar1;
    uint8_t cVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uint32_t uVar5;
  uVar5 = param_1 ^ 1;
  if ((g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 == 1) && ((g_p1_00_is_human[param_1].st.g_fighter_action_state != 0xd || (7 < (byte)(g_p1_00_is_human[param_1].st.g_fighter_state_main + 0x80))))) {
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
    fighter_reset_move_from_table_800d93bc(param_1);
  }
  cVar2 = move_GetTable0Byte3ById((uint)g_p1_00_is_human[uVar5].st.g_fighter_hit_id,uVar5);
  uVar3 = (uint)g_p1_00_is_human[param_1].st.g_fighter_hit_id;
  if (uVar3 == 0xff) {
    if (g_p1_00_is_human[uVar5].st.g_fighter_hit_id == 0xff) {
      return;
    }
    if (g_p1_00_is_human[uVar5].st.g_fighter_action_state == 10) {
      return;
    }
    uVar3 = uVar5;
    if (cVar2 != 0x04) {
      return;
    }
  }
  else {
    cVar2 = move_GetTable0Byte3ById(uVar3,param_1);
    if (cVar2 != 0x04) {
      if (g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 == 2) {
        bVar1 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
        g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 3;
        fighter_StartMoveAndLoadHit(bVar1,param_1);
        return;
      }
      return;
    }
    uVar4 = (uint)g_p1_00_is_human[uVar5].st.g_fighter_hit_id;
    uVar3 = param_1;
    if ((uVar4 != 0xff) && (cVar2 = move_GetTable0Byte3ById(uVar4,param_1), cVar2 == 0x04)) {
      uVar4 = biosA0_rand();
      uVar3 = uVar5;
      if ((uVar4 & 1) == 0) {
        uVar3 = param_1;
      }
    }
  }
  fight_swap_paired_move_ids_800d9728(uVar3);
}

/* fight_ChooseCounterMove @0x800d6e4c (OV00, 3472 bytes)
 * picks counter, hold or reversal move from per-fighter table by opponent state, queues it and sets flags */
uint8_t (fight_ChooseCounterMove)(uint32_t param_1)
{
    uint8_t bVar1;
    uint8_t uVar2;
    uint8_t bVar3;
    uint8_t cVar4;
    uint8_t cVar5;
    int32_t iVar6;
    int32_t iVar7;
    int32_t iVar8;
    uint32_t uVar9;
    int32_t uVar10;
    uint8_t * pcVar11;
    uint32_t uVar12;
  uVar12 = param_1 ^ 1;
  iVar6 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)uVar12,2);
  uVar2 = fighter_IsFacingAway(param_1);
  iVar7 = CONCAT31(g_doa_v0,uVar2);
  (&DAT_800f7d24)[uVar12] = 0;
  (&DAT_800ef944)[param_1] = 0;
  (&DAT_800ef946)[param_1] = g_p1_00_is_human[param_1].st.g_fighter_turn_state;
  if (((((g_p1_00_is_human[uVar12].st.g_fighter_flag_3c47 != 1) || (((((bVar1 = g_p1_00_is_human[param_1].st.g_fighter_action_state, bVar1 == 10 && (g_p1_00_is_human[param_1].st.g_fighter_hitsphere_active == 1)) || (bVar1 == 0xc)) || (bVar1 == 0xf)) || ((bVar1 == 0xd && ((uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_state_main - 0x1a) < (uint32_t)(0x18))))))) || ((bVar1 == 3 && (((uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_state_main - 0x67) < (uint32_t)(0x18) && (g_p1_00_is_human[param_1].st.g_fighter_flag_3c43 != 2)))))) || (((uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_action_state - 1) < (uint32_t)(2) && ((g_p1_00_is_human[param_1].st.g_fighter_airborne_flag == 1 && (g_p1_00_is_human[uVar12].st.g_fighter_flag_3c56 == 3)))))) || ((cVar4 = -1, g_p1_00_is_human[param_1].st.g_fighter_action_state == 0xd && (g_p1_00_is_human[param_1].st.g_fighter_state_main == 0x8c)))) goto LAB_800d7b9c;
  bVar3 = move_GetCurrentTable0Byte4(uVar12);
  (&DAT_800f7d4c)[uVar12] = bVar3;
  bVar1 = g_p1_00_is_human[uVar12].st.g_fighter_state_main;
  (&g_fighter_counter_state)[param_1] = 3;
  (&DAT_800ef932)[uVar12] = bVar1;
  iVar8 = return_0_or_1_from_g_p1_state_and_flag_bytes_stride_0x58_800d90d8(param_1);
  if ((iVar8 == 1) || (g_p1_00_is_human[param_1].st.g_fighter_hitsphere_active == 1)) {
    if (g_p1_00_is_human[param_1].st.g_fighter_motion_cmd_param == 1) {
      if (iVar7 == 1) {
        cVar4 = ';';
        (&DAT_800ef948)[param_1] = 9;
        store_arg_bytes_in_per_slot_arrays_call_move_getentryptr_800d9518(0x3b,param_1);
        uVar10 = 1;
      }
      else {
        cVar4 = ':';
        (&DAT_800ef948)[param_1] = 8;
LAB_800d7148:
        store_arg_bytes_in_per_slot_arrays_call_move_getentryptr_800d9518(cVar4,param_1);
        uVar10 = 0;
      }
LAB_800d7158:
      uVar10 = return_angle_masked_0xfff_from_cam_or_prev_facing_800d91dc(param_1,uVar10);
      *(undefined4 *)DOA_P((&DAT_800ef950 + param_1 * 4)) = uVar10;
    }
    else if (iVar7 == 1) {
      cVar4 = *(uint8_t *)DOA_P(((uint)bVar3 * 0x13 + iVar6 + 9));
      if (cVar4 != 0xff) {
        (&DAT_800ef948)[param_1] = 9;
        cVar4 = return_arg0_or_arg0_plus_1_by_flags_800d95d8(cVar4,param_1);
        store_arg_bytes_in_per_slot_arrays_call_move_getentryptr_800d9518(cVar4,param_1);
        uVar10 = 1;
        goto LAB_800d7158;
      }
    }
    else {
      cVar4 = *(uint8_t *)DOA_P(((uint)bVar3 * 0x13 + iVar6 + 8));
      if (cVar4 != 0xff) {
        (&DAT_800ef948)[param_1] = 8;
        cVar4 = return_arg0_or_arg0_plus_1_by_flags_800d95d8(cVar4,param_1);
        goto LAB_800d7148;
      }
    }
    uVar9 = (uint)g_p1_00_is_human[param_1].st.g_fighter_action_state;
    uVar2 = 1;
    if (uVar9 - 2 < 2) {
LAB_800d71bc:
      (&DAT_800ef930)[param_1] = uVar2;
    }
    else {
      if (uVar9 == 0xe) {
        uVar2 = 1;
        goto LAB_800d71bc;
      }
      uVar2 = 2;
      if (uVar9 != 1) goto LAB_800d71bc;
      (&DAT_800ef930)[param_1] = 0;
    }
    if ((uint32_t)((byte)(&DAT_800ef93c)[param_1] - 0x2e) < (uint32_t)(2)) {
      if (*(int *)DOA_P((&g_fighter_world_pos_y + param_1 * 0x168)) < 0x578) {
        if ((&DAT_800ef948)[param_1] == '\b') {
          uVar2 = 0x32;
          if (g_p1_00_is_human[param_1].st.g_fighter_distance_flag == 0) {
            uVar2 = 0x30;
          }
        }
        else {
          uVar2 = 0x33;
          if (g_p1_00_is_human[param_1].st.g_fighter_distance_flag == 0) {
            uVar2 = 0x31;
          }
        }
        goto LAB_800d72b4;
      }
    }
    else if (((uint32_t)((byte)(&DAT_800ef93c)[param_1] - 0x50) < (uint32_t)(2)) && (*(int *)DOA_P((&g_fighter_world_pos_y + param_1 * 0x168)) < 0x708)) {
      uVar2 = 0x53;
      if ((&DAT_800ef948)[param_1] == '\b') {
        uVar2 = 0x52;
      }
LAB_800d72b4:
      store_arg_bytes_in_per_slot_arrays_call_move_getentryptr_800d9518(uVar2,param_1);
    }
  }
  else if ((((iVar7 == 1) && ((bVar1 = g_p1_00_is_human[param_1].st.g_fighter_action_state, bVar1 != 0xd || ((uint32_t)(1) < (uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_state_main - 0x12))))) && ((bVar1 != 3 || ((uint32_t)(5) < (uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_state_main - 0x4d))))) && ((bVar1 != 5 || ((uint32_t)(1) < (uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_state_main - 0x37))))) {
    if (g_p1_00_is_human[param_1].st.g_fighter_facing_dir == 0) {
      cVar4 = *(uint8_t *)DOA_P(((uint)bVar3 * 0x13 + iVar6 + 1));
      if (cVar4 != 0xff) {
        (&DAT_800ef948)[param_1] = 1;
        cVar4 = return_arg0_or_arg0_plus_1_by_flags_800d95d8(cVar4,param_1);
        store_arg_bytes_in_per_slot_arrays_call_move_getentryptr_800d9518(cVar4,param_1);
        uVar10 = 1;
        goto LAB_800d7a4c;
      }
    }
    else {
      cVar4 = *(uint8_t *)DOA_P(((uint)bVar3 * 0x13 + iVar6 + 5));
      if (cVar4 != 0xff) {
        (&DAT_800ef948)[param_1] = 5;
        cVar4 = return_arg0_or_arg0_plus_1_by_flags_800d95d8(cVar4,param_1);
        store_arg_bytes_in_per_slot_arrays_call_move_getentryptr_800d9518(cVar4,param_1);
        uVar10 = 1;
        goto LAB_800d7a4c;
      }
    }
  }
  else if (g_p1_00_is_human[param_1].st.g_fighter_facing_dir == 0) {
    bVar1 = g_p1_00_is_human[param_1].st.g_fighter_counter_flag;
    if (((bVar1 == 1) && ((g_p1_00_is_human[param_1].st.g_fighter_action_state != 0 || (g_p1_00_is_human[param_1].st.g_fighter_state_main != 4)))) || (uVar9 = (uint)g_p1_00_is_human[param_1].st.g_fighter_action_state, uVar9 == 7)) {
      iVar6 = (uint)bVar3 * 0x13 + iVar6;
      cVar4 = *(uint8_t *)DOA_P((iVar6 + 2));
      if (cVar4 != 0xff) {
        cVar5 = move_get_entry_byte3_800d9c8c(cVar4,param_1);
        if ((cVar5 != '\a') && (uVar2 = return_byte_0x12_of_entry_index_times_0x13_via_func_8006_800dabbc(uVar12), (uint)(ushort)g_p1_00_is_human[param_1].st.g_fighter_hp < (CONCAT31(g_doa_v0,uVar2) & 0xffff))) {
          cVar5 = *(uint8_t *)DOA_P((iVar6 + 3));
          if (cVar5 != 0xff) {
            cVar4 = cVar5;
          }
        }
        uVar2 = 2;
        goto LAB_800d7a20;
      }
    }
    else if (bVar1 == 2) {
      if (g_p1_00_is_human[uVar12].st.g_fighter_flag_3c56 < 2) {
        pcVar11 = (uint8_t *)DOA_P(((uint)bVar3 * 0x13 + iVar6));
        cVar4 = *pcVar11;
        if (cVar4 != 0xff) {
          uVar2 = return_byte_0x12_of_entry_index_times_0x13_via_func_8006_800dabbc(uVar12);
          if ((uint)(ushort)g_p1_00_is_human[param_1].st.g_fighter_hp < (CONCAT31(g_doa_v0,uVar2) & 0xffff)) {
            cVar5 = pcVar11[3];
            if (cVar5 != 0xff) {
              cVar4 = cVar5;
            }
          }
          (&DAT_800ef948)[param_1] = 0;
          goto LAB_800d7a2c;
        }
      }
      else {
        iVar6 = (uint)bVar3 * 0x13 + iVar6;
        cVar4 = *(uint8_t *)DOA_P((iVar6 + 6));
        if (cVar4 != 0xff) {
          cVar5 = move_get_entry_byte3_800d9c8c(cVar4,param_1);
          if ((cVar5 != '\a') && (uVar2 = return_byte_0x12_of_entry_index_times_0x13_via_func_8006_800dabbc(uVar12), (uint)(ushort)g_p1_00_is_human[param_1].st.g_fighter_hp < (CONCAT31(g_doa_v0,uVar2) & 0xffff))) {
            cVar5 = *(uint8_t *)DOA_P((iVar6 + 7));
            if (cVar5 != 0xff) {
              cVar4 = cVar5;
            }
          }
          uVar2 = 6;
          goto LAB_800d7a20;
        }
      }
    }
    else {
      if ((((1 < uVar9 - 2) || (1 < g_p1_00_is_human[param_1].st.g_fighter_flag_3c43)) && ((uVar9 != 0 || (g_p1_00_is_human[param_1].st.g_fighter_state_main != 4)))) && (((uVar9 != 0xd || (g_p1_00_is_human[param_1].st.g_fighter_state_main != 0x8f)) && (uVar9 != 8)))) {
        cVar4 = *(uint8_t *)DOA_P(((uint)bVar3 * 0x13 + iVar6));
        if (cVar4 == 0xff) goto LAB_800d7a64;
        if ((uVar9 == 3) && (g_p1_00_is_human[param_1].st.g_fighter_flag_3c43 == 2)) {
          uVar2 = return_byte_0x12_of_entry_index_times_0x13_via_func_8006_800dabbc(uVar12);
          uVar9 = ((CONCAT31(g_doa_v0,uVar2) & 0xffff) * 0x4e2) / 1000;
        }
        else {
          uVar2 = return_byte_0x12_of_entry_index_times_0x13_via_func_8006_800dabbc(uVar12);
          uVar9 = CONCAT31(g_doa_v0,uVar2);
        }
        if ((uint)(ushort)g_p1_00_is_human[param_1].st.g_fighter_hp < (uVar9 & 0xffff)) {
          cVar5 = *(uint8_t *)DOA_P(((uint)bVar3 * 0x13 + iVar6 + 3));
          if (cVar5 != 0xff) {
            cVar4 = cVar5;
          }
        }
        (&DAT_800ef948)[param_1] = 0;
        goto LAB_800d7a2c;
      }
      cVar4 = *(uint8_t *)DOA_P(((uint)bVar3 * 0x13 + iVar6 + 3));
      if (cVar4 != 0xff) {
        uVar2 = 3;
        goto LAB_800d7a20;
      }
    }
  }
  else {
    bVar1 = g_p1_00_is_human[param_1].st.g_fighter_counter_flag;
    if (bVar1 == 1) {
      if (1 < g_p1_00_is_human[uVar12].st.g_fighter_flag_3c56) {
        iVar6 = (uint)bVar3 * 0x13 + iVar6;
        cVar4 = *(uint8_t *)DOA_P((iVar6 + 2));
        if (cVar4 != 0xff) {
          cVar5 = move_get_entry_byte3_800d9c8c(cVar4,param_1);
          if ((cVar5 != '\a') && (uVar2 = return_byte_0x12_of_entry_index_times_0x13_via_func_8006_800dabbc(uVar12), (uint)(ushort)g_p1_00_is_human[param_1].st.g_fighter_hp < (CONCAT31(g_doa_v0,uVar2) & 0xffff))) {
            cVar5 = *(uint8_t *)DOA_P((iVar6 + 3));
            if (cVar5 != 0xff) {
              cVar4 = cVar5;
            }
          }
          uVar2 = 2;
          goto LAB_800d7a20;
        }
      }
      goto LAB_800d7a64;
    }
    if ((bVar1 == 2) && ((g_p1_00_is_human[param_1].st.g_fighter_action_state != 0 || (g_p1_00_is_human[param_1].st.g_fighter_state_main != 0x11)))) {
LAB_800d7834:
      iVar6 = (uint)bVar3 * 0x13 + iVar6;
      cVar4 = *(uint8_t *)DOA_P((iVar6 + 6));
      if (cVar4 == 0xff) goto LAB_800d7a64;
      cVar5 = move_get_entry_byte3_800d9c8c(cVar4,param_1);
      if ((cVar5 != '\a') && (uVar2 = return_byte_0x12_of_entry_index_times_0x13_via_func_8006_800dabbc(uVar12), (uint)(ushort)g_p1_00_is_human[param_1].st.g_fighter_hp < (CONCAT31(g_doa_v0,uVar2) & 0xffff))) {
        cVar5 = *(uint8_t *)DOA_P((iVar6 + 7));
        if (cVar5 != 0xff) {
          cVar4 = cVar5;
        }
      }
      uVar2 = 6;
    }
    else {
      uVar9 = (uint)g_p1_00_is_human[param_1].st.g_fighter_action_state;
      if (uVar9 == 7) goto LAB_800d7834;
      if ((((1 < uVar9 - 2) || (1 < g_p1_00_is_human[param_1].st.g_fighter_flag_3c43)) && ((uVar9 != 0 || (g_p1_00_is_human[param_1].st.g_fighter_state_main != 0x11)))) && (((uVar9 != 0xd || (g_p1_00_is_human[param_1].st.g_fighter_state_main != 0x8f)) && (uVar9 != 8)))) {
        cVar4 = *(uint8_t *)DOA_P(((uint)bVar3 * 0x13 + iVar6 + 4));
        if (cVar4 != 0xff) {
          if ((uVar9 == 3) && (g_p1_00_is_human[param_1].st.g_fighter_flag_3c43 == 2)) {
            uVar2 = return_byte_0x12_of_entry_index_times_0x13_via_func_8006_800dabbc(uVar12);
            uVar9 = ((CONCAT31(g_doa_v0,uVar2) & 0xffff) * 0x4e2) / 1000;
          }
          else {
            uVar2 = return_byte_0x12_of_entry_index_times_0x13_via_func_8006_800dabbc(uVar12);
            uVar9 = CONCAT31(g_doa_v0,uVar2);
          }
          if ((uint)(ushort)g_p1_00_is_human[param_1].st.g_fighter_hp < (uVar9 & 0xffff)) {
            cVar5 = *(uint8_t *)DOA_P(((uint)bVar3 * 0x13 + iVar6 + 7));
            if (cVar5 != 0xff) {
              cVar4 = cVar5;
            }
          }
          uVar2 = 4;
          goto LAB_800d7a20;
        }
        goto LAB_800d7a64;
      }
      cVar4 = *(uint8_t *)DOA_P(((uint)bVar3 * 0x13 + iVar6 + 7));
      if (cVar4 == 0xff) goto LAB_800d7a64;
      uVar2 = 7;
    }
LAB_800d7a20:
    (&DAT_800ef948)[param_1] = uVar2;
LAB_800d7a2c:
    cVar4 = return_arg0_or_arg0_plus_1_by_flags_800d95d8(cVar4,param_1);
    store_arg_bytes_in_per_slot_arrays_call_move_getentryptr_800d9518(cVar4,param_1);
    uVar10 = 0;
LAB_800d7a4c:
    uVar10 = return_angle_masked_0xfff_from_cam_or_prev_facing_800d91dc(param_1,uVar10);
    *(undefined4 *)DOA_P((&DAT_800ef950 + param_1 * 4)) = uVar10;
  }
LAB_800d7a64:
  uVar9 = (uint)g_p1_00_is_human[param_1].st.g_fighter_action_state;
  if ((uVar9 - 2 < 2) || (uVar9 == 0xe)) {
    (&g_fighter_counter_state)[param_1] = g_p1_00_is_human[param_1].st.g_fighter_flag_3c43;
  }
  if (cVar4 == 0xff) goto LAB_800d7b9c;
  if ((&DAT_800ef942)[param_1] != '\a') {
    (&DAT_800f7d24)[uVar12] = 1;
    g_p1_00_is_human[param_1].st.g_fighter_throw_flag = 1;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c60 = 0;
    if (g_p1_00_is_human[uVar12].st.g_fighter_damage_hit_flag == 1) {
      if ((g_p1_00_is_human[param_1].st.g_fighter_flag_3c51 != 1) || (*(int *)DOA_P((&DAT_800f0410 + uVar12 * 4)) == 1)) {
        g_p1_00_is_human[uVar12].st.g_fighter_rounds_won = g_p1_00_is_human[uVar12].st.g_fighter_rounds_won + 1;
        goto LAB_800d7b34;
      }
      g_p1_00_is_human[uVar12].st.g_fighter_ko_flag = 1;
    }
    else {
      g_p1_00_is_human[uVar12].st.g_fighter_ko_flag = 1;
      g_p1_00_is_human[uVar12].st.g_fighter_damage_hit_flag = 1;
    }
    g_p1_00_is_human[uVar12].st.g_fighter_rounds_won = 1;
  }
LAB_800d7b34:
  uVar12 = param_1;
  if ((&DAT_800ef93e)[param_1] == 0x01) {
    uVar12 = param_1 ^ 1;
  }
  iVar6 = move_GetEntryPtr(param_1,(uint8_t)uVar12,(&DAT_800ef93c)[param_1]);
  if (*(uint8_t *)DOA_P((iVar6 + 0xc)) == 0xff) {
    (&DAT_800ef94a)[param_1] = 0;
    g_p1_00_is_human[param_1].st.g_fighter_hitsphere_active = 0;
  }
  else {
    (&DAT_800ef94a)[param_1] = 1;
    g_p1_00_is_human[param_1].st.g_fighter_hitsphere_active = 3;
  }
LAB_800d7b9c:
  return DOA_U((&DAT_800ef944)[param_1]);
}

/* fight_copy_fields_to_fighter_check_life_800d7bdc @0x800d7bdc (OV00, 456 bytes)
 * copies fields from separate table to g_p1_* and compares fight_CalcDamageScaled to life; queue not shown */
void (fight_copy_fields_to_fighter_check_life_800d7bdc)(int32_t param_1)
{
    uint8_t bVar1;
    uint8_t bVar2;
    uint32_t uVar3;
    int32_t iVar4;
    uint8_t uVar5;
  g_p1_00_is_human[param_1].st.g_fighter_state_main = (&DAT_800ef93c)[param_1];
  g_p1_00_is_human[param_1].st.g_fighter_hit_id = (&DAT_800ef940)[param_1];
  g_p1_00_is_human[param_1].st.g_fighter_action_state = (&DAT_800ef942)[param_1];
  g_p1_00_is_human[param_1].st.g_fighter_flag_3c4f = (&DAT_800ef94a)[param_1];
  g_p1_00_is_human[param_1].st.g_fighter_knockback_type = (&DAT_800ef948)[param_1];
  uVar3 = return_value_times_per_mille_by_switch_div_1000_800d8f4c(param_1);
  if ((uVar3 & 0xffff) < (uint)(ushort)g_p1_00_is_human[param_1].st.g_fighter_hp) goto LAB_800d7d2c;
  bVar1 = g_p1_00_is_human[param_1].st.g_fighter_knockback_type;
  if (bVar1 == 0) {
    bVar2 = 3;
LAB_800d7ca8:
    g_p1_00_is_human[param_1].st.g_fighter_knockback_type = bVar2;
  }
  else {
    bVar2 = 7;
    if (bVar1 == 4) goto LAB_800d7ca8;
  }
  if ((g_p1_00_is_human[param_1].st.g_fighter_state_main < 0x26) && ((uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_action_state - 8) < (uint32_t)(2))) {
    bVar1 = g_p1_00_is_human[param_1].st.g_fighter_knockback_type;
    if ((bVar1 == 1) || (bVar1 == 5)) {
      uVar5 = 0x59;
      if (g_p1_00_is_human[param_1].st.g_fighter_facing_dir == 0) {
        uVar5 = 0x2d;
      }
    }
    else {
      uVar5 = 0x58;
      if (g_p1_00_is_human[param_1].st.g_fighter_facing_dir == 0) {
        uVar5 = 0x2c;
      }
    }
    fighter_StartMoveSided(uVar5,param_1);
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c4f = 1;
  }
LAB_800d7d2c:
  g_p1_00_is_human[param_1].st.g_fighter_side_flag = (&DAT_800ef93e)[param_1];
  g_p1_00_is_human[param_1].st.g_fighter_flag_3c46 = (&DAT_800ef944)[param_1];
  g_p1_00_is_human[param_1].st.g_fighter_turn_state = (&DAT_800ef946)[param_1];
  g_p1_00_is_human[param_1].st.g_fighter_rot_a = *(int *)DOA_P((&DAT_800ef950 + param_1 * 4));
  iVar4 = *(int *)DOA_P((&DAT_800ef950 + param_1 * 4));
  g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
  g_p1_00_is_human[param_1].st.g_fighter_rot_y = iVar4;
}

/* fight_StartHitReaction @0x800d7da4 (OV00, 780 bytes)
 * picks reaction move from table by hit height and strength, sets state, facing flip, stagger effect */
void (fight_StartHitReaction)(uint32_t param_1)
{
    uint8_t uVar1;
    uint8_t bVar2;
    uint8_t bVar3;
    int32_t iVar4;
    int32_t iVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    int32_t iVar8;
  iVar8 = 0;
  uVar7 = param_1 ^ 1;
  iVar4 = return_0_or_1_from_g_p1_state_and_flag_bytes_stride_0x58_800d90d8(uVar7);
  if (iVar4 == 1) {
    iVar8 = 6;
    uVar1 = fighter_IsFacingAway(uVar7);
    if (CONCAT31(g_doa_v0,uVar1) == 1) {
      iVar8 = 7;
    }
  }
  else {
    if (g_p1_00_is_human[uVar7].st.g_fighter_distance_flag == 1) {
      iVar8 = 3;
    }
    bVar2 = g_p1_00_is_human[uVar7].st.g_fighter_hit_reaction_flag;
    if (bVar2 == 1) {
      iVar8 = iVar8 + 1;
    }
    else if (bVar2 == 2) {
      iVar8 = iVar8 + 2;
    }
    if (g_p1_00_is_human[uVar7].st.g_fighter_action_state == 0xd) {
      uVar6 = (uint)g_p1_00_is_human[uVar7].st.g_fighter_state_main;
      if (((uVar6 - 0x1e < 2) || (uVar6 - 0x2a < 2)) || (uVar6 - 0x6f < 4)) {
        if (g_p1_00_is_human[uVar7].st.g_fighter_distance_flag == 1) goto LAB_800d7efc;
      }
      else if ((((uVar6 - 0x20 < 2) || (uVar6 - 0x2c < 2)) || (uVar6 - 0x73 < 4)) && (g_p1_00_is_human[uVar7].st.g_fighter_distance_flag == 0)) {
LAB_800d7efc:
        g_p1_00_is_human[uVar7].st.g_fighter_rot_a = g_p1_00_is_human[uVar7].st.g_fighter_rot_a + 0x800U & 0xfff;
      }
    }
  }
  uVar1 = move_GetCurrentTable0Byte4(param_1);
  (&DAT_800f7d4c)[param_1] = uVar1;
  (&DAT_800ef932)[param_1] = g_p1_00_is_human[param_1].st.g_fighter_state_main;
  iVar4 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)param_1,5);
  iVar5 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)param_1,4);
  bVar2 = *(byte *)DOA_P(((uint)(byte)(&DAT_800f7d4c)[param_1] * 0x14 + iVar5 + 0x12));
  g_p1_00_is_human[uVar7].st.g_fighter_flag_3c45 = 0;
  bVar2 = *(byte *)DOA_P((iVar4 + (uint)bVar2 * 8 + iVar8));
  g_p1_00_is_human[uVar7].st.g_fighter_state_main = bVar2;
  if (bVar2 < 0xb6) {
    g_p1_00_is_human[uVar7].st.g_fighter_side_flag = 0;
    param_1 = uVar7;
  }
  else {
    g_p1_00_is_human[uVar7].st.g_fighter_side_flag = 1;
  }
  g_p1_00_is_human[uVar7].st.g_fighter_hit_id = 0xff;
  bVar2 = move_GetCurrentMoveByte3(uVar7);
  g_p1_00_is_human[uVar7].st.g_fighter_action_state = bVar2;
  g_p1_00_is_human[uVar7].st.g_fighter_flag_3c46 = 1;
  g_p1_00_is_human[uVar7].st.g_fighter_throw_flag = 1;
  g_p1_00_is_human[uVar7].st.g_fighter_flag_3c4f = 0;
  if (iVar8 == 6) {
    bVar2 = g_p1_00_is_human[uVar7].st.g_fighter_state_main;
    bVar3 = 8;
  }
  else {
    if (iVar8 != 7) goto LAB_800d8028;
    bVar2 = g_p1_00_is_human[uVar7].st.g_fighter_state_main;
    bVar3 = 9;
  }
  g_p1_00_is_human[uVar7].st.g_fighter_knockback_type = bVar3;
  iVar4 = move_GetEntryPtr(uVar7,(uint8_t)param_1,bVar2);
  if (*(uint8_t *)DOA_P((iVar4 + 0xc)) != 0xff) {
    g_p1_00_is_human[uVar7].st.g_fighter_flag_3c4f = 1;
  }
LAB_800d8028:
  if (((uint32_t)(g_p1_00_is_human[uVar7].st.g_fighter_state_main - 0x4e) < (uint32_t)(2)) && (*(int *)DOA_P((&g_fighter_world_pos_y + uVar7 * 0x168)) < 0x578)) {
    uVar1 = 0x31;
    if (g_p1_00_is_human[uVar7].st.g_fighter_knockback_type == 8) {
      uVar1 = 0x30;
    }
    fighter_StartMoveSided(uVar1,uVar7);
  }
}

/* select_move_id_from_opponent_state_800d82b4 @0x800d82b4 (OV00, 1408 bytes)
 * returns move id from table lookups; defender reaction not shown */
uint8_t (select_move_id_from_opponent_state_800d82b4)(uint32_t param_1)
{
    uint8_t uVar1;
    uint8_t bVar2;
    uint8_t cVar3;
    uint8_t uVar4;
    int32_t iVar5;
    int32_t iVar6;
    int32_t iVar7;
    uint32_t uVar8;
    uint32_t uVar9;
  uVar9 = param_1 ^ 1;
  uVar4 = (undefined1)uVar9;
  iVar5 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(uVar4,2);
  if (param_1 == 0) {
    iVar6 = g_p1_00_is_human[0].st.g_fighter_rot_y - g_cam_facing_angle;
  }
  else {
    iVar6 = (g_p1_00_is_human[param_1].st.g_fighter_rot_y + -0x800) - g_cam_facing_angle;
  }
  iVar7 = 0;
  if ((iVar6 + 0x155U & 0xfff) < 0x2ab) {
    if (((uint32_t)(g_p1_00_is_human[uVar9].st.g_fighter_action_state - 2) < (uint32_t)(2)) && (g_p1_00_is_human[uVar9].st.g_fighter_flag_3c52 == 1)) {
      if (uVar9 == 0) {
        iVar6 = g_p1_00_is_human[0].st.g_fighter_rot_b - g_cam_facing_angle;
      }
      else {
        iVar6 = (g_p1_00_is_human[uVar9].st.g_fighter_rot_b + -0x800) - g_cam_facing_angle;
      }
      iVar7 = 1;
      if (0x800 < (iVar6 + 0x400U & 0xfff)) {
        iVar7 = 2;
      }
    }
    else {
      uVar1 = fighter_IsFacingAway(uVar9);
      iVar7 = 1;
      if (CONCAT31(g_doa_v0,uVar1) == 1) {
        iVar7 = 2;
      }
      uVar8 = (uint)g_p1_00_is_human[uVar9].st.g_fighter_action_state;
      if ((((((uVar8 != 0) && (1 < uVar8 - 2)) && (uVar8 != 9)) && ((uVar8 != 5 && (uVar8 != 1)))) && (uVar8 != 7)) && (((uVar8 != 0xd || (uVar8 = (uint)g_p1_00_is_human[uVar9].st.g_fighter_state_main, uVar8 - 0x12 < 2)) || (uVar8 - 0x1a < 0x18)))) {
        iVar7 = 0;
      }
    }
  }
  if (iVar7 == 1) {
    if (g_p1_00_is_human[param_1].st.g_fighter_facing_dir == 1) {
      if (((uint32_t)(g_p1_00_is_human[uVar9].st.g_fighter_action_state - 2) < (uint32_t)(2)) && (g_p1_00_is_human[uVar9].st.g_fighter_flag_3c52 == 1)) {
        bVar2 = move_GetCurrentTable0Byte4(uVar9);
        uVar9 = (uint)*(byte *)DOA_P(((uint)bVar2 * 0x13 + iVar5 + 10));
        if (0xfd < uVar9) {
          return 0xff;
        }
      }
      else {
        if (g_p1_00_is_human[uVar9].st.g_fighter_facing_dir != 1) {
          return 0xff;
        }
        bVar2 = g_p1_00_is_human[uVar9].st.g_fighter_hitsphere_active;
        if ((bVar2 != 0) && (bVar2 != 2)) {
          return 0xff;
        }
        iVar5 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(uVar4,0);
        uVar8 = (uint)g_p1_00_is_human[uVar9].st.g_fighter_hit_id;
        bVar2 = *(byte *)DOA_P((uVar8 * 8 + iVar5 + 2));
        if (uVar8 != 0xff) {
          cVar3 = move_GetTable0Byte3ById(uVar8,uVar9);
          iVar5 = (uint)bVar2 * 2;
          if (cVar3 == 0x04) {
            return 0xff;
          }
          uVar9 = 2;
          if ((&DAT_800edbf8)[iVar5] != '\0') goto LAB_800d87fc;
          if ((&DAT_800edbf9)[iVar5] == '\0') {
            return 0xff;
          }
        }
        uVar9 = 2;
      }
    }
    else if (((uint32_t)(g_p1_00_is_human[uVar9].st.g_fighter_action_state - 2) < (uint32_t)(2)) && (g_p1_00_is_human[uVar9].st.g_fighter_flag_3c52 == 1)) {
      bVar2 = move_GetCurrentTable0Byte4(uVar9);
      bVar2 = *(byte *)DOA_P(((uint)bVar2 * 0x13 + iVar5 + 10));
      uVar9 = (uint)bVar2;
      if (0xfd < uVar9) {
        if (uVar9 != 0xfe) {
          return 0xff;
        }
        if (g_p1_00_is_human[param_1].st.g_fighter_state_main < 0x90) {
          return bVar2;
        }
        return 0xff;
      }
    }
    else {
      if (g_p1_00_is_human[uVar9].st.g_fighter_facing_dir != 0) {
        return 0xff;
      }
      bVar2 = g_p1_00_is_human[uVar9].st.g_fighter_hitsphere_active;
      if ((bVar2 != 0) && (bVar2 != 2)) {
        return 0xff;
      }
      iVar5 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(uVar4,0);
      uVar8 = (uint)g_p1_00_is_human[uVar9].st.g_fighter_hit_id;
      bVar2 = *(byte *)DOA_P((uVar8 * 8 + iVar5 + 2));
      if (uVar8 != 0xff) {
        cVar3 = move_GetTable0Byte3ById(uVar8,uVar9);
        iVar5 = (uint)bVar2 * 2;
        if (cVar3 == 0x04) {
          return 0xff;
        }
        uVar9 = 0;
        if ((&DAT_800edbf8)[iVar5] != '\0') goto LAB_800d87fc;
        if ((&DAT_800edbf9)[iVar5] == '\n') {
          return 0xff;
        }
      }
      uVar9 = 0;
    }
  }
  else {
    if (iVar7 != 2) {
      return 0xff;
    }
    if (g_p1_00_is_human[param_1].st.g_fighter_flag_3c56 == 3) {
      if (g_p1_00_is_human[uVar9].st.g_fighter_facing_dir != 1) {
        return 0xff;
      }
      bVar2 = g_p1_00_is_human[uVar9].st.g_fighter_hitsphere_active;
      if ((bVar2 != 0) && (bVar2 != 2)) {
        return 0xff;
      }
      iVar5 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(uVar4,0);
      uVar9 = (uint)g_p1_00_is_human[uVar9].st.g_fighter_hit_id;
      iVar5 = (uint)*(byte *)DOA_P((uVar9 * 8 + iVar5 + 2)) * 2;
      if (((uVar9 != 0xff) && ((&DAT_800edbf8)[iVar5] == '\0')) && ((&DAT_800edbf9)[iVar5] == '\0')) {
        return 0xff;
      }
      uVar9 = 3;
    }
    else {
      if (g_p1_00_is_human[uVar9].st.g_fighter_facing_dir != 0) {
        return 0xff;
      }
      bVar2 = g_p1_00_is_human[uVar9].st.g_fighter_hitsphere_active;
      if ((bVar2 != 0) && (bVar2 != 2)) {
        return 0xff;
      }
      iVar5 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(uVar4,0);
      uVar9 = (uint)g_p1_00_is_human[uVar9].st.g_fighter_hit_id;
      iVar5 = (uint)*(byte *)DOA_P((uVar9 * 8 + iVar5 + 2)) * 2;
      if (((uVar9 != 0xff) && ((&DAT_800edbf8)[iVar5] == '\0')) && ((&DAT_800edbf9)[iVar5] == '\n')) {
        return 0xff;
      }
      uVar9 = 1;
    }
  }
LAB_800d87fc:
  uVar4 = read_byte_helper_table_row_stride_0xc_800d8834(uVar9,param_1);
  return uVar4;
}

/* read_byte_helper_table_row_stride_0xc_800d8834 @0x800d8834 (OV00, 100 bytes)
 * calls move_GetCurrentTable0Byte4 and func_0x8006adbc(,3), returns byte at row*0xc+col */
uint8_t (read_byte_helper_table_row_stride_0xc_800d8834)(uint32_t param_1, int32_t param_2)
{
    uint8_t bVar1;
    int32_t iVar2;
  bVar1 = move_GetCurrentTable0Byte4(param_2);
  iVar2 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)param_2,3);
  return DOA_U(*(undefined1 *)DOA_P((iVar2 + (uint)bVar1 * 0xc + (param_1 & 0xff))));
}

/* fight_ApplyHitDamage @0x800d8898 (OV00, 988 bytes)
 * per player checks hit connect and arena bounds, adds damage to life fields, sets round end code */
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(int32_t *)DOA_P(_esp + (-56)))
#pragma push_macro("local_34")
#undef local_34
#define local_34 (*(int32_t *)DOA_P(_esp + (-52)))
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(int32_t *)DOA_P(_esp + (-48)))
void (fight_ApplyHitDamage)(void)
{
    const uint32_t _esp = g_doa_sp + 72;   /* entry $sp: this function's stack locals live in guest RAM */
    uint16_t uVar1;
    uint8_t cVar2;
    uint8_t bVar3;
    uint32_t uVar4;
    int32_t iVar5;
    DOA_Player * pDVar6;
    uint32_t uVar7;
    int16_t sVar8;
    int32_t iVar9;
    int32_t iVar10;
    int32_t iVar11;
  uVar7 = 0;
  iVar11 = 0;
  iVar10 = 0;
  pDVar6 = g_p1_00_is_human;
  do {
    sVar8 = 0;
    iVar9 = *(int *)DOA_P((&g_fighter_head_pos_x + iVar10)) + _g_fighter_pos_offset_x;
    iVar5 = *(int *)DOA_P((&g_fighter_head_pos_y + iVar10)) + _g_fighter_pos_offset_z;
    if ((pDVar6->st).g_fighter_damage_flag == 0) {
      if ((((pDVar6->st).g_fighter_hitsphere_active == 1) && ((pDVar6->st).g_fighter_pos_y == 1000)) && (((pDVar6->st).g_fighter_flag_3c57 != 7 && (((uVar4 = (uint)(pDVar6->st).g_fighter_action_state, uVar4 == 9 || (uVar4 == 0xf)) || (uVar4 - 10 < 2)))))) {
        (pDVar6->st).g_fighter_damage_flag = 1;
        local_34 = 0xfff;
        cVar2 = pos_exceeds_half_limits_with_tile_shift_800d98a0 ((pDVar6->st).g_fighter_pos_x,(pDVar6->st).g_fighter_pos_z);
        if (cVar2 == '\0') {
          cVar2 = pos_exceeds_half_limits_with_tile_shift_800d98a0(iVar9,iVar5);
          if (cVar2 != '\0') {
            local_34 = 1000;
            local_38 = iVar9;
            local_30 = iVar5;
          }
        }
        else {
          local_34 = 1000;
          local_38 = (pDVar6->st).g_fighter_pos_x;
          local_30 = (pDVar6->st).g_fighter_pos_z;
        }
        if (local_34 == 1000) {
          uVar4 = (uint)(pDVar6->st).g_fighter_action_state;
          if (uVar4 - 10 < 2) {
            cVar2 = move_get_opp_table67_byte4_800da85c(uVar7);
            if (cVar2 != '\0') {
              bVar3 = (pDVar6->st).g_fighter_flag_3c5b;
              if (bVar3 != 0) {
                (&DAT_800fddb4)[uVar7] = bVar3;
              }
              (pDVar6->st).g_fighter_hit_effect_flag = 1;
              bVar3 = move_get_opp_table_byte_by_state_800daa04(uVar7);
              sVar8 = (short)(((uint)bVar3 * *(int *)DOA_P((&DAT_800ec8e8 + (uint)g_damage_scale_index * 0x10)) + *(int *)DOA_P((&DAT_800ec8ec + (uint)g_damage_scale_index * 0x10))) / 1000);
            }
          }
          else if (uVar4 == 0xf) {
            if (g_p1_00_is_human[uVar7 ^ 1].st.g_fighter_action_state == 0xe) {
              iVar5 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc ((uint8_t)(uVar7 ^ 1),4);
              bVar3 = move_GetCurrentTable0Byte4(uVar7 ^ 1);
              if (*(uint8_t *)DOA_P(((uint)bVar3 * 0x14 + iVar5 + 0x13)) == 0x01) {
                (pDVar6->st).g_fighter_hit_effect_flag = 1;
                sVar8 = *(short *)DOA_P((&DAT_800ec8f0 + (uint)g_damage_scale_index * 0x10));
              }
            }
          }
          else {
            (pDVar6->st).g_fighter_hit_effect_flag = 1;
            sVar8 = *(short *)DOA_P((&DAT_800ec8f4 + (uint)g_damage_scale_index * 0x10));
          }
          *(short *)DOA_P(((int)&(pDVar6->st).g_fighter_hp + 2)) = *(short *)DOA_P(((int)&(pDVar6->st).g_fighter_hp + 2)) + sVar8;
          uVar1 = (ushort)(pDVar6->st).g_fighter_hp;
          *(short *)DOA_P(&(pDVar6->st).g_fighter_hp_delay) = (short)(pDVar6->st).g_fighter_hp_delay + sVar8;
          if (((uVar1 != 0) && (uVar1 <= *(ushort *)DOA_P(((int)&(pDVar6->st).g_fighter_hp + 2)))) && ((uint32_t)(1) < (uint32_t)((pDVar6->st).g_fighter_action_state - 10))) {
            g_damage_state = 3;
          }
        }
      }
    }
    else {
      uVar4 = (uint)(pDVar6->st).g_fighter_action_state;
      if ((((uVar4 != 9) && (uVar4 != 0xf)) && (1 < uVar4 - 10)) || (((uint32_t)((pDVar6->st).g_fighter_action_state - 10) < (uint32_t)(2) && ((&g_state_history_1)[iVar11] != (pDVar6->st).g_fighter_state_main)))) {
        (pDVar6->st).g_fighter_damage_flag = 0;
      }
    }
    if ((pDVar6->st).g_fighter_hit_effect_flag != 0) {
      init_slots_from_byte_list_until_0xff_800ddad8(&local_38,4,(uint8_t)uVar7);
    }
    iVar11 = iVar11 + 2;
    iVar10 = iVar10 + 0x168;
    uVar7 = uVar7 + 1;
    pDVar6 = pDVar6 + 1;
  } while ((int)uVar7 < 2);
}
#undef local_38
#pragma pop_macro("local_38")
#undef local_34
#pragma pop_macro("local_34")
#undef local_30
#pragma pop_macro("local_30")

/* fight_ApplyPendingDamage @0x800d8c74 (OV00, 728 bytes)
 * consumes queued damage per player, scales by hit type, updates life fields and KO type */
void (fight_ApplyPendingDamage)(void)
{
    uint8_t cVar1;
    int16_t sVar2;
    uint8_t bVar3;
    uint32_t uVar4;
    int16_t sVar5;
    int32_t iVar6;
    uint32_t uVar7;
    uint32_t uVar8;
    uint8_t * pcVar9;
    int32_t iVar10;
    uint32_t uVar11;
  uVar8 = 0;
  pcVar9 = &g_fighter_counter_state;
  iVar10 = 0;
  do {
    bVar3 = g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar10 + -10];
    if (bVar3 != 0) {
      (&DAT_800fddb4)[uVar8] = bVar3;
      (&g_pad_vib_enable_p1)[uVar8] = g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar10 + -10];
      bVar3 = move_get_opp_table_byte_by_state_800daa04(uVar8);
      uVar4 = (uint)bVar3;
      uVar7 = (uint)g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar10 + -0x28];
      g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar10 + -10] = 0;
      if (uVar7 == 10) {
        uVar11 = uVar4 * 1000;
        if (*pcVar9 == 0x02) {
          *pcVar9 = 0x03;
          goto switchD_800d8d5c_caseD_1;
        }
      }
      else {
        uVar11 = uVar4 * 1000;
        if (uVar7 - 8 < 2) {
          switch(g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar10 + -0x17]) {
          case 1:
          case 5:
switchD_800d8d5c_caseD_1:
            iVar6 = 0x4e2;
            break;
          case 2:
          case 6:
            iVar6 = 800;
            break;
          default:
            cVar1 = *pcVar9;
joined_r0x800d8d8c:
            if ((cVar1 != '\0') && (cVar1 != 0x01)) {
              uVar11 = uVar4 * 1000;
              if (cVar1 != 0x02) goto LAB_800d8df4;
              goto switchD_800d8d5c_caseD_1;
            }
            iVar6 = 0x5dc;
            break;
          case 8:
          case 9:
            if ((&DAT_800ef930)[uVar8] == '\0') goto switchD_800d8d5c_caseD_1;
            if ((&DAT_800ef930)[uVar8] == 0x01) {
              cVar1 = *pcVar9;
              goto joined_r0x800d8d8c;
            }
            iVar6 = 500;
            if (g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar10 + -4] == 0) {
              iVar6 = 0x2ee;
            }
          }
          uVar11 = uVar4 * iVar6;
        }
      }
LAB_800d8df4:
      sVar2 = (short)(uVar11 / 1000);
      sVar5 = *(short *)DOA_P((g_p1_00_is_human[0].st.g_fighter_flag_3c65 + iVar10 + -0x33)) + sVar2;
      *(short *)DOA_P((g_p1_00_is_human[0].st.g_fighter_flag_3c65 + iVar10 + -0x33)) = sVar5;
      if ((byte)(&DAT_800fddb4)[uVar8] < 2) {
        *(short *)DOA_P((g_p1_00_is_human[0].st.g_fighter_flag_3c65 + iVar10 + -0x31)) = sVar5;
      }
      else {
        *(short *)DOA_P((g_p1_00_is_human[0].st.g_fighter_flag_3c65 + iVar10 + -0x31)) = *(short *)DOA_P((g_p1_00_is_human[0].st.g_fighter_flag_3c65 + iVar10 + -0x31)) + sVar2;
      }
      if (*(short *)DOA_P((g_p1_00_is_human[0].st.g_fighter_flag_3c65 + iVar10 + -0x35)) != 0) {
        bVar3 = g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar10 + -0x28];
        if (bVar3 == 9) {
          g_damage_state = 0;
          iVar6 = (uVar8 ^ 1) * 0x58;
        }
        else if (bVar3 == 10) {
          g_damage_state = 1;
          iVar6 = (uVar8 ^ 1) * 0x58;
        }
        else {
          if (bVar3 != 0xb) {
            g_damage_state = 3;
            goto LAB_800d8f14;
          }
          iVar6 = (uVar8 ^ 1) * 0x58;
          g_damage_state = 2;
        }
        g_damage_pending_p1 = g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar6 + -0x2b];
      }
    }
LAB_800d8f14:
    pcVar9 = pcVar9 + 1;
    uVar8 = uVar8 + 1;
    iVar10 = iVar10 + 0x58;
    if (1 < (int)uVar8) {
      return;
    }
  } while( true );
}

/* return_value_times_per_mille_by_switch_div_1000_800d8f4c @0x800d8f4c (OV00, 396 bytes)
 * move_GetDamageValue*constant (0x4e2,800,0x5dc,500,0x2ee)/1000 */
uint32_t (return_value_times_per_mille_by_switch_div_1000_800d8f4c)(int32_t param_1)
{
    uint8_t uVar1;
    uint8_t bVar2;
    uint8_t cVar3;
    int32_t iVar4;
    uint32_t uVar5;
  uVar1 = (&DAT_800fddb4)[param_1];
  (&DAT_800fddb4)[param_1] = 1;
  bVar2 = move_get_opp_table_byte_by_state_800daa04(param_1);
  switch(g_p1_00_is_human[param_1].st.g_fighter_knockback_type) {
  case 1:
  case 5:
switchD_800d8fcc_caseD_1:
    iVar4 = 0x4e2;
    break;
  case 2:
  case 6:
    iVar4 = 800;
    break;
  default:
    cVar3 = (&g_fighter_counter_state)[param_1];
    if ((cVar3 != '\0') && (cVar3 != 0x01)) {
LAB_800d9080:
      uVar5 = (uint)bVar2 * 1000;
      if (cVar3 != 0x02) goto LAB_800d9090;
      goto switchD_800d8fcc_caseD_1;
    }
LAB_800d9078:
    iVar4 = 0x5dc;
    break;
  case 8:
  case 9:
    if ((&DAT_800ef930)[param_1] == '\0') goto switchD_800d8fcc_caseD_1;
    if ((&DAT_800ef930)[param_1] == 0x01) {
      cVar3 = (&g_fighter_counter_state)[param_1];
      if ((cVar3 == '\0') || (cVar3 == 0x01)) goto LAB_800d9078;
      goto LAB_800d9080;
    }
    iVar4 = 500;
    if (g_p1_00_is_human[param_1].st.g_fighter_damage_flag == 0) {
      iVar4 = 0x2ee;
    }
  }
  uVar5 = (uint)bVar2 * iVar4;
LAB_800d9090:
  (&DAT_800fddb4)[param_1] = uVar1;
  return uVar5 / 1000;
}

/* return_0_or_1_from_g_p1_state_and_flag_bytes_stride_0x58_800d90d8 @0x800d90d8 (OV00, 260 bytes)
 * checks g_p1_44_flag g_p1_30_flag g_p1_2d_state airborne_flag */
uint32_t (return_0_or_1_from_g_p1_state_and_flag_bytes_stride_0x58_800d90d8)(int32_t param_1)
{
    bool bVar1;
    uint8_t cVar2;
    uint32_t uVar3;
  if (((uint32_t)(1) < (uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_hitsphere_active - 2)) && (g_p1_00_is_human[param_1].st.g_fighter_motion_cmd_param != 1)) {
    uVar3 = (uint)g_p1_00_is_human[param_1].st.g_fighter_action_state;
    if (uVar3 - 1 < 2) {
      bVar1 = (uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_airborne_flag - 1) < (uint32_t)(2);
    }
    else if (uVar3 == 0xe) {
      bVar1 = (uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_airborne_flag - 1) < (uint32_t)(2);
    }
    else {
      if (uVar3 != 9) {
        return 0;
      }
      cVar2 = move_GetEntryByte0C(param_1);
      if (cVar2 != 0xff) {
        return 1;
      }
      bVar1 = (byte)(g_p1_00_is_human[param_1].st.g_fighter_state_main + 0x61) < 0x17;
    }
    if (!bVar1) {
      return 0;
    }
  }
  return 1;
}

/* return_angle_masked_0xfff_from_cam_or_prev_facing_800d91dc @0x800d91dc (OV00, 360 bytes)
 * uses g_p1_18_prev_facing or _g_cam_facing_angle plus offset, &0xfff */
uint32_t (return_angle_masked_0xfff_from_cam_or_prev_facing_800d91dc)(uint32_t param_1, int32_t param_2)
{
    uint8_t bVar1;
    int32_t iVar2;
    int32_t iVar3;
    uint32_t uVar4;
    uint32_t uVar5;
  uVar5 = param_1 ^ 1;
  uVar4 = param_1;
  if ((&DAT_800ef93e)[param_1] == '\x01') {
    uVar4 = uVar5;
  }
  iVar2 = move_GetEntryPtr(param_1,(char)uVar4,(&DAT_800ef93c)[param_1]);
  iVar2 = *(int *)DOA_P((iVar2 + 8));
  if (g_p1_00_is_human[uVar5].st.g_fighter_turn_state == 1) {
    iVar2 = -iVar2;
  }
  iVar3 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((char)uVar5,2);
  bVar1 = move_GetCurrentTable0Byte4(uVar5);
  if (*(char *)DOA_P(((uint)bVar1 * 0x13 + iVar3 + 0x11)) == '\0') {
    if (param_2 == 1) {
      uVar4 = g_p1_00_is_human[uVar5].st.g_fighter_rot_b + iVar2;
      goto LAB_800d9314;
    }
    iVar3 = g_p1_00_is_human[uVar5].st.g_fighter_rot_b;
  }
  else {
    if (param_1 == 0) {
      if (param_2 != 1) {
        uVar4 = g_cam_facing_angle + iVar2;
        goto LAB_800d9314;
      }
    }
    else if (param_2 == 1) {
      uVar4 = g_cam_facing_angle + iVar2;
      goto LAB_800d9314;
    }
    iVar3 = g_cam_facing_angle;
  }
  uVar4 = iVar3 + iVar2 + 0x800;
LAB_800d9314:
  return DOA_U(uVar4 & 0xfff);
}

/* loop2_store_move_getentryhalf0_if_flag_eq_1_800d9344 @0x800d9344 (OV00, 120 bytes)
 * loop 2 stride 0x58, if g_p1_36_flag==1 stores move_GetEntryHalf0 into g_p1_28_motion_id */
void (loop2_store_move_getentryhalf0_if_flag_eq_1_800d9344)(void)
{
    int16_t uVar1;
    int32_t iVar2;
    int32_t iVar3;
  iVar3 = 0;
  iVar2 = 0;
  do {
    if (g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar2 + -0x1f] == 1) {
      uVar1 = move_GetEntryHalf0(iVar3);
      *(undefined2 *)DOA_P((g_p1_00_is_human[0].st.g_fighter_flag_3c65 + iVar2 + -0x2d)) = uVar1;
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0x58;
  } while (iVar3 < 2);
}

/* fight_swap_paired_move_ids_800d9728 @0x800d9728 (OV00, 376 bytes)
 * sets move ids to prev_move and prev_move+1, g_paired_move_flag=1; clash not shown */
void (fight_swap_paired_move_ids_800d9728)(uint32_t param_1)
{
    bool bVar1;
    uint8_t uVar2;
    uint8_t bVar3;
    uint32_t uVar4;
    uint32_t uVar5;
  uVar5 = param_1 ^ 1;
  uVar4 = (uint)g_p1_00_is_human[uVar5].st.g_fighter_action_state;
  if ((uVar4 - 2 < 2) || (uVar2 = 3, uVar4 == 0xe)) {
    uVar2 = 2;
  }
  (&g_fighter_counter_state)[uVar5] = uVar2;
  bVar3 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
  g_p1_00_is_human[param_1].st.g_fighter_state_main = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
  g_p1_00_is_human[uVar5].st.g_fighter_state_main = bVar3 + 1;
  if (g_p1_00_is_human[param_1].st.g_fighter_side_flag == 0) {
    g_p1_00_is_human[uVar5].st.g_fighter_side_flag = 1;
  }
  g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
  g_p1_00_is_human[uVar5].st.g_fighter_flag_3c45 = 0;
  g_p1_00_is_human[param_1].st.g_fighter_hit_id = 0xff;
  g_p1_00_is_human[uVar5].st.g_fighter_hit_id = 0xff;
  g_p1_00_is_human[param_1].st.g_fighter_flag_3c46 = 1;
  g_p1_00_is_human[uVar5].st.g_fighter_flag_3c46 = 1;
  bVar3 = g_p1_00_is_human[param_1].st.g_fighter_action_state;
  if ((bVar3 == 4) || (bVar1 = false, bVar3 == 10)) {
    bVar1 = true;
  }
  bVar3 = move_GetTable0Byte3ById((uint)g_p1_00_is_human[param_1].st.g_fighter_state_main,param_1);
  g_p1_00_is_human[param_1].st.g_fighter_action_state = bVar3;
  bVar3 = move_GetTable0Byte3ById((uint)g_p1_00_is_human[uVar5].st.g_fighter_state_main,uVar5);
  g_p1_00_is_human[uVar5].st.g_fighter_action_state = bVar3;
  if (!bVar1) {
    bVar3 = g_p1_00_is_human[uVar5].st.g_fighter_turn_state;
    g_p1_00_is_human[uVar5].st.g_fighter_rot_a = g_p1_00_is_human[param_1].st.g_fighter_rot_a;
    g_p1_00_is_human[param_1].st.g_fighter_turn_state = bVar3;
    g_p1_00_is_human[param_1].st.g_fighter_ko_flag = 1;
    g_p1_00_is_human[param_1].st.g_fighter_damage_hit_flag = 1;
    g_p1_00_is_human[param_1].st.g_fighter_rounds_won = 0;
    set_pos_xz_from_other_minus_sincos_times_value_800da240(param_1);
  }
  g_p1_00_is_human[uVar5].st.g_fighter_flag_3c60 = 0;
  g_paired_move_flag = 1;
}

/* pos_exceeds_half_limits_with_tile_shift_800d98a0 @0x800d98a0 (OV00, 304 bytes)
 * compares abs(pos+tile shift) to g_timer_p1_start/2 and g_timer_p2_start/2; arena not shown */
uint8_t (pos_exceeds_half_limits_with_tile_shift_800d98a0)(int32_t param_1, int32_t param_2)
{
    int32_t iVar1;
    int32_t iVar2;
  if (g_timer_p1_start != 0) {
    if (g_timer_p1_start == 24000) {
      return 0;
    }
    if (1 < g_tile_wrap_shift_x) {
      return 1;
    }
    if (g_tile_wrap_shift_z < 2) {
      iVar2 = (((uint)g_stage_tile_wrap_count % 5 + g_tile_wrap_shift_x * 5) * 4 + -8) * 1000 + param_1;
      iVar1 = ((g_tile_wrap_shift_z * 5 - g_stage_tile_wrap_count / 5) * 4 + 8) * 1000 + param_2;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      if (iVar2 < g_timer_p1_start / 2) {
        return g_timer_p2_start / 2 <= iVar1;
      }
      return 1;
    }
  }
  return 1;
}

/* return_byte_0xb_of_entry_stride_0x13_from_func_0x8006adb_800d99d0 @0x800d99d0 (OV00, 76 bytes)
 * func_0x8006adbc(p2,2); byte at (p1&0xff)*0x13+base+0xb */
uint8_t (return_byte_0xb_of_entry_stride_0x13_from_func_0x8006adb_800d99d0)(uint32_t param_1, uint8_t param_2)
{
    int32_t iVar1;
  iVar1 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(param_2,2);
  return DOA_U(*(undefined1 *)DOA_P(((param_1 & 0xff) * 0x13 + iVar1 + 0xb)));
}

/* return_byte_offset_10_stride_0x13_800d9a1c @0x800d9a1c (OV00, 76 bytes)
 * func_0x8006adbc(p2,2) base + (p1&0xff)*0x13+10 */
uint8_t (return_byte_offset_10_stride_0x13_800d9a1c)(uint32_t param_1, uint8_t param_2)
{
    int32_t iVar1;
  iVar1 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(param_2,2);
  return DOA_U(*(undefined1 *)DOA_P(((param_1 & 0xff) * 0x13 + iVar1 + 10)));
}

/* fight_ShiftStateHistory @0x800da7cc (OV00, 136 bytes)
 * shifts previous move and state bytes into history globals for both fighters */
void (fight_ShiftStateHistory)(void)
{
  g_state_history_1 = g_state_history_0;
  g_state_history_3 = g_state_history_2;
  g_state_history_0 = g_p1_00_is_human[0].st.g_fighter_state_main;
  g_state_history_2 = g_p1_00_is_human[1].st.g_fighter_state_main;
  g_state_history2_1 = g_state_history2_0;
  g_state_history2_3 = g_state_history2_2;
  g_state_history2_0 = g_p1_00_is_human[0].st.g_fighter_action_state;
  g_state_history2_2 = g_p1_00_is_human[1].st.g_fighter_action_state;
}

/* fight_MainLoop_800dbce4 @0x800dbce4 (OV00, 176 bytes)
 * endless loop per frame calling fight init, camera, state update and FUN_800dbda8 */
void (fight_MainLoop_800dbce4)(void)
{
  g_fight_mainloop_result = '\x01';
  do {
    thread_Sleep(1);
    if (g_screen_mode == '\0') {
      if (g_fight_mainloop_result != '\0') {
        g_fight_continue_prompt_flag = 0;
        init_loop2_clear_block_set_g_fx_slot_vars_double_if_scre_800dcfa0();
        zero_byte_stride_0x18_two_entries_800df504();
        clear_dust_globals_two_rand_mod_90_clear_4_slot_shorts_800de84c();
      }
      if (g_screen_mode != '\0') goto LAB_800dbd64;
    }
    else {
LAB_800dbd64:
      if (g_screen_mode != '\x05') {
        PushMatrix();
        fight_UpdateFrame();
        PopMatrix();
      }
    }
    g_fight_mainloop_result = g_screen_mode;
  } while( true );
}

/* fight_UpdateFrame @0x800dbda8 (OV00, 924 bytes)
 * per frame runs state, hit, camera updates, copies stage grid values, calls FUN_800dc144 and FUN_800dcae8 */
uint8_t (fight_UpdateFrame)(void)
{
    uint8_t bVar1;
    int32_t iVar2;
    int32_t iVar3;
  gs_InitOtHeader(0,(1 << ((&DAT_801038a8)[g_gfx_draw_buffer_idx * 5] & 0x1f)) - 1U & 0xffff, &DAT_80103298 + g_gfx_draw_buffer_idx * 5);
  gs_InitOtHeader(0,0,&DAT_800f04e8 + g_gfx_draw_buffer_idx * 5);
  if (g_fight_continue_prompt_flag != '\0') {
    if (g_fight_continue_prompt_flag == '\x01') {
      clear_byte_16_entries_stride_0x34_800dd1c8();
      zero_halfwords_stride_0x10_five_entries_800de96c();
    }
    g_fight_continue_prompt_flag = g_fight_continue_prompt_flag + -1;
  }
  fx_UpdateMotionDust();
  fx_UpdateDustTriggers();
  loop_16_slots_build_list_call_funcs_then_fx_cleartimers_800ddea8();
  stub_800df4c8();
  collect_active_slots_offset_draw_call_integrate_vel_life_800df2e8();
  gs_LinkOtTags(&DAT_80103298 + g_gfx_draw_buffer_idx * 5,&DAT_801038a8 + g_gfx_draw_buffer_idx * 5) ;
  gs_LinkOtTags(&DAT_800f04e8 + g_gfx_draw_buffer_idx * 5,&DAT_801038a8 + g_gfx_draw_buffer_idx * 5) ;
  if (g_screen_mode == '\x03') {
    g_stage_tile_wrap_count = g_stage_floor_tile_a;
    g_tile_wrap_shift_x = g_tile_wrap_shift_x_saved;
    g_tile_wrap_shift_z = g_tile_wrap_shift_z_saved;
    if (g_fight_demo_mode_flag == '\0') {
      g_fight_demo_mode_flag = '\x01';
    }
    else {
      iVar2 = ((uint)g_stage_floor_tile_a + (uint)g_stage_floor_tile_b * 0x19) * 2;
      _g_fighter_pos_offset_x = (char)(&DAT_800ee764)[iVar2] * -1000;
      g_fight_demo_mode_flag = '\x02';
      _g_fighter_pos_offset_z = (char)(&DAT_800ee765)[iVar2] * -1000;
    }
    g_stage_floor_tile_b = g_stage_floor_tile_a;
    bVar1 = g_stage_floor_tile_a;
  }
  else {
    bVar1 = 0;
    if (g_game_paused == '\0') {
      if (tbl_motion_joint_flags[0] == -1) {
        g_hit_body_table_ptr_a = DOA_U(&DAT_800e79a0);
      }
      else {
        g_hit_body_table_ptr_a = DOA_U(&DAT_800edc5c);
      }
      if (tbl_motion_joint_flags[1] == -1) {
        g_hit_body_table_ptr_b = DOA_U(&DAT_800e79a0);
      }
      else {
        g_hit_body_table_ptr_b = DOA_U(&DAT_800edc5c);
      }
      g_p1_00_is_human[0].st.g_fighter_launched_flag = 0;
      g_p1_00_is_human[1].st.g_fighter_launched_flag = 0;
      iVar2 = 0;
      if (_g_cam_fight_dist < 0x1389) {
        iVar3 = 0;
        do {
          bVar1 = g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar3 + -0x22];
          g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar3 + -0x1e] = 0;
          if ((bVar1 == 1) && (*(char *)DOA_P((iVar2 + -0x7ff71d0c)) == '\0')) {
            hit_CheckAttackVsBody(iVar2);
          }
          iVar2 = iVar2 + 1;
          iVar3 = iVar3 + 0x58;
        } while (iVar2 < 2);
        bVar1 = 0;
        if (g_p1_00_is_human[0].st.g_fighter_launched_flag == 0) {
          hit_CheckBodyVsObjects();
          bVar1 = 0;
        }
      }
      else {
        g_p1_00_is_human[0].st.g_fighter_flag_3c47 = 0;
        g_p1_00_is_human[1].st.g_fighter_flag_3c47 = 0;
        bVar1 = 0;
      }
    }
  }
  return bVar1;
}
