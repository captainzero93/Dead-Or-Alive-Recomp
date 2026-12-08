/* camscr: readable C for the tested camscr functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "camscr.h"

/* camscr_InitScriptState @0x800b752c (OV00, 456 bytes)
 * resets camera mode 0xff, clears flags, copies fighter ids, sets camera distance from per-fighter size table
 * plus 4000 */
void (camscr_InitScriptState)(void)
{
    stage_InitTileWrap();
    g_cam_mode_prev = 0xff;
    g_cam_mode_change_flag = 1;
    g_cam_shake_active = 0;
    g_cam_mode_timer = 0;
    g_cam_mode_sub_timer = 0;
    g_cam_closeup_flag = 0;
    g_camscr_init_flag = 0;
    g_ko_cam_state_counter = 0;
    g_viewer_pad_p1 = g_p1_00_is_human[0].hdr.g_player_ctrl_type;
    g_viewer_pad_p2 = g_p1_00_is_human[1].hdr.g_player_ctrl_type;
    /* base camera distance: each character's size class distance + 4000 */
    int32_t dist = CAM_DIST_FOR_CHAR(g_p1_00_is_human[0].hdr.g_player_char_id) + 4000 +
                   CAM_DIST_FOR_CHAR(g_p1_00_is_human[1].hdr.g_player_char_id);
    g_cam_follow_dist_min = dist;
    g_cam_orbit_angle_0044 = dist;
    g_camscr_pitch_offset = dist;
}

/* camscr_StartOrContinue @0x800b76f4 (OV00, 92 bytes)
 * if state unchanged continue camera apply else init script state, then run script */
void (camscr_StartOrContinue)(void)
{
  if (g_game_state_prev == g_main_loop_state) {
    cam_SmoothFighterPositions();
  }
  else {
    camscr_InitScriptState();
    cam_SnapSmoothedFighterPos();
    camscr_ClearTrackFlags();
  }
  camscr_RunScript();
}

/* camscr_ClearTrackFlags @0x800b7750 (OV00, 100 bytes)
 * clears camera script active flags and counters, sets run flag 1 */
void (camscr_ClearTrackFlags)(void)
{
  g_camscr_script_enable = 1;
  g_camscr_pos_track_active = 0;
  g_camscr_target_track_active = 0;
  g_camscr_ang_track_active = 0;
  g_camscr_dist_track_active = 0;
  g_camscr_alt_pos_track_active = 0;
  g_camscr_alt_target_track_active = 0;
  g_camscr_alt_ang_track_active = 0;
  g_camscr_mode_flag = 0;
  g_camscr_wait_counter = 0;
  g_camscr_key_step = 0;
}

/* camscr_RunScript @0x800b77b4 (OV00, 500 bytes)
 * interpreter loop dispatching opcode byte 0 to 0x1c until yield flag, then applies track targets and camera */
void (camscr_RunScript)(void)
{
  if (g_camscr_script_enable == '\x01') {
    g_camscr_script_running = '\0';
    do {
      g_camscr_key_step = g_camscr_key_step + '\x01';
      switch(*((int32_t *)DOA_P(ptr_camscr_script__raw))) {
      case 0:
        zero_g_cam_globals_advance_ptr_camscr_script_4_800b7b84();
        break;
      case 1:
        zero_cam_target_xyz_advance_script_ptr_4_800b7bf0();
        break;
      case 2:
        zero_g_cam_pitch_yaw_roll_advance_script_4_800b7c24();
        break;
      case 3:
        zero_g_cam_follow_dist_advance_ptr_camscr_script_4_800b7c58();
        break;
      case 4:
        camscr_OpSetTargetAngleMode0();
        break;
      case 5:
        camscr_OpSetPosTargetMode1();
        break;
      case 6:
        camscr_OpSetPosAngleDistMode2();
        break;
      case 7:
        camscr_OpSetTargetAngleInline();
        break;
      case 8:
        camscr_OpSetPosTargetInline();
        break;
      case 9:
        camscr_OpSetPosAngleDistInline();
        break;
      case 10:
        stub_800b8438();
        break;
      case 0xb:
        camscr_OpSetTrackMode();
        break;
      case 0xc:
        camscr_OpSetPosTrack();
        break;
      case 0xd:
        camscr_OpSetTargetTrack();
        break;
      case 0xe:
        camscr_OpSetAngleTrack();
        break;
      case 0xf:
        script_read_byte_call_set_dist_track_800b7d6c();
        break;
      case 0x10:
        camscr_OpRunSubA();
        break;
      case 0x11:
        camscr_OpRunSubB();
        break;
      case 0x12:
        camscr_skip_start_angle_track_800b8228();
        break;
      case 0x13:
        camscr_OpRunSubD();
        break;
      case 0x14:
        camscr_OpRunAltPosTrack();
        break;
      case 0x15:
        camscr_OpRunAltTargetTrack();
        break;
      case 0x16:
        camscr_OpRunAltAngleTrack();
        break;
      case 0x17:
        advance_ptr_camscr_script_8_800b86a4();
        break;
      case 0x18:
        camscr_OpSetFighterByte();
        break;
      case 0x19:
        camscr_OpWaitTracksDone();
        break;
      case 0x1a:
        camscr_OpWaitFrames();
        break;
      case 0x1b:
        camscr_OpEndScriptSetState();
        break;
      default:
        camscr_OpEndScript();
      }
    } while (g_camscr_script_running == '\0');
  }
  if (g_camscr_mode_flag == 1) {
    camscr_ApplyPosTracks();
    camscr_ApplyTargetTracks();
    camscr_RunAngleTrack();
    cam_CalcPitchYawToward (g_cam_target_x_71e0,g_cam_target_y_74e0,g_cam_target_z_74e8,g_cam_view_ang_a, g_cam_view_ang_b,g_cam_view_ang_c);
    g_cam_follow_dist = sqrt_sum_sq_diff_3d_8006ad28 (g_cam_target_x_71e0,g_cam_target_y_74e0,g_cam_target_z_74e8,g_cam_view_ang_a, g_cam_view_ang_b,g_cam_view_ang_c);
  }
  else {
    if (1 < g_camscr_mode_flag) {
      if (g_camscr_mode_flag == 2) {
        camscr_ApplyPosTracks();
        camscr_RunAngleTrack();
        camscr_RunDistTrack();
        cam_StepShakeTable();
        cam_ApplyFollowEye();
        g_cam_view_ang_a = _g_cam_param_a_target;
        g_cam_view_ang_b = _g_cam_param_b_target;
        g_cam_view_ang_c = _g_cam_param_c_target;
        return;
      }
      return;
    }
    if (g_camscr_mode_flag != 0) {
      return;
    }
    camscr_ApplyTargetTracks();
    camscr_RunAngleTrack();
  }
  cam_StepShakeTable();
  copy_g_cam_view_ang_to_param_targets_call_cam_setlookatm_800bbf18();
}

/* zero_g_cam_globals_advance_ptr_camscr_script_4_800b7b84 @0x800b7b84 (OV00, 108 bytes)
 * zeroes _g_cam_* vars, ptr+=4 */
void (zero_g_cam_globals_advance_ptr_camscr_script_4_800b7b84)(void)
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
  ptr_camscr_script = ptr_camscr_script + 4;
}

/* zero_cam_target_xyz_advance_script_ptr_4_800b7bf0 @0x800b7bf0 (OV00, 52 bytes)
 * stores 0 to three _g_cam_target vars, _ptr_camscr_script+=4 */
void (zero_cam_target_xyz_advance_script_ptr_4_800b7bf0)(void)
{
  g_cam_target_x_71e0 = 0;
  g_cam_target_y_74e0 = 0;
  g_cam_target_z_74e8 = 0;
  ptr_camscr_script = ptr_camscr_script + 4;
}

/* zero_g_cam_pitch_yaw_roll_advance_script_4_800b7c24 @0x800b7c24 (OV00, 52 bytes)
 * sets _g_cam_pitch _g_cam_yaw _g_cam_ang_z_roll 0; _ptr_camscr_script+=4 */
void (zero_g_cam_pitch_yaw_roll_advance_script_4_800b7c24)(void)
{
  g_cam_pitch = 0;
  g_cam_yaw = 0;
  g_cam_ang_z_roll = 0;
  ptr_camscr_script = ptr_camscr_script + 4;
}

/* zero_g_cam_follow_dist_advance_ptr_camscr_script_4_800b7c58 @0x800b7c58 (OV00, 36 bytes)
 * sets _g_cam_follow_dist=0, ptr+=4 */
void (zero_g_cam_follow_dist_advance_ptr_camscr_script_4_800b7c58)(void)
{
  g_cam_follow_dist = 0;
  ptr_camscr_script = ptr_camscr_script + 4;
}

/* camscr_OpSetPosTrack @0x800b7c7c (OV00, 80 bytes)
 * opcode 0xc reads track id byte, calls position track setup */
void (camscr_OpSetPosTrack)(void)
{
    uint8_t * pbVar1;
  pbVar1 = (byte *)DOA_P((ptr_camscr_script + 4));
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_SetPosTrack((uint)*pbVar1);
  ptr_camscr_script = ptr_camscr_script + 4;
}

