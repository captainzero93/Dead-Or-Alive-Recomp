/* option: readable C for the tested option functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "option.h"

/* option_ScreenUpdate @0x80077420 (SLUS, 2832 bytes)
 * config screen input handling with seven row cursor */
void (option_ScreenUpdate)(int32_t param_1, int32_t param_2, int32_t param_3, int16_t param_4)
{
    uint16_t uVar1;
    uint16_t uVar2;
    int32_t iVar3;
    int32_t uVar4;
    int32_t iVar5;
    int32_t uVar6;
    int16_t uVar7;
  if ((g_game_mode_type == '\x05') && (g_mode_type_prev != '\x05')) {
    g_option_screen_index = 1;
    g_ai_cmd_state = 0;
    g_ai_ctx_ce49 = 1;
    option_InitSprites();
    g_option_player_index = 2;
    if (g_player0_header[0].hdr.g_player_ctrl_type == 1) {
      g_option_player_index = 1;
    }
    gpu_ClearFrameBuffers();
    cd_FadeAndReadFile(*(undefined2 *)DOA_P( (&tbl_option_screen_update_rows + (uint)tbl_fighter_slot_map [g_player0_header[g_option_player_index + -1].hdr.g_player_char_id] * 2)),0x801f0600);
    g_option_cursor_row = 0;
    g_option_cursor_row_3eae = 0;
    g_option_cursor_col = 0;
    g_option_pause_flag = 0;
    g_option_stage_type = 0;
    g_option_stage_type_new = 0;
    g_player_control_mode = 0;
    g_option_action_row = 0;
    g_option_action_mode_a = 0;
    g_option_action_count = 0;
    g_option_action_mode_b = 0;
    g_option_action_mode_c = 0;
    g_option_menu_page = 0;
    iVar5 = 0;
    if ((&tbl_option_char_action_limit) [g_player0_header[g_option_player_index + -1].hdr.g_player_char_id] != '\0') {
      iVar3 = 0;
      do {
        iVar5 = iVar5 + 1;
        (&tbl_option_action_enabled)[iVar3 >> 0x10] = 0;
        iVar3 = iVar5 * 0x10000;
      } while (iVar5 * 0x10000 >> 0x10 < (int)(uint)(byte)(&tbl_option_char_action_limit) [g_player0_header[g_option_player_index + -1].hdr.g_player_char_id]) ;
    }
    g_main_loop_state = 7;
    g_mode_type_prev = g_game_mode_type;
    return;
  }
  if (g_game_mode_type == '\0') {
    option_DrawSelectorsA();
    uVar7 = (undefined2)param_3;
    DOA_CALL(0x801e9214u);
    if (g_option_menu_page == 1) {
      option_update_action_list_unlock_flags_80078990(param_1,param_2,uVar7);
      g_pad_type_saved_p1_a = buf_pad_raw_p1_status;
      g_pad_type_saved_p2_a = buf_pad_raw_p2_status;
      return;
    }
    g_pad_type_saved_p1_a = buf_pad_raw_p1_status;
    g_pad_type_saved_p2_a = buf_pad_raw_p2_status;
    return;
  }
  if (g_game_mode_type != '\x01') {
    g_pad_type_saved_p1_a = buf_pad_raw_p1_status;
    g_pad_type_saved_p2_a = buf_pad_raw_p2_status;
    return;
  }
  option_DrawSelectorsA();
  DOA_CALL(0x801e9214u);
  if (g_option_menu_page == 1) {
    option_update_action_list_unlock_flags_80078990(param_1,param_2,(short)param_3);
  }
  iVar3 = (int)g_option_player_index;
  iVar5 = iVar3 + -1;
  uVar1 = (&g_pad_press_p1)[iVar5 * 4];
  uVar2 = (&g_pad_held_p1)[iVar5 * 4];
  if (g_option_pause_flag == '\0') {
    if ((uVar1 & 0x800) == 0) {
      if ((&buf_pad_raw_p1_status)[iVar5 * 0x22] == (&tbl_option_pad_type_cmp)[iVar3]) {
        g_pad_type_saved_p1_a = buf_pad_raw_p1_status;
        g_pad_type_saved_p2_a = buf_pad_raw_p2_status;
        return;
      }
      if ((&buf_pad_raw_p1_status)[iVar5 * 0x22] == '\0') {
        g_pad_type_saved_p1_a = buf_pad_raw_p1_status;
        g_pad_type_saved_p2_a = buf_pad_raw_p2_status;
        return;
      }
    }
    uVar4 = 0xff;
    if ((uint32_t)(g_main_loop_state - 7) < (uint32_t)(2)) {
      g_pad_type_saved_p1_a = buf_pad_raw_p1_status;
      g_pad_type_saved_p2_a = buf_pad_raw_p2_status;
      return;
    }
    uVar6 = 0x24;
    sfx_QueueRequest(0xff,0x24);
    option_PauseAndDraw(uVar4,uVar6,param_3,param_4);
    g_pad_type_saved_p1_a = buf_pad_raw_p1_status;
    g_pad_type_saved_p2_a = buf_pad_raw_p2_status;
    return;
  }
  if (g_game_paused == '\0') {
    g_game_paused = '\x01';
  }
  option_DrawHelpBar(iVar5,iVar3,(short)param_3,param_4);
  if (g_option_cursor_col == 1) {
    option_call_801ea1e0_four_rows_80079008();
    uVar7 = (undefined2)param_3;
  }
  else {
    option_DrawMenuRows(iVar5,iVar3,param_3,param_4);
    uVar7 = (undefined2)param_3;
  }
  switch(g_option_cursor_row) {
  case 0:
    if ((uVar1 & 0x8000) != 0) {
      sfx_QueueRequest(0xff,0x23);
      g_option_screen_index = g_option_screen_index - 1;
      if ((int)((uint)g_option_screen_index << 0x18) < 1) {
        g_option_screen_index = 0x12;
      }
      goto switchD_800777cc_default;
    }
    if ((uVar1 & 0x2000) != 0) {
      sfx_QueueRequest(0xff,0x23);
      g_option_screen_index = g_option_screen_index + 1;
      if ('\x12' < (char)g_option_screen_index) {
        g_option_screen_index = 1;
      }
      goto switchD_800777cc_default;
    }
    uVar4 = 0xff;
    if ((uVar1 & 0x800) == 0) goto switchD_800777cc_default;
    uVar6 = 0x24;
    sfx_QueueRequest(0xff,0x24);
    g_ai_ctx_ce49 = 0;
    goto LAB_80077a00;
  case 1:
    if ((uVar1 & 0x8000) != 0) {
      sfx_QueueRequest(0xff,0x23);
      g_ai_cmd_state = g_ai_cmd_state - 1;
      if ((int)((uint)g_ai_cmd_state << 0x18) < 0) {
        g_ai_cmd_state = 8;
      }
      goto switchD_800777cc_default;
    }
    if ((uVar1 & 0x2000) != 0) {
      sfx_QueueRequest(0xff,0x23);
      g_ai_cmd_state = g_ai_cmd_state + 1;
      if ('\b' < (char)g_ai_cmd_state) {
        g_ai_cmd_state = 0;
      }
      goto switchD_800777cc_default;
    }
    uVar4 = 0xff;
    if ((uVar1 & 0x800) == 0) goto switchD_800777cc_default;
    uVar6 = 0x24;
    sfx_QueueRequest(0xff,0x24);
LAB_80077a00:
    g_ai_ctx_d699 = 0;
    g_ai_ctx_d9dc = 0;
    g_ai_ctx_da79 = 0;
    option_resume_threads_redraw_8007877c(uVar4,uVar6,uVar7);
    goto switchD_800777cc_default;
  case 2:
    if (((uVar1 & 0x8000) != 0) || ((uVar1 & 0x2000) != 0)) {
      sfx_QueueRequest(0xff,0x23);
      g_option_stage_type = g_option_stage_type ^ 1;
    }
    uVar4 = 0xff;
    if ((uVar1 & 0x40) != 0) {
      uVar6 = 0x24;
      sfx_QueueRequest(0xff,0x24);
      g_option_stage_type_new = g_option_stage_type ^ 1;
      option_resume_threads_redraw_8007877c(uVar4,uVar6,uVar7);
      goto switchD_800777cc_default;
    }
    break;
  case 3:
    if (((uVar1 & 0x8000) != 0) || ((uVar1 & 0x2000) != 0)) {
      sfx_QueueRequest(0xff,0x23);
      g_option_action_mode_b = 1;
      g_option_menu_page = g_option_menu_page ^ 1;
    }
    uVar4 = 0xff;
    if ((uVar1 & 0x800) == 0) goto switchD_800777cc_default;
    uVar6 = 0x24;
    sfx_QueueRequest(0xff,0x24);
    option_resume_threads_redraw_8007877c(uVar4,uVar6,uVar7);
    goto LAB_80077eb8;
  case 4:
    if (g_option_cursor_col != 1) {
      if (g_option_cursor_col < 2) {
        if (g_option_cursor_col == 0) {
          if ((uVar1 & 0x40) != 0) {
            sfx_QueueRequest(0xff,0x24);
            g_option_cursor_col = 1;
          }
          uVar4 = 0xff;
          if ((uVar1 & 0x800) != 0) {
            uVar6 = 0x24;
            sfx_QueueRequest(0xff,0x24);
            g_option_cursor_col = 2;
            option_resume_threads_redraw_8007877c(uVar4,uVar6,uVar7);
          }
        }
      }
      else if (g_option_cursor_col == 2) {
        g_option_cursor_col = 0;
      }
      goto switchD_800777cc_default;
    }
    g_option_action_mode_b = 1;
    if ((uVar2 & 0x1000) == 0) {
      if ((uVar2 & 0x4000) == 0) {
        g_option_cursor_row_3eae = 0;
      }
      else {
        g_option_cursor_row_3eae = g_option_cursor_row_3eae + 1;
        if (0xc < g_option_cursor_row_3eae) {
          g_option_cursor_row_3eae = 9;
          iVar3 = 0x23;
          sfx_QueueRequest(0xff,0x23);
          g_option_action_row = g_option_action_row + 1;
          if ((int)(uint)(byte)(&tbl_option_char_action_limit) [g_player0_header[g_option_player_index + -1].hdr.g_player_char_id] <= (int)(char)g_option_action_row) {
            g_option_action_row = 0;
          }
        }
      }
    }
    else {
      g_option_cursor_row_3eae = g_option_cursor_row_3eae + 1;
      if (0xc < g_option_cursor_row_3eae) {
        g_option_cursor_row_3eae = 9;
        iVar3 = 0x23;
        sfx_QueueRequest(0xff,0x23);
        g_option_action_row = g_option_action_row - 1;
        if ((int)((uint)g_option_action_row << 0x18) < 0) {
          g_option_action_row = (&tbl_option_char_action_limit) [g_player0_header[g_option_player_index + -1].hdr.g_player_char_id] - 1;
        }
      }
    }
    if ((uVar1 & 0x1000) != 0) {
      sfx_QueueRequest(0xff,0x23);
      g_option_action_row = g_option_action_row - 1;
      if ((int)((uint)g_option_action_row << 0x18) < 0) {
        g_option_action_row = (&tbl_option_char_action_limit) [g_player0_header[g_option_player_index + -1].hdr.g_player_char_id] - 1;
      }
      goto switchD_800777cc_default;
    }
    if ((uVar1 & 0x4000) != 0) {
      sfx_QueueRequest(0xff,0x23);
      g_option_action_row = g_option_action_row + 1;
      if ((int)(uint)(byte)(&tbl_option_char_action_limit) [g_player0_header[g_option_player_index + -1].hdr.g_player_char_id] <= (int)(char)g_option_action_row) {
        g_option_action_row = 0;
      }
      goto switchD_800777cc_default;
    }
    if ((uVar1 & 0x850) == 0) goto switchD_800777cc_default;
    uVar4 = 0xff;
    if ((uVar1 & 0x840) != 0) {
      iVar3 = 0x24;
      sfx_QueueRequest(0xff,0x24);
    }
    if ((uVar1 & 0x800) != 0) {
      g_option_cursor_col = 2;
      g_option_action_mode_b = 1;
      option_resume_threads_redraw_8007877c(uVar4,iVar3,uVar7);
      goto switchD_800777cc_default;
    }
    g_option_cursor_col = 0;
LAB_80077eb8:
    g_option_action_mode_b = 1;
    goto switchD_800777cc_default;
  case 5:
    uVar4 = 0xff;
    if ((uVar1 & 0x40) != 0) {
      uVar6 = 0x24;
      sfx_QueueRequest(0xff,0x24);
      option_resume_threads_redraw_8007877c(uVar4,uVar6,uVar7);
      g_play_time_hours = 0;
      g_play_time_minutes = 0;
      g_play_time_seconds = 0;
      g_fade_color_r = 0xff;
      g_game_paused = '\0';
      g_battle_scene_active = 0;
      call_thread_close_slots_3_4_6_5_7_8_9_0xb_0xc_80073b80();
      thread_Close(0xd);
      thread_Sleep(1);
      ResetGraph(1);
      cd_load_if_not_resident_slot1_8006cb2c();
      thread_Open(&g_fight_thread_entry,3);
      g_match_active = 1;
      goto switchD_800777cc_default;
    }
    break;
  case 6:
    uVar4 = 0xff;
    if ((uVar1 & 0x40) != 0) {
      uVar6 = 0x24;
      sfx_QueueRequest(0xff,0x24);
      option_resume_threads_redraw_8007877c(uVar4,uVar6,uVar7);
      g_game_mode = 10;
    }
    break;
  default:
    goto switchD_800777cc_default;
  }
  uVar4 = 0xff;
  if ((uVar1 & 0x800) != 0) {
    uVar6 = 0x24;
    sfx_QueueRequest(0xff,0x24);
    option_resume_threads_redraw_8007877c(uVar4,uVar6,uVar7);
  }
switchD_800777cc_default:
  if (g_option_cursor_col == 0) {
    uVar4 = 0xff;
    if ((uVar1 & 0x10) != 0) {
      uVar6 = 0x24;
      sfx_QueueRequest(0xff,0x24);
      option_resume_threads_redraw_8007877c(uVar4,uVar6,uVar7);
    }
    option_UpdateRowCursor();
  }
  g_pad_type_saved_p2_a = buf_pad_raw_p2_status;
  g_pad_type_saved_p1_a = buf_pad_raw_p1_status;
}

