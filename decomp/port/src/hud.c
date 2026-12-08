/* hud: readable C for the tested hud functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "hud.h"

/* hud_map_substate_to_message_800ad164 @0x800ad164 (OV00, 752 bytes)
 * switch on g_game_substate sets g_hud_message_state; no queue */
void (hud_map_substate_to_message_800ad164)(void)
{
    uint8_t cVar1;
  if (g_game_substate == 10) {
    cVar1 = '\t';
  }
  else if (g_game_substate < 0xb) {
    if (g_game_substate == 4) {
      g_game_substate = 0;
      g_hud_message_state = 3;
      g_hud_message_timer = 0x2d;
      return;
    }
    if (g_game_substate < 5) {
      if (g_game_substate == 1) {
        g_game_substate = 0;
        g_hud_message_state = 0x10;
        g_hud_message_timer = 0xffff;
        g_hud_banner_slide_state = 0xffff;
        g_hud_banner_slide_timer = 0;
        return;
      }
      if (g_game_substate < 2) {
        g_game_substate = 0;
        return;
      }
      if (g_game_substate == 2) {
        g_game_substate = 0;
        g_hud_message_state = 1;
        g_hud_message_timer = 0xb4;
        return;
      }
      if (g_game_substate == 3) {
        g_game_substate = 0;
        g_hud_message_state = 2;
        g_hud_message_timer = 0x78;
        return;
      }
      g_game_substate = 0;
      return;
    }
    if (g_game_substate == 7) {
      cVar1 = 0x06;
    }
    else if (g_game_substate < 8) {
      if (g_game_substate != 5) {
        if (g_game_substate == 6) {
          g_game_substate = 0;
          g_hud_message_state = 5;
          g_hud_message_timer = 0x78;
          return;
        }
        g_game_substate = 0;
        return;
      }
      cVar1 = 0x04;
    }
    else if (g_game_substate == 8) {
      cVar1 = '\a';
    }
    else {
      cVar1 = '\b';
      if (g_game_substate != 9) {
        g_game_substate = 0;
        return;
      }
    }
  }
  else if (g_game_substate == 0xf) {
    cVar1 = '\r';
  }
  else {
    if (0xf < g_game_substate) {
      if (g_game_substate == 0x12) {
        g_hud_message_state = 0x11;
      }
      else {
        if (g_game_substate < 0x13) {
          if (g_game_substate == 0x10) {
            g_game_substate = 0;
            g_hud_message_state = 6;
            g_hud_event_timer = 10;
            g_hud_message_timer = 0x2d;
            g_hud_message_duration = 0x78;
            return;
          }
          if (g_game_substate == 0x11) {
            g_game_substate = 0;
            g_hud_message_state = 0x11;
            g_hud_message_timer = 0xffff;
            g_hud_banner_slide_state = 0xffff;
            g_hud_banner_slide_timer = 0;
            return;
          }
          g_game_substate = 0;
          return;
        }
        if (g_game_substate != 0x13) {
          if (g_game_substate == 0xff) {
            g_game_substate = 0;
            g_hud_message_state = 0;
            g_hud_event_timer = 0;
            g_hud_message_timer = 0;
            g_hud_message_duration = 0;
            return;
          }
          g_game_substate = 0;
          return;
        }
        g_hud_message_state = 0x10;
      }
      g_game_substate = 0;
      g_hud_message_timer = 0xffff;
      g_hud_banner_slide_state = 0xffff;
      g_hud_banner_slide_timer = 1;
      return;
    }
    if (g_game_substate == 0xc) {
      cVar1 = '\v';
    }
    else {
      cVar1 = '\n';
      if (0xb < g_game_substate) {
        if (g_game_substate == 0xd) {
          if ((uint)g_mode_init_flag_a * 2 - 2 == (uint)g_round_index_x2) {
            cVar1 = 0x0e;
          }
          else if ((uint)g_mode_init_flag_a * 2 - 1 == (uint)g_round_index_x2) {
            cVar1 = 0x0f;
          }
          else {
            cVar1 = g_fight_intro_phase + 0x12;
          }
        }
        else {
          cVar1 = '\f';
          if (g_game_substate != 0xe) {
            g_game_substate = 0;
            return;
          }
        }
      }
    }
  }
  g_hud_message_timer = 0xffff;
  g_hud_message_state = cVar1;
  g_game_substate = 0;
}

/* write_time_digit_bytes_and_push_ptrs_800ad454 @0x800ad454 (OV00, 932 bytes)
 * derives digits from g_play_time_* *10 bytes with 0x48, pushes 8+3 ptrs to g_scratchpad_ptr */
void (write_time_digit_bytes_and_push_ptrs_800ad454)(void)
{
    uint8_t bVar1;
    uint8_t bVar2;
    int32_t * puVar3;
    int16_t sVar4;
    uint32_t uVar5;
    int32_t iVar6;
  bVar2 = g_play_time_minutes;
  bVar1 = g_play_time_hours;
  uVar5 = (uint)g_play_time_seconds;
  (&DAT_80102464)[g_gfx_draw_buffer_idx * 0xa0] = (uint8_t)((((uVar5 * 100) / 0x3c) % 10) * 0x10000 >> 0x10) * '\n';
  (&DAT_80102465)[g_gfx_draw_buffer_idx * 0xa0] = 0x48;
  (&DAT_80102478)[g_gfx_draw_buffer_idx * 0xa0] = (uint8_t)((uint)((int)((ulonglong)(longlong)(int)uVar5 / 6) * 0x10000) >> 0x10) * '\n';
  (&DAT_80102479)[g_gfx_draw_buffer_idx * 0xa0] = 0x48;
  (&DAT_8010248c)[g_gfx_draw_buffer_idx * 0xa0] = (bVar2 % 10) * '\n';
  (&DAT_8010248d)[g_gfx_draw_buffer_idx * 0xa0] = 0x48;
  (&DAT_801024a0)[g_gfx_draw_buffer_idx * 0xa0] = (bVar2 / 10) * '\n';
  (&DAT_801024a1)[g_gfx_draw_buffer_idx * 0xa0] = 0x48;
  (&DAT_801024b4)[g_gfx_draw_buffer_idx * 0xa0] = (bVar1 % 10) * '\n';
  (&DAT_801024b5)[g_gfx_draw_buffer_idx * 0xa0] = 0x48;
  (&DAT_801024c8)[g_gfx_draw_buffer_idx * 0xa0] = (bVar1 / 10) * '\n';
  iVar6 = 0;
  (&DAT_801024c9)[g_gfx_draw_buffer_idx * 0xa0] = 0x48;
  do {
    sVar4 = (short)iVar6;
    iVar6 = iVar6 + 1;
    puVar3 = ((int32_t *)DOA_P(g_scratchpad_ptr__raw)) + 1;
    *((int32_t *)DOA_P(g_scratchpad_ptr__raw)) = DOA_U(&DAT_80102458 + g_gfx_draw_buffer_idx * 0xa0 + sVar4 * 0x14);
    g_scratchpad_ptr__raw = DOA_U(puVar3);
  } while (iVar6 * 0x10000 >> 0x10 < 8);
  iVar6 = 0;
  do {
    sVar4 = (short)iVar6;
    iVar6 = iVar6 + 1;
    puVar3 = ((int32_t *)DOA_P(g_scratchpad_ptr__raw)) + 1;
    *((int32_t *)DOA_P(g_scratchpad_ptr__raw)) = DOA_U(&DAT_801025a0 + g_gfx_draw_buffer_idx * 0x3c + sVar4 * 0x14);
    g_scratchpad_ptr__raw = DOA_U(puVar3);
  } while (iVar6 * 0x10000 >> 0x10 < 3);
}

