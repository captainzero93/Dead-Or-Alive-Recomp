/* charsel: readable C for the tested charsel functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "charsel.h"

/* charsel_init_load_assets_80094b78 @0x80094b78 (OV01, 468 bytes)
 * clears screen colours, sel_UpdateActiveSides, cd_FadeAndReadFile(8,..), gs_SetGraphParams, ranking_InitState,
 * cd_PlayTrack */
void (charsel_init_load_assets_80094b78)(int32_t param_1)
{
  *(undefined1 *)DOA_P((param_1 + 0x50)) = 0;
  g_screen_clear_enable = 0;
  g_clear_color_b0 = 0;
  g_clear_color_g0 = 0;
  g_clear_color_r0 = 0;
  g_clear_color_b1 = 0;
  g_clear_color_g1 = 0;
  g_clear_color_r1 = 0;
  sel_UpdateActiveSides(param_1);
  g_font_page_flag = *(short *)DOA_P((param_1 + 8)) != 0;
  if ((bool)g_font_page_flag) {
    DAT_800968c0 = 0x5d800;
    g_prev_char_team_a = 0xff;
  }
  else {
    DAT_800968c0 = 0;
    g_prev_char_p1 = 0xff;
  }
  cd_FadeAndReadFile(8,DAT_800968c0 + -0x7fec0000);
  if (g_game_mode == '\t') {
    clamp_index_21_random_then_call_funcs_toggle_g_memcard_m_80096530((uint)g_opt_menu_cursor_cfg);
    g_prev_char_p1 = 0xff;
    g_prev_char_team_a = 0xff;
    g_player0_header[0].hdr.g_player_round_wins = 0;
    g_player0_header[1].hdr.g_player_round_wins = 0;
  }
  store_byte_call_snd_set_reverb_volume_800704f8(0x10);
  cd_PlayTrack(0xf,0);
  gs_SetGraphParams(0x200,0x1e0,5,0,0);
  store_four_args_to_gs_buf_origin_globals_zero_if_flag_8001d29c(0,0,0,0);
  gs_SetCenterOffset();
  gs_FlipDisplayBuffer();
  thread_Sleep(1);
  ranking_InitState(param_1);
  charsel_copy_two_cursor_positions_80094d4c(param_1);
  charsel_init_portrait_sprites_80094d88();
  sel_InitPortraitSprites(param_1);
  init_two_player_char_slots_from_globals_800799d0(param_1);
  if (g_battle_active_flag == '\x01') {
    *(undefined2 *)DOA_P((param_1 + 6)) = 1;
  }
  else {
    if (g_battle_active_flag != '\x02') {
      return;
    }
    *(undefined2 *)DOA_P((param_1 + 6)) = 0;
  }
  charsel_on_char_or_costume_change_80095784(param_1);
}

/* charsel_copy_two_cursor_positions_80094d4c @0x80094d4c (OV01, 60 bytes)
 * copies 2 short pairs from 0x80096624 to param+0x1c/+0x20 */
void (charsel_copy_two_cursor_positions_80094d4c)(int32_t param_1)
{
    int16_t * puVar1;
    int16_t * puVar2;
    int32_t iVar3;
  puVar1 = &DAT_80096624;
  iVar3 = 0;
  do {
    puVar2 = puVar1 + 1;
    iVar3 = iVar3 + 1;
    *(undefined2 *)DOA_P((param_1 + 0x1c)) = *puVar1;
    puVar1 = puVar1 + 2;
    *(undefined2 *)DOA_P((param_1 + 0x20)) = *puVar2;
    param_1 = param_1 + 2;
  } while (iVar3 < 2);
}

/* charsel_init_portrait_sprites_80094d88 @0x80094d88 (OV01, 452 bytes)
 * uploads TIMs 0x2b-0x2d, fills tbl_sel_portrait_sprites_a/c entries (x 0x100/0xeb, y 0x130) */
