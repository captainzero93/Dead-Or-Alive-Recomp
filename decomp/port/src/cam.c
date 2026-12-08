/* cam: readable C for the tested cam functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "cam.h"

/* cam_LoadTargetPos @0x800b1348 (OV00, 56 bytes)
 * stores computed look-at target x y z into camera globals via helper */
void (cam_LoadTargetPos)(void)
{
  cam_CalcFramingCenter(&g_cam_target_x_71e0,&g_cam_target_y_74e0,&g_cam_target_z_74e8);
}

/* cam_ApproachTargetPos @0x800b1380 (OV00, 136 bytes)
 * eases camera position x y z toward computed target using step approach helper */
void (cam_ApproachTargetPos)(void)
{
    const uint32_t _esp = g_doa_sp + 48;   /* entry $sp: the framing centre is written to the guest stack */
#define center_x (*(int32_t *)DOA_P(_esp - 24))
#define center_y (*(int32_t *)DOA_P(_esp - 20))
#define center_z (*(int32_t *)DOA_P(_esp - 16))
    cam_CalcFramingCenter(&center_x, &center_y, &center_z);
    /* ease the look-at point toward the centre (dead zone, step 1/2^2, max 1000 per frame) */
    step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_x_71e0, center_x, 100, 2, 1000);
    step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_y_74e0, center_y, 0, 2, 1000);
    step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_z_74e8, center_z, 100, 2, 1000);
#undef center_x
#undef center_y
#undef center_z
}

/* store_const_minus22_to_g_cam_pitch_800b1408 @0x800b1408 (OV00, 20 bytes)
 * _g_cam_pitch=0xffffffea */
void (store_const_minus22_to_g_cam_pitch_800b1408)(void)
{
  g_cam_pitch = 0xffffffea;
}

/* cam_ClearRoll @0x800b141c (OV00, 16 bytes)
 * zeroes camera roll angle global */
void (cam_ClearRoll)(void)
{
  g_cam_ang_z_roll = 0;
}

/* cam_ApproachPitch @0x800b142c (OV00, 56 bytes)
 * eases camera pitch angle toward 0xfea via angle approach helper */
void (cam_ApproachPitch)(void)
{
  step_angle_toward_target_clamped_800bc43c(&g_cam_pitch,0xfea,0xb,8,0x22);
}

/* cam_ApproachRoll @0x800b1464 (OV00, 56 bytes)
 * eases camera roll angle toward zero via angle approach helper */
void (cam_ApproachRoll)(void)
{
  step_angle_toward_target_clamped_800bc43c(&g_cam_ang_z_roll,0,0,8,0x38);
}

/* store_cam_yaw_facing_plus_0x800_if_flag_mask_fff_800b149c @0x800b149c (OV00, 72 bytes)
 * _g_cam_yaw=(_g_cam_facing_angle+0x800 if g_main_loop_extra_flag)&0xfff */
void (store_cam_yaw_facing_plus_0x800_if_flag_mask_fff_800b149c)(void)
{
    uint32_t uVar1;
  if (g_main_loop_extra_flag == '\0') {
    uVar1 = g_cam_facing_angle;
  }
  else {
    uVar1 = g_cam_facing_angle + 0x800;
  }
  g_cam_yaw = uVar1 & 0xfff;
}

/* cam_ApproachFacingAngle @0x800b14e4 (OV00, 140 bytes)
 * recalculates yaw target when distance above 400 and eases yaw toward it */
void (cam_ApproachFacingAngle)(int32_t param_1)
{
    uint32_t uVar1;
  if (399 < _g_cam_fight_dist) {
    if (g_main_loop_extra_flag == '\0') {
      uVar1 = g_cam_facing_angle;
    }
    else {
      uVar1 = g_cam_facing_angle + 0x800;
    }
    g_cam_target_facing = uVar1 & 0xfff;
  }
  step_angle_toward_target_clamped_800bc43c(&g_cam_yaw,g_cam_target_facing,param_1,0x10,0x2d);
}

/* cam_CalcFollowDistanceClamped @0x800b1570 (OV00, 92 bytes)
 * calls distance helper on camera distance global and clamps to min and 12000 */
void (cam_CalcFollowDistanceClamped)(void)
{
    cam_CalcFollowDistanceByHeightGap(&g_cam_follow_dist);
    /* keep between the per-matchup minimum and 12000 */
    int32_t d = g_cam_follow_dist;
    if (d < g_cam_follow_dist_min) d = g_cam_follow_dist_min;
    else if (d > 12000) d = 12000;
    g_cam_follow_dist = d;
}

/* cam_CalcFollowDistanceSmooth @0x800b15cc (OV00, 120 bytes)
 * distance helper, clamp to 12000, eases camera distance toward result */
void (cam_CalcFollowDistanceSmooth)(void)
{
    cam_CalcFollowDistanceByHeightGap(&g_cam_follow_dist_state);
    /* target distance between the per-matchup minimum and 12000, then ease the real distance toward it */
    int32_t d = g_cam_follow_dist_state;
    if (d < g_cam_follow_dist_min) d = g_cam_follow_dist_min;
    else if (d > 12000) d = 12000;
    g_cam_follow_dist_state = d;
    step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_follow_dist, d, 0, 4, 1000);
}

/* cam_SelectModeFromTable @0x800b1f38 (OV00, 216 bytes)
 * looks up camera mode for fighter animation id in per-character table, sets mode, timer, flag */
void (cam_SelectModeFromTable)(uint32_t param_1)
{
    uint8_t * pbVar1;
    uint8_t bVar2;
    uint8_t * pbVar3;
  pbVar3 = (uint8_t *)DOA_P((((uint32_t *)DOA_P(0x800eb230u)))[g_p1_00_is_human[param_1 & 0xff].hdr.g_player_char_id]);
  bVar2 = *pbVar3;
  if (bVar2 != 0xff) {
    pbVar1 = pbVar3 + 3;
    do {
      if (bVar2 == g_p1_00_is_human[param_1 & 0xff].st.g_fighter_state_main) {
        if (g_cam_mode_prev != pbVar1[-2]) {
          g_cam_mode_change_flag = 1;
        }
        g_cam_mode_state = pbVar1[-1];
        g_cam_mode_timer = (ushort)*pbVar1 << 2;
        g_cam_mode_prev = pbVar1[-2];
        return;
      }
      pbVar3 = pbVar3 + 4;
      bVar2 = *pbVar3;
      pbVar1 = pbVar1 + 4;
    } while (bVar2 != 0xff);
  }
}

/* cam_UpdateDefaultFollow @0x800b2010 (OV00, 864 bytes)
 * default two-fighter follow camera, eases distance, target pos, yaw and pitch, then applies camera */
#define local_18 (*(int32_t *)DOA_P(_esp + (-24)))
#define local_14 (*(int32_t *)DOA_P(_esp + (-20)))
#define local_10 (*(int32_t (*)[2])DOA_P(_esp + (-16)))
void (cam_UpdateDefaultFollow)(void)
{
    const uint32_t _esp = g_doa_sp + 48;   /* entry $sp: this function's stack locals live in guest RAM */
    uint32_t uVar1;
    int32_t iVar2;
    int32_t uVar3;
  if (g_game_state_prev != g_main_loop_state) {
    g_cam_follow_flag = '\0';
    g_cam_default_follow_flag = '\0';
  }
  set_flag_if_yaw_delta_over_0x800_800bb86c();
  cam_CalcFollowDistanceByHeightGap(&g_cam_follow_dist_state);
  iVar2 = g_cam_follow_dist_min;
  if ((g_cam_follow_dist_min <= g_cam_follow_dist_state) && (iVar2 = 12000, g_cam_follow_dist_state < 0x2ee1)) {
    iVar2 = g_cam_follow_dist_state;
  }
  if (g_cam_default_follow_flag == '\x01') {
    if (iVar2 < g_cam_follow_dist) {
      uVar3 = 0x10;
    }
    else {
      uVar3 = 4;
    }
  }
  else if (iVar2 < g_cam_follow_dist) {
    uVar3 = 8;
  }
  else {
    uVar3 = 2;
  }
  g_cam_follow_dist_state = iVar2;
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_follow_dist,iVar2,0,uVar3,1000);
  if ((g_cam_follow_dist_state - g_cam_follow_dist) + 10U < 0x15) {
    g_cam_default_follow_flag = '\0';
  }
  cam_CalcFramingCenter(&local_18,&local_14,local_10);
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_x_71e0,local_18,100,2,1000);
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_y_74e0,local_14,0,2,1000);
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_z_74e8,local_10[0],100,2,1000);
  if (g_main_loop_extra_flag != g_prev_stage_id) {
    g_cam_follow_flag = '\x01';
  }
  g_cam_pitch = g_cam_pitch & 0xfff;
  g_cam_yaw = g_cam_yaw & 0xfff;
  step_angle_toward_target_clamped_800bc43c(&g_cam_pitch,0xfea,0xb,8,0x22);
  if (g_cam_follow_flag == '\x01') {
    if (399 < _g_cam_fight_dist) {
      if (g_main_loop_extra_flag == '\0') {
        uVar1 = g_cam_facing_angle;
      }
      else {
        uVar1 = g_cam_facing_angle + 0x800;
      }
      g_cam_target_facing = uVar1 & 0xfff;
    }
    uVar3 = 0x38;
  }
  else {
    if (399 < _g_cam_fight_dist) {
      if (g_main_loop_extra_flag == '\0') {
        uVar1 = g_cam_facing_angle;
      }
      else {
        uVar1 = g_cam_facing_angle + 0x800;
      }
      g_cam_target_facing = uVar1 & 0xfff;
    }
    uVar3 = 0x71;
  }
  step_angle_toward_target_clamped_800bc43c(&g_cam_yaw,g_cam_target_facing,uVar3,0x10,0x2d);
  step_angle_toward_target_clamped_800bc43c(&g_cam_ang_z_roll,0,0,8,0x38);
  cam_StepShakeTable();
  cam_ApplyFollowEyeClamped();
}
#undef local_18
#undef local_14
#undef local_10

/* cam_update_random_orbit_800b262c @0x800b262c (OV00, 512 bytes) */
void (cam_update_random_orbit_800b262c)(void)
{
    uint32_t uVar1;
    int32_t iVar2;
  if (g_cam_mode_change_flag == '\x01') {
    if (g_main_loop_extra_flag == 0) {
      uVar1 = g_cam_facing_angle;
    }
    else {
      uVar1 = g_cam_facing_angle + 0x800;
    }
    g_cam_yaw = uVar1 & 0xfff;
    g_cam_orbit_row = math_RandomFromTableRow(3);
    uVar1 = biosA0_rand();
    if ((uVar1 & 1) == 0) {
      iVar2 = fighter_GetFacingMinus400((uint)g_cam_target_fighter);
      if (g_main_loop_extra_flag == g_cam_target_fighter) {
        g_cam_orbit_angle = iVar2 + 0x200;
      }
      else {
        g_cam_orbit_angle = iVar2 + -0x200;
      }
    }
    else {
      iVar2 = fighter_GetFacingMinus400((uint)g_cam_target_fighter);
      g_cam_orbit_angle = iVar2 + 0xa00;
      if (g_main_loop_extra_flag == g_cam_target_fighter) {
        g_cam_orbit_angle = iVar2 + 0x600;
      }
    }
    uVar1 = biosA0_rand();
    g_cam_orbit_angle = g_cam_orbit_angle + -0x100 + (uVar1 & 0x7f) & 0xfff;
  }
  cam_SmoothFighterPositions();
  set_flag_if_yaw_delta_over_0x800_800bb86c();
  cam_CalcFramingCenter(&g_cam_target_x_71e0,&g_cam_target_y_74e0,&g_cam_target_z_74e8);
  g_cam_yaw = g_cam_orbit_angle;
  g_cam_pitch = g_cam_orbit_row;
  cam_CalcFollowDistanceByHeightGap(&g_cam_follow_dist_state);
  iVar2 = g_cam_orbit_angle_0044;
  if ((g_cam_orbit_angle_0044 <= g_cam_follow_dist_state) && (iVar2 = 12000, g_cam_follow_dist_state < 0x2ee1)) {
    iVar2 = g_cam_follow_dist_state;
  }
  g_cam_follow_dist_state = iVar2;
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_follow_dist,iVar2,0,4,1000);
  cam_StepShakeTable();
  cam_ApplyFollowEyeClamped();
}

/* cam_random_orbit_follow_update_800b2854 @0x800b2854 (OV00, 340 bytes)
 * random angle via table row; mode 3 not shown */
