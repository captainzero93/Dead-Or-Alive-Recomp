/* game: readable C for the tested game functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "game.h"

/* game_clear_player_tables_12b_800a4f1c @0x800a4f1c (OV00, 276 bytes)
 * zeroes 15 triples of 12-byte entries plus 4 per-player 12-byte slots; nothing shows effects */
void (game_clear_player_tables_12b_800a4f1c)(int32_t param_1)
{
    int32_t iVar1;
    int32_t iVar2;
  iVar2 = 0;
  iVar1 = param_1 * 0xb4;
  do {
    *(undefined4 *)DOA_P((&DAT_800f6400 + iVar1)) = 0;
    *(undefined4 *)DOA_P((&DAT_800f6404 + iVar1)) = 0;
    *(undefined4 *)DOA_P((&DAT_800f6408 + iVar1)) = 0;
    *(undefined4 *)DOA_P((&DAT_80103570 + iVar1)) = 0;
    *(undefined4 *)DOA_P((&DAT_80103574 + iVar1)) = 0;
    *(undefined4 *)DOA_P((&DAT_80103578 + iVar1)) = 0;
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0xc;
  } while (iVar2 < 0xf);
  iVar1 = param_1 * 0xc;
  *(undefined4 *)DOA_P((&DAT_800f0570 + iVar1)) = 0;
  *(undefined4 *)DOA_P((&DAT_800f0574 + iVar1)) = 0;
  *(undefined4 *)DOA_P((&DAT_800f0578 + iVar1)) = 0;
  *(undefined4 *)DOA_P((&DAT_801039f0 + iVar1)) = 0;
  *(undefined4 *)DOA_P((&DAT_801039f4 + iVar1)) = 0;
  *(undefined4 *)DOA_P((&DAT_801039f8 + iVar1)) = 0;
  *(undefined4 *)DOA_P((&DAT_801036e0 + iVar1)) = 0;
  *(undefined4 *)DOA_P((&DAT_801036e4 + iVar1)) = 0;
  *(undefined4 *)DOA_P((&DAT_801036e8 + iVar1)) = 0;
  *(undefined4 *)DOA_P((&DAT_80103358 + iVar1)) = 0;
  *(undefined4 *)DOA_P((&DAT_8010335c + iVar1)) = 0;
  *(undefined4 *)DOA_P((&DAT_80103360 + iVar1)) = 0;
}

/* call_stub_800a5058_args_0_1_return_0_800a5030 @0x800a5030 (OV00, 40 bytes)
 * calls stub_800a5058(0) and (1), returns 0 */
uint32_t (call_stub_800a5058_args_0_1_return_0_800a5030)(void)
{
  stub_800a5058();
  stub_800a5058();
  return 0;
}

/* stub_800a5058 @0x800a5058 (OV00, 8 bytes)
 * tiny stub that only returns zero */
uint32_t (stub_800a5058)(void)
{
  return 0;
}

/* stub_800a5068 @0x800a5068 (OV00, 8 bytes)
 * rules: empty: jr ra */
void (stub_800a5068)(void)
{
  return;
}

/* game_UpdateFightSetupState @0x800a5070 (OV00, 224 bytes)
 * state machine on fight setup variable, state 1 sets up, 2 clears */
void (game_UpdateFightSetupState)(void)
{
    int32_t iVar1;
    int32_t iVar2;
  if (g_fight_setup_state == '\x01') {
    fighter_InitGlobalState();
    game_clear_player_tables_12b_800a4f1c(0);
    game_clear_player_tables_12b_800a4f1c(1);
    fighter_InitSwayState(0,(uint)g_p1_00_is_human[0].hdr.g_player_char_id);
    fighter_InitSwayState(1,(uint)g_p1_00_is_human[1].hdr.g_player_char_id);
    model_ResetPartSprings(0);
    model_ResetPartSprings(1);
    model_ClearAnimState(0);
    model_ClearAnimState(1);
    g_fight_setup_state = '\x02';
  }
  else {
    iVar2 = 0;
    if (g_fight_setup_state == '\x02') {
      iVar1 = 0;
      do {
        *(undefined4 *)DOA_P(((int)&DAT_800fff50 + iVar1)) = 0;
        *(undefined4 *)DOA_P(((int)&DAT_800fff54 + iVar1)) = 0;
        *(undefined4 *)DOA_P(((int)&DAT_800fff58 + iVar1)) = 0;
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0xc;
      } while (iVar2 < 2);
      g_fight_setup_state = '\0';
    }
  }
}

/* game_InitFightSetup @0x800a5260 (OV00, 296 bytes)
 * sets setup flag, resets tables, caches fighter and costume ids per player */
void (game_InitFightSetup)(void)
{
    int32_t uVar1;
    int32_t iVar2;
    int32_t iVar3;
    uint32_t uVar4;
    uint32_t uVar5;
  uVar4 = (uint)g_p1_00_is_human[0].hdr.g_player_char_id;
  uVar5 = (uint)g_p1_00_is_human[1].hdr.g_player_char_id;
  g_fight_setup_state = 1;
  fighter_InitGlobalState();
  iVar3 = 0;
  iVar2 = 0;
  do {
    *(undefined4 *)DOA_P(((int)&DAT_800fff50 + iVar2)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800fff54 + iVar2)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800fff58 + iVar2)) = 0;
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0xc;
  } while (iVar3 < 2);
  game_clear_player_tables_12b_800a4f1c(0);
  game_clear_player_tables_12b_800a4f1c(1);
  fighter_InitSwayState(0,uVar4);
  fighter_InitSwayState(1,uVar5);
  g_prev_p1_fighter_id = g_p1_00_is_human[0].hdr.g_player_char_id;
  g_prev_p2_fighter_id = g_p1_00_is_human[1].hdr.g_player_char_id;
  g_prev_p1_fighter_sub = g_p1_00_is_human[0].hdr.g_player_costume;
  g_prev_p2_fighter_sub = g_p1_00_is_human[1].hdr.g_player_costume;
  call_setup_model_pointers_and_secondary_table_800a53ec(0);
  call_setup_model_pointers_and_secondary_table_800a53ec(1);
  uVar1 = init_part_slots_stride_0x34_copy_entries_return_min_coun_800a648c(0);
  g_fighter_p1_parts_disabled_flag = (undefined1)uVar1;
  uVar1 = init_part_slots_stride_0x34_copy_entries_return_min_coun_800a648c(1);
  g_fighter_p2_parts_handle = (undefined1)uVar1;
  fighter_UpdatePartFlagsByPairValue();
}

/* zero_six_shorts_two_entries_stride16_800a5388 @0x800a5388 (OV00, 100 bytes)
 * loop step 0x10 until 0x20 storing 0 to six shorts */
void (zero_six_shorts_two_entries_stride16_800a5388)(void)
{
    int32_t iVar1;
  iVar1 = 0;
  do {
    *(undefined2 *)DOA_P(((int)&DAT_800f0518 + iVar1)) = 0;
    *(undefined2 *)DOA_P(((int)&DAT_800f051a + iVar1)) = 0;
    *(undefined2 *)DOA_P(((int)&DAT_800f051c + iVar1)) = 0;
    *(undefined2 *)DOA_P(((int)&DAT_800f051e + iVar1)) = 0;
    *(undefined2 *)DOA_P(((int)&DAT_800f0522 + iVar1)) = 0;
    *(undefined2 *)DOA_P(((int)&DAT_800f0524 + iVar1)) = 0;
    iVar1 = iVar1 + 0x10;
  } while (iVar1 < 0x20);
}

/* call_setup_model_pointers_and_secondary_table_800a53ec @0x800a53ec (OV00, 56 bytes)
 * calls fighter_SetupModelPointers(p,0) and fighter_LoadSecondaryAnimTable(p) */
void (call_setup_model_pointers_and_secondary_table_800a53ec)(uint32_t param_1)
{
  set_model_ptr_tables_for_index_80095644(param_1 & 0xff);
  copy_model_sway_entries_800a223c(param_1 & 0xff);
}

/* game_CheckFighterChange @0x800a5424 (OV00, 228 bytes)
 * reloads fighter model when fighter id or costume id changed */
void (game_CheckFighterChange)(void)
{
    bool bVar1;
    int32_t uVar2;
  bVar1 = false;
  if ((g_p1_00_is_human[0].hdr.g_player_char_id != g_prev_p1_fighter_id) || (g_p1_00_is_human[0].hdr.g_player_costume != g_prev_p1_fighter_sub)) {
    set_model_ptr_tables_for_index_80095644(0);
    copy_model_sway_entries_800a223c(0);
    bVar1 = true;
  }
  if ((g_p1_00_is_human[1].hdr.g_player_char_id != g_prev_p2_fighter_id) || (g_p1_00_is_human[1].hdr.g_player_costume != g_prev_p2_fighter_sub)) {
    set_model_ptr_tables_for_index_80095644(1);
    copy_model_sway_entries_800a223c(1);
    bVar1 = true;
  }
  if (bVar1) {
    uVar2 = init_part_slots_stride_0x34_copy_entries_return_min_coun_800a648c(0);
    g_fighter_p1_parts_disabled_flag = (undefined1)uVar2;
    uVar2 = init_part_slots_stride_0x34_copy_entries_return_min_coun_800a648c(1);
    g_fighter_p2_parts_handle = (undefined1)uVar2;
    fighter_UpdatePartFlagsByPairValue();
  }
}

/* game_FightMainLoop @0x800a5508 (OV00, 868 bytes)
 * main frame loop: VSync, draw environment, ordering table clear and submit */
/* loop body after thread_Sleep (shared by the fiber version and the coroutine co_800a5508) */
static void game_FightMainLoop_step(void)
{
    int32_t iVar1;
    int32_t iVar2;
    iVar1 = stub_8002713c(1);
    light_dir_update_shadow_matrix_800a25f0();
    loop2_step_byte_script_emit_two_prims_800af8c0();
    gte_LoadRotMatrixTrans(&g_gs_refview_cur0);
    gte_read_rot_matrix_8001effc(&buf_refview_saved);
    gs_InitOtHeader(0,5,&DAT_80103700 + g_gfx_draw_buffer_idx * 5);
    game_CheckFighterChange();
    if (g_fight_intro_phase == '\0') {
      if (g_interlace_field_flag == '\x02') {
        stub_800a5068();
LAB_800a5628:
        if (g_screen_mode != '\x05') goto LAB_800a56a0;
        goto LAB_800a56a8;
      }
      if (g_screen_mode != '\x05') goto LAB_800a56a0;
      if (g_fight_setup_state == '\0') goto LAB_800a5628;
      game_UpdateFightSetupState();
    }
    else {
      if ((g_screen_mode == '\0') && (g_fight_setup_state != '\0')) {
        game_UpdateFightSetupState();
      }
      else if (g_interlace_field_flag == '\x02') {
        stub_800a5068();
      }
      if (g_screen_mode != '\0') {
LAB_800a56a0:
        g_fight_setup_state = '\x01';
      }
LAB_800a56a8:
      camera_SetupFightCamera();
      if (g_screen_mode == '\x03') {
        fighter_UpdatePlayerFrame(0);
        fighter_UpdatePlayerFrame(1);
        g_snapshot_frame_limit = _g_continue_timer;
      }
      else {
        fighter_UpdateAction(0);
        fighter_UpdateAction(1);
        if (g_game_paused == '\0') {
          g_fighter_slot_index = g_fighter_slot_index + 1;
        }
        if (0xb3 < g_fighter_slot_index) {
          g_fighter_slot_index = 0;
        }
        if ((g_game_mode == '\a') || (g_interlace_field_flag == '\x04')) {
          g_fighter_slot_index = 0;
        }
        g_fight_demo_mode_flag = 0;
      }
      call_fighter_drawshadowplayer_for_each_nonzero_flag_800a2714();
    }
    copy_player_state_to_prev_arrays_800a5ce0();
    gpu_LinkDepthMarkers();
    gs_LinkOtTags(&DAT_801038a8 + g_gfx_draw_buffer_idx * 5, &buf_gpu_ot_clear_table + g_gfx_draw_buffer_idx * 5);
    gs_LinkOtTags(&DAT_80103700 + g_gfx_draw_buffer_idx * 5, &buf_gpu_ot_clear_table + g_gfx_draw_buffer_idx * 5);
    gs_LinkOtTags(&DAT_800ffef0 + g_gfx_draw_buffer_idx * 5, &buf_gpu_ot_clear_table + g_gfx_draw_buffer_idx * 5);
    iVar2 = stub_8002713c(1);
    if (g_fight_main_zero < iVar2 - iVar1) {
      g_fight_main_zero = iVar2 - iVar1;
    }
    if (g_game_paused == '\0') {
      g_model_pose_fighter_idx = g_model_pose_fighter_idx ^ 1;
    }
}