void (charsel_init_portrait_sprites_80094d88)(void)
{
    uint8_t cVar1;
    int32_t * puVar2;
    int32_t * puVar3;
    int16_t sVar4;
    int32_t iVar5;
  upload_tim_by_index_font_page_80095ae4(0x2b);
  upload_tim_by_index_font_page_80095ae4(0x2c);
  upload_tim_by_index_font_page_80095ae4(0x2d);
  sVar4 = 0;
  puVar3 = &tbl_sel_portrait_sprites_a + (uint)g_char_select_slot_count * 9;
  puVar2 = &tbl_sel_portrait_sprites_c + (uint)g_char_select_slot_count * 9;
  do {
    *puVar3 = 0;
    *(undefined2 *)DOA_P((puVar2 + -6)) = 0x100;
    if (sVar4 == 1) {
      *(undefined2 *)DOA_P((puVar2 + -6)) = 0xeb;
    }
    *(undefined2 *)DOA_P((puVar2 + -4)) = 0x130;
    *(undefined2 *)DOA_P(((int)puVar2 + -0xe)) = 0x1ee;
    *(undefined1 *)DOA_P(((int)puVar2 + -0x11)) = 0xa8;
    *(undefined1 *)DOA_P(((int)puVar2 + -0x12)) = 0;
    cVar1 = g_font_page_flag;
    *(short *)DOA_P((puVar2 + -7)) = sVar4 * 0x100 + -0xf6;
    *(undefined2 *)DOA_P(((int)puVar2 + -0x1a)) = 0xff30;
    *(undefined2 *)DOA_P(((int)puVar2 + -0x16)) = 0xc;
    *(short *)DOA_P((puVar2 + -5)) = sVar4 + 0xb;
    if (cVar1 == 0x01) {
      *(short *)DOA_P((puVar2 + -5)) = sVar4 + 0x1b;
    }
    *(undefined2 *)DOA_P((puVar2 + -1)) = 0x1000;
    *(undefined1 *)DOA_P((puVar2 + -3)) = 0x80;
    *(undefined1 *)DOA_P(((int)puVar2 + -0xb)) = 0x80;
    *(undefined1 *)DOA_P(((int)puVar2 + -10)) = 0x80;
    *(undefined2 *)DOA_P((puVar2 + -2)) = 0;
    *(undefined2 *)DOA_P(((int)puVar2 + -6)) = 0;
    *(undefined2 *)DOA_P(((int)puVar2 + -2)) = 0x1fff;
    *puVar2 = 0;
    puVar2 = puVar2 + 9;
    sVar4 = sVar4 + 1;
    puVar3 = puVar3 + 9;
  } while (sVar4 < 2);
  puVar3 = &DAT_800968c8;
  iVar5 = 0;
  puVar2 = &DAT_800968e8;
  do {
    *puVar3 = 0x40000000;
    *(undefined1 *)DOA_P(((int)puVar2 + -0x12)) = 0;
    *(undefined1 *)DOA_P(((int)puVar2 + -0x11)) = 0;
    cVar1 = g_font_page_flag;
    *(undefined2 *)DOA_P(((int)puVar2 + -0x16)) = 0x18;
    *(undefined2 *)DOA_P((puVar2 + -4)) = 0x140;
    *(undefined2 *)DOA_P(((int)puVar2 + -0xe)) = 0x1ee;
    *(undefined2 *)DOA_P(((int)puVar2 + -0x1a)) = 0x44;
    *(undefined2 *)DOA_P((puVar2 + -5)) = 0xe;
    if (cVar1 == 0x01) {
      *(undefined2 *)DOA_P((puVar2 + -5)) = 0x1e;
    }
    *(undefined1 *)DOA_P((puVar2 + -3)) = 0x80;
    *(undefined1 *)DOA_P(((int)puVar2 + -0xb)) = 0x80;
    *(undefined1 *)DOA_P(((int)puVar2 + -10)) = 0x80;
    *(undefined2 *)DOA_P((puVar2 + -2)) = 0;
    *(undefined2 *)DOA_P(((int)puVar2 + -6)) = 0;
    *(undefined2 *)DOA_P((puVar2 + -1)) = 0x1000;
    *(undefined2 *)DOA_P(((int)puVar2 + -2)) = 0x1000;
    *puVar2 = 0;
    puVar2 = puVar2 + 9;
    iVar5 = iVar5 + 1;
    puVar3 = puVar3 + 9;
  } while (iVar5 * 0x10000 >> 0x10 < 2);
}