/* hud_build_timer_digit_sprites_800ad7f8 @0x800ad7f8 (OV00, 588 bytes)
 * digits from g_round_timer and g_round_timer_setting /10 %10 into draw buffer; no score value used */
void (hud_build_timer_digit_sprites_800ad7f8)(void)
{
    int32_t * puVar1;
    uint8_t bVar2;
    uint8_t bVar3;
    uint8_t bVar4;
    int16_t sVar5;
    uint8_t bVar6;
    int32_t iVar7;
  bVar6 = 9;
  if (g_score_digit_cache == 0xff) {
    bVar2 = 9;
    bVar4 = 9;
    bVar3 = 9;
  }
  else {
    bVar2 = g_round_timer / 10;
    bVar6 = g_round_timer % 10;
    bVar3 = g_round_timer_setting / 10;
    bVar4 = g_round_timer_setting % 10;
  }
  (&DAT_800f7d64)[g_gfx_draw_buffer_idx * 0x50] = bVar4 * '\f' + '8';
  (&DAT_800f7d65)[g_gfx_draw_buffer_idx * 0x50] = 0x3c;
  (&DAT_800f7d78)[g_gfx_draw_buffer_idx * 0x50] = bVar3 * '\f' + '8';
  (&DAT_800f7d79)[g_gfx_draw_buffer_idx * 0x50] = 0x3c;
  (&DAT_800f7d8c)[g_gfx_draw_buffer_idx * 0x50] = bVar6 * '\x18';
  (&DAT_800f7d8d)[g_gfx_draw_buffer_idx * 0x50] = 0;
  iVar7 = 0;
  (&DAT_800f7da0)[g_gfx_draw_buffer_idx * 0x50] = bVar2 * '\x18';
  (&DAT_800f7da1)[g_gfx_draw_buffer_idx * 0x50] = 0;
  do {
    sVar5 = (short)iVar7;
    iVar7 = iVar7 + 1;
    puVar1 = ((int32_t *)DOA_P(g_scratchpad_ptr__raw)) + 1;
    *((int32_t *)DOA_P(g_scratchpad_ptr__raw)) = DOA_U(&DAT_800f7d58 + g_gfx_draw_buffer_idx * 0x50 + sVar5 * 0x14);
    g_scratchpad_ptr__raw = DOA_U(puVar1);
  } while (iVar7 * 0x10000 >> 0x10 < 4);
}

/* loop_2_players_update_counter_and_push_ptrs_to_scratchpa_800ada44 @0x800ada44 (OV00, 872 bytes)
 * loop uVar8<2; compares g_p1_03_round_wins, writes ptr list via _g_scratchpad_ptr */
void (loop_2_players_update_counter_and_push_ptrs_to_scratchpa_800ada44)(void)
{
    int32_t * piVar1;
    uint8_t uVar2;
    int16_t sVar3;
    int32_t iVar4;
    int32_t iVar5;
    int16_t * psVar6;
    uint32_t uVar7;
  uVar7 = 0;
  do {
    sVar3 = (short)uVar7;
    iVar5 = (int)sVar3;
    if (g_p1_00_is_human[iVar5].hdr.g_player_round_wins != (&DAT_800fd9de)[iVar5]) {
      (&DAT_800f7d30)[iVar5] = 0x3c;
      (&DAT_800fd9de)[iVar5] = g_p1_00_is_human[iVar5].hdr.g_player_round_wins;
    }
    if ((&DAT_800f7d30)[iVar5] != 0) {
      if (((&DAT_800f7d30)[iVar5] & 7) < 4) {
        iVar4 = (g_p1_00_is_human[iVar5].hdr.g_player_round_wins - 1) * 0x14 + iVar5 * 100 + g_gfx_draw_buffer_idx * 200;
        uVar2 = 0xb0;
      }
      else {
        iVar4 = (g_p1_00_is_human[iVar5].hdr.g_player_round_wins - 1) * 0x14 + iVar5 * 100 + g_gfx_draw_buffer_idx * 200;
        uVar2 = 0xc0;
      }
      (&DAT_800fda8c)[iVar4] = uVar2;
      (&DAT_800fda8d) [(g_p1_00_is_human[iVar5].hdr.g_player_round_wins - 1) * 0x14 + iVar5 * 100 + g_gfx_draw_buffer_idx * 200] = 0x3c;
      (&DAT_800f7d30)[sVar3] = (&DAT_800f7d30)[sVar3] + -1;
    }
    if (g_game_mode == '\t') {
      psVar6 = (short *)DOA_P(((int)&g_p1_selection_cursor + ((int)((uVar7 ^ 1) << 0x10) >> 0xf)));
      iVar5 = 0;
      if (0 < *psVar6) {
        iVar4 = 0;
        do {
          iVar5 = iVar5 + 1;
          piVar1 = ((int32_t *)DOA_P(g_scratchpad_ptr__raw)) + 1;
          *((int32_t *)DOA_P(g_scratchpad_ptr__raw)) = g_gfx_draw_buffer_idx * 200 + sVar3 * 100 + -0x7ff02580 + (iVar4 >> 0x10) * 0x14;
          g_scratchpad_ptr__raw = DOA_U(piVar1);
          iVar4 = iVar5 * 0x10000;
        } while (iVar5 * 0x10000 >> 0x10 < (int)*psVar6);
      }
    }
    else {
      iVar5 = 0;
      if (g_mode_init_flag_a != 0) {
        iVar4 = 0;
        do {
          iVar5 = iVar5 + 1;
          piVar1 = ((int32_t *)DOA_P(g_scratchpad_ptr__raw)) + 1;
          *((int32_t *)DOA_P(g_scratchpad_ptr__raw)) = g_gfx_draw_buffer_idx * 200 + sVar3 * 100 + -0x7ff02580 + (iVar4 >> 0x10) * 0x14;
          g_scratchpad_ptr__raw = DOA_U(piVar1);
          iVar4 = iVar5 * 0x10000;
        } while (iVar5 * 0x10000 >> 0x10 < (int)(uint)g_mode_init_flag_a);
      }
    }
    uVar7 = uVar7 + 1;
  } while ((int)(uVar7 * 0x10000) >> 0x10 < 2);
}

/* push_two_ptrs_to_scratchpad_800addac @0x800addac (OV00, 116 bytes)
 * loop 2 iterations storing computed ptr into _g_scratchpad_ptr stride 0x14 */
void (push_two_ptrs_to_scratchpad_800addac)(void)
{
    int32_t * puVar1;
    int16_t sVar2;
    int32_t iVar3;
  iVar3 = 0;
  do {
    sVar2 = (short)iVar3;
    iVar3 = iVar3 + 1;
    puVar1 = ((int32_t *)DOA_P(g_scratchpad_ptr__raw)) + 1;
    *((int32_t *)DOA_P(g_scratchpad_ptr__raw)) = DOA_U(&DAT_800f78d8 + g_gfx_draw_buffer_idx * 0x28 + sVar2 * 0x14);
    g_scratchpad_ptr__raw = DOA_U(puVar1);
  } while (iVar3 * 0x10000 >> 0x10 < 2);
}

/* hud_UpdateLifeGaugeWidths @0x800ade20 (OV00, 680 bytes)
 * scales life values to gauge widths per player and queues gauge prims */
