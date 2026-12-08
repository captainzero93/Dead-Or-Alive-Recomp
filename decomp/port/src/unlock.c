/* unlock: readable C for the tested unlock functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "unlock.h"

/* unlock_CheckAllConditions @0x800c65ac (OV00, 80 bytes)
 * runs all unlock condition checks in order */
void (unlock_CheckAllConditions)(uint32_t param_1)
{
  cfg_update_costume_counts_roster_flags_800c65fc(param_1 & 0xff);
  set_unlock_bit0_on_mode2_end_or_time_800c68f4();
  set_unlock_flag_a_bit2_by_play_time_800c6974();
  unlock_CheckSurvivalFlag4();
  unlock_CheckKumiteFlag8();
  unlock_check_counter_or_roster_set_flag10_800c6b44();
  unlock_check_equal_bytes_set_flag40_800c6c24();
}

/* cfg_update_costume_counts_roster_flags_800c65fc @0x800c65fc (OV00, 760 bytes)
 * increments byte counters and sets g_cfg_roster_page_a/b, g_title_bg_variant; unlock/secret not shown */
void (cfg_update_costume_counts_roster_flags_800c65fc)(uint32_t param_1)
{
    uint8_t bVar1;
    bool bVar2;
    uint8_t bVar3;
    uint32_t uVar4;
  bVar3 = g_p1_00_is_human[param_1 & 0xff].hdr.g_player_char_id;
  if ((((g_game_mode == '\x02') && (g_fight_end_flag == '\x01')) && (g_cfg_cpu_match != '\0')) && ((g_cpu_match_active != '\0' && ((&g_cfg_handicap_on_p1)[param_1 & 0xff] != '\0')))) {
    uVar4 = (uint)tbl_fighter_slot_map[bVar3];
    bVar1 = (&g_costume_count_by_char)[uVar4];
    if ((bVar1 < *(byte *)DOA_P((uVar4 + 0x8008340c))) || (((bVar1 < *(byte *)DOA_P((uVar4 + 0x80083418)) && ((_g_cfg_cpu_match & 0xffff00) == 0x20200)) && ((1 < g_cfg_rounds && (g_cfg_continues != '\0')))))) {
      (&g_costume_count_by_char)[uVar4] = bVar1 + 1;
      g_title_bg_variant = bVar3 + 0x80;
    }
  }
  if (((g_game_mode == '\x03') && (g_fight_end_flag == '\x01')) || (((g_game_mode == '\x02' && (((g_fight_end_flag == '\x01' && (g_cfg_cpu_match != '\0')) && (g_cpu_match_active != '\0'))) ) && ((_g_cfg_cpu_match & 0xffff00) == 0x20200)))) {
    bVar2 = false;
    bVar3 = 0;
    uVar4 = 0;
    do {
      if (((uVar4 != tbl_fighter_slot_map[0xb]) && (uVar4 != tbl_fighter_slot_map[0xd])) && (*(short *)DOA_P((uVar4 * 2 + -0x7ff6d0ac)) == 0)) {
        bVar2 = true;
      }
      bVar3 = bVar3 + 1;
      uVar4 = (uint)bVar3;
    } while (bVar3 < 0xb);
    if ((g_cfg_roster_page_a == '\0') && (!bVar2)) {
      g_cfg_roster_page_a = '\x01';
      g_title_bg_variant = -0x75;
    }
  }
  bVar2 = false;
  bVar3 = 0;
  uVar4 = 0;
  do {
    if ((uVar4 != tbl_fighter_slot_map[0xd]) && ((byte)(&g_costume_count_by_char)[uVar4] < *(byte *)DOA_P((uVar4 + 0x80083418)))) {
      bVar2 = true;
    }
    bVar3 = bVar3 + 1;
    uVar4 = (uint)bVar3;
  } while (bVar3 < 0xb);
  if ((g_cfg_roster_page_b == '\0') && (!bVar2)) {
    g_cfg_roster_page_b = '\x01';
    g_title_bg_variant = -0x73;
  }
}

/* set_unlock_bit0_on_mode2_end_or_time_800c68f4 @0x800c68f4 (OV00, 128 bytes)
 * tests g_opt_unlock_flags_a bit0, g_game_mode==2 with g_fight_end_flag, time>0x2a30; arcade not shown */
void (set_unlock_bit0_on_mode2_end_or_time_800c68f4)(void)
{
  if (((g_opt_unlock_flags_a & 1) == 0) && (((g_game_mode == '\x02' && (g_fight_end_flag == '\x01')) || (0x2a30 < g_play_time_seconds_2f50)))) {
    g_title_demo_flag = 1;
    g_opt_unlock_flags_a = g_opt_unlock_flags_a | 1;
  }
}

/* set_unlock_flag_a_bit2_by_play_time_800c6974 @0x800c6974 (OV00, 152 bytes)
 * sets g_opt_unlock_flags_a bit2 set when mode==3, end flag, hours<5 or counter>0x5460; time attack not shown */
