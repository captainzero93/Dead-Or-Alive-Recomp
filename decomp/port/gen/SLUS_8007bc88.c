#include "../doa_port.h"
/* SLUS sel_DrawHelpText @0x8007bc88 size 1132 */
#define s_CHARACTER_SELECT_80069018 (*(char (*)[17])0x80069018u)
#define s_sel_help_c DOA_G(uint8_t, 0x800690c0u)
#define s_SELECT_EXIT_80069090 (*(char (*)[12])0x80069090u)
#define s_sel_help_d DOA_G(uint8_t, 0x800690d4u)
#define s_RECOVERY_SELECT_8006909c (*(char (*)[16])0x8006909cu)
#define s_sel_help_e DOA_G(uint8_t, 0x800690d8u)
#define s_KUMITE_SELECT_800690ac (*(char (*)[14])0x800690acu)
#define s_sel_help_f DOA_G(uint8_t, 0x800690e8u)
#define s_COSTUME_SELECT_800690c4 (*(char (*)[15])0x800690c4u)
#define s_CANCEL_800690e0 (*(char (*)[7])0x800690e0u)
#define s_CONFIRM_800690ec (*(char (*)[8])0x800690ecu)
#define g_ot_table DOA_G(int32_t, 0x80093e30u)
#define g_player0_header (*(DOA_Player (*)[2])0x80093c10u)
#define g_gfx_draw_buffer_idx DOA_G(int32_t, 0x8008dedcu)
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define s_sel_help_a DOA_G(uint8_t, 0x8006908cu)
#define s_sel_help_b DOA_G(uint8_t, 0x800690bcu)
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
#define local_22 (*(int16_t *)DOA_P(_esp + (-34)))
#define local_20 (*(uint16_t *)DOA_P(_esp + (-32)))
#define local_1e (*(uint16_t *)DOA_P(_esp + (-30)))
#define local_1c (*(uint8_t *)DOA_P(_esp + (-28)))
#define local_1b (*(uint8_t *)DOA_P(_esp + (-27)))
#define local_1a (*(uint8_t *)DOA_P(_esp + (-26)))
static uint64_t P_8007bc88_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint16_t param_3 = (uint16_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
    int16_t sVar1;
  sVar1 = 0x1ac;
  if (*(char *)DOA_P((param_1 + 0x50)) != '\0') {
    sVar1 = 0x50;
  }
  if ((*(char *)DOA_P((param_1 + 0x4b)) == '\0') && (*(char *)DOA_P((param_1 + 0x4c)) == '\0')) {
    local_38 = -0xe8;
    local_36 = sVar1 + -0xee;
    if (g_game_mode == '\t') {
      local_34__raw = DOA_U(&s_sel_help_a);
      local_30 = 2;
      text_DrawString(&local_38,3,param_3,param_4);
      local_38 = local_38 + 0x18;
      if (((*(short *)DOA_P((param_1 + 0x18)) == 1) && (g_player0_header[0].hdr.g_player_ctrl_type == 1)) || ((*(short *)DOA_P((param_1 + 0x1a)) == 1 && (g_player0_header[1].hdr.g_player_ctrl_type == 1))) ) {
        local_34__raw = DOA_U(s_RECOVERY_SELECT_8006909c);
      }
      else {
        local_34__raw = DOA_U(s_CHARACTER_SELECT_80069018);
      }
    }
    else if (g_game_mode == '\x06') {
      local_34__raw = DOA_U(&s_sel_help_a);
      local_30 = 2;
      text_DrawString(&local_38,3,param_3,param_4);
      local_38 = local_38 + 0x18;
      if (*(short *)DOA_P((param_1 + 2)) == 1) {
        local_34__raw = DOA_U(s_KUMITE_SELECT_800690ac);
      }
      else {
        local_34__raw = DOA_U(s_CHARACTER_SELECT_80069018);
      }
    }
    else {
      local_34__raw = DOA_U(&s_sel_help_a);
      local_30 = 2;
      text_DrawString(&local_38,3,param_3,param_4);
      local_34__raw = DOA_U(s_CHARACTER_SELECT_80069018);
      local_38 = local_38 + 0x18;
    }
    local_30 = 3;
    text_DrawString(&local_38,3,param_3,param_4);
    if ((g_game_mode == '\x06') && (*(short *)DOA_P((param_1 + 2)) == 1)) goto LAB_8007bf58;
    local_38 = -0xe6;
    local_36 = sVar1 + -0xdf;
    local_34__raw = DOA_U(&s_sel_help_b);
    local_30 = 2;
    text_DrawString(&local_38,3,param_3,param_4);
    local_38 = -0xdc;
    local_36 = sVar1 + -0xde;
    local_34__raw = DOA_U(&s_sel_help_c);
    text_DrawString(&local_38,3,param_3,param_4);
    local_34__raw = DOA_U(s_COSTUME_SELECT_800690c4);
    local_38 = local_38 + 0xc;
  }
  else {
    local_38 = -0xe8;
    local_36 = sVar1 + -0xee;
    local_34__raw = DOA_U(&s_sel_help_a);
    local_30 = 2;
    text_DrawString(&local_38,3,param_3,param_4);
    local_34__raw = DOA_U(s_SELECT_EXIT_80069090);
    local_38 = local_38 + 0x18;
  }
  local_30 = 3;
  text_DrawString(&local_38,3,param_3,param_4);
LAB_8007bf58:
  local_38 = 0x7c;
  local_36 = sVar1 + -0xee;
  local_34__raw = DOA_U(&s_sel_help_d);
  local_30 = 5;
  text_DrawString(&local_38,2,param_3,param_4);
  local_38 = local_38 + 0x10;
  if ((((g_game_mode != '\x02') || (*(char *)DOA_P((param_1 + 0x50)) == '\0')) && (g_game_mode != '\x03')) || (((*(char *)DOA_P((param_1 + 0x4b)) != '\0' || (*(char *)DOA_P((param_1 + 0x4c)) != '\0')) || (local_34__raw = DOA_U(&s_sel_help_e), g_game_mode == '\t')))) {
    local_34__raw = DOA_U(s_CANCEL_800690e0);
  }
  local_30 = 3;
  text_DrawString(&local_38,3,param_3,param_4);
  local_38 = 0x7c;
  local_34__raw = DOA_U(&s_sel_help_f);
  local_30 = 5;
  local_36 = local_36 + 0x10;
  text_DrawString(&local_38,2,param_3,param_4);
  local_34__raw = DOA_U(s_CONFIRM_800690ec);
  local_30 = 3;
  local_38 = local_38 + 0x10;
  text_DrawString(&local_38,3,param_3,param_4);
  local_28 = 0x40000000;
  local_24 = 0xff14;
  local_22 = sVar1 + -0xf0;
  local_20 = 0x1dc;
  local_1e = 0x24;
  local_1a = 0;
  local_1b = 0;
  local_1c = 0;
  build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_28,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8007bc88(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 72;
    uint64_t r = P_8007bc88_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_CHARACTER_SELECT_80069018
#undef s_sel_help_c
#undef s_SELECT_EXIT_80069090
#undef s_sel_help_d
#undef s_RECOVERY_SELECT_8006909c
#undef s_sel_help_e
#undef s_KUMITE_SELECT_800690ac
#undef s_sel_help_f
#undef s_COSTUME_SELECT_800690c4
#undef s_CANCEL_800690e0
#undef s_CONFIRM_800690ec
#undef g_ot_table
#undef g_player0_header
#undef g_gfx_draw_buffer_idx
#undef g_game_mode
#undef s_sel_help_a
#undef s_sel_help_b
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
