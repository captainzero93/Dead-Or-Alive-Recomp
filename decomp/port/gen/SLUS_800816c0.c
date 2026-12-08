#include "../doa_port.h"
/* SLUS entry_DrawNextMatch @0x800816c0 size 544 */
#define s_NEXT_MATCH_8006930c (*(char (*)[11])0x8006930cu)
#define s_entry_next_match DOA_G(uint8_t, 0x80069318u)
#define g_gs_screen_w DOA_G(int32_t, 0x80049eb4u)
#define g_player0_header (*(DOA_Player (*)[2])0x80093c10u)
#define g_gs_screen_h DOA_G(int32_t, 0x80049eb8u)
#define tbl_report_char_ptrs ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x80085388u)))
#define tbl_entry_char_bracket_pos DOA_G(uint8_t, 0x800853c0u)
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_60 (*(int16_t *)DOA_P(_esp + (-96)))
#define local_5e (*(int16_t *)DOA_P(_esp + (-94)))
#define local_5c__raw (*(uint32_t *)DOA_P(_esp + (-92)))
#define local_58 (*(uint16_t *)DOA_P(_esp + (-88)))
#define local_50 (*(int16_t *)DOA_P(_esp + (-80)))
#define local_4e (*(int16_t *)DOA_P(_esp + (-78)))
#define local_4c__raw (*(uint32_t *)DOA_P(_esp + (-76)))
#define local_48 (*(uint16_t *)DOA_P(_esp + (-72)))
#define local_40 (*(int16_t *)DOA_P(_esp + (-64)))
#define local_3e (*(int16_t *)DOA_P(_esp + (-62)))
#define local_3c__raw (*(uint32_t *)DOA_P(_esp + (-60)))
#define local_38 (*(uint16_t *)DOA_P(_esp + (-56)))
#define local_30 (*(int16_t *)DOA_P(_esp + (-48)))
#define local_2e (*(int16_t *)DOA_P(_esp + (-46)))
#define local_2c__raw (*(uint32_t *)DOA_P(_esp + (-44)))
#define local_28 (*(uint16_t *)DOA_P(_esp + (-40)))
static uint64_t P_800816c0_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t bVar1;
    uint16_t uVar2;
    int16_t sVar3;
  local_5c__raw = DOA_U(s_NEXT_MATCH_8006930c);
  local_58 = 3;
  sVar3 = (short)(g_gs_screen_w / 2);
  local_60 = 0x140 - sVar3;
  local_5e = 0x150 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_60,2,sVar3,a3);
  local_4e = 0x16a - (short)(g_gs_screen_h / 2);
  sVar3 = ((ushort)(byte)(&tbl_entry_char_bracket_pos)[g_player0_header[1].hdr.g_player_char_id] + (ushort)(byte)(&tbl_entry_char_bracket_pos)[g_player0_header[0].hdr.g_player_char_id]) * -0x18;
  local_50 = (sVar3 + 0x1a0) - (short)(g_gs_screen_w / 2);
  local_4c__raw = DOA_U((((uint32_t *)DOA_P(0x80085388u)))[g_player0_header[0].hdr.g_player_char_id]);
  local_48 = 3;
  text_DrawString(&local_50,5,(ushort)g_player0_header[0].hdr.g_player_char_id * 4,a3);
  bVar1 = (&tbl_entry_char_bracket_pos)[g_player0_header[0].hdr.g_player_char_id];
  uVar2 = (ushort)bVar1;
  local_3e = 0x172 - (short)(g_gs_screen_h / 2);
  local_3c__raw = DOA_U(&s_entry_next_match);
  local_38 = 3;
  sVar3 = sVar3 + 0x1b0 + (ushort)bVar1 * 0x18;
  local_40 = sVar3 - (short)(g_gs_screen_w / 2);
  text_DrawString(&local_40,2,(ushort)bVar1,a3);
  local_30 = (sVar3 + 0x30) - (short)(g_gs_screen_w / 2);
  local_2e = 0x16a - (short)(g_gs_screen_h / 2);
  local_2c__raw = DOA_U((((uint32_t *)DOA_P(0x80085388u)))[g_player0_header[1].hdr.g_player_char_id]);
  local_28 = 3;
  text_DrawString(&local_30,5,uVar2,a3);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_800816c0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 112;
    uint64_t r = P_800816c0_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_NEXT_MATCH_8006930c
#undef s_entry_next_match
#undef g_gs_screen_w
#undef g_player0_header
#undef g_gs_screen_h
#undef tbl_report_char_ptrs
#undef tbl_entry_char_bracket_pos
#undef text_DrawString
#undef local_60
#undef local_5e
#undef local_5c__raw
#undef local_58
#undef local_50
#undef local_4e
#undef local_4c__raw
#undef local_48
#undef local_40
#undef local_3e
#undef local_3c__raw
#undef local_38
#undef local_30
#undef local_2e
#undef local_2c__raw
#undef local_28
