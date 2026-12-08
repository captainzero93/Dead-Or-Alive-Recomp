#include "../doa_port.h"
/* OV00 gpu_LinkDepthMarkers @0x800a80ac size 692 */
#define DAT_801032e0 DOA_G(uint8_t, 0x801032e0u)
#define buf_depth_markers DOA_G(int32_t, 0x800f0420u)
#define DAT_801038a8 DOA_G(int32_t, 0x801038a8u)
#define DAT_801038ac DOA_G(int32_t, 0x801038acu)
#define g_depth_marker_value DOA_G(int32_t, 0x800f0424u)
#define g_interlace_field_flag DOA_G(uint8_t, 0x800940d4u)
#define g_gfx_draw_buffer_idx DOA_G(uint8_t, 0x8008dedcu)
#define _g_gfx_draw_buffer_idx DOA_G(int32_t, 0x8008dedcu)
#define g_fighter_opp_pos_x DOA_G(uint8_t, 0x80094120u)
#define g_fighter_opp_pos_y DOA_G(uint8_t, 0x80094124u)
#define g_fighter_opp_pos_z DOA_G(uint8_t, 0x80094128u)
#define g_screen_mode DOA_G(uint8_t, 0x800943e3u)
static code *const PopMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001ef50u;
static code *const PushMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001eeacu;
static code *const gte_LoadRotMatrixTrans __attribute__((unused)) = (code *)(uintptr_t)0x8003a260u;
static code *const gte_MulMatrixVec __attribute__((unused)) = (code *)(uintptr_t)0x8003a394u;
#define PushMatrix(...) DOA_CALL(0x8001eeacu __VA_OPT__(,) __VA_ARGS__)
#define PopMatrix(...) DOA_CALL(0x8001ef50u __VA_OPT__(,) __VA_ARGS__)
#define gte_LoadRotMatrixTrans(...) DOA_CALL(0x8003a260u __VA_OPT__(,) __VA_ARGS__)
#define gte_MulMatrixVec(...) DOA_CALL(0x8003a394u __VA_OPT__(,) __VA_ARGS__)
#define local_30 (*(int32_t (*)[2])DOA_P(_esp + (-48)))
#define auStack_28 (*(uint8_t (*)[8])DOA_P(_esp + (-40)))
#define local_20 (*(int32_t *)DOA_P(_esp + (-32)))
static uint64_t P_800a80ac_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t uVar1;
    int32_t iVar2;
    uint32_t uVar3;
    uint32_t * puVar4;
    uint32_t uVar5;
    int32_t iVar6;
    int32_t iVar7;
    int32_t * piVar8;
  if (g_interlace_field_flag != '\x04') {
    iVar7 = 0;
    PushMatrix();
    iVar6 = 0;
    gte_LoadRotMatrixTrans(&DAT_801032e0);
    piVar8 = &buf_depth_markers;
    do {
      if (g_screen_mode == '\0') {
        uVar1 = 1000;
        if (iVar7 != 0) {
          uVar1 = 0xfffffc18;
        }
        uVar3 = 0x640;
        uVar5 = 0;
      }
      else {
        uVar1 = *(undefined4 *)DOA_P((&g_fighter_opp_pos_x + iVar6));
        uVar3 = *(undefined4 *)DOA_P((&g_fighter_opp_pos_y + iVar6));
        uVar5 = *(undefined4 *)DOA_P((&g_fighter_opp_pos_z + iVar6));
      }
      gte_MulMatrixVec(uVar1,uVar3,uVar5,auStack_28);
      *piVar8 = local_20;
      iVar2 = (local_20 >> 2) >> (0xe - (&DAT_801038a8)[_g_gfx_draw_buffer_idx * 5] & 0x1f);
      local_30[iVar7] = iVar2;
      if (iVar2 < 0) {
        local_30[iVar7] = 0;
      }
      piVar8 = piVar8 + 1;
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x168;
    } while (iVar7 < 2);
    PopMatrix();
    iVar7 = local_30[1];
    iVar6 = g_depth_marker_value;
    if (local_30[0] < local_30[1]) {
      local_30[1] = local_30[0];
      local_30[0] = iVar7;
      g_depth_marker_value = buf_depth_markers;
      buf_depth_markers = iVar6;
    }
    local_30[0] = local_30[0] + (0x100 >> (0xe - (&DAT_801038a8)[_g_gfx_draw_buffer_idx * 5] & 0x1f));
    buf_depth_markers = buf_depth_markers + 0x200;
    g_depth_marker_value = g_depth_marker_value + -0x200;
    iVar6 = (local_30[1] - (0x100 >> (0xe - (&DAT_801038a8)[_g_gfx_draw_buffer_idx * 5] & 0x1f))) + -8;
    if ((0 < local_30[0]) && (iVar7 = (1 << ((&DAT_801038a8)[_g_gfx_draw_buffer_idx * 5] & 0x1f)) + -2, local_30[0] < iVar7)) {
      puVar4 = (uint *)DOA_P((iVar7 * 4 + (&DAT_801038ac)[_g_gfx_draw_buffer_idx * 5]));
      *puVar4 = *puVar4 & 0xff000000 | (&DAT_801038ac)[_g_gfx_draw_buffer_idx * 5] + local_30[0] * 4 & 0xffffffU;
    }
    if ((0 < iVar6) && (2 < iVar6)) {
      puVar4 = (uint *)DOA_P((iVar6 * 4 + (&DAT_801038ac)[_g_gfx_draw_buffer_idx * 5]));
      *puVar4 = *puVar4 & 0xff000000 | (&DAT_801038ac)[_g_gfx_draw_buffer_idx * 5] + 8 & 0xffffff;
    }
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800a80ac(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 64;
    uint64_t r = P_800a80ac_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_801032e0
#undef buf_depth_markers
#undef DAT_801038a8
#undef DAT_801038ac
#undef g_depth_marker_value
#undef g_interlace_field_flag
#undef g_gfx_draw_buffer_idx
#undef _g_gfx_draw_buffer_idx
#undef g_fighter_opp_pos_x
#undef g_fighter_opp_pos_y
#undef g_fighter_opp_pos_z
#undef g_screen_mode
#undef PushMatrix
#undef PopMatrix
#undef gte_LoadRotMatrixTrans
#undef gte_MulMatrixVec
#undef local_30
#undef auStack_28
#undef local_20
