/* menu: readable C for the tested menu functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "menu.h"

/* menu_InitDefaultOptions @0x8006b830 (SLUS, 772 bytes)
 * sets default option values, volumes, button configs, time limits and records tables */
void (menu_InitDefaultOptions)(void)
{
    int32_t uVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
  menu_InitDefaultTables();
  g_cfg_save_opt_cca = 1;
  g_cfg_cpu_match = 1;
  g_cfg_handicap_p1 = 2;
  g_cfg_handicap_p2 = 2;
  g_cfg_after_fight_opt = 1;
  g_cfg_continues = 1;
  g_cfg_rounds = 2;
  g_cfg_vibration = 1;
  g_cfg_cloth_physics = 1;
  g_cfg_lighting = 1;
  g_cfg_save_opt_cd7 = 0;
  g_opt_menu_cursor_cfg = 0xff;
  g_cfg_audio_mode = 0;
  uVar1 = shift_left_4_clamp_to_0x7f_at_0x80_field_80070888(4);
  g_cfg_music_volume = (undefined1)uVar1;
  uVar1 = shift_left_4_clamp_to_0x7f_at_0x80_field_80070888(4);
  iVar4 = 0;
  g_opt_sfx_volume = (undefined1)uVar1;
  g_opt_extra_cfg_a = 0;
  g_opt_player_control = 1;
  g_opt_fight_mode_param = 2;
  g_opt_round_setting = 1;
  g_opt_extra_cfg_e = 0;
  g_cfg_handicap_on_p1 = 1;
  g_cfg_handicap_on_p2 = 1;
  g_cfg_extra_mode = 0;
  g_opt_memcard_flag = 0;
  g_cfg_roster_page_a = 0;
  g_cfg_roster_page_b = 0;
  g_opt_unlock_flags_a = 0;
  g_opt_unlock_flags_b = 0;
  iVar3 = 0;
  do {
    iVar3 = iVar3 >> 0x10;
    iVar4 = iVar4 + 1;
    (&g_costume_count_by_char)[iVar3] = (&tbl_option_default_values)[iVar3];
    (&g_option_action_flags)[iVar3] = 0;
    (&g_voice_set_flags)[iVar3] = 0;
    iVar3 = iVar4 * 0x10000;
  } while (iVar4 * 0x10000 >> 0x10 < 0xb);
  iVar3 = 0;
  iVar4 = 0;
  do {
    iVar3 = iVar3 + 1;
    (&g_opt_saved_array)[iVar4 >> 0x10] = (&tbl_option_default_values_b)[iVar4 >> 0x10];
    iVar4 = iVar3 * 0x10000;
  } while (iVar3 * 0x10000 >> 0x10 < 0xb);
  iVar4 = 0;
  do {
    pad_ResetButtonConfig((int)(short)iVar4);
    iVar4 = iVar4 + 1;
  } while (iVar4 * 0x10000 >> 0x10 < 2);
  iVar3 = 0;
  iVar4 = 0;
  do {
    iVar4 = iVar4 >> 0x10;
    if (iVar4 == 10) {
      g_default_time_limit_a = 36000;
      g_default_time_limit_b = 36000;
    }
    else {
      iVar2 = (iVar4 + 1) * 0xe10;
      (&g_time_attack_char_times)[iVar4] = iVar2;
      (&g_time_attack_default_array)[iVar4] = iVar2;
    }
    *(undefined4 *)DOA_P(((int)&g_win_count_by_char + ((iVar3 << 0x10) >> 0xe))) = 0;
    iVar3 = iVar3 + 1;
    iVar4 = iVar3 * 0x10000;
  } while (iVar3 * 0x10000 >> 0x10 < 0xb);
  iVar4 = 0;
  do {
    iVar2 = 0;
    iVar3 = 0;
    do {
      *(undefined4 *)DOA_P(((int)&g_versus_matchup_wins + (iVar3 >> 0xe) + (short)iVar4 * 0x2c)) = 0;
      iVar2 = iVar2 + 1;
      iVar3 = iVar2 * 0x10000;
    } while (iVar2 * 0x10000 >> 0x10 < 0xb);
    iVar4 = iVar4 + 1;
  } while (iVar4 * 0x10000 >> 0x10 < 0xb);
}

/* menu_ApplyAudioSettings @0x8006bb34 (SLUS, 112 bytes)
 * applies stereo or mono mode and CD volume from options */
