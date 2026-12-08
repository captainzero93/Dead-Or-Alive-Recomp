#include "../doa_port.h"
/* SLUS gs_UpdateDrawArea @0x8001c7ac size 120 */
#define gpu_draw_env DOA_G(uint16_t, 0x80049e00u)
#define tbl_gs_buffer_origin_x DOA_G(uint16_t, 0x800496b0u)
#define gpu_draw_env_clip_y DOA_G(uint16_t, 0x80049e02u)
#define gpu_draw_env_clip_w DOA_G(uint16_t, 0x80049e04u)
#define gpu_draw_env_clip_h DOA_G(uint16_t, 0x80049e06u)
#define g_gs_draw_area_x_9f40 DOA_G(uint16_t, 0x80049f40u)
#define g_gs_draw_area_y_9f42 DOA_G(uint16_t, 0x80049f42u)
#define g_gs_draw_area_w_9f44 DOA_G(uint16_t, 0x80049f44u)
#define tbl_gs_buf_origin_y DOA_G(uint16_t, 0x8004974cu)
#define g_gs_draw_area_h_9f46 DOA_G(uint16_t, 0x80049f46u)
#define g_gs_active_buffer DOA_G(uint16_t, 0x8004c240u)
static code *const PutDrawEnv __attribute__((unused)) = (code *)(uintptr_t)0x8001914cu;
#define PutDrawEnv(...) DOA_CALL(0x8001914cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8001c7ac_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
  gpu_draw_env_clip_h = g_gs_draw_area_h_9f46;
  gpu_draw_env_clip_w = g_gs_draw_area_w_9f44;
  gpu_draw_env = g_gs_draw_area_x_9f40 + (&tbl_gs_buffer_origin_x)[g_gs_active_buffer];
  gpu_draw_env_clip_y = g_gs_draw_area_y_9f42 + (&tbl_gs_buf_origin_y)[g_gs_active_buffer];
  PutDrawEnv(&gpu_draw_env);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8001c7ac(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_8001c7ac_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef gpu_draw_env
#undef tbl_gs_buffer_origin_x
#undef gpu_draw_env_clip_y
#undef gpu_draw_env_clip_w
#undef gpu_draw_env_clip_h
#undef g_gs_draw_area_x_9f40
#undef g_gs_draw_area_y_9f42
#undef g_gs_draw_area_w_9f44
#undef tbl_gs_buf_origin_y
#undef g_gs_draw_area_h_9f46
#undef g_gs_active_buffer
#undef PutDrawEnv
