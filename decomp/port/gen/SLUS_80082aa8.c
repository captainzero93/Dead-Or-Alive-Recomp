#include "../doa_port.h"
/* SLUS gfx_QueueMoveImageRect @0x80082aa8 size 208 */
#define g_gfx_draw_buffer_idx DOA_G(int32_t, 0x8008dedcu)
#define g_gs_packet_buf_ptr DOA_G(uint32_t, 0x80049cc0u)
#define g_ot_head_ptrs DOA_G(uint8_t, 0x80093e40u)
#define g_ranking_slot_index DOA_G(uint8_t, 0x80092875u)
static code *const gpu_BuildImageBlockCmd __attribute__((unused)) = (code *)(uintptr_t)0x800184bcu;
#define g_gs_packet_buf_ptr__raw DOA_G(uint32_t, 0x80049cc0u)
#define gpu_BuildImageBlockCmd(...) DOA_CALL(0x800184bcu __VA_OPT__(,) __VA_ARGS__)
#define local_10 (*(uint16_t *)DOA_P(_esp + (-16)))
#define local_e (*(uint16_t *)DOA_P(_esp + (-14)))
#define local_c (*(uint16_t *)DOA_P(_esp + (-12)))
#define local_a (*(uint16_t *)DOA_P(_esp + (-10)))
static uint64_t P_80082aa8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t iVar1;
    uint32_t uVar2;
  local_10 = 0x80;
  local_e = 0x1a0;
  local_c = 0xff;
  local_a = 0x20;
  gpu_BuildImageBlockCmd(((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)),&local_10,0x2c0,(g_ranking_slot_index ^ 1) << 8);
  iVar1 = g_gfx_draw_buffer_idx * 0x14;
  *((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) = *((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) & 0xff000000 | *((uint32_t *)DOA_P(*(uint32_t *)DOA_P((&g_ot_head_ptrs + iVar1)))) & 0xffffff;
  uVar2 = (uint)((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) & 0xffffff;
  g_gs_packet_buf_ptr__raw = DOA_U(((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 6);
  *(uint32_t *)DOA_P(*(uint32_t *)DOA_P((&g_ot_head_ptrs + iVar1))) = *((uint32_t *)DOA_P(*(uint32_t *)DOA_P((&g_ot_head_ptrs + iVar1)))) & 0xff000000 | uVar2;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_80082aa8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_80082aa8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_gfx_draw_buffer_idx
#undef g_gs_packet_buf_ptr
#undef g_ot_head_ptrs
#undef g_ranking_slot_index
#undef g_gs_packet_buf_ptr__raw
#undef gpu_BuildImageBlockCmd
#undef local_10
#undef local_e
#undef local_c
#undef local_a
