#include "../doa_port.h"
/* OV00 fight_PickRoundEndReaction @0x800d4360 size 1992 */
#define g_voice_set_flags DOA_G(uint8_t, 0x80092fa6u)
#define DAT_800ec938 DOA_G(uint8_t, 0x800ec938u)
#define g_mode_init_flag_a DOA_G(uint8_t, 0x80085e19u)
#define g_continue_count DOA_G(uint8_t, 0x80085e1au)
#define g_fight_end_flag DOA_G(uint8_t, 0x80085909u)
#define buf_pad_cur_state DOA_G(uint8_t, 0x80093be4u)
#define _buf_pad_cur_state DOA_G(uint16_t, 0x80093be4u)   /* asm: halfword accesses only */
#define g_ranking_player_index DOA_G(uint8_t, 0x8008e374u)
#define buf_pad_cur_state_p2 DOA_G(uint8_t, 0x80093be6u)
#define _buf_pad_cur_state_p2 DOA_G(uint16_t, 0x80093be6u)   /* asm: halfword accesses only */
#define g_life_max_p1 DOA_G(uint8_t, 0x8008e464u)
#define g_round_end_react_flag_p1 DOA_G(uint8_t, 0x800ef936u)
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define g_round_end_react_pick_p1 DOA_G(uint8_t, 0x800ef938u)
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define g_round_end_setup_mode DOA_G(uint8_t, 0x800ef958u)
#define tbl_fighter_slot_map (*(uint8_t (*)[14])0x800833c8u)
#define g_round_end_setup_mode_copy DOA_G(uint8_t, 0x800ef959u)
static code *const biosA0_rand __attribute__((unused)) = (code *)(uintptr_t)0x800161dcu;
#define biosA0_rand(...) DOA_CALL(0x800161dcu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800d4360_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    bool bVar1;
    uint8_t bVar2;
    uint32_t uVar3;
    uint32_t in_a3 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    DOA_Player * unaff_s0 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    DOA_Player * unaff_s1 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
  bVar1 = true;
  if (g_round_end_setup_mode_copy == 0xff) {
    g_round_end_setup_mode_copy = g_round_end_setup_mode;
  }
  if (g_ranking_player_index == 0) {
    unaff_s0 = g_p1_00_is_human;
    unaff_s1 = (DOA_Player *)DOA_P(0x80093c68);
    in_a3 = _buf_pad_cur_state & 7;
  }
  else if (g_ranking_player_index == 1) {
    unaff_s0 = g_p1_00_is_human + 1;
    unaff_s1 = g_p1_00_is_human;
    in_a3 = _buf_pad_cur_state_p2 & 7;
  }
  else {
    bVar1 = false;
  }
  if (!bVar1) {
    return g_doa_last;
  }
  if (((unaff_s1->st).g_fighter_action_state == 0) && ((&g_round_end_react_flag_p1)[g_ranking_player_index ^ 1] == '\0')) {
    (&g_round_end_react_flag_p1)[g_ranking_player_index ^ 1] = 1;
    (unaff_s1->st).g_fighter_state_main = 0x88;
    (unaff_s1->st).g_fighter_action_state = 0xd;
    (unaff_s1->st).g_fighter_flag_3c45 = 0;
    (unaff_s1->st).g_fighter_hit_id = 0xff;
    (unaff_s1->st).g_fighter_flag_3c46 = 1;
  }
  if (((unaff_s0->st).g_fighter_state_main != 0) || ((&g_round_end_react_flag_p1)[g_ranking_player_index] != '\0')) goto LAB_800d4a30;
  (&g_round_end_react_flag_p1)[g_ranking_player_index] = 1;
  uVar3 = 0xffffffff;
  if (((unaff_s0->hdr).g_player_round_wins < g_mode_init_flag_a) || (((((uint32_t)(1) < (uint32_t)(g_game_mode - 2) || (g_round_end_setup_mode_copy != '\0')) || ((unaff_s1->hdr).g_player_char_id != 0xb)) || ((bVar2 = (unaff_s0->hdr).g_player_char_id, bVar2 != 5 && (bVar2 != 0xd)))))) {
    if (((unaff_s0->hdr).g_player_ctrl_type == 1) || ((g_game_mode == 4 || ((g_fight_end_flag == '\x01' && ((uint32_t)(g_game_mode - 2) < (uint32_t)(2))))))) {
      switch(in_a3) {
      case 1:
      case 3:
        uVar3 = 0;
        break;
      case 2:
      case 7:
        uVar3 = 2;
        break;
      case 4:
      case 6:
        uVar3 = 1;
        break;
      default:
        if (((unaff_s0->hdr).g_player_char_id != 5) && (*(short *)DOA_P((&g_life_max_p1 + (uint)g_ranking_player_index * 2)) == (short)(unaff_s0->st).g_fighter_hp)) {
          uVar3 = 3;
        }
      }
    }
  }
  else {
    uVar3 = 7;
  }
  if (uVar3 != 0xffffffff) goto LAB_800d4844;
  if ((g_game_mode != 9) && ((unaff_s0->hdr).g_player_round_wins < g_mode_init_flag_a)) goto LAB_800d47b8;
  switch((unaff_s0->hdr).g_player_char_id) {
  case 0:
switchD_800d4640_caseD_0:
    if ((&g_voice_set_flags)[tbl_fighter_slot_map[(unaff_s0->hdr).g_player_char_id]] == '\0') {
LAB_800d4698:
      uVar3 = 4;
      goto switchD_800d4640_caseD_3;
    }
    break;
  case 1:
    if ((unaff_s1->hdr).g_player_char_id == 9) {
      uVar3 = 5;
    }
    break;
  case 2:
    if ((unaff_s1->hdr).g_player_char_id != 0xc) goto switchD_800d4640_caseD_0;
LAB_800d47b0:
    uVar3 = 5;
  default:
    goto switchD_800d4640_caseD_3;
  case 4:
    uVar3 = 4;
    if ((unaff_s1->hdr).g_player_char_id == 5) {
      uVar3 = 5;
    }
    goto switchD_800d4640_caseD_3;
  case 5:
    bVar2 = (unaff_s1->hdr).g_player_char_id;
    if ((bVar2 == 4) || (bVar2 == 0xd)) goto LAB_800d47b0;
    uVar3 = 0;
    if (bVar2 != 0xb) {
      if ((&g_voice_set_flags)[tbl_fighter_slot_map[(unaff_s0->hdr).g_player_char_id]] != '\0') goto LAB_800d4698;
      uVar3 = 4;
      if (5 < g_continue_count) {
        uVar3 = 6;
      }
    }
switchD_800d4640_caseD_3:
    break;
  case 9:
    if ((unaff_s1->hdr).g_player_char_id == 1) {
      uVar3 = 4;
    }
    break;
  case 0xb:
    if ((unaff_s1->hdr).g_player_char_id == 0xd) {
      uVar3 = 5;
    }
    break;
  case 0xc:
    if ((unaff_s1->hdr).g_player_char_id == 2) {
      uVar3 = 5;
    }
    break;
  case 0xd:
    bVar2 = (unaff_s1->hdr).g_player_char_id;
    if (bVar2 == 5) goto LAB_800d4698;
    if (bVar2 == 0xb) {
      uVar3 = 7;
      goto switchD_800d4640_caseD_3;
    }
    if ((&g_voice_set_flags)[tbl_fighter_slot_map[(unaff_s0->hdr).g_player_char_id]] == '\0') goto LAB_800d47b0;
  }
