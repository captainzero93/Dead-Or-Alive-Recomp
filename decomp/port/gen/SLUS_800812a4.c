#include "../doa_port.h"
/* SLUS entry_DrawTournament @0x800812a4 size 1052 */
#define s_ENTRY_800692d8 (*(uint8_t (*)[6])0x800692d8u)
#define s_DEAD_OR_ALIVE_TOURNAMENT_800692e0 (*(uint8_t (*)[25])0x800692e0u)
#define s_POPULARITY_VOTE_800692fc (*(uint8_t (*)[16])0x800692fcu)
#define tbl_fighter_slot_map (*(uint8_t (*)[14])0x800833c8u)
#define g_player0_header (*(DOA_Player (*)[2])0x80093c10u)
#define g_gs_screen_w DOA_G(int32_t, 0x80049eb4u)
#define g_gs_screen_h DOA_G(int32_t, 0x80049eb8u)
#define tbl_report_char_ptrs ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x80085388u)))
#define tbl_entry_char_bracket_pos DOA_G(uint8_t, 0x800853c0u)
#define g_win_count_by_char DOA_G(int32_t, 0x80092f20u)
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_68 (*(uint8_t (*)[5])DOA_P(_esp + (-104)))
#define local_63 (*(uint8_t *)DOA_P(_esp + (-99)))
#define local_62 (*(uint8_t *)DOA_P(_esp + (-98)))
#define local_58 (*(int16_t *)DOA_P(_esp + (-88)))
#define local_56 (*(int16_t *)DOA_P(_esp + (-86)))
#define local_54__raw (*(uint32_t *)DOA_P(_esp + (-84)))
#define local_50 (*(int16_t *)DOA_P(_esp + (-80)))
#define local_48 (*(int16_t *)DOA_P(_esp + (-72)))
#define local_46 (*(int16_t *)DOA_P(_esp + (-70)))
#define local_44__raw (*(uint32_t *)DOA_P(_esp + (-68)))
#define local_40 (*(int16_t *)DOA_P(_esp + (-64)))
#define local_38 (*(int16_t *)DOA_P(_esp + (-56)))
#define local_36 (*(int16_t *)DOA_P(_esp + (-54)))
#define local_34__raw (*(uint32_t *)DOA_P(_esp + (-52)))
#define local_30 (*(int16_t *)DOA_P(_esp + (-48)))
#define local_28 (*(int16_t *)DOA_P(_esp + (-40)))
#define local_26 (*(int16_t *)DOA_P(_esp + (-38)))
#define local_24__raw (*(uint32_t *)DOA_P(_esp + (-36)))
#define local_20 (*(int16_t *)DOA_P(_esp + (-32)))
static uint64_t P_800812a4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    int16_t param_3 = (int16_t)(a2);
    int16_t param_4 = (int16_t)(a3);
    int32_t * piVar1;
    int32_t iVar2;
    int16_t uVar3;
    int16_t sVar4;
    int32_t iVar5;
    uint32_t uVar6;
    int16_t uVar7;
    uint8_t * pcVar8;
    int16_t sVar9;
    uint32_t uVar10;
    int32_t iVar11;
  local_56 = 0x16a - (short)(g_gs_screen_h / 2);
  sVar9 = (ushort)(byte)(&tbl_entry_char_bracket_pos) [g_player0_header[param_1 & 0xff].hdr.g_player_char_id] * -0x10 + 0x1e0;
  local_58 = sVar9 - (short)(g_gs_screen_w / 2);
  local_54__raw = DOA_U((((uint32_t *)DOA_P(0x80085388u)))[g_player0_header[param_1 & 0xff].hdr.g_player_char_id]);
  local_50 = 3;
  text_DrawString(&local_58,2,param_3,param_4);
  local_44__raw = DOA_U(s_ENTRY_800692d8);
  local_40 = 3;
  local_48 = sVar9 - ((short)(g_gs_screen_w / 2) + 0x60);
  local_46 = 0x16a - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_48,2,param_3,param_4);
  iVar2 = 0;
  iVar5 = 0;
  piVar1 = &g_win_count_by_char;
  do {
    iVar2 = iVar2 + 1;
    iVar5 = iVar5 + *piVar1;
    piVar1 = piVar1 + 1;
  } while (iVar2 < 0xb);
  uVar6 = iVar5 + 1;
  if (uVar6 == 0) {
    uVar6 = 1;
  }
  pcVar8 = local_68;
  iVar2 = 1;
  iVar5 = 2;
  uVar10 = (uint)(((&g_win_count_by_char) [tbl_fighter_slot_map[g_player0_header[param_1 & 0xff].hdr.g_player_char_id]] + 1 ) * 1000) / uVar6;
  if (uVar6 == 0) {
    trap(0x1c00);
  }
  do {
    iVar5 = iVar5 + -1;
    iVar2 = iVar2 * 10;
  } while (-1 < iVar5);
  iVar5 = 0;
  do {
    uVar3 = (undefined2)uVar6;
    if (iVar2 == 0) break;
    iVar11 = (int)uVar10 / iVar2;
    if (iVar2 == 0) {
      trap(0x1c00);
    }
    if ((iVar2 == -1) && (uVar10 == 0x80000000)) {
      trap(0x1800);
    }
    uVar6 = (uint)((ulonglong)((longlong)iVar11 * 0x66666667) >> 0x20);
    uVar3 = (undefined2)((ulonglong)((longlong)iVar11 * 0x66666667) >> 0x20);
    iVar5 = iVar5 + 1;
    iVar2 = iVar2 / 10;
    *pcVar8 = (uint8_t)iVar11 + (uint8_t)(iVar11 / 10) * -10 + '0';
    pcVar8 = pcVar8 + 1;
  } while (iVar5 < 4);
  local_68[4] = local_68[3];
  uVar7 = (undefined2)iVar5;
  local_68[3] = 0x2e;
  local_63 = 0x25;
  local_62 = 0;
  if (local_68[0] == '0') {
    sVar9 = 400;
    if (local_68[1] == '0') {
      sVar9 = 0x1a0;
      local_34__raw = DOA_U(local_68 + 2);
    }
    else {
      local_34__raw = DOA_U(local_68 + 1);
    }
  }
  else {
    sVar9 = 0x180;
    local_34__raw = DOA_U(local_68);
  }
  local_30 = 3;
  local_38 = sVar9 - (short)(g_gs_screen_w / 2);
  local_36 = 0x184 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_38,2,uVar3,uVar7);
  local_34__raw = DOA_U(s_DEAD_OR_ALIVE_TOURNAMENT_800692e0);
  local_30 = 0;
  sVar4 = (short)(g_gs_screen_w / 2);
  local_38 = 0x60 - sVar4;
  local_36 = 0x150 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_38,2,sVar4,uVar7);
  local_24__raw = DOA_U(s_POPULARITY_VOTE_800692fc);
  local_20 = 3;
  local_28 = sVar9 - ((short)(g_gs_screen_w / 2) + 0x100);
  local_26 = 0x184 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_28,2,sVar4,uVar7);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_800812a4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 120;
    uint64_t r = P_800812a4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_ENTRY_800692d8
#undef s_DEAD_OR_ALIVE_TOURNAMENT_800692e0
#undef s_POPULARITY_VOTE_800692fc
#undef tbl_fighter_slot_map
#undef g_player0_header
#undef g_gs_screen_w
#undef g_gs_screen_h
#undef tbl_report_char_ptrs
#undef tbl_entry_char_bracket_pos
#undef g_win_count_by_char
#undef text_DrawString
#undef local_68
#undef local_63
#undef local_62
#undef local_58
#undef local_56
#undef local_54__raw
#undef local_50
#undef local_48
#undef local_46
#undef local_44__raw
#undef local_40
#undef local_38
#undef local_36
#undef local_34__raw
#undef local_30
#undef local_28
#undef local_26
#undef local_24__raw
#undef local_20