void (cam_random_orbit_follow_update_800b2854)(void)
{
    uint32_t rnd;
    int32_t iVar2;
  if (g_cam_mode_change_flag == '\x01') {
    g_cam_orbit_row = math_RandomFromTableRow(0);
    rnd = biosA0_rand();
    g_cam_orbit_angle = g_cam_yaw + (rnd & 0x7f) * 0xe + -0x38b & 0xfff;
  }
  cam_SmoothFighterPositions();
  set_flag_if_yaw_delta_over_0x800_800bb86c();
  cam_CalcFramingCenter(&g_cam_target_x_71e0,&g_cam_target_y_74e0,&g_cam_target_z_74e8);
  step_angle_toward_target_clamped_800bc43c(&g_cam_pitch,g_cam_orbit_row,0x16,8,0x2d);
  step_angle_toward_target_clamped_800bc43c(&g_cam_yaw,g_cam_orbit_angle,0x16,8,0x2d);
  cam_CalcFollowDistanceByHeightGap(&g_cam_follow_dist_state);
  iVar2 = g_cam_orbit_angle_0044;
  if ((g_cam_orbit_angle_0044 <= g_cam_follow_dist_state) && (iVar2 = 12000, g_cam_follow_dist_state < 0x2ee1)) {
    iVar2 = g_cam_follow_dist_state;
  }
  g_cam_follow_dist_state = iVar2;
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_follow_dist,iVar2,0,4,1000);
  cam_StepShakeTable();
  cam_ApplyFollowEyeClamped();
}

/* stub_800b29ac @0x800b29ac (OV00, 12 bytes)
 * empty function that only returns */
void (stub_800b29ac)(void)
{
  return;
}

/* stub_800b29bc @0x800b29bc (OV00, 12 bytes)
 * empty function that only returns */
void (stub_800b29bc)(void)
{
  return;
}

/* cam_update_fixed_side_offset_800b29d8 @0x800b29d8 (OV00, 276 bytes)
 * orbit angle = facing+0x900/0x700; no mode 4 shown */
void (cam_update_fixed_side_offset_800b29d8)(void)
{
    int32_t facing2;
    uint32_t uVar2;
  if (g_cam_mode_change_flag == '\x01') {
    facing2 = fighter_GetFacingMinus400((uint)g_cam_target_fighter);
    uVar2 = facing2 + 0x900;
    if (g_main_loop_extra_flag == g_cam_target_fighter) {
      uVar2 = facing2 + 0x700;
    }
    g_cam_orbit_angle = uVar2 & 0xfff;
    g_cam_orbit_row = math_RandomFromTableRow(0);
  }
  cam_SmoothFighterPositions();
  set_flag_if_yaw_delta_over_0x800_800bb86c();
  cam_CalcFramingCenter(&g_cam_target_x_71e0,&g_cam_target_y_74e0,&g_cam_target_z_74e8);
  g_cam_yaw = g_cam_orbit_angle;
  g_cam_follow_dist = _g_cam_fight_dist / 2 + 0xe74;
  g_cam_pitch = g_cam_orbit_row;
  cam_StepShakeTable();
  cam_ApplyFollowEyeClamped();
}

/* cam_update_orbit_offset_0x100_800b2aec @0x800b2aec (OV00, 276 bytes)
 * body sets orbit angle facing+-0x100, follow dist half fight dist+0xce4; mode 5 and side view not shown */
void (cam_update_orbit_offset_0x100_800b2aec)(void)
{
    int32_t facing2;
    uint32_t uVar2;
  if (g_cam_mode_change_flag == '\x01') {
    facing2 = fighter_GetFacingMinus400((uint)g_cam_target_fighter);
    if (g_main_loop_extra_flag == g_cam_target_fighter) {
      uVar2 = facing2 + 0x100;
    }
    else {
      uVar2 = facing2 - 0x100;
    }
    g_cam_orbit_angle = uVar2 & 0xfff;
    g_cam_orbit_row = math_RandomFromTableRow(0);
  }
  cam_SmoothFighterPositions();
  set_flag_if_yaw_delta_over_0x800_800bb86c();
  cam_CalcFramingCenter(&g_cam_target_x_71e0,&g_cam_target_y_74e0,&g_cam_target_z_74e8);
  g_cam_yaw = g_cam_orbit_angle;
  g_cam_follow_dist = _g_cam_fight_dist / 2 + 0xce4;
  g_cam_pitch = g_cam_orbit_row;
  cam_StepShakeTable();
  cam_ApplyFollowEyeClamped();
}

/* cam_random_side_orbit_update_800b2c10 @0x800b2c10 (OV00, 512 bytes)
 * random orbit angle; mode 1 not shown */
void (cam_random_side_orbit_update_800b2c10)(void)
{
    uint32_t uVar1;
    int32_t iVar2;
  if (g_cam_mode_change_flag == '\x01') {
    if (g_main_loop_extra_flag == 0) {
      uVar1 = g_cam_facing_angle;
    }
    else {
      uVar1 = g_cam_facing_angle + 0x800;
    }
    g_cam_yaw = uVar1 & 0xfff;
    g_cam_orbit_row = math_RandomFromTableRow_2(1);
    uVar1 = biosA0_rand();
    if ((uVar1 & 1) == 0) {
      iVar2 = fighter_GetFacingMinus400((uint)g_cam_target_fighter);
      if (g_main_loop_extra_flag == g_cam_target_fighter) {
        g_cam_orbit_angle = iVar2 + 0x200;
      }
      else {
        g_cam_orbit_angle = iVar2 + -0x200;
      }
    }
    else {
      iVar2 = fighter_GetFacingMinus400((uint)g_cam_target_fighter);
      g_cam_orbit_angle = iVar2 + 0xa00;
      if (g_main_loop_extra_flag == g_cam_target_fighter) {
        g_cam_orbit_angle = iVar2 + 0x600;
      }
    }
    uVar1 = biosA0_rand();
    g_cam_orbit_angle = g_cam_orbit_angle + -0x100 + (uVar1 & 0x7f) & 0xfff;
  }
  cam_SmoothFighterPositions();
  set_flag_if_yaw_delta_over_0x800_800bb86c();
  cam_CalcFramingCenter(&g_cam_target_x_71e0,&g_cam_target_y_74e0,&g_cam_target_z_74e8);
  g_cam_yaw = g_cam_orbit_angle;
  g_cam_pitch = g_cam_orbit_row;
  cam_CalcFollowDistanceByHeightGap(&g_cam_follow_dist_state);
  iVar2 = g_cam_orbit_angle_0044;
  if ((g_cam_orbit_angle_0044 <= g_cam_follow_dist_state) && (iVar2 = 12000, g_cam_follow_dist_state < 0x2ee1)) {
    iVar2 = g_cam_follow_dist_state;
  }
  g_cam_follow_dist_state = iVar2;
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_follow_dist,iVar2,0,4,1000);
  cam_StepShakeTable();
  cam_ApplyFollowEyeClamped();
}

/* cam_update_random_orbit_800b2e10 @0x800b2e10 (OV00, 660 bytes)
 * sets orbit angle with random offset, pitch 0x2d, dist+800; no mode 8 visible */
void (cam_update_random_orbit_800b2e10)(void)
{
    uint32_t uVar1;
    int32_t iVar2;
  if (g_cam_mode_change_flag == '\x01') {
    if (g_main_loop_extra_flag == 0) {
      uVar1 = g_cam_facing_angle;
    }
    else {
      uVar1 = g_cam_facing_angle + 0x800;
    }
    g_cam_yaw = uVar1 & 0xfff;
    g_cam_orbit_row = 0x2d;
    uVar1 = biosA0_rand();
    if ((uVar1 & 1) == 0) {
      iVar2 = fighter_GetFacingMinus400((uint)g_cam_target_fighter);
      if (g_main_loop_extra_flag == g_cam_target_fighter) {
        g_cam_orbit_angle = iVar2 + 0x200;
      }
      else {
        g_cam_orbit_angle = iVar2 + -0x200;
      }
    }
    else {
      iVar2 = fighter_GetFacingMinus400((uint)g_cam_target_fighter);
      g_cam_orbit_angle = iVar2 + 0xa00;
      if (g_main_loop_extra_flag == g_cam_target_fighter) {
        g_cam_orbit_angle = iVar2 + 0x600;
      }
    }
    uVar1 = biosA0_rand();
    g_cam_orbit_angle = g_cam_orbit_angle + -0x100 + (uVar1 & 0x7f) & 0xfff;
  }
  cam_SmoothFighterPositions();
  set_flag_if_yaw_delta_over_0x800_800bb86c();
  cam_CalcFramingCenter(&g_cam_target_x_71e0,&g_cam_target_y_74e0,&g_cam_target_z_74e8);
  cam_CalcFramingCenter(&g_cam_target_x_71e0,&g_cam_center_y,&g_cam_target_z_74e8);
  g_cam_center_y = _g_fighter_world_pos_y;
  if (_g_fighter_world_pos_y < _g_fighter2_pos_y_bound) {
    g_cam_center_y = _g_fighter2_pos_y_bound;
  }
  if (g_cam_center_y < 0x7b7) {
    g_cam_center_y = 0x7b7;
  }
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_y_74e0,g_cam_center_y,0,2,1000);
  g_cam_yaw = g_cam_orbit_angle;
  g_cam_pitch = g_cam_orbit_row;
  cam_CalcFollowDistanceByHeightGap(&g_cam_follow_dist_state);
  iVar2 = g_cam_follow_dist_state + 800;
  g_cam_follow_dist_state = g_cam_orbit_angle_0044;
  if ((g_cam_orbit_angle_0044 <= iVar2) && (g_cam_follow_dist_state = 12000, iVar2 < 0x2ee1)) {
    g_cam_follow_dist_state = iVar2;
  }
  step_int_toward_target_deadzone_clamped_800bb6c8 (&g_cam_follow_dist,g_cam_follow_dist_state,0,4,1000);
  cam_StepShakeTable();
  cam_ApplyFollowEyeClamped();
}

/* cam_update_orbit_offset_0x900_800b30a4 @0x800b30a4 (OV00, 344 bytes)
 * body sets orbit angle facing+0x900/0x700, dist half+0x9c4; mode 6/variant A not shown */
void (cam_update_orbit_offset_0x900_800b30a4)(void)
{
    int32_t iVar1;
    uint32_t uVar2;
  if (g_cam_mode_change_flag == '\x01') {
    g_cam_orbit_row = 0;
    iVar1 = fighter_GetFacingMinus400((uint)g_cam_target_fighter);
    uVar2 = iVar1 + 0x900;
    if (g_main_loop_extra_flag == g_cam_target_fighter) {
      uVar2 = iVar1 + 0x700;
    }
    g_cam_orbit_angle = uVar2 & 0xfff;
  }
  cam_SmoothFighterPositions();
  set_flag_if_yaw_delta_over_0x800_800bb86c();
  cam_CalcFramingCenter(&g_cam_target_x_71e0,&g_cam_target_y_74e0,&g_cam_target_z_74e8);
  g_cam_yaw = g_cam_orbit_angle;
  g_cam_follow_dist = _g_cam_fight_dist / 2 + 0x9c4;
  g_cam_pitch = g_cam_orbit_row;
  iVar1 = g_cam_orbit_angle_0044;
  if ((g_cam_orbit_angle_0044 <= g_cam_follow_dist_state) && (iVar1 = 12000, g_cam_follow_dist_state < 0x2ee1)) {
    iVar1 = g_cam_follow_dist_state;
  }
  g_cam_follow_dist_state = iVar1;
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_follow_dist,iVar1,0,4,1000);
  cam_StepShakeTable();
  cam_ApplyFollowEyeClamped();
}

/* cam_orbit_offset_half_fightdist_800b31fc @0x800b31fc (OV00, 344 bytes)
 * orbit angle +/-0x100 and follow dist g_cam_fight_dist/2+0x9c4; mode 6 side B not shown */