LAB_800d47b8:
  if (uVar3 == 0xffffffff) {
    if (((unaff_s0->hdr).g_player_char_id == 5) && (*(short *)DOA_P((&g_life_max_p1 + (uint)g_ranking_player_index * 2)) == (short)(unaff_s0->st).g_fighter_hp)) {
      uVar3 = 3;
    }
    else {
      uVar3 = biosA0_rand();
      uVar3 = uVar3 & 1;
      if (((&g_round_end_react_pick_p1)[g_ranking_player_index] == '\0') || (((&g_round_end_react_pick_p1)[g_ranking_player_index] == '\x01' && (uVar3 != 0)))) {
        uVar3 = uVar3 + 1;
      }
    }
  }
LAB_800d4844:
  bVar2 = (unaff_s0->hdr).g_player_char_id;
  if (bVar2 == 1) {
    if ((unaff_s1->hdr).g_player_char_id != 9) {
      bVar2 = (unaff_s0->hdr).g_player_char_id;
      goto code_r0x800d4894;
    }
    bVar1 = (int)uVar3 < 3;
    if ((&g_voice_set_flags)[tbl_fighter_slot_map[1]] == '\0') {
LAB_800d491c:
      bVar1 = (int)uVar3 < 3;
      if (uVar3 - 1 < 2) {
        uVar3 = 0;
        goto LAB_800d49e4;
      }
    }
    goto LAB_800d49e8;
  }