void (menu_ApplyAudioSettings)(void)
{
  if (g_cfg_audio_mode == '\0') {
    sound_SetCdVolumeA();
  }
  else {
    sound_SetCdVolumeB();
  }
  g_cd_music_volume = g_cfg_music_volume;
  snd_SetSerialVolume(0,(short)g_cfg_music_volume,(short)g_cfg_music_volume);
  g_sfx_master_volume = g_opt_sfx_volume;
}

/* set_busy_read_file_upload_tim_drawsync_8006bba4 @0x8006bba4 (SLUS, 80 bytes)
 * g_mcard_busy=1, cd_FadeAndReadFile(7,0x8012d000), tim_UploadChain, DrawSync(0), busy=0 */
void (set_busy_read_file_upload_tim_drawsync_8006bba4)(void)
{
  g_mcard_busy = 1;
  cd_FadeAndReadFile(7,&g_team_battle_buf_a);
  loop_tim_blocks_id_0x10_loadimage_8003685c(&g_team_battle_buf_a);
  DrawSync(0);
  g_mcard_busy = 0;
}

/* menu_InitState @0x8006bbf4 (SLUS, 144 bytes)
 * resets colors and mode state, registers menu task with priority 2 */
void (menu_InitState)(uint8_t param_1)
{
  g_stage_anim_tex_id = 0xff;
  g_clear_color_b0 = 0;
  g_clear_color_g0 = 0;
  g_clear_color_r0 = 0;
  g_clear_color_b1 = 0;
  g_clear_color_g1 = 0;
  g_clear_color_r1 = 0;
  g_game_mode = 0;
  g_menu_enable_flag = 1;
  g_menu_state = param_1;
  thread_Open(DOA_FN(title_ModeLoop),2);
  g_screen_clear_enable = 0;
  g_fade_state = 0;
}

/* menu_InitDefaultTables @0x8006d3e4 (SLUS, 584 bytes)
 * copies default record tables from ROM data into work RAM */
void (menu_InitDefaultTables)(void)
{
    uint8_t uVar1;
    uint8_t uVar2;
    uint8_t uVar3;
    int32_t uVar4;
    int32_t iVar5;
    int32_t * puVar6;
    int32_t * puVar7;
  iVar5 = 0;
  puVar7 = &g_time_attack_best_a;
  puVar6 = &tbl_menu_default_f;
  do {
    uVar4 = puVar6[1];
    *puVar7 = *puVar6;
    puVar7[1] = uVar4;
    puVar7 = puVar7 + 2;
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 2;
  } while (iVar5 < 10);
  iVar5 = 0;
  puVar7 = &g_time_attack_best_c;
  puVar6 = &tbl_menu_default_g;
  do {
    uVar4 = puVar6[1];
    *puVar7 = *puVar6;
    puVar7[1] = uVar4;
    puVar7 = puVar7 + 2;
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 2;
  } while (iVar5 < 10);
  iVar5 = 0;
  puVar7 = &g_survival_score_rank_a;
  puVar6 = &tbl_menu_default_h;
  do {
    uVar4 = puVar6[1];
    *puVar7 = *puVar6;
    puVar7[1] = uVar4;
    puVar7 = puVar7 + 2;
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 2;
  } while (iVar5 < 10);
  iVar5 = 0;
  puVar7 = &g_survival_score_rank_b;
  puVar6 = &tbl_menu_default_i;
  do {
    uVar4 = puVar6[1];
    *puVar7 = *puVar6;
    puVar7[1] = uVar4;
    puVar7 = puVar7 + 2;
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 2;
  } while (iVar5 < 10);
  iVar5 = 0;
  puVar7 = &g_time_attack_best_b;
  puVar6 = &tbl_menu_default_d;
  do {
    uVar4 = puVar6[1];
    *puVar7 = *puVar6;
    puVar7[1] = uVar4;
    puVar7 = puVar7 + 2;
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 2;
  } while (iVar5 < 0xb);
  iVar5 = 0;
  puVar7 = &g_time_attack_best_d;
  puVar6 = &tbl_menu_default_e;
  do {
    uVar4 = puVar6[1];
    *puVar7 = *puVar6;
    puVar7[1] = uVar4;
    puVar7 = puVar7 + 2;
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 2;
  } while (iVar5 < 0xb);
  iVar5 = 0;
  puVar7 = &g_kumite_record_a;
  puVar6 = &tbl_menu_default_a;
  do {
    uVar1 = *(undefined1 *)DOA_P((puVar6 + 1));
    uVar2 = *(undefined1 *)DOA_P(((int)puVar6 + 5));
    uVar3 = *(undefined1 *)DOA_P(((int)puVar6 + 6));
    *puVar7 = *puVar6;
    *(undefined1 *)DOA_P((puVar7 + 1)) = uVar1;
    *(undefined1 *)DOA_P(((int)puVar7 + 5)) = uVar2;
    *(undefined1 *)DOA_P(((int)puVar7 + 6)) = uVar3;
    puVar7 = (undefined4 *)DOA_P(((int)puVar7 + 7));
    iVar5 = iVar5 + 1;
    puVar6 = (undefined4 *)DOA_P(((int)puVar6 + 7));
  } while (iVar5 < 3);
  iVar5 = 0;
  puVar7 = &g_kumite_record_b;
  puVar6 = &tbl_menu_default_b;
  do {
    uVar1 = *(undefined1 *)DOA_P((puVar6 + 1));
    uVar2 = *(undefined1 *)DOA_P(((int)puVar6 + 5));
    uVar3 = *(undefined1 *)DOA_P(((int)puVar6 + 6));
    *puVar7 = *puVar6;
    *(undefined1 *)DOA_P((puVar7 + 1)) = uVar1;
    *(undefined1 *)DOA_P(((int)puVar7 + 5)) = uVar2;
    *(undefined1 *)DOA_P(((int)puVar7 + 6)) = uVar3;
    puVar7 = (undefined4 *)DOA_P(((int)puVar7 + 7));
    iVar5 = iVar5 + 1;
    puVar6 = (undefined4 *)DOA_P(((int)puVar6 + 7));
  } while (iVar5 < 3);
  iVar5 = 0;
  puVar7 = &g_kumite_record_c;
  puVar6 = &tbl_menu_default_c;
  do {
    uVar1 = *(undefined1 *)DOA_P((puVar6 + 1));
    uVar2 = *(undefined1 *)DOA_P(((int)puVar6 + 5));
    uVar3 = *(undefined1 *)DOA_P(((int)puVar6 + 6));
    *puVar7 = *puVar6;
    *(undefined1 *)DOA_P((puVar7 + 1)) = uVar1;
    *(undefined1 *)DOA_P(((int)puVar7 + 5)) = uVar2;
    *(undefined1 *)DOA_P(((int)puVar7 + 6)) = uVar3;
    puVar7 = (undefined4 *)DOA_P(((int)puVar7 + 7));
    iVar5 = iVar5 + 1;
    puVar6 = (undefined4 *)DOA_P(((int)puVar6 + 7));
  } while (iVar5 < 3);
}

