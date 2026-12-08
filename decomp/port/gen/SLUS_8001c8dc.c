#include "../doa_port.h"
/* SLUS gs_SetBufferOrigins @0x8001c8dc size 152 */
#define g_gs_buf_origin_y1 DOA_G(uint16_t, 0x80049cb6u)
#define tbl_gs_buffer_origin_x DOA_G(uint16_t, 0x800496b0u)
#define tbl_gs_buffer_origin_y DOA_G(uint16_t, 0x800496b2u)
#define tbl_gs_buf_origin_y DOA_G(uint16_t, 0x8004974cu)
#define g_gs_buf_origin_y_alt DOA_G(uint16_t, 0x8004974eu)
#define g_gs_graph_flag_interlace DOA_G(uint16_t, 0x8004c242u)
#define g_gs_buf_origin_x0 DOA_G(uint16_t, 0x80049cb0u)
#define g_gs_buf_origin_y0 DOA_G(uint16_t, 0x80049cb2u)
#define g_gs_buf_origin_x1 DOA_G(uint16_t, 0x80049cb4u)
static code *const gs_UpdateDrawArea __attribute__((unused)) = (code *)(uintptr_t)0x8001c7acu;
static code *const gs_UpdateDrawOffset __attribute__((unused)) = (code *)(uintptr_t)0x8001c69cu;
#define gs_UpdateDrawOffset(...) DOA_CALL(0x8001c69cu __VA_OPT__(,) __VA_ARGS__)
#define gs_UpdateDrawArea(...) DOA_CALL(0x8001c7acu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8001c8dc_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t param_1 = (uint16_t)(a0);
    uint16_t param_2 = (uint16_t)(a1);
    uint16_t param_3 = (uint16_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
  if (g_gs_graph_flag_interlace == 0) {
    g_gs_buf_origin_x0 = param_1;
    g_gs_buf_origin_y0 = param_3;
    g_gs_buf_origin_x1 = param_2;
    g_gs_buf_origin_y1 = param_4;
  }
  else {
    g_gs_buf_origin_x0 = 0;
    g_gs_buf_origin_y0 = 0;
    g_gs_buf_origin_x1 = 0;
    g_gs_buf_origin_y1 = 0;
  }
  tbl_gs_buffer_origin_x = param_1;
  tbl_gs_buffer_origin_y = param_3;
  tbl_gs_buf_origin_y = param_2;
  g_gs_buf_origin_y_alt = param_4;
  gs_UpdateDrawArea();
  gs_UpdateDrawOffset();
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8001c8dc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_8001c8dc_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_gs_buf_origin_y1
#undef tbl_gs_buffer_origin_x
#undef tbl_gs_buffer_origin_y
#undef tbl_gs_buf_origin_y
#undef g_gs_buf_origin_y_alt
#undef g_gs_graph_flag_interlace
#undef g_gs_buf_origin_x0
#undef g_gs_buf_origin_y0
#undef g_gs_buf_origin_x1
#undef gs_UpdateDrawOffset
#undef gs_UpdateDrawArea