void (set_unlock_flag_a_bit2_by_play_time_800c6974)(void)
{
  if (((g_opt_unlock_flags_a & 2) == 0) && ((((g_game_mode == '\x03' && (g_fight_end_flag == '\x01')) && (g_play_time_hours < 5)) || (0x5460 < g_play_time_seconds_2f50)))) {
    g_title_demo_flag = 1;
    g_opt_unlock_flags_a = g_opt_unlock_flags_a | 2;
  }
}

/* unlock_CheckSurvivalFlag4 @0x800c6a0c (OV00, 132 bytes)
 * checks survival condition sets unlock flag 4 */
void (unlock_CheckSurvivalFlag4)(void)
{
  if (((g_opt_unlock_flags_a & 4) == 0) && (((g_game_mode == '\x05' && (9 < g_survival_win_count)) || (0x7e90 < g_play_time_seconds_2f50)) )) {
    g_title_demo_flag = 1;
    g_opt_unlock_flags_a = g_opt_unlock_flags_a | 4;
  }
}

/* unlock_CheckKumiteFlag8 @0x800c6a90 (OV00, 180 bytes)
 * checks kumite condition sets unlock flag 8 */
void (unlock_CheckKumiteFlag8)(void)
{
  if (((g_opt_unlock_flags_a & 8) == 0) && (((g_game_mode == '\x06' && ((uint)(byte)(&DAT_800ebd38)[g_kumite_menu_step] <= (uint)((int)((uint)g_survival_win_count * 10) >> 3))) || (0xa8c0 < g_play_time_seconds_2f50) ))) {
    g_title_demo_flag = 1;
    g_opt_unlock_flags_a = g_opt_unlock_flags_a | 8;
  }
}

/* unlock_check_counter_or_roster_set_flag10_800c6b44 @0x800c6b44 (OV00, 224 bytes)
 * table word >99 or time, plus roster page branch; play count not shown */
void (unlock_check_counter_or_roster_set_flag10_800c6b44)(void)
{
  if (((g_opt_unlock_flags_b & 1) == 0) && ((99 < (uint)(&g_win_count_by_char)[tbl_fighter_slot_map[5]] || (53999 < g_play_time_seconds_2f50)))) {
    g_opt_unlock_flags_b = g_opt_unlock_flags_b | 1;
    g_title_demo_flag = 1;
    g_opt_unlock_flags_a = g_opt_unlock_flags_a | 0x10;
  }
  if (((g_opt_unlock_flags_b & 2) == 0) && (g_cfg_roster_page_b == '\x01')) {
    g_title_demo_flag = 1;
    g_opt_unlock_flags_a = g_opt_unlock_flags_a | 0x10;
    g_opt_unlock_flags_b = g_opt_unlock_flags_b | 2;
  }
}

/* unlock_check_equal_bytes_set_flag40_800c6c24 @0x800c6c24 (OV00, 96 bytes)
 * compares two table bytes; costume collection not shown */
void (unlock_check_equal_bytes_set_flag40_800c6c24)(void)
{
  if (((g_opt_unlock_flags_a & 0x40) == 0) && (*(uint8_t *)DOA_P((tbl_fighter_slot_map[0xd] + 0x80083418)) == (&g_costume_count_by_char)[tbl_fighter_slot_map[0xd]])) {
    g_title_demo_flag = 1;
    g_opt_unlock_flags_a = g_opt_unlock_flags_a | 0x40;
  }
}

/* set_flag_bits_when_g_play_time_seconds_exceeds_threshold_800c6c84 @0x800c6c84 (OV00, 372 bytes)
 * compares _g_play_time_seconds_2f50 to 0x2a30,0x5460,0x7e90,0xa8c0,53999, ors g_opt_unlock_flags */
void (set_flag_bits_when_g_play_time_seconds_exceeds_threshold_800c6c84)(void)
{
    uint8_t bVar1;
  bVar1 = g_opt_unlock_flags_a;
  if (((g_opt_unlock_flags_a & 1) == 0) && (0x2a30 < g_play_time_seconds_2f50)) {
    g_opt_unlock_flags_a = g_opt_unlock_flags_a | 1;
    g_title_demo_flag = 1;
  }
  if (((bVar1 & 2) == 0) && (0x5460 < g_play_time_seconds_2f50)) {
    g_title_demo_flag = 1;
    g_opt_unlock_flags_a = g_opt_unlock_flags_a | 2;
  }
  if (((g_opt_unlock_flags_a & 4) == 0) && (0x7e90 < g_play_time_seconds_2f50)) {
    g_title_demo_flag = 1;
    g_opt_unlock_flags_a = g_opt_unlock_flags_a | 4;
  }
  if (((g_opt_unlock_flags_a & 8) == 0) && (0xa8c0 < g_play_time_seconds_2f50)) {
    g_title_demo_flag = 1;
    g_opt_unlock_flags_a = g_opt_unlock_flags_a | 8;
  }
  if (((g_opt_unlock_flags_b & 1) == 0) && (53999 < g_play_time_seconds_2f50)) {
    g_title_demo_flag = 1;
    g_opt_unlock_flags_a = g_opt_unlock_flags_a | 0x10;
    g_opt_unlock_flags_b = g_opt_unlock_flags_b | 1;
  }
}