/* call_thread_sleep_1_then_gs_graph_offset_swap_calls_8006d62c @0x8006d62c (SLUS, 92 bytes)
 * thread_Sleep(1), gs_SetGraphParams(0x200,0x1e0,5,0,0), gs_SwapBuffers */
void (call_thread_sleep_1_then_gs_graph_offset_swap_calls_8006d62c)(void)
{
  thread_Sleep(1);
  gs_SetGraphParams(0x200,0x1e0,5,0,0);
  store_four_args_to_gs_buf_origin_globals_zero_if_flag_8001d29c(0,0,0,0);
  gs_SetCenterOffset();
  gs_FlipDisplayBuffer();
}

/* stage_UpdateAnimatedTextures @0x8006d688 (SLUS, 600 bytes)
 * steps frame counters and uploads texture animation rects each frame */
void (stage_UpdateAnimatedTextures)(void)
{
    uint8_t cVar1;
    uint8_t bVar2;
    uint16_t uVar3;
    int32_t iVar4;
    int32_t iVar5;
    int32_t iVar6;
    uint32_t uVar7;
    int32_t iVar8;
    uint8_t bVar9;
  if (((g_game_paused == '\0') && (g_stage_anim_tex_id != 0xff)) && (bVar9 = 0, tbl_stage_anim_tex_enable[g_stage_anim_tex_id] != 0)) {
    uVar7 = 0;
    do {
      cVar1 = (&tbl_stage_anim_tex_frame_a)[uVar7];
      (&tbl_stage_anim_tex_frame_a)[uVar7] = cVar1 + 1U;
      if (tbl_stage_anim_tex_frames_b[g_stage_anim_tex_id + uVar7] < (byte)(cVar1 + 1U)) {
        cVar1 = (&tbl_stage_anim_tex_frame_b)[uVar7];
        (&tbl_stage_anim_tex_frame_a)[uVar7] = 0;
        (&tbl_stage_anim_tex_frame_b)[uVar7] = cVar1 + 1U;
        if (tbl_stage_anim_tex_frames[g_stage_anim_tex_id + uVar7] <= (byte)(cVar1 + 1U)) {
          (&tbl_stage_anim_tex_frame_b)[uVar7] = 0;
        }
        iVar4 = g_gfx_draw_buffer_idx;
        iVar8 = uVar7 * 0x18 + -0x7ff71ab8;
        iVar5 = g_gfx_draw_buffer_idx * 0xc0;
        iVar6 = g_stage_anim_tex_id + uVar7;
        buf_stage_anim_tex_rect_x[uVar7 + g_gfx_draw_buffer_idx * 8].x = tbl_stage_anim_tex_b[iVar6] ;
        bVar2 = tbl_stage_anim_tex_seq [(uint)(byte)(&tbl_stage_anim_tex_frame_b)[uVar7] + iVar6 * 0x1e];
        uVar3 = tbl_stage_anim_tex_vram[iVar6];
        buf_stage_anim_tex_rect_x[uVar7 + iVar4 * 8].w = 0x10;
        buf_stage_anim_tex_rect_x[uVar7 + iVar4 * 8].h = 1;
        buf_stage_anim_tex_rect_x[uVar7 + iVar4 * 8].y = uVar3 + bVar2;
        gpu_BuildImageBlockCmd (iVar5 + iVar8,buf_stage_anim_tex_rect_x + uVar7 + iVar4 * 8, (uint)tbl_stage_anim_tex_c[iVar6].c,(uint)tbl_stage_anim_tex_c[iVar6].d);
        AddPrim(*(undefined4 *)DOA_P((&g_ot_head_ptrs + g_gfx_draw_buffer_idx * 0x14)), g_gfx_draw_buffer_idx * 0xc0 + iVar8);
      }
      bVar9 = bVar9 + 1;
      uVar7 = (uint)bVar9;
    } while (bVar9 < tbl_stage_anim_tex_enable[g_stage_anim_tex_id]);
  }
}