void (game_FightMainLoop)(void)
{
  g_model_pose_fighter_idx = 0;
  g_fight_main_zero = 0;
  game_InitFightSetup();
  loop_2_call_fx_setspriteanimidbiased_zero_800afbec();
  do {
    thread_Sleep(1);
    game_FightMainLoop_step();
  } while( true );
}

int co_800a5508(DoaCo *F)
{
    CO_BEGIN(F)
  g_model_pose_fighter_idx = 0;
  g_fight_main_zero = 0;
  game_InitFightSetup();
  loop_2_call_fx_setspriteanimidbiased_zero_800afbec();
  for (;;) {
    CO_SLEEP(F, 1, 1);
    game_FightMainLoop_step();
  }
    CO_END(F)
}

/* game_RunFrameLoop @0x800aff20 (OV00, 40 bytes)
 * initializes then loops forever calling per-frame update */
void (game_RunFrameLoop)(void)
{
  game_ClearPlayerSlotPtrs();
  do {
    thread_Sleep(1);
    game_UpdateRoundOutcome();
  } while( true );
}

/* game_ClearPlayerSlotPtrs @0x800aff58 (OV00, 120 bytes)
 * clears four per-player pointer tables for two players */
void (game_ClearPlayerSlotPtrs)(void)
{
    int32_t * puVar1;
    int32_t * puVar2;
    int32_t * puVar3;
    int32_t * puVar4;
    int32_t iVar5;
  g_round_counter = 0;
  game_InitRoundVars();
  iVar5 = 0;
  puVar4 = &buf_player_slot_ptrs_a;
  puVar3 = &buf_player_slot_ptrs_b;
  puVar2 = &g_player_slot_ptr_tbl;
  puVar1 = &g_player_damage_tbl;
  do {
    *puVar1 = 0;
    *puVar2 = 0;
    *puVar3 = 0;
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
    iVar5 = iVar5 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar5 < 2);
}

/* game_UpdateRoundOutcome @0x800b0074 (OV00, 1900 bytes)
 * per-player score and damage accumulation, round win lose draw decision, sets result state codes, calls
 * game_ApplyPendingDamage */
void (game_UpdateRoundOutcome)(void)
{
    uint8_t bVar1;
    uint8_t cVar2;
    uint32_t uVar3;
    int32_t * piVar4;
    int16_t uVar5;
    int16_t * psVar6;
    int32_t iVar7;
    int16_t * psVar8;
    int32_t iVar9;
    int32_t iVar10;
    uint32_t * puVar11;
    uint8_t * pbVar12;
    uint32_t * puVar13;
    int32_t iVar14;
    uint32_t uVar15;
    uint32_t uVar16;
  iVar9 = 0;
  puVar13 = &buf_player_slot_ptrs_a;
  pbVar12 = &g_p1_00_is_human[0].st.g_fighter_damage_hit_flag;
  iVar10 = 0;
  iVar14 = 0;
  puVar11 = &buf_player_slot_ptrs_b;
  do {
    iVar7 = 1 - iVar9;
    if (g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar10 + -1] == 1) {
      (&g_player_slot_ptr_tbl)[iVar7] = (&g_player_slot_ptr_tbl)[iVar7] + (&g_player_damage_tbl)[iVar7];
      (&g_player_damage_tbl)[iVar7] = 0;
    }
    if (*pbVar12 == 1) {
      if ((int)(uint)g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar10 + -2] < (int)*puVar11) {
        (&g_player_slot_ptr_tbl)[iVar7] = (&g_player_slot_ptr_tbl)[iVar7] + (&g_player_damage_tbl)[iVar7];
        (&g_player_damage_tbl)[iVar7] = 0;
      }
      *puVar11 = (uint)g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar10 + -2];
    }
    else {
      if (*puVar13 == 1) {
        (&g_player_slot_ptr_tbl)[iVar7] = (&g_player_slot_ptr_tbl)[iVar7] + (&g_player_damage_tbl)[iVar7];
        (&g_player_damage_tbl)[iVar7] = 0;
      }
      *(undefined4 *)DOA_P(((int)&buf_player_slot_ptrs_b + iVar14)) = 0;
    }
    bVar1 = *pbVar12;
    pbVar12 = pbVar12 + 0x58;
    iVar10 = iVar10 + 0x58;
    iVar14 = iVar14 + 4;
    puVar11 = puVar11 + 1;
    iVar9 = iVar9 + 1;
    *puVar13 = (uint)bVar1;
    cVar2 = g_game_mode;
    puVar13 = puVar13 + 1;
  } while (iVar9 < 2);
  iVar9 = 0;
  piVar4 = &g_player_slot_ptr_tbl;
  psVar8 = (short *)DOA_P(((int)&g_p1_00_is_human[0].st.g_fighter_hp_delay + 2));
  psVar6 = (short *)DOA_P(&g_player_damage_tbl);
  do {
    iVar10 = *piVar4;
    if (iVar10 != 0) {
      if (cVar2 == '\a') {
        *piVar4 = 0;
      }
      else if (iVar10 < 3) {
        *piVar4 = 0;
        *psVar8 = *psVar6;
      }
      else {
        *piVar4 = iVar10 + -3;
        *psVar8 = (short)*(undefined4 *)DOA_P(psVar6) + (short)(iVar10 + -3);
      }
    }
    piVar4 = piVar4 + 1;
    psVar8 = psVar8 + 0x2c;
    iVar9 = iVar9 + 1;
    psVar6 = psVar6 + 2;
  } while (iVar9 < 2);
  if ((g_round_extra_flag == 0) && (g_battle_active_flag != 0)) {
    g_play_time_hours = g_round_var_saved_b;
    g_play_time_minutes = g_round_var_saved_c;
    g_play_time_seconds = g_round_var_saved_a;
    g_round_counter = g_round_var_saved;
  }
  g_round_extra_flag = (uint)g_battle_active_flag;
  if ((g_round_win_flag == 0x01) && (g_prev_round_start_flag == '\0')) {
    game_InitRoundVars();
  }
  g_prev_round_start_flag = g_round_win_flag;
  if (g_round_started_flag == 0x01) {
    g_round_started_flag = '\0';
    g_round_active_flag = 0x01;
    g_round_timer_run_flag = '\0';
    g_round_time_counter = g_cfg_timer_default + -1;
  }
  if (g_round_active_flag == '\0') {
    g_prev_round_start_flag = g_round_win_flag;
    return;
  }
  if (g_round_timer_run_flag == 0x01) goto LAB_800b0564;
  game_ApplyPendingDamage();
  if ((ushort)g_p1_00_is_human[0].st.g_fighter_hp == 0) {
    if ((ushort)g_p1_00_is_human[1].st.g_fighter_hp == 0) {
      uVar5 = 0x2002;
      g_ranking_player_index = 2;
      g_game_substate = 0xc;
    }
    else {
      g_ranking_player_index = 1;
      g_ko_flag = 0x01;
      g_round_win_flag_p1 = '\0';
      if (((ushort)g_p1_00_is_human[1].st.g_fighter_hp != _g_life_max_p2) || (g_p1_00_is_human[1].hdr.g_player_ctrl_type != 1)) {
        g_game_substate = 5;
        sfx_QueueRequest(0xff,0x2002);
        g_round_win_flag_p2 = '\0';
        goto LAB_800b0564;
      }
      if (((uint)g_p1_00_is_human[1].hdr.g_player_round_wins == g_mode_init_flag_a - 1) && (g_round_win_flag_p2 == 0x01)) {
        g_game_substate = 0xf;
        uVar5 = 0x2005;
      }
      else {
        g_game_substate = 0xe;
        uVar5 = 0x2005;
      }
    }
  }
  else {
    if ((ushort)g_p1_00_is_human[1].st.g_fighter_hp != 0) goto LAB_800b0564;
    g_ranking_player_index = 0;
    g_ko_flag = 0x01;
    g_round_win_flag_p2 = '\0';
    if (((ushort)g_p1_00_is_human[0].st.g_fighter_hp != _g_life_max_p1) || (g_p1_00_is_human[0].hdr.g_player_ctrl_type != 1)) {
      g_game_substate = 5;
      sfx_QueueRequest(0xff,0x2002);
      g_round_win_flag_p1 = '\0';
      goto LAB_800b0564;
    }
    if (((uint)g_p1_00_is_human[0].hdr.g_player_round_wins == g_mode_init_flag_a - 1) && (g_round_win_flag_p1 == 0x01)) {
      g_game_substate = 0xf;
      uVar5 = 0x2005;
    }
    else {
      g_game_substate = 0xe;
      uVar5 = 0x2005;
    }
  }
  g_ko_flag = 0x01;
  sfx_QueueRequest(0xff,uVar5);
LAB_800b0564:
  if (((ushort)g_p1_00_is_human[0].st.g_fighter_hp != 0) && ((ushort)g_p1_00_is_human[1].st.g_fighter_hp != 0)) {
    if (g_round_timer_run_flag == '\0') {
      if (g_round_outcome_lock == '\0') {
        game_TickRoundTimer();
      }
    }
    else {
      g_round_timer_run_flag = '\0';
      g_round_win_flag_p1 = '\0';
      g_round_win_flag_p2 = '\0';
      g_round_timer_setting = 0;
      g_game_substate = 7;
      sfx_QueueRequest(0xff,0x2003);
      if ((((g_handicap_p1 == 5) || ((int)*(short *)DOA_P((&DAT_800ebcc8 + (uint)g_handicap_p1 * 2)) != (uint)(ushort)g_p1_00_is_human[0].st.g_fighter_hp)) || (g_handicap_p2 == 5)) || (g_ranking_player_index = 2, (int)*(short *)DOA_P((&DAT_800ebcc8 + (uint)g_handicap_p2 * 2)) != (uint)(ushort)g_p1_00_is_human[1].st.g_fighter_hp)) {
        uVar3 = (uint)_g_life_max_p1;
        uVar15 = doa_divu(((uint)(ushort)g_p1_00_is_human[0].st.g_fighter_hp * 10000), uVar3);
        if ((uVar3 == 0xffffffff) && ((uint)(ushort)g_p1_00_is_human[0].st.g_fighter_hp * 10000 == 0x80000000)) {
          trap(0x1800);
        }
        uVar3 = (uint)_g_life_max_p2;
        uVar16 = doa_divu(((uint)(ushort)g_p1_00_is_human[1].st.g_fighter_hp * 10000), uVar3);
        if ((uVar3 == 0xffffffff) && ((uint)(ushort)g_p1_00_is_human[1].st.g_fighter_hp * 10000 == 0x80000000)) {
          trap(0x1800);
        }
        if (uVar16 < uVar15) {
          g_ranking_player_index = 0;
        }
        else {
          g_ranking_player_index = 1;
          if (uVar16 <= uVar15) {
            g_ranking_player_index = 2;
          }
        }
      }
      g_ko_flag = 0x01;
    }
  }
  iVar10 = g_player_damage_p2;
  iVar9 = g_player_damage_tbl;
  if (g_ko_flag == 0x01) {
    g_round_start_flag = 1;
    g_round_win_count_p1 = 0;
    g_round_win_count_p2 = 0;
    g_player_damage_tbl = 0;
    g_player_damage_p2 = 0;
    g_round_active_flag = '\0';
    g_player_slot_ptr_tbl = g_player_slot_ptr_tbl + iVar9;
    g_round_outcome_accum = g_round_outcome_accum + iVar10;
  }
}

/* game_TickRoundTimer @0x800b07e0 (OV00, 436 bytes)
 * frame counter to seconds countdown with 99 cap, computes display percent value */
void (game_TickRoundTimer)(void)
{
    int32_t iVar1;
    uint32_t uVar2;
  g_round_time_counter = g_round_time_counter + 1;
  if (g_cfg_timer_default <= g_round_time_counter) {
    g_round_time_counter = 0;
    if (g_round_timer == '\0') {
      g_round_timer_run_flag = 0x01;
    }
    else if ((g_round_state != 0x04) && (g_fight_setup_mode != 0x04)) {
      g_round_timer = g_round_timer + -1;
    }
  }
  uVar2 = (uint)g_cfg_timer_default;
  iVar1 = ((uVar2 - g_round_time_counter) + -1) * 100;
  if ((uVar2 == 0xffffffff) && (iVar1 == -0x80000000)) {
    trap(0x1800);
  }
  g_round_timer_setting = (uint8_t)(doa_divs(iVar1, (int)uVar2));
  if ((g_round_timer_run_flag != 0x01) && (g_fight_setup_mode == '\0')) {
    g_round_counter = g_round_counter + 1;
    if (uVar2 <= g_round_counter) {
      g_round_counter = 0;
      g_play_time_minutes = g_play_time_minutes + 1;
      if (0x3b < g_play_time_minutes) {
        g_play_time_minutes = 0;
        g_play_time_hours = g_play_time_hours + 1;
        if (0x62 < g_play_time_hours) {
          g_play_time_hours = 99;
        }
      }
    }
    g_play_time_seconds = g_round_counter;
  }
}

