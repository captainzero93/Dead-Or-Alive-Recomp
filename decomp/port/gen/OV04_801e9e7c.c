#include "../doa_port.h"
/* OV04 loop_chars_queue_sprite_fields_from_font_table_801e9e7c @0x801e9e7c size 424 */
#define DAT_801ea9a2 DOA_G(uint8_t, 0x801ea9a2u)
#define DAT_801ea9a3 DOA_G(uint8_t, 0x801ea9a3u)
#define DAT_801eaab0 DOA_G(uint8_t, 0x801eaab0u)
#define DAT_801eaab8 DOA_G(uint8_t, 0x801eaab8u)
#define DAT_801eaaba DOA_G(uint8_t, 0x801eaabau)
#define DAT_801eaabc DOA_G(uint8_t, 0x801eaabcu)
#define DAT_801eaabd DOA_G(uint8_t, 0x801eaabdu)
#define DAT_801eaabe DOA_G(uint8_t, 0x801eaabeu)
#define g_gfx_draw_buffer_idx DOA_G(uint8_t, 0x8008dedcu)
#define _g_gfx_draw_buffer_idx DOA_G(int32_t, 0x8008dedcu)
#define g_dbgpad_font_tpage_x DOA_G(uint16_t, 0x801eaaa2u)
#define g_dbgpad_font_tpage_y DOA_G(uint16_t, 0x801eaaa4u)
#define g_dbgpad_string_cursor DOA_G(uint32_t, 0x801eb630u)
#define buf_gpu_draw_prims DOA_G(uint8_t, 0x80093e34u)
static code *const AddPrim __attribute__((unused)) = (code *)(uintptr_t)0x800181b8u;
#define AddPrim(...) DOA_CALL(0x800181b8u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_801e9e7c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int16_t * param_1 = (int16_t *)DOA_P(a0);
    int32_t iVar1;
    uint8_t bVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t iVar5;
    uint8_t * pbVar6;
  pbVar6 = ((uint8_t *)DOA_P(*(uint32_t *)DOA_P((param_1 + 2))));
  bVar2 = *pbVar6;
  iVar5 = g_dbgpad_string_cursor;
  if (bVar2 != 0) {
    iVar4 = g_dbgpad_string_cursor * 0x14;
    do {
      if (bVar2 != 0x20) {
        if (0x61 < bVar2) {
          bVar2 = bVar2 - 0x20;
        }
        iVar1 = iVar4 + _g_gfx_draw_buffer_idx * 0x500;
        *(short *)DOA_P((&DAT_801eaab8 + iVar1)) = *param_1 + ((short)iVar5 - (short)g_dbgpad_string_cursor) * 0x10;
        *(short *)DOA_P((&DAT_801eaaba + iVar1)) = param_1[1];
        (&DAT_801eaabc)[iVar1] = (&DAT_801ea9a2)[(uint)bVar2 * 2];
        (&DAT_801eaabd)[iVar4 + _g_gfx_draw_buffer_idx * 0x500] = (&DAT_801ea9a3)[(uint)bVar2 * 2];
        iVar3 = _g_gfx_draw_buffer_idx * 0x500;
        iVar1 = _g_gfx_draw_buffer_idx * 0x14;
        *(ushort *)DOA_P((&DAT_801eaabe + iVar4 + iVar3)) = (g_dbgpad_font_tpage_y + param_1[4]) * 0x40 | g_dbgpad_font_tpage_x >> 4 & 0x3f;
        AddPrim(*(undefined4 *)DOA_P((&buf_gpu_draw_prims + iVar1)),&DAT_801eaab0 + iVar3 + iVar4);
      }
      iVar4 = iVar4 + 0x14;
      pbVar6 = pbVar6 + 1;
      bVar2 = *pbVar6;
      iVar5 = iVar5 + 1;
    } while (bVar2 != 0);
  }
  g_dbgpad_string_cursor = iVar5;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV04_801e9e7c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 40;
    uint64_t r = P_801e9e7c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_801ea9a2
#undef DAT_801ea9a3
#undef DAT_801eaab0
#undef DAT_801eaab8
#undef DAT_801eaaba
#undef DAT_801eaabc
#undef DAT_801eaabd
#undef DAT_801eaabe
#undef g_gfx_draw_buffer_idx
#undef _g_gfx_draw_buffer_idx
#undef g_dbgpad_font_tpage_x
#undef g_dbgpad_font_tpage_y
#undef g_dbgpad_string_cursor
#undef buf_gpu_draw_prims
#undef AddPrim
