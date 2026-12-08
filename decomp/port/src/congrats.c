/* congrats: readable C for the tested congrats functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "congrats.h"

/* congrats_find_record_rank_by_mode_801e91f8 @0x801e91f8 (OV03, 28 bytes)
 * mode 5 survival / mode 3 time attack / kumite: finds insert rank (<10) for the new record */
void (congrats_find_record_rank_by_mode_801e91f8)(int32_t param_1, int32_t param_2, int32_t * param_3)
{
    uint32_t * puVar1;
    int32_t * puVar2;
  if (g_game_mode == 5) {
    puVar1 = &g_survival_score_rank_b;
    DAT_801ec518 = 0;
    if ((&g_title_fight_flag_a)[g_orbit_fighter_index] == '\0') {
      puVar1 = &g_survival_score_rank_a;
    }
    do {
      if (*puVar1 < (uint)g_survival_win_count) break;
      DAT_801ec518 = DAT_801ec518 + 1;
      puVar1 = puVar1 + 2;
    } while (DAT_801ec518 < 10);
  }
  else {
    if (g_game_mode < 6) {
      if (g_game_mode == 3) {
        DAT_801ec51c = (uint)g_play_time_hours * 0xe10 + (uint)g_play_time_minutes * 0x3c + (uint)g_play_time_seconds;
        puVar1 = &g_time_attack_best_c;
        DAT_801ec518 = 0;
        if ((&g_title_fight_flag_a)[g_orbit_fighter_index] == '\0') {
          puVar1 = &g_time_attack_best_a;
        }
        do {
          if (DAT_801ec51c < *puVar1) break;
          DAT_801ec518 = DAT_801ec518 + 1;
          puVar1 = puVar1 + 2;
        } while (DAT_801ec518 < 10);
        puVar2 = &g_time_attack_best_d;
        if ((&g_title_fight_flag_a)[g_orbit_fighter_index] == '\0') {
          puVar2 = &g_time_attack_best_b;
        }
        if (DAT_801ec51c < (uint)puVar2[(uint)tbl_fighter_slot_map [g_p1_00_is_human[g_orbit_fighter_index].hdr.g_player_char_id] * 2]) {
          DAT_801ec4cc = 1;
          return;
        }
        return;
      }
    }
    else if (g_game_mode == 6) {
      if (g_kumite_menu_step == 1) {
        param_3 = &g_kumite_record_b;
      }
      else if (g_kumite_menu_step < 2) {
        if (g_kumite_menu_step == 0) {
          param_3 = &g_kumite_record_a;
        }
      }
      else if (g_kumite_menu_step == 2) {
        param_3 = &g_kumite_record_c;
      }
      DAT_801ec518 = 0;
      do {
        if (*(byte *)DOA_P(((int)param_3 + 1)) < g_survival_win_count) break;
        DAT_801ec518 = DAT_801ec518 + 1;
        param_3 = (undefined4 *)DOA_P(((int)param_3 + 7));
      } while (DAT_801ec518 < 3);
      goto LAB_801e9464;
    }
    loop_forever_thread_sleep_1_8006b58c();
  }
LAB_801e9464:
}

/* congrats_scene_init_801e98b8 @0x801e98b8 (OV03, 1276 bytes)
 * opens fight threads (game_FightMainLoop, game_RunMainLoop, fight_MainLoop), stage_LoadStageData(2,..),
 * fighter_LoadModel, stage_InitResources */
