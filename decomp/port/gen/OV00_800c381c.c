#include "../doa_port.h"
/* OV00 fight_SelectOpponentFighters @0x800c381c size 1912 */
#define DAT_800fffd8 DOA_G(uint8_t, 0x800fffd8u)
#define g_return_title_flag DOA_G(uint8_t, 0x80085a3du)
#define g_continue_input_flag DOA_G(uint8_t, 0x8008e2ebu)
#define g_fight_setup_mode DOA_G(uint8_t, 0x80093e86u)
#define g_continue_count DOA_G(uint8_t, 0x80085e1au)
#define tbl_option_default_values_b DOA_G(uint8_t, 0x80083424u)
#define g_opt_saved_array DOA_G(uint8_t, 0x80092ce3u)
#define tbl_team_roster_chars DOA_G(uint8_t, 0x800940f0u)
#define _tbl_team_roster_chars DOA_G(uint16_t, 0x800940f0u)   /* asm: halfword accesses only */
#define tbl_team_roster_p2_chars DOA_G(uint8_t, 0x800940fau)
#define _tbl_team_roster_p2_chars DOA_G(uint16_t, 0x800940fau)   /* asm: halfword accesses only */
#define g_ranking_player_index DOA_G(uint8_t, 0x8008e374u)
#define tbl_team_roster_p1 DOA_G(uint8_t, 0x8008e710u)
#define _tbl_team_roster_p1 DOA_G(uint16_t, 0x8008e710u)   /* asm: halfword accesses only */
#define tbl_team_roster_p2 DOA_G(uint8_t, 0x8008e71au)
#define _tbl_team_roster_p2 DOA_G(uint16_t, 0x8008e71au)   /* asm: halfword accesses only */
#define g_cfg_extra_mode DOA_G(uint8_t, 0x80092ccbu)
#define g_opponent_fighter_id_a DOA_G(uint8_t, 0x8008fc89u)
#define g_opponent_fighter_id_b DOA_G(uint8_t, 0x8008fc8au)
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define tbl_fighter_slot_map (*(uint8_t (*)[14])0x800833c8u)
#define g_costume_count_by_char DOA_G(uint8_t, 0x80092f84u)
#define g_p1_selection_cursor DOA_G(uint8_t, 0x800940bcu)
#define _g_p1_selection_cursor DOA_G(int16_t, 0x800940bcu)   /* asm: halfword accesses only */
#define g_kumite_mode_flag DOA_G(uint8_t, 0x801038d0u)
#define g_p2_selection_cursor DOA_G(uint8_t, 0x800940beu)
#define _g_p2_selection_cursor DOA_G(uint16_t, 0x800940beu)   /* asm: halfword accesses only */
static code *const biosA0_rand __attribute__((unused)) = (code *)(uintptr_t)0x800161dcu;
static code *const fighter_PickRandomCostume __attribute__((unused)) = (code *)(uintptr_t)0x800c4e34u;
#define biosA0_rand(...) DOA_CALL(0x800161dcu __VA_OPT__(,) __VA_ARGS__)
#define fighter_PickRandomCostume(...) DOA_CALL(0x800c4e34u __VA_OPT__(,) __VA_ARGS__)
#define acStack_40 (*(char (*)[8])DOA_P(_esp + (-64)))
#define local_38 (*(uint8_t (*)[24])DOA_P(_esp + (-56)))
static uint64_t P_800c381c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t bVar1;
    uint8_t bVar2;
    char cVar3;
    uint16_t uVar4;
    DOA_PlayerHeader DVar5;
    DOA_PlayerHeader DVar6;
    int16_t sVar7;
    uint16_t * puVar8;
    int32_t iVar9;
    uint8_t * puVar10;
    DOA_Player * pDVar11;
    uint32_t uVar12;
    uint8_t bVar13;
    int32_t iVar14;
    int32_t iVar15;
    uint32_t uVar16;
    uint16_t * puVar17;
  pDVar11 = g_p1_00_is_human;
  if (g_p1_00_is_human[0].hdr.g_player_ctrl_type == 1) {
    pDVar11 = (DOA_Player *)DOA_P(0x80093c68);
  }
  uVar16 = (uint)(g_p1_00_is_human[0].hdr.g_player_ctrl_type == 1);
  uVar12 = (uint)g_game_mode;
  if (uVar12 == 7) {
    return g_doa_last;
  }
  if (uVar12 - 5 < 2) {
    (pDVar11->hdr).g_player_char_id = (&DAT_800fffd8)[(uint)g_continue_count % 10];
    fighter_PickRandomCostume(uVar16);
    return g_doa_last;
  }
  if (uVar12 != 9) {
    if (g_fight_setup_mode == '\x04') {
      iVar15 = biosA0_rand();
      g_p1_00_is_human[0].hdr.g_player_char_id = (&tbl_option_default_values_b)[iVar15 % 9 & 0xff];
      iVar9 = biosA0_rand();
      iVar14 = iVar9;
      if (iVar9 < 0) {
        iVar14 = iVar9 + 7;
      }
      uVar12 = iVar15 % 9 + 1U + iVar9 + (iVar14 >> 3) * -8;
      if (8 < (uVar12 & 0xff)) {
        uVar12 = uVar12 - 9;
      }
      g_p1_00_is_human[1].hdr.g_player_char_id = (&tbl_option_default_values_b)[uVar12 & 0xff];
      fighter_PickRandomCostume(0);
      goto LAB_800c3d1c;
    }
    if (uVar12 == 3) {
      (pDVar11->hdr).g_player_char_id = (&tbl_option_default_values_b)[g_continue_count];
      goto LAB_800c3f48;
    }
    if (uVar12 != 2) {
      return g_doa_last;
    }
    if (g_fight_setup_mode != '\0') {
      return g_doa_last;
    }
    if (g_cfg_extra_mode == '\0') {
      (pDVar11->hdr).g_player_char_id = (&tbl_option_default_values_b)[g_continue_count];
      goto LAB_800c3f48;
    }
    if (g_cfg_extra_mode == '\x01') {
      uVar12 = (uint)g_continue_count;
      if (uVar12 == 0) {
        puVar10 = local_38;
        if (g_return_title_flag == '\x01') {
          g_return_title_flag = '\0';
          iVar14 = 8;
          do {
            *puVar10 = 0;
            iVar14 = iVar14 + -1;
            puVar10 = puVar10 + -1;
          } while (-1 < iVar14);
          iVar14 = 0;
          do {
            iVar15 = biosA0_rand();
            iVar15 = iVar15 % 9;
            sVar7 = (short)iVar15;
            cVar3 = acStack_40[iVar15 * 0x10000 >> 0x10];
            while (cVar3 != '\0') {
              iVar15 = ((short)iVar15 + 1) % 9;
              sVar7 = (short)iVar15;
              cVar3 = acStack_40[iVar15 * 0x10000 >> 0x10];
            }
            acStack_40[sVar7] = '\x01';
            *(undefined *)DOA_P((iVar14 + -0x7ff70380)) = (&tbl_option_default_values_b)[sVar7];
            iVar14 = iVar14 + 1;
          } while (iVar14 < 9);
LAB_800c3f18:
          g_opponent_fighter_id_a = 0xd;
          g_opponent_fighter_id_b = 0xb;
        }
LAB_800c3f2c:
        uVar12 = (uint)g_continue_count;
      }
    }
    else {
      uVar12 = (uint)g_continue_count;
      if (uVar12 == 0) {
        if (g_return_title_flag == '\x01') {
          g_return_title_flag = '\0';
          iVar14 = 0;
          do {
            *(undefined *)DOA_P((iVar14 + -0x7ff70380)) = (&g_opt_saved_array)[iVar14];
            iVar14 = iVar14 + 1;
          } while (iVar14 < 9);
          goto LAB_800c3f18;
        }
        goto LAB_800c3f2c;
      }
    }
    (pDVar11->hdr).g_player_char_id = *(byte *)DOA_P((uVar12 + 0x8008fc80));
LAB_800c3f48:
    if (g_continue_input_flag == '\0') {
      fighter_PickRandomCostume(uVar16);
    }
    g_continue_input_flag = 0;
    return g_doa_last;
  }
  if (g_kumite_mode_flag != '\0') {
    if (g_ranking_player_index == '\x02') {
      g_p1_00_is_human[0].hdr.g_player_char_id = (byte)*(undefined2 *)DOA_P( (&tbl_team_roster_chars + (uint)g_p1_00_is_human[1].hdr.g_player_round_wins * 2));
      g_p1_00_is_human[1].hdr.g_player_char_id = (byte)*(undefined2 *)DOA_P( (&tbl_team_roster_p2_chars + (uint)g_p1_00_is_human[0].hdr.g_player_round_wins * 2 ));
      g_p1_00_is_human[0].hdr.g_player_costume = (byte)*(undefined2 *)DOA_P( (&tbl_team_roster_p1 + (uint)g_p1_00_is_human[1].hdr.g_player_round_wins * 2));
      g_p1_00_is_human[1].hdr.g_player_costume = (byte)*(undefined2 *)DOA_P( (&tbl_team_roster_p2 + (uint)g_p1_00_is_human[0].hdr.g_player_round_wins * 2));
      if ((DOA_GETPART(*(uint32_t *)&g_p1_00_is_human[0].hdr, 0, 3) & 0xffff00) != (DOA_GETPART(*(uint32_t *)&g_p1_00_is_human[1].hdr, 0, 3) & 0xffff00)) {
        return g_doa_last;
      }
    }
    else {
      if (g_ranking_player_index != '\0') {
        g_p1_00_is_human[0].hdr.g_player_char_id = (byte)*(undefined2 *)DOA_P( (&tbl_team_roster_chars + (uint)g_p1_00_is_human[1].hdr.g_player_round_wins * 2)) ;
        g_p1_00_is_human[0].hdr.g_player_costume = (byte)*(undefined2 *)DOA_P( (&tbl_team_roster_p1 + (uint)g_p1_00_is_human[1].hdr.g_player_round_wins * 2));
        if (((uint32_t)DOA_GETPART(*(uint32_t *)&g_p1_00_is_human[0].hdr, 0, 3) & 0xffff00) != ((*(uint32_t *)&g_p1_00_is_human[1].hdr) & 0xffff00)) {
          return g_doa_last;
        }
        fighter_PickRandomCostume(0);
        return g_doa_last;
      }
      g_p1_00_is_human[1].hdr.g_player_char_id = (byte)*(undefined2 *)DOA_P( (&tbl_team_roster_p2_chars + (uint)g_p1_00_is_human[0].hdr.g_player_round_wins * 2 ));
      g_p1_00_is_human[1].hdr.g_player_costume = (byte)*(undefined2 *)DOA_P( (&tbl_team_roster_p2 + (uint)g_p1_00_is_human[0].hdr.g_player_round_wins * 2));
      if (((*(uint32_t *)&g_p1_00_is_human[0].hdr) & 0xffff00) != ((uint32_t)DOA_GETPART(*(uint32_t *)&g_p1_00_is_human[1].hdr, 0, 3) & 0xffff00)) {
        return g_doa_last;
      }
    }
    goto LAB_800c3d1c;
  }
  if (g_p1_00_is_human[0].hdr.g_player_ctrl_type == 0) {
LAB_800c394c:
    iVar14 = 0;
    _g_p1_selection_cursor = _g_p2_selection_cursor;
    if (0 < _g_p2_selection_cursor) {
      puVar8 = (ushort *)DOA_P(&tbl_team_roster_chars);
      puVar17 = (ushort *)DOA_P(&tbl_team_roster_p2_chars);
      iVar15 = 0;
      do {
        bVar1 = (&DAT_800fffd8)[iVar14];
        bVar2 = *(byte *)DOA_P((tbl_fighter_slot_map[bVar1] + 0x80083418));
        bVar13 = (&g_costume_count_by_char)[tbl_fighter_slot_map[bVar1]] + 1;
        if (bVar2 < (byte)((&g_costume_count_by_char)[tbl_fighter_slot_map[bVar1]] + 1)) {
          bVar13 = bVar2;
        }
        iVar9 = biosA0_rand();
        uVar12 = (uint)bVar13;
        if (uVar12 == 0) {
          trap(0x1c00);
        }
        if ((uVar12 == 0xffffffff) && (iVar9 == -0x80000000)) {
          trap(0x1800);
        }
        uVar4 = (ushort)(iVar9 % (int)uVar12);
        if (g_p1_00_is_human[0].hdr.g_player_ctrl_type == 0) {
          *puVar8 = (ushort)bVar1;
          *(ushort *)DOA_P((&tbl_team_roster_p1 + iVar15)) = uVar4 & 0xff;
        }
        else {
          *puVar17 = (ushort)bVar1;
          *(ushort *)DOA_P((&tbl_team_roster_p2 + iVar15)) = uVar4 & 0xff;
        }
        puVar17 = puVar17 + 1;
        iVar15 = iVar15 + 2;
        iVar14 = iVar14 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar14 < _g_p1_selection_cursor);
    }
  }
  else if (g_p1_00_is_human[1].hdr.g_player_ctrl_type == 0) {
    _g_p2_selection_cursor = _g_p1_selection_cursor;
    goto LAB_800c394c;
  }
  DVar6 = g_p1_00_is_human[1].hdr;
  DVar5 = g_p1_00_is_human[0].hdr;
  g_p1_00_is_human[0].hdr.g_player_char_id = (byte)_tbl_team_roster_chars;
  g_p1_00_is_human[1].hdr.g_player_char_id = (byte)_tbl_team_roster_p2_chars;
  g_p1_00_is_human[0].hdr.g_player_round_wins = DVar5.g_player_round_wins;
  g_p1_00_is_human[0].hdr.g_player_costume = (byte)_tbl_team_roster_p1;
  g_p1_00_is_human[1].hdr.g_player_round_wins = DVar6.g_player_round_wins;
  g_p1_00_is_human[1].hdr.g_player_costume = (byte)_tbl_team_roster_p2;
  if ((DOA_GETPART(*(uint32_t *)&g_p1_00_is_human[0].hdr, 0, 3) & 0xffff00) != (DOA_GETPART(*(uint32_t *)&g_p1_00_is_human[1].hdr, 0, 3) & 0xffff00)) {
    return g_doa_last;
  }
LAB_800c3d1c:
  fighter_PickRandomCostume(1);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800c381c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 72;
    uint64_t r = P_800c381c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800fffd8
#undef g_return_title_flag
#undef g_continue_input_flag
#undef g_fight_setup_mode
#undef g_continue_count
#undef tbl_option_default_values_b
#undef g_opt_saved_array
#undef tbl_team_roster_chars
#undef _tbl_team_roster_chars
#undef tbl_team_roster_p2_chars
#undef _tbl_team_roster_p2_chars
#undef g_ranking_player_index
#undef tbl_team_roster_p1
#undef _tbl_team_roster_p1
#undef tbl_team_roster_p2
#undef _tbl_team_roster_p2
#undef g_cfg_extra_mode
#undef g_opponent_fighter_id_a
#undef g_opponent_fighter_id_b
#undef g_game_mode
#undef g_p1_00_is_human
#undef tbl_fighter_slot_map
#undef g_costume_count_by_char
#undef g_p1_selection_cursor
#undef _g_p1_selection_cursor
#undef g_kumite_mode_flag
#undef g_p2_selection_cursor
#undef _g_p2_selection_cursor
#undef biosA0_rand
#undef fighter_PickRandomCostume
#undef acStack_40
#undef local_38
