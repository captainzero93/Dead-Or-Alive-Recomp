#include "../doa_port.h"
/* OV00 cam_UpdateFightCamera @0x800b55e0 size 792 */
#define g_main_loop_extra_flag DOA_G(uint8_t, 0x80085e1bu)
#define DAT_8009469c DOA_G(uint32_t, 0x8009469cu)
#define DAT_800946a0 DOA_G(uint32_t, 0x800946a0u)
#define DAT_800946a4 DOA_G(uint32_t, 0x800946a4u)
#define g_cam_fight_idle_timer DOA_G(uint32_t, 0x800ef8a4u)
#define g_cam_target_facing DOA_G(uint32_t, 0x800f4dbcu)
#define PTR_DAT_800eaedc ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800eaedcu)))
#define g_cam_shake_value DOA_G(uint32_t, 0x800fd9fcu)
#define g_cam_follow_dist_state DOA_G(uint32_t, 0x801037e8u)
#define g_cam_facing_angle DOA_G(uint32_t, 0x80085914u)
#define g_cam_pitch DOA_G(uint32_t, 0x800f656cu)
#define g_cam_yaw DOA_G(uint32_t, 0x800f6574u)
#define g_cam_follow_dist DOA_G(uint32_t, 0x800f045cu)
#define g_cam_ang_z_roll DOA_G(uint32_t, 0x800f6580u)
#define g_cam_shake_state DOA_G(uint8_t, 0x800f4e80u)
#define g_cam_shake_active DOA_G(uint8_t, 0x80102296u)
#define g_camera_shake_index DOA_G(uint8_t, 0x80092874u)
#define g_cam_track_frame_saved DOA_G(uint8_t, 0x80103964u)
#define g_cam_target_x_71e0 DOA_G(uint32_t, 0x800f71e0u)
#define g_cam_target_y_74e0 DOA_G(uint32_t, 0x800f74e0u)
#define g_main_loop_state DOA_G(uint8_t, 0x8008e2e9u)
#define g_cam_target_z_74e8 DOA_G(uint32_t, 0x800f74e8u)
#define g_cam_follow_dist_2684 DOA_G(uint32_t, 0x80102684u)
static code *const cam_ApplyFollowEyeClamped __attribute__((unused)) = (code *)(uintptr_t)0x800bbb38u;
static code *const cam_CalcFramingCenter __attribute__((unused)) = (code *)(uintptr_t)0x800bb7acu;
static code *const cam_SmoothFighterPositions __attribute__((unused)) = (code *)(uintptr_t)0x800bb56cu;
static code *const cam_SnapSmoothedFighterPos __attribute__((unused)) = (code *)(uintptr_t)0x800bb504u;
static code *const set_flag_if_yaw_delta_over_0x800_800bb86c __attribute__((unused)) = (code *)(uintptr_t)0x800bb86cu;
static code *const step_angle_toward_target_clamped_800bc43c __attribute__((unused)) = (code *)(uintptr_t)0x800bc43cu;
static code *const step_int_toward_target_deadzone_clamped_800bb6c8 __attribute__((unused)) = (code *)(uintptr_t)0x800bb6c8u;
#define cam_SnapSmoothedFighterPos(...) DOA_CALL(0x800bb504u __VA_OPT__(,) __VA_ARGS__)
#define cam_SmoothFighterPositions(...) DOA_CALL(0x800bb56cu __VA_OPT__(,) __VA_ARGS__)
#define step_int_toward_target_deadzone_clamped_800bb6c8(...) DOA_CALL(0x800bb6c8u __VA_OPT__(,) __VA_ARGS__)
#define cam_CalcFramingCenter(...) DOA_CALL(0x800bb7acu __VA_OPT__(,) __VA_ARGS__)
#define set_flag_if_yaw_delta_over_0x800_800bb86c(...) DOA_CALL(0x800bb86cu __VA_OPT__(,) __VA_ARGS__)
#define cam_ApplyFollowEyeClamped(...) DOA_CALL(0x800bbb38u __VA_OPT__(,) __VA_ARGS__)
#define step_angle_toward_target_clamped_800bc43c(...) DOA_CALL(0x800bc43cu __VA_OPT__(,) __VA_ARGS__)
#define local_18 (*(uint32_t *)DOA_P(_esp + (-24)))
#define local_14 (*(uint32_t *)DOA_P(_esp + (-20)))
#define local_10 (*(uint32_t (*)[2])DOA_P(_esp + (-16)))
static uint64_t P_800b55e0_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    bool bVar1;
    uint32_t uVar2;
    uint32_t uVar3;
  if ((*(uint8_t *)DOA_P((g_doa_v1 + -0x1580)) == g_main_loop_state) && (bVar1 = g_cam_fight_idle_timer < 600, g_cam_fight_idle_timer = g_cam_fight_idle_timer + 1, bVar1)) {
    if (g_cam_follow_dist < g_cam_follow_dist_2684) {
      g_cam_fight_idle_timer = 600;
    }
    if (g_cam_target_facing == g_cam_yaw) {
      g_cam_fight_idle_timer = 600;
    }
    cam_SmoothFighterPositions();
    set_flag_if_yaw_delta_over_0x800_800bb86c();
    cam_CalcFramingCenter(&local_18,&local_14,local_10);
    step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_x_71e0,local_18,100,2,1000);
    step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_y_74e0,local_14,0,2,1000);
    step_int_toward_target_deadzone_clamped_800bb6c8(&g_cam_target_z_74e8,local_10[0],100,2,1000);
    step_angle_toward_target_clamped_800bc43c(&g_cam_pitch,0xfea,0xb,8,0x22);
    step_angle_toward_target_clamped_800bc43c(&g_cam_yaw,g_cam_target_facing,0,0x1e0,0x38);
    step_int_toward_target_deadzone_clamped_800bb6c8 (&g_cam_follow_dist,g_cam_follow_dist_state,0,300,5000);
  }
  else {
    g_cam_fight_idle_timer = 0;
    cam_SnapSmoothedFighterPos();
    g_main_loop_extra_flag = '\0';
    g_cam_follow_dist = g_cam_follow_dist_2684 + 2000;
    g_cam_follow_dist_state = g_cam_follow_dist_2684;
    cam_CalcFramingCenter(&g_cam_target_x_71e0,&g_cam_target_y_74e0,&g_cam_target_z_74e8);
    g_cam_pitch = 0xfea;
    if (g_main_loop_extra_flag == '\0') {
      uVar2 = g_cam_facing_angle;
    }
    else {
      uVar2 = g_cam_facing_angle + 0x800;
    }
    g_cam_target_facing = uVar2 & 0xfff;
    g_cam_yaw = g_cam_target_facing + 0x38e;
    g_cam_ang_z_roll = 0;
  }
  if (g_camera_shake_index != 0) {
    g_cam_track_frame_saved = g_camera_shake_index;
    g_camera_shake_index = 0;
    g_cam_shake_active = 0x01;
    g_cam_shake_state = 0;
  }
  if (g_cam_shake_active == 0x01) {
    uVar2 = (uint)g_cam_shake_state;
    uVar3 = uVar2 + 1;
    g_cam_shake_state = (byte)uVar3;
    g_cam_shake_value = *(undefined4 *)DOA_P(((((uint32_t *)DOA_P(0x800eaedcu)))[g_cam_track_frame_saved] + uVar2 * 4));
    if (*(int *)DOA_P(((((uint32_t *)DOA_P(0x800eaedcu)))[g_cam_track_frame_saved] + (uVar3 & 0xff) * 4)) == 0xffff) {
      g_cam_shake_active = '\0';
    }
  }
  cam_ApplyFollowEyeClamped();
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800b55e0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 64;
    uint64_t r = P_800b55e0_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_main_loop_extra_flag
#undef DAT_8009469c
#undef DAT_800946a0
#undef DAT_800946a4
#undef g_cam_fight_idle_timer
#undef g_cam_target_facing
#undef PTR_DAT_800eaedc
#undef g_cam_shake_value
#undef g_cam_follow_dist_state
#undef g_cam_facing_angle
#undef g_cam_pitch
#undef g_cam_yaw
#undef g_cam_follow_dist
#undef g_cam_ang_z_roll
#undef g_cam_shake_state
#undef g_cam_shake_active
#undef g_camera_shake_index
#undef g_cam_track_frame_saved
#undef g_cam_target_x_71e0
#undef g_cam_target_y_74e0
#undef g_main_loop_state
#undef g_cam_target_z_74e8
#undef g_cam_follow_dist_2684
#undef cam_SnapSmoothedFighterPos
#undef cam_SmoothFighterPositions
#undef step_int_toward_target_deadzone_clamped_800bb6c8
#undef cam_CalcFramingCenter
#undef set_flag_if_yaw_delta_over_0x800_800bb86c
#undef cam_ApplyFollowEyeClamped
#undef step_angle_toward_target_clamped_800bc43c
#undef local_18
#undef local_14
#undef local_10