void (cam_orbit_offset_half_fightdist_800b31fc)(void)
{
    int32_t iVar1;
    uint32_t uVar2;
  if (g_cam_mode_change_flag == '\x01') {
    g_cam_orbit_row = 0;
    iVar1 = fighter_GetFacingMinus400((uint)g_cam_target_fighter);
    if (g_main_loop_extra_flag == g_cam_target_fighter) {
      uVar2 = iVar1 + 0x100;
    }
    else {
      uVar2 = iVar1 - 0x100;
    }
    g_cam_orbit_angle = uVar2 & 0xfff;
  }
  cam_SmoothFighterPositions();
  set_flag_if_yaw_delta_over_0x800_800bb86c();
  cam_CalcFramingCenter(&g_cam_target_x_71e0,&g_cam_target_y_74e0,&g_cam_target_z_74e8);
  g_cam_yaw = g_cam_orbit_angle;
  g_cam_follow_dist = _g_cam_fight_dist / 2 + 0x9c4;
  g_cam_pitch = g_cam_orbit_row;
  iVar1 = g_cam_orbit_angle_0044;
  if ((g_cam_orbit_angle_0044 <= g_cam_follow_dist_state) && (iVar1 = 12000, g_cam_follow_dist_state < 0x2ee1)) {
    iVar1 = g_cam_follow_dist_state;
  }
  g_cam_follow_dist_state = iVar1;
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_follow_dist,iVar1,0,4,1000);
  cam_StepShakeTable();
  cam_ApplyFollowEyeClamped();
}

/* cam_UpdateMode2Midpoint @0x800b3354 (OV00, 956 bytes)
 * mode 2 camera at fighter midpoint, offset along yaw, eases positions, sqrt distance, calls camera build */
void (cam_UpdateMode2Midpoint)(void)
{
    int32_t yaw_i;
    uint32_t uVar2;
    int32_t iVar3;
    int32_t iVar4;
  cam_SmoothFighterPositions();
  set_flag_if_yaw_delta_over_0x800_800bb86c();
  uVar2 = (uint)g_cam_target_fighter;
  iVar4 = (uVar2 ^ 1) * 0x1e0;
  iVar3 = uVar2 * 0x1e0;
  g_cam_center_x = *(int *)DOA_P((&g_fighter_pos_x_base + iVar4)) + *(int *)DOA_P((&g_fighter_pos_x_base + iVar3)) >> 1;
  g_cam_center_y = *(int *)DOA_P((iVar3 + -0x7ff7a5a4)) + *(int *)DOA_P((iVar4 + -0x7ff7a5a4)) >> 1;
  if (g_cam_center_y < 0x7b7) {
    g_cam_center_y = 0x7b7;
  }
  g_cam_center_z = *(int *)DOA_P((&g_fighter_pos_z_base + iVar4)) + *(int *)DOA_P((&g_fighter_pos_z_base + iVar3)) >> 1;
  if (g_cam_mode_change_flag == '\x01') {
    iVar3 = fighter_GetFacingMinus400(uVar2);
    if (g_main_loop_extra_flag == g_cam_target_fighter) {
      uVar2 = iVar3 + 0x400;
    }
    else {
      uVar2 = iVar3 - 0x400;
    }
    g_cam_pitch = 0;
    g_cam_ko_pos_y = 2000;
    g_cam_orbit_angle = uVar2 & 0xfff;
    g_cam_yaw = g_cam_orbit_angle;
  }
  iVar4 = (g_cam_center_y + -1000) * 2;
  iVar3 = 6000;
  if (6000 < iVar4) {
    iVar3 = iVar4;
  }
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_x_71e0,g_cam_center_x,0xfa,8,1000);
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_y_74e0,g_cam_center_y,0,4,1000);
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_z_74e8,g_cam_center_z,0xfa,8,1000);
  yaw_i = (g_cam_yaw & 0xfff) * 4;
  iVar4 = iVar3 * RSIN_AT(yaw_i);
  if (iVar4 < 0) {
    iVar4 = iVar4 + 0xfff;
  }
  iVar3 = iVar3 * RCOS_AT(yaw_i);
  g_cam_ko_pos_x = g_cam_target_x_71e0 + (iVar4 >> 0xc);
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0xfff;
  }
  g_cam_ko_pos_z = g_cam_target_z_74e8 - (iVar3 >> 0xc);
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_param_a_target,g_cam_ko_pos_x,0xfa,2,1000) ;
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_param_b_target,g_cam_ko_pos_y,0xfa,2,1000) ;
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_param_c_target,g_cam_ko_pos_z,0xfa,2,1000) ;
  g_cam_follow_dist = SquareRoot0((_g_cam_param_a_target - g_cam_target_x_71e0) * (_g_cam_param_a_target - g_cam_target_x_71e0) + (_g_cam_param_b_target - g_cam_target_y_74e0) * (_g_cam_param_b_target - g_cam_target_y_74e0) + (_g_cam_param_c_target - g_cam_target_z_74e8) * (_g_cam_param_c_target - g_cam_target_z_74e8));
  if (_g_cam_param_b_target < 0x640) {
    _g_cam_param_b_target = 0x640;
  }
  cam_StepShakeTable();
  cam_CalcPitchYawToward (g_cam_target_x_71e0,g_cam_target_y_74e0,g_cam_target_z_74e8,_g_cam_param_a_target, _g_cam_param_b_target,_g_cam_param_c_target);
  cam_pass_eye_target_vectors_800bc690();
}

/* cam_fighter_midpoint_follow_800b3710 @0x800b3710 (OV00, 664 bytes)
 * averages two fighter positions with y floor; mode 7 not shown */
void (cam_fighter_midpoint_follow_800b3710)(void)
{
    int32_t iVar1;
    uint32_t uVar2;
    int32_t len;
    int32_t iVar4;
  if (g_cam_mode_change_flag == '\x01') {
    g_cam_orbit_row = 0;
    iVar1 = fighter_GetFacingMinus400((uint)g_cam_target_fighter);
    if (g_main_loop_extra_flag == g_cam_target_fighter) {
      uVar2 = iVar1 + 0x400;
    }
    else {
      uVar2 = iVar1 - 0x400;
    }
    g_cam_orbit_angle = uVar2 & 0xfff;
  }
  cam_SmoothFighterPositions();
  set_flag_if_yaw_delta_over_0x800_800bb86c();
  iVar4 = (g_cam_target_fighter ^ 1) * 0x1e0;
  iVar1 = (uint)g_cam_target_fighter * 0x1e0;
  g_cam_center_x = *(int *)DOA_P((&g_fighter_pos_x_base + iVar4)) + *(int *)DOA_P((&g_fighter_pos_x_base + iVar1)) >> 1;
  g_cam_center_y = *(int *)DOA_P((iVar1 + -0x7ff7a5a4)) + *(int *)DOA_P((iVar4 + -0x7ff7a5a4)) >> 1;
  if (g_cam_center_y < 0x7b7) {
    g_cam_center_y = 0x7b7;
  }
  g_cam_center_z = *(int *)DOA_P((&g_fighter_pos_z_base + iVar4)) + *(int *)DOA_P((&g_fighter_pos_z_base + iVar1)) >> 1;
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_x_71e0,g_cam_center_x,0xfa,8,1000);
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_y_74e0,g_cam_center_y,0,4,1000);
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_z_74e8,g_cam_center_z,0xfa,8,1000);
  g_cam_follow_dist_state = g_cam_follow_dist_min + g_cam_center_y + -0x7b7;
  g_cam_pitch = g_cam_orbit_row;
  g_cam_yaw = g_cam_orbit_angle;
  step_int_toward_target_deadzone_clamped_800bb6c8 (&g_cam_follow_dist,g_cam_follow_dist_state,0,4,1000);
  if (g_cam_target_y_74e0 < 0x641) {
    step_angle_toward_target_clamped_800bc43c(&g_cam_pitch,0xfea,0xb,8,0x22);
  }
  else {
    iVar1 = 0x640 - g_cam_target_y_74e0;
    len = SquareRoot0(g_cam_follow_dist * g_cam_follow_dist - iVar1 * iVar1);
    g_cam_pitch = math_Atan2(iVar1,len);
  }
  cam_StepShakeTable();
  cam_ApplyFollowEyeClamped();
}

/* cam_InitKOCamera @0x800b39a8 (OV00, 976 bytes)
 * round-end camera setup: random pitch jitter, midpoint target clamped within radius 0x4b0, sqrt distance */
void (cam_InitKOCamera)(void)
{
    int32_t iVar1;
    uint32_t uVar2;
    int32_t iVar3;
    int32_t iVar4;
  cam_SnapSmoothedFighterPos();
  set_flag_if_yaw_delta_over_0x800_800bb86c();
  iVar1 = biosA0_rand();
  g_cam_orbit_row = iVar1 % 0x2d - 0x16U & 0xfff;
  if (g_ko_cam_state_counter == '\0') {
    if (g_ranking_player_index == '\0') {
      uVar2 = g_cam_facing_angle - 0x238;
    }
    else {
      uVar2 = g_cam_facing_angle + 0x5c7;
    }
    g_cam_orbit_angle = uVar2 & 0xfff;
  }
  g_cam_target_x_71e0 = (g_smooth_fighter_x_p1 + g_smooth_fighter_x_p2) / 2;
  g_cam_target_z_74e8 = (g_smooth_fighter_z_p1 + g_smooth_fighter_z_p2) / 2;
  g_cam_orbit_angle = g_cam_orbit_angle + 0x438 & 0xfff;
  iVar1 = SquareRoot0((g_cam_target_x_71e0 - (&g_smooth_fighter_x_p1)[g_cam_target_fighter]) * (g_cam_target_x_71e0 - (&g_smooth_fighter_x_p1)[g_cam_target_fighter]) + (g_cam_target_z_74e8 - (&g_smooth_fighter_z_p1)[g_cam_target_fighter]) * (g_cam_target_z_74e8 - (&g_smooth_fighter_z_p1)[g_cam_target_fighter]));
  if (0x4b0 < iVar1) {
    iVar4 = (g_cam_target_x_71e0 - (&g_smooth_fighter_x_p1)[g_cam_target_fighter]) * 0x4b0;
    iVar3 = (g_cam_target_z_74e8 - (&g_smooth_fighter_z_p1)[g_cam_target_fighter]) * 0x4b0;
    g_cam_target_x_71e0 = doa_divs(iVar4, iVar1) + (&g_smooth_fighter_x_p1)[g_cam_target_fighter];
    g_cam_target_z_74e8 = doa_divs(iVar3, iVar1) + (&g_smooth_fighter_z_p1)[g_cam_target_fighter];
  }
  if (*(int *)DOA_P((&g_fighter_world_pos_y + (uint)g_cam_target_fighter * 0x168)) < 0xa29) {
    g_cam_target_y_74e0 = 0x7b7;
  }
  else {
    g_cam_target_y_74e0 = (*(int *)DOA_P((&g_fighter_world_pos_y + (uint)g_cam_target_fighter * 0x168)) + -0xa28 >> 1) + 0x7b7;
  }
  g_cam_yaw = g_cam_orbit_angle;
  g_cam_pitch = g_cam_orbit_row;
  if (g_cam_target_y_74e0 < 0x7b8) {
    g_cam_target_y_74e0 = 0x7b7;
    g_cam_ko_state = 0;
    g_cam_pitch = 0;
    iVar1 = 0;
  }
  else {
    iVar1 = 0x7b7 - g_cam_target_y_74e0;
    g_cam_pitch = math_Atan2(iVar1,g_camscr_pitch_offset + -0x7b7 + g_cam_target_y_74e0);
  }
  iVar4 = g_camscr_pitch_offset + -0x7b7 + g_cam_target_y_74e0;
  g_cam_follow_dist = SquareRoot0(iVar1 * iVar1 + iVar4 * iVar4);
  g_cam_follow_dist_state = g_cam_follow_dist;
  cam_StepShakeTable();
  cam_ApplyFollowEyeClamped();
  g_cam_ko_pos_x = _g_cam_param_a_target;
  g_cam_ko_pos_y = _g_cam_param_b_target;
  g_cam_ko_pos_z = _g_cam_param_c_target;
}

/* cam_UpdateKOCamera @0x800b3d78 (OV00, 736 bytes)
 * per-frame KO camera: midpoint target clamp radius 0x4b0, pitch and distance from fighter height */
