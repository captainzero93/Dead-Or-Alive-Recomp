#include "../doa_port.h"
/* OV00 swap_light_globals_set_timer_0x60_800e3d64 @0x800e3d64 size 500 */
#define g_fade_color_r_d4c8 DOA_G(uint8_t, 0x800fd4c8u)
#define g_fade_color_g_d4c9 DOA_G(uint8_t, 0x800fd4c9u)
#define g_fade_color_b_d4ca DOA_G(uint8_t, 0x800fd4cau)
#define g_fade_color2_r DOA_G(uint8_t, 0x800fd4ccu)
#define g_fade_color2_g DOA_G(uint8_t, 0x800fd4cdu)
#define g_fade_color2_b DOA_G(uint8_t, 0x800fd4ceu)
#define g_light2_dir_x DOA_G(uint16_t, 0x801037d0u)
#define g_light2_dir_y DOA_G(uint16_t, 0x801037d2u)
#define g_light2_color_r DOA_G(uint8_t, 0x801037d4u)
#define g_light2_color_g DOA_G(uint8_t, 0x801037d5u)
#define g_camera_fade_timer DOA_G(int16_t, 0x800fd9d2u)   /* asm: signed loads */   /* asm: signed loads */
#define g_light2_color_b DOA_G(uint8_t, 0x801037d6u)
#define g_stage_scene_state DOA_G(uint8_t, 0x800943e4u)
#define _g_stage_scene_state DOA_G(uint16_t, 0x800943e4u)   /* asm: halfword accesses only */
#define g_stage_light_dir_y_base DOA_G(uint16_t, 0x801001c0u)
#define g_light_dir_x DOA_G(int16_t, 0x800fc674u)
#define g_stage_light_dir_z_base DOA_G(uint16_t, 0x801001c2u)
#define g_light_dir_y DOA_G(uint16_t, 0x800fc676u)
#define g_light_color_r DOA_G(int32_t, 0x800fc678u)   /* bytes r,g,b via DOA_SETPART */
#define g_stage_light_dir_x_base DOA_G(uint16_t, 0x801001c8u)
#define g_stage_light_dir2_x_base DOA_G(uint16_t, 0x801001cau)
#define g_camera_fade_saved DOA_G(uint16_t, 0x800fda0cu)
static code *const compute_vec3_from_two_sin_table_lookups_call_func_8001c9_800e3214 __attribute__((unused)) = (code *)(uintptr_t)0x800e3214u;
#define compute_vec3_from_two_sin_table_lookups_call_func_8001c9_800e3214(...) DOA_CALL(0x800e3214u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800e3d64_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
  if (g_camera_fade_timer != 0) {
    g_light_dir_x = g_stage_light_dir_x_base;
    g_light_dir_y = g_stage_light_dir_y_base;
    DOA_SETPART(g_light_color_r, 0, 1, g_fade_color_r_d4c8);
    DOA_SETPART(g_light_color_r, 1, 1, g_fade_color_g_d4c9);
    DOA_SETPART(g_light_color_r, 2, 1, g_fade_color_b_d4ca);
    g_light2_dir_x = g_stage_light_dir2_x_base;
    g_light2_dir_y = g_stage_light_dir_z_base;
    g_light2_color_r = g_fade_color2_r;
    g_light2_color_g = g_fade_color2_g;
    g_light2_color_b = g_fade_color2_b;
    _g_stage_scene_state = g_camera_fade_saved;
  }
  g_camera_fade_saved = _g_stage_scene_state;
  if (g_camera_fade_timer == 0) {
    g_stage_light_dir_x_base = g_light_dir_x;
    g_stage_light_dir_y_base = g_light_dir_y;
    g_fade_color_r_d4c8 = (undefined1)g_light_color_r;
    g_fade_color_g_d4c9 = DOA_GETPART(g_light_color_r, 1, 1);
    g_fade_color_b_d4ca = DOA_GETPART(g_light_color_r, 2, 1);
    g_stage_light_dir2_x_base = g_light2_dir_x;
    g_stage_light_dir_z_base = g_light2_dir_y;
    g_fade_color2_r = g_light2_color_r;
    g_fade_color2_g = g_light2_color_g;
    g_fade_color2_b = g_light2_color_b;
  }
  g_light_dir_x = 0;
  g_light_dir_y = 0x400;
  g_light2_dir_x = 0;
  g_light2_dir_y = 0x400;
  compute_vec3_from_two_sin_table_lookups_call_func_8001c9_800e3214 (0,0,0x400,g_light2_color_r,g_light2_color_g,g_light2_color_b);
  g_camera_fade_timer = 0x60;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800e3d64(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 48;
    uint64_t r = P_800e3d64_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_fade_color_r_d4c8
#undef g_fade_color_g_d4c9
#undef g_fade_color_b_d4ca
#undef g_fade_color2_r
#undef g_fade_color2_g
#undef g_fade_color2_b
#undef g_light2_dir_x
#undef g_light2_dir_y
#undef g_light2_color_r
#undef g_light2_color_g
#undef g_camera_fade_timer
#undef g_light2_color_b
#undef g_stage_scene_state
#undef _g_stage_scene_state
#undef g_stage_light_dir_y_base
#undef g_light_dir_x
#undef g_stage_light_dir_z_base
#undef g_light_dir_y
#undef g_light_color_r
#undef g_stage_light_dir_x_base
#undef g_stage_light_dir2_x_base
#undef g_camera_fade_saved
#undef compute_vec3_from_two_sin_table_lookups_call_func_8001c9_800e3214