/* option_UpdateRowCursor @0x80077f30 (SLUS, 492 bytes)
 * up/down repeat wraps rows 0 to 6, plays sound 0x23 */
#pragma push_macro("g_option_cursor_row_3eae")
#undef g_option_cursor_row_3eae
#define g_option_cursor_row_3eae DOA_G(int16_t, 0x80093eaeu)
#pragma push_macro("g_pad_held_p1")
#undef g_pad_held_p1
#define g_pad_held_p1 DOA_G(int16_t, 0x8008e390u)
#pragma push_macro("g_pad_press_p1")
#undef g_pad_press_p1
#define g_pad_press_p1 DOA_G(int16_t, 0x8008e394u)
void (option_UpdateRowCursor)(void)
{
    const uint32_t _esp = g_doa_sp + 24;   /* entry $sp: this function's stack locals live in guest RAM */
    uint16_t uVar1;
  uVar1 = (&g_pad_press_p1)[(g_option_player_index + -1) * 4];
  if (((&g_pad_held_p1)[(g_option_player_index + -1) * 4] & 0x1000) == 0) {
    if (((&g_pad_held_p1)[(g_option_player_index + -1) * 4] & 0x4000) == 0) {
      g_option_cursor_row_3eae = 0;
    }
    else {
      g_option_cursor_row_3eae = g_option_cursor_row_3eae + 1;
      if (0xc < g_option_cursor_row_3eae) {
        g_option_cursor_row_3eae = 9;
        sfx_QueueRequest(0xff,0x23);
        g_option_cursor_row = g_option_cursor_row + 1;
        if (6 < (short)g_option_cursor_row) {
          g_option_cursor_row = 0;
        }
      }
    }
  }
  else {
    g_option_cursor_row_3eae = g_option_cursor_row_3eae + 1;
    if (0xc < g_option_cursor_row_3eae) {
      g_option_cursor_row_3eae = 9;
      sfx_QueueRequest(0xff,0x23);
      g_option_cursor_row = g_option_cursor_row - 1;
      if ((int)((uint)g_option_cursor_row << 0x10) < 0) {
        g_option_cursor_row = 6;
      }
    }
  }
  if ((uVar1 & 0x1000) == 0) {
    if ((uVar1 & 0x4000) != 0) {
      sfx_QueueRequest(0xff,0x23);
      g_option_cursor_row = g_option_cursor_row + 1;
      if (6 < (short)g_option_cursor_row) {
        g_option_cursor_row = 0;
      }
    }
  }
  else {
    sfx_QueueRequest(0xff,0x23);
    g_option_cursor_row = g_option_cursor_row - 1;
    if ((int)((uint)g_option_cursor_row << 0x10) < 0) {
      g_option_cursor_row = 6;
    }
  }
}
#undef g_option_cursor_row_3eae
#pragma pop_macro("g_option_cursor_row_3eae")
#undef g_pad_held_p1
#pragma pop_macro("g_pad_held_p1")
#undef g_pad_press_p1
#pragma pop_macro("g_pad_press_p1")