void (cam_UpdateKOCamera)(void)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
  cam_SnapSmoothedFighterPos();
  set_flag_if_yaw_delta_over_0x800_800bb86c();
  g_cam_target_x_71e0 = (g_smooth_fighter_x_p1 + g_smooth_fighter_x_p2) / 2;
  g_cam_target_z_74e8 = (g_smooth_fighter_z_p1 + g_smooth_fighter_z_p2) / 2;
  iVar1 = SquareRoot0((g_cam_target_x_71e0 - (&g_smooth_fighter_x_p1)[g_cam_target_fighter]) * (g_cam_target_x_71e0 - (&g_smooth_fighter_x_p1)[g_cam_target_fighter]) + (g_cam_target_z_74e8 - (&g_smooth_fighter_z_p1)[g_cam_target_fighter]) * (g_cam_target_z_74e8 - (&g_smooth_fighter_z_p1)[g_cam_target_fighter]));
  if (0x4b0 < iVar1) {
    iVar3 = (g_cam_target_x_71e0 - (&g_smooth_fighter_x_p1)[g_cam_target_fighter]) * 0x4b0;
    iVar2 = (g_cam_target_z_74e8 - (&g_smooth_fighter_z_p1)[g_cam_target_fighter]) * 0x4b0;
    g_cam_target_x_71e0 = doa_divs(iVar3, iVar1) + (&g_smooth_fighter_x_p1)[g_cam_target_fighter];
    g_cam_target_z_74e8 = doa_divs(iVar2, iVar1) + (&g_smooth_fighter_z_p1)[g_cam_target_fighter];
  }
  if (*(int *)DOA_P((&g_fighter_world_pos_y + (uint)g_cam_target_fighter * 0x168)) < 0xa29) {
    g_cam_target_y_74e0 = 0x7b7;
  }
  else {
    g_cam_target_y_74e0 = (*(int *)DOA_P((&g_fighter_world_pos_y + (uint)g_cam_target_fighter * 0x168)) + -0xa28 >> 1) + 0x7b7;
  }
  if (g_cam_target_y_74e0 < 0x7b8) {
    g_cam_target_y_74e0 = 0x7b7;
    g_cam_ko_state = 0;
    g_cam_pitch = 0;
    iVar1 = 0;
  }
  else {
    iVar1 = 0x7b7 - g_cam_target_y_74e0;
    g_cam_pitch = math_Atan2(iVar1,g_camscr_pitch_offset + -0x7b7 + g_cam_target_y_74e0);
  }
  iVar3 = g_camscr_pitch_offset + -0x7b7 + g_cam_target_y_74e0;
  g_cam_follow_dist = SquareRoot0(iVar1 * iVar1 + iVar3 * iVar3);
  g_cam_yaw = g_cam_orbit_angle;
  g_cam_follow_dist_state = g_cam_follow_dist;
  cam_StepShakeTable();
  cam_ApplyFollowEyeClamped();
}

/* cam_UpdateWinnerOrbit @0x800b4058 (OV00, 580 bytes)
 * state 4 camera: continues orbit if same state else frames loser from winner angle, slow yaw spin */
void (cam_UpdateWinnerOrbit)(void)
{
    int32_t iVar1;
    uint32_t uVar2;
  if (g_game_state_prev == g_main_loop_state) {
    cam_SmoothFighterPositions();
    g_cam_ko_state = 0;
    g_cam_target_facing = g_cam_target_facing + 1;
    step_angle_toward_target_clamped_800bc43c(&g_cam_pitch,0,0,0x40,2);
    step_angle_toward_target_clamped_800bc43c(&g_cam_yaw,g_cam_target_facing,0x71,0x20,0xb);
    g_cam_follow_dist = g_cam_follow_dist + 2;
  }
  else {
    g_cam_target_fighter = g_ranking_player_index ^ 1;
    g_cam_winner_index = g_ranking_player_index;
    cam_SnapSmoothedFighterPos();
    g_cam_target_y_74e0 = 2000;
    uVar2 = (uint)g_cam_target_fighter;
    g_cam_pitch = 0xaa;
    g_cam_target_x_71e0 = *(undefined4 *)DOA_P((&g_fighter_world_pos_x + uVar2 * 0x168));
    g_cam_target_z_74e8 = *(undefined4 *)DOA_P((&g_fighter_world_pos_z + uVar2 * 0x168));
    iVar1 = math_Atan2((&g_smooth_fighter_z_p1)[g_cam_winner_index] - (&g_smooth_fighter_z_p1)[uVar2], (&g_smooth_fighter_x_p1)[g_cam_winner_index] - (&g_smooth_fighter_x_p1)[uVar2]);
    g_cam_yaw = iVar1 + -0x51c;
    iVar1 = math_Atan2((&g_smooth_fighter_z_p1)[g_cam_winner_index] - (&g_smooth_fighter_z_p1)[g_cam_target_fighter], (&g_smooth_fighter_x_p1)[g_cam_winner_index] - (&g_smooth_fighter_x_p1)[g_cam_target_fighter]);
    g_cam_target_facing = iVar1 + -0x400;
    g_cam_follow_dist = 0xe10;
    g_cam_follow_dist_state = 5000;
    g_cam_orbit_dist = 800;
  }
  if (8000 < g_cam_follow_dist) {
    g_cam_follow_dist = 8000;
  }
  cam_StepShakeTable();
  cam_ApplyFollowEyeClamped();
}

/* cam_FrameBothFighters @0x800b429c (OV00, 804 bytes)
 * eases look target to both fighters via approach helper, angle from health diff, applies camera */
void (cam_FrameBothFighters)(uint32_t param_1)
{
    int32_t iVar1;
  step_int_toward_target_deadzone_clamped_800bb6c8 (&g_smooth_fighter_x_p1,_g_fighter_opp_pos_x,100,2,500);
  step_int_toward_target_deadzone_clamped_800bb6c8 (&g_smooth_fighter_y_p1,_g_fighter_opp_pos_y,100,2,500);
  step_int_toward_target_deadzone_clamped_800bb6c8 (&g_smooth_fighter_z_p1,_g_fighter_opp_pos_z,100,2,500);
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_smooth_fighter_x_p2,_g_cam_target_x,100,2,500) ;
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_smooth_fighter_y_p2,_g_cam_target_y,100,2,500) ;
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_smooth_fighter_z_p2,_g_cam_target_z,100,2,500) ;
  set_flag_if_yaw_delta_over_0x800_800bb86c();
  g_cam_center_x = (g_smooth_fighter_x_p1 + g_smooth_fighter_x_p2) / 2;
  g_cam_center_y = (g_smooth_fighter_y_p1 + g_smooth_fighter_y_p2) / 2;
  g_cam_center_z = (g_smooth_fighter_z_p1 + g_smooth_fighter_z_p2) / 2;
  iVar1 = math_Atan2(g_p1_00_is_human[(param_1 ^ 1) & 0xff].st.g_fighter_pos_y - g_p1_00_is_human[param_1 & 0xff].st.g_fighter_pos_y,_g_cam_fight_dist);
  g_cam_ko_state = 0xaa - iVar1;
  g_cam_target_facing = g_cam_facing_angle + (param_1 & 0xff) * 0x800 + -0x400;
  iVar1 = sqrt_sum_sq_diff_3d_8006ad28 (g_smooth_fighter_x_p1,g_smooth_fighter_y_p1,g_smooth_fighter_z_p1, g_smooth_fighter_x_p2,g_smooth_fighter_y_p2,g_smooth_fighter_z_p2);
  g_cam_follow_dist_state = iVar1 / 2 + 2000;
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_x_71e0,g_cam_center_x,10,4,500);
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_y_74e0,g_cam_center_y,10,4,500);
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_z_74e8,g_cam_center_z,10,4,500);
  step_angle_toward_target_clamped_800bc43c(&g_cam_pitch,g_cam_ko_state,0x38,8,0xe3);
  if (399 < _g_cam_fight_dist) {
    step_angle_toward_target_clamped_800bc43c(&g_cam_yaw,g_cam_target_facing,0xaa,8,0x38);
  }
  step_int_toward_target_deadzone_clamped_800bb6c8 (&g_cam_follow_dist,g_cam_follow_dist_state,10,4,500);
  cam_StepShakeTable();
  cam_ApplyFollowEyeClamped();
}

/* cam_UpdatePresetCloseup @0x800b45c0 (OV00, 1728 bytes)
 * per-character preset table camera for fighter, flips by side flag, eases to preset pos and angle */
void (cam_UpdatePresetCloseup)(uint32_t param_1, int32_t param_2)
{
    bool bVar1;
    uint8_t bVar2;
    int32_t iVar3;
    int32_t iVar4;
    uint32_t uVar5;
    int32_t * piVar6;
    int32_t iVar7;
    int32_t local_30;
    int32_t local_2c;
    int32_t local_28;
    uint32_t local_24;
  bVar1 = false;
  if (g_ranking_player_index < 2) {
    uVar5 = g_ranking_player_index ^ 1;
    if (((g_p1_00_is_human[uVar5].st.g_fighter_action_state == 0xd) && (g_p1_00_is_human[uVar5].st.g_fighter_state_main == 0x88)) || ((short)g_p1_00_is_human[uVar5].st.g_fighter_hp != 0)) {
      bVar1 = true;
    }
    bVar2 = g_p1_00_is_human[param_1 & 0xff].st.g_fighter_state_main + 0x80;
    g_cam_closeup_angle = bVar2 & 7;
    if (7 < bVar2) {
      g_cam_closeup_angle = 7;
    }
    if (g_game_state_prev != g_main_loop_state) {
      iVar3 = biosA0_rand();
      iVar4 = iVar3;
      if (iVar3 < 0) {
        iVar4 = iVar3 + 7;
      }
      g_cam_closeup_index = (char)iVar3 + (char)(iVar4 >> 3) * -8;
    }
    iVar4 = _g_cam_fight_dist;
    if ((param_1 & 0xff) == (uint)g_ranking_player_index) {
      piVar6 = (int *)DOA_P((g_cam_closeup_index * 0x10 + *(int *)DOA_P(((((uint32_t *)DOA_P(0x800eb74cu))) [g_p1_00_is_human[param_1 & 0xff].hdr.g_player_char_id] + (uint)g_cam_closeup_angle * 4))));
      local_30 = *piVar6;
      local_2c = piVar6[1];
      local_28 = piVar6[2];
      if (piVar6[2] < -0x38) {
        local_28 = -0x38;
      }
      local_24 = piVar6[3];
    }
    else {
      local_30 = 200;
      local_2c = 4000;
      local_28 = 0x5b;
      local_24 = 0x100;
    }
    if (tbl_motion_joint_flags[param_1 & 0xff] != 0) {
      local_24 = 0x1000 - local_24 & 0xfff;
    }
    if ((_g_cam_fight_dist < 2000) && (local_2c = local_2c + (2000 - _g_cam_fight_dist) * 2, 4000 < local_2c)) {
      local_2c = 4000;
    }
    cam_SnapSmoothedFighterPos();
    if (g_game_state_prev != g_main_loop_state) {
      g_cam_yaw = param_2 + 0x800U & 0xfff;
      uVar5 = param_1 & 0xff;
      iVar3 = uVar5 * 0x168;
      g_cam_pitch = 0;
      g_cam_target_x_71e0 = *(int *)DOA_P((&g_fighter_world_pos_x + iVar3)) + _g_fighter_pos_offset_x;
      g_cam_target_z_74e8 = *(int *)DOA_P((&g_fighter_world_pos_z + iVar3)) + _g_fighter_pos_offset_z;
      g_cam_orbit_dist = (*(int *)DOA_P((&g_fighter_world_pos_y + iVar3)) + local_30) - g_p1_00_is_human[uVar5].st.g_fighter_pos_y;
      g_cam_target_y_74e0 = g_p1_00_is_human[uVar5].st.g_fighter_pos_y + g_cam_orbit_dist;
      g_cam_follow_dist = local_2c + 0x4b0;
    }
    g_cam_ko_state = local_28;
    g_cam_target_facing = local_24;
    g_cam_closeup_angle_copy = g_cam_closeup_angle;
    if ((!bVar1) || (3999 < _g_cam_fight_dist)) {
      iVar3 = (param_1 & 0xff) * 0x168;
      iVar7 = *(int *)DOA_P((&g_fighter_world_pos_x + iVar3));
      iVar3 = *(int *)DOA_P((&g_fighter_world_pos_z + iVar3));
    }
    else {
      iVar7 = _g_fighter_world_pos_x + _g_fighter2_pos_x_bound >> 1;
      iVar3 = _g_fighter_world_pos_z + _g_fighter2_pos_z_bound >> 1;
    }
    iVar7 = iVar7 + _g_fighter_pos_offset_x;
    iVar3 = iVar3 + _g_fighter_pos_offset_z;
    cam_SmoothFighterPositions();
    step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_x_71e0,iVar7,0x3c,0x10,500);
    step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_z_74e8,iVar3,0x3c,0x10,500);
    uVar5 = param_1 & 0xff;
    step_int_toward_target_deadzone_clamped_800bb6c8 (&g_cam_orbit_dist, (*(int *)DOA_P((&g_fighter_world_pos_y + uVar5 * 0x168)) + local_30) - g_p1_00_is_human[uVar5].st.g_fighter_pos_y,0x32,0x20,0x32);
    g_cam_target_y_74e0 = g_p1_00_is_human[uVar5].st.g_fighter_pos_y + g_cam_orbit_dist;
    if (g_cam_target_y_74e0 < 0x5dc) {
      g_cam_target_y_74e0 = 0x5dc;
    }
    if (bVar1) {
      if (_g_cam_fight_dist < 0xfa1) {
        local_2c = (_g_cam_fight_dist >> 1) + 3000;
      }
      else {
        local_2c = 3000;
      }
    }
    if (g_cam_closeup_flag == 0) {
      step_angle_toward_target_clamped_800bc43c (&g_cam_yaw,param_2 + g_cam_target_facing,0,0x10,0x22);
      step_angle_toward_target_clamped_800bc43c(&g_cam_pitch,g_cam_ko_state,0,0x10,0x22);
      step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_follow_dist,local_2c,10,0x40,0x14);
      iVar3 = local_2c;
      if ((local_2c <= g_cam_follow_dist) && (iVar3 = 5000, g_cam_follow_dist < 0x1389)) {
        iVar3 = g_cam_follow_dist;
      }
      g_cam_follow_dist = iVar3;
    }
    if (bVar1) {
      iVar4 = g_cam_follow_dist;
    }
    bVar2 = cam_UpdateViewerPadYawZoom((uint)g_ranking_player_index);
    g_cam_closeup_flag = g_cam_closeup_flag | bVar2;
    if (g_cam_closeup_flag != 0) {
      iVar3 = local_2c;
      if ((local_2c <= g_cam_follow_dist) && (iVar3 = 5000, g_cam_follow_dist < 0x1389)) {
        iVar3 = g_cam_follow_dist;
      }
      g_cam_follow_dist = iVar3;
    }
    if (bVar1) {
      g_cam_follow_dist = iVar4;
      step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_follow_dist,local_2c,10,0x40,0x14);
    }
    cam_StepShakeTable();
    cam_ApplyFollowEyeClamped();
  }
}

