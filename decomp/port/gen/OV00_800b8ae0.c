#include "../doa_port.h"
/* OV00 camscr_RunTrackInterpreter @0x800b8ae0 size 1188 */
#define g_camscr_track_value_b DOA_G(int32_t, 0x800f5f48u)
#define g_camscr_pos_y_start DOA_G(int32_t, 0x800f78d0u)
#define g_camscr_script_running DOA_G(uint8_t, 0x80100024u)
#define g_camscr_pos_z_start DOA_G(int32_t, 0x800f7934u)
#define g_cam_pos_x DOA_G(int32_t, 0x800f6338u)
#define g_cam_pos_y DOA_G(int32_t, 0x800f6340u)
#define g_cam_pos_z DOA_G(int32_t, 0x800f6348u)
#define g_camscr_key_frame DOA_G(int32_t, 0x80103840u)
#define g_camscr_pos_x_cur DOA_G(int32_t, 0x800f7880u)
#define g_camscr_pos_y_cur DOA_G(int32_t, 0x800f788cu)
#define g_camscr_track_active DOA_G(uint8_t, 0x800fda78u)
#define g_camscr_key_smooth DOA_G(uint8_t, 0x800f4e11u)
#define g_camscr_pos_z_cur DOA_G(int32_t, 0x800f7894u)
#define g_camscr_pos_x_start DOA_G(int32_t, 0x800f7898u)
#define g_camscr_key_ptr DOA_G(int32_t, 0x800fff38u)
#define g_camscr_track_value_a DOA_G(int32_t, 0x800f5ec4u)
static code *const camscr_KeyAddXYZAccel __attribute__((unused)) = (code *)(uintptr_t)0x800b9094u;
static code *const camscr_KeyAddXYZOverTime __attribute__((unused)) = (code *)(uintptr_t)0x800b8ff8u;
static code *const camscr_KeyEndTrack __attribute__((unused)) = (code *)(uintptr_t)0x800ba198u;
static code *const camscr_KeyFollowFighterAccel __attribute__((unused)) = (code *)(uintptr_t)0x800b9bf4u;
static code *const camscr_KeyFollowFighterAddXYZ __attribute__((unused)) = (code *)(uintptr_t)0x800b9b30u;
static code *const camscr_KeyFollowFighterHold __attribute__((unused)) = (code *)(uintptr_t)0x800b9ab4u;
static code *const camscr_KeyFollowFighterLerp __attribute__((unused)) = (code *)(uintptr_t)0x800b9d24u;
static code *const camscr_KeyLerpFixedXYZ __attribute__((unused)) = (code *)(uintptr_t)0x800b92d8u;
static code *const camscr_KeyLerpToXYZ __attribute__((unused)) = (code *)(uintptr_t)0x800b919cu;
static code *const camscr_KeyOrbitOffsetConst __attribute__((unused)) = (code *)(uintptr_t)0x800b976cu;
static code *const camscr_KeySetXYZ __attribute__((unused)) = (code *)(uintptr_t)0x800b8f84u;
static code *const camscr_KeySmoothOff __attribute__((unused)) = (code *)(uintptr_t)0x800b9f14u;
static code *const camscr_KeySmoothOn __attribute__((unused)) = (code *)(uintptr_t)0x800b9ebcu;
static code *const camscr_KeyWaitFrames __attribute__((unused)) = (code *)(uintptr_t)0x800ba144u;
static code *const camscr_key_interp_xyz_table_800b95e0 __attribute__((unused)) = (code *)(uintptr_t)0x800b95e0u;
static code *const camscr_key_spherical_offset_radius_step_800b98e0 __attribute__((unused)) = (code *)(uintptr_t)0x800b98e0u;
static code *const camscr_key_table_interp_xyz_800b9450 __attribute__((unused)) = (code *)(uintptr_t)0x800b9450u;
static code *const copy_pos_start_to_cur_advance_ptr_4_800b9a68 __attribute__((unused)) = (code *)(uintptr_t)0x800b9a68u;
static code *const step_int_toward_target_deadzone_clamped_800bb6c8 __attribute__((unused)) = (code *)(uintptr_t)0x800bb6c8u;
#define g_camscr_key_ptr__raw DOA_G(int32_t, 0x800fff38u)
#define camscr_KeySetXYZ(...) DOA_CALL(0x800b8f84u __VA_OPT__(,) __VA_ARGS__)
#define camscr_KeyAddXYZOverTime(...) DOA_CALL(0x800b8ff8u __VA_OPT__(,) __VA_ARGS__)
#define camscr_KeyAddXYZAccel(...) DOA_CALL(0x800b9094u __VA_OPT__(,) __VA_ARGS__)
#define camscr_KeyLerpToXYZ(...) DOA_CALL(0x800b919cu __VA_OPT__(,) __VA_ARGS__)
#define camscr_KeyLerpFixedXYZ(...) DOA_CALL(0x800b92d8u __VA_OPT__(,) __VA_ARGS__)
#define camscr_key_table_interp_xyz_800b9450(...) DOA_CALL(0x800b9450u __VA_OPT__(,) __VA_ARGS__)
#define camscr_key_interp_xyz_table_800b95e0(...) DOA_CALL(0x800b95e0u __VA_OPT__(,) __VA_ARGS__)
#define camscr_KeyOrbitOffsetConst(...) DOA_CALL(0x800b976cu __VA_OPT__(,) __VA_ARGS__)
#define camscr_key_spherical_offset_radius_step_800b98e0(...) DOA_CALL(0x800b98e0u __VA_OPT__(,) __VA_ARGS__)
#define copy_pos_start_to_cur_advance_ptr_4_800b9a68(...) DOA_CALL(0x800b9a68u __VA_OPT__(,) __VA_ARGS__)
#define camscr_KeyFollowFighterHold(...) DOA_CALL(0x800b9ab4u __VA_OPT__(,) __VA_ARGS__)
#define camscr_KeyFollowFighterAddXYZ(...) DOA_CALL(0x800b9b30u __VA_OPT__(,) __VA_ARGS__)
#define camscr_KeyFollowFighterAccel(...) DOA_CALL(0x800b9bf4u __VA_OPT__(,) __VA_ARGS__)
#define camscr_KeyFollowFighterLerp(...) DOA_CALL(0x800b9d24u __VA_OPT__(,) __VA_ARGS__)
#define camscr_KeySmoothOn(...) DOA_CALL(0x800b9ebcu __VA_OPT__(,) __VA_ARGS__)
#define camscr_KeySmoothOff(...) DOA_CALL(0x800b9f14u __VA_OPT__(,) __VA_ARGS__)
#define camscr_KeyWaitFrames(...) DOA_CALL(0x800ba144u __VA_OPT__(,) __VA_ARGS__)
#define camscr_KeyEndTrack(...) DOA_CALL(0x800ba198u __VA_OPT__(,) __VA_ARGS__)
#define step_int_toward_target_deadzone_clamped_800bb6c8(...) DOA_CALL(0x800bb6c8u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800b8ae0_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t * param_1 = (uint32_t *)DOA_P(a0);
    uint32_t * param_2 = (uint32_t *)DOA_P(a1);
    uint32_t * param_3 = (uint32_t *)DOA_P(a2);
    uint32_t * param_4 = (uint32_t *)DOA_P(a3);
    uint32_t * param_5 = (uint32_t *)DOA_P(DOA_G(uint32_t, _esp + 0x10));   /* stack word: native callers (800b8960/800b8a20) pass only a0-a3 in regs */
    uint32_t * param_6 = (uint32_t *)DOA_P(DOA_G(uint32_t, _esp + 0x14));   /* stack word: native callers (800b8960/800b8a20) pass only a0-a3 in regs */
    uint32_t * param_7 = (uint32_t *)DOA_P(DOA_G(uint32_t, _esp + 0x18));   /* stack word: native callers (800b8960/800b8a20) pass only a0-a3 in regs */
    uint32_t * param_8 = (uint32_t *)DOA_P(DOA_G(uint32_t, _esp + 0x1c));   /* stack word: native callers (800b8960/800b8a20) pass only a0-a3 in regs */
    uint32_t * param_9 = (uint32_t *)DOA_P(DOA_G(uint32_t, _esp + 0x20));
    char * param_10 = (char *)DOA_P(DOA_G(uint32_t, _esp + 0x24));
    uint32_t * param_11 = (uint32_t *)DOA_P(DOA_G(uint32_t, _esp + 0x28));
    uint32_t * param_12 = (uint32_t *)DOA_P(DOA_G(uint32_t, _esp + 0x2c));
    char * param_13 = (char *)DOA_P(DOA_G(uint32_t, _esp + 0x30));
    uint32_t * param_14 = (uint32_t *)DOA_P(DOA_G(uint32_t, _esp + 0x34));
    uint32_t * param_15 = (uint32_t *)DOA_P(DOA_G(uint32_t, _esp + 0x38));
  g_camscr_track_active = *param_10;
  if (g_camscr_track_active == '\x01') {
    g_camscr_pos_x_start = *param_1;
    g_camscr_pos_y_start = *param_2;
    g_camscr_pos_z_start = *param_3;
    g_camscr_pos_x_cur = *param_4;
    g_camscr_pos_y_cur = *param_5;
    g_camscr_pos_z_cur = *param_6;
    g_cam_pos_x = *param_7;
    g_cam_pos_y = *param_8;
    g_cam_pos_z = *param_9;
    g_camscr_key_frame = *param_11;
    g_camscr_key_ptr__raw = DOA_U((undefined1 *)DOA_P(*param_12));
    g_camscr_key_smooth = *param_13;
    g_camscr_track_value_b = *param_14;
    g_camscr_track_value_a = *param_15;
    g_camscr_script_running = '\0';
    do {
      switch(*((int32_t *)DOA_P(g_camscr_key_ptr__raw))) {
      case 0:
        camscr_KeySetXYZ();
        break;
      case 1:
        camscr_KeyAddXYZOverTime();
        break;
      case 2:
        camscr_KeyAddXYZAccel();
        break;
      case 3:
        camscr_KeyLerpToXYZ();
        break;
      case 4:
        camscr_KeyLerpFixedXYZ();
        break;
      case 5:
        camscr_key_table_interp_xyz_800b9450();
        break;
      case 6:
        camscr_key_interp_xyz_table_800b95e0();
        break;
      case 7:
        camscr_KeyOrbitOffsetConst();
        break;
      case 8:
        camscr_key_spherical_offset_radius_step_800b98e0();
        break;
      case 9:
        copy_pos_start_to_cur_advance_ptr_4_800b9a68();
        break;
      default:
        camscr_KeyEndTrack();
        break;
      case 0x10:
        camscr_KeyFollowFighterHold();
        break;
      case 0x11:
        camscr_KeyFollowFighterAddXYZ();
        break;
      case 0x12:
        camscr_KeyFollowFighterAccel();
        break;
      case 0x13:
        camscr_KeyFollowFighterLerp();
        break;
      case 0x20:
        camscr_KeySmoothOn();
        break;
      case 0x21:
        camscr_KeySmoothOff();
        break;
      case 0x30:
        camscr_KeyWaitFrames();
      }
    } while (g_camscr_script_running == '\0');
    if (g_camscr_key_smooth == '\x01') {
      step_int_toward_target_deadzone_clamped_800bb6c8 (&g_camscr_pos_x_start,g_camscr_pos_x_cur,10,g_camscr_track_value_b, g_camscr_track_value_a);
      step_int_toward_target_deadzone_clamped_800bb6c8 (&g_camscr_pos_y_start,g_camscr_pos_y_cur,10,g_camscr_track_value_b, g_camscr_track_value_a);
      step_int_toward_target_deadzone_clamped_800bb6c8 (&g_camscr_pos_z_start,g_camscr_pos_z_cur,10,g_camscr_track_value_b, g_camscr_track_value_a);
    }
    else {
      g_camscr_pos_x_start = g_camscr_pos_x_cur;
      g_camscr_pos_y_start = g_camscr_pos_y_cur;
      g_camscr_pos_z_start = g_camscr_pos_z_cur;
    }
    *param_10 = g_camscr_track_active;
    *param_1 = g_camscr_pos_x_start;
    *param_2 = g_camscr_pos_y_start;
    *param_3 = g_camscr_pos_z_start;
    *param_4 = g_camscr_pos_x_cur;
    *param_5 = g_camscr_pos_y_cur;
    *param_6 = g_camscr_pos_z_cur;
    *param_7 = g_cam_pos_x;
    *param_8 = g_cam_pos_y;
    *param_9 = g_cam_pos_z;
    *param_11 = g_camscr_key_frame;
    *param_12 = DOA_U(((int32_t *)DOA_P(g_camscr_key_ptr__raw)));
    *param_13 = g_camscr_key_smooth;
    *param_14 = g_camscr_track_value_b;
    *param_15 = g_camscr_track_value_a;
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800b8ae0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 108;
    uint64_t r = P_800b8ae0_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_camscr_track_value_b
#undef g_camscr_pos_y_start
#undef g_camscr_script_running
#undef g_camscr_pos_z_start
#undef g_cam_pos_x
#undef g_cam_pos_y
#undef g_cam_pos_z
#undef g_camscr_key_frame
#undef g_camscr_pos_x_cur
#undef g_camscr_pos_y_cur
#undef g_camscr_track_active
#undef g_camscr_key_smooth
#undef g_camscr_pos_z_cur
#undef g_camscr_pos_x_start
#undef g_camscr_key_ptr
#undef g_camscr_track_value_a
#undef g_camscr_key_ptr__raw
#undef camscr_KeySetXYZ
#undef camscr_KeyAddXYZOverTime
#undef camscr_KeyAddXYZAccel
#undef camscr_KeyLerpToXYZ
#undef camscr_KeyLerpFixedXYZ
#undef camscr_key_table_interp_xyz_800b9450
#undef camscr_key_interp_xyz_table_800b95e0
#undef camscr_KeyOrbitOffsetConst
#undef camscr_key_spherical_offset_radius_step_800b98e0
#undef copy_pos_start_to_cur_advance_ptr_4_800b9a68
#undef camscr_KeyFollowFighterHold
#undef camscr_KeyFollowFighterAddXYZ
#undef camscr_KeyFollowFighterAccel
#undef camscr_KeyFollowFighterLerp
#undef camscr_KeySmoothOn
#undef camscr_KeySmoothOff
#undef camscr_KeyWaitFrames
#undef camscr_KeyEndTrack
#undef step_int_toward_target_deadzone_clamped_800bb6c8
