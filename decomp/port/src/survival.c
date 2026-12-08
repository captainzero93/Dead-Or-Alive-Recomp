/* survival: readable C for the tested survival functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "survival.h"

/* survival_SumWins @0x8007e8a4 (SLUS, 120 bytes) */
void (survival_SumWins)(void)
{
    uint8_t * pbVar1;
    int32_t iVar2;
  if (1 < g_ranking_player_index) {
    g_ranking_player_index = 0;
  }
  g_survival_wins_total = 0;
  iVar2 = 0;
  do {
    pbVar1 = &buf_survival_win_counts + iVar2;
    iVar2 = iVar2 + 1;
    g_survival_wins_total = g_survival_wins_total + *pbVar1;
  } while (iVar2 < 0xb);
  if (99 < g_survival_wins_total) {
    g_survival_wins_total = 99;
  }
}

/* return_pad_press_bit_0x40_for_player_chosen_by_g_continu_8007e91c @0x8007e91c (SLUS, 100 bytes)
 * g_continue_count<100 selects index xor 1, tests &0x40 */
bool (return_pad_press_bit_0x40_for_player_chosen_by_g_continu_8007e91c)(void)
{
    uint32_t uVar1;
  if (g_continue_count < 100) {
    uVar1 = g_ranking_player_index ^ 1;
  }
  else {
    uVar1 = (uint)g_ranking_player_index;
  }
  return DOA_U(((&g_pad_press_p1)[uVar1 * 4] & 0x40) != 0);
}

/* call_thread_setsuspended_five_consts_set_g_game_paused_8007f3bc @0x8007f3bc (SLUS, 76 bytes)
 * thread_SetSuspended 6 5 4 7 0xc, g_game_paused=1 */
void (call_thread_setsuspended_five_consts_set_g_game_paused_8007f3bc)(void)
{
  thread_set_state_bit_8000_8004d2d4(6);
  thread_set_state_bit_8000_8004d2d4(5);
  thread_set_state_bit_8000_8004d2d4(4);
  thread_set_state_bit_8000_8004d2d4(7);
  thread_set_state_bit_8000_8004d2d4(0xc);
  g_game_paused = 1;
}

/* call_thread_clearsuspended_five_times_clear_g_game_pause_8007f408 @0x8007f408 (SLUS, 72 bytes) */
void (call_thread_clearsuspended_five_times_clear_g_game_pause_8007f408)(void)
{
  thread_ClearSuspended(6);
  thread_ClearSuspended(5);
  thread_ClearSuspended(4);
  thread_ClearSuspended(7);
  thread_ClearSuspended(0xc);
  g_game_paused = 0;
}