/* cam_StepShakeTable @0x800b4c80 (OV00, 192 bytes)
 * advances camera shake script table by index, writes shake value, ends on 0xffff terminator */
void (cam_StepShakeTable)(void)
{
    uint32_t shake2;
    uint32_t uVar2;
  if (g_camera_shake_index != 0) {
    g_cam_track_frame_saved = g_camera_shake_index;
    g_camera_shake_index = 0;
    g_cam_shake_active = '\x01';
    g_cam_shake_state = 0;
  }
  if (g_cam_shake_active == '\x01') {
    shake2 = (uint)g_cam_shake_state;
    uVar2 = shake2 + 1;
    g_cam_shake_state = (byte)uVar2;
    g_cam_shake_value = *(undefined4 *)DOA_P(((((uint32_t *)DOA_P(0x800eaedcu)))[g_cam_track_frame_saved] + shake2 * 4));
    if (*(int *)DOA_P(((((uint32_t *)DOA_P(0x800eaedcu)))[g_cam_track_frame_saved] + (uVar2 & 0xff) * 4)) == 0xffff) {
      g_cam_shake_active = '\0';
    }
  }
}

/* cam_UpdateTrackFighterA @0x800b4d40 (OV00, 752 bytes) */
void (cam_UpdateTrackFighterA)(uint32_t param_1)
{
    int32_t iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    int32_t iVar4;
  if (g_game_state_prev != g_main_loop_state) {
    g_cam_ko_state = 0x18e;
    g_cam_track_a_zero = 0;
    g_cam_orbit_dist = 0;
    g_cam_track_b_zero = 0;
    g_cam_target_facing = 0;
    g_cam_track_fighter_state = 0;
    g_cam_follow_dist_state = 0x2134;
  }
  uVar2 = param_1 & 0xff;
  iVar4 = g_p1_00_is_human[uVar2].st.g_fighter_pos_x + g_cam_track_a_zero;
  g_cam_center_y = g_p1_00_is_human[uVar2].st.g_fighter_pos_y + g_cam_orbit_dist;
  iVar1 = g_p1_00_is_human[uVar2].st.g_fighter_pos_z + g_cam_track_b_zero;
  if (iVar4 < -5000) {
    g_cam_center_x = -5000;
  }
  else {
    g_cam_center_x = 5000;
    if (iVar4 < 0x1389) {
      g_cam_center_x = iVar4;
    }
  }
  if (iVar1 < -0xdac) {
    g_cam_center_z = -0xdac;
  }
  else {
    g_cam_center_z = 0xdac;
    if (iVar1 < 0xdad) {
      g_cam_center_z = iVar1;
    }
  }
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_x_71e0,g_cam_center_x,0x32,2,500);
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_y_74e0,g_cam_center_y,0,2,500);
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_z_74e8,g_cam_center_z,0x32,2,500);
  step_angle_toward_target_clamped_800bc43c(&g_cam_pitch,g_cam_ko_state,0,8,0x16);
  step_angle_toward_target_clamped_800bc43c(&g_cam_yaw,g_cam_target_facing,0,8,0x16);
  step_angle_toward_target_clamped_800bc43c(&g_cam_ang_z_roll,g_cam_track_fighter_state,0,8,0x16);
  step_int_toward_target_deadzone_clamped_800bb6c8 (&g_cam_follow_dist,g_cam_follow_dist_state,0,4,1000);
  if (g_camera_shake_index != 0) {
    g_cam_track_frame_saved = g_camera_shake_index;
    g_camera_shake_index = 0;
    g_cam_shake_active = '\x01';
    g_cam_shake_state = 0;
  }
  if (g_cam_shake_active == '\x01') {
    uVar2 = (uint)g_cam_shake_state;
    uVar3 = uVar2 + 1;
    g_cam_shake_state = (byte)uVar3;
    g_cam_shake_value = *(undefined4 *)DOA_P(((((uint32_t *)DOA_P(0x800eaedcu)))[g_cam_track_frame_saved] + uVar2 * 4));
    if (*(int *)DOA_P(((((uint32_t *)DOA_P(0x800eaedcu)))[g_cam_track_frame_saved] + (uVar3 & 0xff) * 4)) == 0xffff) {
      g_cam_shake_active = '\0';
    }
  }
  cam_ApplyFollowEyeClamped();
}

/* cam_UpdateTrackFighterB @0x800b5030 (OV00, 664 bytes)
 * state 0xd camera tracking fighter pos plus offsets, eases pos angles distance, runs shake table */
void (cam_UpdateTrackFighterB)(uint32_t param_1)
{
    uint32_t uVar1;
    uint32_t uVar2;
  if (g_game_state_prev != g_main_loop_state) {
    g_cam_orbit_dist = 0x578;
    g_cam_ko_state = 0xe3;
    g_cam_track_a_zero = 0;
    g_cam_track_b_zero = 0;
    g_cam_target_facing = 0;
    g_cam_track_fighter_state = 0;
    g_cam_follow_dist_state = 0xdac;
  }
  uVar1 = param_1 & 0xff;
  g_cam_center_x = g_p1_00_is_human[uVar1].st.g_fighter_pos_x + g_cam_track_a_zero;
  g_cam_center_y = g_p1_00_is_human[uVar1].st.g_fighter_pos_y + g_cam_orbit_dist;
  g_cam_center_z = g_p1_00_is_human[uVar1].st.g_fighter_pos_z + g_cam_track_b_zero;
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_x_71e0,g_cam_center_x,0x32,2,500);
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_y_74e0,g_cam_center_y,0x32,2,500);
  step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_z_74e8,g_cam_center_z,0x32,2,500);
  step_angle_toward_target_clamped_800bc43c(&g_cam_pitch,g_cam_ko_state,0,8,0x16);
  step_angle_toward_target_clamped_800bc43c(&g_cam_yaw,g_cam_target_facing,0,8,0x16);
  step_angle_toward_target_clamped_800bc43c(&g_cam_ang_z_roll,g_cam_track_fighter_state,0,8,0x16);
  step_int_toward_target_deadzone_clamped_800bb6c8 (&g_cam_follow_dist,g_cam_follow_dist_state,0,4,1000);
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
  cam_ApplyFollowEyeClamped();
}

/* cam_UpdateOrbitAroundFighter @0x800b52c8 (OV00, 788 bytes)
 * snapshots polar offset from fighter on first call then rotates camera around fighter with yaw */
void (cam_UpdateOrbitAroundFighter)(uint32_t param_1)
{
    int32_t iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
  cam_SmoothFighterPositions();
  uVar2 = param_1 & 0xff;
  if (g_cam_orbit_flag == '\x01') {
    uVar2 = param_1 & 0xff;
    g_cam_orbit_flag = '\0';
    g_cam_orbit_z = sqrt_sum_sq_diff_2d_8006ad80 (g_p1_00_is_human[uVar2].st.g_fighter_pos_x, g_p1_00_is_human[uVar2].st.g_fighter_pos_z,g_cam_target_x_71e0, g_cam_target_z_74e8);
    iVar1 = math_Atan2(g_cam_target_z_74e8 - g_p1_00_is_human[uVar2].st.g_fighter_pos_z, g_cam_target_x_71e0 - g_p1_00_is_human[uVar2].st.g_fighter_pos_x);
    g_cam_orbit_x = iVar1 - g_p1_00_is_human[uVar2].st.g_fighter_rot_y;
    g_cam_ko_pos_y = g_cam_target_y_74e0 - (&g_smooth_fighter_y_p1)[uVar2];
    g_cam_target_facing = g_cam_yaw - g_p1_00_is_human[uVar2].st.g_fighter_rot_y;
  }
  else {
    iVar1 = g_cam_orbit_z * RCOS_AT((g_p1_00_is_human[uVar2].st.g_fighter_rot_y + g_cam_orbit_x & 0xfffU) * 4);
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0xfff;
    }
    g_cam_target_x_71e0 = (&g_smooth_fighter_x_p1)[uVar2] + (iVar1 >> 0xc);
    g_cam_target_y_74e0 = g_cam_ko_pos_y + (&g_smooth_fighter_y_p1)[uVar2];
    iVar1 = g_cam_orbit_z * RSIN_AT((g_p1_00_is_human[uVar2].st.g_fighter_rot_y + g_cam_orbit_x & 0xfffU) * 4);
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0xfff;
    }
    g_cam_target_z_74e8 = (&g_smooth_fighter_z_p1)[uVar2] + (iVar1 >> 0xc);
    g_cam_yaw = g_cam_target_facing + g_p1_00_is_human[uVar2].st.g_fighter_rot_y;
    set_flag_if_yaw_delta_over_0x800_800bb86c();
    if (g_camera_shake_index != 0) {
      g_cam_track_frame_saved = g_camera_shake_index;
      g_camera_shake_index = 0;
      g_cam_shake_active = '\x01';
      g_cam_shake_state = 0;
    }
    if (g_cam_shake_active == '\x01') {
      uVar2 = (uint)g_cam_shake_state;
      uVar3 = uVar2 + 1;
      g_cam_shake_state = (byte)uVar3;
      g_cam_shake_value = *(undefined4 *)DOA_P(((((uint32_t *)DOA_P(0x800eaedcu)))[g_cam_track_frame_saved] + uVar2 * 4));
      if (*(int *)DOA_P(((((uint32_t *)DOA_P(0x800eaedcu)))[g_cam_track_frame_saved] + (uVar3 & 0xff) * 4)) == 0xffff) {
        g_cam_shake_active = '\0';
      }
    }
    cam_ApplyFollowEyeClamped();
  }
}

/* cam_UpdateAttractOrbitA @0x800b58f8 (OV00, 488 bytes)
 * attract camera orbit shrinking distance, yaw decrement, returns true after 480 frames */
bool (cam_UpdateAttractOrbitA)(void)
{
    uint32_t uVar1;
    int32_t iVar2;
    uint32_t uVar3;
  if (g_cam_mode_change_flag == '\x01') {
    g_cam_attract_orbit_a = 0;
    uVar1 = biosA0_rand();
    g_cam_yaw = uVar1 & 0xfff;
    g_cam_follow_dist = 7000;
  }
  g_cam_attract_orbit_a = g_cam_attract_orbit_a + 1;
  cam_SmoothFighterPositions();
  set_flag_if_yaw_delta_over_0x800_800bb86c();
  cam_CalcFramingCenter(&g_cam_target_x_71e0,&g_cam_target_y_74e0,&g_cam_target_z_74e8);
  g_cam_pitch = 0;
  g_cam_yaw = g_cam_yaw - 2;
  iVar2 = (_g_cam_fight_dist >> 1) + 3000;
  g_cam_follow_dist = g_cam_follow_dist + -0xf;
  if (g_cam_follow_dist < iVar2) {
    g_cam_follow_dist = iVar2;
  }
  if (g_cam_follow_dist < 4000) {
    g_cam_follow_dist = 4000;
  }
  if (g_camera_shake_index != 0) {
    g_cam_track_frame_saved = g_camera_shake_index;
    g_camera_shake_index = 0;
    g_cam_shake_active = '\x01';
    g_cam_shake_state = 0;
  }
  if (g_cam_shake_active == '\x01') {
    uVar1 = (uint)g_cam_shake_state;
    uVar3 = uVar1 + 1;
    g_cam_shake_state = (byte)uVar3;
    g_cam_shake_value = *(undefined4 *)DOA_P(((((uint32_t *)DOA_P(0x800eaedcu)))[g_cam_track_frame_saved] + uVar1 * 4));
    if (*(int *)DOA_P(((((uint32_t *)DOA_P(0x800eaedcu)))[g_cam_track_frame_saved] + (uVar3 & 0xff) * 4)) == 0xffff) {
      g_cam_shake_active = '\0';
    }
  }
  cam_ApplyFollowEyeClamped();
  return 0x1e0 < g_cam_attract_orbit_a;
}

