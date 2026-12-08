#include "../doa_port.h"
/* OV00 camscr_ApplyTargetTracks @0x800b8a20 size 192 */
#define DAT_800f0434 DOA_G(uint8_t, 0x800f0434u)
#define DAT_800f0450 DOA_G(uint8_t, 0x800f0450u)
#define DAT_800f0458 DOA_G(uint8_t, 0x800f0458u)
#define g_camscr_target_track_den DOA_G(int32_t, 0x800f6e70u)
#define g_camscr_target_x DOA_G(int32_t, 0x800f03b0u)
#define g_camscr_target_y DOA_G(int32_t, 0x800f03b4u)
#define g_camscr_target_z DOA_G(int32_t, 0x800f03b8u)
#define g_camscr_target_track_num DOA_G(int32_t, 0x800f6e80u)
#define g_camscr_target_track_flag DOA_G(uint8_t, 0x800f656au)
#define g_camscr_target_track_aux DOA_G(int32_t, 0x800f7878u)
#define g_cam_view_ang_a DOA_G(int32_t, 0x800f6584u)
#define ptr_camscr_target_track DOA_G(int32_t, 0x800f046cu)
#define g_cam_view_ang_b DOA_G(int32_t, 0x800f658cu)
#define g_camscr_target_track_active DOA_G(uint8_t, 0x80103888u)
#define g_cam_view_ang_c DOA_G(int32_t, 0x800f65ccu)
static code *const camscr_RunTrackInterpreter __attribute__((unused)) = (code *)(uintptr_t)0x800b8ae0u;
#define camscr_RunTrackInterpreter(...) DOA_CALL(0x800b8ae0u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800b8a20_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
  { static const uint32_t st[11] = { 0x800f0450u, 0x800f0458u, 0x800f03b0u, 0x800f03b4u, 0x800f03b8u, 0x80103888u, 0x800f7878u, 0x800f046cu, 0x800f656au, 0x800f6e80u, 0x800f6e70u };
    for (int i = 0; i < 11; i++) DOA_G(uint32_t, g_doa_sp + 0x10u + 4u * i) = st[i]; }   /* stack args 5..15 (asm) */
  DOA_CALL(0x800b8ae0u, 0x800f6584u, 0x800f658cu, 0x800f65ccu, 0x800f0434u);   /* camscr_RunTrackInterpreter, 15 args */
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800b8a20(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 72;
    uint64_t r = P_800b8a20_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800f0434
#undef DAT_800f0450
#undef DAT_800f0458
#undef g_camscr_target_track_den
#undef g_camscr_target_x
#undef g_camscr_target_y
#undef g_camscr_target_z
#undef g_camscr_target_track_num
#undef g_camscr_target_track_flag
#undef g_camscr_target_track_aux
#undef g_cam_view_ang_a
#undef ptr_camscr_target_track
#undef g_cam_view_ang_b
#undef g_camscr_target_track_active
#undef g_cam_view_ang_c
#undef camscr_RunTrackInterpreter
