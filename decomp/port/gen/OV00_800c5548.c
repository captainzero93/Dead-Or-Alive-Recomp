#include "../doa_port.h"
/* OV00 team_DrawNextMatchLabel @0x800c5548 size 548 */
#define s_NEXT_MATCH_80094c98 (*(char (*)[11])0x80094c98u)
#define s_next_match_label DOA_G(uint8_t, 0x80094ca4u)
#define tbl_report_char_ptrs DOA_G(uint8_t, 0x80085388u)
#define tbl_entry_char_bracket_pos DOA_G(uint8_t, 0x800853c0u)
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define g_gs_screen_w DOA_G(uint8_t, 0x80049eb4u)
#define _g_gs_screen_w DOA_G(int32_t, 0x80049eb4u)
#define g_gs_screen_h DOA_G(uint8_t, 0x80049eb8u)
#define _g_gs_screen_h DOA_G(int32_t, 0x80049eb8u)
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_60 (*(int16_t *)DOA_P(_esp + (-96)))
#define local_5e (*(int16_t *)DOA_P(_esp + (-94)))
#define local_5c__raw (*(uint32_t *)DOA_P(_esp + (-92)))
#define local_58 (*(uint16_t *)DOA_P(_esp + (-88)))
#define local_50 (*(int16_t *)DOA_P(_esp + (-80)))
#define local_4e (*(int16_t *)DOA_P(_esp + (-78)))
#define local_4c (*(uint32_t *)DOA_P(_esp + (-76)))
#define local_48 (*(uint16_t *)DOA_P(_esp + (-72)))
#define local_40 (*(int16_t *)DOA_P(_esp + (-64)))
#define local_3e (*(int16_t *)DOA_P(_esp + (-62)))
#define local_3c__raw (*(uint32_t *)DOA_P(_esp + (-60)))
#define local_38 (*(uint16_t *)DOA_P(_esp + (-56)))
#define local_30 (*(int16_t *)DOA_P(_esp + (-48)))
#define local_2e (*(int16_t *)DOA_P(_esp + (-46)))
#define local_2c (*(uint32_t *)DOA_P(_esp + (-44)))
#define local_28 (*(uint16_t *)DOA_P(_esp + (-40)))
static uint64_t P_800c5548_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t bVar1;
    int16_t sVar2;
    int16_t sVar3;
    int32_t iVar4;
    uint16_t uVar5;
  local_5c__raw = DOA_U(s_NEXT_MATCH_80094c98);
  local_58 = 3;
  sVar3 = (short)(_g_gs_screen_w / 2);
  local_60 = 0xb0 - sVar3;
  local_5e = 0x170 - (short)(_g_gs_screen_h / 2);
  text_DrawString(&local_60,2,sVar3,a3);
  local_4e = 0x192 - (short)(_g_gs_screen_h / 2);
  iVar4 = (uint)g_p1_00_is_human[0].hdr.g_player_char_id * 4;
  local_50 = (short)(_g_gs_screen_w / 2);
  sVar3 = local_50 - (short)((int)(((uint)(byte)(&tbl_entry_char_bracket_pos) [g_p1_00_is_human[0].hdr.g_player_char_id] + (uint)(byte)(&tbl_entry_char_bracket_pos) [g_p1_00_is_human[1].hdr.g_player_char_id]) * 0x18 + 0x40) >> 1) ;
  local_50 = sVar3 - local_50;
  local_4c = *(undefined4 *)DOA_P((&tbl_report_char_ptrs + iVar4));
  local_48 = 3;
  text_DrawString(&local_50,5,(short)iVar4,a3);
  bVar1 = (&tbl_entry_char_bracket_pos)[g_p1_00_is_human[0].hdr.g_player_char_id];
  uVar5 = (ushort)bVar1;
  local_3e = 0x19a - (short)(_g_gs_screen_h / 2);
  local_3c__raw = DOA_U(&s_next_match_label);
  sVar3 = sVar3 + 0x10;
  local_38 = 3;
  sVar2 = sVar3 + (ushort)bVar1 * 0x18;
  local_40 = sVar2 - (short)(_g_gs_screen_w / 2);
  text_DrawString(&local_40,2,sVar3,(ushort)bVar1);
  local_30 = (sVar2 + 0x30) - (short)(_g_gs_screen_w / 2);
  local_2e = 0x192 - (short)(_g_gs_screen_h / 2);
  local_2c = *(undefined4 *)DOA_P( (&tbl_report_char_ptrs + (uint)g_p1_00_is_human[1].hdr.g_player_char_id * 4));
  local_28 = 3;
  text_DrawString(&local_30,5,sVar3,uVar5);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800c5548(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 112;
    uint64_t r = P_800c5548_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_NEXT_MATCH_80094c98
#undef s_next_match_label
#undef tbl_report_char_ptrs
#undef tbl_entry_char_bracket_pos
#undef g_p1_00_is_human
#undef g_gs_screen_w
#undef _g_gs_screen_w
#undef g_gs_screen_h
#undef _g_gs_screen_h
#undef text_DrawString
#undef local_60
#undef local_5e
#undef local_5c__raw
#undef local_58
#undef local_50
#undef local_4e
#undef local_4c
#undef local_48
#undef local_40
#undef local_3e
#undef local_3c__raw
#undef local_38
#undef local_30
#undef local_2e
#undef local_2c
#undef local_28