/* cam_UpdateAttractOrbitB @0x800b5ae0 (OV00, 392 bytes)
 * attract camera slow yaw spin fixed distance, returns true after 240 frames */
bool (cam_UpdateAttractOrbitB)(void)
{
    uint32_t uVar1;
    uint32_t uVar2;
  g_cam_attract_orbit_b = g_cam_attract_orbit_b + 1;
  cam_SmoothFighterPositions();
  set_flag_if_yaw_delta_over_0x800_800bb86c();
  cam_CalcFramingCenter(&g_cam_target_x_71e0,&g_cam_target_y_74e0,&g_cam_target_z_74e8);
  if (g_cam_mode_change_flag == '\x01') {
    g_cam_attract_orbit_b = 0;
    g_cam_pitch = 0x200;
    uVar1 = biosA0_rand();
    g_cam_yaw = uVar1 & 0xfff;
    g_cam_follow_dist = 0x1d4c;
  }
  g_cam_yaw = g_cam_yaw - 2;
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
  cam_ApplyFollowEyeClamped();
  return 0xf0 < g_cam_attract_orbit_b;
}

/* cam_RunFreeCameraLoop @0x800b5fe8 (OV00, 500 bytes)
 * debug loop while flag set, reads pad for free camera, copies camera globals, memcpy, waits frame */
void (cam_RunFreeCameraLoop)(void)
{
  g_free_cam_flag = 0;
  g_cam_orbit_flag = 0;
  g_free_cam_pad_counter = 0;
  if (g_game_paused == '\x01') {
    g_free_cam_flag = 1;
    g_free_cam_speed_idx = 3;
    do {
      if ((g_freecam_pause_value != 0) && (g_freecam_pause_flag == 1)) {
        cam_UpdateFreeCameraPad();
        g_cam_orbit_row = g_cam_pitch;
        g_cam_orbit_angle = g_cam_yaw;
        g_freecam_angle_copy = g_cam_follow_dist;
        if ((((g_pad_press_p1 | g_pad_press_p2) & 0x10) != 0) && (g_free_cam_tick = g_free_cam_tick + 1, 6 < g_free_cam_tick)) {
          g_free_cam_tick = 0;
        }
        g_cam_orbit_flag = 1;
      }
      cam_ApplyFollowEye();
      _g_cam_pos_y_saved = g_cam_target_x_71e0;
      _g_cam_target_x_saved = g_cam_target_y_74e0;
      _g_cam_pos_x_saved = g_cam_pitch;
      _g_cam_yaw_saved = g_cam_yaw;
      _g_cam_target_z_saved = g_cam_target_z_74e8;
      copy_words_then_tail_bytes_800133a4(&buf_refview_saved,&g_gs_refview_cur0,0x20);
      thread_Sleep(1);
    } while (g_game_paused == '\x01');
  }
}

/* cam_UpdateFreeCameraPad @0x800b61dc (OV00, 1468 bytes)
 * free camera pad control: d-pad yaw pitch, buttons move distance, speed table cycle, preset snap fighters */
#pragma push_macro("g_free_cam_speed_idx")
#undef g_free_cam_speed_idx
#define g_free_cam_speed_idx DOA_G(int8_t, 0x800fd698u)
#pragma push_macro("g_free_cam_pad_counter")
#undef g_free_cam_pad_counter
#define g_free_cam_pad_counter DOA_G(int8_t, 0x80100040u)
#define local_50 (*(int32_t (*)[4])DOA_P(_esp + (-80)))
#define local_40 (*(int32_t *)DOA_P(_esp + (-64)))
#define local_3c (*(int32_t *)DOA_P(_esp + (-60)))
#define local_38 (*(int32_t *)DOA_P(_esp + (-56)))
#define local_34 (*(int32_t *)DOA_P(_esp + (-52)))
void (cam_UpdateFreeCameraPad)(void)
{
    const uint32_t _esp = g_doa_sp + 96;   /* entry $sp: this function's stack locals live in guest RAM */
    uint16_t uVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
  local_50[0] = tbl_freecam_pad_const_0;
  local_50[1] = tbl_freecam_pad_const_1;
  local_50[2] = tbl_freecam_pad_const_2;
  local_50[3] = tbl_freecam_pad_const_3;
  local_40 = tbl_freecam_pad_limit_0;
  local_3c = tbl_freecam_pad_limit_1;
  local_38 = tbl_freecam_pad_limit_2;
  local_34 = tbl_freecam_pad_limit_3;
  uVar1 = g_pad_held_p1 | g_pad_held_p2;
  if (((g_pad_press_p1 | g_pad_press_p2) & 0x80) != 0) {
    g_free_cam_speed_idx = g_free_cam_speed_idx + 1 & 7;
  }
  iVar4 = local_50[(char)g_free_cam_speed_idx];
  if ((uVar1 & 8) == 0) {
    if ((uVar1 & 0x1000) != 0) {
      g_cam_pitch = g_cam_pitch + 8;
    }
    if ((uVar1 & 0x4000) != 0) {
      g_cam_pitch = g_cam_pitch + -8;
    }
    if ((uVar1 & 0x2000) != 0) {
      g_cam_yaw = g_cam_yaw + 8;
    }
    if ((uVar1 & 0x8000) != 0) {
      g_cam_yaw = g_cam_yaw - 8;
    }
    if (((uVar1 & 4) != 0) && (g_cam_follow_dist = g_cam_follow_dist - iVar4, g_cam_follow_dist < 0) ) {
      g_cam_follow_dist = 1;
    }
    if ((uVar1 & 1) != 0) {
      g_cam_follow_dist = g_cam_follow_dist + iVar4;
    }
    if ((uVar1 & 0x20) != 0) {
      if ((uVar1 & 4) != 0) {
        iVar2 = ReadGeomScreen();
        SetGeomScreen(iVar2 - iVar4);
      }
      if ((uVar1 & 1) != 0) {
        iVar2 = ReadGeomScreen();
        SetGeomScreen(iVar2 + iVar4);
      }
    }
  }
  else {
    if ((uVar1 & 0x1000) != 0) {
      iVar3 = (g_cam_yaw & 0xfff) * 4;
      iVar2 = iVar4 * RSIN_AT(iVar3);
      if (iVar2 < 0) {
        iVar2 = iVar2 + 0xfff;
      }
      iVar3 = iVar4 * RCOS_AT(iVar3);
      g_cam_target_x_71e0 = g_cam_target_x_71e0 - (iVar2 >> 0xc);
      if (iVar3 < 0) {
        iVar3 = iVar3 + 0xfff;
      }
      g_cam_target_z_74e8 = g_cam_target_z_74e8 + (iVar3 >> 0xc);
    }
    if ((uVar1 & 0x4000) != 0) {
      iVar3 = (g_cam_yaw & 0xfff) * 4;
      iVar2 = iVar4 * RSIN_AT(iVar3);
      if (iVar2 < 0) {
        iVar2 = iVar2 + 0xfff;
      }
      iVar3 = iVar4 * RCOS_AT(iVar3);
      g_cam_target_x_71e0 = g_cam_target_x_71e0 + (iVar2 >> 0xc);
      if (iVar3 < 0) {
        iVar3 = iVar3 + 0xfff;
      }
      g_cam_target_z_74e8 = g_cam_target_z_74e8 - (iVar3 >> 0xc);
    }
    if ((uVar1 & 0x2000) != 0) {
      iVar3 = (g_cam_yaw & 0xfff) * 4;
      iVar2 = iVar4 * RCOS_AT(iVar3);
      if (iVar2 < 0) {
        iVar2 = iVar2 + 0xfff;
      }
      g_cam_target_x_71e0 = g_cam_target_x_71e0 + (iVar2 >> 0xc);
      iVar2 = iVar4 * RSIN_AT(iVar3);
      if (iVar2 < 0) {
        iVar2 = iVar2 + 0xfff;
      }
      g_cam_target_z_74e8 = g_cam_target_z_74e8 + (iVar2 >> 0xc);
    }
    if ((uVar1 & 0x8000) != 0) {
      iVar3 = (g_cam_yaw & 0xfff) * 4;
      iVar2 = iVar4 * RCOS_AT(iVar3);
      if (iVar2 < 0) {
        iVar2 = iVar2 + 0xfff;
      }
      g_cam_target_x_71e0 = g_cam_target_x_71e0 - (iVar2 >> 0xc);
      iVar2 = iVar4 * RSIN_AT(iVar3);
      if (iVar2 < 0) {
        iVar2 = iVar2 + 0xfff;
      }
      g_cam_target_z_74e8 = g_cam_target_z_74e8 - (iVar2 >> 0xc);
    }
    if ((uVar1 & 4) != 0) {
      g_cam_target_y_74e0 = g_cam_target_y_74e0 + iVar4;
    }
    if ((uVar1 & 1) != 0) {
      g_cam_target_y_74e0 = g_cam_target_y_74e0 - iVar4;
    }
    if (((g_pad_press_p1 | g_pad_press_p2) & 2) != 0) {
      g_free_cam_pad_counter = g_free_cam_pad_counter + '\x01';
      if ('\x02' < g_free_cam_pad_counter) {
        g_free_cam_pad_counter = '\0';
      }
      if (g_free_cam_pad_counter == '\x01') {
        g_cam_target_x_71e0 = g_p1_00_is_human[0].st.g_fighter_pos_x;
        g_cam_target_y_74e0 = _g_fighter_world_pos_y;
        g_cam_target_z_74e8 = g_p1_00_is_human[0].st.g_fighter_pos_z;
      }
      else {
        if (g_free_cam_pad_counter < '\x02') {
          if (g_free_cam_pad_counter == '\0') {
            cam_CalcFramingCenter(&g_cam_target_x_71e0,&g_cam_target_y_74e0,&g_cam_target_z_74e8);
            return;
          }
          return;
        }
        if (g_free_cam_pad_counter != '\x02') {
          return;
        }
        g_cam_target_x_71e0 = g_p1_00_is_human[1].st.g_fighter_pos_x;
        g_cam_target_y_74e0 = _g_fighter2_pos_y_bound;
        g_cam_target_z_74e8 = g_p1_00_is_human[1].st.g_fighter_pos_z;
      }
    }
  }
}
#undef g_free_cam_speed_idx
#pragma pop_macro("g_free_cam_speed_idx")
#undef g_free_cam_pad_counter
#pragma pop_macro("g_free_cam_pad_counter")
#undef local_50
#undef local_40
#undef local_3c
#undef local_38
#undef local_34

/* cam_UpdateViewerFollow @0x800b6978 (OV00, 284 bytes)
 * viewer camera positioned over first fighter plus 1000 height, shake step */
void (cam_UpdateViewerFollow)(void)
{
    uint32_t shake2;
    uint32_t uVar2;
  cam_SmoothFighterPositions();
  g_cam_follow_dist = g_cam_follow_dist_state;
  g_cam_target_x_71e0 = g_smooth_fighter_x_p1;
  g_cam_target_y_74e0 = g_smooth_fighter_y_p1 + 1000;
  g_cam_target_z_74e8 = g_smooth_fighter_z_p1;
  if (g_camera_shake_index != 0) {
    g_cam_track_frame_saved = g_camera_shake_index;
    g_camera_shake_index = 0;
    g_cam_shake_active = '\x01';
    g_cam_shake_state = 0;
  }
  if (g_cam_shake_active == '\x01') {
    shake2 = (uint)g_cam_shake_state;
    uVar2 = shake2 + 1;
    g_cam_shake_state = (byte)uVar2;
    g_cam_shake_value = *(undefined4 *)DOA_P(((((uint32_t *)DOA_P(0x800eaedcu)))[g_cam_track_frame_saved] + shake2 * 4));
    if (*(int *)DOA_P(((((uint32_t *)DOA_P(0x800eaedcu)))[g_cam_track_frame_saved] + (uVar2 & 0xff) * 4)) == 0xffff) {
      g_cam_shake_active = '\0';
    }
  }
  cam_ApplyFollowEye();
}

