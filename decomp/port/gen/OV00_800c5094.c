#include "../doa_port.h"
/* OV00 team_DrawBattleResult @0x800c5094 size 104 */
#define s_TEAM_BATTLE_RESULT_80094c6c (*(uint8_t (*)[19])0x80094c6cu)
#define g_team_roster_p1_flag DOA_G(uint8_t, 0x800943dau)
#define g_team_roster_p2_flag DOA_G(uint8_t, 0x800943dbu)
static code *const team_DrawResultText __attribute__((unused)) = (code *)(uintptr_t)0x800c576cu;
static code *const team_DrawRosterPanels __attribute__((unused)) = (code *)(uintptr_t)0x800c50fcu;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define team_DrawRosterPanels(...) DOA_CALL(0x800c50fcu __VA_OPT__(,) __VA_ARGS__)
#define team_DrawResultText(...) DOA_CALL(0x800c576cu __VA_OPT__(,) __VA_ARGS__)
#define local_18 (*(uint16_t *)DOA_P(_esp + (-24)))
#define local_16 (*(uint16_t *)DOA_P(_esp + (-22)))
#define local_14__raw (*(uint32_t *)DOA_P(_esp + (-20)))
#define local_10 (*(uint16_t *)DOA_P(_esp + (-16)))
static uint64_t P_800c5094_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
  team_DrawResultText(param_1,param_2,(short)param_3,(short)param_4);
  team_DrawRosterPanels(g_team_roster_p1_flag,g_team_roster_p2_flag,param_3,param_4);
  local_18 = 0xff28;
  local_16 = 0xff3c;
  local_14__raw = DOA_U(s_TEAM_BATTLE_RESULT_80094c6c);
  local_10 = 3;
  text_DrawString(&local_18,5,(short)param_3,(short)param_4);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800c5094(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 40;
    uint64_t r = P_800c5094_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_TEAM_BATTLE_RESULT_80094c6c
#undef g_team_roster_p1_flag
#undef g_team_roster_p2_flag
#undef text_DrawString
#undef team_DrawRosterPanels
#undef team_DrawResultText
#undef local_18
#undef local_16
#undef local_14__raw
#undef local_10