/* option_DrawSelectorsA @0x8007811c (SLUS, 480 bytes)
 * draws two selectors with sprites */
#pragma push_macro("g_option_screen_index")
#undef g_option_screen_index
#define g_option_screen_index DOA_G(int8_t, 0x800ff700u)
#pragma push_macro("local_20")
#undef local_20
#define local_20 (*(int16_t *)DOA_P(_esp + (-32)))
#pragma push_macro("local_1e")
#undef local_1e
#define local_1e (*(int16_t *)DOA_P(_esp + (-30)))
#pragma push_macro("local_1c")
#undef local_1c
#define local_1c (*(uint8_t * *)DOA_P(_esp + (-28)))
#pragma push_macro("local_18")
#undef local_18
#define local_18 (*(int16_t *)DOA_P(_esp + (-24)))
void (option_DrawSelectorsA)(void)
{
    const uint32_t _esp = g_doa_sp + 48;   /* entry $sp: this function's stack locals live in guest RAM */
    bool bVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t * puVar4;
  iVar3 = (int)g_option_screen_index;
  bVar1 = 10 < iVar3;
  if (bVar1) {
    iVar3 = 0xb;
  }
  iVar3 = (iVar3 << 0x10) >> 0xe;
  buf_option_sel_a_u = (ushort)(byte)(&tbl_option_selector_sprite_u)[iVar3];
  buf_option_sel_a_v = (ushort)(byte)(&tbl_option_selector_sprite_v)[iVar3];
  buf_option_sel_a_attr = (&tbl_option_selector_sprite_attr)[iVar3];
  buf_option_sel_a_ypos = *(char *)DOA_P((iVar3 + -0x7ff7b0cf)) + 'X';
  if (bVar1) {
    local_18 = 0;
    g_option_selector_term = 0;
    local_1c = &s_option_selector_text;
    local_20 = tbl_option_selector_a_x + (ushort)tbl_option_selector_xoff + -0x100;
    local_1e = tbl_option_selector_a_y + -0xf0;
    s_option_selector_text = g_option_screen_index + '%';
    DOA_CALL(0x801ea024u, &local_20);
  }
  iVar3 = (int)(int8_t)g_ai_cmd_state;   /* lbu + sll 24 + sra: signed */
  if ('\n' < g_option_screen_index) {
    iVar3 = 0;
  }
  iVar2 = (iVar3 << 0x10) >> 0xe;
  buf_option_sel_a_b_u = (ushort)(byte)(&tbl_option_selector_b_u)[iVar2];
  buf_option_sel_a_b_v = (ushort)(byte)(&tbl_option_selector_b_v)[iVar2];
  buf_option_sel_a_b_attr = (&tbl_option_selector_b_attr)[iVar2];
  iVar3 = 0;
  buf_option_sel_a_b_ypos = (&tbl_option_selector_b_ypos)[iVar2] + 'X';
  puVar4 = &buf_option_sprites_a;
  do {
    sort_sprite_packet_to_ot_8001bfbc(puVar4,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 9;
  } while (iVar3 * 0x10000 >> 0x10 < 7);
}
#undef g_option_screen_index
#pragma pop_macro("g_option_screen_index")
#undef local_20
#pragma pop_macro("local_20")
#undef local_1e
#pragma pop_macro("local_1e")
#undef local_1c
#pragma pop_macro("local_1c")
#undef local_18
#pragma pop_macro("local_18")

/* option_PauseAndDraw @0x80078710 (SLUS, 108 bytes)
 * pauses tasks, sets g_option_pause_flag, draws rows */
#pragma push_macro("g_option_pause_flag")
#undef g_option_pause_flag
#define g_option_pause_flag DOA_G(uint8_t, 0x8008deb0u)
void (option_PauseAndDraw)(int32_t param_1, int32_t param_2, int32_t param_3, int16_t param_4)
{
    const uint32_t _esp = g_doa_sp + 24;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t uVar1;
  g_game_paused = 1;
  thread_set_state_bit_8000_8004d2d4(4);
  thread_set_state_bit_8000_8004d2d4(5);
  thread_set_state_bit_8000_8004d2d4(6);
  thread_set_state_bit_8000_8004d2d4(7);
  thread_set_state_bit_8000_8004d2d4(0xb);
  uVar1 = 3;
  thread_set_state_bit_8000_8004d2d4(3);
  g_option_pause_flag = 1;
  option_DrawMenuRows(uVar1,param_2,param_3,param_4);
}
#undef g_option_pause_flag
#pragma pop_macro("g_option_pause_flag")

/* option_resume_threads_redraw_8007877c @0x8007877c (SLUS, 220 bytes)
 * calls option_StageTypeChange, draws, thread_ClearSuspended; apply not shown */
#pragma push_macro("g_option_pause_flag")
#undef g_option_pause_flag
#define g_option_pause_flag DOA_G(uint8_t, 0x8008deb0u)
void (option_resume_threads_redraw_8007877c)(int32_t param_1, int32_t param_2, int16_t param_3)
{
    const uint32_t _esp = g_doa_sp + 24;   /* entry $sp: this function's stack locals live in guest RAM */
    uint16_t uVar1;
    int32_t uVar2;
  uVar1 = (&g_pad_press_p1)[(g_option_player_index + -1) * 4];
  option_StageTypeChange();
  uVar2 = 1;
  thread_Sleep(1);
  if ((g_option_cursor_row != 5) || ((uVar1 & 0x40) == 0)) {
    option_DrawSelectorsA();
    DOA_CALL(0x801e9214u);
    if (g_option_menu_page == '\x01') {
      option_update_action_list_unlock_flags_80078990(uVar2,param_2,param_3);
    }
  }
  g_game_paused = 0;
  g_cd_audio_paused = 0;
  thread_ClearSuspended(4);
  thread_ClearSuspended(5);
  thread_ClearSuspended(6);
  thread_ClearSuspended(7);
  thread_ClearSuspended(0xb);
  thread_ClearSuspended(3);
  g_option_pause_flag = 0;
}
#undef g_option_pause_flag
#pragma pop_macro("g_option_pause_flag")

/* option_open_task3_clear_pause_flag_80078858 @0x80078858 (SLUS, 48 bytes)
 * thread_Open(0x800bff2c,3) and g_option_pause_flag=0; exit-to-fight not shown */
#pragma push_macro("g_option_pause_flag")
#undef g_option_pause_flag
#define g_option_pause_flag DOA_G(uint8_t, 0x8008deb0u)
void (option_open_task3_clear_pause_flag_80078858)(void)
{
    const uint32_t _esp = g_doa_sp + 24;   /* entry $sp: this function's stack locals live in guest RAM */
  thread_Open(DOA_FN(fight_MainLoop),3);
  g_option_pause_flag = 0;
}
#undef g_option_pause_flag
#pragma pop_macro("g_option_pause_flag")

/* option_InitSprites @0x800788a8 (SLUS, 232 bytes)
 * initialises nine sprite structs from table at 0x80084f84 */
void (option_InitSprites)(void)
{
    int16_t uVar1;
    int16_t sVar2;
    uint32_t uVar3;
    int16_t * puVar4;
    uint8_t bVar5;
    int32_t * puVar6;
  puVar6 = &buf_option_sprites_a;
  bVar5 = 0;
  puVar4 = &buf_option_sprites_b;
  do {
    uVar3 = (uint)bVar5;
    *puVar6 = 0;
    puVar4[-9] = (&tbl_option_sprite_init_w)[uVar3 * 6];
    uVar1 = (&tbl_option_sprite_init_h)[uVar3 * 6];
    puVar4[-5] = 0x80;
    puVar4[-4] = 0x1e0;
    puVar4[-8] = uVar1;
    *(uint8_t *)DOA_P((puVar4 + -6)) = (uint8_t)(&tbl_option_sprite_init_88)[uVar3 * 6];
    *(uint8_t *)DOA_P(((int)puVar4 + -0xb)) = (&tbl_option_sprite_init_8a)[uVar3 * 0xc] + 'X';
    puVar6 = puVar6 + 9;
    puVar4[-0xb] = (&tbl_option_sprite_init_x)[uVar3 * 6] + -0x100;
    sVar2 = (&tbl_option_sprite_init_y)[uVar3 * 6];
    bVar5 = bVar5 + 1;
    puVar4[-7] = 0xf;
    *(undefined1 *)DOA_P((puVar4 + -3)) = 0x80;
    *(undefined1 *)DOA_P(((int)puVar4 + -5)) = 0x80;
    *(undefined1 *)DOA_P((puVar4 + -2)) = 0x80;
    puVar4[-1] = 0;
    *puVar4 = 0;
    puVar4[-10] = sVar2 + -0xf0;
    puVar4 = puVar4 + 0x12;
  } while (bVar5 < 9);
}

/* option_call_801ea1e0_four_rows_80079008 @0x80079008 (SLUS, 272 bytes)
 * builds four entries from tbl_option_char_action_limit, calls unnamed dbgpad_DrawHexGrid / * overlay @0x801ea1e0
 * * / */
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(int16_t *)DOA_P(_esp + (-48)))
#pragma push_macro("local_2e")
#undef local_2e
#define local_2e (*(int16_t *)DOA_P(_esp + (-46)))
#pragma push_macro("local_2c")
#undef local_2c
#define local_2c (*(int32_t *)DOA_P(_esp + (-44)))
#pragma push_macro("local_28")
#undef local_28
#define local_28 (*(uint16_t *)DOA_P(_esp + (-40)))
void (option_call_801ea1e0_four_rows_80079008)(void)
{
    const uint32_t _esp = g_doa_sp + 64;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t bVar1;
    uint8_t bVar2;
  bVar2 = 1;
  local_30 = 0xff08;
  local_2e = -0x58;
  do {
    bVar1 = g_option_action_row + bVar2;
    if ((byte)(&tbl_option_char_action_limit) [g_player0_header[g_option_player_index + -1].hdr.g_player_char_id] <= bVar1) {
      bVar1 = bVar1 - (&tbl_option_char_action_limit) [g_player0_header[g_option_player_index + -1].hdr.g_player_char_id];
    }
    local_2c = (uint)bVar1 * 0x5c + -0x7fe0f9fe;
    local_28 = (ushort)((&tbl_option_action_enabled)[bVar1] == '\x01');
    DOA_CALL(0x801ea1e0u, &local_30);
    bVar2 = bVar2 + 1;
    local_2e = local_2e + 0x28;
  } while (bVar2 < 5);
}
#undef local_30
#pragma pop_macro("local_30")
#undef local_2e
#pragma pop_macro("local_2e")
#undef local_2c
#pragma pop_macro("local_2c")
#undef local_28
#pragma pop_macro("local_28")

