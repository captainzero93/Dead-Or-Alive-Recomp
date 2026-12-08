#include "../doa_port.h"
/* SLUS gs_InitGeom @0x8001d16c size 76 */
#define g_gs_sprite_ofs_x DOA_G(uint16_t, 0x80049e7au)
#define g_gs_sprite_ofs_y DOA_G(uint16_t, 0x80049e7cu)
static code *const InitGeom __attribute__((unused)) = (code *)(uintptr_t)0x8001e894u;
static code *const SetBackColor __attribute__((unused)) = (code *)(uintptr_t)0x8001f6bcu;
static code *const SetGeomOffset __attribute__((unused)) = (code *)(uintptr_t)0x8001f6dcu;
#define InitGeom(...) DOA_CALL(0x8001e894u __VA_OPT__(,) __VA_ARGS__)
#define SetBackColor(...) DOA_CALL(0x8001f6bcu __VA_OPT__(,) __VA_ARGS__)
#define SetGeomOffset(...) DOA_CALL(0x8001f6dcu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8001d16c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
  InitGeom();
  SetBackColor(0,0,0);
  SetGeomOffset(0,0);
  g_gs_sprite_ofs_y = 0;
  g_gs_sprite_ofs_x = 0;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8001d16c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_8001d16c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_gs_sprite_ofs_x
#undef g_gs_sprite_ofs_y
#undef InitGeom
#undef SetBackColor
#undef SetGeomOffset
