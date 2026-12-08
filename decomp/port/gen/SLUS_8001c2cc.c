#include "../doa_port.h"
/* SLUS gs_SetGraphParams @0x8001c2cc size 104 */
#define gpu_disp_env_screen_y DOA_G(uint16_t, 0x80049e66u)
#define gpu_disp_env_interlace DOA_G(uint8_t, 0x80049e70u)
#define gpu_disp_env_isrgb24 DOA_G(uint8_t, 0x80049e71u)
#define gpu_draw_env_tpage DOA_G(uint16_t, 0x80049e14u)
#define gpu_draw_env_dtd DOA_G(uint8_t, 0x80049e16u)
#define g_gs_graph_flag_interlace DOA_G(uint16_t, 0x8004c242u)
#define gpu_draw_env_dfe DOA_G(uint8_t, 0x80049e17u)
#define gpu_draw_env_isbg DOA_G(uint8_t, 0x80049e18u)
#define gpu_disp_env_screen_x DOA_G(uint16_t, 0x80049e64u)
static code *const gs_SetProjection __attribute__((unused)) = (code *)(uintptr_t)0x8001c334u;
#define gs_SetProjection(...) DOA_CALL(0x8001c334u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8001c2cc_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t param_1 = (uint16_t)(a0);
    uint16_t param_2 = (uint16_t)(a1);
    uint16_t param_3 = (uint16_t)(a2);
    uint8_t param_4 = (uint8_t)(a3);
    uint8_t param_5 = (uint8_t)(a4);
  gpu_draw_env_tpage = 0;
  gpu_draw_env_dfe = 0;
  gpu_draw_env_isbg = 0;
  gpu_disp_env_interlace = (byte)param_3 & 1;
  g_gs_graph_flag_interlace = param_3 & 4;
  gpu_disp_env_isrgb24 = param_5;
  gpu_draw_env_dtd = param_4;
  gpu_disp_env_screen_x = param_1;
  gpu_disp_env_screen_y = param_2;
  gs_SetProjection(param_1,param_2);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8001c2cc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_8001c2cc_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef gpu_disp_env_screen_y
#undef gpu_disp_env_interlace
#undef gpu_disp_env_isrgb24
#undef gpu_draw_env_tpage
#undef gpu_draw_env_dtd
#undef g_gs_graph_flag_interlace
#undef gpu_draw_env_dfe
#undef gpu_draw_env_isbg
#undef gpu_disp_env_screen_x
#undef gs_SetProjection
