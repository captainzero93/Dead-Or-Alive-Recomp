#include "../doa_port.h"
/* OV00 fight_set_substate_by_round_wins_800c2688 @0x800c2688 size 4500 */
#define DAT_800ebd38 DOA_G(uint8_t, 0x800ebd38u)
#define g_return_title_flag DOA_G(uint8_t, 0x80085a3du)
#define g_team_mode_flag DOA_G(uint8_t, 0x80085a3fu)
#define g_mode_init_flag_a DOA_G(uint8_t, 0x80085e19u)
#define g_continue_count DOA_G(uint8_t, 0x80085e1au)
#define g_mode_init_flag_d DOA_G(uint8_t, 0x80085e1du)
#define tbl_char_select_ready DOA_G(uint8_t, 0x8008de34u)
#define buf_survival_win_counts DOA_G(uint8_t, 0x8008dec8u)
#define g_match_end_timer DOA_G(int32_t, 0x800ef8e4u)
#define g_match_end_flag DOA_G(int32_t, 0x800ef8e8u)
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define tbl_fighter_slot_map (*(uint8_t (*)[14])0x800833c8u)
#define g_continue_countdown_3b3c DOA_G(uint8_t, 0x80093b3cu)
#define g_main_loop_state DOA_G(uint8_t, 0x8008e2e9u)
#define g_cd_audio_state DOA_G(uint8_t, 0x80051570u)
#define _g_cd_audio_state DOA_G(int16_t, 0x80051570u)   /* asm: halfword accesses only */
#define g_win_streak DOA_G(uint8_t, 0x80093bdcu)
#define g_continue_countdown DOA_G(uint8_t, 0x800855b8u)
#define g_round_start_flag DOA_G(uint8_t, 0x80085908u)
#define g_ranking_player_index DOA_G(uint8_t, 0x8008e374u)
#define g_game_paused DOA_G(uint8_t, 0x8008e37cu)
#define g_pad_press_p1 DOA_G(uint8_t, 0x8008e394u)
#define _g_pad_press_p1 DOA_G(uint16_t, 0x8008e394u)   /* asm: halfword accesses only */
#define g_cfg_cpu_match DOA_G(uint8_t, 0x80092cccu)
#define _g_cfg_cpu_match DOA_G(uint32_t, 0x80092cccu)
#define g_pad_press_p2 DOA_G(uint8_t, 0x8008e39cu)
#define _g_pad_press_p2 DOA_G(uint16_t, 0x8008e39cu)   /* asm: halfword accesses only */
#define g_cfg_continues DOA_G(uint8_t, 0x80092cd2u)
#define g_kumite_mode_flag DOA_G(uint8_t, 0x801038d0u)
#define g_cfg_rounds DOA_G(uint8_t, 0x80092cd3u)
#define g_fight_setup_mode DOA_G(uint8_t, 0x80093e86u)
#define g_life_max_p1 DOA_G(uint8_t, 0x8008e464u)
#define _g_life_max_p1 DOA_G(uint16_t, 0x8008e464u)   /* asm: halfword accesses only */
#define g_life_max_p2 DOA_G(uint8_t, 0x8008e466u)
#define _g_life_max_p2 DOA_G(uint16_t, 0x8008e466u)   /* asm: halfword accesses only */
#define g_p1_selection_cursor DOA_G(uint8_t, 0x800940bcu)
#define _g_p1_selection_cursor DOA_G(int16_t, 0x800940bcu)   /* asm: halfword accesses only */
#define g_play_time_seconds DOA_G(uint8_t, 0x8008fc8cu)
#define g_p2_selection_cursor DOA_G(uint8_t, 0x800940beu)
#define _g_p2_selection_cursor DOA_G(int16_t, 0x800940beu)   /* asm: halfword accesses only */
#define g_cd_music_volume DOA_G(uint8_t, 0x80068b0eu)
#define g_play_time_hours DOA_G(uint8_t, 0x80092858u)
#define g_cd_init_state DOA_G(uint8_t, 0x80068b1au)
#define _g_cd_init_state DOA_G(int16_t, 0x80068b1au)   /* asm: halfword accesses only */
#define g_second_player_active DOA_G(uint8_t, 0x8009285bu)
#define g_play_time_minutes DOA_G(uint8_t, 0x80092868u)
#define g_team_roster_p1_flag DOA_G(uint8_t, 0x800943dau)
#define g_team_roster_p2_flag DOA_G(uint8_t, 0x800943dbu)
#define g_fight_end_flag DOA_G(uint8_t, 0x80085909u)
#define g_survival_win_count DOA_G(uint8_t, 0x8009286eu)
#define g_fight_phase_flag DOA_G(uint8_t, 0x8008590au)
#define g_kumite_menu_step DOA_G(uint8_t, 0x800943e2u)
#define g_fight_intro_phase DOA_G(uint8_t, 0x80093a70u)
#define g_screen_mode DOA_G(uint8_t, 0x800943e3u)
#define g_round_index_x2 DOA_G(uint8_t, 0x80093a76u)
#define g_game_substate DOA_G(uint8_t, 0x800939deu)
#define g_fight_round_state DOA_G(int32_t, 0x800fff98u)
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
static code *const cd_PlayTrack __attribute__((unused)) = (code *)(uintptr_t)0x80050324u;
static code *const cd_set_audio_state_clear_track_800503b0 __attribute__((unused)) = (code *)(uintptr_t)0x800503b0u;
static code *const fade_InitPrims __attribute__((unused)) = (code *)(uintptr_t)0x8006b394u;
static code *const fade_SetBrightness __attribute__((unused)) = (code *)(uintptr_t)0x8006b4b0u;
static code *const hud_SetRoundWinMarkers __attribute__((unused)) = (code *)(uintptr_t)0x800af064u;
static code *const loop_2_call_fx_setspriteanimidbiased_zero_800afbec __attribute__((unused)) = (code *)(uintptr_t)0x800afbecu;
static code *const reset_play_time_add_total_inc_two_counters_800c43b8 __attribute__((unused)) = (code *)(uintptr_t)0x800c43b8u;
static code *const sfx_QueueRequest __attribute__((unused)) = (code *)(uintptr_t)0x8006f064u;
static code *const store_play_time_by_continue_count_800c47b0 __attribute__((unused)) = (code *)(uintptr_t)0x800c47b0u;
static code *const team_RecordRoundWin __attribute__((unused)) = (code *)(uintptr_t)0x800c5938u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
static code *const thread_set_state_bit_8000_8004d2d4 __attribute__((unused)) = (code *)(uintptr_t)0x8004d2d4u;
static code *const timeattack_RecordStageTime __attribute__((unused)) = (code *)(uintptr_t)0x800c5f00u;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define thread_set_state_bit_8000_8004d2d4(...) DOA_CALL(0x8004d2d4u __VA_OPT__(,) __VA_ARGS__)
#define cd_PlayTrack(...) DOA_CALL(0x80050324u __VA_OPT__(,) __VA_ARGS__)
#define cd_set_audio_state_clear_track_800503b0(...) DOA_CALL(0x800503b0u __VA_OPT__(,) __VA_ARGS__)
#define fade_InitPrims(...) DOA_CALL(0x8006b394u __VA_OPT__(,) __VA_ARGS__)
#define fade_SetBrightness(...) DOA_CALL(0x8006b4b0u __VA_OPT__(,) __VA_ARGS__)
#define sfx_QueueRequest(...) DOA_CALL(0x8006f064u __VA_OPT__(,) __VA_ARGS__)
#define hud_SetRoundWinMarkers(...) DOA_CALL(0x800af064u __VA_OPT__(,) __VA_ARGS__)
#define loop_2_call_fx_setspriteanimidbiased_zero_800afbec(...) DOA_CALL(0x800afbecu __VA_OPT__(,) __VA_ARGS__)
#define reset_play_time_add_total_inc_two_counters_800c43b8(...) DOA_CALL(0x800c43b8u __VA_OPT__(,) __VA_ARGS__)
#define store_play_time_by_continue_count_800c47b0(...) DOA_CALL(0x800c47b0u __VA_OPT__(,) __VA_ARGS__)
#define team_RecordRoundWin(...) DOA_CALL(0x800c5938u __VA_OPT__(,) __VA_ARGS__)
#define timeattack_RecordStageTime(...) DOA_CALL(0x800c5f00u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800c2688_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t uVar1;
    uint16_t uVar2;
    bool bVar3;
    uint32_t uVar4;
    uint16_t uVar5;
    uint32_t uVar6;
    DOA_Player * pDVar7;
    uint16_t uVar8;
    DOA_Player * pDVar9;
    int32_t iVar10;
    char unaff_s4 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    uint8_t bVar11;
    uint8_t bVar12;
    int32_t iVar13;
    uint8_t bVar14;
    char local_38;
    int32_t local_30;
  bVar14 = g_round_index_x2;
  bVar11 = g_continue_count;
  local_38 = -1;
  g_screen_mode = 4;
  g_match_end_flag = 0;
  iVar10 = 900;
  if (g_ranking_player_index == 0) {
    pDVar7 = g_p1_00_is_human;
    pDVar9 = g_p1_00_is_human + 1;
    bVar14 = g_p1_00_is_human[0].hdr.g_player_ctrl_type;
joined_r0x800c274c:
    if (bVar14 == 1) {
      g_main_loop_state = '\x03';
      bVar14 = g_round_index_x2 + 1;
      g_game_substate = 8;
      sfx_QueueRequest(0xff,0x2006);
    }
    else {
      g_main_loop_state = '\x03';
      bVar14 = g_round_index_x2 + 1;
      g_game_substate = 9;
      sfx_QueueRequest(0xff,0x2007);
    }
  }
  else {
    if (g_ranking_player_index == 1) {
      pDVar7 = g_p1_00_is_human + 1;
      pDVar9 = g_p1_00_is_human;
      bVar14 = g_p1_00_is_human[1].hdr.g_player_ctrl_type;
      goto joined_r0x800c274c;
    }
    if (g_game_mode == 5) {
      if (g_p1_00_is_human[0].hdr.g_player_ctrl_type != 1) {
        pDVar9 = g_p1_00_is_human + 1;
        pDVar7 = g_p1_00_is_human;
      }
      else {
        pDVar7 = g_p1_00_is_human + 1;
        pDVar9 = g_p1_00_is_human;
      }
      g_ranking_player_index = g_p1_00_is_human[0].hdr.g_player_ctrl_type == 1;
      uVar5 = 0x2007;
      g_game_substate = 9;
LAB_800c28bc:
      g_main_loop_state = '\x03';
      sfx_QueueRequest(0xff,uVar5);
    }
    else {
      uVar6 = (uint)g_mode_init_flag_a;
      if (uVar6 * 2 - 1 == (uint)g_round_index_x2) {
        if (g_fight_setup_mode == '\0') {
          if (g_p1_00_is_human[0].hdr.g_player_ctrl_type != 1) {
            pDVar9 = g_p1_00_is_human + 1;
            pDVar7 = g_p1_00_is_human;
          }
          else {
            pDVar7 = g_p1_00_is_human + 1;
            pDVar9 = g_p1_00_is_human;
          }
          g_ranking_player_index = g_p1_00_is_human[0].hdr.g_player_ctrl_type == 1;
          uVar5 = 0x2007;
          g_game_substate = 9;
        }
        else {
          g_ranking_player_index = g_second_player_active != 0;
          if ((bool)g_ranking_player_index) {
            pDVar7 = g_p1_00_is_human + 1;
            pDVar9 = g_p1_00_is_human;
          }
          else {
            pDVar7 = g_p1_00_is_human;
            pDVar9 = g_p1_00_is_human + 1;
          }
          uVar5 = 0x2006;
          g_game_substate = 8;
        }
        goto LAB_800c28bc;
      }
      pDVar7 = g_p1_00_is_human + 1;
      if ((uint)g_p1_00_is_human[0].hdr.g_player_round_wins < (uint)g_p1_00_is_human[1].hdr.g_player_round_wins) {
        pDVar9 = g_p1_00_is_human;
        if (g_p1_00_is_human[1].hdr.g_player_round_wins < uVar6) goto LAB_800c29f4;
        if (g_p1_00_is_human[1].hdr.g_player_ctrl_type == 1) {
          g_game_substate = 8;
          uVar5 = 0x2006;
        }
        else {
          g_game_substate = 9;
          uVar5 = 0x2007;
        }
        sfx_QueueRequest(0xff,uVar5);
        g_main_loop_state = '\x03';
        g_ranking_player_index = 1;
        uVar5 = 0x2006;
      }
      else {
        pDVar7 = g_p1_00_is_human;
        pDVar9 = g_p1_00_is_human + 1;
        if ((g_p1_00_is_human[0].hdr.g_player_round_wins < uVar6) || (g_game_mode == 9)) {
LAB_800c29f4:
          g_game_substate = 0xb;
          uVar5 = 0x2004;
        }
        else {
          if (g_p1_00_is_human[0].hdr.g_player_ctrl_type == 1) {
            g_game_substate = 8;
            uVar5 = 0x2006;
          }
          else {
            g_game_substate = 9;
            uVar5 = 0x2007;
          }
          sfx_QueueRequest(0xff,uVar5);
          g_main_loop_state = '\x03';
          g_ranking_player_index = 0;
          uVar5 = 0x2006;
        }
      }
      sfx_QueueRequest(0xff,uVar5);
      if ((uint)g_mode_init_flag_a * 2 - 2 == (uint)g_round_index_x2) {
        bVar14 = bVar14 + 1;
      }
      else {
        bVar14 = bVar14 + 2;
      }
    }
  }
  bVar12 = bVar11;
  if (((pDVar7->hdr).g_player_round_wins < g_mode_init_flag_a) && (g_game_mode != 9)) {
    iVar13 = 0;
    hud_SetRoundWinMarkers();
    goto LAB_800c3244;
  }
  if (g_fight_setup_mode == '\0') {
    local_30 = 0;
    if (g_game_mode == 9) {
      g_kumite_mode_flag = g_kumite_mode_flag + '\x01';
      unaff_s4 = '\0';
      if (g_ranking_player_index == 2) {
        if ((short)(ushort)g_p1_00_is_human[1].hdr.g_player_round_wins < _g_p1_selection_cursor) {
          if (_g_p2_selection_cursor <= (short)(ushort)g_p1_00_is_human[0].hdr.g_player_round_wins) {
            g_ranking_player_index = 0;
            goto LAB_800c2b84;
          }
        }
        else {
          unaff_s4 = '\x01';
          if ((short)(ushort)g_p1_00_is_human[0].hdr.g_player_round_wins < _g_p2_selection_cursor) {
            g_ranking_player_index = 1;
          }
          else {
            g_ranking_player_index = 2;
          }
        }
      }
      else {
        g_second_player_active = g_ranking_player_index;
        if (*(short *)DOA_P((&g_p1_selection_cursor + (g_ranking_player_index ^ 1) * 2)) <= (short)(ushort)(pDVar7->hdr).g_player_round_wins) {
LAB_800c2b84:
          unaff_s4 = '\x01';
        }
      }
      iVar13 = 5;
      if (unaff_s4 == '\x01') {
        g_team_roster_p1_flag = g_p1_00_is_human[0].hdr.g_player_ctrl_type;
        g_team_roster_p2_flag = g_p1_00_is_human[1].hdr.g_player_ctrl_type;
        if ((pDVar7->hdr).g_player_ctrl_type == 0) {
          g_fight_setup_mode = '\x03';
          (pDVar9->hdr).g_player_ctrl_type = 0;
        }
        else {
          cd_PlayTrack(0x10,1);
          g_fight_setup_mode = '\x03';
          (pDVar9->hdr).g_player_ctrl_type = 0;
          g_kumite_mode_flag = '\0';
          iVar13 = 5;
        }
      }
      goto LAB_800c3244;
    }
    if ((pDVar7->hdr).g_player_ctrl_type == 0) {
      if (g_game_mode == 6) {
        bVar11 = bVar11 + 1;
        team_RecordRoundWin();
        if ((byte)(&DAT_800ebd38)[g_kumite_menu_step] <= bVar11) {
          g_fight_setup_mode = '\x03';
          g_fight_end_flag = '\x01';
        }
      }
      else if (g_mode_init_flag_d == '\x01') {
        g_fight_setup_mode = '\x02';
        local_38 = '\x04';
        g_continue_countdown = 10;
        g_cd_music_volume = g_cd_music_volume >> 1;
      }
      else {
        g_fight_setup_mode = '\x03';
        g_match_end_timer = 0x168;
        if (g_game_mode == 5) {
          g_match_end_timer = 0x16;
        }
        (pDVar9->hdr).g_player_ctrl_type = 0;
        local_38 = '\x04';
      }
      iVar13 = 5;
      bVar12 = bVar11;
      if ((pDVar9->hdr).g_player_char_id != 0xb) goto LAB_800c3244;
      g_match_end_flag = 1;
      g_match_end_timer = 0x1e0;
    }
    else {
      cd_PlayTrack(0x10,1);
      bVar12 = bVar11 + 1;
      if (g_game_mode == 5) {
        g_survival_win_count = g_survival_win_count + '\x01';
        (&buf_survival_win_counts) [tbl_fighter_slot_map[g_p1_00_is_human[g_ranking_player_index ^ 1].hdr.g_player_char_id]] = (&buf_survival_win_counts) [tbl_fighter_slot_map [g_p1_00_is_human[g_ranking_player_index ^ 1].hdr.g_player_char_id]] + '\x01';
        if (99 < (byte)(&buf_survival_win_counts) [tbl_fighter_slot_map [g_p1_00_is_human[g_ranking_player_index ^ 1].hdr.g_player_char_id]]) {
          (&buf_survival_win_counts) [tbl_fighter_slot_map[g_p1_00_is_human[g_ranking_player_index ^ 1].hdr.g_player_char_id]] = 99;
        }
        bVar3 = bVar12 < 100;
      }
      else {
        if (g_game_mode != 6) {
          if (g_game_mode == 3) {
            if (bVar12 == 9) {
              bVar12 = bVar11 + 2;
            }
            timeattack_RecordStageTime();
          }
          else {
            iVar13 = 5;
            if (g_game_mode != 2) goto LAB_800c3244;
            if ((bVar12 == 9) && ((((5 < g_play_time_hours || (g_cfg_cpu_match == '\0')) || ((_g_cfg_cpu_match & 0xffff00) != 0x20200)) || ((g_cfg_rounds < 2 || (g_cfg_continues == '\0')))))) {
              bVar12 = bVar11 + 2;
            }
          }
          bVar11 = bVar12;
          iVar13 = 5;
          bVar12 = bVar11;
          if (bVar11 < 0xb) goto LAB_800c3244;
          g_fight_setup_mode = '\x03';
          (pDVar7->hdr).g_player_ctrl_type = 0;
          g_fight_end_flag = '\x01';
          goto LAB_800c3234;
        }
        g_survival_win_count = g_survival_win_count + '\x01';
        team_RecordRoundWin();
        bVar3 = bVar12 < (byte)(&DAT_800ebd38)[g_kumite_menu_step];
      }
      iVar13 = 5;
      if (bVar3) goto LAB_800c3244;
      g_fight_setup_mode = '\x03';
      g_fight_end_flag = '\x01';
      bVar11 = bVar12;
    }
  }
  else {
    if (g_game_mode == 9) {
      g_kumite_mode_flag = g_kumite_mode_flag + '\x01';
      unaff_s4 = '\0';
      if (g_ranking_player_index == 2) {
        if ((short)(ushort)g_p1_00_is_human[1].hdr.g_player_round_wins < _g_p1_selection_cursor) {
          if (_g_p2_selection_cursor <= (short)(ushort)g_p1_00_is_human[0].hdr.g_player_round_wins) {
            g_ranking_player_index = 0;
            goto LAB_800c3074;
          }
        }
        else {
          unaff_s4 = '\x01';
          if ((short)(ushort)g_p1_00_is_human[0].hdr.g_player_round_wins < _g_p2_selection_cursor) {
            g_ranking_player_index = 1;
          }
          else {
            g_ranking_player_index = 2;
          }
        }
      }
      else {
        g_second_player_active = g_ranking_player_index;
        if (*(short *)DOA_P((&g_p1_selection_cursor + (g_ranking_player_index ^ 1) * 2)) <= (short)(ushort)(pDVar7->hdr).g_player_round_wins) {
LAB_800c3074:
          unaff_s4 = '\x01';
        }
      }
      if (unaff_s4 == '\x01') {
        cd_PlayTrack(0x10,1);
        g_fight_setup_mode = '\x03';
        g_kumite_mode_flag = '\0';
        g_team_roster_p1_flag = g_p1_00_is_human[0].hdr.g_player_ctrl_type;
        g_team_roster_p2_flag = g_p1_00_is_human[1].hdr.g_player_ctrl_type;
      }
      if (g_second_player_active == g_ranking_player_index) {
        g_fight_phase_flag = g_fight_phase_flag + 1;
        iVar13 = 5;
      }
      else {
        g_second_player_active = g_ranking_player_index;
        g_fight_phase_flag = 1;
        iVar13 = 5;
      }
      goto LAB_800c3244;
    }
    cd_PlayTrack(0x10,1);
    if (g_second_player_active == g_ranking_player_index) {
      g_fight_phase_flag = g_fight_phase_flag + 1;
    }
    else {
      bVar11 = 0;
      g_second_player_active = g_ranking_player_index;
      g_fight_phase_flag = 1;
      g_continue_count = 0;
      g_return_title_flag = 1;
      g_play_time_hours = 0;
      g_play_time_minutes = 0;
      g_play_time_seconds = 0;
      g_win_streak = 0;
    }
    if ((g_team_mode_flag == 0) || (g_fight_phase_flag < g_team_mode_flag)) {
      g_fight_setup_mode = '\0';
      g_round_start_flag = 1;
      if (g_mode_init_flag_d == '\x01') {
        g_continue_countdown_3b3c = 1;
        g_continue_countdown = 10;
      }
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
      g_fight_setup_mode = '\x03';
      g_match_end_timer = 0x168;
      (pDVar7->hdr).g_player_ctrl_type = 0;
    }
    reset_play_time_add_total_inc_two_counters_800c43b8(uVar4);
    (pDVar9->hdr).g_player_ctrl_type = 0;
    local_30 = 1;
  }