/* game_ApplyPendingDamage @0x800b0994 (OV00, 400 bytes)
 * per-player moves pending damage into health shorts, accumulating totals for two players */
void (game_ApplyPendingDamage)(void)
{
    uint8_t * pbVar1;
    uint8_t cVar2;
    int32_t iVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    int32_t * piVar6;
    int32_t iVar7;
    int32_t * piVar8;
    int32_t iVar9;
    uint16_t * puVar10;
  cVar2 = g_round_outcome_lock;
  iVar9 = 0;
  puVar10 = (ushort *)DOA_P(((int)&g_p1_00_is_human[0].st.g_fighter_hp + 2));
  iVar7 = 0;
  piVar6 = &g_player_damage_tbl;
  piVar8 = &g_player_slot_ptr_tbl;
  do {
    uVar5 = (uint)*puVar10;
    if (uVar5 != 0) {
      uVar4 = (uint)*(ushort *)DOA_P((g_p1_00_is_human[0].st.g_fighter_flag_3c65 + iVar7 + -0x35));
      if (uVar4 < uVar5) {
        iVar3 = *piVar8 + uVar4;
        *piVar8 = iVar3;
        *(short *)DOA_P((g_p1_00_is_human[0].st.g_fighter_flag_3c65 + iVar7 + -0x2f)) = (short)*piVar6 + (short)iVar3;
        if (cVar2 == '\0') {
          pbVar1 = g_p1_00_is_human[0].st.g_fighter_flag_3c65 + iVar7 + -0x35;
          pbVar1[0] = 0;
          pbVar1[1] = 0;
        }
      }
      else {
        if (g_p1_00_is_human[1 - iVar9].st.g_fighter_damage_hit_flag == 1) {
          *piVar6 = *piVar6 + uVar5;
        }
        else {
          iVar3 = *piVar6;
          *piVar6 = iVar3 + uVar5;
          *piVar8 = *piVar8 + iVar3 + uVar5;
          *piVar6 = 0;
        }
        *(short *)DOA_P((g_p1_00_is_human[0].st.g_fighter_flag_3c65 + iVar7 + -0x2f)) = (short)*piVar6 + (short)*piVar8;
        if ((cVar2 == '\0') && ((&g_life_gauge_p1_active)[iVar9] != '\0')) {
          *(short *)DOA_P((g_p1_00_is_human[0].st.g_fighter_flag_3c65 + iVar7 + -0x35)) = *(short *)DOA_P((g_p1_00_is_human[0].st.g_fighter_flag_3c65 + iVar7 + -0x35)) - *(short *)DOA_P((g_p1_00_is_human[0].st.g_fighter_flag_3c65 + iVar7 + -0x33));
          *puVar10 = 0;
          goto LAB_800b0b00;
        }
      }
      *puVar10 = 0;
    }
LAB_800b0b00:
    puVar10 = puVar10 + 0x2c;
    iVar7 = iVar7 + 0x58;
    piVar6 = piVar6 + 1;
    iVar9 = iVar9 + 1;
    piVar8 = piVar8 + 1;
    if (1 < iVar9) {
      return;
    }
  } while( true );
}

/* game_RunMainLoop @0x800b0b44 (OV00, 884 bytes)
 * endless per-frame loop calling state dispatch, camera, hud, copies player state snapshot, memcpy.
 * a1-a3 passed on to game_RunStateMachine are stale registers in the original (only reach text_DrawString, which overwrites them) */
static void rml_init(void)
{
  g_cam_target_x_71e0 = 0;
  g_cam_target_y_74e0 = 0;
  g_cam_target_z_74e8 = 0;
  g_cam_view_ang_a = 0;
  g_cam_view_ang_b = 0;
  g_cam_view_ang_c = 0;
  g_cam_pitch = 0;
  g_cam_yaw = 0;
  g_cam_ang_z_roll = 0;
  g_cam_follow_dist = 0;
  g_game_state_prev = 0;
  g_cam_shake_active = 0;
  g_cam_shake_value = 0;
  g_cam_closeup_index = 0xf;
  g_cam_closeup_angle = 0;
}
static void rml_step(int32_t * param_2, int32_t param_3, uint32_t param_4)
{
    uint32_t uVar2;
    int16_t uVar3 = (int16_t)param_4;
    int32_t iVar1, iVar4, iVar5, iVar6;
    uVar2 = (uint)g_main_loop_state;
    if (((uVar2 - 7 < 2) || (uVar2 == 0xf)) && (g_game_state_prev != uVar2)) {
LAB_800b0c4c:
      camscr_InitScriptState();
LAB_800b0c54:
      uVar2 = (uint)g_screen_mode;
      if ((uVar2 == g_game_state_check) || ((1 < uVar2 - 3 && (uVar2 != 0)))) goto LAB_800b0c8c;
LAB_800b0c9c:
      g_vsync_skip_flag = 1;
    }
    else {
      if (g_screen_mode != g_game_state_check) {
        if (g_screen_mode == 0) goto LAB_800b0c4c;
        goto LAB_800b0c54;
      }
LAB_800b0c8c:
      if (g_screen_mode == 5) goto LAB_800b0c9c;
      g_vsync_skip_flag = 0;
    }
    if (g_screen_mode != 3) {
      save_or_restore_p1_p2_pos_by_distance_lt_6000_800bfe78();
    }
    if ((g_interlace_field_flag != '\x04') && (g_screen_mode != 3)) {
      stage_CalcTileWrapShift();
      stage_ApplyTileWrapShift();
    }
    g_game_state_snapshot = g_main_loop_state;
    cam_CalcFighterPairAngleDist();
    g_cam_shake_value = 0;
    if (g_main_loop_state < 0xfe) {
      if (g_main_loop_state < 0xf8) {
        if (g_main_loop_state < 0x20) {
          game_RunStateMachine(uVar2,param_2,param_3,uVar3);
        }
        else {
          camscr_StartOrContinue();
        }
      }
      else {
        game_RunViewerState();
      }
    }
    else if (g_main_loop_state == 0xfe) {
      zero_twelve_g_cam_globals_800bb418();
      camscr_InitScriptState();
    }
    iVar6 = 0;
    iVar5 = 0;
    param_4 = (uint)g_game_state_snapshot;
    iVar4 = 0;
    _g_cam_pos_x_saved = g_cam_pitch;
    _g_cam_yaw_saved = g_cam_yaw;
    _g_cam_pos_y_saved = g_cam_target_x_71e0;
    _g_cam_target_x_saved = g_cam_target_y_74e0;
    _g_cam_target_z_saved = g_cam_target_z_74e8;
    g_game_state_prev = g_game_state_snapshot;
    g_prev_stage_id = g_main_loop_extra_flag;
    g_game_state_check = g_screen_mode;
    do {
      (&DAT_800efa0b)[iVar4] = g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar5 + -0x2b];
      (&DAT_800efa09)[iVar4] = g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar5 + -0x1e];
      iVar6 = iVar6 + 1;
      (&DAT_800efa0a)[iVar4] = g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar5 + -6];
      iVar1 = iVar5 + -0x35;
      iVar5 = iVar5 + 0x58;
      *(undefined2 *)DOA_P(((int)&DAT_800efa0c + iVar4)) = *(undefined2 *)DOA_P((g_p1_00_is_human[0].st.g_fighter_flag_3c65 + iVar1));
      iVar4 = iVar4 + 6;
    } while (iVar6 < 2);
    param_2 = &g_gs_refview_cur0;
    param_3 = 0x20;
    copy_words_then_tail_bytes_800133a4(&buf_refview_saved,&g_gs_refview_cur0,0x20);
}
void (game_RunMainLoop)(int32_t param_1, int32_t * param_2, int32_t param_3, uint32_t param_4)
{   /* fiber version */
  (void)param_1;
  rml_init();
  for (;;) {
    do thread_Sleep(1); while (g_game_paused == '\x01');
    rml_step(param_2, param_3, param_4);
    param_2 = &g_gs_refview_cur0; param_3 = 0x20; param_4 = (uint)g_game_state_snapshot;
  }
}
int co_800b0b44(DoaCo *F)
{
    CO_BEGIN(F)
  rml_init();
  for (;;) {
    do { CO_SLEEP(F, 1, 1); } while (g_game_paused == '\x01');
    rml_step((int32_t *)&g_gs_refview_cur0, 0x20, (uint)g_game_state_snapshot);
  }
    CO_END(F)
}

/* game_RunViewerState @0x800b6798 (OV00, 408 bytes)
 * viewer states 0xf8 to 0xfa dispatch, camera reset, pad control, shake step */
void (game_RunViewerState)(void)
{
    uint32_t uVar1;
    uint32_t uVar2;
  if (g_main_loop_state == 0xf9) {
    if ((g_pad_held_p1 & 8) != 0) {
      pad_bits_adjust_cam_target_pitch_yaw_step_0x32_800b6bd8();
    }
    if (g_camera_shake_index != 0) {
      g_cam_track_frame_saved = g_camera_shake_index;
      g_camera_shake_index = 0;
      g_cam_shake_active = '\x01';
      g_cam_shake_state = 0;
    }
    if (g_cam_shake_active == '\x01') {
      uVar1 = (uint)g_cam_shake_state;
      uVar2 = uVar1 + 1;
      g_cam_shake_state = (byte)uVar2;
      g_cam_shake_value = *(undefined4 *)DOA_P(((((uint32_t *)DOA_P(0x800eaedcu)))[g_cam_track_frame_saved] + uVar1 * 4));
      if (*(int *)DOA_P(((((uint32_t *)DOA_P(0x800eaedcu)))[g_cam_track_frame_saved] + (uVar2 & 0xff) * 4)) == 0xffff) {
        g_cam_shake_active = '\0';
      }
    }
    cam_ApplyFollowEye();
  }
  else if (g_main_loop_state < 0xfa) {
    if (g_main_loop_state == 0xf8) {
      if (g_game_state_prev < 0xf8) {
        call_cam_snapsmoothedfighterpos_set_globals_800b6930();
      }
      if ((g_pad_held_p1 & 8) != 0) {
        adjust_g_cam_pitch_yaw_followdist_by_g_pad_held_p1_bits_800b6a94();
      }
      cam_UpdateViewerFollow();
    }
  }
  else if (g_main_loop_state == 0xfa) {
    cam_UpdateModelViewerCamera();
  }
}

/* call_cam_snapsmoothedfighterpos_set_globals_800b6930 @0x800b6930 (OV00, 72 bytes)
 * calls it then _g_cam_yaw=-0x400, pitch=0, dist=0xdac x2 */
void (call_cam_snapsmoothedfighterpos_set_globals_800b6930)(void)
{
  cam_SnapSmoothedFighterPos();
  g_cam_yaw = 0xfffffc00;
  g_cam_pitch = 0;
  g_cam_follow_dist = 0xdac;
  g_cam_follow_dist_state = 0xdac;
}

/* game_update_pause_exit_to_title_8006c500 @0x8006c500 (SLUS, 192 bytes)
 * game_UpdatePause, stage_UpdateAnimatedTextures, at scene 5 thread_Open(title_ModeLoop); mode 2 not compared */
void (game_update_pause_exit_to_title_8006c500)(void)
{
  if (g_battle_scene_active != '\0') {
    game_UpdatePause();
    stage_UpdateAnimatedTextures();
  }
  if (g_battle_scene_active == '\x05') {
    g_stage_anim_tex_id = 0xff;
    g_menu_enable_flag = 1;
    g_clear_color_b0 = 0;
    g_clear_color_g0 = 0;
    g_clear_color_r0 = 0;
    g_clear_color_b1 = 0;
    g_clear_color_g1 = 0;
    g_clear_color_r1 = 0;
    g_game_mode = 0;
    g_menu_state = 3;
    thread_Open(DOA_FN(title_ModeLoop),2);
    g_screen_clear_enable = 0;
    g_fade_state = 0;
  }
}

/* game_update_pause_save_exit_8006ca60 @0x8006ca60 (SLUS, 204 bytes)
 * same plus mcard_RunSaveMenuChecked; mode 9 not compared */
void (game_update_pause_save_exit_8006ca60)(int32_t param_1, int32_t param_2, int16_t param_3, int16_t param_4)
{
  if (g_battle_scene_active != '\0') {
    game_UpdatePause();
    stage_UpdateAnimatedTextures();
  }
  if (g_battle_scene_active == '\x05') {
    mcard_RunSaveMenuChecked(param_1,param_2,param_3,param_4);
    g_stage_anim_tex_id = 0xff;
    g_menu_enable_flag = 1;
    g_clear_color_b0 = 0;
    g_clear_color_g0 = 0;
    g_clear_color_r0 = 0;
    g_clear_color_b1 = 0;
    g_clear_color_g1 = 0;
    g_clear_color_r1 = 0;
    g_game_mode = 0;
    g_menu_state = 3;
    thread_Open(DOA_FN(title_ModeLoop),2);
    g_screen_clear_enable = 0;
    g_fade_state = 0;
  }
}