/* camscr_OpSetTargetTrack @0x800b7ccc (OV00, 80 bytes) */
void (camscr_OpSetTargetTrack)(void)
{
    uint8_t * pbVar1;
  pbVar1 = (byte *)DOA_P((ptr_camscr_script + 4));
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_SetTargetTrack((uint)*pbVar1);
  ptr_camscr_script = ptr_camscr_script + 4;
}

/* camscr_OpSetAngleTrack @0x800b7d1c (OV00, 80 bytes)
 * opcode 0xe reads track id byte, calls angle track setup */
void (camscr_OpSetAngleTrack)(void)
{
    uint8_t * pbVar1;
  pbVar1 = (byte *)DOA_P((ptr_camscr_script + 4));
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_SetAngleTrack((uint)*pbVar1);
  ptr_camscr_script = ptr_camscr_script + 4;
}

/* camscr_OpSetTargetAngleMode0 @0x800b7dbc (OV00, 120 bytes)
 * opcode 4 sets target and angle tracks, track mode 0 */
void (camscr_OpSetTargetAngleMode0)(void)
{
    uint8_t * pbVar1;
  pbVar1 = (byte *)DOA_P((ptr_camscr_script + 4));
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_SetTargetTrack((uint)*pbVar1);
  pbVar1 = (byte *)DOA_P((ptr_camscr_script + 4));
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_SetAngleTrack((uint)*pbVar1);
  g_camscr_mode_flag = 0;
  ptr_camscr_script = ptr_camscr_script + 4;
}

/* camscr_OpSetPosTargetMode1 @0x800b7e34 (OV00, 124 bytes)
 * opcode 5 sets position and target tracks, track mode 1 */
void (camscr_OpSetPosTargetMode1)(void)
{
    uint8_t * pbVar1;
  pbVar1 = (byte *)DOA_P((ptr_camscr_script + 4));
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_SetPosTrack((uint)*pbVar1);
  pbVar1 = (byte *)DOA_P((ptr_camscr_script + 4));
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_SetTargetTrack((uint)*pbVar1);
  g_camscr_mode_flag = 1;
  ptr_camscr_script = ptr_camscr_script + 4;
}

/* camscr_OpSetPosAngleDistMode2 @0x800b7eb0 (OV00, 160 bytes)
 * opcode 6 sets position angle distance tracks, track mode 2 */
void (camscr_OpSetPosAngleDistMode2)(void)
{
    uint8_t * pbVar1;
  pbVar1 = (byte *)DOA_P((ptr_camscr_script + 4));
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_SetPosTrack((uint)*pbVar1);
  pbVar1 = (byte *)DOA_P((ptr_camscr_script + 4));
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_SetAngleTrack((uint)*pbVar1);
  pbVar1 = (byte *)DOA_P((ptr_camscr_script + 4));
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_SetDistTrack((uint)*pbVar1);
  g_camscr_mode_flag = 2;
  ptr_camscr_script = ptr_camscr_script + 4;
}

/* camscr_SetPosTrack @0x800b7f50 (OV00, 180 bytes)
 * id below 0x80 selects key table and resets position track state, else selects alternate table */
void (camscr_SetPosTrack)(uint32_t param_1)
{
    uint32_t uVar1;
  uVar1 = param_1 & 0xff;
  if (uVar1 < 0x80) {
    g_camscr_pos_track_active = 1;
    g_camscr_pos_track_num = 1;
    ptr_camscr_pos_track = *(undefined4 *)DOA_P((&tbl_camscr_tracks + uVar1 * 4));
    g_camscr_pos_track_start = 0;
    g_camscr_pos_x = 0;
    g_camscr_pos_y = 0;
    g_camscr_pos_z = 0;
    g_camscr_pos_track_idx = 0;
    g_camscr_pos_track_den = 1000;
    g_camscr_pos_track_flag = 0;
  }
  else {
    ptr_camscr_pos_track_alt = *(undefined4 *)DOA_P((&tbl_camscr_tracks_alt + uVar1 * 4));
    g_camscr_alt_pos_track_active = 1;
    g_camscr_alt_pos_track_idx = 0;
  }
}

/* camscr_SetTargetTrack @0x800b8004 (OV00, 180 bytes)
 * id below 0x80 selects key table and resets target track state, else alternate table */
void (camscr_SetTargetTrack)(uint32_t param_1)
{
    uint32_t uVar1;
  uVar1 = param_1 & 0xff;
  if (uVar1 < 0x80) {
    g_camscr_target_track_active = 1;
    g_camscr_target_track_num = 1;
    ptr_camscr_target_track = *(undefined4 *)DOA_P((&tbl_camscr_tracks + uVar1 * 4));
    g_camscr_target_track_aux = 0;
    g_camscr_target_x = 0;
    g_camscr_target_y = 0;
    g_camscr_target_z = 0;
    g_camscr_target_track_flag = 0;
    g_camscr_target_track_den = 1000;
    g_camscr_target_flag = 0;
  }
  else {
    ptr_camscr_target_track_alt = *(undefined4 *)DOA_P((&tbl_camscr_tracks_alt + uVar1 * 4));
    g_camscr_alt_target_track_active = 1;
    g_camscr_alt_target_track_idx = 0;
  }
}

/* camscr_SetAngleTrack @0x800b80b8 (OV00, 144 bytes)
 * id below 0x80 selects key table and resets angle track state, else alternate table */
void (camscr_SetAngleTrack)(uint32_t param_1)
{
    int32_t iVar1;
  iVar1 = (param_1 & 0xff) * 4;
  if ((param_1 & 0xff) < 0x80) {
    ptr_camscr_angle_track = *(undefined4 *)DOA_P((&tbl_camscr_tracks + iVar1));
    g_camscr_ang_track_active = 1;
    g_camscr_ang_track_frame = 0;
    g_camscr_ang_x_start = 0;
    g_camscr_ang_y_start = 0;
    g_camscr_ang_z_start = 0;
    g_camscr_angle_track_step = 0;
  }
  else {
    ptr_camscr_angle_track_alt = *(undefined4 *)DOA_P((&tbl_camscr_tracks_alt + iVar1));
    g_camscr_alt_ang_track_active = 1;
    g_camscr_angle_track_flag = 0;
  }
}

/* camscr_SetDistTrack @0x800b8148 (OV00, 72 bytes)
 * selects distance key table by id and resets distance track state */
void (camscr_SetDistTrack)(uint32_t param_1)
{
  g_camscr_dist_track_active = 1;
  g_camscr_dist_track_frame = 0;
  g_camscr_dist_start = 0;
  g_camscr_dist_track_step = 0;
  ptr_camscr_dist_track = *(undefined4 *)DOA_P((&tbl_camscr_tracks + (param_1 & 0xff) * 4));
}

/* camscr_OpRunSubA @0x800b8190 (OV00, 76 bytes)
 * opcode 0x10 skips operand word, calls handler 800b8440, skips again */
void (camscr_OpRunSubA)(void)
{
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_StartPosTrackFromPtr();
  ptr_camscr_script = ptr_camscr_script + 4;
}

/* camscr_OpRunSubB @0x800b81dc (OV00, 76 bytes)
 * opcode 0x11 skips operand word, calls handler 800b84b4, skips again */
void (camscr_OpRunSubB)(void)
{
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_StartTargetTrackFromPtr();
  ptr_camscr_script = ptr_camscr_script + 4;
}

/* camscr_skip_start_angle_track_800b8228 @0x800b8228 (OV00, 76 bytes)
 * adds 4 to script ptr, calls camscr_StartAngleTrackFromPtr, adds 4; opcode 0x12 not shown */
void (camscr_skip_start_angle_track_800b8228)(void)
{
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_StartAngleTrackFromPtr();
  ptr_camscr_script = ptr_camscr_script + 4;
}

/* camscr_OpRunSubD @0x800b8274 (OV00, 76 bytes)
 * opcode 0x13 skips operand word, calls handler 800b857c, skips again */
void (camscr_OpRunSubD)(void)
{
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_StartDistTrackFromPtr();
  ptr_camscr_script = ptr_camscr_script + 4;
}

/* camscr_OpSetTargetAngleInline @0x800b82c0 (OV00, 112 bytes)
 * opcode 7 inline operands set target and angle tracks, track mode 0 */
void (camscr_OpSetTargetAngleInline)(void)
{
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_StartTargetTrackFromPtr();
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_StartAngleTrackFromPtr();
  g_camscr_mode_flag = 0;
  ptr_camscr_script = ptr_camscr_script + 4;
}

/* camscr_OpSetPosTargetInline @0x800b8330 (OV00, 116 bytes)
 * opcode 8 inline operands set position and target tracks, track mode 1 */
void (camscr_OpSetPosTargetInline)(void)
{
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_StartPosTrackFromPtr();
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_StartTargetTrackFromPtr();
  g_camscr_mode_flag = 1;
  ptr_camscr_script = ptr_camscr_script + 4;
}

/* camscr_OpSetPosAngleDistInline @0x800b83a4 (OV00, 148 bytes)
 * opcode 9 inline operands set position angle distance tracks, track mode 2 */
void (camscr_OpSetPosAngleDistInline)(void)
{
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_StartPosTrackFromPtr();
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_StartAngleTrackFromPtr();
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_StartDistTrackFromPtr();
  g_camscr_mode_flag = 2;
  ptr_camscr_script = ptr_camscr_script + 4;
}

