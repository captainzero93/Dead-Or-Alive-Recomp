#include "../doa_port.h"
/* OV00 team_DrawBattleReportLoop @0x800c4ff4 size 160 */
#define s_TEAM_BATTLE_REPORT_80094c58 (*(uint8_t (*)[19])0x80094c58u)
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define g_gpu_clear_pending DOA_G(uint8_t, 0x8008e3edu)
static code *const team_DrawNextMatchLabel __attribute__((unused)) = (code *)(uintptr_t)0x800c5548u;
static code *const team_DrawRosterPanels __attribute__((unused)) = (code *)(uintptr_t)0x800c50fcu;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define team_DrawRosterPanels(...) DOA_CALL(0x800c50fcu __VA_OPT__(,) __VA_ARGS__)
#define team_DrawNextMatchLabel(...) DOA_CALL(0x800c5548u __VA_OPT__(,) __VA_ARGS__)
#define local_20 (*(uint16_t *)DOA_P(_esp + (-32)))
#define local_1e (*(uint16_t *)DOA_P(_esp + (-30)))
#define local_1c__raw (*(uint32_t *)DOA_P(_esp + (-28)))
#define local_18 (*(uint16_t *)DOA_P(_esp + (-24)))
static uint64_t P_800c4ff4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
    int32_t iVar1;
  iVar1 = 0;
  do {
    g_gpu_clear_pending = 0;
    thread_Sleep(1);
    iVar1 = iVar1 + 1;
    team_DrawNextMatchLabel();
    team_DrawRosterPanels (g_p1_00_is_human[0].hdr.g_player_ctrl_type,g_p1_00_is_human[1].hdr.g_player_ctrl_type ,param_3,param_4);
    local_1e = 0xff3c;
    local_1c__raw = DOA_U(s_TEAM_BATTLE_REPORT_80094c58);
    local_20 = 0xff28;
    local_18 = 3;
    text_DrawString(&local_20,5,(short)param_3,(short)param_4);
  } while (iVar1 < 4);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800c4ff4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 48;
    uint64_t r = P_800c4ff4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_TEAM_BATTLE_REPORT_80094c58
#undef g_p1_00_is_human
#undef g_gpu_clear_pending
#undef thread_Sleep
#undef text_DrawString
#undef team_DrawRosterPanels
#undef team_DrawNextMatchLabel
#undef local_20
#undef local_1e
#undef local_1c__raw
#undef local_18