void (congrats_scene_init_801e98b8)(int32_t param_1, int32_t param_2, int32_t param_3, int16_t param_4)
{
    int16_t sVar1;
    int32_t * puVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    int32_t * puVar5;
  g_stage_anim_tex_id = 0xff;
  thread_Sleep(1);
  g_screen_mode = 5;
  g_p1_00_is_human[1].st.g_fighter_active_flag = 0;
  thread_set_state_bit_8000_8004d2d4(5);
  thread_set_state_bit_8000_8004d2d4(8);
  thread_Open(DOA_FN(game_FightMainLoop),9);
  thread_Open(DOA_FN(game_RunMainLoop),0xc);
  thread_Open(DOA_FN(fight_MainLoop_800dbce4),0xb);
  cd_PlayTrack(0x11,0);
  g_clear_rect_index = 2;
  uVar4 = g_orbit_fighter_index ^ 1;
  stage_LoadStageData(2,(uint8_t)uVar4);
  fighter_LoadModel(g_orbit_fighter_index ^ 1,uVar4,param_3,param_4);
  stage_InitResources();
  g_main_loop_state = 0xb;
  g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_active_flag = 0;
  g_p1_00_is_human[DAT_801ebe85].st.g_fighter_active_flag = 0;
  g_p1_00_is_human[DAT_801ebe85].hdr.g_player_char_id = 0;
  g_p1_00_is_human[DAT_801ebe85].hdr.g_player_costume = 0;
  uVar4 = (uint)g_orbit_fighter_index;
  g_p1_00_is_human[uVar4].st.g_fighter_state_main = 0;
  uVar3 = (uint)g_orbit_fighter_index;
  g_p1_00_is_human[uVar4].st.g_fighter_pos_x = 0;
  g_p1_00_is_human[uVar4].st.g_fighter_pos_z = 1000;
  g_p1_00_is_human[uVar4].st.g_fighter_pos_y = 1000;
  g_p1_00_is_human[uVar4].st.g_fighter_anim_speed = 1000;
  g_p1_00_is_human[uVar4].st.g_fighter_rot_a = 0xc00;
  g_p1_00_is_human[uVar3].st.g_fighter_action_state = 0;
  g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_side_flag = 0;
  sVar1 = move_GetEntryHalf0((uint)g_orbit_fighter_index);
  uVar4 = (uint)g_orbit_fighter_index;
  g_p1_00_is_human[uVar4].st.g_fighter_motion_id = sVar1;
  if (uVar4 == 1) {
    g_p1_00_is_human[1].st.g_fighter_motion_id = g_p1_00_is_human[1].st.g_fighter_motion_id + 0x400;
  }
  g_p1_00_is_human[uVar4].st.g_fighter_turn_state = 0;
  g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_flag_3c45 = 0;
  g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_flag_3c46 = 1;
  g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_active_flag = 1;
  g_p1_00_is_human[DAT_801ebe85].st.g_fighter_active_flag = 0;
  uVar4 = (uint)DAT_801ebe85;
  g_p1_00_is_human[uVar4].st.g_fighter_pos_x = 20000;
  g_p1_00_is_human[uVar4].st.g_fighter_pos_y = 1000;
  g_p1_00_is_human[uVar4].st.g_fighter_pos_z = 20000;
  congrats_update_floor_cell_from_pos_801ea9e0();
  DAT_801ec2ac = 0;
  DAT_801ec2a0 = 0;
  g_main_loop_state = 0xb;
  DAT_801ec2a1 = DAT_801ec2a2;
  init_loop2_clear_block_set_g_fx_slot_vars_double_if_scre_800dcfa0();
  puVar5 = &DAT_801ec4d0;
  sVar1 = 0;
  puVar2 = &DAT_801ec4f0;
  DAT_801ec2a4 = 0x5f;
  DAT_801ec2a5 = 0x5f;
  DAT_801ec2a6 = 0x5f;
  DAT_801ec2ac = 0;
  DAT_801ec2a8 = 0x2a;
  DAT_801ec2a9 = 0x2a;
  DAT_801ec2aa = 0x2a;
  DAT_801ec108 = 0;
  DAT_801ec158 = 0;
  g_orbit_angle_input = 0;
  DAT_801ec2b8 = 0;
  do {
    *puVar5 = 0;
    if (sVar1 == 0) {
      *(undefined2 *)DOA_P((puVar2 + -6)) = 0x100;
      *(undefined2 *)DOA_P((puVar2 + -7)) = 0xff46;
    }
    else {
      *(undefined2 *)DOA_P((puVar2 + -6)) = 0x74;
      *(undefined2 *)DOA_P((puVar2 + -7)) = 0x46;
    }
    *(undefined2 *)DOA_P(((int)puVar2 + -0xe)) = 0x1eb;
    *(undefined2 *)DOA_P(((int)puVar2 + -0x1a)) = 0x98;
    *(undefined2 *)DOA_P(((int)puVar2 + -0x16)) = 0x38;
    *(undefined2 *)DOA_P((puVar2 + -4)) = 0x10;
    *(undefined1 *)DOA_P(((int)puVar2 + -0x12)) = 0;
    *(undefined1 *)DOA_P(((int)puVar2 + -0x11)) = 0;
    *(short *)DOA_P((puVar2 + -5)) = sVar1 + 0x19;
    *(undefined1 *)DOA_P((puVar2 + -3)) = 0x80;
    *(undefined1 *)DOA_P(((int)puVar2 + -0xb)) = 0x80;
    *(undefined1 *)DOA_P(((int)puVar2 + -10)) = 0x80;
    *(undefined2 *)DOA_P((puVar2 + -2)) = 0;
    *(undefined2 *)DOA_P(((int)puVar2 + -6)) = 0;
    *(undefined2 *)DOA_P((puVar2 + -1)) = 0x1000;
    *(undefined2 *)DOA_P(((int)puVar2 + -2)) = 0x1000;
    *puVar2 = 0;
    puVar2 = puVar2 + 9;
    sVar1 = sVar1 + 1;
    puVar5 = puVar5 + 9;
  } while (sVar1 < 2);
}