/* game_UpdatePause @0x8006cfc8 (SLUS, 856 bytes)
 * start-button pause toggle, cursor select, restart or quit handling via sound cues */
void (game_UpdatePause)(void)
{
    uint16_t uVar1;
    bool bVar2;
  if (g_game_mode_type == '\x01') {
    if (g_game_paused == '\0') {
      bVar2 = false;
      if ((g_player0_header[0].hdr.g_player_ctrl_type == 1) && (((g_pad_press_p1 & 0x800) != 0 || ((buf_pad_raw_p1_status != g_pad_type_prev_p1 && (buf_pad_raw_p1_status != '\0')))))) {
        g_pause_menu_flag = 0;
        bVar2 = true;
      }
      else if ((g_player0_header[1].hdr.g_player_ctrl_type == 1) && (((g_pad_press_p2 & 0x800) != 0 || ((buf_pad_raw_p2_status != g_pad_type_prev_p2 && (buf_pad_raw_p2_status != '\0')))))) {
        g_pause_menu_flag = 1;
        bVar2 = true;
      }
      if (bVar2) {
        g_cd_audio_paused = 1;
        if (g_game_mode != '\a') {
          sound_PlaySfx(0,0x2d);
        }
        game_EnterPause();
        g_pause_menu_flag_3732 = '\x01';
        g_pause_menu_state = '\0';
        g_paused = 0;
      }
    }
    else if (g_player0_header[g_pause_menu_flag].hdr.g_player_ctrl_type == 1) {
      uVar1 = (&g_pad_press_p1)[(uint)g_pause_menu_flag * 4];
      if ((uVar1 & 0x800) == 0) {
        if (g_game_mode == '\a') {
          return;
        }
        if (g_pause_menu_flag_3732 != '\x01') {
          if (uVar1 == 0) {
            return;
          }
          g_pause_menu_flag_3732 = 1;
          return;
        }
        if ((uVar1 & 0x100) != 0) {
          g_pause_menu_flag_3732 = '\0';
        }
        if ((uVar1 & 0x5000) != 0) {
          sound_PlaySfx(0,0x23);
          g_paused = g_paused ^ 1;
        }
        if (g_pause_menu_state != '\0') {
          if ((uVar1 & 0x40) != 0) {
            sound_PlaySfx(0,0x24);
            if (g_paused == 0) {
              game_QuitToTitle();
            }
            else {
              g_pause_menu_state = '\0';
              g_paused = 1;
            }
          }
          if ((uVar1 & 0x10) == 0) {
            return;
          }
          sound_PlaySfx(0,0x29);
          g_pause_menu_state = 0;
          g_paused = 1;
          return;
        }
        if ((uVar1 & 0x40) == 0) {
          return;
        }
        sound_PlaySfx(0,0x24);
        if (g_paused != 0) {
          g_pause_menu_state = 1;
          g_paused = 1;
          return;
        }
        thread_Sleep(1);
      }
      game_ExitPause();
      g_cd_audio_paused = 0;
    }
  }
  else if (((g_game_mode_type != '\x03') || (g_result_timer == 0)) && (g_game_paused == '\x01')) {
    game_ExitPause();
    g_free_cam_active = 0;
    g_free_cam_toggle = 0;
  }
}

/* game_EnterPause @0x8006d320 (SLUS, 124 bytes) */
void (game_EnterPause)(void)
{
  if (g_game_mode != '\a') {
    thread_set_state_bit_8000_8004d2d4(3);
    thread_set_state_bit_8000_8004d2d4(6);
    thread_set_state_bit_8000_8004d2d4(5);
    thread_set_state_bit_8000_8004d2d4(4);
    thread_set_state_bit_8000_8004d2d4(7);
    pad_SetRumble(0,0,0);
    pad_SetRumble(1,0,0);
    g_game_paused = 1;
  }
}

/* game_ExitPause @0x8006d39c (SLUS, 72 bytes)
 * resumes five sound channels, clears pause flag */
void (game_ExitPause)(void)
{
  thread_ClearSuspended(3);
  thread_ClearSuspended(6);
  thread_ClearSuspended(5);
  thread_ClearSuspended(4);
  thread_ClearSuspended(7);
  g_game_paused = 0;
}

/* game_QuitToTitle @0x8006ddd8 (SLUS, 300 bytes)
 * stops sound channels, clears buffers, resets state, returns to title menu task */