LAB_800c3234:
  iVar13 = 5;
  bVar12 = bVar11;
LAB_800c3244:
  if (g_ranking_player_index == 2) {
    iVar10 = 0x3c;
  }
  uVar1 = *(ushort *)DOA_P((&g_life_max_p1 + (uint)g_ranking_player_index * 2));
  uVar8 = (short)(pDVar7->st).g_fighter_hp + (uVar1 >> 2);
  if (uVar1 < uVar8) {
    uVar8 = uVar1;
  }
  for (; iVar10 != 0; iVar10 = iVar10 + -1) {
    thread_Sleep(1);
    g_continue_countdown_3b3c = 0;
    if (g_game_mode == 9) {
      uVar6 = (uint)g_ranking_player_index;
      if (uVar6 != 2) {
        uVar1 = (ushort)(pDVar7->st).g_fighter_hp;
        if (uVar1 != *(ushort *)DOA_P((&g_life_max_p1 + uVar6 * 2))) {
          if ((&tbl_char_select_ready)[uVar6] == '\0') {
            *(ushort *)DOA_P(&(pDVar7->st).g_fighter_hp) = uVar1 + 2;
            uVar2 = *(ushort *)DOA_P((&g_life_max_p1 + uVar6 * 2));
            if (uVar2 < (ushort)(uVar1 + 2)) {
              *(ushort *)DOA_P(&(pDVar7->st).g_fighter_hp) = uVar2;
            }
          }
          else if (((&tbl_char_select_ready)[uVar6] == '\x01') && (*(ushort *)DOA_P(&(pDVar7->st).g_fighter_hp) = uVar1 + 1, uVar8 < (ushort)(uVar1 + 1))) {
            *(ushort *)DOA_P(&(pDVar7->st).g_fighter_hp) = uVar8;
          }
        }
      }
    }
    if ((((g_p1_00_is_human[0].hdr.g_player_ctrl_type == 1) && ((((uint32_t)(1) < (uint32_t)(g_game_mode - 2) || (g_fight_end_flag != '\x01')) && ((_g_pad_press_p1 & 0x800) != 0) ))) || ((g_p1_00_is_human[1].hdr.g_player_ctrl_type == 1 && ((((uint32_t)(1) < (uint32_t)(g_game_mode - 2) || (g_fight_end_flag != '\x01')) && ((_g_pad_press_p2 & 0x800) != 0)))))) || ((((uint32_t)(1) < (uint32_t)(g_game_mode - 2) || (g_fight_end_flag != '\x01')) && (((g_team_mode_flag == 1 || (g_fight_setup_mode == '\x03')) && ((*(ushort *)DOA_P((&g_pad_press_p1 + (uint)g_ranking_player_index * 8)) & 0x800) != 0)))))) break;
    uVar6 = (uint)g_ranking_player_index;
    if (((g_p1_00_is_human[uVar6].st.g_fighter_action_state == 0xd) && ((byte)(g_p1_00_is_human[uVar6].st.g_fighter_state_main + 0x80) < 8)) && (g_p1_00_is_human[uVar6].st.g_fighter_flag_3c45 == 1)) {
      if (g_game_mode == 9) {
        if (unaff_s4 != '\x01') break;
        bVar11 = (&g_team_roster_p1_flag)[uVar6];
code_r0x800c355c:
        if (bVar11 != 1) break;
      }
      else {
        if (iVar13 != 5) break;
        bVar11 = g_team_mode_flag;
        if ((pDVar7->hdr).g_player_ctrl_type != 1) goto code_r0x800c355c;
      }
      if ((_g_cd_audio_state == 4) && (_g_cd_init_state == 0)) break;
    }
  }
  if ((g_game_mode == 2) && (g_fight_end_flag == '\x01')) {
    iVar10 = 0x78;
    do {
      thread_Sleep(1);
      g_continue_countdown_3b3c = 0;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    g_game_paused = 1;
    thread_Sleep(1);
    g_game_paused = 1;
    thread_Sleep(1);
    thread_set_state_bit_8000_8004d2d4(9);
    thread_set_state_bit_8000_8004d2d4(0xc);
    thread_set_state_bit_8000_8004d2d4(7);
    thread_set_state_bit_8000_8004d2d4(6);
    thread_set_state_bit_8000_8004d2d4(5);
    thread_set_state_bit_8000_8004d2d4(4);
    thread_set_state_bit_8000_8004d2d4(0xd);
    thread_set_state_bit_8000_8004d2d4(0xb);
    thread_set_state_bit_8000_8004d2d4(8);
    iVar10 = 0x28;
    fade_InitPrims();
    do {
      thread_Sleep(1);
      fade_SetBrightness(8);
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  if (g_game_mode == 9) {
    uVar6 = (uint)g_ranking_player_index;
    if (uVar6 == 2) {
      DOA_SETPART(g_p1_00_is_human[0].st.g_fighter_hp, 0, 2, _g_life_max_p1);
      DOA_SETPART(g_p1_00_is_human[1].st.g_fighter_hp, 0, 2, _g_life_max_p2);
    }
    else if ((&tbl_char_select_ready)[uVar6] == '\0') {
      *(undefined2 *)DOA_P(&(pDVar7->st).g_fighter_hp) = *(undefined2 *)DOA_P((&g_life_max_p1 + uVar6 * 2));
    }
    else if ((&tbl_char_select_ready)[uVar6] == '\x01') {
      *(ushort *)DOA_P(&(pDVar7->st).g_fighter_hp) = uVar8;
    }
  }
  thread_Sleep(1);
  g_continue_countdown_3b3c = 0;
  if (g_fight_end_flag == '\x01') {
    g_match_end_timer = 0x168;
  }
  else {
    if (((iVar13 == 5) && (g_fight_setup_mode != '\x02')) && (local_30 == 0)) {
      store_play_time_by_continue_count_800c47b0();
    }
    g_fight_intro_phase = g_fight_intro_phase + '\x01';
    g_round_index_x2 = bVar14;
    g_fight_round_state = iVar13;
    if (local_38 != -1) {
      g_main_loop_state = local_38;
    }
  }
  g_continue_count = bVar12;
  if ((iVar13 == 5) && ((pDVar7->hdr).g_player_ctrl_type == 1)) {
    cd_set_audio_state_clear_track_800503b0();
  }
  loop_2_call_fx_setspriteanimidbiased_zero_800afbec();
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800c2688(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 72;
    uint64_t r = P_800c2688_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800ebd38
#undef g_return_title_flag
#undef g_team_mode_flag
#undef g_mode_init_flag_a
#undef g_continue_count
#undef g_mode_init_flag_d
#undef tbl_char_select_ready
#undef buf_survival_win_counts
#undef g_match_end_timer
#undef g_match_end_flag
#undef g_game_mode
#undef tbl_fighter_slot_map
#undef g_continue_countdown_3b3c
#undef g_main_loop_state
#undef g_cd_audio_state
#undef _g_cd_audio_state
#undef g_win_streak
#undef g_continue_countdown
#undef g_round_start_flag
#undef g_ranking_player_index
#undef g_game_paused
#undef g_pad_press_p1
#undef _g_pad_press_p1
#undef g_cfg_cpu_match
#undef _g_cfg_cpu_match
#undef g_pad_press_p2
#undef _g_pad_press_p2
#undef g_cfg_continues
#undef g_kumite_mode_flag
#undef g_cfg_rounds
#undef g_fight_setup_mode
#undef g_life_max_p1
#undef _g_life_max_p1
#undef g_life_max_p2
#undef _g_life_max_p2
#undef g_p1_selection_cursor
#undef _g_p1_selection_cursor
#undef g_play_time_seconds
#undef g_p2_selection_cursor
#undef _g_p2_selection_cursor
#undef g_cd_music_volume
#undef g_play_time_hours
#undef g_cd_init_state
#undef _g_cd_init_state
#undef g_second_player_active
#undef g_play_time_minutes
#undef g_team_roster_p1_flag
#undef g_team_roster_p2_flag
#undef g_fight_end_flag
#undef g_survival_win_count
#undef g_fight_phase_flag
#undef g_kumite_menu_step
#undef g_fight_intro_phase
#undef g_screen_mode
#undef g_round_index_x2
#undef g_game_substate
#undef g_fight_round_state
#undef g_p1_00_is_human
#undef thread_Sleep
#undef thread_set_state_bit_8000_8004d2d4
#undef cd_PlayTrack
#undef cd_set_audio_state_clear_track_800503b0
#undef fade_InitPrims
#undef fade_SetBrightness
#undef sfx_QueueRequest
#undef hud_SetRoundWinMarkers
#undef loop_2_call_fx_setspriteanimidbiased_zero_800afbec
#undef reset_play_time_add_total_inc_two_counters_800c43b8
#undef store_play_time_by_continue_count_800c47b0
#undef team_RecordRoundWin
#undef timeattack_RecordStageTime