/* option_StageTypeChange @0x80079118 (SLUS, 212 bytes)
 * tiny stage type swap between normal and danger */
#pragma push_macro("g_option_stage_type")
#undef g_option_stage_type
#define g_option_stage_type DOA_G(int8_t, 0x80084f24u)
#pragma push_macro("g_option_stage_type_new")
#undef g_option_stage_type_new
#define g_option_stage_type_new DOA_G(int8_t, 0x80084f25u)
void (option_StageTypeChange)(void)
{
    const uint32_t _esp = g_doa_sp + 24;   /* entry $sp: this function's stack locals live in guest RAM */
  if (g_option_stage_type_new != g_option_stage_type) {
    g_option_stage_type_new = g_option_stage_type;
    g_main_loop_state = 8;
    g_fight_round_state = 0;
    init_p1_p2_globals_then_hud_setroundwinmarkers_800c1448();
    g_ai_ctx_ce49 = 0;
    g_ai_script_id = 0xff;
    g_ai_ctx_d699 = 0;
    g_ai_ctx_d9dc = 0;
    g_ai_ctx_da79 = 0;
    g_main_loop_extra_flag = 0;
    init_loop2_clear_block_set_g_fx_slot_vars_double_if_scre_800dcfa0();
    init_once_clear_state_history_reset_idle_800d4200();
    loop2_store_move_getentryhalf0_if_flag_eq_1_800d9344();
    if (g_option_stage_type == '\0') {
      g_player_control_mode = 0;
    }
    else {
      g_player_control_mode = 2;
    }
    zero_six_shorts_two_entries_stride16_800a5388();
  }
}
#undef g_option_stage_type
#pragma pop_macro("g_option_stage_type")
#undef g_option_stage_type_new
#pragma pop_macro("g_option_stage_type_new")