void (game_QuitToTitle)(void)
{
    int32_t iVar1;
  iVar1 = 2;
  do {
    thread_Close((int)(short)iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 * 0x10000 >> 0x10 < 0xe);
  thread_Sleep(1);
  gpu_ClearFrameBuffers();
  game_ResetBattleFlags();
  thread_Sleep(1);
  gs_SetGraphParams(0x200,0x1e0,5,0,0);
  store_four_args_to_gs_buf_origin_globals_zero_if_flag_8001d29c(0,0,0,0);
  gs_SetCenterOffset();
  gs_FlipDisplayBuffer();
  g_stage_anim_tex_id = 0xff;
  g_menu_enable_flag = 1;
  g_clear_color_b0 = 0;
  g_clear_color_g0 = 0;
  g_clear_color_r0 = 0;
  g_clear_color_b1 = 0;
  g_clear_color_g1 = 0;
  g_clear_color_r1 = 0;
  g_game_mode = 0;
  g_menu_state = 3;
  thread_Open(DOA_FN(title_ModeLoop),2);
  g_screen_clear_enable = 0;
  g_fade_state = 0;
  thread_Sleep(1);
}

/* game_CheckSoftReset @0x8006df04 (SLUS, 524 bytes)
 * holds start+select for 120 frames then quits to title */
void (game_CheckSoftReset)(void)
{
    int32_t iVar1;
    int32_t iVar2;
  if (g_soft_reset_flag == '\x01') {
    if (((g_pad_held_p1 & 0x900) == 0x900) || ((g_pad_held_p2 & 0x900) == 0x900)) {
      g_soft_reset_counter = g_soft_reset_counter + 1;
      iVar2 = 2;
      if (0x77 < g_soft_reset_counter) {
        g_soft_reset_flag = '\0';
        g_soft_reset_counter = 0;
        iVar1 = 0x20000;
        do {
          thread_Close(iVar1 >> 0x10);
          iVar2 = iVar2 + 1;
          iVar1 = iVar2 * 0x10000;
        } while (iVar2 * 0x10000 >> 0x10 < 0xe);
        thread_Sleep(1);
        gpu_ClearFrameBuffers();
        game_ResetBattleFlags();
        thread_Sleep(1);
        gs_SetGraphParams(0x200,0x1e0,5,0,0);
        store_four_args_to_gs_buf_origin_globals_zero_if_flag_8001d29c(0,0,0,0);
        gs_SetCenterOffset();
        gs_FlipDisplayBuffer();
        g_stage_anim_tex_id = 0xff;
        g_menu_enable_flag = 1;
        g_clear_color_b0 = 0;
        g_clear_color_g0 = 0;
        g_clear_color_r0 = 0;
        g_clear_color_b1 = 0;
        g_clear_color_g1 = 0;
        g_clear_color_r1 = 0;
        g_game_mode = 0;
        g_menu_state = 3;
        thread_Open(DOA_FN(title_ModeLoop),2);
        g_screen_clear_enable = 0;
        g_fade_state = 0;
        thread_Sleep(1);
      }
    }
    else {
      g_soft_reset_counter = 0;
      if (((g_pad_held_p1 | g_pad_held_p2) & 0x900) == 0) {
        g_soft_reset_flag = '\0';
      }
    }
  }
  else {
    g_soft_reset_flag = '\0';
    g_soft_reset_counter = 0;
    if (((g_pad_press_p1 | g_pad_press_p2) & 0x800) != 0) {
      g_soft_reset_flag = '\x01';
      g_soft_reset_counter = 0;
    }
  }
}

/* game_ResetBattleFlags @0x8006e110 (SLUS, 76 bytes)
 * clears battle state flags and counters, sets mode 4 */
void (game_ResetBattleFlags)(void)
{
  g_battle_active_flag = 0;
  g_round_end_flag = 0;
  g_player0_active_flag = 0;
  g_player1_active_flag = 0;
  g_game_mode_type = 4;
  g_round_intro_flag = 0;
  g_vsync_skip_flag = 0;
  g_fade_state = 0;
}

/* model_ParseRelocate @0x8006e16c (SLUS, 2536 bytes)
 * parses model file header, relocates pointers by polygon type, prints illegal format on error */
#pragma push_macro("local_68")
#undef local_68
#define local_68 (*(uint32_t (*)[4])DOA_P(_esp + (-104)))
#pragma push_macro("local_58")
#undef local_58
#define local_58 (*(uint32_t *)DOA_P(_esp + (-88)))
#pragma push_macro("local_54")
#undef local_54
#define local_54 (*(uint16_t (*)[2])DOA_P(_esp + (-84)))
#pragma push_macro("local_50")
#undef local_50
#define local_50 (*(int32_t *)DOA_P(_esp + (-80)))
#pragma push_macro("local_48")
#undef local_48
#define local_48 (*(uint32_t *)DOA_P(_esp + (-72)))
#pragma push_macro("local_40")
#undef local_40
#define local_40 (*(uint32_t *)DOA_P(_esp + (-64)))
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(int32_t *)DOA_P(_esp + (-56)))
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(int32_t *)DOA_P(_esp + (-48)))
uint32_t (model_ParseRelocate)(int32_t param_1, int32_t param_2, uint32_t param_3, int32_t param_4, int32_t param_5)
{
    const uint32_t _esp = g_doa_sp + 128;   /* entry $sp: this function's stack locals live in guest RAM */
    bool bVar1;
    uint32_t uVar2;
    int32_t uVar3;
    uint32_t uVar4;
    int32_t uVar5;
    uint32_t * puVar6;
    uint32_t * puVar7;
    int32_t iVar8;
    uint16_t uVar9;
    uint32_t uVar10;
    uint16_t uVar11;
  local_50 = param_1 + *(int *)DOA_P((param_1 + 4));
  copy_n_bytes_loop_return_0_8006eb54(&local_58,4,param_1);
  local_30 = param_1;
  if (local_58 == 0x42) {
    copy_n_bytes_src_arg0_dst_arg2_8006eb8c(&local_58,4,param_1);
    uVar3 = return_arg_or_ptr_plus_count_by_mode_8006ebc8(param_1,4,1);
    uVar3 = return_arg_or_ptr_plus_count_by_mode_8006ebc8(uVar3,4,1);
    uVar3 = return_arg_or_ptr_plus_count_by_mode_8006ebc8(uVar3,4,1);
    copy_n_bytes_loop_return_0_8006eb54(&local_58,4,uVar3);
    uVar2 = return_arg_or_ptr_plus_count_by_mode_8006ebc8(uVar3,4,1);
    local_48 = local_58;
    if (local_58 != 0) {
      uVar10 = param_5 + param_3;
      uVar4 = uVar2;
      do {
        copy_n_bytes_loop_return_0_8006eb54(&local_58,4,uVar4);
        local_40 = local_58;
        uVar4 = return_arg_or_ptr_plus_count_by_mode_8006ebc8(uVar4,4,1);
        biosA0_printf();
        uVar2 = (uint)(local_40 < 0x20);
        if (uVar2 == 0) {
          biosA0_printf();
          biosA0_printf();
          return 0xfffffffe;
        }
        for (; local_40 != 0; local_40 = local_40 - 1) {
          copy_n_bytes_loop_return_0_8006eb54(&local_58,4,uVar4);
          uVar2 = local_58;
          uVar3 = return_arg_or_ptr_plus_count_by_mode_8006ebc8(uVar4,4,1);
          uVar5 = return_arg_or_ptr_plus_count_by_mode_8006ebc8(uVar3,local_30 + uVar2,0);
          local_38 = uVar3;
          copy_n_bytes_loop_return_0_8006eb54(local_54,2,uVar5);
          uVar11 = local_54[0];
          uVar3 = return_arg_or_ptr_plus_count_by_mode_8006ebc8(uVar5,2,1);
          copy_n_bytes_loop_return_0_8006eb54(local_54,2,uVar3);
          uVar9 = local_54[0];
          puVar6 = (uint *)DOA_P(return_arg_or_ptr_plus_count_by_mode_8006ebc8(uVar3,2,1));
          if (uVar11 != 0) {
            uVar9 = uVar9 & 0xffdf;
LAB_8006e3f0:
            if (uVar9 == 0x801a) {
              uVar3 = return_arg_or_ptr_plus_count_by_mode_8006ebc8(puVar6,0x50,1);
              iVar8 = 0;
              do {
                copy_n_bytes_loop_return_0_8006eb54(&local_58,4,uVar3);
                uVar2 = local_58;
                puVar6 = (uint *)DOA_P(((int)local_68 + ((iVar8 << 0x10) >> 0xe)));
                bVar1 = local_58 < param_3;
                *puVar6 = local_58;
                if (bVar1) {
                  uVar2 = uVar2 + param_2;
                }
                else {
                  if (uVar10 <= uVar2) {
                    return 0xfffffffd;
                  }
                  uVar2 = (uVar2 - param_3) + param_4;
                }
                *puVar6 = uVar2;
                copy_n_bytes_src_arg0_dst_arg2_8006eb8c ((int)local_68 + ((iVar8 << 0x10) >> 0xe),4,uVar3);
                uVar3 = return_arg_or_ptr_plus_count_by_mode_8006ebc8(uVar3,4,1);
                iVar8 = iVar8 + 1;
              } while (iVar8 * 0x10000 >> 0x10 < 3);
              uVar5 = 0x18;
            }
            else {
              if (0x801a < uVar9) {
                if (uVar9 == 0x801e) {
                  uVar3 = return_arg_or_ptr_plus_count_by_mode_8006ebc8(puVar6,0x38,1);
                  iVar8 = 0;
                  do {
                    copy_n_bytes_loop_return_0_8006eb54(&local_58,4,uVar3);
                    uVar2 = local_58;
                    puVar6 = (uint *)DOA_P(((int)local_68 + ((iVar8 << 0x10) >> 0xe)));
                    bVar1 = local_58 < param_3;
                    *puVar6 = local_58;
                    if (bVar1) {
                      uVar2 = uVar2 + param_2;
                    }
                    else {
                      if (uVar10 <= uVar2) {
                        return 0xfffffffb;
                      }
                      uVar2 = (uVar2 - param_3) + param_4;
                    }
                    *puVar6 = uVar2;
                    copy_n_bytes_src_arg0_dst_arg2_8006eb8c ((int)local_68 + ((iVar8 << 0x10) >> 0xe),4,uVar3);
                    uVar3 = return_arg_or_ptr_plus_count_by_mode_8006ebc8(uVar3,4,1);
                    iVar8 = iVar8 + 1;
                  } while (iVar8 * 0x10000 >> 0x10 < 3);
                  uVar5 = 0x18;
                }
                else {
                  if (uVar9 < 0x801f) {
                    if (uVar9 == 0x801b) {
                      uVar3 = return_arg_or_ptr_plus_count_by_mode_8006ebc8(puVar6,0x68,1);
                      iVar8 = 0;
                      do {
                        copy_n_bytes_loop_return_0_8006eb54(&local_58,4,uVar3);
                        uVar2 = local_58;
                        puVar6 = (uint *)DOA_P(((int)local_68 + ((iVar8 << 0x10) >> 0xe)));
                        bVar1 = local_58 < param_3;
                        *puVar6 = local_58;
                        if (bVar1) {
                          uVar2 = uVar2 + param_2;
                        }
                        else {
                          if (uVar10 <= uVar2) {
                            return 0xfffffffc;
                          }
                          uVar2 = (uVar2 - param_3) + param_4;
                        }
                        *puVar6 = uVar2;
                        copy_n_bytes_src_arg0_dst_arg2_8006eb8c ((int)local_68 + ((iVar8 << 0x10) >> 0xe),4,uVar3);
                        uVar3 = return_arg_or_ptr_plus_count_by_mode_8006ebc8(uVar3,4,1);
                        iVar8 = iVar8 + 1;
                      } while (iVar8 * 0x10000 >> 0x10 < 4);
                      uVar5 = 0x20;
                      goto LAB_8006ea14;
                    }
LAB_8006eac4:
                    do {
                      thread_Sleep(1);
                      trap(0x400);
                    } while( true );
                  }
                  if (uVar9 != 0x801f) {
                    puVar6 = puVar6 + 0x14;
                    if (uVar9 == 0x805a) {
                      iVar8 = 0;
                      do {
                        uVar4 = *puVar6;
                        uVar2 = uVar4 + param_2;
                        if (param_3 <= uVar4) {
                          if (uVar10 <= uVar4) {
                            return 0xfffffff6;
                          }
                          uVar2 = (uVar4 - param_3) + param_4;
                        }
                        *puVar6 = uVar2;
                        iVar8 = iVar8 + 1;
                        puVar6 = puVar6 + 1;
                      } while (iVar8 * 0x10000 >> 0x10 < 3);
                      iVar8 = 0;
                      do {
                        iVar8 = iVar8 + 1;
                        *puVar6 = *puVar6 + local_50;
                        puVar6[1] = puVar6[1] + local_50;
                        puVar6[2] = puVar6[2] + local_50;
                        puVar6 = puVar6 + 3;
                      } while (iVar8 * 0x10000 >> 0x10 < 2);
                      goto LAB_8006eadc;
                    }
                    goto LAB_8006eac4;
                  }
                  uVar3 = return_arg_or_ptr_plus_count_by_mode_8006ebc8(puVar6,0x48,1);
                  iVar8 = 0;
                  do {
                    copy_n_bytes_loop_return_0_8006eb54(&local_58,4,uVar3);
                    uVar2 = local_58;
                    puVar6 = (uint *)DOA_P(((int)local_68 + ((iVar8 << 0x10) >> 0xe)));
                    bVar1 = local_58 < param_3;
                    *puVar6 = local_58;
                    if (bVar1) {
                      uVar2 = uVar2 + param_2;
                    }
                    else {
                      if (uVar10 <= uVar2) {
                        return 0xfffffffa;
                      }
                      uVar2 = (uVar2 - param_3) + param_4;
                    }
                    *puVar6 = uVar2;
                    copy_n_bytes_src_arg0_dst_arg2_8006eb8c ((int)local_68 + ((iVar8 << 0x10) >> 0xe),4,uVar3);
                    uVar3 = return_arg_or_ptr_plus_count_by_mode_8006ebc8(uVar3,4,1);
                    iVar8 = iVar8 + 1;
                  } while (iVar8 * 0x10000 >> 0x10 < 4);
                  uVar5 = 0x20;
                }
                uVar3 = return_arg_or_ptr_plus_count_by_mode_8006ebc8(uVar3,uVar5,1);
                uVar5 = 4;
                goto LAB_8006ea14;
              }
              if (uVar9 == 9) {
                puVar6 = (uint *)DOA_P(return_arg_or_ptr_plus_count_by_mode_8006ebc8(puVar6,0x50,1));
                iVar8 = 0;
                do {
                  copy_n_bytes_loop_return_0_8006eb54(&local_58,4,puVar6);
                  uVar2 = local_58;
                  puVar7 = (uint *)DOA_P(((int)local_68 + ((iVar8 << 0x10) >> 0xe)));
                  bVar1 = local_58 < param_3;
                  *puVar7 = local_58;
                  if (bVar1) {
                    uVar2 = uVar2 + param_2;
                  }
                  else {
                    if (uVar10 <= uVar2) {
                      return 0xffffffeb;
                    }
                    uVar2 = (uVar2 - param_3) + param_4;
                  }
                  *puVar7 = uVar2;
                  copy_n_bytes_src_arg0_dst_arg2_8006eb8c ((int)local_68 + ((iVar8 << 0x10) >> 0xe),4,puVar6);
                  puVar6 = (uint *)DOA_P(return_arg_or_ptr_plus_count_by_mode_8006ebc8(puVar6,4,1));
                  iVar8 = iVar8 + 1;
                } while (iVar8 * 0x10000 >> 0x10 < 4);
                goto LAB_8006eadc;
              }
              if (uVar9 < 10) {
                if (uVar9 != 8) goto LAB_8006eac4;
                puVar6 = (uint *)DOA_P(return_arg_or_ptr_plus_count_by_mode_8006ebc8(puVar6,0x40,1));
                iVar8 = 0;
                do {
                  copy_n_bytes_loop_return_0_8006eb54(&local_58,4,puVar6);
                  uVar2 = local_58;
                  puVar7 = (uint *)DOA_P(((int)local_68 + ((iVar8 << 0x10) >> 0xe)));
                  bVar1 = local_58 < param_3;
                  *puVar7 = local_58;
                  if (bVar1) {
                    uVar2 = uVar2 + param_2;
                  }
                  else {
                    if (uVar10 <= uVar2) {
                      return 0xffffffec;
                    }
                    uVar2 = (uVar2 - param_3) + param_4;
                  }
                  *puVar7 = uVar2;
                  copy_n_bytes_src_arg0_dst_arg2_8006eb8c ((int)local_68 + ((iVar8 << 0x10) >> 0xe),4,puVar6);
                  puVar6 = (uint *)DOA_P(return_arg_or_ptr_plus_count_by_mode_8006ebc8(puVar6,4,1));
                  iVar8 = iVar8 + 1;
                } while (iVar8 * 0x10000 >> 0x10 < 3);
                goto LAB_8006eadc;
              }
              if (uVar9 != 0x8018) {
                if (uVar9 == 0x8019) {
                  uVar3 = return_arg_or_ptr_plus_count_by_mode_8006ebc8(puVar6,0x50,1);
                  iVar8 = 0;
                  do {
                    copy_n_bytes_loop_return_0_8006eb54(&local_58,4,uVar3);
                    uVar2 = local_58;
                    puVar6 = (uint *)DOA_P(((int)local_68 + ((iVar8 << 0x10) >> 0xe)));
                    bVar1 = local_58 < param_3;
                    *puVar6 = local_58;
                    if (bVar1) {
                      uVar2 = uVar2 + param_2;
                    }
                    else {
                      if (uVar10 <= uVar2) {
                        return 0xffffffeb;
                      }
                      uVar2 = (uVar2 - param_3) + param_4;
                    }
                    *puVar6 = uVar2;
                    copy_n_bytes_src_arg0_dst_arg2_8006eb8c ((int)local_68 + ((iVar8 << 0x10) >> 0xe),4,uVar3);
                    uVar3 = return_arg_or_ptr_plus_count_by_mode_8006ebc8(uVar3,4,1);
                    iVar8 = iVar8 + 1;
                  } while (iVar8 * 0x10000 >> 0x10 < 4);
                  uVar5 = 8;
                  goto LAB_8006ea14;
                }
                goto LAB_8006eac4;
              }
              uVar3 = return_arg_or_ptr_plus_count_by_mode_8006ebc8(puVar6,0x40,1);
              iVar8 = 0;
              do {
                copy_n_bytes_loop_return_0_8006eb54(&local_58,4,uVar3);
                uVar2 = local_58;
                puVar6 = (uint *)DOA_P(((int)local_68 + ((iVar8 << 0x10) >> 0xe)));
                bVar1 = local_58 < param_3;
                *puVar6 = local_58;
                if (bVar1) {
                  uVar2 = uVar2 + param_2;
                }
                else {
                  if (uVar10 <= uVar2) {
                    return 0xffffffec;
                  }
                  uVar2 = (uVar2 - param_3) + param_4;
                }
                *puVar6 = uVar2;
                copy_n_bytes_src_arg0_dst_arg2_8006eb8c ((int)local_68 + ((iVar8 << 0x10) >> 0xe),4,uVar3);
                uVar3 = return_arg_or_ptr_plus_count_by_mode_8006ebc8(uVar3,4,1);
                iVar8 = iVar8 + 1;
              } while (iVar8 * 0x10000 >> 0x10 < 3);
              uVar5 = 8;
            }
LAB_8006ea14:
            puVar6 = (uint *)DOA_P(return_arg_or_ptr_plus_count_by_mode_8006ebc8(uVar3,uVar5,1));
LAB_8006eadc:
            uVar11 = uVar11 - 1;
            if (uVar11 == 0) goto LAB_8006eae8;
            goto LAB_8006e3f0;
          }
LAB_8006eae8:
          uVar2 = return_arg_or_ptr_plus_count_by_mode_8006ebc8(puVar6,local_38,0);
          uVar4 = uVar2;
        }
        local_48 = local_48 - 1;
        local_40 = 0;
      } while (local_48 != 0);
    }
  }
  else {
    biosA0_printf();
    biosA0_printf();
    biosA0_printf();
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
#undef local_68
#pragma pop_macro("local_68")
#undef local_58
#pragma pop_macro("local_58")
#undef local_54
#pragma pop_macro("local_54")
#undef local_50
#pragma pop_macro("local_50")
#undef local_48
#pragma pop_macro("local_48")
#undef local_40
#pragma pop_macro("local_40")
#undef local_38
#pragma pop_macro("local_38")
#undef local_30
#pragma pop_macro("local_30")

/* copy_n_bytes_loop_return_0_8006eb54 @0x8006eb54 (SLUS, 56 bytes)
 * byte loop while param_2!=0, returns 0 */
uint32_t (copy_n_bytes_loop_return_0_8006eb54)(uint8_t * param_1, uint8_t param_2, uint8_t * param_3)
{
    uint8_t uVar1;
  for (; param_2 != '\0'; param_2 = param_2 + -1) {
    uVar1 = *param_3;
    param_3 = param_3 + 1;
    *param_1 = uVar1;
    param_1 = param_1 + 1;
  }
  return 0;
}

/* copy_n_bytes_src_arg0_dst_arg2_8006eb8c @0x8006eb8c (SLUS, 60 bytes)
 * loop copies bytes count param_2&0xff */
void (copy_n_bytes_src_arg0_dst_arg2_8006eb8c)(uint8_t * param_1, uint32_t param_2, uint8_t * param_3)
{
    uint8_t uVar1;
    int32_t iVar2;
  iVar2 = 0;
  if ((param_2 & 0xff) != 0) {
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      iVar2 = iVar2 + 1;
      *param_3 = uVar1;
      param_3 = param_3 + 1;
    } while (iVar2 * 0x10000 >> 0x10 < (int)(param_2 & 0xff));
  }
}

/* return_arg_or_ptr_plus_count_by_mode_8006ebc8 @0x8006ebc8 (SLUS, 64 bytes)
 * mode 0 returns arg2, mode 1 returns arg1+arg2 via loop */
int32_t (return_arg_or_ptr_plus_count_by_mode_8006ebc8)(int32_t param_1, int32_t param_2, uint8_t param_3)
{
  if (param_3 == '\0') {
    param_1 = param_2;
  }
  else if (param_3 == 0x01) {
    for (; param_2 != 0; param_2 = param_2 + -1) {
      param_1 = param_1 + 1;
    }
  }
  return DOA_U(param_1);
}

/* game_VsModeLoop @0x800727b0 (SLUS, 248 bytes)
 * main loop calling FUN_80072e00, 72ff4, 72c6c, 73318 and 73480 by state */
void (game_VsModeLoop)(int32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4)
{
    int32_t uVar1;
  g_vs_mode_flag = 0;
  game_ResetModeVars();
  game_InitModeGlobals();
  do {
    uVar1 = 1;
    thread_Sleep(1);
    game_CheckContinueInput();
    switch(g_battle_scene_active) {
    case 0:
      game_StatePrefight();
      break;
    case 1:
      if ((g_result_timer != 0) || (game_StateFightResult(uVar1,param_2,param_3,param_4), g_result_timer != 0)) {
        game_FinishFight();
      }
      break;
    case 2:
      game_StateMatchStart();
      break;
    case 3:
      game_StateResultsMovie(uVar1,param_2,param_3,param_4);
      break;
    case 4:
      call_cd_loadifnotresident_and_func_801e9034_set_globals_80073480();
      break;
    case 5:
      thread_ExitSelf();
    }
  } while( true );
}

/* game_ResetModeVars @0x800728bc (SLUS, 56 bytes)
 * clears g_result_timer, g_mode_result_timer, e0, e8, ec and g_continue_input_flag */
void (game_ResetModeVars)(void)
{
  g_result_timer = 0;
  g_mode_result_timer = 0;
  g_fight_tasks_paused = 0;
  g_fight_finished_flag = 0;
  g_mode_loop_flag = 0;
  g_continue_input_flag = 0;
}

/* game_CheckContinueInput @0x800728f4 (SLUS, 820 bytes)
 * start press, player join and continue flags g_player0_active_flag and d9 */
void (game_CheckContinueInput)(void)
{
    uint8_t bVar1;
    uint8_t cVar2;
    uint8_t cVar3;
    uint8_t bVar4;
    uint8_t bVar5;
    uint32_t uVar6;
    DOA_Player * pDVar7;
    uint16_t * puVar8;
    int32_t iVar9;
  bVar5 = g_game_mode_type;
  bVar4 = g_battle_scene_active;
  cVar3 = g_match_type;
  cVar2 = g_continue_state;
  bVar1 = g_mode_init_flag_a;
  if (((((g_game_paused != 0x01) || ((uint32_t)(g_game_mode_type - 3) < (uint32_t)(2))) || (g_game_mode_type == 5)) || (g_game_mode == '\a')) && ((g_match_type != '\0' || ((((g_game_mode != '\a' && (g_game_mode != 0x05)) && ((g_game_mode != '\t' || (g_battle_scene_active == 0)))) && (g_game_mode != 0x06)))))) {
    uVar6 = 0;
    pDVar7 = g_player0_header;
    iVar9 = 0;
    puVar8 = &g_pad_press_p1;
    do {
      if ((*puVar8 & 0x800) != 0) {
        if (bVar4 == 1) {
          if ((cVar3 == 0x02) && (cVar2 == 0x01)) {
            if ((pDVar7->hdr).g_player_ctrl_type == 1) {
              if (uVar6 == 0) {
                g_player0_active_flag = 1;
              }
              else {
                g_player1_active_flag = 1;
              }
LAB_80072ac4:
              g_continue_input_flag = 1;
            }
          }
          else {
            if ((cVar3 != '\0') || (cVar2 != 0x01)) goto LAB_80072ad8;
            if ((pDVar7->hdr).g_player_ctrl_type == 0) {
              if (uVar6 == 0) {
                g_player0_active_flag = 1;
              }
              else {
                g_player1_active_flag = 1;
              }
              if (g_player0_header[uVar6 ^ 1].hdr.g_player_ctrl_type == 0) goto LAB_80072ac4;
            }
          }
        }
        else {
LAB_80072ad8:
          if (bVar4 < 2) {
            if ((((cVar3 == '\0') && (bVar5 != 5)) && (((pDVar7->hdr).g_player_ctrl_type == 0 && (g_player0_header[0].st.g_fighter_flag_3c65[iVar9 + -0x52] < bVar1)))) && ((g_continue_count != '\n' || (g_player0_header[uVar6 ^ 1].hdr.g_player_round_wins < bVar1)))) {
              *puVar8 = 0;
              if (uVar6 == 0) {
                g_player0_active_flag = 1;
              }
              else {
                g_player1_active_flag = 1;
              }
            }
          }
          else if (((((pDVar7->hdr).g_player_ctrl_type == 0) && (cVar3 != 0x03)) && (bVar4 != 3)) && ((bVar5 != 5 && (bVar4 != 4)))) {
            if (uVar6 == 0) {
              g_player0_active_flag = 1;
              g_sel_char_slots = 5;
              g_char_costume_p1 = 0;
            }
            else {
              g_player1_active_flag = 1;
              g_sel_char_slot1 = 2;
              if (g_cfg_roster_page_b == 0x01) {
                g_sel_char_slot1 = 0xd;
              }
              g_char_costume_p2 = 0;
            }
          }
        }
      }
      pDVar7 = pDVar7 + 1;
      iVar9 = iVar9 + 0x58;
      uVar6 = uVar6 + 1;
      puVar8 = puVar8 + 4;
    } while ((int)uVar6 < 2);
  }
}

/* set_fade_rgb_ff0000_reset_prev_chars_80072c28 @0x80072c28 (SLUS, 68 bytes)
 * sets g_fade_color_r/g/b=ff/0/0 and four g_prev_*=0xff */
void (set_fade_rgb_ff0000_reset_prev_chars_80072c28)(void)
{
  g_fade_color_r = 0xff;
  g_fade_color_g = 0;
  g_fade_color_b = 0;
  g_prev_char_p1 = 0xff;
  g_prev_char_team_a = 0xff;
  g_prev_costume_p1 = 0xff;
  g_prev_char_team_b = 0xff;
}

/* game_StateMatchStart @0x80072c6c (SLUS, 404 bytes)
 * round start state, sets player flags */
void (game_StateMatchStart)(void)
{
  if (g_player0_active_flag == '\x01') {
    g_player0_active_flag = '\0';
    g_player0_header[0].hdr.g_player_ctrl_type = 1;
    g_state_init_flag_a = 1;
    g_second_player_active = g_player0_header[1].hdr.g_player_ctrl_type != 0;
    g_match_type = g_second_player_active;
    time_ClearMatchTime();
    game_SetPlayerControl(0);
  }
  if (g_player1_active_flag == '\x01') {
    g_player1_active_flag = '\0';
    g_player0_header[1].hdr.g_player_ctrl_type = 1;
    g_state_init_flag_b = 1;
    g_match_type = g_player0_header[0].hdr.g_player_ctrl_type != 0;
    g_second_player_active = !(bool)g_match_type;
    time_ClearMatchTime();
    game_SetPlayerControl(1);
  }
  g_fade_color_r = 0xff;
  g_fade_color_g = 0;
  g_fade_color_b = 0;
  g_prev_char_p1 = 0xff;
  g_prev_char_team_a = 0xff;
  g_prev_costume_p1 = 0xff;
  g_prev_char_team_b = 0xff;
  g_battle_scene_active = 0;
  call_thread_close_slots_3_4_6_5_7_8_9_0xb_0xc_80073b80();
  g_match_start_flag = 0;
  gpu_ClearFrameBuffers();
  cd_load_if_not_resident_slot1_8006cb2c();
  thread_Open(&g_fight_thread_entry,3);
  game_ResetTimers();
  g_match_active = 1;
}

/* player_ResetRecord @0x80073554 (SLUS, 756 bytes)
 * zeroes one 0x58 byte player record */
void (player_ResetRecord)(int32_t param_1)
{
  g_player0_header[param_1].st.g_fighter_anim_speed = 1000;
  g_player0_header[param_1].hdr.g_player_ctrl_type = 0;
  g_player0_header[param_1].hdr.g_player_char_id = 0;
  g_player0_header[param_1].hdr.g_player_costume = 0;
  g_player0_header[param_1].hdr.g_player_round_wins = 0;
  g_player0_header[param_1].st.g_fighter_pos_x = 0;
  g_player0_header[param_1].st.g_fighter_pos_y = 0;
  g_player0_header[param_1].st.g_fighter_pos_z = 0;
  g_player0_header[param_1].st.g_fighter_rot_a = 0;
  g_player0_header[param_1].st.g_fighter_rot_b = 0;
  g_player0_header[param_1].st.g_fighter_rot_y = 0;
  *(undefined2 *)DOA_P(&g_player0_header[param_1].st.g_fighter_hp) = 0;
  *(undefined2 *)DOA_P(((int)&g_player0_header[param_1].st.g_fighter_hp + 2)) = 0;
  *(undefined2 *)DOA_P(&g_player0_header[param_1].st.g_fighter_hp_delay) = 0;
  *(undefined2 *)DOA_P(((int)&g_player0_header[param_1].st.g_fighter_hp_delay + 2)) = 0;
  g_player0_header[param_1].st.g_fighter_motion_id = 0;
  g_player0_header[param_1].st.g_fighter_state_main = 0;
  g_player0_header[param_1].st.g_fighter_side_flag = 0;
  g_player0_header[param_1].st.g_fighter_hit_id = 0;
  g_player0_header[param_1].st.g_fighter_action_state = 0;
  g_player0_header[param_1].st.g_fighter_facing_dir = 0;
  g_player0_header[param_1].st.g_fighter_distance_flag = 0;
  g_player0_header[param_1].st.g_fighter_motion_cmd_param = 0;
  g_player0_header[param_1].st.g_fighter_turn_flag = 0;
  g_player0_header[param_1].st.g_fighter_flag_3c42 = 0;
  g_player0_header[param_1].st.g_fighter_flag_3c43 = 0;
  g_player0_header[param_1].st.g_fighter_turn_state = 0;
  g_player0_header[param_1].st.g_fighter_flag_3c45 = 0;
  g_player0_header[param_1].st.g_fighter_flag_3c46 = 0;
  g_player0_header[param_1].st.g_fighter_flag_3c47 = 0;
  g_player0_header[param_1].st.g_fighter_launched_flag = 0;
  g_player0_header[param_1].st.g_fighter_knockdown_flag = 0;
  g_player0_header[param_1].st.g_fighter_counter_flag = 0;
  g_player0_header[param_1].st.g_fighter_airborne_flag = 0;
  g_player0_header[param_1].st.g_fighter_hold_throw_type = 0;
  g_player0_header[param_1].st.g_fighter_hold_throw_variant = 0;
  g_player0_header[param_1].st.g_fighter_knockback_type = 0;
  g_player0_header[param_1].st.g_fighter_flag_3c4f = 0;
  g_player0_header[param_1].st.g_fighter_hit_reaction_flag = 0;
  g_player0_header[param_1].st.g_fighter_flag_3c51 = 0;
  g_player0_header[param_1].st.g_fighter_flag_3c52 = 0;
  g_player0_header[param_1].st.g_fighter_flag_3c53 = 0;
  g_player0_header[param_1].st.g_fighter_hitsphere_active = 0;
  g_player0_header[param_1].st.g_fighter_flag_3c55 = 0;
  g_player0_header[param_1].st.g_fighter_flag_3c56 = 0;
  g_player0_header[param_1].st.g_fighter_flag_3c57 = 0;
  g_player0_header[param_1].st.g_fighter_active_flag = 1;
  g_player0_header[param_1].st.g_fighter_hit_effect_flag = 0;
  g_player0_header[param_1].st.g_fighter_flag_3c5a = 0;
  g_player0_header[param_1].st.g_fighter_flag_3c5b = 0;
  g_player0_header[param_1].st.g_fighter_turn_src = 0;
  g_player0_header[param_1].st.g_fighter_move_hit_level = 0;
  g_player0_header[param_1].st.g_fighter_flag_3c5e = 0;
  g_player0_header[param_1].st.g_fighter_throw_flag = 0;
  g_player0_header[param_1].st.g_fighter_flag_3c60 = 0;
  g_player0_header[param_1].st.g_fighter_damage_flag = 0;
  g_player0_header[param_1].st.g_fighter_damage_hit_flag = 0;
  g_player0_header[param_1].st.g_fighter_rounds_won = 0;
  g_player0_header[param_1].st.g_fighter_ko_flag = 0;
  g_player0_header[param_1].st.g_fighter_flag_3c65[0] = 0;
}

/* game_InitModeGlobals @0x80073848 (SLUS, 208 bytes)
 * sets g_mode_init_e35c and timer constants 24000 and 12000 */
void (game_InitModeGlobals)(void)
{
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
  g_team_mode_flag = 0;
  g_game_paused = 0;
  g_mode_init_flag_c = 0;
  g_mode_state_ded8 = 0;
  g_fight_finished_flag_b = 0;
  g_mode_reset_flag = 0;
  g_game_mode_type = 4;
  g_sfx_master_volume = g_opt_sfx_volume;
  g_cd_music_volume = g_cfg_music_volume;
}

/* game_ResetTimers @0x80073918 (SLUS, 76 bytes)
 * clears g_continue_count, g_play_time_hours, g_play_time_minutes, g_play_time_seconds */
void (game_ResetTimers)(void)
{
  g_continue_count = 0;
  g_return_title_flag = 1;
  g_stage_index = 0;
  g_play_time_hours = 0;
  g_play_time_minutes = 0;
  g_play_time_seconds = 0;
  g_fight_phase_flag = 0;
  g_match_frame_counter = 0;
}

/* game_FinishFight @0x80073964 (SLUS, 540 bytes)
 * plays result fanfare, tears down tasks, returns to title */
void (game_FinishFight)(void)
{
    code * pcVar1;
  if (g_result_timer == 0x78) {
    if (g_battle_active_flag == '\x01') {
      g_fight_end_type = 1;
      if ((g_title_fight_flag_a == '\x02') && (g_fight_end_type = 1, g_title_fight_flag_b == '\x02') ) {
        g_fight_end_type = 0x11;
      }
    }
    else {
      g_fight_end_type = 0x13;
      if ((g_title_fight_flag_a == '\x02') && (g_fight_end_type = 0x13, g_title_fight_flag_b == '\x02')) {
        g_fight_end_type = 0x12;
      }
    }
    if (g_game_mode_type == '\x05') {
      call_thread_close_slots_3_4_6_5_7_8_9_0xb_0xc_80073b80();
    }
    else if (g_game_mode_type == '\x03') {
      task_PauseFightTasks();
      g_fight_finished_flag = 1;
    }
    else {
      thread_set_state_bit_8000_8004d2d4(5);
      thread_set_state_bit_8000_8004d2d4(4);
      thread_set_state_bit_8000_8004d2d4(3);
    }
  }
  g_result_timer = g_result_timer + -1;
  if (g_result_timer == 0) {
    g_game_paused = 0;
    g_fight_tasks_paused = 0;
    g_fight_finished_flag = 0;
    g_fight_end_type = 0xff;
    thread_set_state_bit_8000_8004d2d4(0xd);
    game_EnterPause();
    thread_Sleep(1);
    game_EnterPause();
    thread_Sleep(1);
    game_ExitPause();
    thread_ClearSuspended(0xd);
    g_battle_scene_active = 0;
    if (g_cfg_vibration == '\x01') {
      call_thread_close_slots_3_4_6_5_7_8_9_0xb_0xc_80073b80();
      thread_Close(0xd);
      fx_StartWipeFromTable();
      g_fight_finished_flag_b = 1;
      pcVar1 = DOA_FN(select_screen_main_loop_800794ac);
    }
    else {
      call_thread_close_slots_3_4_6_5_7_8_9_0xb_0xc_80073b80();
      gpu_ClearFrameBuffers();
      thread_Close(0xd);
      thread_Sleep(1);
      ResetGraph(1);
      gpu_ClearFrameBuffers();
      cd_load_if_not_resident_slot1_8006cb2c();
      pcVar1 = (code *)DOA_P(&g_fight_thread_entry);
    }
    thread_Open(pcVar1,3);
    g_match_active = 1;
  }
}

/* call_thread_close_slots_3_4_6_5_7_8_9_0xb_0xc_80073b80 @0x80073b80 (SLUS, 96 bytes)
 * nine thread_Close calls */
void (call_thread_close_slots_3_4_6_5_7_8_9_0xb_0xc_80073b80)(void)
{
  thread_Close(3);
  thread_Close(4);
  thread_Close(6);
  thread_Close(5);
  thread_Close(7);
  thread_Close(8);
  thread_Close(9);
  thread_Close(0xb);
  thread_Close(0xc);
}

/* call_thread_close_slots_3_4_6_5_7_9_0xb_0xc_80073be0 @0x80073be0 (SLUS, 88 bytes)
 * eight thread_Close calls, no slot 8 */
void (call_thread_close_slots_3_4_6_5_7_9_0xb_0xc_80073be0)(void)
{
  thread_Close(3);
  thread_Close(4);
  thread_Close(6);
  thread_Close(5);
  thread_Close(7);
  thread_Close(9);
  thread_Close(0xb);
  thread_Close(0xc);
}

/* call_thread_close_ten_slots_80073c38 @0x80073c38 (SLUS, 104 bytes)
 * thread_Close on 3,4,6,5,7,8,9,0xb,0xc,0xd */
void (call_thread_close_ten_slots_80073c38)(void)
{
  thread_Close(3);
  thread_Close(4);
  thread_Close(6);
  thread_Close(5);
  thread_Close(7);
  thread_Close(8);
  thread_Close(9);
  thread_Close(0xb);
  thread_Close(0xc);
  thread_Close(0xd);
}

/* task_PauseFightTasks @0x80073ca0 (SLUS, 96 bytes)
 * FUN_8004d2d4 on slots 3,4,6,5,7,0xc, sets g_game_paused */
void (task_PauseFightTasks)(void)
{
  thread_set_state_bit_8000_8004d2d4(3);
  thread_set_state_bit_8000_8004d2d4(4);
  thread_set_state_bit_8000_8004d2d4(6);
  thread_set_state_bit_8000_8004d2d4(5);
  thread_set_state_bit_8000_8004d2d4(7);
  thread_set_state_bit_8000_8004d2d4(0xc);
  g_game_paused = 1;
  g_fight_tasks_paused = 1;
}

/* time_UpdatePlayTime @0x80074018 (SLUS, 196 bytes)
 * converts frames via FUN_8002713c into seconds, accumulates g_play_time_seconds_2f50 */
void (time_UpdatePlayTime)(void)
{
    int32_t iVar1;
    uint32_t uVar2;
    int32_t iVar3;
  iVar1 = stub_8002713c(0xffffffff);
  iVar1 = iVar1 / 0x3c;
  if (iVar1 != g_play_seconds_prev) {
    iVar3 = 1;
    if (g_play_seconds_prev < iVar1) {
      iVar3 = iVar1 - g_play_seconds_prev;
    }
    uVar2 = (uint)g_game_mode;
    g_play_time_seconds_2f50 = g_play_time_seconds_2f50 + iVar3;
    g_play_seconds_prev = iVar1;
    if ((((uVar2 == 2) || (uVar2 - 3 < 2)) || (uVar2 == 7)) || (uVar2 == 5)) {
      g_play_time_frames = g_play_time_frames + iVar3;
    }
  }
}

/* time_ClearMatchTime @0x800740dc (SLUS, 16 bytes)
 * sets g_play_time_frames to zero */
void (time_ClearMatchTime)(void)
{
  g_play_time_frames = 0;
}

/* stat_RecordWin @0x800740ec (SLUS, 224 bytes)
 * adds time and increments per-character win count */
void (stat_RecordWin)(int32_t param_1)
{
    int32_t iVar1;
  iVar1 = g_play_time_frames;
  g_play_time_frames = 0;
  g_total_score = g_total_score + iVar1;
  if (((uint32_t)(g_game_mode - 2) < (uint32_t)(2)) || (g_game_mode == 7)) {
    (&g_win_count_by_char)[tbl_fighter_slot_map[g_player0_header[param_1].hdr.g_player_char_id]] = (&g_win_count_by_char) [tbl_fighter_slot_map[g_player0_header[param_1].hdr.g_player_char_id]] + 1;
  }
  if (((uint32_t)(g_game_mode - 2) < (uint32_t)(2)) && (g_match_frame_counter < 100)) {
    g_match_frame_counter = g_match_frame_counter + 1;
  }
}

/* game_SetPlayerControl @0x800741cc (SLUS, 356 bytes)
 * picks cpu or human control from pad buttons, g_title_fight_flag_a, 91, 10 */
void (game_SetPlayerControl)(int32_t param_1)
{
    uint16_t uVar1;
  if (g_battle_active_flag != '\0') {
    return;
  }
  switch(g_game_mode) {
  case 2:
  case 4:
  case 9:
    uVar1 = (&g_pad_held_p1)[param_1 * 4];
    if (((((uVar1 & 8) != 0) || ((uVar1 & 2) != 0)) || ((uVar1 & 4) != 0)) || ((uVar1 & 1) != 0)) {
      g_title_fight_flag_a = 1;
      g_title_fight_flag_b = 1;
      g_player_control_mode = 2;
      return;
    }
    g_player_control_mode = g_opt_player_control;
    if (g_opt_player_control == '\x02') {
      g_title_fight_flag_a = 1;
      g_title_fight_flag_b = 1;
      return;
    }
    break;
  case 3:
  case 5:
  case 6:
    uVar1 = (&g_pad_held_p1)[param_1 * 4];
    if ((uVar1 & 8) != 0) {
      g_title_fight_flag_a = 1;
      g_title_fight_flag_b = 1;
      g_player_control_mode = 2;
      return;
    }
    if ((uVar1 & 2) != 0) {
      g_title_fight_flag_a = 1;
      g_title_fight_flag_b = 1;
      g_player_control_mode = 2;
      return;
    }
    if ((uVar1 & 4) != 0) {
      g_title_fight_flag_a = 1;
      g_title_fight_flag_b = 1;
      g_player_control_mode = 2;
      return;
    }
    if ((uVar1 & 1) != 0) {
      g_title_fight_flag_a = 1;
      g_title_fight_flag_b = 1;
      g_player_control_mode = 2;
      return;
    }
    if (g_opt_player_control == '\x02') {
      g_title_fight_flag_a = 1;
      g_title_fight_flag_b = 1;
      g_player_control_mode = 2;
      return;
    }
    g_player_control_mode = '\x01';
    break;
  case 7:
    g_player_control_mode = '\0';
    break;
  default:
    goto switchD_8007420c_caseD_8;
  }
  g_title_fight_flag_a = 0;
  g_title_fight_flag_b = 0;
switchD_8007420c_caseD_8:
}

/* game_ModeInitLoop @0x80074330 (SLUS, 596 bytes)
 * team battle init and loop, clears 11 by 11 table */
void (game_ModeInitLoop)(void)
{
    uint8_t cVar1;
    int16_t * puVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t iVar5;
    uint8_t * puVar6;
    int32_t iVar7;
  iVar7 = 0;
  puVar6 = &g_versus_stats_table;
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
  g_game_paused = 0;
  g_mode_init_flag_c = 0;
  g_mode_state_ded8 = 0;
  g_fight_finished_flag_b = 0;
  g_mode_reset_flag = 0;
  g_game_mode_type = 4;
  g_sfx_master_volume = g_opt_sfx_volume;
  g_cd_music_volume = g_cfg_music_volume;
  do {
    iVar5 = 0;
    iVar4 = 0;
    do {
      iVar3 = 10;
      puVar2 = (undefined2 *)DOA_P((puVar6 + iVar4 + 0x14));
      do {
        *puVar2 = 0;
        cVar1 = g_player0_active_flag;
        iVar3 = iVar3 + -1;
        puVar2 = puVar2 + -1;
      } while (-1 < iVar3);
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x16;
    } while (iVar5 < 0xb);
    iVar7 = iVar7 + 1;
    puVar6 = puVar6 + 0xf2;
  } while (iVar7 < 2);
  g_team_mode_flag = 1;
  g_player0_active_flag = 0;
  g_player1_active_flag = 0;
  game_reset_close_threads_open_800745a0(1);
  game_SetPlayerControl((uint)(cVar1 == '\0'));
  g_fade_color_r = 0xff;
  g_fade_color_g = 0;
  g_fade_color_b = 0;
  g_prev_char_p1 = 0xff;
  g_prev_char_team_a = 0xff;
  g_prev_costume_p1 = 0xff;
  g_prev_char_team_b = 0xff;
  do {
    while( true ) {
      while( true ) {
        thread_Sleep(1);
        if (g_battle_scene_active != 1) break;
        post_match_record_close_threads_run_result_800746ec();
      }
      if (1 < g_battle_scene_active) break;
      if (g_battle_scene_active == 0) {
        game_StatePrefight();
      }
    }
    if (g_battle_scene_active == 5) {
      thread_ExitSelf();
    }
  } while( true );
}

/* game_reset_close_threads_open_800745a0 @0x800745a0 (SLUS, 332 bytes)
 * resets flags, closes 9 threads, opens ranking_ScreenMain or fight entry; sets g_return_title_flag */
void (game_reset_close_threads_open_800745a0)(uint8_t param_1)
{
    code * pcVar1;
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
  if (param_1 != '\0') {
    gpu_ClearFrameBuffers();
  }
  if ((g_cfg_vibration == 0x01) && (param_1 == '\0')) {
    pcVar1 = DOA_FN(select_screen_main_loop_800794ac);
  }
  else {
    cd_load_if_not_resident_slot1_8006cb2c();
    pcVar1 = (code *)DOA_P(&g_fight_thread_entry);
  }
  thread_Open(pcVar1,3);
  g_continue_count = 0;
  g_return_title_flag = 1;
  g_play_time_hours = 0;
  g_play_time_minutes = 0;
  g_play_time_seconds = 0;
  g_match_frame_counter = 0;
  g_match_active = 1;
}

/* stat_RecordMatchup @0x8007493c (SLUS, 248 bytes) */
void (stat_RecordMatchup)(void)
{
    uint8_t bVar1;
    uint8_t bVar2;
    uint32_t uVar3;
  uVar3 = (uint)(g_ranking_player_index != '\0');
  bVar1 = tbl_fighter_slot_map[g_player0_header[uVar3].hdr.g_player_char_id];
  bVar2 = tbl_fighter_slot_map [g_player0_header[g_ranking_player_index == '\0'].hdr.g_player_char_id];
  *(short *)DOA_P((&g_versus_stats_table + (uint)bVar2 * 2 + (uint)bVar1 * 0x16 + uVar3 * 0xf2)) = *(short *)DOA_P((&g_versus_stats_table + (uint)bVar2 * 2 + (uint)bVar1 * 0x16 + uVar3 * 0xf2)) + 1;
  (&g_versus_matchup_wins)[(uint)bVar1 * 0xb + (uint)bVar2] = (&g_versus_matchup_wins)[(uint)bVar1 * 0xb + (uint)bVar2] + 1;
}

/* game_state_match_end_update_80074cc8 @0x80074cc8 (SLUS, 988 bytes)
 * g_battle_done_flag/match_type handling; survival not shown in body */
void (game_state_match_end_update_80074cc8)(void)
{
    bool bVar1;
    int32_t uVar2;
  bVar1 = false;
  if (g_battle_done_flag == '\x01') {
    g_battle_done_flag = '\0';
    g_player0_header[0].hdr.g_player_round_wins = 0;
    g_player0_header[1].hdr.g_player_round_wins = 0;
    g_battle_active_flag = 0;
    if (g_fight_end_flag == '\x01') {
      g_fight_end_flag = '\0';
      ranking_ShowEntryScreenB();
      g_battle_scene_active = 3;
      g_result_wait_flag = 1;
      g_result_timer_reload = 0xf0;
      thread_Close(3);
      thread_Close(4);
      thread_Close(6);
      thread_Close(5);
      uVar2 = 7;
    }
    else {
      g_bgm_volume_l = 12000;
      g_bgm_volume_r = 12000;
      g_title_fight_flag_a = 0;
      g_title_fight_flag_b = 0;
      g_battle_scene_active = 5;
      g_mode_result_flag = 0;
      thread_Close(3);
      thread_Close(4);
      thread_Close(6);
      thread_Close(5);
      thread_Close(7);
      uVar2 = 8;
    }
    thread_Close(uVar2);
    thread_Close(9);
    thread_Close(0xb);
    thread_Close(0xc);
  }
  else if (g_match_type != '\x03') {
    if (g_match_type == '\x02') {
      if (g_player0_header[0].hdr.g_player_ctrl_type == 1) {
        if (g_player0_active_flag == '\x01') {
          g_total_score = g_total_score + g_play_time_frames;
          g_player0_active_flag = '\0';
          g_match_type = '\0';
          g_continue_state = 0;
          bVar1 = true;
          if (((uint32_t)(g_game_mode - 2) < (uint32_t)(2)) || (g_game_mode == 7)) {
            (&g_win_count_by_char)[tbl_fighter_slot_map[g_player0_header[0].hdr.g_player_char_id]] = (&g_win_count_by_char) [tbl_fighter_slot_map[g_player0_header[0].hdr.g_player_char_id]] + 1;
          }
          if (((uint32_t)(g_game_mode - 2) < (uint32_t)(2)) && (g_match_frame_counter < 100)) {
            g_match_frame_counter = g_match_frame_counter + 1;
          }
          g_play_time_frames = 0;
          g_fight_phase_flag = 0;
          g_state_init_flag_a = 1;
        }
      }
      else if (g_player1_active_flag == '\x01') {
        g_total_score = g_total_score + g_play_time_frames;
        g_player1_active_flag = '\0';
        g_match_type = '\0';
        g_continue_state = 0;
        bVar1 = true;
        if (((uint32_t)(g_game_mode - 2) < (uint32_t)(2)) || (g_game_mode == 7)) {
          (&g_win_count_by_char)[tbl_fighter_slot_map[g_player0_header[1].hdr.g_player_char_id]] = (&g_win_count_by_char) [tbl_fighter_slot_map[g_player0_header[1].hdr.g_player_char_id]] + 1;
        }
        if (((uint32_t)(g_game_mode - 2) < (uint32_t)(2)) && (g_match_frame_counter < 100)) {
          g_match_frame_counter = g_match_frame_counter + 1;
        }
        g_play_time_frames = 0;
        g_fight_phase_flag = 0;
        g_state_init_flag_b = 1;
      }
      if (bVar1) {
        g_player0_header[0].hdr.g_player_round_wins = 0;
        g_player0_header[1].hdr.g_player_round_wins = 0;
        g_prefight_flag = 0;
        g_match_start_flag = 0;
        g_battle_scene_active = 1;
      }
    }
    else {
      g_battle_active_flag = 0;
      g_match_type = '\0';
    }
  }
}

/* game_init_loop_dispatch_state_800750a4 @0x800750a4 (SLUS, 456 bytes)
 * init many globals then loops on g_battle_scene_active; B not shown */
void (game_init_loop_dispatch_state_800750a4)(int32_t param_1, int32_t param_2, int32_t param_3, int16_t param_4)
{
    int32_t uVar1;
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
    while( true ) {
      while( true ) {
        uVar1 = 1;
        thread_Sleep(1);
        if (g_battle_scene_active != 1) break;
        if (g_match_type == '\x02') {
          game_CheckContinueInput();
        }
        option_ScreenUpdate(uVar1,param_2,param_3,param_4);
        game_fight_end_update_scores_80075284();
      }
      if (1 < g_battle_scene_active) break;
      if (g_battle_scene_active == 0) {
        game_StatePrefight();
      }
    }
    if (g_battle_scene_active == 2) {
      game_StateMatchStart();
    }
    else if (g_battle_scene_active == 5) {
      thread_ExitSelf();
    }
  } while( true );
}

