#include "../doa_port.h"
/* SLUS report_DispatchByMode @0x8007f450 size 488 */
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define g_fight_finished_flag_b DOA_G(uint8_t, 0x80092872u)
#define g_match_type DOA_G(uint8_t, 0x80093e86u)
#define g_gpu_clear_pending DOA_G(uint8_t, 0x8008e3edu)
#define g_mode_loop_started DOA_G(uint8_t, 0x80093cd4u)
#define g_mode_reset_flag DOA_G(uint8_t, 0x80093e82u)
static code *const entry_DrawByMode __attribute__((unused)) = (code *)(uintptr_t)0x800811bcu;
static code *const entry_DrawNextMatchFighters __attribute__((unused)) = (code *)(uintptr_t)0x80082670u;
static code *const gfx_build_two_sprite_prims_from_buf_800c4a0c __attribute__((unused)) = (code *)(uintptr_t)0x800c4a0cu;
static code *const gpu_ClearFrameBuffers __attribute__((unused)) = (code *)(uintptr_t)0x8006ae38u;
static code *const loop2_text_submitfontpage_thread_sleep_1_80082cfc __attribute__((unused)) = (code *)(uintptr_t)0x80082cfcu;
static code *const report_DrawKumite __attribute__((unused)) = (code *)(uintptr_t)0x80080874u;
static code *const report_DrawSurvival __attribute__((unused)) = (code *)(uintptr_t)0x80080528u;
static code *const report_DrawTimeAttack __attribute__((unused)) = (code *)(uintptr_t)0x8007fc44u;
static code *const report_DrawTournament __attribute__((unused)) = (code *)(uintptr_t)0x8007f72cu;
static code *const start_wipe_then_call_80081060 __attribute__((unused)) = (code *)(uintptr_t)0x80081060u;
static code *const team_DrawBattleReportLoop __attribute__((unused)) = (code *)(uintptr_t)0x800c4ff4u;
#define gpu_ClearFrameBuffers(...) DOA_CALL(0x8006ae38u __VA_OPT__(,) __VA_ARGS__)
#define report_DrawTournament(...) DOA_CALL(0x8007f72cu __VA_OPT__(,) __VA_ARGS__)
#define report_DrawTimeAttack(...) DOA_CALL(0x8007fc44u __VA_OPT__(,) __VA_ARGS__)
#define report_DrawSurvival(...) DOA_CALL(0x80080528u __VA_OPT__(,) __VA_ARGS__)
#define report_DrawKumite(...) DOA_CALL(0x80080874u __VA_OPT__(,) __VA_ARGS__)
#define start_wipe_then_call_80081060(...) DOA_CALL(0x80081060u __VA_OPT__(,) __VA_ARGS__)
#define entry_DrawByMode(...) DOA_CALL(0x800811bcu __VA_OPT__(,) __VA_ARGS__)
#define entry_DrawNextMatchFighters(...) DOA_CALL(0x80082670u __VA_OPT__(,) __VA_ARGS__)
#define loop2_text_submitfontpage_thread_sleep_1_80082cfc(...) DOA_CALL(0x80082cfcu __VA_OPT__(,) __VA_ARGS__)
#define gfx_build_two_sprite_prims_from_buf_800c4a0c(...) DOA_CALL(0x800c4a0cu __VA_OPT__(,) __VA_ARGS__)
#define team_DrawBattleReportLoop(...) DOA_CALL(0x800c4ff4u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8007f450_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t param_1 = (uint8_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
    uint32_t uVar1;
    uint32_t uVar2;
  uVar1 = (uint)g_game_mode;
  if (((1 < uVar1 - 2) && (1 < uVar1 - 5)) && (uVar1 != 9)) {
    g_mode_loop_started = 0x01;
  }
  if (((g_game_mode == 2) && (g_match_type == 0x01)) && (g_fight_finished_flag_b != '\0')) {
    g_mode_loop_started = '\0';
    g_fight_finished_flag_b = '\0';
  }
  if (g_mode_reset_flag == '\0') {
    if (g_mode_loop_started == '\0') {
      switch(g_game_mode) {
      case 2:
        if (g_match_type == '\0') {
          report_DrawTournament((uint)param_1,param_2,param_3,param_4);
        }
        else {
          entry_DrawNextMatchFighters();
        }
        break;
      case 3:
        report_DrawTimeAttack(param_1);
        break;
      case 5:
        report_DrawSurvival((uint)param_1,param_2,param_3,param_4);
        break;
      case 6:
        report_DrawKumite((uint)param_1,param_2,param_3,param_4);
        break;
      case 9:
        start_wipe_then_call_80081060();
      }
    }
    else if (g_game_mode == 9) {
      uVar1 = param_2;
      gpu_ClearFrameBuffers();
      uVar2 = param_2 & 0xff;
      loop2_text_submitfontpage_thread_sleep_1_80082cfc();
      team_DrawBattleReportLoop(uVar2,uVar1,param_3,param_4);
    }
    else {
      uVar1 = param_3 & 0xff;
      gfx_build_two_sprite_prims_from_buf_800c4a0c((uint8_t)param_2,uVar1);
      entry_DrawByMode((uint)param_1,uVar1,param_3,(short)param_4);
    }
  }
  else {
    g_gpu_clear_pending = 0;
    entry_DrawNextMatchFighters();
    g_gpu_clear_pending = 0;
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8007f450(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_8007f450_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_game_mode
#undef g_fight_finished_flag_b
#undef g_match_type
#undef g_gpu_clear_pending
#undef g_mode_loop_started
#undef g_mode_reset_flag
#undef gpu_ClearFrameBuffers
#undef report_DrawTournament
#undef report_DrawTimeAttack
#undef report_DrawSurvival
#undef report_DrawKumite
#undef start_wipe_then_call_80081060
#undef entry_DrawByMode
#undef entry_DrawNextMatchFighters
#undef loop2_text_submitfontpage_thread_sleep_1_80082cfc
#undef gfx_build_two_sprite_prims_from_buf_800c4a0c
#undef team_DrawBattleReportLoop
