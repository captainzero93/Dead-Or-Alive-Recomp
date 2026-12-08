/* sel: readable C for the tested sel functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "sel.h"

/* sel_UpdateActiveSides @0x80079aa0 (SLUS, 384 bytes)
 * decides which player sides are active from game mode and pad input */
void (sel_UpdateActiveSides)(int32_t param_1)
{
    uint8_t cVar1;
    uint8_t bVar2;
  cVar1 = g_battle_active_flag;
  if (g_battle_active_flag != '\0') {
    *(undefined2 *)DOA_P((param_1 + 8)) = 0;
    *(undefined2 *)DOA_P((param_1 + 10)) = 1;
    if (cVar1 == 0x01) {
      *(undefined2 *)DOA_P((param_1 + 0x1a)) = 1;
    }
    else {
      *(undefined2 *)DOA_P((param_1 + 0x18)) = 1;
    }
    goto LAB_80079b98;
  }
  if (g_player0_header[0].hdr.g_player_ctrl_type == 1) {
    if (g_player0_header[1].hdr.g_player_ctrl_type != 1) {
      if (g_player0_header[1].hdr.g_player_ctrl_type != 0) goto LAB_80079b14;
      if ((g_game_mode != '\a') || (*(short *)DOA_P((param_1 + 0x18)) != 1)) {
        *(undefined2 *)DOA_P((param_1 + 8)) = 0;
        *(undefined2 *)DOA_P((param_1 + 10)) = 0;
        goto LAB_80079b98;
      }
    }
  }
  else {
LAB_80079b14:
    if ((g_player0_header[0].hdr.g_player_ctrl_type != 0) || (g_player0_header[1].hdr.g_player_ctrl_type != 1)) goto LAB_80079b98;
    if ((g_game_mode != '\a') || (*(short *)DOA_P((param_1 + 0x1a)) != 1)) {
      *(undefined2 *)DOA_P((param_1 + 8)) = 1;
      *(undefined2 *)DOA_P((param_1 + 10)) = 1;
      goto LAB_80079b98;
    }
  }
  *(undefined2 *)DOA_P((param_1 + 8)) = 0;
  *(undefined2 *)DOA_P((param_1 + 10)) = 1;
LAB_80079b98:
  if ((((g_player0_header[0].hdr.g_player_ctrl_type == 1) && (g_player0_header[1].hdr.g_player_ctrl_type == 1)) && (*(uint8_t *)DOA_P((param_1 + 0x27)) != 0x01)) && ((g_sel_char_slot1 == g_player0_header[0].hdr.g_player_char_id && (bVar2 = g_char_costume_p2 ^ 1, g_char_costume_p2 == g_player0_header[0].hdr.g_player_costume)))) {
    g_char_costume_p2 = bVar2;
    g_player0_header[1].hdr.g_player_costume = bVar2;
  }
}

/* sel_ResetPlayerSelection @0x80079c20 (SLUS, 240 bytes)
 * clears a player's chosen character and costume selection state */
void (sel_ResetPlayerSelection)(int16_t * param_1)
{
    uint8_t bVar1;
    int32_t iVar2;
  iVar2 = (int)(short)param_1[3];
  bVar1 = g_player0_header[iVar2].hdr.g_player_ctrl_type;
  if (*(byte *)DOA_P(((int)param_1 + iVar2 + 0x26)) != bVar1) {
    *(byte *)DOA_P(((int)param_1 + iVar2 + 0x26)) = bVar1;
    g_player0_header[iVar2].hdr.g_player_char_id = (&g_sel_char_slots)[iVar2];
    g_player0_header[iVar2].hdr.g_player_costume = (&g_char_costume_p1)[iVar2];
    bVar1 = *(byte *)DOA_P(((uint)g_char_select_layout * 0xe + -0x7ff7ae60 + (uint)g_player0_header[iVar2].hdr.g_player_char_id));
    param_1[iVar2 + 6] = (ushort)bVar1;
    *(undefined1 *)DOA_P(((int)param_1 + (uint)bVar1 + iVar2 * 0xb + 0x28)) = (&g_char_costume_p1)[iVar2];
    param_1[8] = 0x14;
    param_1[9] = 0x3c;
    *(undefined1 *)DOA_P(((int)param_1 + iVar2 + 0x49)) = 0;
    *param_1 = 1;
  }
}

