#include "../doa_port.h"
/* SLUS gs_SetLightRotated @0x8001d9f4 size 148 */
#define g_gs_light_m00 DOA_G(uint32_t, 0x80049dd8u)
#define g_gs_light_m02 DOA_G(uint32_t, 0x80049ddcu)
#define g_gs_light_m10 DOA_G(uint32_t, 0x80049de0u)
#define g_gs_light_m12 DOA_G(uint32_t, 0x80049de4u)
#define g_gs_light_m20 DOA_G(uint32_t, 0x80049de8u)
#define g_gs_light_m_row2b DOA_G(uint32_t, 0x80049decu)
#define g_gs_light_trans_x DOA_G(uint32_t, 0x80049df0u)
#define g_gs_light_trans_y DOA_G(uint32_t, 0x80049df4u)
static code *const MulMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001f13cu;
static code *const PopMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001ef50u;
static code *const PushMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001eeacu;
static code *const SetLightMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001f4fcu;
#define PushMatrix(...) DOA_CALL(0x8001eeacu __VA_OPT__(,) __VA_ARGS__)
#define PopMatrix(...) DOA_CALL(0x8001ef50u __VA_OPT__(,) __VA_ARGS__)
#define MulMatrix(...) DOA_CALL(0x8001f13cu __VA_OPT__(,) __VA_ARGS__)
#define SetLightMatrix(...) DOA_CALL(0x8001f4fcu __VA_OPT__(,) __VA_ARGS__)
#define local_30 (*(uint32_t *)DOA_P(_esp + (-48)))
#define local_2c (*(uint32_t *)DOA_P(_esp + (-44)))
#define local_28 (*(uint32_t *)DOA_P(_esp + (-40)))
#define local_24 (*(uint32_t *)DOA_P(_esp + (-36)))
#define local_20 (*(uint32_t *)DOA_P(_esp + (-32)))
#define local_1c (*(uint32_t *)DOA_P(_esp + (-28)))
#define local_18 (*(uint32_t *)DOA_P(_esp + (-24)))
#define local_14 (*(uint32_t *)DOA_P(_esp + (-20)))
static uint64_t P_8001d9f4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
  local_30 = g_gs_light_m00;
  local_2c = g_gs_light_m02;
  local_28 = g_gs_light_m10;
  local_24 = g_gs_light_m12;
  local_20 = g_gs_light_m20;
  local_1c = g_gs_light_m_row2b;
  local_18 = g_gs_light_trans_x;
  local_14 = g_gs_light_trans_y;
  PushMatrix();
  MulMatrix(&local_30,param_1);
  PopMatrix();
  SetLightMatrix(&local_30);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8001d9f4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 64;
    uint64_t r = P_8001d9f4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_gs_light_m00
#undef g_gs_light_m02
#undef g_gs_light_m10
#undef g_gs_light_m12
#undef g_gs_light_m20
#undef g_gs_light_m_row2b
#undef g_gs_light_trans_x
#undef g_gs_light_trans_y
#undef PushMatrix
#undef PopMatrix
#undef MulMatrix
#undef SetLightMatrix
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
