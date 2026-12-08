#include "../doa_port.h"
/* OV04 draw_string_chars_loop_skip_space_12px_step_801ea024 @0x801ea024 size 444 */
#define DAT_801ea9a2 DOA_G(uint8_t, 0x801ea9a2u)
#define DAT_801ea9a3 DOA_G(uint8_t, 0x801ea9a3u)
#define DAT_801eb4b0 DOA_G(uint8_t, 0x801eb4b0u)
#define DAT_801eb4b8 DOA_G(uint8_t, 0x801eb4b8u)
#define DAT_801eb4ba DOA_G(uint8_t, 0x801eb4bau)
#define DAT_801eb4bc DOA_G(uint8_t, 0x801eb4bcu)
#define DAT_801eb4bd DOA_G(uint8_t, 0x801eb4bdu)
#define DAT_801eb4be DOA_G(uint8_t, 0x801eb4beu)
#define g_gfx_draw_buffer_idx DOA_G(uint8_t, 0x8008dedcu)
#define _g_gfx_draw_buffer_idx DOA_G(int32_t, 0x8008dedcu)
#define g_dbgpad_font_tpage_x DOA_G(uint16_t, 0x801eaaa2u)
#define g_dbgpad_font_tpage_y DOA_G(uint16_t, 0x801eaaa4u)
#define buf_gpu_draw_prims DOA_G(uint8_t, 0x80093e34u)
#define g_dbgpad_small_string_cursor DOA_G(uint32_t, 0x801eb644u)
static code *const AddPrim __attribute__((unused)) = (code *)(uintptr_t)0x800181b8u;
#define AddPrim(...) DOA_CALL(0x800181b8u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_801ea024_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int16_t * param_1 = (int16_t *)DOA_P(a0);
    int32_t iVar1;
    uint32_t uVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t iVar5;
    uint8_t * pbVar6;
  pbVar6 = ((uint8_t *)DOA_P(*(uint32_t *)DOA_P((param_1 + 2))));
  uVar2 = (uint)*pbVar6;
  iVar5 = g_dbgpad_small_string_cursor;
  if (uVar2 != 0) {
    iVar4 = g_dbgpad_small_string_cursor * 0x14;
    do {
      if (uVar2 != 0x20) {
        iVar1 = iVar4 + _g_gfx_draw_buffer_idx * 0xb4;
        *(short *)DOA_P((&DAT_801eb4b8 + iVar1)) = *param_1 + ((short)iVar5 - (short)g_dbgpad_small_string_cursor) * 0xc;
        *(short *)DOA_P((&DAT_801eb4ba + iVar1)) = param_1[1];
        (&DAT_801eb4bc)[iVar1] = (&DAT_801ea9a2)[uVar2 * 2];
        (&DAT_801eb4bd)[iVar4 + _g_gfx_draw_buffer_idx * 0xb4] = (&DAT_801ea9a3)[uVar2 * 2];
        iVar3 = _g_gfx_draw_buffer_idx * 0xb4;
        iVar1 = _g_gfx_draw_buffer_idx * 0x14;
        *(ushort *)DOA_P((&DAT_801eb4be + iVar4 + iVar3)) = (g_dbgpad_font_tpage_y + param_1[4]) * 0x40 | g_dbgpad_font_tpage_x >> 4 & 0x3f;
        AddPrim(*(undefined4 *)DOA_P((&buf_gpu_draw_prims + iVar1)),&DAT_801eb4b0 + iVar3 + iVar4);
      }
      iVar4 = iVar4 + 0x14;
      pbVar6 = pbVar6 + 1;
      uVar2 = (uint)*pbVar6;
      iVar5 = iVar5 + 1;
    } while (uVar2 != 0);
  }
  g_dbgpad_small_string_cursor = iVar5;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV04_801ea024(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 40;
    uint64_t r = P_801ea024_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_801ea9a2
#undef DAT_801ea9a3
#undef DAT_801eb4b0
#undef DAT_801eb4b8
#undef DAT_801eb4ba
#undef DAT_801eb4bc
#undef DAT_801eb4bd
#undef DAT_801eb4be
#undef g_gfx_draw_buffer_idx
#undef _g_gfx_draw_buffer_idx
#undef g_dbgpad_font_tpage_x
#undef g_dbgpad_font_tpage_y
#undef buf_gpu_draw_prims
#undef g_dbgpad_small_string_cursor
#undef AddPrim
