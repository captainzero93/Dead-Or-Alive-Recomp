#include "../doa_port.h"
/* SLUS gs_FlipDisplayBuffer @0x8001c82c size 164 */
#define gpu_disp_env DOA_G(uint32_t, 0x80049e60u)
#define tbl_gs_buffer_origin_x DOA_G(uint16_t, 0x800496b0u)
#define tbl_gs_buf_origin_y DOA_G(uint16_t, 0x8004974cu)
#define g_gs_frame_counter DOA_G(uint32_t, 0x8004c23cu)
#define g_gs_active_buffer DOA_G(int16_t, 0x8004c240u)   /* asm: signed loads */
static code *const PutDispEnv __attribute__((unused)) = (code *)(uintptr_t)0x80019318u;
static code *const SetDispMask __attribute__((unused)) = (code *)(uintptr_t)0x80018a50u;
static code *const gs_UpdateDrawArea __attribute__((unused)) = (code *)(uintptr_t)0x8001c7acu;
static code *const gs_UpdateDrawOffset __attribute__((unused)) = (code *)(uintptr_t)0x8001c69cu;
#define SetDispMask(...) DOA_CALL(0x80018a50u __VA_OPT__(,) __VA_ARGS__)
#define PutDispEnv(...) DOA_CALL(0x80019318u __VA_OPT__(,) __VA_ARGS__)
#define gs_UpdateDrawOffset(...) DOA_CALL(0x8001c69cu __VA_OPT__(,) __VA_ARGS__)
#define gs_UpdateDrawArea(...) DOA_CALL(0x8001c7acu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8001c82c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
  DOA_SETPART(gpu_disp_env, 0, 2, (&tbl_gs_buffer_origin_x)[(short)g_gs_active_buffer]);
  DOA_SETPART(gpu_disp_env, 2, 2, (&tbl_gs_buf_origin_y)[(short)g_gs_active_buffer]);
  PutDispEnv(&gpu_disp_env);
  SetDispMask(1);
  g_gs_frame_counter = g_gs_frame_counter + 1;
  if (g_gs_frame_counter == 0) {
    g_gs_frame_counter = 1;
  }
  g_gs_active_buffer = (ushort)(g_gs_active_buffer == 0);
  gs_UpdateDrawArea();
  gs_UpdateDrawOffset();
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8001c82c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_8001c82c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef gpu_disp_env
#undef tbl_gs_buffer_origin_x
#undef tbl_gs_buf_origin_y
#undef g_gs_frame_counter
#undef g_gs_active_buffer
#undef SetDispMask
#undef PutDispEnv
#undef gs_UpdateDrawOffset
#undef gs_UpdateDrawArea
