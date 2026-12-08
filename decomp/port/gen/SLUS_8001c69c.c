#include "../doa_port.h"
/* SLUS gs_UpdateDrawOffset @0x8001c69c size 264 */
#define tbl_gs_buffer_origin_x DOA_G(uint16_t, 0x800496b0u)
#define tbl_gs_buffer_origin_y DOA_G(uint16_t, 0x800496b2u)
#define tbl_gs_buf_origin_y DOA_G(uint16_t, 0x8004974cu)
#define g_gs_buf_origin_y_alt DOA_G(uint16_t, 0x8004974eu)
#define g_gs_sprite_ofs_x DOA_G(uint16_t, 0x80049e7au)
#define g_gs_active_buffer DOA_G(uint16_t, 0x8004c240u)
#define g_gs_sprite_ofs_y DOA_G(uint16_t, 0x80049e7cu)
#define g_gs_graph_flag_interlace DOA_G(uint16_t, 0x8004c242u)
#define gpu_draw_env DOA_G(uint16_t, 0x80049e00u)
#define g_gs_center_x DOA_G(uint16_t, 0x80049cbcu)
#define g_gs_center_y DOA_G(uint16_t, 0x80049cbeu)
#define gpu_draw_env_ofs_x DOA_G(uint16_t, 0x80049e08u)
#define gpu_draw_env_ofs_y DOA_G(uint16_t, 0x80049e0au)
static code *const PutDrawEnv __attribute__((unused)) = (code *)(uintptr_t)0x8001914cu;
static code *const SetGeomOffset __attribute__((unused)) = (code *)(uintptr_t)0x8001f6dcu;
#define PutDrawEnv(...) DOA_CALL(0x8001914cu __VA_OPT__(,) __VA_ARGS__)
#define SetGeomOffset(...) DOA_CALL(0x8001f6dcu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8001c69c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int16_t sVar1;
    int16_t sVar2;
    int16_t * psVar3;
    int32_t iVar4;
    int32_t iVar5;
  if (g_gs_graph_flag_interlace == 0) {
    psVar3 = &tbl_gs_buffer_origin_x;
    iVar5 = (int)g_gs_center_x;
    if (g_gs_active_buffer == 0) {
      psVar3 = &tbl_gs_buffer_origin_y;
    }
    sVar1 = *psVar3;
    psVar3 = &tbl_gs_buf_origin_y;
    iVar4 = (int)g_gs_center_y;
    if (g_gs_active_buffer == 0) {
      psVar3 = &g_gs_buf_origin_y_alt;
    }
    sVar2 = *psVar3;
    SetGeomOffset(iVar5 + sVar1,iVar4 + sVar2);
    g_gs_sprite_ofs_x = (undefined2)(iVar5 + sVar1);
    g_gs_sprite_ofs_y = (undefined2)(iVar4 + sVar2);
  }
  else {
    g_gs_sprite_ofs_y = 0;
    g_gs_sprite_ofs_x = 0;
    gpu_draw_env_ofs_x = g_gs_center_x + (&tbl_gs_buffer_origin_x)[g_gs_active_buffer];
    gpu_draw_env_ofs_y = g_gs_center_y + (&tbl_gs_buf_origin_y)[g_gs_active_buffer];
    PutDrawEnv(&gpu_draw_env);
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8001c69c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_8001c69c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef tbl_gs_buffer_origin_x
#undef tbl_gs_buffer_origin_y
#undef tbl_gs_buf_origin_y
#undef g_gs_buf_origin_y_alt
#undef g_gs_sprite_ofs_x
#undef g_gs_active_buffer
#undef g_gs_sprite_ofs_y
#undef g_gs_graph_flag_interlace
#undef gpu_draw_env
#undef g_gs_center_x
#undef g_gs_center_y
#undef gpu_draw_env_ofs_x
#undef gpu_draw_env_ofs_y
#undef PutDrawEnv
#undef SetGeomOffset