void (hud_UpdateLifeGaugeWidths)(void)
{
    int32_t * puVar1;
    int16_t sVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    int32_t iVar5;
    uint32_t uVar6;
    int32_t iVar7;
    int32_t iVar8;
    int16_t sVar9;
    int32_t iVar10;
    int16_t sVar11;
    uint32_t uVar12;
  iVar10 = 0;
  iVar5 = 0;
  do {
    iVar7 = g_gfx_draw_buffer_idx;
    iVar5 = iVar5 >> 0x10;
    uVar6 = (uint)*(ushort *)DOA_P((&g_life_max_p1 + iVar5 * 2));
    uVar3 = (uint)(ushort)g_p1_00_is_human[iVar5].st.g_fighter_hp * 0xd0;
    uVar12 = doa_divu(uVar3, uVar6);
    sVar11 = (short)uVar12;
    if ((uVar6 == 0xffffffff) && (uVar3 == 0x80000000)) {
      trap(0x1800);
    }
    if ((&g_life_gauge_p1_active)[iVar5] == '\x01') {
      uVar4 = (uint)*(ushort *)DOA_P(((int)&g_p1_00_is_human[iVar5].st.g_fighter_hp_delay + 2)) * 0xd0;
      uVar3 = doa_divu(uVar4, uVar6);
      if ((uVar6 == 0xffffffff) && (uVar4 == 0x80000000)) {
        trap(0x1800);
      }
    }
    else {
      uVar3 = 0;
    }
    sVar9 = (short)uVar3;
    sVar2 = (short)iVar10;
    if (((short)g_p1_00_is_human[sVar2].st.g_fighter_hp != 0) && ((uVar12 & 0xffff) == 0)) {
      sVar11 = 1;
      if (0 < (int)(uVar3 << 0x10)) {
        sVar9 = sVar9 + -1;
        sVar11 = 1;
      }
    }
    iVar8 = (int)sVar2;
    iVar5 = g_gfx_draw_buffer_idx * 0x60;
    (&DAT_800f3ecc)[g_gfx_draw_buffer_idx * 0x30 + iVar8 * 0x18] = sVar11;
    (&DAT_800f3edc)[iVar7 * 0x30 + iVar8 * 0x18] = sVar9;
    (&DAT_800f3eec)[iVar7 * 0x30 + iVar8 * 0x18] = (0xd0 - sVar9) - sVar11;
    if (iVar8 == 0) {
      *(short *)DOA_P((&DAT_800f3ec8 + iVar5)) = -0x28 - sVar11;
      *(short *)DOA_P((&DAT_800f3ed8 + iVar5)) = -0x28 - (sVar11 + sVar9);
    }
    else if (iVar8 == 1) {
      *(short *)DOA_P((&DAT_800f3f08 + iVar5)) = sVar11 + 0x28;
      *(short *)DOA_P((&DAT_800f3f18 + iVar5)) = sVar11 + sVar9 + 0x28;
    }
    iVar5 = 0;
    do {
      iVar7 = iVar5 << 0x10;
      iVar5 = iVar5 + 1;
      puVar1 = ((int32_t *)DOA_P(g_scratchpad_ptr__raw)) + 1;
      *((int32_t *)DOA_P(g_scratchpad_ptr__raw)) = DOA_U(&DAT_800f3ec0 + (iVar7 >> 0xc) + g_gfx_draw_buffer_idx * 0x60 + sVar2 * 0x30);
      g_scratchpad_ptr__raw = DOA_U(puVar1);
    } while (iVar5 * 0x10000 >> 0x10 < 3);
    iVar10 = iVar10 + 1;
    iVar5 = iVar10 * 0x10000;
  } while (iVar10 * 0x10000 >> 0x10 < 2);
}

/* zero_global_and_two_byte_arrays_conditional_800ae0c8 @0x800ae0c8 (OV00, 112 bytes)
 * zeroes _g_hud_banner_slide_state, 2 iter zero bytes, second array skipped if g_game_mode==9 and
 * g_kumite_mode_flag set */
void (zero_global_and_two_byte_arrays_conditional_800ae0c8)(void)
{
    uint32_t uVar1;
    uint8_t bVar2;
  g_hud_banner_slide_state = 0;
  bVar2 = 0;
  uVar1 = 0;
  do {
    (&DAT_800f7d30)[uVar1] = 0;
    if ((g_game_mode != '\t') || (g_kumite_mode_flag == '\0')) {
      (&DAT_800fd9de)[uVar1] = 0;
    }
    bVar2 = bVar2 + 1;
    uVar1 = (uint)bVar2;
  } while (bVar2 < 2);
}

/* init_prim_buffers_set_const_fields_loops_800ae138 @0x800ae138 (OV00, 3096 bytes)
 * nested loops write 0x80 and consts via func_0x80018384/0x800180c8 */
