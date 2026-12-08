#include "../doa_port.h"
/* OV00 cam_update_follow_random_yaw_800b5c68 @0x800b5c68 size 896 */
#define PTR_DAT_800eaedc ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800eaedcu)))
#define g_camera_shake_index DOA_G(uint8_t, 0x80092874u)
#define g_cam_track_frame_saved DOA_G(uint8_t, 0x80103964u)
#define g_cam_target_x_71e0 DOA_G(int32_t, 0x800f71e0u)
#define g_cam_target_y_74e0 DOA_G(int32_t, 0x800f74e0u)
#define g_cam_target_z_74e8 DOA_G(int32_t, 0x800f74e8u)
#define g_cam_follow_dist_2684 DOA_G(int32_t, 0x80102684u)
#define g_main_loop_extra_flag DOA_G(uint8_t, 0x80085e1bu)
#define g_cam_mode_change_flag DOA_G(uint8_t, 0x800fea05u)
#define g_cam_target_facing DOA_G(int32_t, 0x800f4dbcu)
#define g_cam_follow_dist_state DOA_G(int32_t, 0x801037e8u)
#define g_cam_shake_value DOA_G(int32_t, 0x800fd9fcu)
#define g_cam_fight_dist DOA_G(uint8_t, 0x80093a7cu)
#define _g_cam_fight_dist DOA_G(uint32_t, 0x80093a7cu)
#define g_cam_facing_angle DOA_G(uint8_t, 0x80085914u)
#define _g_cam_facing_angle DOA_G(int32_t, 0x80085914u)
#define g_cam_pitch DOA_G(int32_t, 0x800f656cu)
#define g_cam_yaw DOA_G(int32_t, 0x800f6574u)
#define g_cam_follow_dist DOA_G(int32_t, 0x800f045cu)
#define g_cam_ang_z_roll DOA_G(int32_t, 0x800f6580u)
#define g_cam_shake_state DOA_G(uint8_t, 0x800f4e80u)
#define g_cam_shake_active DOA_G(uint8_t, 0x80102296u)
static code *const biosA0_rand __attribute__((unused)) = (code *)(uintptr_t)0x800161dcu;
static code *const cam_ApplyFollowEyeClamped __attribute__((unused)) = (code *)(uintptr_t)0x800bbb38u;
static code *const cam_CalcFollowDistanceByHeightGap __attribute__((unused)) = (code *)(uintptr_t)0x800bb92cu;
static code *const cam_CalcFramingCenter __attribute__((unused)) = (code *)(uintptr_t)0x800bb7acu;
static code *const cam_SmoothFighterPositions __attribute__((unused)) = (code *)(uintptr_t)0x800bb56cu;
static code *const cam_SnapSmoothedFighterPos __attribute__((unused)) = (code *)(uintptr_t)0x800bb504u;
static code *const set_flag_if_yaw_delta_over_0x800_800bb86c __attribute__((unused)) = (code *)(uintptr_t)0x800bb86cu;
static code *const step_angle_toward_target_clamped_800bc43c __attribute__((unused)) = (code *)(uintptr_t)0x800bc43cu;
static code *const step_int_toward_target_deadzone_clamped_800bb6c8 __attribute__((unused)) = (code *)(uintptr_t)0x800bb6c8u;
#define biosA0_rand(...) DOA_CALL(0x800161dcu __VA_OPT__(,) __VA_ARGS__)
#define cam_SnapSmoothedFighterPos(...) DOA_CALL(0x800bb504u __VA_OPT__(,) __VA_ARGS__)
#define cam_SmoothFighterPositions(...) DOA_CALL(0x800bb56cu __VA_OPT__(,) __VA_ARGS__)
#define step_int_toward_target_deadzone_clamped_800bb6c8(...) DOA_CALL(0x800bb6c8u __VA_OPT__(,) __VA_ARGS__)
#define cam_CalcFramingCenter(...) DOA_CALL(0x800bb7acu __VA_OPT__(,) __VA_ARGS__)
#define set_flag_if_yaw_delta_over_0x800_800bb86c(...) DOA_CALL(0x800bb86cu __VA_OPT__(,) __VA_ARGS__)
#define cam_CalcFollowDistanceByHeightGap(...) DOA_CALL(0x800bb92cu __VA_OPT__(,) __VA_ARGS__)
#define cam_ApplyFollowEyeClamped(...) DOA_CALL(0x800bbb38u __VA_OPT__(,) __VA_ARGS__)
#define step_angle_toward_target_clamped_800bc43c(...) DOA_CALL(0x800bc43cu __VA_OPT__(,) __VA_ARGS__)
#define local_20 (*(uint32_t *)DOA_P(_esp + (-32)))
#define local_1c (*(uint32_t *)DOA_P(_esp + (-28)))
#define local_18 (*(uint32_t (*)[2])DOA_P(_esp + (-24)))
static uint64_t P_800b5c68_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    int32_t unaff_s1 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
  if (g_cam_mode_change_flag == '\0') {
    cam_SmoothFighterPositions();
    set_flag_if_yaw_delta_over_0x800_800bb86c();
    cam_CalcFollowDistanceByHeightGap(&g_cam_follow_dist_state);
    iVar1 = g_cam_follow_dist_2684;
    if ((g_cam_follow_dist_2684 <= g_cam_follow_dist_state) && (iVar1 = 12000, g_cam_follow_dist_state < 0x2ee1)) {
      iVar1 = g_cam_follow_dist_state;
    }
    g_cam_follow_dist_state = iVar1;
    step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_follow_dist,iVar1,0,4,1000);
    cam_CalcFramingCenter(&local_20,&local_1c,local_18);
    step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_x_71e0,local_20,100,2,1000);
    step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_y_74e0,local_1c,0,2,1000);
    step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_z_74e8,local_18[0],100,2,1000);
    if (399 < _g_cam_fight_dist) {
      uVar2 = _g_cam_facing_angle;
      if (g_main_loop_extra_flag != '\0') {
        uVar2 = _g_cam_facing_angle + 0x800;
      }
      g_cam_target_facing = uVar2 & 0xfff;
    }
    step_angle_toward_target_clamped_800bc43c(&g_cam_yaw,g_cam_target_facing,0x155,0x10,0x2d);
  }
  else {
    unaff_s1 = 0;
    cam_SnapSmoothedFighterPos();
    g_main_loop_extra_flag = '\0';
    cam_CalcFollowDistanceByHeightGap(&g_cam_follow_dist);
    iVar1 = g_cam_follow_dist_2684;
    if ((g_cam_follow_dist_2684 <= g_cam_follow_dist) && (iVar1 = 12000, g_cam_follow_dist < 0x2ee1) ) {
      iVar1 = g_cam_follow_dist;
    }
    g_cam_follow_dist = iVar1;
    cam_CalcFramingCenter(&g_cam_target_x_71e0,&g_cam_target_y_74e0,&g_cam_target_z_74e8);
    g_cam_pitch = 0xfea;
    uVar2 = _g_cam_facing_angle;
    if (g_main_loop_extra_flag != '\0') {
      uVar2 = _g_cam_facing_angle + 0x800;
    }
    g_cam_yaw = uVar2 & 0xfff;
    iVar1 = biosA0_rand();
    g_cam_ang_z_roll = 0;
    g_cam_yaw = g_cam_yaw + iVar1 % 0x2aa + -0x155 & 0xfff;
  }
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
  return DOA_RET(0x1e0 < unaff_s1 + 1);

    return 0;
}
uint64_t P_OV00_800b5c68(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 56;
    uint64_t r = P_800b5c68_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef PTR_DAT_800eaedc
#undef g_camera_shake_index
#undef g_cam_track_frame_saved
#undef g_cam_target_x_71e0
#undef g_cam_target_y_74e0
#undef g_cam_target_z_74e8
#undef g_cam_follow_dist_2684
#undef g_main_loop_extra_flag
#undef g_cam_mode_change_flag
#undef g_cam_target_facing
#undef g_cam_follow_dist_state
#undef g_cam_shake_value
#undef g_cam_fight_dist
#undef _g_cam_fight_dist
#undef g_cam_facing_angle
#undef _g_cam_facing_angle
#undef g_cam_pitch
#undef g_cam_yaw
#undef g_cam_follow_dist
#undef g_cam_ang_z_roll
#undef g_cam_shake_state
#undef g_cam_shake_active
#undef biosA0_rand
#undef cam_SnapSmoothedFighterPos
#undef cam_SmoothFighterPositions
#undef step_int_toward_target_deadzone_clamped_800bb6c8
#undef cam_CalcFramingCenter
#undef set_flag_if_yaw_delta_over_0x800_800bb86c
#undef cam_CalcFollowDistanceByHeightGap
#undef cam_ApplyFollowEyeClamped
#undef step_angle_toward_target_clamped_800bc43c
#undef local_20
#undef local_1c
#undef local_18