/* congrats_player_move_by_pad_801e9db4 @0x801e9db4 (OV03, 624 bytes)
 * pad held/press of winner drives motion and rotation, orbit update, sfx */
void (congrats_player_move_by_pad_801e9db4)(void)
{
    uint8_t * puVar1;
    uint16_t uVar2;
    int16_t sVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint32_t uVar6;
  uVar4 = (uint)g_orbit_fighter_index;
  uVar2 = (&g_pad_held_p1)[uVar4 * 4];
  if (g_orbit_angle_input != 0) {
    update_two_fields_float_calls_sine_scale_2000_add_1000_801eba80();
    return;
  }
  g_p1_00_is_human[uVar4].st.g_fighter_pos_y = 1000;
  if ((((&g_pad_press_p1)[uVar4 * 4] & 0x40) == 0) || (DAT_801ec2a2 == 0xff)) {
    uVar4 = (uint)g_orbit_fighter_index;
    if (((&g_pad_press_p1)[uVar4 * 4] & 0x10) == 0) {
      if (*(ushort *)DOA_P((&DAT_801ec028 + (uint)(uVar2 >> 0xc) * 2)) != 0xffff) {
        uVar5 = ((uint)*(ushort *)DOA_P((&DAT_801ec028 + (uint)(uVar2 >> 0xc) * 2)) * 0x1000) / 0x168;
        uVar6 = g_p1_00_is_human[uVar4].st.g_fighter_rot_a - uVar5;
        if (((uVar6 + 0xcc & 0xfff) < 0x198) || ((uVar6 + 0x8cc & 0xfff) < 0x198)) {
          g_p1_00_is_human[uVar4].st.g_fighter_rot_a = uVar5;
        }
        else {
          uVar4 = uVar6 + 0x1000;
          if (-1 < (int)uVar6) {
            uVar4 = uVar6;
          }
          if ((uVar4 & 0xfff) < 0x800) {
            uVar4 = g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_rot_a - 0xcc;
          }
          else {
            uVar4 = g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_rot_a + 0xcc;
          }
          g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_rot_a = uVar4 & 0xfff;
        }
      }
      if (uVar2 >> 0xc == 0) {
        uVar4 = (uint)g_orbit_fighter_index;
        if ((g_p1_00_is_human[uVar4].st.g_fighter_state_main == 0) && (g_p1_00_is_human[uVar4].st.g_fighter_flag_3c45 != 1)) {
          return;
        }
        g_p1_00_is_human[uVar4].st.g_fighter_state_main = 0;
      }
      else {
        uVar4 = (uint)g_orbit_fighter_index;
        if ((g_p1_00_is_human[uVar4].st.g_fighter_state_main == 5) && (g_p1_00_is_human[uVar4].st.g_fighter_flag_3c45 != 1)) {
          return;
        }
        g_p1_00_is_human[uVar4].st.g_fighter_flag_3c45 = 0;
        g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_state_main = 5;
      }
      g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_action_state = 0;
      g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_side_flag = 0;
      sVar3 = move_GetEntryHalf0((uint)g_orbit_fighter_index);
      uVar4 = (uint)g_orbit_fighter_index;
      g_p1_00_is_human[uVar4].st.g_fighter_motion_id = sVar3;
      if (uVar4 == 1) {
        g_p1_00_is_human[1].st.g_fighter_motion_id = g_p1_00_is_human[1].st.g_fighter_motion_id + 0x400;
      }
      g_p1_00_is_human[uVar4].st.g_fighter_flag_3c46 = 1;
      return;
    }
  }
  else {
    if ((&DAT_801ec048)[DAT_801ec2a2] == '\0') {
      for (; DAT_801ec2ac < 3; DAT_801ec2ac = DAT_801ec2ac + 1) {
        (&DAT_801ec2a4)[DAT_801ec2ac] = 0x20;
        (&DAT_801ec2a8)[DAT_801ec2ac] = 0x1b;
      }
      DAT_801ec2a0 = 1;
      return;
    }
    if ((&DAT_801ec048)[DAT_801ec2a2] != 0x01) {
      if (2 < DAT_801ec2ac) {
        return;
      }
      cam_orbit_point_compute_801ead1c();
      (&DAT_801ec2a4)[DAT_801ec2ac] = (&DAT_801ec048)[*(int *)DOA_P((&DAT_801ec10c + DAT_801ec2ac * 0x50))] ;
      (&DAT_801ec2a8)[DAT_801ec2ac] = (uint8_t)*(undefined4 *)DOA_P((&DAT_801ec10c + DAT_801ec2ac * 0x50));
      DAT_801ec2ac = DAT_801ec2ac + 1;
      if (2 < DAT_801ec2ac) {
        fx_InitOrbitTarget();
      }
      sfx_QueueRequest(0xff,6);
      loop_alloc_fx_findfreeslot_fill_fields_from_list_800ddd08(g_orbit_fighter_index);
      congrats_set_cam_step_to_cell_801eab40(0);
      uVar4 = (uint)DAT_801ec2a2;
      uVar5 = uVar4 / 7 + (uVar4 - uVar4 / 7 >> 1) >> 2;
      DAT_801ec2b8 = 0;
      DAT_801ec2bc = 0;
      DAT_801ec2c0 = (uVar4 + uVar5 * -7 & 0xff) * 2000 + -6000;
      DAT_801ec2c4 = 1000;
      DAT_801ec2c8 = (uVar5 & 0xff) * -2000 + 5000;
      return;
    }
  }
  if (DAT_801ec2ac != 0) {
    puVar1 = &DAT_801ec2a3 + DAT_801ec2ac;
    DAT_801ec2ac = DAT_801ec2ac + -1;
    *puVar1 = 0x5f;
    (&DAT_801ec2a8)[DAT_801ec2ac] = 0x2a;
    if ((&DAT_801ec108)[DAT_801ec2ac * 0x14] != 0) {
      (&DAT_801ec108)[DAT_801ec2ac * 0x14] = 0;
    }
  }
}