void (init_prim_buffers_set_const_fields_loops_800ae138)(void)
{
    int16_t sVar1;
    int32_t iVar2;
    uint32_t uVar3;
    int32_t uVar4;
    int32_t iVar5;
    int32_t iVar6;
    int32_t iVar7;
    int32_t iVar8;
    uint8_t * puVar9;
    int16_t sVar10;
    int32_t iVar11;
    int32_t iVar12;
  iVar12 = 0;
  do {
    iVar2 = (short)iVar12 * 0x14;
    *(undefined4 *)DOA_P((&buf_gpu_ot_link_a + iVar2)) = 2;
    *(int *)DOA_P((&buf_gpu_ot_link_ptr + iVar2)) = (short)iVar12 * 0x10 + -0x7ff71ef8;
    gs_InitOtHeader(0,0,&buf_gpu_ot_link_a + iVar2);
    iVar12 = iVar12 + 1;
  } while (iVar12 * 0x10000 >> 0x10 < 2);
  iVar12 = 0;
  do {
    uVar3 = GetTPage(0,0,0x3c0,0);
    iVar2 = (short)iVar12 * 0x24;
    SetDrawMode(&DAT_801037f8 + iVar2,0,0,uVar3 & 0xffff,0);
    uVar3 = GetTPage(0,0,0x2c0,0x100);
    SetDrawMode(&DAT_80103804 + iVar2,0,0,uVar3 & 0xffff,0);
    uVar3 = GetTPage(0,0,0x3c0,0x100);
    SetDrawMode(&DAT_80103810 + iVar2,0,0,uVar3 & 0xffff,0);
    iVar12 = iVar12 + 1;
  } while (iVar12 * 0x10000 >> 0x10 < 2);
  iVar12 = 0;
  do {
    sVar1 = (short)iVar12;
    iVar2 = 0;
    do {
      iVar11 = 0;
      do {
        iVar8 = (short)iVar2 * 100;
        iVar6 = (short)iVar11 * 0x14;
        set_len4_code_0x64_80018384(sVar1 * 200 + iVar8 + -0x7ff02580 + iVar6);
        iVar6 = iVar6 + iVar8 + sVar1 * 200;
        (&DAT_800fda84)[iVar6] = 0x80;
        (&DAT_800fda85)[iVar6] = 0x80;
        (&DAT_800fda86)[iVar6] = 0x80;
        uVar4 = pack_clut_word_y_shl6_or_x_shr4_800180c8(0x10,0x1e6);
        iVar11 = iVar11 + 1;
        *(short *)DOA_P((&DAT_800fda8e + iVar6)) = (short)uVar4;
        *(undefined2 *)DOA_P((&DAT_800fda90 + iVar6)) = 0x10;
        *(undefined2 *)DOA_P((&DAT_800fda92 + iVar6)) = 10;
        *(undefined2 *)DOA_P((&DAT_800fda8a + iVar6)) = 0xff5a;
        iVar6 = iVar2 + 1;
      } while (iVar11 * 0x10000 >> 0x10 < 5);
      iVar11 = 0;
      iVar2 = iVar6;
    } while (iVar6 * 0x10000 >> 0x10 < 2);
    iVar2 = 0;
    do {
      iVar11 = iVar11 + 1;
      sVar10 = (short)((uint)iVar2 >> 0x10);
      (&DAT_800fda88)[sVar1 * 100 + (iVar2 >> 0x10) * 10] = sVar10 * -0x12 + -0x38;
      (&DAT_800fdaec)[sVar1 * 100 + (iVar2 >> 0x10) * 10] = sVar10 * 0x12 + 0x28;
      iVar2 = iVar11 * 0x10000;
    } while (iVar11 * 0x10000 >> 0x10 < 5);
    iVar6 = 0;
    iVar11 = (int)sVar1;
    iVar2 = 0;
    do {
      iVar2 = iVar2 >> 0x10;
      set_len4_code_0x64_80018384(&DAT_800f7d58 + iVar11 * 0x50 + iVar2 * 0x14);
      iVar8 = iVar2 * 0x14 + iVar11 * 0x50;
      (&DAT_800f7d5c)[iVar8] = 0x80;
      (&DAT_800f7d5d)[iVar8] = 0x80;
      (&DAT_800f7d5e)[iVar8] = 0x80;
      (&DAT_800f7d64)[iVar8] = 0;
      (&DAT_800f7d65)[iVar8] = 0;
      uVar4 = pack_clut_word_y_shl6_or_x_shr4_800180c8(0x10,0x1e4);
      iVar6 = iVar6 + 1;
      (&DAT_800f7d66)[iVar11 * 0x28 + iVar2 * 10] = (short)uVar4;
      (&DAT_800f7d68)[iVar11 * 0x28 + iVar2 * 10] = 0x18;
      (&DAT_800f7d6a)[iVar11 * 0x28 + iVar2 * 10] = 0x18;
      iVar2 = iVar6 * 0x10000;
    } while (iVar6 * 0x10000 >> 0x10 < 4);
    uVar4 = pack_clut_word_y_shl6_or_x_shr4_800180c8(0x10,0x1e4);
    iVar11 = (int)sVar1;
    (&DAT_800f7d66)[iVar11 * 0x28] = (short)uVar4;
    uVar4 = pack_clut_word_y_shl6_or_x_shr4_800180c8(0x10,0x1e4);
    iVar6 = 0;
    (&DAT_800f7d7a)[iVar11 * 0x28] = (short)uVar4;
    (&DAT_800f7d68)[iVar11 * 0x28] = 0xc;
    (&DAT_800f7d6a)[iVar11 * 0x28] = 0xc;
    (&DAT_800f7d7c)[iVar11 * 0x28] = 0xc;
    (&DAT_800f7d7e)[iVar11 * 0x28] = 0xc;
    (&DAT_800f7d74)[iVar11 * 0x28] = 0xc;
    (&DAT_800f7d88)[iVar11 * 0x28] = 0xfff4;
    (&DAT_800f7d9c)[iVar11 * 0x28] = 0xffdc;
    (&DAT_800f7d62)[iVar11 * 0x28] = 0xff54;
    (&DAT_800f7d76)[iVar11 * 0x28] = 0xff54;
    (&DAT_800f7d60)[iVar11 * 0x28] = 0x18;
    (&DAT_800f7d8a)[iVar11 * 0x28] = 0xff48;
    (&DAT_800f7d9e)[iVar11 * 0x28] = 0xff48;
    iVar2 = 0;
    do {
      iVar2 = iVar2 >> 0x10;
      set_len4_code_0x64_80018384(&DAT_800f78d8 + iVar11 * 0x28 + iVar2 * 0x14);
      iVar8 = iVar2 * 0x14 + iVar11 * 0x28;
      (&DAT_800f78dc)[iVar8] = 0x80;
      (&DAT_800f78dd)[iVar8] = 0x80;
      (&DAT_800f78de)[iVar8] = 0x80;
      uVar4 = pack_clut_word_y_shl6_or_x_shr4_800180c8(0x10,0x1e4);
      iVar6 = iVar6 + 1;
      (&DAT_800f78e6)[iVar11 * 0x14 + iVar2 * 10] = (short)uVar4;
      (&DAT_800f78ea)[iVar11 * 0x14 + iVar2 * 10] = 0xc;
      (&DAT_800f78e2)[iVar11 * 0x14 + iVar2 * 10] = 0xff5c;
      iVar2 = iVar6 * 0x10000;
    } while (iVar6 * 0x10000 >> 0x10 < 2);
    sVar10 = 0x6a;
    iVar2 = 0;
    iVar11 = (int)sVar1;
    do {
      iVar8 = (int)(short)iVar2;
      set_len4_code_0x64_80018384(&DAT_80102458 + iVar11 * 0xa0 + iVar8 * 0x14);
      iVar6 = iVar8 * 0x14 + iVar11 * 0xa0;
      (&DAT_8010245c)[iVar6] = 0x80;
      (&DAT_8010245d)[iVar6] = 0x80;
      (&DAT_8010245e)[iVar6] = 0x80;
      uVar4 = pack_clut_word_y_shl6_or_x_shr4_800180c8(0x10,0x1e4);
      (&DAT_80102466)[iVar11 * 0x50 + iVar8 * 10] = (short)uVar4;
      (&DAT_80102468)[iVar11 * 0x50 + iVar8 * 10] = 10;
      (&DAT_80102462)[iVar11 * 0x50 + iVar8 * 10] = 0xff44;
      (&DAT_8010246a)[iVar11 * 0x50 + iVar8 * 10] = 8;
      (&DAT_80102460)[iVar11 * 0x50 + iVar8 * 10] = sVar10;
      (&DAT_80102464)[iVar6] = 0;
      (&DAT_80102465)[iVar6] = 0;
      if ((iVar8 == 1) || (iVar8 == 3)) {
        sVar10 = sVar10 + -8;
      }
      iVar2 = iVar2 + 1;
      sVar10 = sVar10 + -10;
    } while (iVar2 * 0x10000 >> 0x10 < 6);
    iVar6 = 6;
    iVar11 = (int)sVar1;
    iVar2 = 0x60000;
    do {
      iVar2 = iVar2 >> 0x10;
      set_len4_code_0x64_80018384(&DAT_80102458 + iVar11 * 0xa0 + iVar2 * 0x14);
      iVar8 = iVar2 * 0x14 + iVar11 * 0xa0;
      (&DAT_8010245c)[iVar8] = 0x80;
      (&DAT_8010245d)[iVar8] = 0x80;
      (&DAT_8010245e)[iVar8] = 0x80;
      uVar4 = pack_clut_word_y_shl6_or_x_shr4_800180c8(0x10,0x1e4);
      iVar6 = iVar6 + 1;
      (&DAT_80102468)[iVar11 * 0x50 + iVar2 * 10] = 8;
      (&DAT_80102466)[iVar11 * 0x50 + iVar2 * 10] = (short)uVar4;
      (&DAT_8010246a)[iVar11 * 0x50 + iVar2 * 10] = 8;
      (&DAT_80102462)[iVar11 * 0x50 + iVar2 * 10] = 0xff44;
      iVar2 = iVar6 * 0x10000;
    } while (iVar6 * 0x10000 >> 0x10 < 8);
    sVar10 = 0x74;
    iVar11 = 0;
    iVar2 = (int)sVar1;
    iVar6 = iVar2 * 0xa0;
    (&DAT_801024d8)[iVar2 * 0x50] = 0x3c;
    (&DAT_801024dc)[iVar6] = 0xc0;
    (&DAT_801024ec)[iVar2 * 0x50] = 0x58;
    (&DAT_801024dd)[iVar6] = 0x48;
    (&DAT_801024f0)[iVar6] = 200;
    (&DAT_801024f1)[iVar6] = 0x48;
    do {
      iVar6 = (int)(short)iVar11;
      set_len4_code_0x64_80018384(&DAT_801025a0 + iVar2 * 0x3c + iVar6 * 0x14);
      iVar8 = iVar6 * 0x14 + iVar2 * 0x3c;
      (&DAT_801025a4)[iVar8] = 0x80;
      (&DAT_801025a5)[iVar8] = 0x80;
      (&DAT_801025a6)[iVar8] = 0x80;
      uVar4 = pack_clut_word_y_shl6_or_x_shr4_800180c8(0x10,0x1e4);
      (&DAT_801025a8)[iVar2 * 0x1e + iVar6 * 10] = sVar10;
      iVar11 = iVar11 + 1;
      (&DAT_801025ae)[iVar2 * 0x1e + iVar6 * 10] = (short)uVar4;
      (&DAT_801025b0)[iVar2 * 0x1e + iVar6 * 10] = 10;
      (&DAT_801025b2)[iVar2 * 0x1e + iVar6 * 10] = 8;
      (&DAT_801025aa)[iVar2 * 0x1e + iVar6 * 10] = 0xff44;
      sVar10 = sVar10 + 10;
    } while (iVar11 * 0x10000 >> 0x10 < 3);
    iVar2 = 0;
    iVar11 = (int)sVar1;
    iVar8 = iVar11 * 0x60;
    (&DAT_801025b0)[iVar11 * 0x1e] = 8;
    (&DAT_801025ac)[iVar11 * 0x3c] = 0xd0;
    (&DAT_801025ad)[iVar11 * 0x3c] = 0x48;
    iVar6 = 0;
    do {
      iVar6 = iVar6 >> 0x10;
      iVar7 = iVar6 * 0x30;
      puVar9 = &DAT_800f3ec0 + iVar8 + iVar7;
      store_3_at_byte3_and_0x60_at_byte7_800183d4(puVar9);
      iVar5 = iVar7 + iVar8;
      (&DAT_800f3ec4)[iVar5] = 0x90;
      (&DAT_800f3ecc)[iVar11 * 0x30 + iVar6 * 0x18] = 0xd0;
      (&DAT_800f3ec5)[iVar5] = 0xe8;
      (&DAT_800f3ec6)[iVar5] = 0;
      (&DAT_800f3ece)[iVar11 * 0x30 + iVar6 * 0x18] = 8;
      (&DAT_800f3eca)[iVar11 * 0x30 + iVar6 * 0x18] = 0xff50;
      store_3_at_byte3_and_0x60_at_byte7_800183d4(puVar9 + 0x10);
      iVar5 = iVar7 + 0x10 + iVar8;
      (&DAT_800f3ecc)[iVar11 * 0x30 + iVar6 * 0x18 + 8] = 0xd0;
      (&DAT_800f3ec4)[iVar5] = 0xd8;
      (&DAT_800f3ec5)[iVar5] = 0;
      (&DAT_800f3ec6)[iVar5] = 0;
      (&DAT_800f3ece)[iVar11 * 0x30 + iVar6 * 0x18 + 8] = 8;
      (&DAT_800f3eca)[iVar11 * 0x30 + iVar6 * 0x18 + 8] = 0xff50;
      store_3_at_byte3_and_0x60_at_byte7_800183d4(puVar9 + 0x20);
      iVar5 = iVar7 + 0x20 + iVar8;
      (&DAT_800f3ec5)[iVar5] = 10;
      (&DAT_800f3ecc)[iVar11 * 0x30 + iVar6 * 0x18 + 0x10] = 0xd0;
      (&DAT_800f3ec4)[iVar5] = 0;
      (&DAT_800f3ec6)[iVar5] = 0x1e;
      (&DAT_800f3ece)[iVar11 * 0x30 + iVar6 * 0x18 + 0x10] = 8;
      (&DAT_800f3eca)[iVar11 * 0x30 + iVar6 * 0x18 + 0x10] = 0xff50;
      if (iVar6 == 0) {
        (&DAT_800f3ee8)[iVar11 * 0x30] = 0xff08;
      }
      else {
        (&DAT_800f3ef8)[iVar11 * 0x30] = 0x28;
      }
      iVar2 = iVar2 + 1;
      iVar6 = iVar2 * 0x10000;
    } while (iVar2 * 0x10000 >> 0x10 < 2);
    iVar2 = (iVar12 << 0x10) >> 0xc;
    store_3_at_byte3_and_0x60_at_byte7_800183d4(&DAT_80102220 + iVar2);
    *(undefined2 *)DOA_P(((int)&DAT_8010222c + iVar2)) = 0xd0;
    (&DAT_80102224)[iVar2] = 0xd8;
    (&DAT_80102225)[iVar2] = 0;
    (&DAT_80102226)[iVar2] = 0;
    *(undefined2 *)DOA_P(((int)&DAT_8010222e + iVar2)) = 8;
    *(undefined2 *)DOA_P(((int)&DAT_80102228 + iVar2)) = 0xff9e;
    *(undefined2 *)DOA_P(((int)&DAT_8010222a + iVar2)) = 0xff52;
    store_3_at_byte3_and_0x60_at_byte7_800183d4(&DAT_80103998 + iVar2);
    iVar12 = iVar12 + 1;
    (&DAT_8010399c)[iVar2] = 0x90;
    *(undefined2 *)DOA_P(((int)&DAT_801039a4 + iVar2)) = 0xd0;
    (&DAT_8010399d)[iVar2] = 0xe8;
    (&DAT_8010399e)[iVar2] = 0;
    *(undefined2 *)DOA_P(((int)&DAT_801039a6 + iVar2)) = 8;
    *(undefined2 *)DOA_P(((int)&DAT_801039a0 + iVar2)) = 0xff9e;
    *(undefined2 *)DOA_P(((int)&DAT_801039a2 + iVar2)) = 0xff42;
    iVar2 = 0;
  } while (iVar12 * 0x10000 >> 0x10 < 2);
  iVar12 = 0;
  do {
    iVar2 = iVar2 + 1;
    iVar12 = (iVar12 >> 0x10) * 0x24;
    (&DAT_800f7aac)[iVar12] = 0x80;
    (&DAT_800f7aad)[iVar12] = 0x80;
    (&DAT_800f7aae)[iVar12] = 0x80;
    iVar12 = iVar2 * 0x10000;
  } while (iVar2 * 0x10000 >> 0x10 < 0x12);
}