/* stub_800b8438 @0x800b8438 (OV00, 8 bytes)
 * rules: empty: jr ra */
void (stub_800b8438)(void)
{
  return;
}

/* camscr_StartPosTrackFromPtr @0x800b8440 (OV00, 116 bytes)
 * resets position track state, loads track pointer from script stream */
void (camscr_StartPosTrackFromPtr)(void)
{
  g_camscr_pos_track_active = 1;
  g_camscr_pos_track_num = 1;
  g_camscr_pos_track_start = 0;
  g_camscr_pos_x = 0;
  g_camscr_pos_y = 0;
  g_camscr_pos_z = 0;
  g_camscr_pos_track_idx = 0;
  g_camscr_pos_track_den = 1000;
  g_camscr_pos_track_flag = 0;
  ptr_camscr_pos_track = *((int32_t *)DOA_P(ptr_camscr_script__raw));
}

/* camscr_StartTargetTrackFromPtr @0x800b84b4 (OV00, 116 bytes)
 * resets target track state, loads track pointer from script stream */
void (camscr_StartTargetTrackFromPtr)(void)
{
  g_camscr_target_track_active = 1;
  g_camscr_target_track_num = 1;
  g_camscr_target_track_aux = 0;
  g_camscr_pos_x = 0;
  g_camscr_pos_y = 0;
  g_camscr_pos_z = 0;
  g_camscr_target_track_flag = 0;
  g_camscr_target_track_den = 1000;
  g_camscr_target_flag = 0;
  ptr_camscr_target_track = *((int32_t *)DOA_P(ptr_camscr_script__raw));
}

/* camscr_StartAngleTrackFromPtr @0x800b8528 (OV00, 84 bytes)
 * resets angle track state, loads track pointer from script stream */
void (camscr_StartAngleTrackFromPtr)(void)
{
  g_camscr_ang_track_active = 1;
  g_camscr_ang_track_frame = 0;
  g_camscr_ang_x_start = 0;
  g_camscr_ang_y_start = 0;
  g_camscr_ang_z_start = 0;
  g_camscr_angle_track_step = 0;
  ptr_camscr_angle_track = *((int32_t *)DOA_P(ptr_camscr_script__raw));
}

/* camscr_StartDistTrackFromPtr @0x800b857c (OV00, 68 bytes)
 * resets distance track state, loads track pointer from script stream */
void (camscr_StartDistTrackFromPtr)(void)
{
  g_camscr_dist_track_active = 1;
  g_camscr_dist_track_frame = 0;
  g_camscr_dist_start = 0;
  g_camscr_dist_track_step = 0;
  ptr_camscr_dist_track = *((int32_t *)DOA_P(ptr_camscr_script__raw));
}

/* camscr_OpRunAltPosTrack @0x800b85c0 (OV00, 76 bytes)
 * opcode 0x14 skips operand word, calls alternate position track start, skips again */
void (camscr_OpRunAltPosTrack)(void)
{
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_StartAltPosTrackFromPtr();
  ptr_camscr_script = ptr_camscr_script + 4;
}

/* camscr_OpRunAltTargetTrack @0x800b860c (OV00, 76 bytes)
 * opcode 0x15 skips operand, calls alternate target track start, skips again */
void (camscr_OpRunAltTargetTrack)(void)
{
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_StartAltTargetTrackFromPtr();
  ptr_camscr_script = ptr_camscr_script + 4;
}

/* camscr_OpRunAltAngleTrack @0x800b8658 (OV00, 76 bytes)
 * opcode 0x16 skips operand, calls alternate angle track start, skips again */
void (camscr_OpRunAltAngleTrack)(void)
{
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_StartAltAngleTrackFromPtr();
  ptr_camscr_script = ptr_camscr_script + 4;
}

/* advance_ptr_camscr_script_8_800b86a4 @0x800b86a4 (OV00, 32 bytes)
 * only _ptr_camscr_script += 8 */
void (advance_ptr_camscr_script_8_800b86a4)(void)
{
  ptr_camscr_script = ptr_camscr_script + 8;
}

/* camscr_StartAltPosTrackFromPtr @0x800b86c4 (OV00, 48 bytes)
 * sets alternate position track active flag, loads pointer from script stream */
void (camscr_StartAltPosTrackFromPtr)(void)
{
  g_camscr_alt_pos_track_active = 1;
  g_camscr_alt_pos_track_idx = 0;
  ptr_camscr_pos_track_alt = *((int32_t *)DOA_P(ptr_camscr_script__raw));
}

/* camscr_StartAltTargetTrackFromPtr @0x800b86f4 (OV00, 48 bytes)
 * sets alternate target track active flag, loads pointer from script stream */
void (camscr_StartAltTargetTrackFromPtr)(void)
{
  g_camscr_alt_target_track_active = 1;
  g_camscr_alt_target_track_idx = 0;
  ptr_camscr_target_track_alt = *((int32_t *)DOA_P(ptr_camscr_script__raw));
}

/* camscr_StartAltAngleTrackFromPtr @0x800b8724 (OV00, 48 bytes)
 * sets alternate angle track active flag, loads pointer from script stream */
void (camscr_StartAltAngleTrackFromPtr)(void)
{
  g_camscr_alt_ang_track_active = 1;
  g_camscr_angle_track_flag = 0;
  ptr_camscr_angle_track_alt = *((int32_t *)DOA_P(ptr_camscr_script__raw));
}

/* camscr_OpSetFighterByte @0x800b8754 (OV00, 84 bytes)
 * opcode 0x18 stores byte value into fighter struct field, stride 0x58, advances script */
void (camscr_OpSetFighterByte)(void)
{
    int32_t * piVar1;
    int32_t * puVar2;
  piVar1 = (int *)DOA_P((ptr_camscr_script + 4));
  puVar2 = (undefined4 *)DOA_P((ptr_camscr_script + 8));
  ptr_camscr_script = ptr_camscr_script + 0xc;
  g_p1_00_is_human[*piVar1].st.g_fighter_active_flag = (byte)*puVar2;
}

/* camscr_OpSetTrackMode @0x800b87a8 (OV00, 56 bytes)
 * opcode 0xb reads operand into track mode byte, advances script pointer */
void (camscr_OpSetTrackMode)(void)
{
    int32_t * puVar1;
  puVar1 = (undefined4 *)DOA_P((ptr_camscr_script + 4));
  ptr_camscr_script = ptr_camscr_script + 8;
  g_camscr_mode_flag = (uint8_t)*puVar1;
}

/* camscr_OpWaitTracksDone @0x800b87e0 (OV00, 188 bytes)
 * opcode 0x19 advances only when all track active flags clear, else yields */
void (camscr_OpWaitTracksDone)(void)
{
  if ((((g_camscr_pos_track_active == '\0') && (g_camscr_target_track_active == '\0')) && (g_camscr_ang_track_active == '\0')) && (((g_camscr_dist_track_active == '\0' && (g_camscr_alt_pos_track_active == '\0')) && ((g_camscr_alt_target_track_active == '\0' && (g_camscr_alt_ang_track_active == '\0')))))) {
    ptr_camscr_script = ptr_camscr_script + 4;
  }
  else {
    g_camscr_script_running = 1;
  }
}

/* camscr_OpWaitFrames @0x800b889c (OV00, 84 bytes)
 * opcode 0x1a counts frames to operand, then advances, always yields */
