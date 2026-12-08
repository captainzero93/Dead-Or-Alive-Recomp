#include "../doa_port.h"
/* SLUS gs_SetProjection @0x8001c334 size 544 */
#define g_gs_light_m00 DOA_G(uint32_t, 0x80049dd8u)
#define g_gs_light_m02 DOA_G(uint32_t, 0x80049ddcu)
#define g_gs_light_m10 DOA_G(uint32_t, 0x80049de0u)
#define g_gs_light_m12 DOA_G(uint32_t, 0x80049de4u)
#define g_gs_frame_counter DOA_G(uint32_t, 0x8004c23cu)
#define g_gs_light_m20 DOA_G(uint32_t, 0x80049de8u)
#define g_gs_light_m_row2b DOA_G(uint32_t, 0x80049decu)
#define g_gs_light_trans_x DOA_G(uint32_t, 0x80049df0u)
#define g_gs_light_trans_y DOA_G(uint32_t, 0x80049df4u)
#define g_gs_screen_w DOA_G(uint32_t, 0x80049eb4u)
#define g_gs_screen_h DOA_G(uint32_t, 0x80049eb8u)
#define g_gs_lightcol_m0 DOA_G(uint32_t, 0x80049e80u)
#define g_gs_lightcol_m1 DOA_G(uint32_t, 0x80049e84u)
#define g_gs_lightcol_m2 DOA_G(uint32_t, 0x80049e88u)
#define g_gs_lightcol_m3 DOA_G(uint32_t, 0x80049e8cu)
#define g_gs_lightcol_m4 DOA_G(uint32_t, 0x80049e90u)
#define g_gs_lightcol_m5 DOA_G(uint32_t, 0x80049e94u)
#define g_gs_lightcol_m6 DOA_G(uint32_t, 0x80049e98u)
#define g_gs_lightcol_m7 DOA_G(uint32_t, 0x80049e9cu)
#define g_gs_unit_m00 DOA_G(uint32_t, 0x80049ec0u)
#define g_gs_unit_m01 DOA_G(uint32_t, 0x80049ec4u)
#define g_gs_unit_m11 DOA_G(uint32_t, 0x80049ec8u)
#define g_gs_unit_m12 DOA_G(uint32_t, 0x80049eccu)
#define g_gs_unit_m22 DOA_G(uint32_t, 0x80049ed0u)
#define g_gs_unit_m_t0 DOA_G(uint32_t, 0x80049ed4u)
#define g_gs_unit_m_t1 DOA_G(uint32_t, 0x80049ed8u)
#define g_gs_unit_m_t2 DOA_G(uint32_t, 0x80049edcu)
#define g_gs_refview_def0 DOA_G(uint32_t, 0x80049f10u)
#define g_gs_refview_def1 DOA_G(uint32_t, 0x80049f14u)
#define g_gs_refview_def2 DOA_G(uint32_t, 0x80049f18u)
#define g_gs_refview_def3 DOA_G(uint32_t, 0x80049f1cu)
#define g_gs_refview_def4 DOA_G(uint32_t, 0x80049f20u)
#define g_gs_refview_def5 DOA_G(uint32_t, 0x80049f24u)
#define g_gs_refview_def6 DOA_G(uint32_t, 0x80049f28u)
#define g_gs_refview_def7 DOA_G(uint32_t, 0x80049f2cu)
#define g_gs_draw_area_x_9f40 DOA_G(uint16_t, 0x80049f40u)
#define g_gs_draw_area_y_9f42 DOA_G(uint16_t, 0x80049f42u)
#define g_gs_draw_area_w_9f44 DOA_G(uint16_t, 0x80049f44u)
#define g_gs_draw_area_h_9f46 DOA_G(uint16_t, 0x80049f46u)
#define g_gs_buf_origin_x0 DOA_G(uint16_t, 0x80049cb0u)
#define g_gs_buf_origin_y0 DOA_G(uint16_t, 0x80049cb2u)
#define g_gs_buf_origin_x1 DOA_G(uint16_t, 0x80049cb4u)
#define g_gs_buf_origin_y1 DOA_G(uint16_t, 0x80049cb6u)
#define g_gs_center_x DOA_G(uint16_t, 0x80049cbcu)
#define g_gs_center_y DOA_G(uint16_t, 0x80049cbeu)
#define g_gs_env0_dfe_flag DOA_G(uint8_t, 0x80047113u)
#define g_gs_env0_isbg_flag DOA_G(uint8_t, 0x80047117u)
#define g_gs_env1_dfe_flag DOA_G(uint8_t, 0x80047123u)
#define g_gs_env1_isbg_flag DOA_G(uint8_t, 0x80047127u)
static uint64_t P_8001c334_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t param_1 = (uint16_t)(a0);
    uint16_t param_2 = (uint16_t)(a1);
  g_gs_screen_w = (uint)param_1;
  g_gs_screen_h = (uint)param_2;
  if (g_gs_screen_w == 0) {
    trap(0x1c00);
  }
  if ((g_gs_screen_w == 0xffffffff) && (g_gs_screen_h == 0x20000)) {
    trap(0x1800);
  }
  g_gs_unit_m01 = 0;
  g_gs_unit_m12 = 0;
  g_gs_unit_m_t2 = 0;
  g_gs_unit_m_t1 = 0;
  g_gs_unit_m_t0 = 0;
  g_gs_unit_m00 = 0x1000;
  g_gs_unit_m11 = 0x1000;
  g_gs_unit_m22 = CONCAT22(DOA_GETPART(g_gs_unit_m22, 2, 2),0x1000);
  g_gs_refview_def0 = 0x1000;
  g_gs_refview_def1 = 0;
  g_gs_refview_def3 = 0;
  g_gs_refview_def4 = g_gs_unit_m22;
  g_gs_refview_def5 = 0;
  g_gs_refview_def6 = 0;
  g_gs_refview_def7 = 0;
  g_gs_light_m02 = 0;
  g_gs_light_m12 = 0;
  g_gs_light_m_row2b = 0;
  g_gs_light_trans_x = 0;
  g_gs_light_trans_y = 0;
  g_gs_light_m20 = (uint)DOA_GETPART(g_gs_unit_m22, 2, 2) << 0x10;
  g_gs_light_m10 = 0;
  g_gs_light_m00 = 0;
  g_gs_lightcol_m0 = 0;
  g_gs_lightcol_m1 = 0;
  g_gs_lightcol_m2 = 0;
  g_gs_lightcol_m3 = 0;
  g_gs_lightcol_m4 = g_gs_light_m20;
  g_gs_lightcol_m5 = 0;
  g_gs_lightcol_m6 = 0;
  g_gs_lightcol_m7 = 0;
  g_gs_buf_origin_x0 = 0;
  g_gs_buf_origin_y0 = 0;
  g_gs_buf_origin_x1 = 0;
  g_gs_buf_origin_y1 = 0;
  g_gs_center_y = 0;
  g_gs_center_x = 0;
  g_gs_draw_area_y_9f42 = 0;
  g_gs_refview_def2 = ((g_gs_screen_h << 0xe) / g_gs_screen_w) / 3 & 0xffff;
  g_gs_draw_area_x_9f40 = 0;
  g_gs_env0_dfe_flag = 3;
  g_gs_env0_isbg_flag = 2;
  g_gs_env1_dfe_flag = 3;
  g_gs_env1_isbg_flag = 2;
  g_gs_frame_counter = 1;
  g_gs_draw_area_w_9f44 = param_1;
  g_gs_draw_area_h_9f46 = param_2;
  return 0;

    return 0;
}
uint64_t P_SLUS_8001c334(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_8001c334_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_gs_light_m00
#undef g_gs_light_m02
#undef g_gs_light_m10
#undef g_gs_light_m12
#undef g_gs_frame_counter
#undef g_gs_light_m20
#undef g_gs_light_m_row2b
#undef g_gs_light_trans_x
#undef g_gs_light_trans_y
#undef g_gs_screen_w
#undef g_gs_screen_h
#undef g_gs_lightcol_m0
#undef g_gs_lightcol_m1
#undef g_gs_lightcol_m2
#undef g_gs_lightcol_m3
#undef g_gs_lightcol_m4
#undef g_gs_lightcol_m5
#undef g_gs_lightcol_m6
#undef g_gs_lightcol_m7
#undef g_gs_unit_m00
#undef g_gs_unit_m01
#undef g_gs_unit_m11
#undef g_gs_unit_m12
#undef g_gs_unit_m22
#undef g_gs_unit_m_t0
#undef g_gs_unit_m_t1
#undef g_gs_unit_m_t2
#undef g_gs_refview_def0
#undef g_gs_refview_def1
#undef g_gs_refview_def2
#undef g_gs_refview_def3
#undef g_gs_refview_def4
#undef g_gs_refview_def5
#undef g_gs_refview_def6
#undef g_gs_refview_def7
#undef g_gs_draw_area_x_9f40
#undef g_gs_draw_area_y_9f42
#undef g_gs_draw_area_w_9f44
#undef g_gs_draw_area_h_9f46
#undef g_gs_buf_origin_x0
#undef g_gs_buf_origin_y0
#undef g_gs_buf_origin_x1
#undef g_gs_buf_origin_y1
#undef g_gs_center_x
#undef g_gs_center_y
#undef g_gs_env0_dfe_flag
#undef g_gs_env0_isbg_flag
#undef g_gs_env1_dfe_flag
#undef g_gs_env1_isbg_flag
