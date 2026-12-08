#include "../doa_port.h"
/* OV00 team_DrawRosterPanels @0x800c50fc size 1100 */
#define s_PLAYER1_80094c80 (*(uint8_t (*)[8])0x80094c80u)
#define s_PLAYER2_80094c8c (*(uint8_t (*)[8])0x80094c8cu)
#define DAT_800ebdb4 DOA_G(uint16_t, 0x800ebdb4u)
#define DAT_800ebde0 DOA_G(uint16_t, 0x800ebde0u)
#define DAT_800ebde2 DOA_G(uint16_t, 0x800ebde2u)
#define DAT_800ebde4 DOA_G(uint32_t, 0x800ebde4u)
#define tbl_team_roster_chars DOA_G(uint8_t, 0x800940f0u)
#define g_team_battle_results DOA_G(uint8_t, 0x800fd640u)
#define tbl_team_roster_p1 DOA_G(uint8_t, 0x8008e710u)
#define s_team_roster_panel_a DOA_G(uint8_t, 0x80094c88u)
#define g_gfx_draw_buffer_idx DOA_G(uint32_t, 0x8008dedcu)
#define s_team_roster_panel_b DOA_G(uint8_t, 0x80094c94u)
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define buf_gpu_ot_clear_table DOA_G(uint32_t, 0x80093e30u)
#define g_p1_selection_cursor DOA_G(uint16_t, 0x800940bcu)
#define g_p2_selection_cursor DOA_G(uint16_t, 0x800940beu)
static code *const build_sprite_packet_from_byte_table_submit_800c63c8 __attribute__((unused)) = (code *)(uintptr_t)0x800c63c8u;
static code *const clamp_99_split_two_ascii_digits_call_helper_800c64d4 __attribute__((unused)) = (code *)(uintptr_t)0x800c64d4u;
static code *const gs_SortSprite __attribute__((unused)) = (code *)(uintptr_t)0x8001babcu;
static code *const text_DrawDigit __attribute__((unused)) = (code *)(uintptr_t)0x800c654cu;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define gs_SortSprite(...) DOA_CALL(0x8001babcu __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define build_sprite_packet_from_byte_table_submit_800c63c8(...) DOA_CALL(0x800c63c8u __VA_OPT__(,) __VA_ARGS__)
#define clamp_99_split_two_ascii_digits_call_helper_800c64d4(...) DOA_CALL(0x800c64d4u __VA_OPT__(,) __VA_ARGS__)
#define text_DrawDigit(...) DOA_CALL(0x800c654cu __VA_OPT__(,) __VA_ARGS__)
#define local_78 (*(uint32_t *)DOA_P(_esp + (-120)))
#define local_74 (*(int16_t *)DOA_P(_esp + (-116)))
#define local_72 (*(uint16_t *)DOA_P(_esp + (-114)))
#define local_70 (*(uint16_t *)DOA_P(_esp + (-112)))
#define local_6e (*(uint16_t *)DOA_P(_esp + (-110)))
#define local_6c (*(uint16_t *)DOA_P(_esp + (-108)))
#define local_6a (*(uint8_t *)DOA_P(_esp + (-106)))
#define local_69 (*(uint8_t *)DOA_P(_esp + (-105)))
#define local_68 (*(uint16_t *)DOA_P(_esp + (-104)))
#define local_66 (*(uint16_t *)DOA_P(_esp + (-102)))
#define local_64 (*(uint8_t *)DOA_P(_esp + (-100)))
#define local_63 (*(uint8_t *)DOA_P(_esp + (-99)))
#define local_62 (*(uint8_t *)DOA_P(_esp + (-98)))
#define local_60 (*(uint16_t *)DOA_P(_esp + (-96)))
#define local_5e (*(uint16_t *)DOA_P(_esp + (-94)))
#define local_5c (*(uint16_t *)DOA_P(_esp + (-92)))
#define local_5a (*(uint16_t *)DOA_P(_esp + (-90)))
#define local_58 (*(uint32_t *)DOA_P(_esp + (-88)))
#define local_50 (*(int16_t *)DOA_P(_esp + (-80)))
#define local_4e (*(uint16_t *)DOA_P(_esp + (-78)))
#define local_4c__raw (*(uint32_t *)DOA_P(_esp + (-76)))
#define local_48 (*(uint16_t *)DOA_P(_esp + (-72)))
#define local_40 (*(uint8_t (*)[8])DOA_P(_esp + (-64)))
#define local_38 (*(uint8_t *)DOA_P(_esp + (-56)))
#define local_30 (*(uint8_t *)DOA_P(_esp + (-48)))
static uint64_t P_800c50fc_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t param_1 = (uint8_t)(a0);
    uint8_t param_2 = (uint8_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
    uint8_t bVar1;
    uint32_t uVar2;
    int16_t sVar3;
    uint16_t uVar4;
    int32_t iVar5;
    int32_t iVar6;
    int16_t sVar7;
    int32_t iVar8;
    uint32_t uVar9;
    uint16_t uVar10;
  uVar9 = 1;
  local_40[0] = g_p1_00_is_human[1].hdr.g_player_round_wins;
  local_40[1] = g_p1_00_is_human[0].hdr.g_player_round_wins;
  local_38 = param_1;
  local_30 = param_2;
  do {
    local_50 = -0xca;
    uVar10 = 8;
    if ((uVar9 & 0xffff) == 0) {
      uVar10 = 0xff78;
      local_4e = 0xff98;
      uVar4 = 0xff68;
      if (local_38 == 0x01) {
        local_4c__raw = DOA_U(s_PLAYER1_80094c80);
      }
      else {
        local_4c__raw = DOA_U(&s_team_roster_panel_a);
      }
      local_48 = 1;
    }
    else {
      local_4e = 0x28;
      uVar4 = 0x5c;
      if (local_30 == 0x01) {
        local_4c__raw = DOA_U(s_PLAYER2_80094c8c);
      }
      else {
        local_4c__raw = DOA_U(&s_team_roster_panel_a);
      }
      local_48 = 2;
    }
    text_DrawString(&local_50,2,(short)param_3,(short)param_4);
    sVar7 = -0x54;
    sVar3 = (short)uVar9;
    local_4e = uVar4;
    iVar8 = 0;
    if (0 < (&g_p1_selection_cursor)[sVar3]) {
      do {
        param_4 = 0x30;
        if ((short)iVar8 < (short)(ushort)local_40[sVar3]) {
          local_48 = 4;
        }
        else {
          param_4 = 0x80;
          local_48 = 3;
        }
        iVar6 = sVar3 * 10;
        iVar5 = (iVar8 << 0x10) >> 0xf;
        uVar4 = uVar10;
        build_sprite_packet_from_byte_table_submit_800c63c8 ((uint)(byte)(&tbl_team_roster_chars)[iVar5 + iVar6],sVar7,uVar10,(uint8_t)param_4);
        bVar1 = (&tbl_team_roster_p1)[iVar5 + iVar6] + 1;
        if (bVar1 < 10) {
          local_50 = sVar7 + 0xe;
          local_4c__raw = DOA_U(&s_team_roster_panel_b);
          text_DrawString(&local_50,3,uVar4,(short)param_4);
          param_3 = 3;
          local_50 = sVar7 + 0x1a;
          text_DrawDigit(bVar1,&local_50,3);
        }
        else {
          local_50 = sVar7 + 8;
          local_4c__raw = DOA_U(&s_team_roster_panel_b);
          text_DrawString(&local_50,3,uVar4,(short)param_4);
          param_3 = 3;
          local_50 = sVar7 + 0x14;
          clamp_99_split_two_ascii_digits_call_helper_800c64d4(bVar1,&local_50,3);
        }
        iVar8 = iVar8 + 1;
        sVar7 = sVar7 + 0x34;
      } while (iVar8 * 0x10000 >> 0x10 < (int)*(short *)DOA_P(((int)&g_p1_selection_cursor + ((int)(uVar9 << 0x10) >> 0xf))));
    }
    uVar9 = uVar9 - 1;
  } while (-1 < (int)(uVar9 * 0x10000));
  iVar8 = 0;
  local_6e = 8;
  local_72 = 0xffe8;
  local_6c = 0xe;
  local_69 = 0xf8;
  local_60 = 0x10;
  local_5e = 4;
  local_5a = 0x1000;
  local_78 = 0;
  local_70 = 0x20;
  local_68 = 0x20;
  local_6a = 0;
  if (0 < g_p1_selection_cursor) {
    do {
      iVar5 = 0;
      if (0 < g_p2_selection_cursor) {
        uVar9 = (uint)(short)iVar8;
        iVar6 = 0;
        do {
          uVar2 = iVar6 >> 0x10;
          if (((&g_team_battle_results)[uVar2 + uVar9 * 5] != 0xff) || ((uVar9 == local_40[0] && (uVar2 == local_40[1])))) {
            iVar6 = uVar2 - uVar9;
            local_66 = 0x1e8;
            local_74 = (&DAT_800ebdb4)[uVar9] + (&DAT_800ebde0)[iVar6 * 4];
            if ((byte)(&g_team_battle_results)[uVar2 + uVar9 * 5] < 3) {
              local_64 = 0x40;
            }
            else {
              local_64 = 0x80;
            }
            local_5c = (&DAT_800ebde2)[iVar6 * 4];
            local_58 = (&DAT_800ebde4)[iVar6 * 2];
            local_63 = local_64;
            local_62 = local_64;
            gs_SortSprite(&local_78,&buf_gpu_ot_clear_table + g_gfx_draw_buffer_idx * 5,0);
          }
          iVar5 = iVar5 + 1;
          iVar6 = iVar5 * 0x10000;
        } while (iVar5 * 0x10000 >> 0x10 < (int)g_p2_selection_cursor);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 * 0x10000 >> 0x10 < (int)g_p1_selection_cursor);
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800c50fc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 136;
    uint64_t r = P_800c50fc_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_PLAYER1_80094c80
#undef s_PLAYER2_80094c8c
#undef DAT_800ebdb4
#undef DAT_800ebde0
#undef DAT_800ebde2
#undef DAT_800ebde4
#undef tbl_team_roster_chars
#undef g_team_battle_results
#undef tbl_team_roster_p1
#undef s_team_roster_panel_a
#undef g_gfx_draw_buffer_idx
#undef s_team_roster_panel_b
#undef g_p1_00_is_human
#undef buf_gpu_ot_clear_table
#undef g_p1_selection_cursor
#undef g_p2_selection_cursor
#undef gs_SortSprite
#undef text_DrawString
#undef build_sprite_packet_from_byte_table_submit_800c63c8
#undef clamp_99_split_two_ascii_digits_call_helper_800c64d4
#undef text_DrawDigit
#undef local_78
#undef local_74
#undef local_72
#undef local_70
#undef local_6e
#undef local_6c
#undef local_6a
#undef local_69
#undef local_68
#undef local_66
#undef local_64
#undef local_63
#undef local_62
#undef local_60
#undef local_5e
#undef local_5c
#undef local_5a
#undef local_58
#undef local_50
#undef local_4e
#undef local_4c__raw
#undef local_48
#undef local_40
#undef local_38
#undef local_30
