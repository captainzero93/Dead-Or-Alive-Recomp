#include "../doa_port.h"
/* OV00 pad_bits_adjust_cam_target_pitch_yaw_step_0x32_800b6bd8 @0x800b6bd8 size 1016 */
#define g_cam_target_x_71e0 DOA_G(int32_t, 0x800f71e0u)
#define g_cam_target_y_74e0 DOA_G(int32_t, 0x800f74e0u)
#define g_cam_pitch DOA_G(int32_t, 0x800f656cu)
#define g_cam_target_z_74e8 DOA_G(int32_t, 0x800f74e8u)
#define g_pad_held_p1 DOA_G(uint8_t, 0x8008e390u)
#define _g_pad_held_p1 DOA_G(uint16_t, 0x8008e390u)   /* asm: halfword accesses only */
#define g_cam_yaw DOA_G(int32_t, 0x800f6574u)
#define g_cam_follow_dist DOA_G(int32_t, 0x800f045cu)
#define g_cam_yaw_saved DOA_G(uint8_t, 0x800907d4u)
#define _g_cam_yaw_saved DOA_G(uint32_t, 0x800907d4u)
#define tbl_rotmatrix_cos_sin DOA_G(uint8_t, 0x8003c12cu)
#define g_cam_follow_dist_state DOA_G(int32_t, 0x801037e8u)
static code *const cam_SnapSmoothedFighterPos __attribute__((unused)) = (code *)(uintptr_t)0x800bb504u;
#define cam_SnapSmoothedFighterPos(...) DOA_CALL(0x800bb504u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800b6bd8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t iVar1;
    int32_t iVar2;
  if ((_g_pad_held_p1 & 0x1000) != 0) {
    iVar1 = (_g_cam_yaw_saved & 0xfff) * 4;
    iVar2 = *(short *)DOA_P((&tbl_rotmatrix_cos_sin + iVar1)) * 0x32;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 0xfff;
    }
    iVar1 = *(short *)DOA_P((iVar1 + -0x7ffc3ed2)) * 0x32;
    g_cam_target_x_71e0 = g_cam_target_x_71e0 - (iVar2 >> 0xc);
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0xfff;
    }
    g_cam_target_z_74e8 = g_cam_target_z_74e8 + (iVar1 >> 0xc);
  }
  if ((_g_pad_held_p1 & 0x4000) != 0) {
    iVar1 = (_g_cam_yaw_saved & 0xfff) * 4;
    iVar2 = *(short *)DOA_P((&tbl_rotmatrix_cos_sin + iVar1)) * 0x32;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 0xfff;
    }
    iVar1 = *(short *)DOA_P((iVar1 + -0x7ffc3ed2)) * 0x32;
    g_cam_target_x_71e0 = g_cam_target_x_71e0 + (iVar2 >> 0xc);
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0xfff;
    }
    g_cam_target_z_74e8 = g_cam_target_z_74e8 - (iVar1 >> 0xc);
  }
  if ((_g_pad_held_p1 & 0x2000) != 0) {
    iVar2 = (_g_cam_yaw_saved & 0xfff) * 4;
    iVar1 = *(short *)DOA_P((iVar2 + -0x7ffc3ed2)) * 0x32;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0xfff;
    }
    g_cam_target_x_71e0 = g_cam_target_x_71e0 + (iVar1 >> 0xc);
    iVar1 = *(short *)DOA_P((&tbl_rotmatrix_cos_sin + iVar2)) * 0x32;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0xfff;
    }
    g_cam_target_z_74e8 = g_cam_target_z_74e8 + (iVar1 >> 0xc);
  }
  if ((_g_pad_held_p1 & 0x8000) != 0) {
    iVar2 = (_g_cam_yaw_saved & 0xfff) * 4;
    iVar1 = *(short *)DOA_P((iVar2 + -0x7ffc3ed2)) * 0x32;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0xfff;
    }
    g_cam_target_x_71e0 = g_cam_target_x_71e0 - (iVar1 >> 0xc);
    iVar1 = *(short *)DOA_P((&tbl_rotmatrix_cos_sin + iVar2)) * 0x32;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0xfff;
    }
    g_cam_target_z_74e8 = g_cam_target_z_74e8 - (iVar1 >> 0xc);
  }
  if ((_g_pad_held_p1 & 4) != 0) {
    g_cam_target_y_74e0 = g_cam_target_y_74e0 + 0x32;
  }
  if ((_g_pad_held_p1 & 1) != 0) {
    g_cam_target_y_74e0 = g_cam_target_y_74e0 + -0x32;
  }
  if ((_g_pad_held_p1 & 0x10) != 0) {
    g_cam_pitch = g_cam_pitch + 8;
  }
  if ((_g_pad_held_p1 & 0x40) != 0) {
    g_cam_pitch = g_cam_pitch + -8;
  }
  if ((_g_pad_held_p1 & 0x20) != 0) {
    g_cam_yaw = g_cam_yaw + 8;
  }
  if ((_g_pad_held_p1 & 0x80) != 0) {
    g_cam_yaw = g_cam_yaw + -8;
  }
  if ((_g_pad_held_p1 & 0x800) != 0) {
    cam_SnapSmoothedFighterPos();
    g_cam_yaw = -0x400;
    g_cam_pitch = 0;
    g_cam_follow_dist = 0xdac;
    g_cam_follow_dist_state = 0xdac;
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800b6bd8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_800b6bd8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_cam_target_x_71e0
#undef g_cam_target_y_74e0
#undef g_cam_pitch
#undef g_cam_target_z_74e8
#undef g_pad_held_p1
#undef _g_pad_held_p1
#undef g_cam_yaw
#undef g_cam_follow_dist
#undef g_cam_yaw_saved
#undef _g_cam_yaw_saved
#undef tbl_rotmatrix_cos_sin
#undef g_cam_follow_dist_state
#undef cam_SnapSmoothedFighterPos