/* pick_index_by_char_and_opponent_8006d8e0 @0x8006d8e0 (SLUS, 1272 bytes)
 * switch on g_player_char_id sets param_4 by opponent char and g_voice_set_flags; no voice load visible */
void (pick_index_by_char_and_opponent_8006d8e0)(uint32_t param_1, int32_t param_2, int32_t param_3, int16_t param_4)
{
    uint8_t bVar1;
  switch(g_player0_header[param_1 & 0xff].hdr.g_player_char_id) {
  case 0:
    param_4 = 9;
    if ((&g_voice_set_flags)[tbl_fighter_slot_map[0]] == '\0') {
      param_4 = 8;
    }
    break;
  case 1:
    if ((&g_voice_set_flags)[tbl_fighter_slot_map[1]] == '\0') {
      param_4 = 0x10;
      if (g_player0_header[(param_1 ^ 1) & 0xff].hdr.g_player_char_id == 9) {
        param_4 = 0x11;
      }
    }
    else {
      param_4 = 0x12;
    }
    break;
  case 2:
    if ((&g_voice_set_flags)[tbl_fighter_slot_map[2]] == '\0') {
      param_4 = 0xc;
      if (g_player0_header[(param_1 ^ 1) & 0xff].hdr.g_player_char_id == 0xc) {
        param_4 = 0xd;
      }
    }
    else {
      param_4 = 0xe;
      if (g_player0_header[(param_1 ^ 1) & 0xff].hdr.g_player_char_id == 0xc) {
        param_4 = 0xf;
      }
    }
    break;
  case 4:
    param_4 = 0xb;
    if ((&g_voice_set_flags)[tbl_fighter_slot_map[4]] == '\0') {
      param_4 = 10;
    }
    break;
  case 5:
    if ((&g_voice_set_flags)[tbl_fighter_slot_map[5]] == '\0') {
      bVar1 = g_player0_header[(param_1 ^ 1) & 0xff].hdr.g_player_char_id;
      if ((bVar1 == 4) || (bVar1 == 0xd)) {
        param_4 = 0x1a;
      }
      else if (bVar1 == 0xb) {
        param_4 = 0x1c;
      }
      else {
        param_4 = 0x1b;
        if (g_continue_count < 6) {
          param_4 = 0x19;
        }
      }
    }
    else {
      bVar1 = g_player0_header[(param_1 ^ 1) & 0xff].hdr.g_player_char_id;
      if ((bVar1 == 4) || (bVar1 == 0xd)) {
        param_4 = 0x1e;
      }
      else {
        param_4 = 0x1d;
        if (bVar1 == 0xb) {
          param_4 = 0x1f;
        }
      }
    }
    break;
  case 6:
    param_4 = 0x16;
    if ((&g_voice_set_flags)[tbl_fighter_slot_map[6]] == '\0') {
      param_4 = 0x15;
    }
    break;
  case 8:
    param_4 = 0x14;
    if ((&g_voice_set_flags)[tbl_fighter_slot_map[8]] == '\0') {
      param_4 = 0x13;
    }
    break;
  case 9:
    if ((&g_voice_set_flags)[tbl_fighter_slot_map[9]] == '\0') {
      param_4 = 0x20;
      if (g_player0_header[(param_1 ^ 1) & 0xff].hdr.g_player_char_id == 1) {
        param_4 = 0x21;
      }
    }
    else {
      param_4 = 0x22;
      if (g_player0_header[(param_1 ^ 1) & 0xff].hdr.g_player_char_id == 1) {
        param_4 = 0x23;
      }
    }
    break;
  case 0xb:
    param_4 = 0x18;
    if ((&g_voice_set_flags)[tbl_fighter_slot_map[0xb]] == '\0') {
      param_4 = 0x17;
    }
    break;
  case 0xc:
    if ((&g_voice_set_flags)[tbl_fighter_slot_map[0xc]] == '\0') {
      param_4 = 4;
      if (g_player0_header[(param_1 ^ 1) & 0xff].hdr.g_player_char_id == 2) {
        param_4 = 5;
      }
    }
    else {
      param_4 = 6;
      if (g_player0_header[(param_1 ^ 1) & 0xff].hdr.g_player_char_id == 2) {
        param_4 = 7;
      }
    }
    break;
  case 0xd:
    if ((&g_voice_set_flags)[tbl_fighter_slot_map[0xd]] == '\0') {
      bVar1 = g_player0_header[(param_1 ^ 1) & 0xff].hdr.g_player_char_id;
      if (bVar1 == 5) {
        param_4 = 0x25;
      }
      else {
        param_4 = 0x24;
        if (bVar1 == 0xb) {
          param_4 = 0x26;
        }
      }
    }
    else {
      bVar1 = g_player0_header[(param_1 ^ 1) & 0xff].hdr.g_player_char_id;
      if (bVar1 == 5) {
        param_4 = 0x28;
      }
      else {
        param_4 = 0x27;
        if (bVar1 == 0xb) {
          param_4 = 0x29;
        }
      }
    }
  }
  if ((int)param_4 != *(int *)DOA_P((&tbl_snd_vab_ids + (param_1 & 0xff) * 2))) {
    snd_LoadVab((int)param_4,(param_1 & 0xff) + 2,param_2);
  }
}

