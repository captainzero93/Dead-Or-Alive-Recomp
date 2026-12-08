#include "../doa_port.h"
/* SLUS gs_InitGraphParams @0x8001c1b0 size 284 */
#define gpu_draw_env_dtd DOA_G(uint8_t, 0x80049e16u)
#define gpu_draw_env_dfe DOA_G(uint8_t, 0x80049e17u)
#define gpu_draw_env_isbg DOA_G(uint8_t, 0x80049e18u)
#define gpu_disp_env DOA_G(uint32_t, 0x80049e60u)
#define gpu_disp_env_screen_x DOA_G(uint16_t, 0x80049e64u)
#define gpu_disp_env_screen_y DOA_G(uint16_t, 0x80049e66u)
#define gpu_disp_env_screen_w DOA_G(uint16_t, 0x80049e68u)
#define gpu_disp_env_screen_h DOA_G(uint16_t, 0x80049e6au)
#define gpu_disp_env_isinter DOA_G(uint16_t, 0x80049e6cu)
#define gpu_disp_env_pad DOA_G(uint16_t, 0x80049e6eu)
#define gpu_disp_env_interlace DOA_G(uint8_t, 0x80049e70u)
#define gpu_disp_env_isrgb24 DOA_G(uint8_t, 0x80049e71u)
#define gpu_disp_env_reverse DOA_G(uint8_t, 0x80049e72u)
#define g_gs_graph_flag_interlace DOA_G(uint16_t, 0x8004c242u)
#define gpu_draw_env DOA_G(uint16_t, 0x80049e00u)
#define gpu_draw_env_ofs_x DOA_G(uint16_t, 0x80049e08u)
#define gpu_draw_env_ofs_y DOA_G(uint16_t, 0x80049e0au)
#define gpu_draw_env_tw_x DOA_G(uint16_t, 0x80049e0cu)
#define gpu_draw_env_tw_y DOA_G(uint16_t, 0x80049e0eu)
#define gpu_draw_env_tw_w DOA_G(uint16_t, 0x80049e10u)
#define gpu_draw_env_tw_h DOA_G(uint16_t, 0x80049e12u)
#define gpu_draw_env_tpage DOA_G(uint16_t, 0x80049e14u)
static code *const PutDispEnv __attribute__((unused)) = (code *)(uintptr_t)0x80019318u;
static code *const PutDrawEnv __attribute__((unused)) = (code *)(uintptr_t)0x8001914cu;
static code *const ResetGraph __attribute__((unused)) = (code *)(uintptr_t)0x8001876cu;
static code *const stub_80027e20 __attribute__((unused)) = (code *)(uintptr_t)0x80027e20u;
#define ResetGraph(...) DOA_CALL(0x8001876cu __VA_OPT__(,) __VA_ARGS__)
#define PutDrawEnv(...) DOA_CALL(0x8001914cu __VA_OPT__(,) __VA_ARGS__)
#define PutDispEnv(...) DOA_CALL(0x80019318u __VA_OPT__(,) __VA_ARGS__)
#define stub_80027e20(...) DOA_CALL(0x80027e20u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8001c1b0_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t param_1 = (uint16_t)(a0);
    uint16_t param_2 = (uint16_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint8_t param_4 = (uint8_t)(a3);
    uint8_t param_5 = (uint8_t)(a4);
    int32_t iVar1;
    uint32_t uVar2;
  uVar2 = 0;
  if ((param_3 >> 4 & 3) == 3) {
    uVar2 = 3;
  }
  ResetGraph(uVar2);
  gpu_draw_env_ofs_y = 0;
  gpu_draw_env_ofs_x = 0;
  gpu_draw_env_tw_h = 0;
  gpu_draw_env_tw_w = 0;
  gpu_draw_env_tw_y = 0;
  gpu_draw_env_tw_x = 0;
  gpu_draw_env_tpage = 0;
  gpu_draw_env_dfe = 0;
  gpu_draw_env_isbg = 0;
  gpu_draw_env_dtd = param_4;
  PutDrawEnv(&gpu_draw_env);
  DOA_SETPART(gpu_disp_env, 0, 2, 0);
  DOA_SETPART(gpu_disp_env, 2, 2, 0);
  gpu_disp_env_screen_w = 0;
  gpu_disp_env_screen_h = 0;
  gpu_disp_env_isinter = 0;
  gpu_disp_env_pad = 0;
  gpu_disp_env_screen_x = param_1;
  gpu_disp_env_screen_y = param_2;
  iVar1 = stub_80027e20();
  if (iVar1 == 1) {
    gpu_disp_env_screen_h = 0x18;
    gpu_disp_env_reverse = 1;
  }
  gpu_disp_env_interlace = (byte)param_3 & 1;
  g_gs_graph_flag_interlace = (ushort)param_3 & 4;
  gpu_disp_env_isrgb24 = param_5;
  PutDispEnv(&gpu_disp_env);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8001c1b0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 49;
    uint64_t r = P_8001c1b0_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef gpu_draw_env_dtd
#undef gpu_draw_env_dfe
#undef gpu_draw_env_isbg
#undef gpu_disp_env
#undef gpu_disp_env_screen_x
#undef gpu_disp_env_screen_y
#undef gpu_disp_env_screen_w
#undef gpu_disp_env_screen_h
#undef gpu_disp_env_isinter
#undef gpu_disp_env_pad
#undef gpu_disp_env_interlace
#undef gpu_disp_env_isrgb24
#undef gpu_disp_env_reverse
#undef g_gs_graph_flag_interlace
#undef gpu_draw_env
#undef gpu_draw_env_ofs_x
#undef gpu_draw_env_ofs_y
#undef gpu_draw_env_tw_x
#undef gpu_draw_env_tw_y
#undef gpu_draw_env_tw_w
#undef gpu_draw_env_tw_h
#undef gpu_draw_env_tpage
#undef ResetGraph
#undef PutDrawEnv
#undef PutDispEnv
#undef stub_80027e20