void (camscr_OpWaitFrames)(void)
{
  g_camscr_wait_counter = g_camscr_wait_counter + 1;
  if (*(int *)DOA_P((ptr_camscr_script + 4)) <= g_camscr_wait_counter) {
    ptr_camscr_script = ptr_camscr_script + 8;
    g_camscr_wait_counter = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_OpEndScriptSetState @0x800b88f0 (OV00, 60 bytes)
 * opcode 0x1b ends script, sets main state byte from operand, yields */
void (camscr_OpEndScriptSetState)(void)
{
    int32_t iVar1;
  iVar1 = ptr_camscr_script;
  g_camscr_script_enable = 0;
  ptr_camscr_script = ptr_camscr_script + 4;
  g_camscr_script_running = 1;
  g_main_loop_state = (uint8_t)*(undefined4 *)DOA_P((iVar1 + 4));
}

/* camscr_OpEndScript @0x800b892c (OV00, 28 bytes)
 * default opcode, stops script run flag and yields */
void (camscr_OpEndScript)(void)
{
  g_camscr_script_enable = 0;
  g_camscr_script_running = 1;
}

/* camscr_KeySetXYZ @0x800b8f84 (OV00, 116 bytes)
 * key opcode 0 loads target xyz from stream, advances 0x10, yields */
void (camscr_KeySetXYZ)(void)
{
    int32_t * puVar1;
  g_camscr_pos_x_cur = *(undefined4 *)DOA_P((g_camscr_key_ptr + 4));
  g_camscr_pos_y_cur = *(undefined4 *)DOA_P((g_camscr_key_ptr + 8));
  puVar1 = (undefined4 *)DOA_P((g_camscr_key_ptr + 0xc));
  CAMSCR_NEXT_KEY(4);
  g_camscr_script_running = 1;
  g_camscr_pos_z_cur = *puVar1;
}

/* camscr_KeyAddXYZOverTime @0x800b8ff8 (OV00, 156 bytes)
 * key opcode 1 adds delta xyz per frame until frame count reached */
void (camscr_KeyAddXYZOverTime)(void)
{
  g_camscr_key_frame = g_camscr_key_frame + 1;
  g_camscr_pos_x_cur = g_camscr_pos_x_cur + CAMSCR_KEY(1);
  g_camscr_pos_y_cur = g_camscr_pos_y_cur + CAMSCR_KEY(2);
  g_camscr_pos_z_cur = g_camscr_pos_z_cur + CAMSCR_KEY(3);
  if (CAMSCR_KEY(4) <= g_camscr_key_frame) {
    CAMSCR_NEXT_KEY(5);
    g_camscr_key_frame = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_KeyAddXYZAccel @0x800b9094 (OV00, 264 bytes)
 * key opcode 2 adds delta plus accumulating velocity xyz per frame until count */
void (camscr_KeyAddXYZAccel)(void)
{
  g_camscr_pos_x_cur = g_camscr_pos_x_cur + CAMSCR_KEY(1) + g_cam_pos_x;
  g_camscr_pos_y_cur = g_camscr_pos_y_cur + CAMSCR_KEY(2) + g_cam_pos_y;
  g_camscr_pos_z_cur = g_camscr_pos_z_cur + CAMSCR_KEY(3) + g_cam_pos_z;
  g_cam_pos_x = g_cam_pos_x + CAMSCR_KEY(4);
  g_cam_pos_y = g_cam_pos_y + CAMSCR_KEY(5);
  g_camscr_key_frame = g_camscr_key_frame + 1;
  g_cam_pos_z = g_cam_pos_z + CAMSCR_KEY(6);
  if (CAMSCR_KEY(7) <= g_camscr_key_frame) {
    CAMSCR_NEXT_KEY(8);
    g_camscr_key_frame = 0;
    g_cam_pos_x = 0;
    g_cam_pos_y = 0;
    g_cam_pos_z = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_KeyLerpToXYZ @0x800b919c (OV00, 316 bytes)
 * key opcode 3 linear interpolation toward target xyz over frame count via division */
void (camscr_KeyLerpToXYZ)(void)
{
    int32_t frames_left;
    int32_t dz;
    int32_t dy;
    int32_t dx;
  frames_left = CAMSCR_KEY(4) - g_camscr_key_frame;
  dx = CAMSCR_KEY(1) - g_camscr_pos_x_start;
  dy = CAMSCR_KEY(2) - g_camscr_pos_y_start;
  dz = CAMSCR_KEY(3) - g_camscr_pos_z_start;
  g_camscr_key_frame = g_camscr_key_frame + 1;
  g_camscr_pos_x_cur = g_camscr_pos_x_start + doa_divs(dx, frames_left);
  g_camscr_pos_y_cur = g_camscr_pos_y_start + doa_divs(dy, frames_left);
  g_camscr_pos_z_cur = g_camscr_pos_z_start + doa_divs(dz, frames_left);
  if (CAMSCR_KEY(4) <= g_camscr_key_frame) {
    CAMSCR_NEXT_KEY(5);
    g_camscr_key_frame = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_KeyLerpFixedXYZ @0x800b92d8 (OV00, 376 bytes)
 * key opcode 4 interpolates offset xyz from start using 4096 fraction over frame count */
void (camscr_KeyLerpFixedXYZ)(void)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
  if (g_camscr_key_frame == 0) {
    g_cam_pos_x = g_camscr_pos_x_cur;
    g_cam_pos_y = g_camscr_pos_y_cur;
    g_cam_pos_z = g_camscr_pos_z_cur;
  }
  g_camscr_key_frame = g_camscr_key_frame + 1;
  iVar1 = CAMSCR_KEY(4);
  iVar3 = doa_divs((g_camscr_key_frame * 0x1000), iVar1);
  iVar1 = CAMSCR_KEY(1) * iVar3;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  iVar2 = CAMSCR_KEY(2) * iVar3;
  g_camscr_pos_x_cur = g_cam_pos_x + (iVar1 >> 0xc);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  iVar3 = CAMSCR_KEY(3) * iVar3;
  g_camscr_pos_y_cur = g_cam_pos_y + (iVar2 >> 0xc);
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0xfff;
  }
  g_camscr_pos_z_cur = g_cam_pos_z + (iVar3 >> 0xc);
  if (CAMSCR_KEY(4) <= g_camscr_key_frame) {
    CAMSCR_NEXT_KEY(5);
    g_camscr_key_frame = 0;
    g_cam_pos_x = 0;
    g_cam_pos_y = 0;
    g_cam_pos_z = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_key_table_interp_xyz_800b9450 @0x800b9450 (OV00, 400 bytes)
 * weight 0x1000 minus table lookup; cosine ease not visible */
void (camscr_key_table_interp_xyz_800b9450)(void)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
  if (g_camscr_key_frame == 0) {
    g_cam_pos_x = g_camscr_pos_x_cur;
    g_cam_pos_y = g_camscr_pos_y_cur;
    g_cam_pos_z = g_camscr_pos_z_cur;
  }
  g_camscr_key_frame = g_camscr_key_frame + 1;
  iVar1 = CAMSCR_KEY(4);
  if (iVar1 == 0) {
    trap(0x1c00);
  }
  if ((iVar1 == -1) && (g_camscr_key_frame * 0x400 == -0x80000000)) {
    trap(0x1800);
  }
  iVar2 = 0x1000 - RCOS_AT(((g_camscr_key_frame * 0x400) / iVar1 & 0xfffU) * 4);
  iVar1 = CAMSCR_KEY(1) * iVar2;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  iVar3 = CAMSCR_KEY(2) * iVar2;
  g_camscr_pos_x_cur = g_cam_pos_x + (iVar1 >> 0xc);
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0xfff;
  }
  iVar2 = CAMSCR_KEY(3) * iVar2;
  g_camscr_pos_y_cur = g_cam_pos_y + (iVar3 >> 0xc);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  g_camscr_pos_z_cur = g_cam_pos_z + (iVar2 >> 0xc);
  if (CAMSCR_KEY(4) <= g_camscr_key_frame) {
    CAMSCR_NEXT_KEY(5);
    g_camscr_key_frame = 0;
    g_cam_pos_x = 0;
    g_cam_pos_y = 0;
    g_cam_pos_z = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_key_interp_xyz_table_800b95e0 @0x800b95e0 (OV00, 396 bytes) */
void (camscr_key_interp_xyz_table_800b95e0)(void)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
  if (g_camscr_key_frame == 0) {
    g_cam_pos_x = g_camscr_pos_x_cur;
    g_cam_pos_y = g_camscr_pos_y_cur;
    g_cam_pos_z = g_camscr_pos_z_cur;
  }
  g_camscr_key_frame = g_camscr_key_frame + 1;
  iVar1 = CAMSCR_KEY(4);
  if (iVar1 == 0) {
    trap(0x1c00);
  }
  if ((iVar1 == -1) && (g_camscr_key_frame * 0x400 == -0x80000000)) {
    trap(0x1800);
  }
  iVar2 = (int)RSIN_AT(((g_camscr_key_frame * 0x400) / iVar1 & 0xfffU) * 4);
  iVar1 = CAMSCR_KEY(1) * iVar2;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  iVar3 = CAMSCR_KEY(2) * iVar2;
  g_camscr_pos_x_cur = g_cam_pos_x + (iVar1 >> 0xc);
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0xfff;
  }
  iVar2 = CAMSCR_KEY(3) * iVar2;
  g_camscr_pos_y_cur = g_cam_pos_y + (iVar3 >> 0xc);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  g_camscr_pos_z_cur = g_cam_pos_z + (iVar2 >> 0xc);
  if (CAMSCR_KEY(4) <= g_camscr_key_frame) {
    CAMSCR_NEXT_KEY(5);
    g_camscr_key_frame = 0;
    g_cam_pos_x = 0;
    g_cam_pos_y = 0;
    g_cam_pos_z = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_KeyOrbitOffsetConst @0x800b976c (OV00, 372 bytes)
 * key opcode 7 subtracts spherical offset from yaw pitch with fixed radius per frame */
void (camscr_KeyOrbitOffsetConst)(void)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t pitch_i;
    int32_t yaw_i;
  pitch_i = (g_cam_pitch & 0xfff) * 4;
  iVar2 = CAMSCR_KEY(1);
  iVar1 = iVar2 * RCOS_AT(pitch_i);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  yaw_i = (g_cam_yaw & 0xfff) * 4;
  iVar1 = (iVar1 >> 0xc) * (int)RSIN_AT(yaw_i);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  g_camscr_pos_x_cur = g_camscr_pos_x_cur - (iVar1 >> 0xc);
  iVar1 = iVar2 * RSIN_AT(pitch_i);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  iVar2 = iVar2 * RCOS_AT(pitch_i);
  g_camscr_pos_y_cur = g_camscr_pos_y_cur - (iVar1 >> 0xc);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  iVar1 = -((iVar2 >> 0xc) * (int)RCOS_AT(yaw_i));
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  g_camscr_pos_z_cur = g_camscr_pos_z_cur - (iVar1 >> 0xc);
  g_camscr_key_frame = g_camscr_key_frame + 1;
  if (CAMSCR_KEY(2) <= g_camscr_key_frame) {
    CAMSCR_NEXT_KEY(3);
    g_camscr_key_frame = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_key_spherical_offset_radius_step_800b98e0 @0x800b98e0 (OV00, 392 bytes)
 * sin/cos offset from pitch/yaw, radius += delta per frame; orbit not shown */
void (camscr_key_spherical_offset_radius_step_800b98e0)(void)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t pitch_i;
    int32_t yaw_i;
  pitch_i = (g_cam_pitch & 0xfff) * 4;
  iVar2 = CAMSCR_KEY(1) + g_cam_pos_x;
  iVar1 = iVar2 * RCOS_AT(pitch_i);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  yaw_i = (g_cam_yaw & 0xfff) * 4;
  iVar1 = (iVar1 >> 0xc) * (int)RSIN_AT(yaw_i);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  g_camscr_pos_x_cur = g_camscr_pos_x_cur - (iVar1 >> 0xc);
  iVar1 = iVar2 * RSIN_AT(pitch_i);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  iVar2 = iVar2 * RCOS_AT(pitch_i);
  g_camscr_pos_y_cur = g_camscr_pos_y_cur - (iVar1 >> 0xc);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  iVar1 = -((iVar2 >> 0xc) * (int)RCOS_AT(yaw_i));
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  g_camscr_pos_z_cur = g_camscr_pos_z_cur - (iVar1 >> 0xc);
  g_cam_pos_x = g_cam_pos_x + CAMSCR_KEY(2);
  g_camscr_key_frame = g_camscr_key_frame + 1;
  if (CAMSCR_KEY(3) <= g_camscr_key_frame) {
    CAMSCR_NEXT_KEY(4);
    g_camscr_key_frame = 0;
    g_cam_pos_x = 0;
  }
  g_camscr_script_running = 1;
}

/* copy_pos_start_to_cur_advance_ptr_4_800b9a68 @0x800b9a68 (OV00, 76 bytes)
 * _g_camscr_pos_*_cur=_start x3, key_ptr+=4 */
void (copy_pos_start_to_cur_advance_ptr_4_800b9a68)(void)
{
  g_camscr_pos_x_cur = g_camscr_pos_x_start;
  g_camscr_pos_y_cur = g_camscr_pos_y_start;
  g_camscr_pos_z_cur = g_camscr_pos_z_start;
  CAMSCR_NEXT_KEY(1);
}

/* camscr_KeyFollowFighterHold @0x800b9ab4 (OV00, 124 bytes)
 * key opcode 0x10 loads target from fighter point, holds until frame count */
void (camscr_KeyFollowFighterHold)(void)
{
  camscr_SelectFighterPoint ((uint)(uint8_t)CAMSCR_KEY(1),(uint)(uint8_t)CAMSCR_KEY(2));
  g_camscr_key_frame = g_camscr_key_frame + 1;
  if (CAMSCR_KEY(3) <= g_camscr_key_frame) {
    CAMSCR_NEXT_KEY(4);
    g_camscr_key_frame = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_KeyFollowFighterAddXYZ @0x800b9b30 (OV00, 196 bytes)
 * key opcode 0x11 fighter point target plus constant delta per frame */
void (camscr_KeyFollowFighterAddXYZ)(void)
{
  camscr_SelectFighterPoint ((uint)(uint8_t)CAMSCR_KEY(1),(uint)(uint8_t)CAMSCR_KEY(2));
  g_camscr_key_frame = g_camscr_key_frame + 1;
  g_camscr_pos_x_cur = g_camscr_pos_x_cur + CAMSCR_KEY(3);
  g_camscr_pos_y_cur = g_camscr_pos_y_cur + CAMSCR_KEY(4);
  g_camscr_pos_z_cur = g_camscr_pos_z_cur + CAMSCR_KEY(5);
  if (CAMSCR_KEY(6) <= g_camscr_key_frame) {
    CAMSCR_NEXT_KEY(7);
    g_camscr_key_frame = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_KeyFollowFighterAccel @0x800b9bf4 (OV00, 304 bytes)
 * key opcode 0x12 fighter point target plus delta and accelerating velocity per frame */
void (camscr_KeyFollowFighterAccel)(void)
{
  camscr_SelectFighterPoint ((uint)(uint8_t)CAMSCR_KEY(1),(uint)(uint8_t)CAMSCR_KEY(2));
  g_camscr_pos_x_cur = g_camscr_pos_x_cur + CAMSCR_KEY(3) + g_cam_pos_x;
  g_camscr_pos_y_cur = g_camscr_pos_y_cur + CAMSCR_KEY(4) + g_cam_pos_y;
  g_camscr_pos_z_cur = g_camscr_pos_z_cur + CAMSCR_KEY(5) + g_cam_pos_z;
  g_cam_pos_x = g_cam_pos_x + CAMSCR_KEY(6);
  g_cam_pos_y = g_cam_pos_y + CAMSCR_KEY(7);
  g_camscr_key_frame = g_camscr_key_frame + 1;
  g_cam_pos_z = g_cam_pos_z + CAMSCR_KEY(8);
  if (CAMSCR_KEY(9) <= g_camscr_key_frame) {
    CAMSCR_NEXT_KEY(10);
    g_camscr_key_frame = 0;
    g_cam_pos_x = 0;
    g_cam_pos_y = 0;
    g_cam_pos_z = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_KeyFollowFighterLerp @0x800b9d24 (OV00, 408 bytes)
 * key opcode 0x13 fighter point target plus offset, current value lerps toward it over frame count */
void (camscr_KeyFollowFighterLerp)(void)
{
    int32_t frames_left;
    int32_t dz;
    int32_t dy;
    int32_t dx;
  camscr_SelectFighterPoint ((uint)(uint8_t)CAMSCR_KEY(1),(uint)(uint8_t)CAMSCR_KEY(2));
  g_camscr_pos_x_cur = g_camscr_pos_x_cur + CAMSCR_KEY(3);
  dx = g_camscr_pos_x_cur - g_camscr_pos_x_start;
  frames_left = CAMSCR_KEY(6) - g_camscr_key_frame;
  g_camscr_pos_y_cur = g_camscr_pos_y_cur + CAMSCR_KEY(4);
  dy = g_camscr_pos_y_cur - g_camscr_pos_y_start;
  g_camscr_pos_z_cur = g_camscr_pos_z_cur + CAMSCR_KEY(5);
  dz = g_camscr_pos_z_cur - g_camscr_pos_z_start;
  g_camscr_key_frame = g_camscr_key_frame + 1;
  g_camscr_pos_x_start = g_camscr_pos_x_start + doa_divs(dx, frames_left);
  g_camscr_pos_y_start = g_camscr_pos_y_start + doa_divs(dy, frames_left);
  g_camscr_pos_z_start = g_camscr_pos_z_start + doa_divs(dz, frames_left);
  if (CAMSCR_KEY(6) <= g_camscr_key_frame) {
    CAMSCR_NEXT_KEY(7);
    g_camscr_key_frame = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_KeySmoothOn @0x800b9ebc (OV00, 88 bytes)
 * key opcode 0x20 enables smoothing, reads approach step and limit from stream */
void (camscr_KeySmoothOn)(void)
{
    int32_t * puVar1;
  g_camscr_key_smooth = 1;
  g_camscr_track_value_b = *(undefined4 *)DOA_P((g_camscr_key_ptr + 4));
  puVar1 = (undefined4 *)DOA_P((g_camscr_key_ptr + 8));
  CAMSCR_NEXT_KEY(3);
  g_camscr_track_value_a = *puVar1;
}

/* camscr_KeySmoothOff @0x800b9f14 (OV00, 36 bytes)
 * key opcode 0x21 disables smoothing, advances stream by four bytes */
void (camscr_KeySmoothOff)(void)
{
  g_camscr_key_smooth = 0;
  CAMSCR_NEXT_KEY(1);
}

/* camscr_SelectFighterPoint @0x800b9f38 (OV00, 412 bytes)
 * picks fighter point by mode: midpoint of both, fighter 0, 1, current, or other; calls point fetch */
#define local_20 (*(int32_t *)DOA_P(_esp + (-32)))
#define local_1c (*(int32_t *)DOA_P(_esp + (-28)))
#define local_18 (*(int32_t *)DOA_P(_esp + (-24)))
#define local_14 (*(int32_t *)DOA_P(_esp + (-20)))
#define local_10 (*(int32_t *)DOA_P(_esp + (-16)))
#define local_c (*(int32_t *)DOA_P(_esp + (-12)))
void (camscr_SelectFighterPoint)(int32_t param_1, uint32_t param_2)
{
    const uint32_t _esp = g_doa_sp + 56;   /* entry $sp: this function's stack locals live in guest RAM */
    uint32_t uVar1;
  switch((undefined1)param_1) {
  case 0:
    fighter_get_point_xyz_800bc188(0,param_2 & 0xff,&local_20,&local_1c,&local_18);
    fighter_get_point_xyz_800bc188(1,param_2 & 0xff,&local_14,&local_10,&local_c);
    g_camscr_pos_x_cur = (local_20 + local_14) / 2;
    g_camscr_pos_y_cur = (local_1c + local_10) / 2;
    g_camscr_pos_z_cur = (local_18 + local_c) / 2;
    return;
  case 1:
    uVar1 = 0;
    break;
  case 2:
    uVar1 = 1;
    break;
  case 3:
    uVar1 = (uint)g_ranking_player_index;
    break;
  case 4:
    uVar1 = g_ranking_player_index ^ 1;
    break;
  default:
    goto switchD_800b9f64_default;
  }
  fighter_get_point_xyz_800bc188 (uVar1,param_2 & 0xff,&g_camscr_pos_x_cur,&g_camscr_pos_y_cur,&g_camscr_pos_z_cur);
switchD_800b9f64_default:
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

/* camscr_KeyWaitFrames @0x800ba144 (OV00, 84 bytes)
 * key opcode 0x30 waits frame count then advances stream, yields */
void (camscr_KeyWaitFrames)(void)
{
  g_camscr_key_frame = g_camscr_key_frame + 1;
  if (CAMSCR_KEY(1) <= g_camscr_key_frame) {
    CAMSCR_NEXT_KEY(2);
    g_camscr_key_frame = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_KeyEndTrack @0x800ba198 (OV00, 28 bytes)
 * default key opcode clears track active byte and yields */
void (camscr_KeyEndTrack)(void)
{
  g_camscr_track_active = 0;
  g_camscr_script_running = 1;
}

/* camscr_RunAngleTrack @0x800ba1b4 (OV00, 396 bytes)
 * angle track interpreter loop dispatching opcodes 0 to 6, 0x10, 0x20 until yield */
void (camscr_RunAngleTrack)(void)
{
    uint8_t bVar1;
  if (g_camscr_ang_track_active == '\x01') {
    g_camscr_script_running = '\0';
    do {
      g_camscr_angle_track_step = g_camscr_angle_track_step + '\x01';
      bVar1 = *((int32_t *)DOA_P(ptr_camscr_angle_track__raw));
      if (bVar1 == 4) {
        camscr_ang_key_table_interp_800ba6d0();
      }
      else if (bVar1 < 5) {
        if (bVar1 == 1) {
          camscr_AngKeyAddOverTime();
        }
        else if (bVar1 < 2) {
          if (bVar1 == 0) {
            camscr_AngKeySet();
          }
          else {
LAB_800ba314:
            camscr_AngKeyEnd();
          }
        }
        else if (bVar1 == 2) {
          camscr_AngKeyAddAccel();
        }
        else {
          if (bVar1 != 3) goto LAB_800ba314;
          camscr_AngKeyLerp();
        }
      }
      else if (bVar1 == 0x10) {
        camscr_AngKeyFaceFighter();
      }
      else if (bVar1 < 0x11) {
        if (bVar1 == 5) {
          camscr_ang_key_table_interp_800ba860();
        }
        else {
          if (bVar1 != 6) goto LAB_800ba314;
          camscr_AngKeyLerpToTarget();
        }
      }
      else {
        if (bVar1 != 0x20) goto LAB_800ba314;
        camscr_AngKeyWaitFrames();
      }
    } while (g_camscr_script_running == '\0');
  }
}

/* camscr_AngKeySet @0x800ba340 (OV00, 116 bytes)
 * angle key opcode 0 loads pitch yaw roll from stream, yields */
void (camscr_AngKeySet)(void)
{
    int32_t * puVar1;
  g_cam_pitch = *(undefined4 *)DOA_P((ptr_camscr_angle_track + 4));
  g_cam_yaw = *(undefined4 *)DOA_P((ptr_camscr_angle_track + 8));
  puVar1 = (undefined4 *)DOA_P((ptr_camscr_angle_track + 0xc));
  ptr_camscr_angle_track = ptr_camscr_angle_track + 0x10;
  g_camscr_script_running = 1;
  g_cam_ang_z_roll = *puVar1;
}

/* camscr_AngKeyAddOverTime @0x800ba3b4 (OV00, 156 bytes)
 * angle key opcode 1 adds delta pitch yaw roll per frame until count */
void (camscr_AngKeyAddOverTime)(void)
{
  g_camscr_ang_track_frame = g_camscr_ang_track_frame + 1;
  g_cam_pitch = g_cam_pitch + *(int *)DOA_P((ptr_camscr_angle_track + 4));
  g_cam_yaw = g_cam_yaw + *(int *)DOA_P((ptr_camscr_angle_track + 8));
  g_cam_ang_z_roll = g_cam_ang_z_roll + *(int *)DOA_P((ptr_camscr_angle_track + 0xc));
  if (*(int *)DOA_P((ptr_camscr_angle_track + 0x10)) <= g_camscr_ang_track_frame) {
    ptr_camscr_angle_track = ptr_camscr_angle_track + 0x14;
    g_camscr_ang_track_frame = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_AngKeyAddAccel @0x800ba450 (OV00, 264 bytes)
 * angle key opcode 2 adds delta plus accumulating velocity to angles per frame */
void (camscr_AngKeyAddAccel)(void)
{
  g_cam_pitch = g_cam_pitch + *(int *)DOA_P((ptr_camscr_angle_track + 4)) + g_camscr_ang_x_start;
  g_cam_yaw = g_cam_yaw + *(int *)DOA_P((ptr_camscr_angle_track + 8)) + g_camscr_ang_y_start;
  g_cam_ang_z_roll = g_cam_ang_z_roll + *(int *)DOA_P((ptr_camscr_angle_track + 0xc)) + g_camscr_ang_z_start;
  g_camscr_ang_x_start = g_camscr_ang_x_start + *(int *)DOA_P((ptr_camscr_angle_track + 0x10));
  g_camscr_ang_y_start = g_camscr_ang_y_start + *(int *)DOA_P((ptr_camscr_angle_track + 0x14));
  g_camscr_ang_track_frame = g_camscr_ang_track_frame + 1;
  g_camscr_ang_z_start = g_camscr_ang_z_start + *(int *)DOA_P((ptr_camscr_angle_track + 0x18));
  if (*(int *)DOA_P((ptr_camscr_angle_track + 0x1c)) <= g_camscr_ang_track_frame) {
    ptr_camscr_angle_track = ptr_camscr_angle_track + 0x20;
    g_camscr_ang_track_frame = 0;
    g_camscr_ang_x_start = 0;
    g_camscr_ang_y_start = 0;
    g_camscr_ang_z_start = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_AngKeyLerp @0x800ba558 (OV00, 376 bytes)
 * angle key opcode 3 interpolates angle offsets from start using 4096 fraction over frame count */
void (camscr_AngKeyLerp)(void)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
  if (g_camscr_ang_track_frame == 0) {
    g_camscr_ang_x_start = g_cam_pitch;
    g_camscr_ang_y_start = g_cam_yaw;
    g_camscr_ang_z_start = g_cam_ang_z_roll;
  }
  g_camscr_ang_track_frame = g_camscr_ang_track_frame + 1;
  iVar1 = *(int *)DOA_P((ptr_camscr_angle_track + 0x10));
  iVar3 = doa_divs((g_camscr_ang_track_frame * 0x1000), iVar1);
  iVar1 = *(int *)DOA_P((ptr_camscr_angle_track + 4)) * iVar3;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  iVar2 = *(int *)DOA_P((ptr_camscr_angle_track + 8)) * iVar3;
  g_cam_pitch = g_camscr_ang_x_start + (iVar1 >> 0xc);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  iVar3 = *(int *)DOA_P((ptr_camscr_angle_track + 0xc)) * iVar3;
  g_cam_yaw = g_camscr_ang_y_start + (iVar2 >> 0xc);
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0xfff;
  }
  g_cam_ang_z_roll = g_camscr_ang_z_start + (iVar3 >> 0xc);
  if (*(int *)DOA_P((ptr_camscr_angle_track + 0x10)) <= g_camscr_ang_track_frame) {
    ptr_camscr_angle_track = ptr_camscr_angle_track + 0x14;
    g_camscr_ang_track_frame = 0;
    g_camscr_ang_x_start = 0;
    g_camscr_ang_y_start = 0;
    g_camscr_ang_z_start = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_ang_key_table_interp_800ba6d0 @0x800ba6d0 (OV00, 400 bytes)
 * weight 0x1000 minus table lookup; cosine ease not visible */
void (camscr_ang_key_table_interp_800ba6d0)(void)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
  if (g_camscr_ang_track_frame == 0) {
    g_camscr_ang_x_start = g_cam_pitch;
    g_camscr_ang_y_start = g_cam_yaw;
    g_camscr_ang_z_start = g_cam_ang_z_roll;
  }
  g_camscr_ang_track_frame = g_camscr_ang_track_frame + 1;
  iVar1 = *(int *)DOA_P((ptr_camscr_angle_track + 0x10));
  if (iVar1 == 0) {
    trap(0x1c00);
  }
  if ((iVar1 == -1) && (g_camscr_ang_track_frame * 0x400 == -0x80000000)) {
    trap(0x1800);
  }
  iVar2 = 0x1000 - RCOS_AT(((g_camscr_ang_track_frame * 0x400) / iVar1 & 0xfffU) * 4);
  iVar1 = *(int *)DOA_P((ptr_camscr_angle_track + 4)) * iVar2;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  iVar3 = *(int *)DOA_P((ptr_camscr_angle_track + 8)) * iVar2;
  g_cam_pitch = g_camscr_ang_x_start + (iVar1 >> 0xc);
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0xfff;
  }
  iVar2 = *(int *)DOA_P((ptr_camscr_angle_track + 0xc)) * iVar2;
  g_cam_yaw = g_camscr_ang_y_start + (iVar3 >> 0xc);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  g_cam_ang_z_roll = g_camscr_ang_z_start + (iVar2 >> 0xc);
  if (*(int *)DOA_P((ptr_camscr_angle_track + 0x10)) <= g_camscr_ang_track_frame) {
    ptr_camscr_angle_track = ptr_camscr_angle_track + 0x14;
    g_camscr_ang_track_frame = 0;
    g_camscr_ang_x_start = 0;
    g_camscr_ang_y_start = 0;
    g_camscr_ang_z_start = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_ang_key_table_interp_800ba860 @0x800ba860 (OV00, 396 bytes)
 * interpolates angle offsets scaled by table value indexed by frame*0x400/dur; table shape/ease-out not shown */
void (camscr_ang_key_table_interp_800ba860)(void)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
  if (g_camscr_ang_track_frame == 0) {
    g_camscr_ang_x_start = g_cam_pitch;
    g_camscr_ang_y_start = g_cam_yaw;
    g_camscr_ang_z_start = g_cam_ang_z_roll;
  }
  g_camscr_ang_track_frame = g_camscr_ang_track_frame + 1;
  iVar1 = *(int *)DOA_P((ptr_camscr_angle_track + 0x10));
  if (iVar1 == 0) {
    trap(0x1c00);
  }
  if ((iVar1 == -1) && (g_camscr_ang_track_frame * 0x400 == -0x80000000)) {
    trap(0x1800);
  }
  iVar2 = (int)RSIN_AT(((g_camscr_ang_track_frame * 0x400) / iVar1 & 0xfffU) * 4);
  iVar1 = *(int *)DOA_P((ptr_camscr_angle_track + 4)) * iVar2;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  iVar3 = *(int *)DOA_P((ptr_camscr_angle_track + 8)) * iVar2;
  g_cam_pitch = g_camscr_ang_x_start + (iVar1 >> 0xc);
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0xfff;
  }
  iVar2 = *(int *)DOA_P((ptr_camscr_angle_track + 0xc)) * iVar2;
  g_cam_yaw = g_camscr_ang_y_start + (iVar3 >> 0xc);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  g_cam_ang_z_roll = g_camscr_ang_z_start + (iVar2 >> 0xc);
  if (*(int *)DOA_P((ptr_camscr_angle_track + 0x10)) <= g_camscr_ang_track_frame) {
    ptr_camscr_angle_track = ptr_camscr_angle_track + 0x14;
    g_camscr_ang_track_frame = 0;
    g_camscr_ang_x_start = 0;
    g_camscr_ang_y_start = 0;
    g_camscr_ang_z_start = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_AngKeyLerpToTarget @0x800ba9ec (OV00, 316 bytes)
 * angle key opcode 6 linear steps current angles toward target over remaining frames */
void (camscr_AngKeyLerpToTarget)(void)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
  iVar1 = *(int *)DOA_P((ptr_camscr_angle_track + 0x10)) - g_camscr_ang_track_frame;
  iVar4 = *(int *)DOA_P((ptr_camscr_angle_track + 4)) - g_cam_pitch;
  iVar3 = *(int *)DOA_P((ptr_camscr_angle_track + 8)) - g_cam_yaw;
  iVar2 = *(int *)DOA_P((ptr_camscr_angle_track + 0xc)) - g_cam_ang_z_roll;
  g_camscr_ang_track_frame = g_camscr_ang_track_frame + 1;
  g_cam_pitch = g_cam_pitch + doa_divs(iVar4, iVar1);
  g_cam_yaw = g_cam_yaw + doa_divs(iVar3, iVar1);
  g_cam_ang_z_roll = g_cam_ang_z_roll + doa_divs(iVar2, iVar1);
  if (*(int *)DOA_P((ptr_camscr_angle_track + 0x10)) <= g_camscr_ang_track_frame) {
    ptr_camscr_angle_track = ptr_camscr_angle_track + 0x14;
    g_camscr_ang_track_frame = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_AngKeyFaceFighter @0x800bab28 (OV00, 68 bytes)
 * angle key opcode 0x10 reads fighter selector, calls facing select, advances stream by eight */
void (camscr_AngKeyFaceFighter)(void)
{
    uint32_t * puVar1;
  puVar1 = (uint *)DOA_P((ptr_camscr_angle_track + 4));
  ptr_camscr_angle_track = ptr_camscr_angle_track + 8;
  camscr_SelectFacingByMode(*puVar1 & 0xff);
}

/* camscr_SelectFacingByMode @0x800bab6c (OV00, 284 bytes)
 * selector 0 to 5 picks fighter, aligns yaw to fighter facing minus 0x400, clears pitch and roll */
void (camscr_SelectFacingByMode)(int32_t param_1)
{
    uint8_t rnd;
    uint32_t uVar2;
  switch((undefined1)param_1) {
  case 0:
    g_main_loop_extra_flag = 0;
    store_cam_yaw_facing_plus_0x800_if_flag_mask_fff_800b149c();
    goto LAB_800babf0;
  case 1:
    uVar2 = 0;
    break;
  case 2:
    uVar2 = 1;
    break;
  case 3:
    uVar2 = (uint)g_ranking_player_index;
    break;
  case 4:
    uVar2 = g_ranking_player_index ^ 1;
    break;
  case 5:
    if (g_p1_00_is_human[0].hdr.g_player_ctrl_type == g_p1_00_is_human[1].hdr.g_player_ctrl_type) {
      rnd = biosA0_rand();
      g_main_loop_extra_flag = rnd & 1;
    }
    else {
      g_main_loop_extra_flag = 1;
      if (g_p1_00_is_human[0].hdr.g_player_ctrl_type == 1) {
        g_main_loop_extra_flag = 0;
      }
    }
    store_cam_yaw_facing_plus_0x800_if_flag_mask_fff_800b149c();
    g_cam_pitch = 0;
    g_cam_ang_z_roll = 0;
  default:
    goto switchD_800bab94_default;
  }
  store_g_cam_yaw_target_facing_minus_0x400_mask_0xfff_800bac88(uVar2);
LAB_800babf0:
  g_cam_pitch = 0;
  g_cam_ang_z_roll = 0;
  g_camscr_script_running = 1;
switchD_800bab94_default:
}

/* store_g_cam_yaw_target_facing_minus_0x400_mask_0xfff_800bac88 @0x800bac88 (OV00, 64 bytes)
 * _g_cam_yaw = (g_p1_1c_target_facing[..]-0x400)&0xfff */
void (store_g_cam_yaw_target_facing_minus_0x400_mask_0xfff_800bac88)(uint32_t param_1)
{
  g_cam_yaw = g_p1_00_is_human[param_1 & 0xff].st.g_fighter_rot_y - 0x400U & 0xfff;
}

/* camscr_AngKeyWaitFrames @0x800bacc8 (OV00, 84 bytes)
 * angle key opcode 0x20 waits frame count then advances stream, yields */
void (camscr_AngKeyWaitFrames)(void)
{
  g_camscr_ang_track_frame = g_camscr_ang_track_frame + 1;
  if (*(int *)DOA_P((ptr_camscr_angle_track + 4)) <= g_camscr_ang_track_frame) {
    ptr_camscr_angle_track = ptr_camscr_angle_track + 8;
    g_camscr_ang_track_frame = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_AngKeyEnd @0x800bad1c (OV00, 28 bytes)
 * default angle opcode clears angle track active flag and yields */
void (camscr_AngKeyEnd)(void)
{
  g_camscr_ang_track_active = 0;
  g_camscr_script_running = 1;
}

/* camscr_RunDistTrack @0x800bad38 (OV00, 304 bytes)
 * distance track interpreter loop dispatching opcodes 0 to 8, 0x10 until yield */
void (camscr_RunDistTrack)(void)
{
  if (g_camscr_dist_track_active == '\x01') {
    g_camscr_script_running = '\0';
    do {
      g_camscr_dist_track_step = g_camscr_dist_track_step + '\x01';
      switch(*((int32_t *)DOA_P(ptr_camscr_dist_track__raw))) {
      case 0:
        camscr_DistKeySet();
        break;
      case 1:
        camscr_DistKeyAddOverTime();
        break;
      case 2:
        camscr_DistKeyAddAccel();
        break;
      case 3:
        camscr_DistKeyLerp();
        break;
      case 4:
        camscr_dist_key_interp_table_800bb090();
        break;
      case 5:
        camscr_dist_track_table_step_800bb188();
        break;
      case 6:
        camscr_DistKeyLerpToTarget();
        break;
      default:
        camscr_DistKeyEnd();
        break;
      case 8:
        camscr_DistKeyCallStub();
        break;
      case 0x10:
        camscr_DistKeyWaitFrames();
      }
    } while (g_camscr_script_running == '\0');
  }
}

/* camscr_DistKeySet @0x800bae68 (OV00, 92 bytes)
 * distance key opcode 0 sets camera distance from stream value minus 4000 plus base distance */
void (camscr_DistKeySet)(void)
{
    int32_t * piVar1;
  piVar1 = (int *)DOA_P((ptr_camscr_dist_track + 4));
  ptr_camscr_dist_track = ptr_camscr_dist_track + 8;
  g_camscr_script_running = 1;
  g_cam_follow_dist = *piVar1 + -4000 + g_cam_follow_dist_min;
}

/* camscr_DistKeyAddOverTime @0x800baec4 (OV00, 108 bytes)
 * distance key opcode 1 adds constant delta per frame until count */
void (camscr_DistKeyAddOverTime)(void)
{
  g_camscr_dist_track_frame = g_camscr_dist_track_frame + 1;
  g_cam_follow_dist = g_cam_follow_dist + *(int *)DOA_P((ptr_camscr_dist_track + 4));
  if (*(int *)DOA_P((ptr_camscr_dist_track + 8)) <= g_camscr_dist_track_frame) {
    ptr_camscr_dist_track = ptr_camscr_dist_track + 0xc;
    g_camscr_dist_track_frame = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_DistKeyAddAccel @0x800baf30 (OV00, 144 bytes)
 * distance key opcode 2 adds delta plus accumulating velocity per frame until count */
void (camscr_DistKeyAddAccel)(void)
{
  g_camscr_dist_track_frame = g_camscr_dist_track_frame + 1;
  g_cam_follow_dist = g_cam_follow_dist + *(int *)DOA_P((ptr_camscr_dist_track + 4)) + g_camscr_dist_start;
  g_camscr_dist_start = g_camscr_dist_start + *(int *)DOA_P((ptr_camscr_dist_track + 8));
  if (*(int *)DOA_P((ptr_camscr_dist_track + 0xc)) <= g_camscr_dist_track_frame) {
    ptr_camscr_dist_track = ptr_camscr_dist_track + 0x10;
    g_camscr_dist_track_frame = 0;
    g_camscr_dist_start = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_DistKeyLerp @0x800bafc0 (OV00, 208 bytes)
 * distance key opcode 3 linear interpolation of distance offset over frame count */
void (camscr_DistKeyLerp)(void)
{
    int32_t iVar1;
    int32_t iVar2;
  if (g_camscr_dist_track_frame == 0) {
    g_camscr_dist_start = g_cam_follow_dist;
  }
  g_camscr_dist_track_frame = g_camscr_dist_track_frame + 1;
  iVar1 = *(int *)DOA_P((ptr_camscr_dist_track + 4)) * g_camscr_dist_track_frame;
  iVar2 = *(int *)DOA_P((ptr_camscr_dist_track + 8));
  g_cam_follow_dist = g_camscr_dist_start + doa_divs(iVar1, iVar2);
  if (*(int *)DOA_P((ptr_camscr_dist_track + 8)) <= g_camscr_dist_track_frame) {
    ptr_camscr_dist_track = ptr_camscr_dist_track + 0xc;
    g_camscr_dist_track_frame = 0;
    g_camscr_dist_start = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_dist_key_interp_table_800bb090 @0x800bb090 (OV00, 248 bytes)
 * 0x1000 minus table value over frame count; ease-in not shown */
void (camscr_dist_key_interp_table_800bb090)(void)
{
    int32_t iVar1;
  if (g_camscr_dist_track_frame == 0) {
    g_camscr_dist_start = g_cam_follow_dist;
  }
  g_camscr_dist_track_frame = g_camscr_dist_track_frame + 1;
  iVar1 = *(int *)DOA_P((ptr_camscr_dist_track + 8));
  if (iVar1 == 0) {
    trap(0x1c00);
  }
  if ((iVar1 == -1) && (g_camscr_dist_track_frame * 0x400 == -0x80000000)) {
    trap(0x1800);
  }
  iVar1 = *(int *)DOA_P((ptr_camscr_dist_track + 4)) * (0x1000 - RCOS_AT(((g_camscr_dist_track_frame * 0x400) / iVar1 & 0xfffU) * 4));
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  g_cam_follow_dist = g_camscr_dist_start + (iVar1 >> 0xc);
  if (*(int *)DOA_P((ptr_camscr_dist_track + 8)) <= g_camscr_dist_track_frame) {
    ptr_camscr_dist_track = ptr_camscr_dist_track + 0xc;
    g_camscr_dist_track_frame = 0;
    g_camscr_dist_start = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_dist_track_table_step_800bb188 @0x800bb188 (OV00, 244 bytes)
 * multiplies amount by table value indexed by frame*0x400/dur; table identity and ease-out shape not visible */
void (camscr_dist_track_table_step_800bb188)(void)
{
    int32_t iVar1;
  if (g_camscr_dist_track_frame == 0) {
    g_camscr_dist_start = g_cam_follow_dist;
  }
  g_camscr_dist_track_frame = g_camscr_dist_track_frame + 1;
  iVar1 = *(int *)DOA_P((ptr_camscr_dist_track + 8));
  if (iVar1 == 0) {
    trap(0x1c00);
  }
  if ((iVar1 == -1) && (g_camscr_dist_track_frame * 0x400 == -0x80000000)) {
    trap(0x1800);
  }
  iVar1 = *(int *)DOA_P((ptr_camscr_dist_track + 4)) * (int)RSIN_AT(((g_camscr_dist_track_frame * 0x400) / iVar1 & 0xfffU) * 4);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  g_cam_follow_dist = g_camscr_dist_start + (iVar1 >> 0xc);
  if (*(int *)DOA_P((ptr_camscr_dist_track + 8)) <= g_camscr_dist_track_frame) {
    ptr_camscr_dist_track = ptr_camscr_dist_track + 0xc;
    g_camscr_dist_track_frame = 0;
    g_camscr_dist_start = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_DistKeyLerpToTarget @0x800bb27c (OV00, 172 bytes)
 * distance key opcode 6 steps distance toward target over remaining frames */
void (camscr_DistKeyLerpToTarget)(void)
{
    int32_t iVar1;
    int32_t iVar2;
  iVar2 = *(int *)DOA_P((ptr_camscr_dist_track + 4)) - g_cam_follow_dist;
  iVar1 = *(int *)DOA_P((ptr_camscr_dist_track + 8)) - g_camscr_dist_track_frame;
  g_camscr_dist_track_frame = g_camscr_dist_track_frame + 1;
  g_cam_follow_dist = g_cam_follow_dist + doa_divs(iVar2, iVar1);
  if (*(int *)DOA_P((ptr_camscr_dist_track + 8)) <= g_camscr_dist_track_frame) {
    ptr_camscr_dist_track = ptr_camscr_dist_track + 0xc;
    g_camscr_dist_track_frame = 0;
    g_camscr_dist_start = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_DistKeyCallStub @0x800bb328 (OV00, 120 bytes)
 * distance key opcode 8 calls stub with byte operand, counts frames then advances */
void (camscr_DistKeyCallStub)(void)
{
  stub_800bb3a0();
  g_camscr_dist_track_frame = g_camscr_dist_track_frame + 1;
  if (*(int *)DOA_P((ptr_camscr_dist_track + 8)) <= g_camscr_dist_track_frame) {
    ptr_camscr_dist_track = ptr_camscr_dist_track + 0xc;
    g_camscr_dist_track_frame = 0;
  }
  g_camscr_script_running = 1;
}

/* stub_800bb3a0 @0x800bb3a0 (OV00, 8 bytes)
 * rules: empty: jr ra */
void (stub_800bb3a0)(void)
{
  return;
}

/* camscr_DistKeyWaitFrames @0x800bb3a8 (OV00, 84 bytes)
 * distance key opcode 0x10 waits frame count then advances stream, yields */
void (camscr_DistKeyWaitFrames)(void)
{
  g_camscr_dist_track_frame = g_camscr_dist_track_frame + 1;
  if (*(int *)DOA_P((ptr_camscr_dist_track + 4)) <= g_camscr_dist_track_frame) {
    ptr_camscr_dist_track = ptr_camscr_dist_track + 8;
    g_camscr_dist_track_frame = 0;
  }
  g_camscr_script_running = 1;
}

/* camscr_DistKeyEnd @0x800bb3fc (OV00, 28 bytes)
 * default distance opcode clears distance track active flag and yields */
void (camscr_DistKeyEnd)(void)
{
  g_camscr_dist_track_active = 0;
  g_camscr_script_running = 1;
}

/* zero_twelve_g_cam_globals_800bb418 @0x800bb418 (OV00, 104 bytes)
 * assigns 0 to g_cam_* globals */
void (zero_twelve_g_cam_globals_800bb418)(void)
{
  g_cam_target_x_71e0 = 0;
  g_cam_target_y_74e0 = 0;
  g_cam_target_z_74e8 = 0;
  g_cam_view_ang_a = 0;
  g_cam_view_ang_b = 0;
  g_cam_view_ang_c = 0;
  g_cam_yaw = 0;
  g_cam_pitch = 0;
  g_cam_follow_dist = 0;
  _g_cam_param_a_target = 0;
  _g_cam_param_b_target = 0;
  _g_cam_param_c_target = 0;
}