/* cam_UpdateModelViewerCamera @0x800b6fd0 (OV00, 628 bytes)
 * state 0xfa model viewer camera via GTE matrix helpers, pad adjusts offsets, shake step */
void (cam_UpdateModelViewerCamera)(void)
{
    uint16_t uVar1;
    uint32_t shake2;
    uint32_t uVar3;
  uVar1 = g_pad_held_p1;
  if (g_main_loop_state != g_game_state_prev) {
    g_modelviewer_cam_y = 0x78;
    g_modelviewer_cam_x = 0;
    g_modelviewer_cam_z = -500;
  }
  PushMatrix();
  gte_LoadRotMatrixTrans(&mat_cam_view);
  gte_mvmva_rt_vec_negate_y_store_8003a350 (0,0x78,0,&g_cam_target_x_71e0,&g_cam_target_y_74e0,&g_cam_target_z_74e8);
  gte_mvmva_rt_vec_negate_y_store_8003a350 (g_modelviewer_cam_x,g_modelviewer_cam_y,g_modelviewer_cam_z,&g_cam_view_ang_a, &g_cam_view_ang_b,&g_cam_view_ang_c);
  PopMatrix();
  if ((uVar1 & 8) != 0) {
    if ((uVar1 & 0x1000) != 0) {
      g_modelviewer_cam_y = g_modelviewer_cam_y + 0x14;
    }
    if ((uVar1 & 0x4000) != 0) {
      g_modelviewer_cam_y = g_modelviewer_cam_y + -0x14;
    }
    if ((uVar1 & 0x2000) != 0) {
      g_modelviewer_cam_x = g_modelviewer_cam_x + 0x14;
    }
    if ((uVar1 & 0x8000) != 0) {
      g_modelviewer_cam_x = g_modelviewer_cam_x + -0x14;
    }
    if ((uVar1 & 4) != 0) {
      g_modelviewer_cam_z = g_modelviewer_cam_z + -0x14;
    }
    if ((uVar1 & 1) != 0) {
      g_modelviewer_cam_z = g_modelviewer_cam_z + 0x14;
    }
    if ((uVar1 & 0x800) != 0) {
      g_modelviewer_cam_x = 0;
      g_modelviewer_cam_y = 0;
      g_modelviewer_cam_z = -500;
    }
  }
  if (g_camera_shake_index != 0) {
    g_cam_track_frame_saved = g_camera_shake_index;
    g_camera_shake_index = 0;
    g_cam_shake_active = '\x01';
    g_cam_shake_state = 0;
  }
  if (g_cam_shake_active == '\x01') {
    shake2 = (uint)g_cam_shake_state;
    uVar3 = shake2 + 1;
    g_cam_shake_state = (byte)uVar3;
    g_cam_shake_value = *(undefined4 *)DOA_P(((((uint32_t *)DOA_P(0x800eaedcu)))[g_cam_track_frame_saved] + shake2 * 4));
    if (*(int *)DOA_P(((((uint32_t *)DOA_P(0x800eaedcu)))[g_cam_track_frame_saved] + (uVar3 & 0xff) * 4)) == 0xffff) {
      g_cam_shake_active = '\0';
    }
  }
  copy_g_cam_view_ang_to_param_targets_call_cam_setlookatm_800bbf18();
}

/* cam_UpdateViewerPadYawZoom @0x800b7244 (OV00, 744 bytes)
 * per-pad d-pad yaw 0x10 steps, buttons zoom 0x40, clamps pitch against ground height via sine table */
#pragma push_macro("g_pad_held_p1")
#undef g_pad_held_p1
#define g_pad_held_p1 DOA_G(int16_t, 0x8008e390u)
bool (cam_UpdateViewerPadYawZoom)(int32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 24;   /* entry $sp: this function's stack locals live in guest RAM */
    bool bVar1;
    bool bVar2;
    bool bVar3;
    bool bVar4;
    bool bVar5;
    uint16_t uVar6;
    uint32_t uVar7;
    int32_t iVar8;
  bVar5 = false;
  if ((&g_viewer_pad_p1)[param_1 * 6] == '\0') {
    return (bool)0;
  }
  switch((byte)(&buf_pad_raw_p1_type)[param_1 * 0x22] >> 4) {
  default:
    goto switchD_800b72b8_caseD_0;
  case 4:
    uVar6 = (&g_pad_held_p1)[param_1 * 4];
    break;
  case 7:
    uVar6 = (&g_pad_held_p1)[param_1 * 4];
  }
  if (uVar6 != 0) {
    bVar1 = (uVar6 & 0x1000) != 0;
    if (bVar1) {
      g_cam_pitch = g_cam_pitch + 0x10;
    }
    bVar2 = ((&g_pad_held_p1)[param_1 * 4] & 0x4000) != 0;
    if (bVar2) {
      g_cam_pitch = g_cam_pitch - 0x10;
    }
    bVar3 = ((&g_pad_held_p1)[param_1 * 4] & 0x2000) != 0;
    if (bVar3) {
      g_cam_yaw = g_cam_yaw + 0x10;
    }
    bVar4 = ((int)(short)(&g_pad_held_p1)[param_1 * 4] & 0x8000U) != 0;
    if (bVar4) {
      g_cam_yaw = g_cam_yaw - 0x10;
    }
    bVar5 = ((&g_pad_held_p1)[param_1 * 4] & 8) != 0;
    if (bVar5) {
      g_cam_follow_dist = g_cam_follow_dist + -0x40;
    }
    bVar5 = bVar5 || (bVar4 || (bVar3 || (bVar2 || bVar1)));
    if (((&g_pad_held_p1)[param_1 * 4] & 2) == 0) goto LAB_800b7420;
    bVar5 = true;
    g_cam_follow_dist = g_cam_follow_dist + 0x40;
  }
switchD_800b72b8_caseD_0:
LAB_800b7420:
  if (!bVar5) {
    return bVar5;
  }
  g_cam_yaw = g_cam_yaw & 0xfff;
  g_cam_pitch = g_cam_pitch & 0xfff;
  if (g_cam_pitch < 0x2e) {
    return bVar5;
  }
  uVar7 = 0x2d;
  if (0x800 < g_cam_pitch) {
    if (g_cam_target_y_74e0 < 0x5dc) {
      g_cam_pitch = 0;
      return bVar5;
    }
    iVar8 = RSIN_AT(g_cam_pitch * 4) * g_cam_follow_dist;
    if (iVar8 < 0) {
      iVar8 = iVar8 + 0xfff;
    }
    iVar8 = iVar8 >> 0xc;
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    if (iVar8 <= g_cam_target_y_74e0 + -0x5dc) {
      return bVar5;
    }
    iVar8 = RCOS_AT(g_cam_pitch * 4) * g_cam_follow_dist;
    if (iVar8 < 0) {
      iVar8 = iVar8 + 0xfff;
    }
    iVar8 = math_Atan2(g_cam_target_y_74e0 + -0x5dc,iVar8 >> 0xc);
    uVar7 = -iVar8 & 0xfff;
  }
  g_cam_pitch = uVar7;
  return bVar5;
}
#undef g_pad_held_p1
#pragma pop_macro("g_pad_held_p1")

/* cam_CalcFighterPairAngleDist @0x800bb480 (OV00, 132 bytes)
 * computes angle and distance between the two fighters from ground plane x z positions */
void (cam_CalcFighterPairAngleDist)(void)
{
  g_cam_facing_angle = math_Atan2(g_p1_00_is_human[1].st.g_fighter_pos_z - g_p1_00_is_human[0].st.g_fighter_pos_z, g_p1_00_is_human[1].st.g_fighter_pos_x - g_p1_00_is_human[0].st.g_fighter_pos_x);
  _g_cam_fight_dist = sqrt_sum_sq_diff_2d_8006ad80 (g_p1_00_is_human[0].st.g_fighter_pos_x,g_p1_00_is_human[0].st.g_fighter_pos_z, g_p1_00_is_human[1].st.g_fighter_pos_x,g_p1_00_is_human[1].st.g_fighter_pos_z);
}

/* cam_SnapSmoothedFighterPos @0x800bb504 (OV00, 104 bytes)
 * copies both fighters xyz positions into smoothed camera follow state */
void (cam_SnapSmoothedFighterPos)(void)
{
  g_smooth_fighter_x_p1 = g_p1_00_is_human[0].st.g_fighter_pos_x;
  g_smooth_fighter_y_p1 = g_p1_00_is_human[0].st.g_fighter_pos_y;
  g_smooth_fighter_z_p1 = g_p1_00_is_human[0].st.g_fighter_pos_z;
  g_smooth_fighter_x_p2 = g_p1_00_is_human[1].st.g_fighter_pos_x;
  g_smooth_fighter_y_p2 = g_p1_00_is_human[1].st.g_fighter_pos_y;
  g_smooth_fighter_z_p2 = g_p1_00_is_human[1].st.g_fighter_pos_z;
}

/* cam_SmoothFighterPositions @0x800bb56c (OV00, 348 bytes)
 * eases smoothed positions toward both fighters, height from table when airborne, via value approach */
void (cam_SmoothFighterPositions)(void)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t iVar5;
  iVar2 = 0;
  iVar5 = 0;
  iVar3 = 0;
  do {
    if (((uint32_t)(g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar2 + -0x28] - 2) < (uint32_t)(2)) || (*(int *)DOA_P((g_p1_00_is_human[0].st.g_fighter_flag_3c65 + iVar2 + -0x4d)) == 0)) {
      iVar1 = *(int *)DOA_P((g_p1_00_is_human[0].st.g_fighter_flag_3c65 + iVar2 + -0x4d));
    }
    else {
      iVar1 = *(int *)DOA_P((&g_fighter_opp_pos_y + iVar5));
      if ((999 < iVar1) && (iVar1 = iVar1 + -1000, iVar1 < 1000)) {
        iVar1 = 1000;
      }
    }
    iVar5 = iVar5 + 0x168;
    iVar4 = iVar3 + 1;
    step_int_toward_target_deadzone_clamped_800bb6c8 (&g_smooth_fighter_x_p1 + iVar3, *(undefined4 *)DOA_P((g_p1_00_is_human[0].st.g_fighter_flag_3c65 + iVar2 + -0x51)),200,2,500 );
    step_int_toward_target_deadzone_clamped_800bb6c8(&g_smooth_fighter_y_p1 + iVar3,iVar1,0,2,500);
    iVar1 = iVar2 + -0x49;
    iVar2 = iVar2 + 0x58;
    step_int_toward_target_deadzone_clamped_800bb6c8 (&g_smooth_fighter_z_p1 + iVar3, *(undefined4 *)DOA_P((g_p1_00_is_human[0].st.g_fighter_flag_3c65 + iVar1)),200,2,500);
    iVar3 = iVar4;
  } while (iVar4 < 2);
}

/* step_int_toward_target_deadzone_clamped_800bb6c8 @0x800bb6c8 (OV00, 228 bytes)
 * param_2-*param_1 vs +-param_3; divide by param_4; clamp param_5 */
void (step_int_toward_target_deadzone_clamped_800bb6c8)(int32_t * param_1, int32_t param_2, int32_t param_3, int32_t param_4, int32_t param_5)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
  iVar1 = param_2 - *param_1;
  if (param_3 < iVar1) {
    iVar2 = doa_divs((iVar1 - param_3), param_4);
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    else if (param_5 < iVar2) {
      iVar2 = param_5;
    }
    iVar2 = *param_1 + iVar2;
  }
  else {
    if (-param_3 <= iVar1) {
      return;
    }
    iVar3 = doa_divs((iVar1 + param_3), param_4);
    iVar2 = -param_5;
    if ((-param_5 <= iVar3) && (iVar2 = iVar3, 0 < iVar3)) {
      iVar2 = 0;
    }
    iVar2 = *param_1 + iVar2;
  }
  *param_1 = iVar2;
}

/* cam_CalcFramingCenter @0x800bb7ac (OV00, 192 bytes)
 * outputs mid x and z of both fighters and look height from larger of two heights, minimum 0x7b7 */