code_r0x800d4894:
  if ((bVar2 == 2) && ((unaff_s1->hdr).g_player_char_id == 0xc)) {
    if ((&g_voice_set_flags)[tbl_fighter_slot_map[2]] != '\0') {
      bVar1 = (int)uVar3 < 3;
      if (uVar3 != 1) goto LAB_800d49e8;
      uVar3 = 0;
    }
LAB_800d49e4:
    bVar1 = (int)uVar3 < 3;
  }
  else {
    bVar2 = (unaff_s0->hdr).g_player_char_id;
    if (bVar2 == 0xc) {
      if ((unaff_s1->hdr).g_player_char_id != 2) {
        bVar2 = (unaff_s0->hdr).g_player_char_id;
        goto code_r0x800d4938;
      }
      if ((&g_voice_set_flags)[tbl_fighter_slot_map[0xc]] == '\0') goto LAB_800d491c;
LAB_800d49c8:
      bVar1 = (int)uVar3 < 3;
      if (uVar3 == 0) {
        uVar3 = 1;
        goto LAB_800d49e4;
      }
    }
    else {
code_r0x800d4938:
      if (bVar2 == 0xd) {
        bVar2 = (unaff_s1->hdr).g_player_char_id;
        if (bVar2 != 0xb) {
          if (bVar2 != 5) goto LAB_800d4988;
          bVar1 = (int)uVar3 < 3;
          if ((&g_voice_set_flags)[tbl_fighter_slot_map[0xd]] == '\0') goto LAB_800d49e8;
        }
        bVar1 = (int)uVar3 < 3;
        if (uVar3 == 0) {
          uVar3 = 2;
          goto LAB_800d49e4;
        }
      }
      else {
LAB_800d4988:
        bVar1 = (int)uVar3 < 3;
        if (((unaff_s0->hdr).g_player_char_id == 9) && (bVar1 = (int)uVar3 < 3, (unaff_s1->hdr).g_player_char_id == 1)) {
          if ((&g_voice_set_flags)[tbl_fighter_slot_map[9]] != '\0') goto LAB_800d49c8;
          bVar1 = (int)uVar3 < 3;
          if (uVar3 < 3) {
            uVar3 = 5;
            goto LAB_800d49e4;
          }
        }
      }
    }
  }
LAB_800d49e8:
  if (bVar1) {
    (&g_round_end_react_pick_p1)[g_ranking_player_index] = (char)uVar3;
  }
  (unaff_s0->st).g_fighter_flag_3c45 = 0;
  bVar2 = (&DAT_800ec938)[uVar3];
  (unaff_s0->st).g_fighter_action_state = 0xd;
  (unaff_s0->st).g_fighter_hit_id = 0xff;
  (unaff_s0->st).g_fighter_flag_3c46 = 1;
  (unaff_s0->st).g_fighter_state_main = bVar2;
LAB_800d4a30:
  if ((unaff_s0->st).g_fighter_action_state == 0xc) {
    if ((unaff_s0->st).g_fighter_distance_flag == 0) {
      bVar2 = 0x1b;
      if ((unaff_s0->st).g_fighter_turn_flag == 0) {
        bVar2 = 0x1a;
      }
    }
    else {
      bVar2 = 0x1d;
      if ((unaff_s0->st).g_fighter_turn_flag == 0) {
        bVar2 = 0x1c;
      }
    }
    (unaff_s0->st).g_fighter_state_main = bVar2;
    (unaff_s0->st).g_fighter_action_state = 0xd;
    (unaff_s0->st).g_fighter_hit_id = 0xff;
    (unaff_s0->st).g_fighter_flag_3c46 = 1;
  }
  if (((unaff_s1->st).g_fighter_action_state == 0xc) && ((short)(unaff_s1->st).g_fighter_hp != 0)) {
    if ((unaff_s1->st).g_fighter_distance_flag == 0) {
      bVar2 = 0x1b;
      if ((unaff_s1->st).g_fighter_turn_flag == 0) {
        bVar2 = 0x1a;
      }
    }
    else {
      bVar2 = 0x1d;
      if ((unaff_s1->st).g_fighter_turn_flag == 0) {
        bVar2 = 0x1c;
      }
    }
    (unaff_s1->st).g_fighter_state_main = bVar2;
    (unaff_s1->st).g_fighter_action_state = 0xd;
    (unaff_s1->st).g_fighter_hit_id = 0xff;
    (unaff_s1->st).g_fighter_flag_3c46 = 1;
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800d4360(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_800d4360_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_voice_set_flags
#undef DAT_800ec938
#undef g_mode_init_flag_a
#undef g_continue_count
#undef g_fight_end_flag
#undef buf_pad_cur_state
#undef _buf_pad_cur_state
#undef g_ranking_player_index
#undef buf_pad_cur_state_p2
#undef _buf_pad_cur_state_p2
#undef g_life_max_p1
#undef g_round_end_react_flag_p1
#undef g_game_mode
#undef g_round_end_react_pick_p1
#undef g_p1_00_is_human
#undef g_round_end_setup_mode
#undef tbl_fighter_slot_map
#undef g_round_end_setup_mode_copy
#undef biosA0_rand
