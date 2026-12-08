#include "../doa_port.h"
/* OV00 fight_DispatchRoundState @0x800c0908 size 156 */
#define g_fight_round_state DOA_G(uint32_t, 0x800fff98u)
static code *const fight_InitMatchOpponents __attribute__((unused)) = (code *)(uintptr_t)0x800c09a4u;
static code *const fight_RoundStateContinuePrompt __attribute__((unused)) = (code *)(uintptr_t)0x800c2114u;
static code *const fight_RoundStateWaitKO __attribute__((unused)) = (code *)(uintptr_t)0x800c1e84u;
static code *const fight_set_round_state_after_delay_800c2088 __attribute__((unused)) = (code *)(uintptr_t)0x800c2088u;
static code *const fight_set_substate_by_round_wins_800c2688 __attribute__((unused)) = (code *)(uintptr_t)0x800c2688u;
static code *const set_round_globals_wait_frames_state1_800c1aac __attribute__((unused)) = (code *)(uintptr_t)0x800c1aacu;
#define fight_InitMatchOpponents(...) DOA_CALL(0x800c09a4u __VA_OPT__(,) __VA_ARGS__)
#define set_round_globals_wait_frames_state1_800c1aac(...) DOA_CALL(0x800c1aacu __VA_OPT__(,) __VA_ARGS__)
#define fight_RoundStateWaitKO(...) DOA_CALL(0x800c1e84u __VA_OPT__(,) __VA_ARGS__)
#define fight_set_round_state_after_delay_800c2088(...) DOA_CALL(0x800c2088u __VA_OPT__(,) __VA_ARGS__)
#define fight_RoundStateContinuePrompt(...) DOA_CALL(0x800c2114u __VA_OPT__(,) __VA_ARGS__)
#define fight_set_substate_by_round_wins_800c2688(...) DOA_CALL(0x800c2688u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800c0908_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
  switch(g_fight_round_state) {
  case 0:
    set_round_globals_wait_frames_state1_800c1aac(param_1);
    break;
  case 1:
    fight_RoundStateWaitKO();
    break;
  case 2:
    fight_set_round_state_after_delay_800c2088();
    break;
  case 3:
    fight_RoundStateContinuePrompt(param_1,param_2,param_3);
    break;
  case 4:
    fight_set_substate_by_round_wins_800c2688();
    break;
  case 5:
    fight_InitMatchOpponents();
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800c0908(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_800c0908_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_fight_round_state
#undef fight_InitMatchOpponents
#undef set_round_globals_wait_frames_state1_800c1aac
#undef fight_RoundStateWaitKO
#undef fight_set_round_state_after_delay_800c2088
#undef fight_RoundStateContinuePrompt
#undef fight_set_substate_by_round_wins_800c2688