void (cam_CalcFramingCenter)(int32_t *out_x, int32_t *out_y, int32_t *out_z)
{
    /* ground position: midpoint of the two smoothed fighter positions */
    *out_x = (g_smooth_fighter_x_p1 + g_smooth_fighter_x_p2) / 2;
    /* look height: the higher fighter, half the excess above 0x9c4, never below 0x7b7 */
    int32_t y = g_smooth_fighter_y_p2 < g_smooth_fighter_y_p1 ? g_smooth_fighter_y_p1 : g_smooth_fighter_y_p2;
    y = y < 0x9c5 ? 0x7b7 : ((y - 0x9c4) >> 1) + 0x7b7;
    if (y < 0x7b7) y = 0x7b7;
    *out_y = y;
    *out_z = (g_smooth_fighter_z_p1 + g_smooth_fighter_z_p2) / 2;
}

/* set_flag_if_yaw_delta_over_0x800_800bb86c @0x800bb86c (OV00, 72 bytes)
 * g_main_loop_extra_flag = 0x800 < ((yaw-(facing-0x400))&0xfff); side not shown */
void (set_flag_if_yaw_delta_over_0x800_800bb86c)(void)
{
  g_main_loop_extra_flag = 0x800 < (g_cam_yaw - (g_cam_facing_angle + -0x400) & 0xfffU);
}

/* cam_SetSideFlagFromAngles @0x800bb8b4 (OV00, 120 bytes)
 * sets side flag from difference of two fighter facing angles over 0x800 */
void (cam_SetSideFlagFromAngles)(void)
{
    int32_t atan;
    int32_t atan2;
  atan = math_Atan2(g_smooth_fighter_z_p1,g_smooth_fighter_x_p1);
  atan2 = math_Atan2(g_smooth_fighter_z_p2,g_smooth_fighter_x_p2);
  g_main_loop_extra_flag = 0x800 < (atan - atan2 & 0xfffU);
}

/* cam_CalcFollowDistanceByHeightGap @0x800bb92c (OV00, 268 bytes)
 * distance from fighter spread times 0x1666 and height sum, takes max with 0x9c4 floor, sets mode flag */
void (cam_CalcFollowDistanceByHeightGap)(int32_t * param_1)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
  iVar1 = sqrt_sum_sq_diff_2d_8006ad80 (g_smooth_fighter_x_p1,g_smooth_fighter_z_p1,g_smooth_fighter_x_p2, g_smooth_fighter_z_p2);
  iVar1 = iVar1 * 0x1666;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  iVar1 = (iVar1 >> 0xc) + 0x4b0;
  if (g_smooth_fighter_y_p2 < g_smooth_fighter_y_p1) {
    iVar3 = g_smooth_fighter_y_p2;
    iVar4 = g_smooth_fighter_y_p1;
  }
  else {
    iVar3 = g_smooth_fighter_y_p1;
    iVar4 = g_smooth_fighter_y_p2;
  }
  iVar2 = iVar4 - iVar3;
  if (1000 < iVar3) {
    iVar2 = iVar4 + -1000;
  }
  iVar2 = iVar2 * 0x2800;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  iVar3 = (iVar2 >> 0xc) + 0x9c4;
  if (iVar1 <= iVar3) {
    *param_1 = iVar3;
  }
  else {
    *param_1 = iVar1;
  }
  g_cam_height_gap_flag = iVar1 <= iVar3;
}

/* cam_CalcFollowDistanceByHeightDiff @0x800bba38 (OV00, 256 bytes)
 * distance from fighter spread and height difference times 0x2800, max with 0x9c4 floor */
void (cam_CalcFollowDistanceByHeightDiff)(int32_t * param_1)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
  iVar1 = sqrt_sum_sq_diff_2d_8006ad80 (g_smooth_fighter_x_p1,g_smooth_fighter_z_p1,g_smooth_fighter_x_p2, g_smooth_fighter_z_p2);
  iVar1 = iVar1 * 0x1666;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  iVar1 = (iVar1 >> 0xc) + 0x4b0;
  if (g_smooth_fighter_y_p2 < g_smooth_fighter_y_p1) {
    iVar2 = g_smooth_fighter_y_p2;
    iVar3 = g_smooth_fighter_y_p1;
  }
  else {
    iVar2 = g_smooth_fighter_y_p1;
    iVar3 = g_smooth_fighter_y_p2;
  }
  iVar2 = (iVar3 - iVar2) * 0x2800;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  iVar2 = (iVar2 >> 0xc) + 0x9c4;
  if (iVar1 <= iVar2) {
    *param_1 = iVar2;
  }
  else {
    *param_1 = iVar1;
  }
  g_cam_height_gap_flag = iVar1 <= iVar2;
}

/* cam_ApplyFollowEyeClamped @0x800bbb38 (OV00, 352 bytes)
 * eye from target plus spherical offset by yaw pitch distance, clamps eye height 0x640 and recomputes pitch */
void (cam_ApplyFollowEyeClamped)(void)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t yaw_i;
  iVar2 = (g_cam_pitch & 0xfff) * 4;
  iVar1 = g_cam_follow_dist * RCOS_AT(iVar2);
  g_cam_ang_z_roll = 0;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  yaw_i = (g_cam_yaw & 0xfff) * 4;
  iVar1 = (iVar1 >> 0xc) * (int)RSIN_AT(yaw_i);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  _g_cam_param_a_target = g_cam_target_x_71e0 + (iVar1 >> 0xc);
  iVar1 = g_cam_follow_dist * RSIN_AT(iVar2);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  iVar2 = g_cam_follow_dist * RCOS_AT(iVar2);
  _g_cam_param_b_target = g_cam_target_y_74e0 + (iVar1 >> 0xc);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  iVar1 = (iVar2 >> 0xc) * (int)RCOS_AT(yaw_i);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  _g_cam_param_c_target = g_cam_target_z_74e8 - (iVar1 >> 0xc);
  if (_g_cam_param_b_target < 0x640) {
    _g_cam_param_b_target = 0x640;
    cam_CalcPitchYawToward (g_cam_target_x_71e0,g_cam_target_y_74e0,g_cam_target_z_74e8,_g_cam_param_a_target, 0x640,_g_cam_param_c_target);
  }
  cam_pass_eye_target_vectors_800bc690();
}

/* cam_ApplyFollowEyeMinHeight @0x800bbc98 (OV00, 332 bytes)
 * raises target height to minimum, computes eye from spherical offset, updates camera matrix */
void (cam_ApplyFollowEyeMinHeight)(int32_t param_1)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t yaw_i;
  if (g_cam_target_y_74e0 < param_1) {
    g_cam_target_y_74e0 = param_1;
  }
  iVar2 = (g_cam_pitch & 0xfff) * 4;
  iVar1 = g_cam_follow_dist * RCOS_AT(iVar2);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  yaw_i = (g_cam_yaw & 0xfff) * 4;
  iVar1 = (iVar1 >> 0xc) * (int)RSIN_AT(yaw_i);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  _g_cam_param_a_target = g_cam_target_x_71e0 + (iVar1 >> 0xc);
  iVar1 = g_cam_follow_dist * RSIN_AT(iVar2);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  iVar2 = g_cam_follow_dist * RCOS_AT(iVar2);
  _g_cam_param_b_target = g_cam_target_y_74e0 + (iVar1 >> 0xc);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  iVar1 = (iVar2 >> 0xc) * (int)RCOS_AT(yaw_i);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  _g_cam_param_c_target = g_cam_target_z_74e8 - (iVar1 >> 0xc);
  cam_pass_eye_target_vectors_800bc690();
}

/* cam_ApplyFollowEye @0x800bbde4 (OV00, 308 bytes)
 * computes eye from target plus spherical offset by yaw pitch distance, updates camera matrix */
void (cam_ApplyFollowEye)(void)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t yaw_i;
  iVar2 = (g_cam_pitch & 0xfff) * 4;
  iVar1 = g_cam_follow_dist * RCOS_AT(iVar2);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  yaw_i = (g_cam_yaw & 0xfff) * 4;
  iVar1 = (iVar1 >> 0xc) * (int)RSIN_AT(yaw_i);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  _g_cam_param_a_target = g_cam_target_x_71e0 + (iVar1 >> 0xc);
  iVar1 = g_cam_follow_dist * RSIN_AT(iVar2);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  iVar2 = g_cam_follow_dist * RCOS_AT(iVar2);
  _g_cam_param_b_target = g_cam_target_y_74e0 + (iVar1 >> 0xc);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  iVar1 = (iVar2 >> 0xc) * (int)RCOS_AT(yaw_i);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  _g_cam_param_c_target = g_cam_target_z_74e8 - (iVar1 >> 0xc);
  cam_pass_eye_target_vectors_800bc690();
}

/* copy_g_cam_view_ang_to_param_targets_call_cam_setlookatm_800bbf18 @0x800bbf18 (OV00, 80 bytes)
 * three global copies then cam_SetLookAtMatrix */
void (copy_g_cam_view_ang_to_param_targets_call_cam_setlookatm_800bbf18)(void)
{
  _g_cam_param_a_target = g_cam_view_ang_a;
  _g_cam_param_b_target = g_cam_view_ang_b;
  _g_cam_param_c_target = g_cam_view_ang_c;
  cam_pass_eye_target_vectors_800bc690();
}

/* return_table16_entry_by_biosA0_rand_low_nibble_800bbf68 @0x800bbf68 (OV00, 52 bytes)
 * table[(f()&0xf)*4] returned   (was return_table16_entry_by_func_0x800161dc_low_nibble_800bbf68) */
uint32_t (return_table16_entry_by_biosA0_rand_low_nibble_800bbf68)(void)
{
    uint32_t rnd;
  rnd = biosA0_rand();
  return DOA_U(*(undefined4 *)DOA_P((&tbl_cam_random_pick16 + (rnd & 0xf) * 4)));
}

/* cam_CalcPitchYawToward @0x800bc294 (OV00, 136 bytes)
 * computes camera pitch and yaw looking from point toward target via ground distance and arctan */
void (cam_CalcPitchYawToward)(int32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4, int32_t param_5, int32_t param_6)
{
    int32_t len;
    int32_t atan;
  len = sqrt_sum_sq_diff_2d_8006ad80(0,0,param_4 - param_1,param_6 - param_3);
  g_cam_pitch = math_Atan2(param_5 - param_2,len);
  atan = math_Atan2(param_4 - param_1,param_6 - param_3);
  g_cam_yaw = 0x800 - atan;
}

/* add_rotated_offset_to_two_ptrs_sintable_800bc31c @0x800bc31c (OV00, 168 bytes)
 * (a*s1+b*s2)>>12 added to *p1, (a*s2+b*s1)>>12 to *p2, angle&0xfff*4 table */
void (add_rotated_offset_to_two_ptrs_sintable_800bc31c)(int32_t * param_1, int32_t * param_2, int32_t param_3, int32_t param_4, uint32_t param_5)
{
    int32_t iVar1;
    int32_t iVar2;
  iVar1 = (param_5 & 0xfff) * 4;
  iVar2 = param_3 * RCOS_AT(iVar1) + param_4 * RSIN_AT(iVar1);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  *param_1 = *param_1 + (iVar2 >> 0xc);
  iVar1 = param_3 * RSIN_AT(iVar1) + param_4 * RCOS_AT(iVar1);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  *param_2 = *param_2 + (iVar1 >> 0xc);
}

/* cam_pass_eye_target_vectors_800bc690 @0x800bc690 (OV00, 128 bytes)
 * builds eye and target vectors and calls unnamed func_0x8001d31c; matrix not shown */
#define local_28 (*(int32_t *)DOA_P(_esp + (-40)))
#define local_24 (*(int32_t *)DOA_P(_esp + (-36)))
#define local_20 (*(int32_t *)DOA_P(_esp + (-32)))
#define local_1c (*(int32_t *)DOA_P(_esp + (-28)))
#define local_18 (*(int32_t *)DOA_P(_esp + (-24)))
#define local_14 (*(int32_t *)DOA_P(_esp + (-20)))
#define local_10 (*(int32_t *)DOA_P(_esp + (-16)))
#define local_c (*(int32_t *)DOA_P(_esp + (-12)))
void (cam_pass_eye_target_vectors_800bc690)(void)
{
    const uint32_t _esp = g_doa_sp + 56;   /* entry $sp: this function's stack locals live in guest RAM */
  local_28 = _g_cam_param_a_target;
  local_20 = _g_cam_param_c_target;
  local_24 = g_cam_shake_value - _g_cam_param_b_target;
  local_c = 0;
  local_10 = 0;
  local_1c = g_cam_target_x_71e0;
  local_14 = g_cam_target_z_74e8;
  local_18 = g_cam_shake_value - g_cam_target_y_74e0;
  gs_SetRefView(&local_28);
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