/* game_fight_end_update_scores_80075284 @0x80075284 (SLUS, 932 bytes)
 * updates g_total_score, win counts, scene state; B not shown */
void (game_fight_end_update_scores_80075284)(void)
{
    bool bVar1;
  bVar1 = false;
  if (g_battle_done_flag == '\x01') {
    g_battle_done_flag = '\0';
    g_player0_header[0].hdr.g_player_round_wins = 0;
    g_player0_header[1].hdr.g_player_round_wins = 0;
    g_battle_active_flag = 0;
    if (g_fight_end_flag == '\x01') {
      g_fight_end_flag = '\0';
    }
    g_bgm_volume_r = 12000;
    g_bgm_volume_l = 12000;
    g_title_fight_flag_a = 0;
    g_title_fight_flag_b = 0;
    g_battle_scene_active = 5;
    g_mode_result_flag = 0;
    thread_Close(3);
    thread_Close(4);
    thread_Close(6);
    thread_Close(5);
    thread_Close(7);
    thread_Close(8);
    thread_Close(9);
    thread_Close(0xb);
    thread_Close(0xc);
  }
  else if (g_match_type != '\x03') {
    if (g_match_type == '\x02') {
      if (g_player0_header[0].hdr.g_player_ctrl_type == 1) {
        if (g_player0_active_flag == '\x01') {
          g_total_score = g_total_score + g_play_time_frames;
          g_player0_active_flag = '\0';
          g_match_type = '\0';
          g_continue_state = 0;
          bVar1 = true;
          if (((uint32_t)(g_game_mode - 2) < (uint32_t)(2)) || (g_game_mode == 7)) {
            (&g_win_count_by_char)[tbl_fighter_slot_map[g_player0_header[0].hdr.g_player_char_id]] = (&g_win_count_by_char) [tbl_fighter_slot_map[g_player0_header[0].hdr.g_player_char_id]] + 1;
          }
          if (((uint32_t)(g_game_mode - 2) < (uint32_t)(2)) && (g_match_frame_counter < 100)) {
            g_match_frame_counter = g_match_frame_counter + 1;
          }
          g_play_time_frames = 0;
          g_fight_phase_flag = 0;
          g_state_init_flag_a = 1;
        }
      }
      else if (g_player1_active_flag == '\x01') {
        g_total_score = g_total_score + g_play_time_frames;
        g_player1_active_flag = '\0';
        g_match_type = '\0';
        g_continue_state = 0;
        bVar1 = true;
        if (((uint32_t)(g_game_mode - 2) < (uint32_t)(2)) || (g_game_mode == 7)) {
          (&g_win_count_by_char)[tbl_fighter_slot_map[g_player0_header[1].hdr.g_player_char_id]] = (&g_win_count_by_char) [tbl_fighter_slot_map[g_player0_header[1].hdr.g_player_char_id]] + 1;
        }
        if (((uint32_t)(g_game_mode - 2) < (uint32_t)(2)) && (g_match_frame_counter < 100)) {
          g_match_frame_counter = g_match_frame_counter + 1;
        }
        g_play_time_frames = 0;
        g_fight_phase_flag = 0;
        g_state_init_flag_b = 1;
      }
      if (bVar1) {
        g_player0_header[0].hdr.g_player_round_wins = 0;
        g_player0_header[1].hdr.g_player_round_wins = 0;
        g_prefight_flag = 0;
        g_match_start_flag = 0;
        g_battle_scene_active = 1;
      }
    }
    else {
      g_battle_active_flag = 0;
      g_match_type = '\0';
    }
  }
}

/* game_ModeLoopC @0x80075628 (SLUS, 464 bytes)
 * loop calling FUN_80075808 */
void (game_ModeLoopC)(void)
{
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
    while( true ) {
      while( true ) {
        thread_Sleep(1);
        game_CheckContinueInput();
        if (g_battle_scene_active != 1) break;
        if ((g_result_timer != 0) || (close_threads_then_name_entry_80075808(), g_result_timer != 0) ) {
          game_FinishFight();
        }
      }
      if (1 < g_battle_scene_active) break;
      if (g_battle_scene_active == 0) {
        game_StatePrefight();
      }
    }
    if (g_battle_scene_active == 2) {
      game_StateMatchStart();
    }
    else if (g_battle_scene_active == 5) {
      thread_ExitSelf();
    }
  } while( true );
}

/* close_threads_then_name_entry_80075808 @0x80075808 (SLUS, 168 bytes) */
void (close_threads_then_name_entry_80075808)(void)
{
  if (g_battle_done_flag == '\x01') {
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
    ranking_pad_wait_start_match_800758b0();
  }
}