/* hud_InitFighterNames @0x800aed50 (OV00, 788 bytes)
 * copies name table, sets name sprites by fighter id and timer digits */
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(int32_t *)DOA_P(_esp + (-56)))
#pragma push_macro("local_34")
#undef local_34
#define local_34 (*(int32_t (*)[5])DOA_P(_esp + (-52)))
#pragma push_macro("local_20")
#undef local_20
#define local_20 (*(uint8_t (*)[24])DOA_P(_esp + (-32)))
void (hud_InitFighterNames)(void)
{
    const uint32_t _esp = g_doa_sp + 72;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t uVar1;
    uint8_t uVar2;
    uint8_t bVar3;
    char cVar4;
    int32_t * puVar5;
    int32_t * puVar6;
    int32_t iVar7;
    int32_t uVar8;
    uint32_t uVar9;
    int32_t uVar10;
    int32_t iVar11;
    int32_t uVar12;
    uint32_t uVar13;
    int32_t * puVar14;
    int32_t * puVar15;
    int32_t iVar16;
  puVar5 = &tbl_fighter_name_strings;
  puVar6 = &local_38;
  do {
    puVar15 = puVar6;
    puVar14 = puVar5;
    uVar8 = puVar14[1];
    uVar10 = puVar14[2];
    uVar12 = puVar14[3];
    *puVar15 = *puVar14;
    puVar15[1] = uVar8;
    puVar15[2] = uVar10;
    puVar15[3] = uVar12;
    puVar5 = puVar14 + 4;
    puVar6 = puVar15 + 4;
  } while (puVar14 + 4 != &tbl_fighter_name_strings_end);
  uVar8 = puVar14[5];
  uVar1 = *(undefined1 *)DOA_P((puVar14 + 6));
  uVar2 = *(undefined1 *)DOA_P(((int)puVar14 + 0x19));
  puVar15[4] = tbl_fighter_name_strings_end;
  puVar15[5] = uVar8;
  *(undefined1 *)DOA_P((puVar15 + 6)) = uVar1;
  *(undefined1 *)DOA_P(((int)puVar15 + 0x19)) = uVar2;
  iVar16 = 0;
  iVar7 = 0;
  do {
    iVar7 = iVar7 >> 0x10;
    iVar11 = iVar7 * 0x28;
    (&DAT_800f78e4)[iVar11] = *(undefined1 *)DOA_P(((int)local_34 + (uint)g_p1_00_is_human[0].hdr.g_player_char_id * 3 + -4));
    (&DAT_800f78e5)[iVar11] = *(undefined1 *)DOA_P(((int)local_34 + (uint)g_p1_00_is_human[0].hdr.g_player_char_id * 3 + -3));
    bVar3 = *(byte *)DOA_P(((int)local_34 + (uint)g_p1_00_is_human[0].hdr.g_player_char_id * 3 + -2));
    (&DAT_800f78e8)[iVar7 * 0x14] = (ushort)bVar3;
    (&DAT_800f78e0)[iVar7 * 0x14] = (short)((int)(0x60 - (uint)bVar3) / 2) + -0xf8;
    (&DAT_800f78f8)[iVar11] = *(undefined1 *)DOA_P(((int)local_34 + (uint)g_p1_00_is_human[1].hdr.g_player_char_id * 3 + -4));
    (&DAT_800f78f9)[iVar11] = *(undefined1 *)DOA_P(((int)local_34 + (uint)g_p1_00_is_human[1].hdr.g_player_char_id * 3 + -3));
    bVar3 = *(byte *)DOA_P(((int)local_34 + (uint)g_p1_00_is_human[1].hdr.g_player_char_id * 3 + -2));
    (&DAT_800f78fc)[iVar7 * 0x14] = (ushort)bVar3;
    uVar13 = (uint)g_win_streak;
    (&DAT_800f78f4)[iVar7 * 0x14] = (short)((int)(0x60 - (uint)bVar3) / 2) + 0x98;
    uVar9 = uVar13 + 1;
    if (0x62 < uVar13) {
      uVar9 = 99;
    }
    iVar16 = iVar16 + 1;
    iVar7 = iVar7 * 0x3c;
    (&DAT_801025c1)[iVar7] = 0x48;
    (&DAT_801025d5)[iVar7] = 0x48;
    cVar4 = (char)(uVar9 / 10);
    (&DAT_801025d4)[iVar7] = ((char)uVar9 + cVar4 * -10) * '\n';
    (&DAT_801025c0)[iVar7] = (cVar4 + (char)((uVar9 / 10) / 10) * -10) * '\n';
    iVar7 = iVar16 * 0x10000;
  } while (iVar16 * 0x10000 >> 0x10 < 2);
  hud_SetRoundWinMarkers();
}
#undef local_38
#pragma pop_macro("local_38")
#undef local_34
#pragma pop_macro("local_34")
#undef local_20
#pragma pop_macro("local_20")

