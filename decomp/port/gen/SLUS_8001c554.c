#include "../doa_port.h"
/* SLUS gs_SetClearColor @0x8001c554 size 312 */
#define tbl_gs_buffer_origin_x DOA_G(uint16_t, 0x800496b0u)
#define gpu_disp_env_isrgb24 DOA_G(uint8_t, 0x80049e71u)
#define tbl_gs_buf_origin_y DOA_G(uint16_t, 0x8004974cu)
#define g_gs_active_buffer DOA_G(uint16_t, 0x8004c240u)
#define g_gs_screen_w DOA_G(uint32_t, 0x80049eb4u)
#define g_gs_clear_r DOA_G(uint8_t, 0x80047114u)
#define g_gs_screen_h DOA_G(uint32_t, 0x80049eb8u)
#define g_gs_clear_g DOA_G(uint8_t, 0x80047115u)
#define g_gs_clear_b DOA_G(uint8_t, 0x80047116u)
#define g_gs_draw_area_x DOA_G(uint8_t, 0x80047118u)
#define g_gs_draw_area_y DOA_G(uint8_t, 0x8004711au)
#define g_gs_draw_area_w DOA_G(uint8_t, 0x8004711cu)
#define g_gs_draw_area_h DOA_G(uint8_t, 0x8004711eu)
static code *const AddPrim __attribute__((unused)) = (code *)(uintptr_t)0x800181b8u;
#define AddPrim(...) DOA_CALL(0x800181b8u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8001c554_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t param_1 = (uint8_t)(a0);
    uint8_t param_2 = (uint8_t)(a1);
    uint8_t param_3 = (uint8_t)(a2);
    int32_t param_4 = (int32_t)(a3);
    uint16_t uVar1;
    uint16_t uVar2;
    int32_t iVar3;
    int32_t iVar4;
  (&g_gs_clear_r)[g_gs_active_buffer * 0x10] = param_1;
  (&g_gs_clear_g)[g_gs_active_buffer * 0x10] = param_2;
  (&g_gs_clear_b)[g_gs_active_buffer * 0x10] = param_3;
  uVar2 = (undefined2)g_gs_screen_h;
  iVar3 = (int)g_gs_active_buffer;
  iVar4 = iVar3 * 0x10;
  *(undefined2 *)DOA_P((&g_gs_draw_area_x + iVar4)) = (&tbl_gs_buffer_origin_x)[iVar3];
  uVar1 = (&tbl_gs_buf_origin_y)[iVar3];
  *(undefined2 *)DOA_P((&g_gs_draw_area_h + iVar4)) = uVar2;
  *(undefined2 *)DOA_P((&g_gs_draw_area_y + iVar4)) = uVar1;
  if (gpu_disp_env_isrgb24 == '\0') {
    *(undefined2 *)DOA_P((&g_gs_draw_area_w + iVar4)) = (undefined2)g_gs_screen_w;
  }
  else {
    *(short *)DOA_P((&g_gs_draw_area_w + iVar4)) = (short)((g_gs_screen_w * 3) / 2);
  }
  AddPrim(*(undefined4 *)DOA_P((param_4 + 0x10)),g_gs_active_buffer * 0x10 + -0x7ffb8ef0);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8001c554(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_8001c554_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef tbl_gs_buffer_origin_x
#undef gpu_disp_env_isrgb24
#undef tbl_gs_buf_origin_y
#undef g_gs_active_buffer
#undef g_gs_screen_w
#undef g_gs_clear_r
#undef g_gs_screen_h
#undef g_gs_clear_g
#undef g_gs_clear_b
#undef g_gs_draw_area_x
#undef g_gs_draw_area_y
#undef g_gs_draw_area_w
#undef g_gs_draw_area_h
#undef AddPrim
