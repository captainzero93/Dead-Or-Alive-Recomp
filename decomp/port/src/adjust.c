/* adjust: readable C for the tested adjust functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "adjust.h"

/* adjust_g_cam_pitch_yaw_followdist_by_g_pad_held_p1_bits_800b6a94 @0x800b6a94 (OV00, 324 bytes)
 * tests 0x1000/0x4000/0x2000/0x8000/1/4/0x800 on _g_pad_held_p1 */
void (adjust_g_cam_pitch_yaw_followdist_by_g_pad_held_p1_bits_800b6a94)(void)
{
  if ((g_pad_held_p1 & 0x1000) != 0) {
    g_cam_pitch = g_cam_pitch + 8;
  }
  if ((g_pad_held_p1 & 0x4000) != 0) {
    g_cam_pitch = g_cam_pitch + -8;
  }
  if ((g_pad_held_p1 & 0x2000) != 0) {
    g_cam_yaw = g_cam_yaw + 8;
  }
  if ((g_pad_held_p1 & 0x8000) != 0) {
    g_cam_yaw = g_cam_yaw + -8;
  }
  if (((g_pad_held_p1 & 1) != 0) && (g_cam_follow_dist_state = g_cam_follow_dist_state + -0x14, g_cam_follow_dist_state < 0)) {
    g_cam_follow_dist_state = 0x10;
  }
  if ((g_pad_held_p1 & 4) != 0) {
    g_cam_follow_dist_state = g_cam_follow_dist_state + 0x14;
  }
  if ((g_pad_held_p1 & 0x800) != 0) {
    cam_SnapSmoothedFighterPos();
    g_cam_yaw = -0x400;
    g_cam_pitch = 0;
    g_cam_follow_dist = 0xdac;
    g_cam_follow_dist_state = 0xdac;
  }
}

/* adjust_struct_counters_from_ring_entry_frame_delta_800cb230 @0x800cb230 (OV00, 148 bytes)
 * reads ushort from _ptr_cur_fighter_input ring, updates +0xc/+0xe/+0x10, sets +4 */
void (adjust_struct_counters_from_ring_entry_frame_delta_800cb230)(int32_t param_1)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
  iVar1 = ptr_cur_fighter_input;
  iVar3 = (uint)*(ushort *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P((param_1 + 7)) * 4)) - (uint)*(ushort *)DOA_P((param_1 + 0x10));
  if (iVar3 * 0x10000 >> 0x10 != 1) {
    iVar2 = (*(ushort *)DOA_P((param_1 + 0xc)) + 1) - iVar3;
    *(short *)DOA_P((param_1 + 0xc)) = (short)iVar2;
    if (iVar2 * 0x10000 < 0) {
      *(undefined1 *)DOA_P((param_1 + 4)) = 1;
    }
    else {
      *(short *)DOA_P((param_1 + 0xe)) = (short)iVar3 + *(short *)DOA_P((param_1 + 0xe)) + -1;
      *(short *)DOA_P((param_1 + 0x10)) = *(short *)DOA_P((iVar1 + (uint)*(byte *)DOA_P((param_1 + 7)) * 4)) + -1;
    }
  }
}

/* adjust_facing_angle_toward_cam_angle_800d9fd4 @0x800d9fd4 (OV00, 620 bytes)
 * uses g_p1_14_facing_angle and _g_cam_facing_angle, &0xfff, switch on move id bytes, adds step*0x1000/0x168 */