/* hud_SetRoundWinMarkers @0x800af064 (OV00, 424 bytes)
 * sets round win marker sprite colors from per-player win counts */
void (hud_SetRoundWinMarkers)(void)
{
    int32_t iVar1;
    int32_t iVar2;
    int16_t sVar3;
    int32_t iVar4;
    int32_t iVar5;
    int32_t iVar6;
  iVar6 = 0;
  do {
    iVar5 = 0;
    do {
      iVar1 = (int)(short)iVar5;
      iVar4 = 0;
      if (g_p1_00_is_human[iVar1].hdr.g_player_round_wins != 0) {
        iVar2 = 0;
        do {
          iVar4 = iVar4 + 1;
          iVar2 = iVar1 * 100 + (iVar2 >> 0x10) * 0x14 + (short)iVar6 * 200;
          (&DAT_800fda8c)[iVar2] = 0xb0;
          (&DAT_800fda8d)[iVar2] = 0x3c;
          iVar2 = iVar4 * 0x10000;
        } while (iVar4 * 0x10000 >> 0x10 < (int)(uint)g_p1_00_is_human[iVar1].hdr.g_player_round_wins);
      }
      if ((short)iVar4 < 5) {
        do {
          sVar3 = (short)iVar4;
          iVar4 = iVar4 + 1;
          iVar1 = sVar3 * 0x14 + (short)iVar5 * 100 + (short)iVar6 * 200;
          (&DAT_800fda8c)[iVar1] = 0xc0;
          (&DAT_800fda8d)[iVar1] = 0x3c;
        } while (iVar4 * 0x10000 >> 0x10 < 5);
      }
      iVar5 = iVar5 + 1;
      iVar1 = iVar6 + 1;
    } while (iVar5 * 0x10000 >> 0x10 < 2);
    iVar6 = iVar1;
  } while (iVar1 * 0x10000 >> 0x10 < 2);
}

/* hud_UpdateMessageBanner @0x800af20c (OV00, 448 bytes)
 * loads layout on trigger, runs banner slide, draws message sprites */
void (hud_UpdateMessageBanner)(void)
{
    uint32_t uVar1;
    uint8_t cVar2;
    int32_t iVar3;
    int32_t iVar4;
  if (g_hud_message_state == 0) {
    if (g_hud_message_timer != 0) goto LAB_800af2a8;
    if (g_hud_event_timer != 0) {
      fill_36byte_entries_from_table_by_index_800af3cc((uint)g_hud_event_timer);
      g_hud_message_timer = g_hud_message_duration;
      g_hud_event_timer = 0;
      g_hud_message_duration = 0;
    }
  }
  else {
    fill_36byte_entries_from_table_by_index_800af3cc((uint)g_hud_message_state);
    g_hud_message_state = 0;
  }
  if (g_hud_message_timer == 0) {
    return;
  }
LAB_800af2a8:
  if (g_fight_setup_mode == 0x02) {
    uVar1 = g_continue_countdown / 7;
    g_hud_banner_param = 0x90;
    cVar2 = (uint8_t)(uVar1 + (g_continue_countdown - uVar1 >> 1) >> 2);
    g_hud_banner_x = (g_continue_countdown + cVar2 * -7) * '$';
    g_hud_banner_y = cVar2 * 0x18 + 'x';
  }
  iVar4 = 0;
  add_signed_const_to_18_entries_stride_0x24_by_state_800af600();
  iVar3 = 0;
  do {
    gs_SortSprite(&DAT_800f7a98 + (iVar3 >> 0x10) * 9, &buf_gpu_ot_link_a + g_gfx_draw_buffer_idx * 0x14,0);
    iVar4 = iVar4 + 1;
    iVar3 = iVar4 * 0x10000;
  } while (iVar4 * 0x10000 >> 0x10 < 0x12);
  g_hud_message_timer = g_hud_message_timer + -1;
}

