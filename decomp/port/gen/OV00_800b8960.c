#include "../doa_port.h"
/* OV00 camscr_ApplyPosTracks @0x800b8960 size 192 */
#define DAT_800f4db8 DOA_G(uint8_t, 0x800f4db8u)
#define g_camscr_pos_track_start DOA_G(int32_t, 0x800f71dcu)
#define DAT_800f4dc4 DOA_G(uint8_t, 0x800f4dc4u)
#define g_cam_target_x_71e0 DOA_G(int32_t, 0x800f71e0u)
#define DAT_800f4de0 DOA_G(uint8_t, 0x800f4de0u)
#define g_cam_target_y_74e0 DOA_G(int32_t, 0x800f74e0u)
#define g_cam_target_z_74e8 DOA_G(int32_t, 0x800f74e8u)
#define g_camscr_pos_track_active DOA_G(uint8_t, 0x801037cau)
#define g_camscr_pos_track_num DOA_G(int32_t, 0x800f78d4u)
#define ptr_camscr_pos_track DOA_G(int32_t, 0x800f0418u)
#define g_camscr_pos_x DOA_G(int32_t, 0x800f0474u)
#define g_camscr_pos_track_den DOA_G(int32_t, 0x800f789cu)
#define g_camscr_pos_y DOA_G(int32_t, 0x800f04e4u)
#define g_camscr_pos_z DOA_G(int32_t, 0x800f0514u)
#define g_camscr_pos_track_idx DOA_G(uint8_t, 0x800f71d8u)
static code *const camscr_RunTrackInterpreter __attribute__((unused)) = (code *)(uintptr_t)0x800b8ae0u;
#define camscr_RunTrackInterpreter(...) DOA_CALL(0x800b8ae0u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800b8960_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
  { static const uint32_t st[11] = { 0x800f4dc4u, 0x800f4de0u, 0x800f0474u, 0x800f04e4u, 0x800f0514u, 0x801037cau, 0x800f71dcu, 0x800f0418u, 0x800f71d8u, 0x800f78d4u, 0x800f789cu };
    for (int i = 0; i < 11; i++) DOA_G(uint32_t, g_doa_sp + 0x10u + 4u * i) = st[i]; }   /* stack args 5..15 (asm) */
  DOA_CALL(0x800b8ae0u, 0x800f71e0u, 0x800f74e0u, 0x800f74e8u, 0x800f4db8u);   /* camscr_RunTrackInterpreter, 15 args */
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800b8960(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 72;
    uint64_t r = P_800b8960_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800f4db8
#undef g_camscr_pos_track_start
#undef DAT_800f4dc4
#undef g_cam_target_x_71e0
#undef DAT_800f4de0
#undef g_cam_target_y_74e0
#undef g_cam_target_z_74e8
#undef g_camscr_pos_track_active
#undef g_camscr_pos_track_num
#undef ptr_camscr_pos_track
#undef g_camscr_pos_x
#undef g_camscr_pos_track_den
#undef g_camscr_pos_y
#undef g_camscr_pos_z
#undef g_camscr_pos_track_idx
#undef camscr_RunTrackInterpreter
