#include "../doa_port.h"
/* SLUS select_screen_main_loop_800794ac @0x800794ac size 660 */
#define g_ranking_scroll_timer DOA_G(uint16_t, 0x8008e480u)
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define g_ranking_scroll_pos DOA_G(uint16_t, 0x80092876u)
#define g_gpu_clear_pending DOA_G(uint8_t, 0x8008e3edu)
#define g_match_start_flag DOA_G(uint8_t, 0x8008dec0u)
static code *const cd_set_audio_state_clear_track_800503b0 __attribute__((unused)) = (code *)(uintptr_t)0x800503b0u;
static code *const decrement_u16_counters_60_frame_by_mode_flags_8007ad70 __attribute__((unused)) = (code *)(uintptr_t)0x8007ad70u;
static code *const fighter_update_action_entry_s0_80095e0c __attribute__((unused)) = (code *)(uintptr_t)0x80095e0cu;
static code *const ranking_InitScreen __attribute__((unused)) = (code *)(uintptr_t)0x80079740u;
static code *const sel_BuildCursorSprite __attribute__((unused)) = (code *)(uintptr_t)0x80079d10u;
static code *const sel_CommitSelection __attribute__((unused)) = (code *)(uintptr_t)0x8007ad00u;
static code *const sel_DrawCharacterSelectTitle __attribute__((unused)) = (code *)(uintptr_t)0x8007b178u;
static code *const sel_DrawHelpText __attribute__((unused)) = (code *)(uintptr_t)0x8007bc88u;
static code *const sel_DrawPortraitTiles __attribute__((unused)) = (code *)(uintptr_t)0x80079f64u;
static code *const sel_ExitModeDialog __attribute__((unused)) = (code *)(uintptr_t)0x8007b960u;
static code *const sel_HandleConfirmCancel __attribute__((unused)) = (code *)(uintptr_t)0x8007a7a0u;
static code *const sel_KumiteMenu __attribute__((unused)) = (code *)(uintptr_t)0x8007b4d4u;
static code *const sel_MoveCharacterCursor __attribute__((unused)) = (code *)(uintptr_t)0x8007a0f4u;
static code *const sel_MoveCostumeSelection __attribute__((unused)) = (code *)(uintptr_t)0x8007a3ecu;
static code *const sel_RecoveryMenu __attribute__((unused)) = (code *)(uintptr_t)0x8007b6d4u;
static code *const sel_ResetPlayerSelection __attribute__((unused)) = (code *)(uintptr_t)0x80079c20u;
static code *const sel_UpdateActiveSides __attribute__((unused)) = (code *)(uintptr_t)0x80079aa0u;
static code *const thread_ExitSelf __attribute__((unused)) = (code *)(uintptr_t)0x8004d128u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define thread_ExitSelf(...) DOA_CALL(0x8004d128u __VA_OPT__(,) __VA_ARGS__)
#define cd_set_audio_state_clear_track_800503b0(...) DOA_CALL(0x800503b0u __VA_OPT__(,) __VA_ARGS__)
#define ranking_InitScreen(...) DOA_CALL(0x80079740u __VA_OPT__(,) __VA_ARGS__)
#define sel_UpdateActiveSides(...) DOA_CALL(0x80079aa0u __VA_OPT__(,) __VA_ARGS__)
#define sel_ResetPlayerSelection(...) DOA_CALL(0x80079c20u __VA_OPT__(,) __VA_ARGS__)
#define sel_BuildCursorSprite(...) DOA_CALL(0x80079d10u __VA_OPT__(,) __VA_ARGS__)
#define sel_DrawPortraitTiles(...) DOA_CALL(0x80079f64u __VA_OPT__(,) __VA_ARGS__)
#define sel_MoveCharacterCursor(...) DOA_CALL(0x8007a0f4u __VA_OPT__(,) __VA_ARGS__)
#define sel_MoveCostumeSelection(...) DOA_CALL(0x8007a3ecu __VA_OPT__(,) __VA_ARGS__)
#define sel_HandleConfirmCancel(...) DOA_CALL(0x8007a7a0u __VA_OPT__(,) __VA_ARGS__)
#define sel_CommitSelection(...) DOA_CALL(0x8007ad00u __VA_OPT__(,) __VA_ARGS__)
#define decrement_u16_counters_60_frame_by_mode_flags_8007ad70(...) DOA_CALL(0x8007ad70u __VA_OPT__(,) __VA_ARGS__)
#define sel_DrawCharacterSelectTitle(...) DOA_CALL(0x8007b178u __VA_OPT__(,) __VA_ARGS__)
#define sel_KumiteMenu(...) DOA_CALL(0x8007b4d4u __VA_OPT__(,) __VA_ARGS__)
#define sel_RecoveryMenu(...) DOA_CALL(0x8007b6d4u __VA_OPT__(,) __VA_ARGS__)
#define sel_ExitModeDialog(...) DOA_CALL(0x8007b960u __VA_OPT__(,) __VA_ARGS__)
#define sel_DrawHelpText(...) DOA_CALL(0x8007bc88u __VA_OPT__(,) __VA_ARGS__)
#define fighter_update_action_entry_s0_80095e0c(...) DOA_CALL(0x80095e0cu __VA_OPT__(,) __VA_ARGS__)
#define local_60 (*(int16_t *)DOA_P(_esp + (-96)))
#define local_5e (*(int16_t *)DOA_P(_esp + (-94)))
#define local_5a (*(int16_t *)DOA_P(_esp + (-90)))
#define local_58 (*(int16_t *)DOA_P(_esp + (-88)))
#define local_56 (*(int16_t *)DOA_P(_esp + (-86)))
#define local_48 (*(int16_t *)DOA_P(_esp + (-72)))
#define local_46 (*(int16_t *)DOA_P(_esp + (-70)))
#define local_15 (*(uint8_t *)DOA_P(_esp + (-21)))
#define local_14 (*(uint8_t *)DOA_P(_esp + (-20)))
static uint64_t P_800794ac_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
  ranking_InitScreen(&local_60);
  do {
    if (local_60 == 0) {
      cd_set_audio_state_clear_track_800503b0();
      g_gpu_clear_pending = 0;
      g_match_start_flag = 1;
      thread_ExitSelf();
      return g_doa_last;
    }
    g_gpu_clear_pending = 0;
    thread_Sleep(1);
    if ((local_15 != '\0') || (local_14 != '\0')) {
      sel_ExitModeDialog(&local_60,param_2,param_3,param_4);
    }
    sel_DrawHelpText(&local_60,param_2,(short)param_3,param_4);
    if ((g_game_mode == 0x06) && (local_5e == 1)) {
      sel_KumiteMenu(&local_60,param_2,(short)param_3,param_4);
    }
    else if (g_game_mode == '\t') {
      sel_RecoveryMenu(&local_60,param_2,param_3,param_4);
    }
    sel_UpdateActiveSides(&local_60);
    decrement_u16_counters_60_frame_by_mode_flags_8007ad70(&local_60);
    for (local_5a = local_58; local_5a <= local_56; local_5a = local_5a + 1) {
      sel_ResetPlayerSelection(&local_60);
      if ((local_15 == '\0') && (local_14 == '\0')) {
        sel_MoveCharacterCursor(&local_60);
        sel_MoveCostumeSelection(&local_60);
        sel_HandleConfirmCancel(&local_60);
      }
      sel_CommitSelection(&local_60);
    }
    if (((local_48 == 1) && (local_46 == 0)) && (local_56 == 1)) {
      sel_BuildCursorSprite(&local_60,1);
      param_2 = 0;
LAB_80079654:
      sel_BuildCursorSprite(&local_60,(short)param_2);
    }
    else {
      if (local_58 == 0) {
        param_2 = 0;
        sel_BuildCursorSprite(&local_60,0);
      }
      if (local_56 == 1) {
        param_2 = 1;
        goto LAB_80079654;
      }
    }
    if (g_game_mode == '\t') {
      fighter_update_action_entry_s0_80095e0c();
    }
    else {
      sel_DrawCharacterSelectTitle(&local_60,param_2,param_3,param_4);
    }
    sel_DrawPortraitTiles(&local_60);
    g_ranking_scroll_timer = g_ranking_scroll_timer + 1;
    if (0xf < g_ranking_scroll_timer) {
      g_ranking_scroll_timer = 0;
    }
    g_ranking_scroll_pos = g_ranking_scroll_pos + 1;
    if (0x2f < g_ranking_scroll_pos) {
      g_ranking_scroll_pos = 0;
    }
  } while( true );

    return g_doa_last;
}
uint64_t P_SLUS_800794ac(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 112;
    uint64_t r = P_800794ac_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_ranking_scroll_timer
#undef g_game_mode
#undef g_ranking_scroll_pos
#undef g_gpu_clear_pending
#undef g_match_start_flag
#undef thread_Sleep
#undef thread_ExitSelf
#undef cd_set_audio_state_clear_track_800503b0
#undef ranking_InitScreen
#undef sel_UpdateActiveSides
#undef sel_ResetPlayerSelection
#undef sel_BuildCursorSprite
#undef sel_DrawPortraitTiles
#undef sel_MoveCharacterCursor
#undef sel_MoveCostumeSelection
#undef sel_HandleConfirmCancel
#undef sel_CommitSelection
#undef decrement_u16_counters_60_frame_by_mode_flags_8007ad70
#undef sel_DrawCharacterSelectTitle
#undef sel_KumiteMenu
#undef sel_RecoveryMenu
#undef sel_ExitModeDialog
#undef sel_DrawHelpText
#undef fighter_update_action_entry_s0_80095e0c
#undef local_60
#undef local_5e
#undef local_5a
#undef local_58
#undef local_56
#undef local_48
#undef local_46
#undef local_15
#undef local_14
