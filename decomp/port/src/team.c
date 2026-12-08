/* team: readable C for the tested team functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "team.h"

/* team_ClearBattleResults @0x800c4f9c (OV00, 40 bytes)
 * sets team battle result bytes to 0xff */
void (team_ClearBattleResults)(void)
{
    int32_t iVar1;
    uint8_t * puVar2;
  puVar2 = &g_team_battle_results;
  iVar1 = 0x18;
  do {
    *puVar2 = 0xff;
    iVar1 = iVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (-1 < iVar1);
}

/* team_StoreBattleResult @0x800c4fc4 (OV00, 48 bytes)
 * stores one team battle match result byte */
void (team_StoreBattleResult)(uint8_t param_1)
{
  (&g_team_battle_results) [(uint)g_p1_00_is_human[0].hdr.g_player_round_wins + (uint)g_p1_00_is_human[1].hdr.g_player_round_wins * 5] = param_1;
}

/* team_ClearWinCounts @0x800c590c (OV00, 44 bytes)
 * clears team win counters */
void (team_ClearWinCounts)(void)
{
    uint8_t * puVar1;
    int32_t iVar2;
  puVar1 = &g_team_win_count_tbl;
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
  } while (iVar2 < 0xe);
}

/* team_RecordRoundWin @0x800c5938 (OV00, 124 bytes)
 * increments team win count for round winner */
void (team_RecordRoundWin)(void)
{
    int32_t iVar1;
    uint32_t uVar2;
  uVar2 = (uint)g_ranking_slot_index;
  iVar1 = (uint)g_p1_00_is_human[uVar2 ^ 1].hdr.g_player_char_id * 2;
  (&g_team_win_count_tbl)[iVar1] = (&g_team_win_count_tbl)[iVar1] + '\x01';
  if (uVar2 == g_ranking_player_index) {
    (&g_team_loss_count_tbl)[iVar1] = (&g_team_loss_count_tbl)[iVar1] + '\x01';
  }
}