uint32_t (adjust_facing_angle_toward_cam_angle_800d9fd4)(int32_t param_1, int32_t param_2)
{
    uint8_t bVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    int32_t iVar4;
  iVar4 = 4;
  if (param_2 == 1) {
    iVar4 = 0xc;
  }
  if (param_1 == 0) {
    uVar3 = g_p1_00_is_human[0].st.g_fighter_rot_a - g_cam_facing_angle;
  }
  else {
    uVar3 = (g_p1_00_is_human[param_1].st.g_fighter_rot_a + -0x800) - g_cam_facing_angle;
  }
  if ((uVar3 + 0x5b & 0xfff) < 0xb7) {
    if (param_1 != 0) {
      uVar3 = g_cam_facing_angle + 0x800;
      goto code_r0x800da098;
    }
  }
  else {
    if (0xb6 < (uVar3 + 0x85b & 0xfff)) {
      bVar1 = g_p1_00_is_human[param_1].st.g_fighter_action_state;
      if ((bVar1 == 0xd) || (bVar1 == 3)) {
        uVar2 = (uint)g_p1_00_is_human[param_1].st.g_fighter_state_main;
        if ((0x17 < uVar2 - 0x1a) && (0x17 < uVar2 - 0x67)) goto LAB_800da140;
        iVar4 = 0xf;
        switch(uVar2) {
        case 0x1b:
        case 0x1c:
        case 0x1f:
        case 0x20:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x27:
        case 0x28:
        case 0x2b:
        case 0x2c:
        case 0x2e:
        case 0x2f:
        case 0x30:
        case 0x31:
        case 0x67:
        case 0x68:
        case 0x6d:
        case 0x6e:
        case 0x6f:
        case 0x70:
        case 0x75:
        case 0x76:
        case 0x77:
        case 0x78:
        case 0x79:
        case 0x7b:
        case 0x7d:
        case 0x7e:
          goto switchD_800da108_caseD_1b;
        default:
          goto joined_r0x800da1ac;
        }
      }
LAB_800da140:
      if (((g_p1_00_is_human[param_1].hdr.g_player_char_id != 1) || (g_p1_00_is_human[param_1].st.g_fighter_action_state != 0xd)) || (g_p1_00_is_human[param_1].st.g_fighter_state_main != 0xec)) {
        if ((uVar3 + 0xaaa & 0xfff) < 0x556) goto joined_r0x800da1ac;
        goto joined_r0x800da118;
      }
      if (0xd55 < (uVar3 + 0xeaa & 0xfff)) goto switchD_800da108_caseD_1b;
joined_r0x800da1ac:
      if ((uVar3 & 0xfff) < 0x800) goto LAB_800da1f8;
      goto LAB_800da1c8;
    }
    if (param_1 == 0) {
      uVar3 = g_cam_facing_angle + 0x800;
      goto code_r0x800da098;
    }
  }
  uVar3 = g_cam_facing_angle;
code_r0x800da098:
  g_p1_00_is_human[param_1].st.g_fighter_rot_a = uVar3 & 0xfff;
  return 0;
switchD_800da108_caseD_1b:
joined_r0x800da118:
  if (0x7ff < (uVar3 & 0xfff)) {
LAB_800da1f8:
    uVar3 = (uint)(iVar4 * 0x1000) / 0x168;
    goto LAB_800da218;
  }
LAB_800da1c8:
  uVar3 = ((0x168 - iVar4) * 0x1000) / 0x168;
LAB_800da218:
  iVar4 = g_p1_00_is_human[param_1].st.g_fighter_rot_y;
  g_p1_00_is_human[param_1].st.g_fighter_rot_a = g_p1_00_is_human[param_1].st.g_fighter_rot_a + uVar3 & 0xfff;
  g_p1_00_is_human[param_1].st.g_fighter_rot_y = iVar4 + uVar3 & 0xfff;
  return 1;
}

/* set_pos_xz_from_other_minus_sincos_times_value_800da240 @0x800da240 (OV00, 424 bytes)
 * g_p1_04_pos_x and 0c_pos_z = other minus (sin/cos table * value)>>12 */
void (set_pos_xz_from_other_minus_sincos_times_value_800da240)(uint32_t param_1)
{
    int32_t iVar1;
    int32_t iVar2;
    uint32_t uVar3;
    uint8_t uVar4;
    int32_t iVar5;
    uint32_t uVar6;
  uVar6 = param_1 ^ 1;
  if (g_p1_00_is_human[param_1].st.g_fighter_action_state == 4) {
    uVar4 = 6;
  }
  else {
    uVar4 = 7;
  }
  iVar1 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)param_1,uVar4);
  uVar3 = param_1;
  if (g_p1_00_is_human[param_1].st.g_fighter_side_flag == 1) {
    uVar3 = param_1 ^ 1;
  }
  iVar2 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)uVar3,0);
  iVar2 = *(int *)DOA_P(((uint)*(byte *)DOA_P(((uint)g_p1_00_is_human[param_1].st.g_fighter_state_main * 8 + iVar2 + 4)) * 0xc + iVar1));
  iVar5 = (g_p1_00_is_human[uVar6].st.g_fighter_rot_a & 0xfffU) * 4;
  iVar1 = RCOS_AT(iVar5) * iVar2;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  iVar2 = RSIN_AT(iVar5) * iVar2;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  g_p1_00_is_human[param_1].st.g_fighter_pos_x = g_p1_00_is_human[uVar6].st.g_fighter_pos_x - (iVar1 >> 0xc);
  g_p1_00_is_human[param_1].st.g_fighter_pos_z = g_p1_00_is_human[uVar6].st.g_fighter_pos_z - (iVar2 >> 0xc);
}