/* charsel_sort_portrait_sprites_800954d0 @0x800954d0 (OV01, 160 bytes)
 * gs_SortSprite x2 from tbl_sel_portrait_sprites_a to g_ot_table */
void (charsel_sort_portrait_sprites_800954d0)(void)
{
    int32_t * puVar1;
    int32_t iVar2;
  iVar2 = 0;
  puVar1 = &tbl_sel_portrait_sprites_a + (uint)g_char_select_slot_count * 9;
  do {
    gs_SortSprite(puVar1,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 9;
  } while (iVar2 * 0x10000 >> 0x10 < 2);
}

/* charsel_upload_changed_portraits_80095570 @0x80095570 (OV01, 532 bytes)
 * per side flag +0x42: TIM upload at x 0x40/0xa0 via loop_tim_blocks_call_loadimage, DrawSync */
void (charsel_upload_changed_portraits_80095570)(int32_t param_1)
{
    uint8_t bVar1;
    int32_t iVar2;
    uint32_t uVar3;
    int16_t uVar4;
    uint8_t bVar5;
    int16_t uVar6;
  if (g_ranking_confirm_flag == 0x01) {
    g_ranking_confirm_flag = '\0';
  }
  bVar5 = 0;
  if (g_ranking_confirm_flag == '\0') {
    uVar3 = 0;
    do {
      if (*(uint8_t *)DOA_P((param_1 + uVar3 + 0x42)) != '\0') {
        g_mcard_busy = 1;
        if (uVar3 != 0) {
          uVar4 = 0xa0;
          iVar2 = (&DAT_80096664)[uVar3];
        }
        else {
          uVar4 = 0x40;
          iVar2 = DAT_80096664;
        }
        loop_tim_blocks_call_loadimage_with_xy_offsets_80036ae8 (iVar2 + DAT_800968c0,uVar4,(ushort)(g_font_page_flag == 0x01) << 8,0, (ushort)(uVar3 != 0));
        DrawSync(0);
        bVar1 = bVar5 ^ 1;
        if ((g_player0_header[bVar1].hdr.g_player_ctrl_type == 0) && ((*(short *)DOA_P(((uint)bVar5 * 2 + param_1 + 0x18)) != 1 || (g_game_mode != '\a')))) {
          g_mcard_busy = 1;
          if (bVar5 == 0) {
            uVar4 = 0xffc0;
            iVar2 = (&DAT_80096664)[bVar1];
            uVar6 = 0;
          }
          else {
            uVar4 = 0xff40;
            iVar2 = (&DAT_80096664)[bVar1];
            uVar6 = 0xffff;
          }
          loop_tim_blocks_call_loadimage_with_xy_offsets_80036ae8 (iVar2 + DAT_800968c0,uVar4,(ushort)(g_font_page_flag == 0x01) << 8,0,uVar6);
          DrawSync(0);
        }
        g_mcard_busy = 0;
        *(undefined1 *)DOA_P((param_1 + (uint)bVar5 + 0x42)) = 0;
      }
      bVar5 = bVar5 + 1;
      uVar3 = (uint)bVar5;
    } while (bVar5 < 2);
  }
}

/* charsel_on_char_or_costume_change_80095784 @0x80095784 (OV01, 496 bytes)
 * compares g_player_char_id/costume with cached +0x3e, sets reload flag +0x42 and timer 10 */
void (charsel_on_char_or_costume_change_80095784)(int32_t param_1)
{
    uint8_t bVar1;
    uint8_t bVar2;
    uint16_t uVar3;
    int32_t iVar4;
    int32_t iVar5;
    int32_t iVar6;
    int32_t iVar7;
    uint32_t uVar8;
  if (g_ranking_confirm_flag == '\0') {
    uVar3 = *(ushort *)DOA_P((param_1 + 6));
    iVar4 = (int)(short)uVar3;
    iVar5 = param_1 + iVar4;
    bVar1 = g_player0_header[iVar4].hdr.g_player_char_id;
    bVar2 = g_player0_header[iVar4].hdr.g_player_costume;
    uVar8 = (uint)bVar1;
    if (uVar8 != *(byte *)DOA_P((iVar5 + 0x3e))) {
      *(undefined1 *)DOA_P((iVar5 + 0x42)) = 1;
      iVar7 = iVar4 * 2 + param_1;
      *(undefined1 *)DOA_P((iVar5 + 0x24)) = 10;
      iVar5 = DAT_800968c0;
      iVar6 = DAT_800968c0 + -0x7fec0000;
      *(undefined2 *)DOA_P((iVar7 + 0x1c)) = *(undefined2 *)DOA_P((&DAT_80096634 + iVar4 * 4));
      *(undefined2 *)DOA_P((iVar7 + 0x20)) = *(undefined2 *)DOA_P((&DAT_80096636 + iVar4 * 4));
      lzss_decompress_4k_window_80095974 (*(int *)DOA_P(((uint)(byte)(&DAT_80096644)[uVar8] * 4 + iVar6)) + -0x7fec0000 + iVar5, (&DAT_80096664)[iVar4] + iVar5,iVar5 + -0x7fec1000);
      if ((g_player0_header[(short)(uVar3 ^ 1)].hdr.g_player_ctrl_type == 0) && ((*(short *)DOA_P((iVar7 + 0x18)) != 1 || (g_game_mode != '\a')))) {
        lzss_decompress_4k_window_80095974 (*(int *)DOA_P(((uint)(byte)s________________80096654[uVar8] * 4 + DAT_800968c0 + -0x7fec0000)) + -0x7fec0000 + DAT_800968c0, (&DAT_80096664)[(short)(uVar3 ^ 1)] + DAT_800968c0,DAT_800968c0 + -0x7fec1000);
      }
      *(byte *)DOA_P((param_1 + (short)uVar3 + 0x3e)) = bVar1;
      *(byte *)DOA_P((param_1 + (short)uVar3 + 0x40)) = bVar2;
    }
  }
}

/* lzss_decompress_4k_window_80095974 @0x80095974 (OV01, 276 bytes)
 * LZSS: 0xfee-byte window zeroed, start pos 0xfee, flag byte.
 * Charges the guest the instructions the original executes (doa_credit): it is called native-to-native (no credit) and
 * its ~20k+ instructions shift character-select frame timing (tournament CPU costume pick drifted vs the original). */
void (lzss_decompress_4k_window_80095974)(int32_t * param_1, uint8_t * param_2, int32_t param_3)
{
    uint8_t *src = (uint8_t *)DOA_P((param_1 + 1)), *end = (uint8_t *)DOA_P(((int)param_1 + *param_1));
    uint8_t *win = (uint8_t *)DOA_P(param_3);
    uint32_t pos = 0xfee, n = 7 + 4 * 0xfee + 2;   /* prologue, window clear, j */
    memset(win, 0, 0xfee);
    for (;;) {
        uint32_t flags = *src++; n += 4;
        if (end < src) { n += 3; break; }
        flags |= 0xff00; n += 5;
        do {
            if (flags & 1) {
                uint8_t b = *src++; n += 5;
                if (end < src) { n += 2; goto out; }
                *param_2++ = b; win[pos] = b; pos = (pos + 1) & 0xfff; n += 6;
            } else {
                uint32_t lo = *src++; n += 5;
                if (end < src) { n += 2; goto out; }
                uint32_t hi = *src++; n += 5;
                if (end < src) { n += 2; goto out; }
                uint32_t off = lo | (hi & 0xf0) << 4, len = (hi & 0xf) + 2; n += 7;
                for (uint32_t i = 0; i <= len; i++) {
                    uint8_t b = win[(off + i) & 0xfff];
                    *param_2++ = b; win[pos] = b; pos = (pos + 1) & 0xfff; n += 12;
                }
            }
            flags >>= 1; n += 4;
            if (flags & 0x100) n += 2;
        } while (flags & 0x100);
    }
out:
    doa_credit(n);
}

/* upload_tim_by_index_800a0000_80095a88 @0x80095a88 (OV01, 92 bytes)
 * tim_UploadFirst(table at 0x800a0000[idx] & ~3 + 0x800a0000), DrawSync, g_mcard_busy guard */
void (upload_tim_by_index_800a0000_80095a88)(uint32_t param_1)
{
  g_mcard_busy = 1;
  tim_UploadFirst((*(uint *)DOA_P(((param_1 & 0xff) * 4 + -0x7ff60000)) & 0xfffffffc) + 0x800a0000);
  DrawSync(0);
  g_mcard_busy = 0;
}

/* upload_tim_by_index_font_page_80095ae4 @0x80095ae4 (OV01, 152 bytes)
 * TIM index table at 0x80140000+_DAT_800968c0; font page 1 uses loadimage with x 0x100 */
void (upload_tim_by_index_font_page_80095ae4)(uint32_t param_1)
{
    int32_t iVar1;
  g_mcard_busy = 1;
  iVar1 = DAT_800968c0 + -0x7fec0000 + (*(uint *)DOA_P(((param_1 & 0xff) * 4 + DAT_800968c0 + -0x7fec0000)) & 0xfffffffc);
  if (g_font_page_flag == '\x01') {
    loop_tim_blocks_call_loadimage_with_xy_offsets_80036ae8(iVar1,0,0x100,0,0);
  }
  else {
    tim_UploadFirst(iVar1);
  }
  DrawSync(0);
  g_mcard_busy = 0;
}

/* charsel_costume_cursor_setup_80095b7c @0x80095b7c (OV01, 656 bytes)
 * checks ctrl type / mode 7 and g_costume_count_by_char, sets cursor sprite fields 0x80096910.. */
void (charsel_costume_cursor_setup_80095b7c)(int32_t param_1)
{
    uint8_t bVar1;
    uint8_t cVar2;
    int16_t uVar3;
    int32_t iVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    int32_t * puVar7;
    int32_t * puVar8;
    int32_t iVar9;
    uint16_t uVar10;
  uVar10 = 0;
  iVar4 = 0;
  do {
    iVar4 = iVar4 >> 0x10;
    bVar1 = g_player0_header[iVar4].hdr.g_player_ctrl_type;
    if ((bVar1 == 1) || (((bVar1 == 0 && (g_game_mode == '\a')) && (*(short *)DOA_P((((int)((uint)(uVar10 ^ 1) << 0x10) >> 0xf) + param_1 + 0x18)) == 1)))) {
      puVar8 = &DAT_80096b50;
      if (iVar4 == 0) {
        puVar8 = &DAT_80096910;
      }
      bVar1 = (&g_costume_count_by_char) [tbl_fighter_slot_map[g_player0_header[iVar4].hdr.g_player_char_id]];
      iVar9 = 0;
      if (bVar1 != 0) {
        puVar7 = puVar8 + 8;
        do {
          *puVar8 = 0;
          if (iVar4 == 0) {
            uVar3 = 0xff1c;
          }
          else {
            uVar3 = 0xc6;
          }
          *(undefined2 *)DOA_P((puVar7 + -7)) = uVar3;
          cVar2 = g_font_page_flag;
          uVar6 = (uint)(short)iVar9;
          *(short *)DOA_P(((int)puVar7 + -0x1a)) = (short)iVar9 * -0x11 + 0x48;
          *(undefined2 *)DOA_P(((int)puVar7 + -0x16)) = 0x10;
          *(undefined2 *)DOA_P((puVar7 + -6)) = 0x20;
          *(undefined2 *)DOA_P((puVar7 + -5)) = 0xd;
          if (cVar2 == 0x01) {
            *(undefined2 *)DOA_P((puVar7 + -5)) = 0x1d;
          }
          uVar5 = uVar6;
          if ((int)uVar6 < 0) {
            uVar5 = uVar6 + 7;
          }
          *(uint8_t *)DOA_P(((int)puVar7 + -0x12)) = (uint8_t)((int)((uVar6 + ((int)uVar5 >> 3) * -8) * 0x10000) >> 0xb);
          *(uint8_t *)DOA_P(((int)puVar7 + -0x11)) = (uint8_t)((int)uVar5 >> 3) * 0x10 + -0x58;
          *(ushort *)DOA_P(((int)puVar7 + -0xe)) = uVar10 + 0x1e0;
          *(undefined2 *)DOA_P((puVar7 + -4)) = 0x20;
          if (g_player0_header[iVar4].hdr.g_player_costume == uVar6) {
            *(ushort *)DOA_P(((int)puVar7 + -0xe)) = uVar10 + 0x1e2;
          }
          *(undefined1 *)DOA_P((puVar7 + -3)) = 0x80;
          *(undefined1 *)DOA_P(((int)puVar7 + -0xb)) = 0x80;
          *(undefined1 *)DOA_P(((int)puVar7 + -10)) = 0x80;
          *(undefined2 *)DOA_P((puVar7 + -2)) = 0;
          *(undefined2 *)DOA_P(((int)puVar7 + -6)) = 0;
          *(undefined2 *)DOA_P((puVar7 + -1)) = 0x1000;
          *(undefined2 *)DOA_P(((int)puVar7 + -2)) = 0x1000;
          *puVar7 = 0;
          puVar7 = puVar7 + 9;
          gs_SortSprite(puVar8,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
          iVar9 = iVar9 + 1;
          puVar8 = puVar8 + 9;
        } while (iVar9 * 0x10000 >> 0x10 < (int)(uint)bVar1);
      }
    }
    uVar10 = uVar10 + 1;
    iVar4 = (uint)uVar10 << 0x10;
  } while ((short)uVar10 < 2);
}

/* charsel_draw_mode_banner_sprite_80096414 @0x80096414 (OV01, 284 bytes)
 * fills sprite at 0x8008e0e4 (pos by g_game_mode 9, size 0x140x0x1ee, font page 0x1e), gs_SortSprite to
 * g_ot_table */
void (charsel_draw_mode_banner_sprite_80096414)(int32_t param_1)
{
  _DAT_8008e0e4 = 0x40000000;
  _DAT_8008e0ec = 0xc0;
  _DAT_8008e0ee = 0x54;
  if (g_game_mode == '\t') {
    _DAT_8008e0e8 = 0xc;
    _DAT_8008e0ea = 0xffde;
    if (*(uint8_t *)DOA_P((param_1 + 0x4b)) == 0x01) {
      _DAT_8008e0ea = 0xff4e;
    }
  }
  else {
    _DAT_8008e0e8 = 0xff98;
    _DAT_8008e0ea = 0x14;
  }
  DAT_8008e0f2 = 0;
  DAT_8008e0f3 = 0;
  _DAT_8008e0f4 = 0x140;
  _DAT_8008e0f6 = 0x1ee;
  _DAT_8008e0f0 = 0xe;
  if (g_font_page_flag == 0x01) {
    _DAT_8008e0f0 = 0x1e;
  }
  DAT_8008e0f8 = 0x80;
  DAT_8008e0f9 = 0x80;
  DAT_8008e0fa = 0x80;
  _DAT_8008e100 = 0x1000;
  _DAT_8008e102 = 0x1000;
  _DAT_8008e0fc = 0;
  _DAT_8008e0fe = 0;
  _DAT_8008e104 = 0;
  gs_SortSprite(&DAT_8008e0e4,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
}

/* clamp_index_21_random_then_call_funcs_toggle_g_memcard_m_80096530 @0x80096530 (OV01, 240 bytes)
 * index>0x15 uses rand%0x16, g_memcard_menu_entered set 1 then 0, calls func_0x8004c8e4 80036ae8 80018ae8 */
void (clamp_index_21_random_then_call_funcs_toggle_g_memcard_m_80096530)(uint32_t param_1)
{
    int32_t iVar1;
  if (0x15 < (param_1 & 0xff)) {
    iVar1 = biosA0_rand();
    param_1 = iVar1 % 0x16;
  }
  g_mcard_busy = 1;
  cd_FadeAndReadFile(*(undefined2 *)DOA_P((&DAT_800967c0 + (param_1 & 0xff) * 0xc)), &DAT_8012d000 + DAT_800968c0);
  loop_tim_blocks_call_loadimage_with_xy_offsets_80036ae8 (&DAT_8012d000 + DAT_800968c0,0,-(ushort)(g_font_page_flag == '\x01') & 0xff00,0,0);
  DrawSync(0);
  g_mcard_busy = 0;
}