/* congrats_update_floor_cell_from_pos_801ea9e0 @0x801ea9e0 (OV03, 352 bytes)
 * 7-wide 2000-unit grid cell from winner x/z, resets cam target on change */
void (congrats_update_floor_cell_from_pos_801ea9e0)(void)
{
    uint32_t uVar1;
    int32_t iVar2;
    uint32_t uVar3;
  uVar1 = g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_pos_x + 7000;
  uVar3 = 0xff;
  if ((uVar1 < 14000) && (iVar2 = g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_pos_z, iVar2 + 6000U < 12000)) {
    uVar3 = ((6000 - iVar2) / 2000) * 7 + (int)uVar1 / 2000;
  }
  if (uVar3 != DAT_801ec2a2) {
    uVar1 = uVar3 & 0xff;
    DAT_801ec2a2 = (byte)uVar3;
    DAT_801ec2d8 = 0;
    DAT_801ec2c4 = 0x5dc;
    DAT_801ec2b8 = 0;
    DAT_801ec2bc = 0;
    uVar3 = uVar1 / 7 + (uVar1 - uVar1 / 7 >> 1) >> 2;
    DAT_801ec2c0 = (uVar1 + uVar3 * -7 & 0xff) * 2000 + -6000;
    DAT_801ec2c8 = (uVar3 & 0xff) * -2000 + 5000;
  }
}

/* congrats_set_cam_step_to_cell_801eab40 @0x801eab40 (OV03, 476 bytes)
 * per-frame camera deltas /0x14 toward cell centre or player */
void (congrats_set_cam_step_to_cell_801eab40)(int32_t param_1)
{
    uint32_t uVar1;
    uint32_t uVar2;
  if (param_1 == 0) {
    if (DAT_801ec2c4 < 3000) {
      DAT_801ec2cc = (g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_pos_x - DAT_801ec2c0) / 0x14;
      DAT_801ec2d0 = (3000 - DAT_801ec2c4) / 0x14;
      DAT_801ec2d4 = (g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_pos_z - DAT_801ec2c8) / 0x14;
      return;
    }
  }
  else if (0x5dc < DAT_801ec2c4) {
    uVar1 = (uint)DAT_801ec2a2;
    uVar2 = uVar1 / 7 + (uVar1 - uVar1 / 7 >> 1) >> 2;
    DAT_801ec2cc = (int)(((uVar1 + uVar2 * -7 & 0xff) * 2000 + -6000) - DAT_801ec2c0) / 0x14;
    DAT_801ec2d0 = (0x5dc - DAT_801ec2c4) / 0x14;
    DAT_801ec2d4 = (int)(((uVar2 & 0xff) * -2000 + 5000) - DAT_801ec2c8) / 0x14;
    return;
  }
  DAT_801ec2cc = 0;
  DAT_801ec2d0 = 0;
  DAT_801ec2d4 = 0;
}