/* fill_36byte_entries_from_table_by_index_800af3cc @0x800af3cc (OV00, 564 bytes)
 * table ptr by param_1&0xffff; stride 0x24 entries; pads to 0x12 for 2 passes */
void (fill_36byte_entries_from_table_by_index_800af3cc)(uint32_t param_1)
{
    uint8_t bVar1;
    uint8_t bVar2;
    uint8_t bVar3;
    uint8_t bVar4;
    uint8_t bVar5;
    uint8_t bVar6;
    int32_t iVar7;
    int16_t sVar8;
    uint8_t * pbVar9;
    uint8_t * pbVar10;
    int32_t iVar11;
    uint8_t * pbVar12;
    int32_t iVar13;
  pbVar12 = ((uint8_t *)DOA_P(*(uint32_t *)DOA_P(((param_1 & 0xffff) * 4 + -0x7ffef044))));
  bVar1 = *pbVar12;
  bVar2 = pbVar12[2];
  bVar3 = pbVar12[3];
  bVar4 = pbVar12[1];
  iVar13 = 0;
  bVar6 = bVar4 >> 4;
  do {
    iVar11 = 0;
    if (pbVar12[4] != 0) {
      pbVar9 = pbVar12 + 8;
      pbVar10 = pbVar12 + 4;
      do {
        iVar7 = (int)(short)iVar11;
        (&DAT_800f7a98)[iVar7 * 9] = 0;
        (&DAT_800f7aa4)[iVar7 * 0x12] = (ushort)bVar1;
        (&DAT_800f7aa6)[iVar7 * 0x24] = pbVar9[-3];
        bVar5 = pbVar9[-2];
        (&DAT_800f7aa8)[iVar7 * 0x12] = 0;
        (&DAT_800f7aaa)[iVar7 * 0x12] = (bVar4 & 0xf) + 0x1e1;
        (&DAT_800f7aa7)[iVar7 * 0x24] = bVar5;
        bVar5 = *pbVar10;
        (&DAT_800f7aa2)[iVar7 * 0x12] = (ushort)bVar3;
        (&DAT_800f7aa0)[iVar7 * 0x12] = (ushort)bVar5;
        sVar8 = *(short *)DOA_P(pbVar9);
        (&DAT_800f7a9e)[iVar7 * 0x12] = (ushort)bVar2 * 2 + -0xf0;
        (&DAT_800f7a9c)[iVar7 * 0x12] = sVar8 + -0x100;
        if (bVar6 == 1) {
          (&DAT_800f7ab4)[iVar7 * 0x12] = 0xc00;
          (&DAT_800f7ab6)[iVar7 * 0x12] = 0xc00;
        }
        else if (bVar6 < 2) {
          if (bVar6 == 0) {
            (&DAT_800f7ab4)[iVar7 * 0x12] = 0x1000;
            (&DAT_800f7ab6)[iVar7 * 0x12] = 0x1000;
          }
        }
        else if (bVar6 == 2) {
          (&DAT_800f7ab4)[iVar7 * 0x12] = 0x800;
          (&DAT_800f7ab6)[iVar7 * 0x12] = 0x800;
        }
        pbVar9 = pbVar9 + 6;
        pbVar10 = pbVar10 + 6;
        iVar11 = iVar11 + 1;
      } while (*pbVar10 != 0);
    }
    if ((short)iVar11 < 0x12) {
      do {
        sVar8 = (short)iVar11;
        iVar11 = iVar11 + 1;
        (&DAT_800f7aa0)[sVar8 * 0x12] = 0;
        (&DAT_800f7aa2)[sVar8 * 0x12] = 0;
      } while (iVar11 * 0x10000 >> 0x10 < 0x12);
    }
    iVar13 = iVar13 + 1;
  } while (iVar13 * 0x10000 >> 0x10 < 2);
}

/* add_signed_const_to_18_entries_stride_0x24_by_state_800af600 @0x800af600 (OV00, 300 bytes)
 * _g_hud_banner_slide_state; adds +-0x21c or +-0x1e to short stride 0x24 x0x12 */
#pragma push_macro("g_hud_banner_slide_state")
#undef g_hud_banner_slide_state
#define g_hud_banner_slide_state DOA_G(int16_t, 0x800ff8a0u)
#pragma push_macro("g_hud_banner_slide_timer")
#undef g_hud_banner_slide_timer
#define g_hud_banner_slide_timer DOA_G(int16_t, 0x800ff8a2u)
void (add_signed_const_to_18_entries_stride_0x24_by_state_800af600)(void)
{
    const uint32_t _esp = g_doa_sp + 16;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
    int32_t iVar2;
    int16_t sVar3;
  if ((int16_t)g_hud_banner_slide_state == -1) {
    g_hud_banner_slide_state = 1;
    g_hud_banner_slide_frames = 0x12;
    sVar3 = 0x21c;
    if (g_hud_banner_slide_timer == 0) {
      sVar3 = -0x21c;
    }
    iVar2 = 0;
    iVar1 = 0;
    do {
      iVar2 = iVar2 + 1;
      (&DAT_800f7a9c)[(iVar1 >> 0x10) * 0x12] = (&DAT_800f7a9c)[(iVar1 >> 0x10) * 0x12] + sVar3;
      iVar1 = iVar2 * 0x10000;
    } while (iVar2 * 0x10000 >> 0x10 < 0x12);
  }
  if (g_hud_banner_slide_state == 1) {
    sVar3 = -0x1e;
    if (g_hud_banner_slide_timer == 0) {
      sVar3 = 0x1e;
    }
    if (0 < g_hud_banner_slide_frames) {
      iVar2 = 0;
      iVar1 = 0;
      do {
        iVar2 = iVar2 + 1;
        (&DAT_800f7a9c)[(iVar1 >> 0x10) * 0x12] = (&DAT_800f7a9c)[(iVar1 >> 0x10) * 0x12] + sVar3;
        iVar1 = iVar2 * 0x10000;
      } while (iVar2 * 0x10000 >> 0x10 < 0x12);
      g_hud_banner_slide_frames = g_hud_banner_slide_frames + -1;
    }
  }
}
#undef g_hud_banner_slide_state
#pragma pop_macro("g_hud_banner_slide_state")
#undef g_hud_banner_slide_timer
#pragma pop_macro("g_hud_banner_slide_timer")

/* hud_queue_life_gauge_prims_800af72c @0x800af72c (OV00, 404 bytes)
 * clamps counter up to life_max, scales by 180/200, writes two prim entries; no trail decay */
void (hud_queue_life_gauge_prims_800af72c)(void)
{
    uint16_t uVar1;
    int32_t iVar2;
    uint32_t uVar3;
    int32_t * puVar4;
    int32_t iVar5;
  puVar4 = (int32_t *)DOA_P(g_scratchpad_ptr);
  uVar1 = *(ushort *)DOA_P( ((int)&g_p1_00_is_human[g_p1_00_is_human[0].hdr.g_player_ctrl_type == 1].st. g_fighter_hp_delay + 2));
  if ((int)(short)_g_dbgpad_frame_counter < (int)(uint)uVar1) {
    _g_dbgpad_frame_counter = uVar1;
  }
  iVar2 = ((short)_g_dbgpad_frame_counter * 0xb4) / 200;
  uVar3 = ((uint)*(ushort *)DOA_P( ((int)&g_p1_00_is_human[g_p1_00_is_human[0].hdr.g_player_ctrl_type == 1].st. g_fighter_hp_delay + 2)) * 0xb4) / 200;
  g_scratchpad_ptr = g_scratchpad_ptr + (1) * (int)sizeof(int32_t);
  iVar5 = g_gfx_draw_buffer_idx * 0x10;
  (&DAT_8010222c)[g_gfx_draw_buffer_idx * 8] = (short)uVar3 + (short)(uVar3 / 200) * -200;
  *puVar4 = DOA_U(&DAT_80102220 + iVar5);
  puVar4 = (int32_t *)DOA_P(g_scratchpad_ptr);
  iVar5 = g_gfx_draw_buffer_idx * 0x10;
  g_scratchpad_ptr = g_scratchpad_ptr + (1) * (int)sizeof(int32_t);
  (&DAT_801039a4)[g_gfx_draw_buffer_idx * 8] = (short)iVar2 + (short)(iVar2 / 200) * -200;
  *puVar4 = DOA_U(&DAT_80103998 + iVar5);
}

