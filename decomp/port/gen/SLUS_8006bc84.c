#include "../doa_port.h"
/* SLUS menu_LaunchSelectedMode @0x8006bc84 size 2172 */
#define g_fight_phase_flag DOA_G(uint8_t, 0x8008590au)
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define g_stage_index DOA_G(uint8_t, 0x800907dau)
#define g_prefight_flag DOA_G(uint8_t, 0x80085728u)
#define g_sel_char_slots DOA_G(uint8_t, 0x800932c8u)
#define g_sel_char_slot1 DOA_G(uint8_t, 0x800932c9u)
#define g_title_menu_mode DOA_G(uint8_t, 0x80085907u)
#define g_player0_header (*(DOA_Player (*)[2])0x80093c10u)
#define g_ranking_slot_index DOA_G(uint8_t, 0x80092875u)
#define g_cd_file_table_ptr_main ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x80010008u)))
#define g_menu_enable_flag DOA_G(uint8_t, 0x80093e80u)
#define g_match_type DOA_G(uint8_t, 0x80093e86u)
#define g_char_costume_p1 DOA_G(uint8_t, 0x80092b98u)
#define g_char_costume_p2 DOA_G(uint8_t, 0x80092b99u)
#define g_menu_state DOA_G(uint8_t, 0x800940c2u)
#define g_battle_scene_active DOA_G(uint8_t, 0x800940d4u)
#define g_player0_active_flag DOA_G(uint8_t, 0x800943d8u)
#define g_player1_active_flag DOA_G(uint8_t, 0x800943d9u)
#define g_cfg_roster_page_b DOA_G(uint8_t, 0x80092cc9u)
static code *const compare_code_then_fade_read_8004cc60 __attribute__((unused)) = (code *)(uintptr_t)0x8004cc60u;
static code *const game_ModeInitLoop __attribute__((unused)) = (code *)(uintptr_t)0x80074330u;
static code *const game_ModeLoopC __attribute__((unused)) = (code *)(uintptr_t)0x80075628u;
static code *const game_ModeLoopD __attribute__((unused)) = (code *)(uintptr_t)0x80075bb4u;
static code *const game_SurvivalModeLoop __attribute__((unused)) = (code *)(uintptr_t)0x80074a3cu;
static code *const game_VsModeLoop __attribute__((unused)) = (code *)(uintptr_t)0x800727b0u;
static code *const game_init_loop_dispatch_state_800750a4 __attribute__((unused)) = (code *)(uintptr_t)0x800750a4u;
static code *const player_ResetRecord __attribute__((unused)) = (code *)(uintptr_t)0x80073554u;
static code *const stage_UpdateAnimatedTextures __attribute__((unused)) = (code *)(uintptr_t)0x8006d688u;
static code *const thread_Close __attribute__((unused)) = (code *)(uintptr_t)0x8004d1a8u;
static code *const thread_Open __attribute__((unused)) = (code *)(uintptr_t)0x8004cef8u;
#define compare_code_then_fade_read_8004cc60(...) DOA_CALL(0x8004cc60u __VA_OPT__(,) __VA_ARGS__)
#define thread_Open(...) DOA_CALL(0x8004cef8u __VA_OPT__(,) __VA_ARGS__)
#define thread_Close(...) DOA_CALL(0x8004d1a8u __VA_OPT__(,) __VA_ARGS__)
#define stage_UpdateAnimatedTextures(...) DOA_CALL(0x8006d688u __VA_OPT__(,) __VA_ARGS__)
#define player_ResetRecord(...) DOA_CALL(0x80073554u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8006bc84_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t bVar1;
    uint32_t uVar2;
    int32_t iVar3;
    int32_t iVar4;
    code * pcVar5;
    int32_t iVar6;
    DOA_Player * pDVar7;
    DOA_Player * pDVar8;
    DOA_Player * pDVar9;
    DOA_Player * pDVar10;
  g_prefight_flag = 0;
  if (g_menu_state == '\x04') {
    stage_UpdateAnimatedTextures();
  }
  if (g_menu_enable_flag != '\x01') {
    thread_Close(0xf);
    uVar2 = (uint)g_title_menu_mode;
    g_game_mode = g_title_menu_mode;
    bVar1 = 2;
    if ((((uVar2 - 10 < 2) || (bVar1 = 3, uVar2 - 0xc < 2)) || (bVar1 = 5, uVar2 - 0xe < 2)) || (((bVar1 = 6, uVar2 - 0x10 < 2 || (bVar1 = 7, uVar2 - 0x12 < 2)) || ((bVar1 = 9, uVar2 - 0x14 < 2 || (bVar1 = 4, uVar2 - 0x18 < 2)))))) {
      g_game_mode = bVar1;
    }
    switch(g_game_mode) {
    default:
      goto switchD_8006bd84_caseD_1;
    case 2:
      g_prefight_flag = 1;
      g_battle_scene_active = 2;
      g_match_type = 2;
      player_ResetRecord(0);
      pDVar7 = g_player0_header + 1;
      pDVar9 = g_player0_header;
      do {
        pDVar10 = pDVar9;
        pDVar8 = pDVar7;
        iVar3 = (pDVar10->st).g_fighter_pos_x;
        iVar4 = (pDVar10->st).g_fighter_pos_y;
        iVar6 = (pDVar10->st).g_fighter_pos_z;
        pDVar8->hdr = pDVar10->hdr;
        (pDVar8->st).g_fighter_pos_x = iVar3;
        (pDVar8->st).g_fighter_pos_y = iVar4;
        (pDVar8->st).g_fighter_pos_z = iVar6;
        pDVar9 = (DOA_Player *)DOA_P(&(pDVar10->st).g_fighter_anim_speed);
        pDVar7 = (DOA_Player *)DOA_P(&(pDVar8->st).g_fighter_anim_speed);
      } while (pDVar9 != (DOA_Player *)DOA_P(&g_player0_header[0].st.g_fighter_flag_3c60));
      iVar3 = (pDVar10->st).g_fighter_rot_a;
      *(undefined4 *)DOA_P(pDVar7) = (*(uint32_t *)((uint8_t *)&g_player0_header[0].st + 76));
      (pDVar8->st).g_fighter_rot_a = iVar3;
      g_sel_char_slots = 5;
      g_sel_char_slot1 = 2;
      if (g_cfg_roster_page_b == '\x01') {
        g_sel_char_slot1 = 0xd;
      }
      g_char_costume_p1 = 0;
      g_char_costume_p2 = 0;
      g_ranking_slot_index = 0;
      if (g_title_menu_mode == 10) {
        g_player0_active_flag = 1;
      }
      else {
        g_player1_active_flag = 1;
      }
      pcVar5 = game_VsModeLoop;
      break;
    case 3:
      g_prefight_flag = 1;
      g_battle_scene_active = 2;
      g_match_type = 2;
      player_ResetRecord(0);
      pDVar7 = g_player0_header + 1;
      pDVar9 = g_player0_header;
      do {
        pDVar10 = pDVar9;
        pDVar8 = pDVar7;
        iVar3 = (pDVar10->st).g_fighter_pos_x;
        iVar4 = (pDVar10->st).g_fighter_pos_y;
        iVar6 = (pDVar10->st).g_fighter_pos_z;
        pDVar8->hdr = pDVar10->hdr;
        (pDVar8->st).g_fighter_pos_x = iVar3;
        (pDVar8->st).g_fighter_pos_y = iVar4;
        (pDVar8->st).g_fighter_pos_z = iVar6;
        pDVar9 = (DOA_Player *)DOA_P(&(pDVar10->st).g_fighter_anim_speed);
        pDVar7 = (DOA_Player *)DOA_P(&(pDVar8->st).g_fighter_anim_speed);
      } while (pDVar9 != (DOA_Player *)DOA_P(&g_player0_header[0].st.g_fighter_flag_3c60));
      iVar3 = (pDVar10->st).g_fighter_rot_a;
      *(undefined4 *)DOA_P(pDVar7) = (*(uint32_t *)((uint8_t *)&g_player0_header[0].st + 76));
      (pDVar8->st).g_fighter_rot_a = iVar3;
      g_sel_char_slots = 5;
      g_sel_char_slot1 = 2;
      if (g_cfg_roster_page_b == '\x01') {
        g_sel_char_slot1 = 0xd;
      }
      g_char_costume_p1 = 0;
      g_char_costume_p2 = 0;
      g_ranking_slot_index = g_title_menu_mode != 0xc;
      if ((bool)g_ranking_slot_index) {
        g_player1_active_flag = 1;
      }
      else {
        g_player0_active_flag = 1;
      }
      pcVar5 = game_SurvivalModeLoop;
      break;
    case 4:
      player_ResetRecord(0);
      pDVar7 = g_player0_header + 1;
      pDVar9 = g_player0_header;
      do {
        pDVar10 = pDVar9;
        pDVar8 = pDVar7;
        iVar3 = (pDVar10->st).g_fighter_pos_x;
        iVar4 = (pDVar10->st).g_fighter_pos_y;
        iVar6 = (pDVar10->st).g_fighter_pos_z;
        pDVar8->hdr = pDVar10->hdr;
        (pDVar8->st).g_fighter_pos_x = iVar3;
        (pDVar8->st).g_fighter_pos_y = iVar4;
        (pDVar8->st).g_fighter_pos_z = iVar6;
        pDVar9 = (DOA_Player *)DOA_P(&(pDVar10->st).g_fighter_anim_speed);
        pDVar7 = (DOA_Player *)DOA_P(&(pDVar8->st).g_fighter_anim_speed);
      } while (pDVar9 != (DOA_Player *)DOA_P(&g_player0_header[0].st.g_fighter_flag_3c60));
      iVar3 = (pDVar10->st).g_fighter_rot_a;
      *(undefined4 *)DOA_P(pDVar7) = (*(uint32_t *)((uint8_t *)&g_player0_header[0].st + 76));
      (pDVar8->st).g_fighter_rot_a = iVar3;
      g_sel_char_slots = 5;
      g_sel_char_slot1 = 2;
      g_stage_index = 0;
      if (g_cfg_roster_page_b == '\x01') {
        g_sel_char_slot1 = 0xd;
      }
      g_char_costume_p1 = 0;
      g_char_costume_p2 = 0;
      g_ranking_slot_index = 0;
      g_fight_phase_flag = 0;
      if (g_title_menu_mode == 0x18) {
        g_player0_active_flag = 1;
      }
      else {
        g_player1_active_flag = 1;
      }
      pcVar5 = game_ModeInitLoop;
      break;
    case 5:
      g_prefight_flag = 1;
      g_battle_scene_active = 2;
      g_match_type = 2;
      player_ResetRecord(0);
      pDVar7 = g_player0_header + 1;
      pDVar9 = g_player0_header;
      do {
        pDVar10 = pDVar9;
        pDVar8 = pDVar7;
        iVar3 = (pDVar10->st).g_fighter_pos_x;
        iVar4 = (pDVar10->st).g_fighter_pos_y;
        iVar6 = (pDVar10->st).g_fighter_pos_z;
        pDVar8->hdr = pDVar10->hdr;
        (pDVar8->st).g_fighter_pos_x = iVar3;
        (pDVar8->st).g_fighter_pos_y = iVar4;
        (pDVar8->st).g_fighter_pos_z = iVar6;
        pDVar9 = (DOA_Player *)DOA_P(&(pDVar10->st).g_fighter_anim_speed);
        pDVar7 = (DOA_Player *)DOA_P(&(pDVar8->st).g_fighter_anim_speed);
      } while (pDVar9 != (DOA_Player *)DOA_P(&g_player0_header[0].st.g_fighter_flag_3c60));
      iVar3 = (pDVar10->st).g_fighter_rot_a;
      *(undefined4 *)DOA_P(pDVar7) = (*(uint32_t *)((uint8_t *)&g_player0_header[0].st + 76));
      (pDVar8->st).g_fighter_rot_a = iVar3;
      g_sel_char_slots = 5;
      g_sel_char_slot1 = 2;
      if (g_cfg_roster_page_b == '\x01') {
        g_sel_char_slot1 = 0xd;
      }
      g_char_costume_p1 = 0;
      g_char_costume_p2 = 0;
      g_ranking_slot_index = g_title_menu_mode != 0xe;
      if ((bool)g_ranking_slot_index) {
        g_player1_active_flag = 1;
      }
      else {
        g_player0_active_flag = 1;
      }
      pcVar5 = game_ModeLoopD;
      break;
    case 6:
      g_prefight_flag = 1;
      g_battle_scene_active = 2;
      g_match_type = 2;
      player_ResetRecord(0);
      pDVar7 = g_player0_header + 1;
      pDVar9 = g_player0_header;
      do {
        pDVar10 = pDVar9;
        pDVar8 = pDVar7;
        iVar3 = (pDVar10->st).g_fighter_pos_x;
        iVar4 = (pDVar10->st).g_fighter_pos_y;
        iVar6 = (pDVar10->st).g_fighter_pos_z;
        pDVar8->hdr = pDVar10->hdr;
        (pDVar8->st).g_fighter_pos_x = iVar3;
        (pDVar8->st).g_fighter_pos_y = iVar4;
        (pDVar8->st).g_fighter_pos_z = iVar6;
        pDVar9 = (DOA_Player *)DOA_P(&(pDVar10->st).g_fighter_anim_speed);
        pDVar7 = (DOA_Player *)DOA_P(&(pDVar8->st).g_fighter_anim_speed);
      } while (pDVar9 != (DOA_Player *)DOA_P(&g_player0_header[0].st.g_fighter_flag_3c60));
      iVar3 = (pDVar10->st).g_fighter_rot_a;
      *(undefined4 *)DOA_P(pDVar7) = (*(uint32_t *)((uint8_t *)&g_player0_header[0].st + 76));
      (pDVar8->st).g_fighter_rot_a = iVar3;
      g_sel_char_slots = 5;
      g_sel_char_slot1 = 2;
      if (g_cfg_roster_page_b == '\x01') {
        g_sel_char_slot1 = 0xd;
      }
      g_char_costume_p1 = 0;
      g_char_costume_p2 = 0;
      g_ranking_slot_index = g_title_menu_mode != 0x10;
      if ((bool)g_ranking_slot_index) {
        g_player1_active_flag = 1;
      }
      else {
        g_player0_active_flag = 1;
      }
      pcVar5 = game_VsModeLoop;
      break;
    case 7:
      g_prefight_flag = 1;
      g_battle_scene_active = 2;
      g_match_type = 2;
      player_ResetRecord(0);
      pDVar7 = g_player0_header + 1;
      pDVar9 = g_player0_header;
      do {
        pDVar10 = pDVar9;
        pDVar8 = pDVar7;
        iVar3 = (pDVar10->st).g_fighter_pos_x;
        iVar4 = (pDVar10->st).g_fighter_pos_y;
        iVar6 = (pDVar10->st).g_fighter_pos_z;
        pDVar8->hdr = pDVar10->hdr;
        (pDVar8->st).g_fighter_pos_x = iVar3;
        (pDVar8->st).g_fighter_pos_y = iVar4;
        (pDVar8->st).g_fighter_pos_z = iVar6;
        pDVar9 = (DOA_Player *)DOA_P(&(pDVar10->st).g_fighter_anim_speed);
        pDVar7 = (DOA_Player *)DOA_P(&(pDVar8->st).g_fighter_anim_speed);
      } while (pDVar9 != (DOA_Player *)DOA_P(&g_player0_header[0].st.g_fighter_flag_3c60));
      iVar3 = (pDVar10->st).g_fighter_rot_a;
      *(undefined4 *)DOA_P(pDVar7) = (*(uint32_t *)((uint8_t *)&g_player0_header[0].st + 76));
      (pDVar8->st).g_fighter_rot_a = iVar3;
      g_sel_char_slots = 5;
      g_sel_char_slot1 = 2;
      if (g_cfg_roster_page_b == '\x01') {
        g_sel_char_slot1 = 0xd;
      }
      g_char_costume_p1 = 0;
      g_char_costume_p2 = 0;
      g_ranking_slot_index = 0;
      if (g_title_menu_mode == 0x12) {
        g_player0_active_flag = 1;
      }
      else {
        g_player1_active_flag = 1;
      }
      pcVar5 = game_init_loop_dispatch_state_800750a4;
      break;
    case 8:
      g_battle_scene_active = 2;
      compare_code_then_fade_read_8004cc60(2,g_cd_file_table_ptr_main);
      pcVar5 = (code *)DOA_P(0x800949d4);
      break;
    case 9:
      g_prefight_flag = 1;
      g_battle_scene_active = 2;
      g_match_type = 2;
      player_ResetRecord(0);
      pDVar7 = g_player0_header + 1;
      pDVar9 = g_player0_header;
      do {
        pDVar10 = pDVar9;
        pDVar8 = pDVar7;
        iVar3 = (pDVar10->st).g_fighter_pos_x;
        iVar4 = (pDVar10->st).g_fighter_pos_y;
        iVar6 = (pDVar10->st).g_fighter_pos_z;
        pDVar8->hdr = pDVar10->hdr;
        (pDVar8->st).g_fighter_pos_x = iVar3;
        (pDVar8->st).g_fighter_pos_y = iVar4;
        (pDVar8->st).g_fighter_pos_z = iVar6;
        pDVar9 = (DOA_Player *)DOA_P(&(pDVar10->st).g_fighter_anim_speed);
        pDVar7 = (DOA_Player *)DOA_P(&(pDVar8->st).g_fighter_anim_speed);
      } while (pDVar9 != (DOA_Player *)DOA_P(&g_player0_header[0].st.g_fighter_flag_3c60));
      iVar3 = (pDVar10->st).g_fighter_rot_a;
      *(undefined4 *)DOA_P(pDVar7) = (*(uint32_t *)((uint8_t *)&g_player0_header[0].st + 76));
      (pDVar8->st).g_fighter_rot_a = iVar3;
      g_sel_char_slots = 5;
      g_sel_char_slot1 = 2;
      if (g_cfg_roster_page_b == '\x01') {
        g_sel_char_slot1 = 0xd;
      }
      g_char_costume_p1 = 0;
      g_char_costume_p2 = 0;
      g_ranking_slot_index = 0;
      if (g_title_menu_mode == 9) {
        pcVar5 = game_ModeLoopC;
        g_player0_active_flag = 1;
        g_player1_active_flag = 1;
      }
      else {
        if (g_title_menu_mode == 0x14) {
          g_player0_active_flag = 1;
        }
        else {
          g_player1_active_flag = 1;
        }
        pcVar5 = game_ModeLoopC;
      }
    }
    thread_Open(pcVar5,2);
  }
switchD_8006bd84_caseD_1:
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8006bc84(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_8006bc84_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_fight_phase_flag
#undef g_game_mode
#undef g_stage_index
#undef g_prefight_flag
#undef g_sel_char_slots
#undef g_sel_char_slot1
#undef g_title_menu_mode
#undef g_player0_header
#undef g_ranking_slot_index
#undef g_cd_file_table_ptr_main
#undef g_menu_enable_flag
#undef g_match_type
#undef g_char_costume_p1
#undef g_char_costume_p2
#undef g_menu_state
#undef g_battle_scene_active
#undef g_player0_active_flag
#undef g_player1_active_flag
#undef g_cfg_roster_page_b
#undef compare_code_then_fade_read_8004cc60
#undef thread_Open
#undef thread_Close
#undef stage_UpdateAnimatedTextures
#undef player_ResetRecord
