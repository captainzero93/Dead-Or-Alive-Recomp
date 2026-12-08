#include "../doa_port.h"
/* SLUS game_StateBattleDoneRankResult @0x80075e40 size 296 */
#define g_battle_scene_active DOA_G(uint8_t, 0x800940d4u)
#define g_result_wait_flag DOA_G(uint8_t, 0x8008e128u)
#define g_result_timer_reload DOA_G(uint8_t, 0x8008e2eau)
#define g_battle_done_flag DOA_G(uint8_t, 0x80093e58u)
#define g_gpu_clear_pending DOA_G(uint8_t, 0x8008e3edu)
static code *const game_EnterPause __attribute__((unused)) = (code *)(uintptr_t)0x8006d320u;
static code *const game_ExitPause __attribute__((unused)) = (code *)(uintptr_t)0x8006d39cu;
static code *const rank_ComputeRankIndex __attribute__((unused)) = (code *)(uintptr_t)0x80073d00u;
static code *const survival_RunResultScreen __attribute__((unused)) = (code *)(uintptr_t)0x8007e618u;
static code *const thread_Close __attribute__((unused)) = (code *)(uintptr_t)0x8004d1a8u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define thread_Close(...) DOA_CALL(0x8004d1a8u __VA_OPT__(,) __VA_ARGS__)
#define game_EnterPause(...) DOA_CALL(0x8006d320u __VA_OPT__(,) __VA_ARGS__)
#define game_ExitPause(...) DOA_CALL(0x8006d39cu __VA_OPT__(,) __VA_ARGS__)
#define rank_ComputeRankIndex(...) DOA_CALL(0x80073d00u __VA_OPT__(,) __VA_ARGS__)
#define survival_RunResultScreen(...) DOA_CALL(0x8007e618u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_80075e40_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
    int32_t iVar1;
    uint32_t uVar2;
  if (g_battle_done_flag == '\x01') {
    g_battle_done_flag = '\0';
    game_EnterPause();
    thread_Sleep(1);
    game_EnterPause();
    uVar2 = 1;
    thread_Sleep(1);
    game_ExitPause();
    iVar1 = rank_ComputeRankIndex(uVar2);
    thread_Close(3);
    thread_Close(4);
    thread_Close(6);
    thread_Close(5);
    thread_Close(7);
    thread_Close(8);
    thread_Close(9);
    thread_Close(0xb);
    thread_Close(0xc);
    survival_RunResultScreen(iVar1 < 10,param_2,param_3,param_4);
    g_battle_scene_active = 3;
    g_result_wait_flag = 1;
    g_gpu_clear_pending = 0;
    g_result_timer_reload = 0xf0;
    thread_Close(3);
    thread_Close(4);
    thread_Close(6);
    thread_Close(5);
    thread_Close(7);
    thread_Close(9);
    thread_Close(0xb);
    thread_Close(0xc);
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_80075e40(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_80075e40_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_battle_scene_active
#undef g_result_wait_flag
#undef g_result_timer_reload
#undef g_battle_done_flag
#undef g_gpu_clear_pending
#undef thread_Sleep
#undef thread_Close
#undef game_EnterPause
#undef game_ExitPause
#undef rank_ComputeRankIndex
#undef survival_RunResultScreen
