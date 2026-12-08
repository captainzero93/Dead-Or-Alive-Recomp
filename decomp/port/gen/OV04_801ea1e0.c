#include "../doa_port.h"
/* OV04 dbgpad_DrawHexGrid @0x801ea1e0 size 1076 */
#define buf_dbgpad_hexgrid_tag DOA_G(uint32_t, 0x801ea970u)
#define g_gfx_draw_buffer_idx DOA_G(uint8_t, 0x8008dedcu)
#define _g_gfx_draw_buffer_idx DOA_G(int32_t, 0x8008dedcu)
#define buf_dbgpad_hexgrid_x DOA_G(uint16_t, 0x801ea974u)
#define buf_dbgpad_hexgrid_y DOA_G(uint16_t, 0x801ea976u)
#define buf_dbgpad_hexgrid_w DOA_G(uint16_t, 0x801ea978u)
#define buf_dbgpad_hexgrid_h DOA_G(uint16_t, 0x801ea97au)
#define buf_dbgpad_hexgrid_u DOA_G(uint16_t, 0x801ea97cu)
#define buf_gpu_ot_clear_table DOA_G(uint8_t, 0x80093e30u)
#define buf_dbgpad_hexgrid_v DOA_G(uint8_t, 0x801ea97eu)
#define buf_dbgpad_hexgrid_pad DOA_G(uint8_t, 0x801ea97fu)
#define buf_dbgpad_hexgrid_clut DOA_G(uint16_t, 0x801ea980u)
#define buf_dbgpad_hexgrid_tpage DOA_G(uint16_t, 0x801ea982u)
#define buf_dbgpad_hexgrid_r DOA_G(uint8_t, 0x801ea984u)
#define buf_dbgpad_hexgrid_g DOA_G(uint8_t, 0x801ea985u)
#define buf_dbgpad_hexgrid_b DOA_G(uint8_t, 0x801ea986u)
static code *const sort_sprite_packet_to_ot_8001bfbc __attribute__((unused)) = (code *)(uintptr_t)0x8001bfbcu;
#define sort_sprite_packet_to_ot_8001bfbc(...) DOA_CALL(0x8001bfbcu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_801ea1e0_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int16_t * param_1 = (int16_t *)DOA_P(a0);
    int16_t sVar1;
    int32_t iVar2;
    uint32_t uVar3;
    int32_t iVar4;
    uint32_t uVar5;
    int32_t iVar6;
    uint16_t * local_30;
  uVar3 = 0;
  iVar4 = 0;
  iVar6 = 0;
  local_30 = ((uint16_t *)DOA_P(*(uint32_t *)DOA_P((param_1 + 2))));
  do {
    uVar5 = (uint)*local_30;
    if ((uVar5 != 0) || (param_1[1] != -0x80)) {
      iVar2 = iVar4 << 0x10;
      if (uVar5 == 0xffff) {
        if (1 < iVar2 >> 0x10) goto LAB_801ea504;
        if ((short)uVar3 < 0x1f) {
          do {
            if (param_1[1] != -0x80) {
              buf_dbgpad_hexgrid_tag = 0x40000000;
              buf_dbgpad_hexgrid_x = *param_1 + (short)((int)(uVar3 << 0x10) >> 0xc);
              buf_dbgpad_hexgrid_w = 0x10;
              buf_dbgpad_hexgrid_h = 0x14;
              buf_dbgpad_hexgrid_u = 0x18;
              buf_dbgpad_hexgrid_v = 0;
              buf_dbgpad_hexgrid_pad = '\0';
              buf_dbgpad_hexgrid_clut = 0x80;
              buf_dbgpad_hexgrid_y = param_1[1] + (short)iVar4 * 0x14;
              buf_dbgpad_hexgrid_r = 0x80;
              buf_dbgpad_hexgrid_g = 0x80;
              buf_dbgpad_hexgrid_b = 0x80;
              buf_dbgpad_hexgrid_tpage = param_1[4] + 0x1e8;
              sort_sprite_packet_to_ot_8001bfbc (&buf_dbgpad_hexgrid_tag, &buf_gpu_ot_clear_table + _g_gfx_draw_buffer_idx * 0x14,0);
            }
            uVar3 = uVar3 + 1;
          } while ((int)(uVar3 * 0x10000) >> 0x10 < 0x1f);
        }
        iVar4 = iVar4 + 1;
        sVar1 = param_1[1];
        if (sVar1 != -0x80) {
          buf_dbgpad_hexgrid_x = *param_1;
          buf_dbgpad_hexgrid_y = param_1[1] + (short)((uint)(iVar4 * 0x10000) >> 0x10) * 0x14;
          sort_sprite_packet_to_ot_8001bfbc (&buf_dbgpad_hexgrid_tag,&buf_gpu_ot_clear_table + _g_gfx_draw_buffer_idx * 0x14 ,0);
        }
        uVar3 = (uint)(sVar1 != -0x80);
        iVar2 = iVar4 * 0x10000;
      }
      if (iVar2 >> 0x10 < 2) {
        buf_dbgpad_hexgrid_tag = 0x40000000;
        if (((iVar6 == 0) && (param_1[1] != -0x80)) || (uVar5 == 0xffff)) {
          uVar5 = 0;
        }
        buf_dbgpad_hexgrid_x = *param_1 + (short)((int)(uVar3 << 0x10) >> 0xc);
        buf_dbgpad_hexgrid_w = 0x10;
        buf_dbgpad_hexgrid_h = 0x14;
        buf_dbgpad_hexgrid_v = (undefined1)((uVar5 & 0xf) << 4);
        iVar2 = (iVar4 << 0x10) >> 0x10;
        buf_dbgpad_hexgrid_clut = 0x80;
        buf_dbgpad_hexgrid_y = param_1[1] + (short)((uint)((iVar2 + (iVar2 - ((iVar4 << 0x10) >> 0x1f) >> 1) * -2) * 0x10000) >> 0x10) * 0x14;
        buf_dbgpad_hexgrid_u = (short)(uVar5 / 0xc0) + 0x18;
        buf_dbgpad_hexgrid_pad = ((char)(uVar5 >> 4) + (char)((uVar5 >> 4) / 0xc) * -0xc) * '\x14';
        buf_dbgpad_hexgrid_r = 0x80;
        buf_dbgpad_hexgrid_g = 0x80;
        buf_dbgpad_hexgrid_b = 0x80;
        buf_dbgpad_hexgrid_tpage = param_1[4] + 0x1e8;
        sort_sprite_packet_to_ot_8001bfbc (&buf_dbgpad_hexgrid_tag,&buf_gpu_ot_clear_table + _g_gfx_draw_buffer_idx * 0x14,0 );
      }
    }
LAB_801ea504:
    uVar3 = uVar3 + 1;
    if (0x1e < (int)(uVar3 * 0x10000) >> 0x10) {
      uVar3 = 1;
      iVar4 = iVar4 + 1;
    }
    iVar6 = iVar6 + 1;
    local_30 = local_30 + 1;
    if (0x2b < iVar6) {
      if (((param_1[1] != -0x80) && ((short)iVar4 < 2)) && ((short)uVar3 < 0x1f)) {
        do {
          buf_dbgpad_hexgrid_x = *param_1 + (short)((int)(uVar3 << 0x10) >> 0xc);
          buf_dbgpad_hexgrid_y = param_1[1] + (short)iVar4 * 0x14;
          sort_sprite_packet_to_ot_8001bfbc (&buf_dbgpad_hexgrid_tag,&buf_gpu_ot_clear_table + _g_gfx_draw_buffer_idx * 0x14 ,0);
          uVar3 = uVar3 + 1;
        } while ((int)(uVar3 * 0x10000) >> 0x10 < 0x1f);
      }
      return g_doa_last;
    }
  } while( true );

    return g_doa_last;
}
uint64_t P_OV04_801ea1e0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 64;
    uint64_t r = P_801ea1e0_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef buf_dbgpad_hexgrid_tag
#undef g_gfx_draw_buffer_idx
#undef _g_gfx_draw_buffer_idx
#undef buf_dbgpad_hexgrid_x
#undef buf_dbgpad_hexgrid_y
#undef buf_dbgpad_hexgrid_w
#undef buf_dbgpad_hexgrid_h
#undef buf_dbgpad_hexgrid_u
#undef buf_gpu_ot_clear_table
#undef buf_dbgpad_hexgrid_v
#undef buf_dbgpad_hexgrid_pad
#undef buf_dbgpad_hexgrid_clut
#undef buf_dbgpad_hexgrid_tpage
#undef buf_dbgpad_hexgrid_r
#undef buf_dbgpad_hexgrid_g
#undef buf_dbgpad_hexgrid_b
#undef sort_sprite_packet_to_ot_8001bfbc
