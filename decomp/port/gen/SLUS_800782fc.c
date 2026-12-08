#include "../doa_port.h"
/* SLUS option_DrawSelectorsB @0x800782fc size 636 */
#define buf_option_sel_b_u DOA_G(uint16_t, 0x80092b44u)
#define buf_option_sel_b_v DOA_G(uint16_t, 0x80092b46u)
#define buf_option_sel_b_attr DOA_G(uint8_t, 0x80092b4au)
#define tbl_option_selector_b_x DOA_G(uint16_t, 0x80084fd8u)
#define g_option_screen_index DOA_G(int8_t, 0x800ff700u)   /* lb / sll+sra in the asm */
#define g_ot_table DOA_G(uint32_t, 0x80093e30u)
#define tbl_option_selector_b_y DOA_G(uint16_t, 0x80084fdau)
#define buf_option_sel_b_ypos DOA_G(uint8_t, 0x80092b4bu)
#define buf_option_sel_b_clut DOA_G(uint16_t, 0x80092b4cu)
#define buf_option_sel_b_tpage DOA_G(uint16_t, 0x80092b4eu)
#define buf_option_sel_b_b_u DOA_G(uint16_t, 0x80092b68u)
#define buf_option_sel_b_b_v DOA_G(uint16_t, 0x80092b6au)
#define buf_option_sel_b_b_attr DOA_G(uint8_t, 0x80092b6eu)
#define buf_option_sel_b_b_ypos DOA_G(uint8_t, 0x80092b6fu)
#define buf_option_sel_b_b_clut DOA_G(uint16_t, 0x80092b70u)
#define buf_option_sel_b_b_tpage DOA_G(uint16_t, 0x80092b72u)
#define g_gfx_draw_buffer_idx DOA_G(uint32_t, 0x8008dedcu)
#define s_option_selector_text DOA_G(uint8_t, 0x80068facu)
#define g_option_selector_term DOA_G(uint8_t, 0x80068fadu)
#define g_option_cursor_row DOA_G(uint16_t, 0x80084f20u)
#define g_ai_cmd_state DOA_G(uint8_t, 0x80102294u)
#define tbl_option_selector_sprite_attr DOA_G(uint8_t, 0x80084f30u)
#define tbl_option_selector_sprite_u DOA_G(uint8_t, 0x80084f32u)
#define tbl_option_selector_sprite_v DOA_G(uint8_t, 0x80084f33u)
#define tbl_option_selector_xoff DOA_G(uint8_t, 0x80084f5eu)
#define tbl_option_selector_b_attr DOA_G(uint8_t, 0x80084f60u)
#define tbl_option_selector_b_ypos DOA_G(uint8_t, 0x80084f61u)
#define tbl_option_selector_b_u DOA_G(uint8_t, 0x80084f62u)
#define tbl_option_selector_b_v DOA_G(uint8_t, 0x80084f63u)
#define buf_option_sel_b_sprites DOA_G(uint8_t, 0x80092b3cu)
static code *const sort_sprite_packet_to_ot_8001bfbc __attribute__((unused)) = (code *)(uintptr_t)0x8001bfbcu;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define sort_sprite_packet_to_ot_8001bfbc(...) DOA_CALL(0x8001bfbcu __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_20 (*(int16_t *)DOA_P(_esp + (-32)))
#define local_1e (*(int16_t *)DOA_P(_esp + (-30)))
#define local_1c__raw (*(uint32_t *)DOA_P(_esp + (-28)))
#define local_18 (*(uint16_t *)DOA_P(_esp + (-24)))
static uint64_t P_800782fc_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint16_t param_3 = (uint16_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
    int32_t iVar1;
    uint8_t * puVar2;
  iVar1 = (int)g_option_screen_index;
  if (10 < iVar1) {
    iVar1 = 0xb;
  }
  iVar1 = (iVar1 << 0x10) >> 0xe;
  buf_option_sel_b_u = (ushort)(byte)(&tbl_option_selector_sprite_u)[iVar1];
  buf_option_sel_b_v = (ushort)(byte)(&tbl_option_selector_sprite_v)[iVar1];
  buf_option_sel_b_attr = (&tbl_option_selector_sprite_attr)[iVar1];
  buf_option_sel_b_ypos = *(char *)DOA_P((iVar1 + -0x7ff7b0cf)) + 'X';
  if (g_option_cursor_row == 0) {
    buf_option_sel_b_clut = 0x80;
    buf_option_sel_b_tpage = 0x1e0;
  }
  else {
    buf_option_sel_b_tpage = 0x1e2;
    buf_option_sel_b_clut = 0;
  }
  if ('\n' < (int8_t)g_option_screen_index) {   /* lb: signed */
    local_20 = tbl_option_selector_b_x + (ushort)tbl_option_selector_xoff + -0x100;
    local_1e = tbl_option_selector_b_y + -0xf1;
    local_18 = 1;
    if (g_option_cursor_row == 0) {
      local_18 = 3;
    }
    g_option_selector_term = 0;
    local_1c__raw = DOA_U(&s_option_selector_text);
    s_option_selector_text = g_option_screen_index + '%';
    text_DrawString(&local_20,3,param_3,param_4);
  }
  iVar1 = (int)(int8_t)g_ai_cmd_state;   /* lbu + sll 24 + sra: signed */
  if ('\n' < (int8_t)g_option_screen_index) {   /* lb: signed */
    iVar1 = 0;
  }
  iVar1 = (iVar1 << 0x10) >> 0xe;
  buf_option_sel_b_b_u = (ushort)(byte)(&tbl_option_selector_b_u)[iVar1];
  buf_option_sel_b_b_v = (ushort)(byte)(&tbl_option_selector_b_v)[iVar1];
  buf_option_sel_b_b_attr = (&tbl_option_selector_b_attr)[iVar1];
  buf_option_sel_b_b_ypos = (&tbl_option_selector_b_ypos)[iVar1] + 'X';
  if (g_option_cursor_row == 1) {
    buf_option_sel_b_b_clut = 0x80;
    buf_option_sel_b_b_tpage = 0x1e0;
  }
  else {
    buf_option_sel_b_b_tpage = 0x1e2;
    buf_option_sel_b_b_clut = 0;
  }
  iVar1 = 0;
  puVar2 = &buf_option_sel_b_sprites;
  do {
    sort_sprite_packet_to_ot_8001bfbc(puVar2,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x24;
  } while (iVar1 * 0x10000 >> 0x10 < 2);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_800782fc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 48;
    uint64_t r = P_800782fc_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef buf_option_sel_b_u
#undef buf_option_sel_b_v
#undef buf_option_sel_b_attr
#undef tbl_option_selector_b_x
#undef g_option_screen_index
#undef g_ot_table
#undef tbl_option_selector_b_y
#undef buf_option_sel_b_ypos
#undef buf_option_sel_b_clut
#undef buf_option_sel_b_tpage
#undef buf_option_sel_b_b_u
#undef buf_option_sel_b_b_v
#undef buf_option_sel_b_b_attr
#undef buf_option_sel_b_b_ypos
#undef buf_option_sel_b_b_clut
#undef buf_option_sel_b_b_tpage
#undef g_gfx_draw_buffer_idx
#undef s_option_selector_text
#undef g_option_selector_term
#undef g_option_cursor_row
#undef g_ai_cmd_state
#undef tbl_option_selector_sprite_attr
#undef tbl_option_selector_sprite_u
#undef tbl_option_selector_sprite_v
#undef tbl_option_selector_xoff
#undef tbl_option_selector_b_attr
#undef tbl_option_selector_b_ypos
#undef tbl_option_selector_b_u
#undef tbl_option_selector_b_v
#undef buf_option_sel_b_sprites
#undef sort_sprite_packet_to_ot_8001bfbc
#undef text_DrawString
#undef local_20
#undef local_1e
#undef local_1c__raw
#undef local_18
