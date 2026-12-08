#include "../doa_port.h"
/* SLUS gs_SetCenterOffset @0x8001c97c size 116 */
#define g_gs_center_x DOA_G(uint16_t, 0x80049cbcu)
#define g_gs_center_y DOA_G(uint16_t, 0x80049cbeu)
#define g_gs_screen_w DOA_G(uint32_t, 0x80049eb4u)
#define g_gs_light_mode_a DOA_G(uint32_t, 0x8004b9b0u)
#define g_gs_screen_h DOA_G(uint32_t, 0x80049eb8u)
#define g_gs_light_mode_b DOA_G(uint32_t, 0x8004b9b4u)
#define g_gs_geom_far_limit DOA_G(uint32_t, 0x80049f08u)
static code *const gs_UpdateDrawOffset __attribute__((unused)) = (code *)(uintptr_t)0x8001c69cu;
#define gs_UpdateDrawOffset(...) DOA_CALL(0x8001c69cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8001c97c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
  g_gs_center_x = (undefined2)(g_gs_screen_w / 2);
  g_gs_center_y = (undefined2)(g_gs_screen_h / 2);
  gs_UpdateDrawOffset();
  g_gs_light_mode_b = 10;
  g_gs_light_mode_a = 0;
  g_gs_geom_far_limit = 0x3fff;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8001c97c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_8001c97c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_gs_center_x
#undef g_gs_center_y
#undef g_gs_screen_w
#undef g_gs_light_mode_a
#undef g_gs_screen_h
#undef g_gs_light_mode_b
#undef g_gs_geom_far_limit
#undef gs_UpdateDrawOffset
