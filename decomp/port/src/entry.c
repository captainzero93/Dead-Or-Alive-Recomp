/* entry: readable C for the tested entry functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "entry.h"

/* entry_DrawByMode @0x800811bc (SLUS, 232 bytes)
 * dispatches entry screen draw by game mode */
void (entry_DrawByMode)(uint32_t param_1, int32_t param_2, int32_t param_3, int16_t param_4)
{
    int32_t iVar1;
  iVar1 = 0;
  do {
    switch(g_game_mode) {
    case 0:
    case 4:
switchD_80081204_caseD_0:
      entry_DrawNextMatch();
      break;
    case 2:
      if (g_match_type == '\x01') goto switchD_80081204_caseD_0;
      entry_DrawTournament(param_1 & 0xff,param_2,(short)param_3,param_4);
      break;
    case 3:
      entry_DrawTimeAttackChallenge(param_1 & 0xff,param_2,param_3,param_4);
      break;
    case 5:
      entry_DrawSurvivalChallenge(param_1 & 0xff,param_2,param_3,param_4);
      break;
    case 6:
      entry_DrawKumiteChallenge();
    }
    g_gpu_clear_pending = 0;
    thread_Sleep(1);
    iVar1 = iVar1 + 1;
    if (1 < iVar1) {
      return;
    }
  } while( true );
}