/* menu_UpdateCursor @0x80071b60 (SLUS, 360 bytes)
 * up/down pad bits 0x1000 and 0x4000 move cursor, plays sound 0x23 */
void (menu_UpdateCursor)(uint16_t * param_1)
{
    uint16_t uVar1;
    bool bVar2;
    int16_t sVar3;
    uint32_t uVar4;
    uint16_t uVar5;
    uint16_t uVar6;
    uint16_t uVar7;
  uVar4 = (uint)(short)param_1[1];
  uVar6 = *param_1;
  uVar1 = param_1[2];
  if (0 < (int)uVar4) {
    uVar4 = uVar4 - 1;
  }
  uVar7 = (ushort)uVar4;
  if (g_title_menu_cursor_delay < 1) {
    sVar3 = g_title_menu_cursor_delay + 2;
    if (-1 < g_title_menu_cursor_delay) goto LAB_80071bc0;
  }
  else {
    sVar3 = g_title_menu_cursor_delay + -2;
  }
  g_title_menu_cursor_delay = sVar3;
LAB_80071bc0:
  uVar5 = g_pad_press_p1 | g_pad_press_p2;
  if ((uVar5 & 0x5000) == 0) {
    if (((uVar4 & 0xffff) == 0) && (uVar5 = g_pad_held_p1 | g_pad_held_p2, (uVar5 & 0x5000) != 0)) {
      uVar7 = 5;
    }
  }
  else {
    uVar7 = 0x10;
  }
  if (g_title_menu_cursor_delay == 0) {
    if ((uVar5 & 0x1000) == 0) {
      if ((uVar5 & 0x4000) != 0) {
        sound_PlaySfx(0,0x23);
        bVar2 = (short)uVar1 <= (short)uVar6;
        uVar6 = uVar6 + 1;
        if (bVar2) {
          uVar6 = 0;
        }
        g_title_menu_cursor_delay = -4;
      }
    }
    else {
      sound_PlaySfx(0,0x23);
      uVar4 = (uint)uVar6;
      uVar6 = uVar6 - 1;
      if ((int)(uVar4 << 0x10) < 1) {
        uVar6 = uVar1;
      }
      g_title_menu_cursor_delay = 4;
    }
  }
  *param_1 = uVar6;
  param_1[1] = uVar7;
}