/* sel_BuildCursorSprite @0x80079d10 (SLUS, 596 bytes)
 * builds the animated cursor sprite packet and submits it to the GPU */
void (sel_BuildCursorSprite)(int32_t param_1, uint16_t param_2)
{
    uint8_t cVar1;
    int16_t uVar2;
    int16_t sVar3;
    int32_t iVar4;
    int32_t iVar5;
  iVar5 = (int)(short)param_2;
  iVar4 = iVar5 * 0x24;
  *(undefined2 *)DOA_P((&buf_sel_cursor_sprite_w + iVar4)) = 0x40;
  *(undefined4 *)DOA_P((&buf_sel_cursor_sprite_word + iVar4)) = 0;
  *(undefined2 *)DOA_P((&buf_sel_cursor_sprite_h + iVar4)) = 0x30;
  if (iVar5 == 0) {
    uVar2 = 0x110;
  }
  else {
    uVar2 = 0x120;
  }
  *(undefined2 *)DOA_P((&buf_sel_cursor_sprite_clut + iVar4)) = uVar2;
  *(undefined2 *)DOA_P((&buf_sel_cursor_sprite_tpage + iVar4)) = 0x1ee;
  (&buf_sel_cursor_sprite_u)[iVar4] = (uint8_t)*(undefined2 *)DOA_P((&tbl_sel_cursor_uv_u + iVar5 * 4));
  (&buf_sel_cursor_sprite_v)[iVar4] = (uint8_t)*(undefined2 *)DOA_P((&tbl_sel_cursor_uv_v + iVar5 * 4));
  iVar5 = (int)((uint)param_2 << 0x10) >> 0xf;
  if (g_char_select_slot_count == '\b') {
    sVar3 = (short)g_sel_portrait_cell_width * *(short *)DOA_P((iVar5 + param_1 + 0xc)) + (short)(g_sel_portrait_cell_width / 2) + -0xcc;
  }
  else {
    sVar3 = (short)((0x34 - g_sel_portrait_cell_width) / 2) + (short)g_sel_portrait_cell_width * *(short *)DOA_P((iVar5 + param_1 + 0xc)) + (short)(g_sel_portrait_cell_width / 2) + -0xec;
  }
  *(short *)DOA_P((&buf_sel_cursor_sprite_x + iVar4)) = sVar3;
  uVar2 = 0x6c;
  if (*(uint8_t *)DOA_P((param_1 + 0x50)) == '\0') {
    uVar2 = 0x5c;
  }
  *(undefined2 *)DOA_P((&buf_sel_cursor_sprite_y + iVar4)) = uVar2;
  *(undefined2 *)DOA_P((&buf_sel_cursor_sprite_z + iVar4)) = 0x1e;
  (&buf_sel_cursor_sprite_r)[iVar4] = 0x80;
  (&buf_sel_cursor_sprite_g)[iVar4] = 0x80;
  (&buf_sel_cursor_sprite_b)[iVar4] = 0x80;
  iVar5 = g_sel_portrait_cell_width;
  *(undefined2 *)DOA_P((&buf_sel_cursor_sprite_scale + iVar4)) = 0x20;
  *(undefined2 *)DOA_P((&buf_sel_cursor_sprite_flags + iVar4)) = 0x1fff;
  *(short *)DOA_P((&buf_sel_cursor_sprite_anim + iVar4)) = (short)(iVar5 << 6);
  cVar1 = g_battle_active_flag;
  *(undefined2 *)DOA_P((&buf_sel_cursor_sprite_rot + iVar4)) = 0;
  *(undefined4 *)DOA_P((&buf_sel_cursor_sprite_next + iVar4)) = 0;
  if ((cVar1 != 0x01) || (param_2 != 1)) {
    if (cVar1 == 0x02) {
      if (param_2 == 0) goto LAB_80079f2c;
    }
    else if ((param_2 == 0) && (g_ranking_scroll_timer < 8)) goto LAB_80079f2c;
    if ((((short)param_2 != 1) || (g_ranking_scroll_timer < 8)) && (*(short *)DOA_P(((short)param_2 * 2 + param_1 + 0x18)) != 1)) {
      return;
    }
  }
LAB_80079f2c:
  gs_SortSprite(&buf_sel_cursor_sprite_word + iVar4,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
}

/* sel_DrawPortraitTiles @0x80079f64 (SLUS, 400 bytes)
 * draws the character portrait tile grid sprites for selection screen */
void (sel_DrawPortraitTiles)(int32_t param_1)
{
    uint8_t * puVar1;
    int32_t * puVar2;
    int32_t iVar3;
  iVar3 = 0;
  if (g_char_select_slot_count != 0) {
    puVar1 = &tbl_sel_portrait_sprites_b;
    puVar2 = &tbl_sel_portrait_sprites_a;
    do {
      if ((((short)iVar3 == *(short *)DOA_P((*(short *)DOA_P((param_1 + 8)) * 2 + param_1 + 0xc))) && ((&tbl_char_slot_enabled)[g_player0_header[*(short *)DOA_P((param_1 + 8))].hdr.g_player_char_id] == '\x01')) || (((short)iVar3 == *(short *)DOA_P((*(short *)DOA_P((param_1 + 10)) * 2 + param_1 + 0xc)) && ((&tbl_char_slot_enabled)[g_player0_header[*(short *)DOA_P((param_1 + 10))].hdr.g_player_char_id] == '\x01')))) {
        puVar1[-2] = 0x80;
        puVar1[-1] = 0x80;
        *puVar1 = 0x80;
      }
      else {
        puVar1[-2] = 0x30;
        puVar1[-1] = 0x30;
        *puVar1 = 0x30;
      }
      puVar1 = puVar1 + 0x24;
      gs_SortSprite(puVar2,&g_ot_table + g_gfx_draw_buffer_idx * 5,1);
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 9;
    } while (iVar3 * 0x10000 >> 0x10 < (int)(uint)g_char_select_slot_count);
  }
}

/* sel_MoveCharacterCursor @0x8007a0f4 (SLUS, 760 bytes)
 * reads pad directions, moves character cursor across portraits, plays cursor sound */
void (sel_MoveCharacterCursor)(int32_t param_1)
{
    int16_t sVar1;
    uint16_t uVar2;
    int32_t iVar3;
    uint32_t uVar4;
    uint16_t uVar5;
    uint16_t uVar6;
  sVar1 = *(short *)DOA_P((param_1 + 6));
  uVar4 = (uint)sVar1;
  if (*(short *)DOA_P((uVar4 * 2 + param_1 + 0x18)) != 0) {
    return;
  }
  uVar6 = g_char_select_slot_count - 1;
  if (g_player0_header[uVar4].hdr.g_player_ctrl_type == 1) {
    iVar3 = uVar4 << 3;
  }
  else {
    iVar3 = (int)((uVar4 ^ 1) << 0x10) >> 0xd;
  }
  uVar5 = *(ushort *)DOA_P((*(short *)DOA_P((param_1 + 6)) * 2 + param_1 + 0xc));
  if ((*(ushort *)DOA_P(((int)&g_pad_press_p1 + iVar3)) & 0x2000) == 0) {
    if ((*(ushort *)DOA_P(((int)&g_pad_press_p1 + iVar3)) & 0x8000) != 0) {
      sound_PlaySfx(0,0x23);
      uVar5 = uVar5 - 1;
      if ((int)((uint)uVar5 << 0x10) < 0) {
        uVar5 = uVar6;
      }
      goto LAB_8007a214;
    }
    *(uint8_t *)DOA_P((param_1 + sVar1 + 0x44)) = *(uint8_t *)DOA_P((param_1 + sVar1 + 0x44)) + -1;
  }
  else {
    sound_PlaySfx(0,0x23);
    uVar5 = uVar5 + 1;
    if ((short)uVar6 < (short)uVar5) {
      uVar5 = 0;
    }
LAB_8007a214:
    *(undefined1 *)DOA_P((param_1 + sVar1 + 0x44)) = 0xf;
  }
  iVar3 = (uint)uVar5 << 0x10;
  if (*(uint8_t *)DOA_P((param_1 + sVar1 + 0x44)) == '\0') {
    if (g_player0_header[*(short *)DOA_P((param_1 + 6))].hdr.g_player_ctrl_type == 1) {
      iVar3 = (int)sVar1 << 3;
    }
    else {
      iVar3 = (int)((uVar4 ^ 1) << 0x10) >> 0xd;
    }
    uVar2 = *(ushort *)DOA_P(((int)&g_pad_held_p1 + iVar3));
    *(undefined1 *)DOA_P((param_1 + sVar1 + 0x44)) = 6;
    if ((uVar2 & 0x2000) != 0) {
      sound_PlaySfx(0,0x23);
      uVar5 = uVar5 + 1;
      iVar3 = (uint)uVar5 << 0x10;
      if ((short)uVar6 < (short)uVar5) {
        uVar5 = 0;
        goto LAB_8007a330;
      }
      goto LAB_8007a334;
    }
    if ((uVar2 & 0x8000) == 0) {
LAB_8007a330:
      iVar3 = (uint)uVar5 << 0x10;
      goto LAB_8007a334;
    }
    sound_PlaySfx(0,0x23);
    uVar5 = uVar5 - 1;
    if ((int)((uint)uVar5 << 0x10) < 0) {
      uVar5 = uVar6;
      goto LAB_8007a330;
    }
  }
  else {
LAB_8007a334:
    if (iVar3 < 0) {
      uVar5 = uVar6;
      goto LAB_8007a360;
    }
  }
  if ((short)uVar6 < (short)uVar5) {
    uVar5 = 0;
  }
LAB_8007a360:
  *(ushort *)DOA_P((*(short *)DOA_P((param_1 + 6)) * 2 + param_1 + 0xc)) = uVar5;
  g_player0_header[*(short *)DOA_P((param_1 + 6))].hdr.g_player_char_id = (&tbl_sel_cursor_move_grid)[(int)(short)uVar5 + (int)g_char_select_layout * 0xc];
}

/* sel_MoveCostumeSelection @0x8007a3ec (SLUS, 948 bytes)
 * cycles costume choice left or right for the highlighted fighter with sound */
void (sel_MoveCostumeSelection)(int32_t param_1)
{
    uint8_t bVar1;
    int16_t sVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    int32_t iVar5;
    uint32_t uVar6;
    uint16_t uVar7;
    uint32_t uVar8;
  sVar2 = *(short *)DOA_P((param_1 + 6));
  uVar4 = (uint)sVar2;
  iVar5 = uVar4 * 2 + param_1;
  if (*(short *)DOA_P((iVar5 + 0x18)) != 0) {
    return;
  }
  uVar8 = (uint)g_player0_header[uVar4].hdr.g_player_char_id;
  bVar1 = g_player0_header[uVar4].hdr.g_player_costume;
  if (*(byte *)DOA_P((param_1 + uVar4 + 0x3e)) != uVar8) {
    bVar1 = *(byte *)DOA_P((uVar4 * 0xb + param_1 + (int)*(short *)DOA_P((iVar5 + 0xc)) + 0x28));
  }
  uVar6 = (uint)bVar1;
  if (g_player0_header[uVar4].hdr.g_player_ctrl_type == 1) {
    iVar5 = uVar4 << 3;
  }
  else {
    iVar5 = (int)((uVar4 ^ 1) << 0x10) >> 0xd;
  }
  uVar7 = *(ushort *)DOA_P(((int)&g_pad_press_p1 + iVar5));
  if ((uVar7 & 0x1000) == 0) {
    if ((uVar7 & 0x4000) == 0) {
      *(uint8_t *)DOA_P((param_1 + sVar2 + 0x46)) = *(uint8_t *)DOA_P((param_1 + sVar2 + 0x46)) + -1;
      goto LAB_8007a51c;
    }
    sound_PlaySfx(0,0x23);
    uVar6 = uVar6 - 1;
  }
  else {
    sound_PlaySfx(0,0x23);
    uVar6 = uVar6 + 1;
  }
  *(undefined1 *)DOA_P((param_1 + sVar2 + 0x46)) = 0xf;
LAB_8007a51c:
  if (*(uint8_t *)DOA_P((param_1 + sVar2 + 0x46)) == '\0') {
    if (g_player0_header[*(short *)DOA_P((param_1 + 6))].hdr.g_player_ctrl_type == 1) {
      iVar5 = (int)sVar2 << 3;
    }
    else {
      iVar5 = (int)((uVar4 ^ 1) << 0x10) >> 0xd;
    }
    uVar7 = *(ushort *)DOA_P(((int)&g_pad_held_p1 + iVar5));
    *(undefined1 *)DOA_P((param_1 + sVar2 + 0x46)) = 6;
    if ((uVar7 & 0x1000) == 0) {
      if ((uVar7 & 0x4000) != 0) {
        sound_PlaySfx(0,0x23);
        uVar6 = uVar6 - 1;
      }
    }
    else {
      sound_PlaySfx(0,0x23);
      uVar6 = uVar6 + 1;
    }
  }
  uVar3 = (uVar4 ^ 1) & 0xff;
  if ((((g_player0_header[uVar3].hdr.g_player_ctrl_type == 1) && ((ushort)uVar6 == (ushort)g_player0_header[uVar3].hdr.g_player_costume)) && (uVar8 == g_player0_header[uVar3].hdr.g_player_char_id)) && (g_game_mode != '\t')) {
    if ((uVar7 & 0x4000) == 0) {
      uVar6 = uVar6 + 1;
    }
    else {
      uVar6 = uVar6 - 1;
    }
  }
  if ((int)((byte)(&g_costume_count_by_char)[tbl_fighter_slot_map[uVar8]] - 1) < (int)(short)uVar6) {
    uVar6 = 0;
  }
  else if ((short)uVar6 < 0) {
    uVar6 = (byte)(&g_costume_count_by_char)[tbl_fighter_slot_map[uVar8]] - 1;
  }
  uVar4 = (uVar4 ^ 1) & 0xff;
  if (((g_player0_header[uVar4].hdr.g_player_ctrl_type == 1) && ((ushort)uVar6 == (ushort)g_player0_header[uVar4].hdr.g_player_costume)) && ((uVar8 == g_player0_header[uVar4].hdr.g_player_char_id && (g_game_mode != '\t')))) {
    if ((uVar7 & 0x4000) == 0) {
      uVar6 = uVar6 + 1;
    }
    else {
      uVar6 = uVar6 - 1;
    }
  }
  iVar5 = (int)sVar2;
  g_player0_header[iVar5].hdr.g_player_costume = (byte)uVar6;
  *(byte *)DOA_P((iVar5 * 0xb + param_1 + 0x28 + (int)*(short *)DOA_P((iVar5 * 2 + param_1 + 0xc)))) = (byte)uVar6 ;
}

/* sel_HandleConfirmCancel @0x8007a7a0 (SLUS, 1376 bytes)
 * handles confirm and cancel buttons in character select, plays confirm sound, commits choice */
void (sel_HandleConfirmCancel)(int16_t * param_1)
{
    uint8_t bVar1;
    uint16_t uVar2;
    uint16_t uVar3;
    uint8_t bVar4;
    int16_t * psVar5;
    int32_t iVar6;
    int32_t iVar7;
    uint16_t uVar8;
  uVar2 = param_1[3];
  iVar7 = (int)(short)uVar2;
  uVar8 = uVar2;
  if (g_player0_header[iVar7].hdr.g_player_ctrl_type != 1) {
    uVar8 = uVar2 ^ 1;
  }
  iVar6 = (int)((uint)uVar8 << 0x10) >> 0xd;
  if (g_game_mode == '\t') {
    if ((((*(ushort *)DOA_P(((int)&g_pad_press_p1 + iVar6)) & 0x800) != 0) && (param_1[iVar7 + 0xc] == 0)) && (0 < (short)(&g_round_goal_p0)[iVar7])) {
      sfx_QueueRequest(0,0x24);
      param_1[iVar7 + 0xc] = 1;
    }
    uVar8 = *(ushort *)DOA_P(((int)&g_pad_press_p1 + ((int)((uint)uVar8 << 0x10) >> 0xd)));
    if ((uVar8 & 0x40) != 0) {
      iVar7 = (int)(short)uVar2;
      if (param_1[iVar7 + 0xc] == 0) {
        sfx_QueueRequest(0,0x24);
        psVar5 = &g_round_goal_p0 + iVar7;
        (&tbl_team_roster_chars)[iVar7 * 5 + (int)*psVar5] = (ushort)g_player0_header[iVar7].hdr.g_player_char_id;
        (&tbl_team_roster_p1)[iVar7 * 5 + (int)*psVar5] = (ushort)g_player0_header[iVar7].hdr.g_player_costume;
        *psVar5 = *psVar5 + 1;
      }
      if ((short)(&g_round_goal_p0)[iVar7] < 5) {
        return;
      }
      param_1[iVar7 + 0xc] = 1;
      return;
    }
    if ((uVar8 & 0x10) == 0) {
      return;
    }
    iVar7 = (int)(short)uVar2;
    psVar5 = &g_round_goal_p0 + iVar7;
    if (0 < *psVar5) {
      sfx_QueueRequest(0,0x24);
      param_1[iVar7 + 0xc] = 0;
      *(undefined1 *)DOA_P(((int)param_1 + iVar7 + 0x49)) = 0;
      *param_1 = 1;
      *psVar5 = *psVar5 + -1;
      return;
    }
    sfx_QueueRequest(0,0x24);
LAB_8007abb4:
    *(undefined1 *)DOA_P(((int)param_1 + (short)uVar2 + 0x4b)) = 1;
  }
  else {
    uVar3 = *(ushort *)DOA_P(((int)&g_pad_press_p1 + iVar6));
    if ((uVar3 & 0x40) == 0) {
      if (param_1[1] != 1) {
        if ((uVar3 & 0x10) == 0) {
          return;
        }
        if (param_1[1] != 0) {
          return;
        }
        if (g_game_mode != '\a') {
          if (param_1[iVar7 + 0xc] == 1) {
            if ((((g_battle_active_flag == 0x01) && (iVar7 == 0)) || ((g_battle_active_flag == 0x02 && (iVar7 == 1)))) || (g_battle_active_flag == '\0')) {
              sfx_QueueRequest(0,0x24);
            }
            *(undefined2 *)DOA_P(((int)param_1 + ((int)((uint)uVar2 << 0x10) >> 0xf) + 0x18)) = 0;
            return;
          }
          if ((((g_battle_active_flag == 0x01) && (iVar7 == 0)) || ((g_battle_active_flag == 0x02 && (iVar7 == 1)))) || (g_battle_active_flag == '\0')) {
            sfx_QueueRequest(0,0x24);
          }
          *(undefined1 *)DOA_P(((int)param_1 + (short)uVar2 + 0x4b)) = 1;
          return;
        }
        if ((param_1[0xc] != 0) || (param_1[0xd] != 0)) {
          sfx_QueueRequest(0,0x24);
          iVar7 = (int)(short)uVar8;
          param_1[iVar7 + 0xc] = 0;
          (&g_pad_press_p1)[iVar7 * 4] = 0;
          if (*(uint8_t *)DOA_P((param_1 + 0x28)) == '\0') {
            g_ranking_confirm_flag = 1;
            *(undefined1 *)DOA_P(((int)param_1 + iVar7 + 0x3e)) = 0xff;
            *(undefined1 *)DOA_P(((int)param_1 + iVar7 + 0x24)) = 0x14;
            return;
          }
          return;
        }
        sfx_QueueRequest(0,0x24);
        goto LAB_8007abb4;
      }
    }
    if (param_1[iVar7 + 0xc] == 0) {
      sfx_QueueRequest(0,0x24);
    }
    if (((g_game_mode == '\a') && (param_1[iVar7 + 0xc] == 0)) && (iVar6 = (int)(short)(uVar2 ^ 1), param_1[iVar6 + 0xc] == 0)) {
      g_player0_header[iVar6].hdr.g_player_char_id = g_player0_header[iVar7].hdr.g_player_char_id;
      bVar1 = g_player0_header[iVar6].hdr.g_player_char_id;
      bVar4 = g_player0_header[iVar7].hdr.g_player_costume + 1;
      g_player0_header[iVar6].hdr.g_player_costume = bVar4;
      if ((int)((byte)(&g_costume_count_by_char)[tbl_fighter_slot_map[bVar1]] - 1) < (int)(uint)bVar4) {
        g_player0_header[iVar6].hdr.g_player_costume = 0;
      }
      bVar1 = *(byte *)DOA_P(((uint)g_char_select_layout * 0xe + -0x7ff7ae60 + (uint)g_player0_header[iVar6].hdr.g_player_char_id));
      param_1[iVar6 + 6] = (ushort)bVar1;
      *(byte *)DOA_P(((int)param_1 + (uint)bVar1 + iVar6 * 0xb + 0x28)) = g_player0_header[iVar6].hdr.g_player_costume;
      *(undefined1 *)DOA_P(((int)param_1 + iVar6 + 0x3e)) = 0xff;
      *(undefined1 *)DOA_P(((int)param_1 + iVar6 + 0x24)) = 0xd;
    }
    *(undefined2 *)DOA_P(((int)param_1 + ((int)((uint)uVar2 << 0x10) >> 0xf) + 0x18)) = 1;
  }
}

/* sel_CommitSelection @0x8007ad00 (SLUS, 112 bytes)
 * stores final chosen fighter and costume into the player struct */
void (sel_CommitSelection)(int32_t param_1)
{
  (&g_sel_char_slots)[*(short *)DOA_P((param_1 + 6))] = g_player0_header[*(short *)DOA_P((param_1 + 6))].hdr.g_player_char_id;
  (&g_char_costume_p1)[*(short *)DOA_P((param_1 + 6))] = g_player0_header[*(short *)DOA_P((param_1 + 6))].hdr.g_player_costume;
}

/* decrement_u16_counters_60_frame_by_mode_flags_8007ad70 @0x8007ad70 (SLUS, 572 bytes)
 * 0x3c reload; g_game_mode checks; sets *param_1=0 when <0 */
void (decrement_u16_counters_60_frame_by_mode_flags_8007ad70)(int16_t * param_1)
{
    int16_t sVar1;
  if (((((g_player0_header[0].hdr.g_player_ctrl_type == 1) && ((((g_player0_header[1].hdr.g_player_ctrl_type == 1 && (param_1[0xc] != 0)) && (param_1[0xd] != 0)) || ((g_player0_header[1].hdr.g_player_ctrl_type == 0 && (param_1[0xc] != 0)))))) || ((g_player0_header[0].hdr.g_player_ctrl_type == 0 && ((g_player0_header[1].hdr.g_player_ctrl_type == 1 && (param_1[0xd] != 0)))))) || ((g_battle_active_flag == 0x01 && (param_1[0xc] != 0)))) || ((g_battle_active_flag == 0x02 && (param_1[0xd] != 0)))) {
    if ((g_game_mode != '\a') || ((param_1[0xc] != 0 && (param_1[0xd] != 0)))) {
      param_1[1] = 1;
    }
  }
  else {
    param_1[1] = 0;
    param_1[10] = 1;
    param_1[0xb] = 1;
  }
  if (param_1[1] == 1) {
    sVar1 = param_1[0xb];
    param_1[0xb] = sVar1 + -1;
    if (sVar1 == 1) {
      param_1[0xb] = 0x3c;
      param_1[10] = param_1[10] + -1;
    }
    if (g_game_mode == 0x06) {
      if (((short)param_1[10] < 0) && (*(uint8_t *)DOA_P((param_1 + 0x24)) == 0x01)) {
        *param_1 = 0;
      }
    }
    else if (g_game_mode == '\t') {
      if ((((short)param_1[10] < 0) && (*(uint8_t *)DOA_P(((int)param_1 + 0x49)) == 0x01)) && (*(uint8_t *)DOA_P((param_1 + 0x25)) == 0x01)) {
        *param_1 = 0;
      }
    }
    else if ((short)param_1[10] < 0) {
      *param_1 = 0;
    }
  }
  else {
    if (param_1[9] == 0) {
      param_1[9] = 0x3c;
      param_1[8] = param_1[8] + -1;
    }
    if ((short)param_1[8] < 0) {
      param_1[1] = 1;
    }
  }
}

/* sel_InitPortraitSprites @0x8007afac (SLUS, 460 bytes)
 * sets up portrait sprite packets and texture coordinates for character select */
void (sel_InitPortraitSprites)(int32_t param_1)
{
    int16_t sVar1;
    uint8_t cVar2;
    int32_t iVar3;
    int32_t * puVar4;
    int32_t iVar5;
    int32_t iVar6;
    int32_t * puVar7;
  puVar7 = &tbl_sel_portrait_sprites_a;
  iVar6 = 0;
  if (g_char_select_slot_count != 0) {
    puVar4 = &tbl_sel_portrait_sprites_c;
    do {
      sVar1 = (short)g_sel_portrait_cell_width;
      *puVar7 = 0x1000000;
      *(undefined2 *)DOA_P((puVar4 + -6)) = 0x34;
      *(undefined2 *)DOA_P(((int)puVar4 + -0x16)) = 0x28;
      *(ushort *)DOA_P((puVar4 + -7)) = sVar1 * (short)iVar6 + ((*(ushort *)DOA_P((puVar4 + -6)) >> 1) - 0xec);
      if (*(uint8_t *)DOA_P((param_1 + 0x50)) == '\0') {
        sVar1 = *(short *)DOA_P(((int)puVar4 + -0x16)) + 0x44;
      }
      else {
        sVar1 = *(short *)DOA_P(((int)puVar4 + -0x16)) + 0x54;
      }
      *(short *)DOA_P(((int)puVar4 + -0x1a)) = sVar1;
      iVar5 = iVar6;
      if ((g_cfg_roster_page_a == '\0') && (4 < (short)iVar6)) {
        iVar5 = iVar6 + 1;
      }
      *(byte *)DOA_P(((int)puVar4 + -0x12)) = ((byte)iVar5 & 1) * '4';
      iVar3 = (iVar5 << 0x10) >> 0x10;
      if (iVar3 < 6) {
        cVar2 = (uint8_t)(iVar3 - ((iVar5 << 0x10) >> 0x1f) >> 1);
        *(undefined2 *)DOA_P((puVar4 + -5)) = 0xe;
      }
      else {
        *(undefined2 *)DOA_P((puVar4 + -5)) = 0x1e;
        cVar2 = (uint8_t)((iVar3 + -6) / 2);
      }
      *(uint8_t *)DOA_P(((int)puVar4 + -0x11)) = cVar2 * '(' + -0x80;
      puVar7 = puVar7 + 9;
      iVar6 = iVar6 + 1;
      *(undefined1 *)DOA_P((puVar4 + -3)) = 0x80;
      *(undefined1 *)DOA_P(((int)puVar4 + -0xb)) = 0x80;
      *(undefined1 *)DOA_P(((int)puVar4 + -10)) = 0x80;
      iVar3 = g_sel_portrait_cell_width << 0xc;
      *(undefined2 *)DOA_P(((int)puVar4 + -6)) = 0;
      *puVar4 = 0;
      *(undefined2 *)DOA_P((puVar4 + -4)) = 0x100;
      *(short *)DOA_P(((int)puVar4 + -0xe)) = (short)iVar5 + 0x1e3;
      *(undefined2 *)DOA_P(((int)puVar4 + -2)) = 0x1fff;
      *(ushort *)DOA_P((puVar4 + -2)) = *(ushort *)DOA_P((puVar4 + -6)) >> 1;
      *(short *)DOA_P((puVar4 + -1)) = (short)(iVar3 / 0x34);
      puVar4 = puVar4 + 9;
    } while (iVar6 * 0x10000 >> 0x10 < (int)(uint)g_char_select_slot_count);
  }
}
