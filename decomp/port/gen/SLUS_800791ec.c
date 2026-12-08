#include "../doa_port.h"
/* SLUS option_DrawHelpBar @0x800791ec size 704 */
#define s_SELECT_COMMAND_80068fd4 (*(uint8_t (*)[15])0x80068fd4u)
#define s_CHANGE_FIELDS_80068fe4 (*(uint8_t (*)[14])0x80068fe4u)
#define s_CONFIRM_8006900c (*(uint8_t (*)[8])0x8006900cu)
#define g_ot_table DOA_G(uint32_t, 0x80093e30u)
#define s_option_help_a DOA_G(uint8_t, 0x80068fccu)
#define g_option_cursor_row DOA_G(uint16_t, 0x80084f20u)
#define s_option_help_b DOA_G(uint8_t, 0x80068fd0u)
#define g_option_cursor_col DOA_G(uint16_t, 0x80084f22u)
#define s_option_help_c DOA_G(uint8_t, 0x80068ff4u)
#define s_option_help_d DOA_G(uint8_t, 0x80068ff8u)
#define s_option_help_e DOA_G(uint8_t, 0x80068ffcu)
#define s_option_help_f DOA_G(uint8_t, 0x80069000u)
#define g_gfx_draw_buffer_idx DOA_G(uint32_t, 0x8008dedcu)
#define s_option_help_g DOA_G(uint8_t, 0x80069008u)
static code *const build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c __attribute__((unused)) = (code *)(uintptr_t)0x8001b93cu;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c(...) DOA_CALL(0x8001b93cu __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_38 (*(int16_t *)DOA_P(_esp + (-56)))
#define local_36 (*(int16_t *)DOA_P(_esp + (-54)))
#define local_34__raw (*(uint32_t *)DOA_P(_esp + (-52)))
#define local_30 (*(uint16_t *)DOA_P(_esp + (-48)))
#define local_28 (*(uint32_t *)DOA_P(_esp + (-40)))
#define local_24 (*(uint16_t *)DOA_P(_esp + (-36)))
#define local_22 (*(uint16_t *)DOA_P(_esp + (-34)))
#define local_20 (*(uint16_t *)DOA_P(_esp + (-32)))
#define local_1e (*(uint16_t *)DOA_P(_esp + (-30)))
#define local_1c (*(uint8_t *)DOA_P(_esp + (-28)))
#define local_1b (*(uint8_t *)DOA_P(_esp + (-27)))
#define local_1a (*(uint8_t *)DOA_P(_esp + (-26)))
static uint64_t P_800791ec_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint16_t param_3 = (uint16_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
    uint32_t uVar1;
    int32_t iVar2;
  local_38 = -0xe6;
  local_36 = 0x98;
  local_34__raw = DOA_U(&s_option_help_a);
  local_30 = 2;
  text_DrawString(&local_38,3,param_3,param_4);
  local_36 = 0xa6;
  local_34__raw = DOA_U(&s_option_help_b);
  text_DrawString(&local_38,3,param_3,param_4);
  local_30 = 3;
  local_38 = -0xd4;
  local_36 = 0x9e;
  if ((g_option_cursor_row == 4) && (g_option_cursor_col == 1)) {
    local_34__raw = DOA_U(s_SELECT_COMMAND_80068fd4);
  }
  else {
    local_34__raw = DOA_U(s_CHANGE_FIELDS_80068fe4);
  }
  text_DrawString(&local_38,3,param_3,param_4);
  uVar1 = (uint)g_option_cursor_row;
  if ((uVar1 < 2) || (uVar1 - 2 < 2)) {
    local_38 = 0x3a;
    local_36 = (short)((int)(uVar1 << 0x10) >> 0xc) + -0x38;
    local_30 = 2;
    local_34__raw = DOA_U(&s_option_help_c);
    text_DrawString(&local_38,3,param_3,param_4);
    local_38 = 0xce;
    local_34__raw = DOA_U(&s_option_help_d);
    text_DrawString(&local_38,3,param_3,param_4);
  }
  local_38 = 0x90;
  local_36 = 0x98;
  local_34__raw = DOA_U(&s_option_help_e);
  local_30 = 5;
  text_DrawString(&local_38,5,param_3,param_4);
  local_34__raw = DOA_U(&s_option_help_f);
  local_30 = 3;
  local_38 = local_38 + 0x18;
  local_36 = local_36 + 6;
  text_DrawString(&local_38,3,param_3,param_4);
  iVar2 = (int)(short)g_option_cursor_row;
  if (((iVar2 == 4) || (iVar2 == 2)) || ((iVar2 - 5U & 0xffff) < 2)) {
    local_38 = 0xe;
    local_36 = 0x98;
    local_34__raw = DOA_U(&s_option_help_g);
    local_30 = 5;
    text_DrawString(&local_38,5,param_3,param_4);
    local_34__raw = DOA_U(s_CONFIRM_8006900c);
    local_30 = 3;
    local_38 = local_38 + 0x18;
    local_36 = local_36 + 6;
    text_DrawString(&local_38,3,param_3,param_4);
  }
  local_28 = 0x40000000;
  local_24 = 0xff10;
  local_22 = 0x94;
  local_20 = 0x1e4;
  local_1e = 0x24;
  local_1a = 0;
  local_1b = 0;
  local_1c = 0;
  build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_28,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_800791ec(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 72;
    uint64_t r = P_800791ec_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_SELECT_COMMAND_80068fd4
#undef s_CHANGE_FIELDS_80068fe4
#undef s_CONFIRM_8006900c
#undef g_ot_table
#undef s_option_help_a
#undef g_option_cursor_row
#undef s_option_help_b
#undef g_option_cursor_col
#undef s_option_help_c
#undef s_option_help_d
#undef s_option_help_e
#undef s_option_help_f
#undef g_gfx_draw_buffer_idx
#undef s_option_help_g
#undef build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c
#undef text_DrawString
#undef local_38
#undef local_36
#undef local_34__raw
#undef local_30
#undef local_28
#undef local_24
#undef local_22
#undef local_20
#undef local_1e
#undef local_1c
#undef local_1b
#undef local_1a
