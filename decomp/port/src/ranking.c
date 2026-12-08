/* ranking: readable C for the tested ranking functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "ranking.h"

/* ranking_InitScreen @0x80079740 (SLUS, 156 bytes)
 * init calling FUN_800797dc, 799d0 and 7afac */
void (ranking_InitScreen)(int32_t param_1)
{
  *(undefined1 *)DOA_P((param_1 + 0x50)) = 1;
  g_screen_clear_enable = 0;
  store_byte_call_snd_set_reverb_volume_800704f8(0x10);
  cd_PlayTrack(0xf,0);
  g_gpu_clear_pending = 0;
  thread_Sleep(1);
  ranking_InitState(param_1);
  init_two_player_char_slots_from_globals_800799d0(param_1);
  sel_InitPortraitSprites(param_1);
  if (g_battle_active_flag == '\x01') {
    *(undefined2 *)DOA_P((param_1 + 6)) = 1;
  }
  else if (g_battle_active_flag == '\x02') {
    *(undefined2 *)DOA_P((param_1 + 6)) = 0;
  }
}

/* ranking_InitState @0x800797dc (SLUS, 76 bytes)
 * computes row count and height, copies table, sets players */
void (ranking_InitState)(int16_t * param_1)
{
    uint8_t * pbVar1;
    uint8_t cVar2;
    int16_t * puVar3;
    int32_t iVar4;
    int16_t * puVar5;
    DOA_Player * pDVar6;
    int32_t iVar7;
    uint16_t * puVar8;
    int16_t * puVar9;
  cVar2 = g_battle_active_flag;
  param_1[8] = 0x14;
  param_1[9] = 0x3c;
  param_1[10] = 1;
  param_1[0xb] = 0x3c;
  *param_1 = 1;
  param_1[1] = 0;
  g_ranking_scroll_timer = 0;
  g_ranking_scroll_pos = 0;
  g_ranking_confirm_flag = 0;
  if (cVar2 == '\0') {
    g_round_goal_p0 = 0;
  }
  else if (cVar2 == 0x01) {
    g_round_goal_p0 = 0;
    goto LAB_80079864;
  }
  g_round_goal_p1 = 0;
LAB_80079864:
  g_char_select_slot_count = g_cfg_roster_page_a + g_cfg_roster_page_b + '\t';
  g_sel_portrait_cell_width = 0x1d4 / g_char_select_slot_count;
  if (g_char_select_slot_count == 0) {
    trap(0x1c00);
  }
  iVar7 = 0;
  puVar8 = tbl_ranking_entries;
  g_char_select_layout = g_cfg_roster_page_a + g_cfg_roster_page_b * 0x02;
  do {
    pbVar1 = &tbl_char_slot_enabled + iVar7;
    iVar7 = iVar7 + 1;
    *puVar8 = (ushort)*pbVar1;
    puVar8 = puVar8 + 1;
  } while (iVar7 < 0xf);
  iVar7 = 0;
  pDVar6 = g_player0_header;
  puVar5 = param_1;
  puVar9 = param_1;
  do {
    *(byte *)DOA_P((puVar5 + 0x13)) = (pDVar6->hdr).g_player_ctrl_type;
    iVar4 = 0;
    if (g_char_select_slot_count != 0) {
      puVar3 = puVar9 + 0x14;
      do {
        *(undefined1 *)DOA_P(puVar3) = 0;
        iVar4 = iVar4 + 1;
        puVar3 = (undefined2 *)DOA_P(((int)puVar3 + 1));
      } while (iVar4 < (int)(uint)g_char_select_slot_count);
    }
    *(undefined1 *)DOA_P((puVar5 + 0x12)) = 0;
    *(undefined1 *)DOA_P((puVar5 + 0x1f)) = 0xff;
    *(undefined1 *)DOA_P((puVar5 + 0x20)) = 0xff;
    *(undefined1 *)DOA_P((puVar5 + 0x21)) = 0;
    *(undefined1 *)DOA_P((puVar5 + 0x22)) = 6;
    *(undefined1 *)DOA_P((puVar5 + 0x23)) = 6;
    *(undefined1 *)DOA_P(((int)puVar5 + 0x4b)) = 0;
    (&tbl_char_select_ready)[iVar7] = 1;
    *(undefined1 *)DOA_P(((int)puVar5 + 0x49)) = 0;
    if ((pDVar6->hdr).g_player_ctrl_type == 0) {
      *(undefined1 *)DOA_P(((int)puVar5 + 0x49)) = 1;
    }
    pDVar6 = pDVar6 + 1;
    puVar5 = (undefined2 *)DOA_P(((int)puVar5 + 1));
    iVar7 = iVar7 + 1;
    puVar9 = (undefined2 *)DOA_P(((int)puVar9 + 0xb));
  } while (iVar7 < 2);
  *(undefined1 *)DOA_P((param_1 + 0x24)) = 0;
  param_1[0x27] = 1;
  g_kumite_stage_idx = 0;
}

/* init_two_player_char_slots_from_globals_800799d0 @0x800799d0 (SLUS, 208 bytes)
 * sets g_player_char_id/costume from g_sel_char_slots/g_char_costume_p1 for 2 players; cursor positions not
 * shown */
void (init_two_player_char_slots_from_globals_800799d0)(int32_t param_1)
{
    uint8_t bVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
  iVar4 = 0;
  do {
    iVar2 = (int)(short)iVar4;
    iVar3 = iVar2 * 2 + param_1;
    *(undefined2 *)DOA_P((iVar3 + 0x18)) = 0;
    g_player0_header[iVar2].hdr.g_player_char_id = (&g_sel_char_slots)[iVar2];
    g_player0_header[iVar2].hdr.g_player_costume = (&g_char_costume_p1)[iVar2];
    iVar4 = iVar4 + 1;
    bVar1 = *(byte *)DOA_P(((uint)g_char_select_layout * 0xe + -0x7ff7ae60 + (uint)g_player0_header[iVar2].hdr.g_player_char_id));
    *(ushort *)DOA_P((iVar3 + 0xc)) = (ushort)bVar1;
    *(undefined1 *)DOA_P(((uint)bVar1 + iVar2 * 0xb + param_1 + 0x28)) = (&g_char_costume_p1)[iVar2];
  } while (iVar4 * 0x10000 >> 0x10 < 2);
}