/* loop2_step_byte_script_emit_two_prims_800af8c0 @0x800af8c0 (OV00, 812 bytes)
 * loop 2, script pointer byte reads, 0xff sentinel, two func_0x800184bc and func_0x800181b8 call pairs */
#pragma push_macro("local_20")
#undef local_20
#define local_20 (*(int16_t *)DOA_P(_esp + (-32)))
#pragma push_macro("local_1e")
#undef local_1e
#define local_1e (*(int16_t *)DOA_P(_esp + (-30)))
#pragma push_macro("local_1c")
#undef local_1c
#define local_1c (*(uint16_t *)DOA_P(_esp + (-28)))
#pragma push_macro("local_1a")
#undef local_1a
#define local_1a (*(uint16_t *)DOA_P(_esp + (-26)))
void (loop2_step_byte_script_emit_two_prims_800af8c0)(void)
{
    const uint32_t _esp = g_doa_sp + 48;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t bVar1;
    uint8_t bVar2;
    int32_t * puVar3;
    int32_t * piVar4;
    int32_t uVar5;
    int32_t uVar6;
    uint32_t uVar7;
    int32_t iVar8;
    uint8_t * pbVar9;
    uint8_t bVar10;
  bVar10 = 0;
  uVar7 = 0;
  do {
    pbVar9 = &DAT_80102688 + uVar7 * 0xc;
    if (*pbVar9 != 0xff) {
      puVar3 = (undefined4 *)DOA_P( loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)uVar7,0x18));
      uVar6 = *puVar3;
      piVar4 = puVar3 + 1;
      if (0x7f < *pbVar9) {
        *pbVar9 = *pbVar9 + 0x80;
        piVar4 = puVar3 + 2;
      }
      uVar5 = *(undefined4 *)DOA_P( ((uint)*pbVar9 * 4 + *(int *)DOA_P(((uint)g_p1_00_is_human[uVar7].hdr.g_player_costume * 4 + *piVar4))));
      (&DAT_80102690)[uVar7 * 3] = uVar6;
      (&DAT_8010268a)[uVar7 * 6] = 0;
      *pbVar9 = 0xff;
      (&DAT_8010268c)[uVar7 * 3] = uVar5;
    }
    if ((&DAT_8010268a)[uVar7 * 6] == 0) {
      pbVar9 = (byte *)DOA_P((&DAT_8010268c)[uVar7 * 3]);
      if (*pbVar9 == 0) {
        pbVar9 = ((uint8_t *)DOA_P(*(uint32_t *)DOA_P((pbVar9 + (4 - ((uint)pbVar9 & 3))))));
      }
      (&DAT_8010268a)[uVar7 * 6] = (ushort)*pbVar9;
      bVar1 = pbVar9[1];
      bVar2 = pbVar9[2];
      (&DAT_8010268c)[uVar7 * 3] = DOA_U(pbVar9 + 3);
      if (bVar1 != 0xff) {
        pbVar9 = (byte *)DOA_P(((&DAT_80102690)[uVar7 * 3] + (uint)bVar1 * 6));
        iVar8 = (uint)bVar10 * 0x30 + -0x7ff032a0;
        local_1c = (ushort)pbVar9[2];
        local_1a = (ushort)pbVar9[3];
        local_20 = pbVar9[4] + 0x340;
        local_1e = CONCAT11(bVar10,pbVar9[5]);
        gpu_BuildImageBlockCmd (g_gfx_draw_buffer_idx * 0x60 + iVar8,&local_20,*pbVar9 + 0x2c0, (uint)CONCAT11(bVar10,pbVar9[1]));
        AddPrim((&buf_gpu_draw_prims)[g_gfx_draw_buffer_idx * 5], g_gfx_draw_buffer_idx * 0x60 + iVar8);
      }
      if (bVar2 != 0xff) {
        pbVar9 = (byte *)DOA_P(((&DAT_80102690)[uVar7 * 3] + (uint)bVar2 * 6));
        iVar8 = (uint)bVar10 * 0x30 + -0x7ff032a0;
        local_1c = (ushort)pbVar9[2];
        local_1a = (ushort)pbVar9[3];
        local_20 = pbVar9[4] + 0x340;
        local_1e = CONCAT11(bVar10,pbVar9[5]);
        gpu_BuildImageBlockCmd (g_gfx_draw_buffer_idx * 0x60 + iVar8 + 0x18,&local_20,*pbVar9 + 0x2c0, (uint)CONCAT11(bVar10,pbVar9[1]));
        AddPrim((&buf_gpu_draw_prims)[g_gfx_draw_buffer_idx * 5], g_gfx_draw_buffer_idx * 0x60 + iVar8 + 0x18);
      }
    }
    if ((&DAT_8010268a)[uVar7 * 6] != 0xff) {
      (&DAT_8010268a)[uVar7 * 6] = (&DAT_8010268a)[uVar7 * 6] + -1;
    }
    bVar10 = bVar10 + 1;
    uVar7 = (uint)bVar10;
  } while (bVar10 < 2);
}
#undef local_20
#pragma pop_macro("local_20")
#undef local_1e
#pragma pop_macro("local_1e")
#undef local_1c
#pragma pop_macro("local_1c")
#undef local_1a
#pragma pop_macro("local_1a")

/* loop_2_call_fx_setspriteanimidbiased_zero_800afbec @0x800afbec (OV00, 68 bytes)
 * do-while bVar1<2 calls fx_SetSpriteAnimIdBiased(i,0) */
void (loop_2_call_fx_setspriteanimidbiased_zero_800afbec)(void)
{
    uint32_t uVar1;
    uint8_t bVar2;
  bVar2 = 0;
  uVar1 = 0;
  do {
    store_arg1_minus_0x80_byte_indexed_arg0_x0xc_800afc54(uVar1,0);
    bVar2 = bVar2 + 1;
    uVar1 = (uint)bVar2;
  } while (bVar2 < 2);
}

/* store_byte_arg1_at_index_arg0_stride_0xc_800afc30 @0x800afc30 (OV00, 36 bytes)
 * byte store at (p1&0xff)*0xc+const */
void (store_byte_arg1_at_index_arg0_stride_0xc_800afc30)(uint32_t param_1, uint8_t param_2)
{
  (&DAT_80102688)[(param_1 & 0xff) * 0xc] = param_2;
}

/* store_arg1_minus_0x80_byte_indexed_arg0_x0xc_800afc54 @0x800afc54 (OV00, 40 bytes) */
void (store_arg1_minus_0x80_byte_indexed_arg0_x0xc_800afc54)(uint32_t param_1, uint8_t param_2)
{
  (&DAT_80102688)[(param_1 & 0xff) * 0xc] = param_2 + -0x80;
}