/* cam_orbit_point_compute_801ead1c @0x801ead1c (OV03, 644 bytes)
 * loads args from 0x801ec2ac then soft-float cos/sin orbit point from g_cam_param_a/b_target and
 * g_cam_pos_x_saved */
void (cam_orbit_point_compute_801ead1c)(void)
{
    int32_t iVar1;
    int32_t uVar2;
    int32_t iVar3;
    int32_t iVar4;
    uint32_t uVar5;
    int32_t iVar6;
    int32_t iVar7;
    int32_t iVar8;
    uint64_t uVar9;
    uint64_t uVar10;
  iVar1 = DAT_801ec2ac;
  uVar5 = g_cam_pos_x_saved;
  iVar6 = DAT_801ec2ac * 0x50;
  iVar4 = DAT_801ec2ac * 0x14;
  iVar8 = g_cam_param_a_target + (&DAT_801ec074)[DAT_801ec2ac * 3];
  uVar9 = int32_to_float64_normalize_80035d9c (g_cam_param_b_target + (&DAT_801ec078)[DAT_801ec2ac * 3]);
  iVar7 = (uVar5 & 0xfff) * 4;
  uVar10 = int32_to_float64_normalize_80035d9c((int)RSIN_AT(iVar7));
  uVar10 = math_MulDouble((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x40080000);
  uVar10 = math_DivDouble((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x40b00000);
  uVar9 = math_SubDouble((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10, (int)((ulonglong)uVar10 >> 0x20));
  iVar3 = math_DoubleToInt((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  uVar9 = int32_to_float64_normalize_80035d9c(g_cam_param_c_target);
  uVar10 = int32_to_float64_normalize_80035d9c((int)RCOS_AT(iVar7));
  uVar10 = math_MulDouble((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x40080000);
  uVar10 = math_DivDouble((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x40b00000);
  uVar9 = math_AddDouble((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10, (int)((ulonglong)uVar10 >> 0x20));
  iVar7 = math_DoubleToInt((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  (&DAT_801ec0c0)[iVar4] = DAT_801ec2c0;
  iVar4 = (&DAT_801ec0c0)[iVar4];
  (&DAT_801ec0c4)[iVar1 * 0x14] = DAT_801ec2c4;
  uVar2 = DAT_801ec2c8;
  (&DAT_801ec0d8)[iVar1 * 0x14] = 500;
  (&DAT_801ec0e0)[iVar1 * 0x14] = 500;
  (&DAT_801ec0dc)[iVar1 * 0x14] = 0xfffffe0c;
  (&DAT_801ec0c8)[iVar1 * 0x14] = uVar2;
  (&DAT_801ec0cc)[iVar1 * 0x14] = (iVar8 - iVar4) / 0x28;
  (&DAT_801ec0d0)[iVar1 * 0x14] = (iVar3 - (&DAT_801ec0c4)[iVar1 * 0x14]) / 0x28;
  (&DAT_801ec0fc)[iVar1 * 0x14] = (int)-uVar5 / 0x28;
  iVar4 = (&DAT_801ec0c8)[iVar1 * 0x14];
  uVar5 = (uint)DAT_801ec2a2;
  (&DAT_801ec100)[iVar1 * 0x14] = 0;
  *(uint *)DOA_P((&DAT_801ec10c + iVar6)) = uVar5;
  (&DAT_801ec104)[iVar1 * 0x14] = 0x66;
  (&DAT_801ec0e4)[iVar1 * 0x14] = 0xfffffffb;
  (&DAT_801ec0e8)[iVar1 * 0x14] = 0xfffffffb;
  (&DAT_801ec0ec)[iVar1 * 0x14] = 0xfffffffb;
  (&DAT_801ec108)[iVar1 * 0x14] = 0x28;
  (&DAT_801ec0d4)[iVar1 * 0x14] = (iVar7 - iVar4) / 0x28;
}

/* congrats_update_marker_positions_801eafa0 @0x801eafa0 (OV03, 1028 bytes)
 * loops marker arrays 0x801ec074.. with cos/sin of g_cam_pos_x_saved */
void (congrats_update_marker_positions_801eafa0)(void)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t iVar5;
    int32_t iVar6;
    int32_t iVar7;
    int32_t iVar8;
    int32_t * piVar9;
    int32_t iVar10;
    int32_t * piVar11;
    int32_t * piVar12;
    int32_t * piVar13;
    int32_t * piVar14;
    int32_t * piVar15;
    int32_t * piVar16;
    int32_t * piVar17;
    int32_t * piVar18;
    int32_t * piVar19;
    int32_t * piVar20;
    int32_t * piVar21;
    int32_t * piVar22;
    int32_t * piVar23;
    int32_t iVar24;
    int32_t iVar25;
    int32_t * piVar26;
    int32_t * piVar27;
  iVar2 = g_cam_param_b_target;
  iVar1 = g_cam_param_a_target;
  iVar25 = 0;
  piVar9 = &DAT_801ec0c8;
  piVar13 = &DAT_801ec0c4;
  piVar14 = &DAT_801ec07c;
  piVar23 = &DAT_801ec078;
  piVar12 = &DAT_801ec0c0;
  piVar22 = &DAT_801ec074;
  iVar24 = 0;
  piVar21 = &DAT_801ec0d4;
  piVar11 = &DAT_801ec108;
  piVar20 = &DAT_801ec0d0;
  piVar19 = &DAT_801ec0cc;
  piVar18 = &DAT_801ec0e0;
  piVar27 = &DAT_801ec0dc;
  piVar26 = &DAT_801ec0d8;
  piVar17 = &DAT_801ec0f8;
  piVar16 = &DAT_801ec0f4;
  piVar15 = &DAT_801ec0f0;
  iVar10 = 0;
  iVar4 = (g_cam_pos_x_saved & 0xfff) * 4;
  do {
    if (*piVar11 == 0) {
      *piVar12 = iVar1 + *piVar22;
      iVar7 = (int)RSIN_AT(iVar4) * *piVar14;
      if (iVar7 < 0) {
        iVar7 = iVar7 + 0xfff;
      }
      *piVar13 = (iVar2 - *piVar23) - (iVar7 >> 0xc);
      iVar7 = (int)RCOS_AT(iVar4) * *(int *)DOA_P(((int)&DAT_801ec07c + iVar24));
      if (iVar7 < 0) {
        iVar7 = iVar7 + 0xfff;
      }
      *piVar9 = g_cam_param_c_target + (iVar7 >> 0xc);
    }
    else {
      *(int *)DOA_P(((int)&DAT_801ec108 + iVar10)) = *piVar11 + -1;
      if (*piVar11 != 0) {
        *piVar12 = *piVar12 + *piVar19;
        *piVar13 = *piVar13 + *piVar20;
        *piVar9 = *piVar9 + *piVar21;
        *piVar15 = *piVar15 + *(int *)DOA_P(((int)&DAT_801ec0fc + iVar10));
        *piVar16 = *piVar16 + *(int *)DOA_P(((int)&DAT_801ec100 + iVar10));
        *piVar17 = *piVar17 + *(int *)DOA_P(((int)&DAT_801ec104 + iVar10));
        *piVar26 = *piVar26 + *(int *)DOA_P(((int)&DAT_801ec0e4 + iVar10));
        *piVar27 = *piVar27 + *(int *)DOA_P(((int)&DAT_801ec0e8 + iVar10));
        *piVar18 = *piVar18 + *(int *)DOA_P(((int)&DAT_801ec0ec + iVar10));
        iVar7 = (int)RSIN_AT(iVar4) * *piVar14;
        iVar5 = *piVar23;
        if (iVar7 < 0) {
          iVar7 = iVar7 + 0xfff;
        }
        iVar8 = (int)RCOS_AT(iVar4) * *piVar14;
        if (iVar8 < 0) {
          iVar8 = iVar8 + 0xfff;
        }
        iVar6 = *piVar11;
        iVar3 = (iVar1 + *piVar22) - *piVar12;
        *piVar19 = doa_divs(iVar3, iVar6);
        iVar3 = *piVar11;
        iVar7 = ((iVar2 - iVar5) - (iVar7 >> 0xc)) - *piVar13;
        *piVar20 = doa_divs(iVar7, iVar3);
        iVar5 = *piVar11;
        iVar7 = (g_cam_param_c_target + (iVar8 >> 0xc)) - *piVar9;
        *piVar21 = doa_divs(iVar7, iVar5);
      }
    }
    piVar9 = piVar9 + 0x14;
    piVar13 = piVar13 + 0x14;
    piVar14 = piVar14 + 3;
    piVar23 = piVar23 + 3;
    piVar12 = piVar12 + 0x14;
    piVar22 = piVar22 + 3;
    iVar24 = iVar24 + 0xc;
    piVar21 = piVar21 + 0x14;
    piVar11 = piVar11 + 0x14;
    piVar20 = piVar20 + 0x14;
    piVar19 = piVar19 + 0x14;
    piVar18 = piVar18 + 0x14;
    piVar27 = piVar27 + 0x14;
    piVar26 = piVar26 + 0x14;
    piVar17 = piVar17 + 0x14;
    piVar16 = piVar16 + 0x14;
    piVar15 = piVar15 + 0x14;
    iVar25 = iVar25 + 1;
    iVar10 = iVar10 + 0x50;
  } while (iVar25 < 6);
}

/* congrats_cam_zoom_by_pad_801eb7dc @0x801eb7dc (OV03, 500 bytes)
 * pad held >> 12 toggles zoom target 3000 / 0x5dc via congrats_set_cam_step_to_cell */
#pragma push_macro("DAT_801ec2a1")
#undef DAT_801ec2a1
#define DAT_801ec2a1 (*(uint8_t (*)[1])0x801ec2a1u)
#pragma push_macro("DAT_801ec2bc")
#undef DAT_801ec2bc
#define DAT_801ec2bc DOA_G(uint32_t, 0x801ec2bcu)
void (congrats_cam_zoom_by_pad_801eb7dc)(void)
{
    const uint32_t _esp = g_doa_sp + 24;   /* entry $sp: this function's stack locals live in guest RAM */
    uint16_t uVar1;
    int32_t uVar2;
  if ((int8_t)DAT_801ec2a1 == -1) {
    DAT_801ec2b8 = 0;
    DAT_801ec2bc = 0;
    return;
  }
  if (g_orbit_fighter_index == '\0') {
    uVar1 = g_pad_held_p1;
  }
  else {
    uVar1 = g_pad_held_p2;
  }
  uVar1 = uVar1 >> 0xc;
  if (DAT_801ec2b8 == 0) {
    if (uVar1 == 0) {
      congrats_set_cam_step_to_cell_801eab40(0);
    }
    else {
      congrats_set_cam_step_to_cell_801eab40(1);
    }
    DAT_801ec2bc = (uint)(uVar1 != 0);
    DAT_801ec2b8 = 1;
  }
  else if (uVar1 == 0) {
    if (DAT_801ec2bc == 1) {
      congrats_set_cam_step_to_cell_801eab40(0);
      DAT_801ec2bc = 0;
    }
  }
  else if (DAT_801ec2bc == 0) {
    congrats_set_cam_step_to_cell_801eab40(1);
    DAT_801ec2bc = 1;
  }
  if (DAT_801ec2bc == 0) {
    uVar2 = 3000;
    if (DAT_801ec2c4 < 3000) {
LAB_801eb92c:
      DAT_801ec2c0 = DAT_801ec2c0 + DAT_801ec2cc;
      DAT_801ec2c4 = DAT_801ec2c4 + DAT_801ec2d0;
      DAT_801ec2c8 = DAT_801ec2c8 + DAT_801ec2d4;
      DAT_801ec2d8 = 0;
      return;
    }
  }
  else {
    uVar2 = 0x5dc;
    if (0x5dc < DAT_801ec2c4) goto LAB_801eb92c;
  }
  DAT_801ec2d4 = 0;
  DAT_801ec2d0 = 0;
  DAT_801ec2cc = 0;
  DAT_801ec2c4 = uVar2;
}
#undef DAT_801ec2a1
#pragma pop_macro("DAT_801ec2a1")
#undef DAT_801ec2bc
#pragma pop_macro("DAT_801ec2bc")

/* clamp_winner_pos_to_area_801eb9d0 @0x801eb9d0 (OV03, 176 bytes)
 * clamps x to +-0x1d4c and z to +-0x1964 */
void (clamp_winner_pos_to_area_801eb9d0)(void)
{
    int32_t iVar1;
    int32_t iVar2;
  iVar2 = g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_pos_x;
  iVar1 = -0x1d4c;
  if ((iVar2 < -0x1d4c) || (iVar1 = 0x1d4c, 0x1d4c < iVar2)) {
    g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_pos_x = iVar1;
  }
  iVar2 = g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_pos_z;
  iVar1 = -0x1964;
  if ((iVar2 < -0x1964) || (iVar1 = 0x1964, 0x1964 < iVar2)) {
    g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_pos_z = iVar1;
  }
}

/* update_two_fields_float_calls_sine_scale_2000_add_1000_801eba80 @0x801eba80 (OV03, 348 bytes)
 * func_0x80035* soft-float calls, sine table *2000>>12 +1000 */
void (update_two_fields_float_calls_sine_scale_2000_add_1000_801eba80)(void)
{
    int32_t uVar1;
    int32_t iVar2;
    uint32_t uVar3;
    int32_t iVar4;
    uint64_t uVar5;
  uVar3 = (uint)g_orbit_fighter_index;
  uVar1 = convert_signed_int_to_float_bits_normalize_shifts_80035e9c (g_p1_00_is_human[uVar3].st.g_fighter_pos_x);
  uVar1 = math_AddFloat(uVar1,g_orbit_angle_a);
  iVar2 = float32_to_int32_saturating_80035cdc(uVar1);
  iVar4 = g_p1_00_is_human[uVar3].st.g_fighter_pos_z;
  g_p1_00_is_human[uVar3].st.g_fighter_pos_x = iVar2;
  uVar1 = convert_signed_int_to_float_bits_normalize_shifts_80035e9c(iVar4);
  uVar1 = math_AddFloat(uVar1,g_orbit_angle_b);
  iVar2 = float32_to_int32_saturating_80035cdc(uVar1);
  g_p1_00_is_human[uVar3].st.g_fighter_pos_z = iVar2;
  uVar1 = convert_signed_int_to_float_bits_normalize_shifts_80035e9c(g_orbit_angle_input);
  uVar5 = float32_bits_to_float64_bits_convert_80035a7c(uVar1);
  uVar5 = math_MulDouble((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40120000);
  iVar2 = math_DoubleToInt((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  iVar2 = RSIN_AT((((0xb4 - iVar2) * 0x1000) / 0x168 & 0xfffU) * 4) * 2000;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  g_p1_00_is_human[uVar3].st.g_fighter_pos_y = (iVar2 >> 0xc) + 1000;
}

/* fx_InitOrbitTarget @0x801ebbdc (OV03, 212 bytes)
 * computes angle deltas from 6000 and -5000 targets, divides by 0x28, sets state flags on 0x58 byte entry */
void (fx_InitOrbitTarget)(void)
{
    uint32_t uVar1;
  uVar1 = (uint)g_orbit_fighter_index;
  g_orbit_angle_a = convert_signed_int_to_float_bits_normalize_shifts_80035e9c ((6000 - g_p1_00_is_human[uVar1].st.g_fighter_pos_x) / 0x28);
  g_orbit_angle_b = convert_signed_int_to_float_bits_normalize_shifts_80035e9c ((-5000 - g_p1_00_is_human[uVar1].st.g_fighter_pos_z) / 0x28);
  g_p1_00_is_human[uVar1].st.g_fighter_motion_id = 0x2049;
  g_p1_00_is_human[uVar1].st.g_fighter_flag_3c46 = 1;
}

/* gfx_init_four_tables_for_draw_buffer_801ebcb0 @0x801ebcb0 (OV03, 328 bytes)
 * calls unnamed funcs 8001d04c x4 and 8001d0ac x2 on per-buffer addresses; ordering tables not shown */
void (gfx_init_four_tables_for_draw_buffer_801ebcb0)(void)
{
  gs_InitOtHeader(0,2,&DAT_801038a8 + g_gfx_draw_buffer_idx * 5);
  gs_InitOtHeader(0,3,&DAT_800ffef0 + g_gfx_draw_buffer_idx * 5);
  gs_InitOtHeader(0,(1 << ((&DAT_801038a8)[g_gfx_draw_buffer_idx * 5] & 0x1f)) - 1U & 0xffff, &DAT_80103298 + g_gfx_draw_buffer_idx * 5);
  gs_InitOtHeader(0,0,&DAT_800f04e8 + g_gfx_draw_buffer_idx * 5);
  loop_16_slots_build_list_call_funcs_then_fx_cleartimers_800ddea8();
  gs_LinkOtTags(&DAT_80103298 + g_gfx_draw_buffer_idx * 5,&DAT_801038a8 + g_gfx_draw_buffer_idx * 5) ;
  gs_LinkOtTags(&DAT_800f04e8 + g_gfx_draw_buffer_idx * 5,&DAT_801038a8 + g_gfx_draw_buffer_idx * 5) ;
}
