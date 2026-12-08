#include "../doa_port.h"
/* SLUS sel_DrawCharacterSelectTitle @0x8007b178 size 860 */
#define buf_sel_title_x DOA_G(uint8_t, 0x80069014u)
#define s_CHARACTER_SELECT_80069018 (*(uint8_t (*)[17])0x80069018u)
#define buf_sel_title_y DOA_G(uint8_t, 0x80069015u)
#define buf_sel_title_digit DOA_G(uint8_t, 0x80069016u)
#define g_ot_table DOA_G(uint32_t, 0x80093e30u)
#define buf_sel_title_term DOA_G(uint8_t, 0x80069017u)
#define g_player0_header (*(DOA_Player (*)[2])0x80093c10u)
#define g_gs_screen_w DOA_G(uint32_t, 0x80049eb4u)
#define g_gs_screen_h DOA_G(uint32_t, 0x80049eb8u)
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define g_gfx_draw_buffer_idx DOA_G(uint32_t, 0x8008dedcu)
static code *const build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c __attribute__((unused)) = (code *)(uintptr_t)0x8001b93cu;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c(...) DOA_CALL(0x8001b93cu __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_38 (*(uint32_t *)DOA_P(_esp + (-56)))
#define local_34 (*(int16_t *)DOA_P(_esp + (-52)))
#define local_32 (*(int16_t *)DOA_P(_esp + (-50)))
#define local_30 (*(uint16_t *)DOA_P(_esp + (-48)))
#define local_2e (*(int16_t *)DOA_P(_esp + (-46)))
#define local_2c (*(uint8_t *)DOA_P(_esp + (-44)))
#define local_2b (*(uint8_t *)DOA_P(_esp + (-43)))
#define local_2a (*(uint8_t *)DOA_P(_esp + (-42)))
#define local_28 (*(int16_t *)DOA_P(_esp + (-40)))
#define local_26 (*(uint16_t *)DOA_P(_esp + (-38)))
#define local_24__raw (*(uint32_t *)DOA_P(_esp + (-36)))
#define local_20 (*(uint16_t *)DOA_P(_esp + (-32)))
static uint64_t P_8007b178_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
    uint8_t bVar1;
    int32_t iVar2;
    int16_t sVar3;
    uint32_t uVar4;
  if (*(uint8_t *)DOA_P((param_1 + 0x50)) != '\0') {
    local_38 = 0;
    local_2a = 0;
    local_2b = 0;
    local_2c = 0;
    local_34 = -(short)(g_gs_screen_w / 2);
    local_30 = (undefined2)g_gs_screen_w;
    local_32 = 0x13a - (short)(g_gs_screen_h / 2);
    local_2e = (short)g_gs_screen_h + -0x13a;
    param_3 = 2;
    build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_38,&g_ot_table + g_gfx_draw_buffer_idx * 5,2);
  }
  local_28 = -0xc0;
  local_26 = 0xff38;
  if (*(uint8_t *)DOA_P((param_1 + 0x50)) == '\0') {
    local_26 = 0xff50;
  }
  local_20 = 3;
  local_24__raw = DOA_U(s_CHARACTER_SELECT_80069018);
  text_DrawString(&local_28,5,(short)param_3,param_4);
  uVar4 = 0;
  iVar2 = 0;
  do {
    bVar1 = g_player0_header[iVar2 >> 0x10].hdr.g_player_ctrl_type;
    if ((bVar1 == 1) || (((bVar1 == 0 && (g_game_mode == '\a')) && (*(short *)DOA_P((((int)((uVar4 ^ 1) << 0x10) >> 0xf) + param_1 + 0x18)) == 1)))) {
      if (iVar2 >> 0x10 == 0) {
        iVar2 = g_gs_screen_w;
        if (g_gs_screen_w < 0) {
          iVar2 = g_gs_screen_w + 3;
        }
        local_28 = ((short)(iVar2 >> 2) - (short)(g_gs_screen_w / 2)) + -0x2c;
      }
      else {
        iVar2 = g_gs_screen_w * 3;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        local_28 = ((short)(iVar2 >> 2) - (short)(g_gs_screen_w / 2)) + -0x44;
      }
      if ((uVar4 & 0xffff) == 0) {
        local_20 = 1;
      }
      else {
        local_20 = 2;
      }
      local_28 = local_28 + -0x38;
      local_26 = 0x58;
      sVar3 = (short)uVar4;
      local_24__raw = DOA_U((uint8_t *)DOA_P(((uint)g_player0_header[sVar3].hdr.g_player_char_id * 0xb + -0x7ff7aefc)));
      text_DrawString(&local_28,2,(short)param_3,param_4);
      if (g_player0_header[sVar3].hdr.g_player_costume < 9) {
        local_28 = local_28 + 0x98;
        buf_sel_title_x = 0x20;
        buf_sel_title_y = 0x50;
        buf_sel_title_digit = g_player0_header[sVar3].hdr.g_player_costume + 0x31;
      }
      else {
        buf_sel_title_x = 0x50;
        buf_sel_title_y = 0x31;
        buf_sel_title_digit = g_player0_header[sVar3].hdr.g_player_costume + 0x27;
        local_28 = local_28 + 0xa0;
      }
      buf_sel_title_term = 0;
      local_24__raw = DOA_U(&buf_sel_title_x);
      text_DrawString(&local_28,2,(short)param_3,param_4);
    }
    uVar4 = uVar4 + 1;
    iVar2 = uVar4 * 0x10000;
  } while ((int)(uVar4 * 0x10000) >> 0x10 < 2);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8007b178(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 72;
    uint64_t r = P_8007b178_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef buf_sel_title_x
#undef s_CHARACTER_SELECT_80069018
#undef buf_sel_title_y
#undef buf_sel_title_digit
#undef g_ot_table
#undef buf_sel_title_term
#undef g_player0_header
#undef g_gs_screen_w
#undef g_gs_screen_h
#undef g_game_mode
#undef g_gfx_draw_buffer_idx
#undef build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c
#undef text_DrawString
#undef local_38
#undef local_34
#undef local_32
#undef local_30
#undef local_2e
#undef local_2c
#undef local_2b
#undef local_2a
#undef local_28
#undef local_26
#undef local_24__raw
#undef local_20
