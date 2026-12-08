#include "../doa_port.h"
/* OV00 call_8001d04c_four_buffers_800e22ac @0x800e22ac size 200 */
#define DAT_800f03c8 DOA_G(uint32_t, 0x800f03c8u)
#define DAT_800f65a0 DOA_G(uint32_t, 0x800f65a0u)
#define DAT_800ffef0 DOA_G(uint32_t, 0x800ffef0u)
#define DAT_801038a8 DOA_G(uint32_t, 0x801038a8u)
#define g_gfx_draw_buffer_idx DOA_G(uint32_t, 0x8008dedcu)
static code *const gs_InitOtHeader __attribute__((unused)) = (code *)(uintptr_t)0x8001d04cu;
#define gs_InitOtHeader(...) DOA_CALL(0x8001d04cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800e22ac_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
  gs_InitOtHeader(0,2,&DAT_801038a8 + g_gfx_draw_buffer_idx * 5);
  gs_InitOtHeader(0,7,&DAT_800ffef0 + g_gfx_draw_buffer_idx * 5);
  gs_InitOtHeader(0,3,&DAT_800f03c8 + g_gfx_draw_buffer_idx * 5);
  gs_InitOtHeader(0,3,&DAT_800f65a0 + g_gfx_draw_buffer_idx * 5);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800e22ac(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_800e22ac_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800f03c8
#undef DAT_800f65a0
#undef DAT_800ffef0
#undef DAT_801038a8
#undef g_gfx_draw_buffer_idx
#undef gs_InitOtHeader
