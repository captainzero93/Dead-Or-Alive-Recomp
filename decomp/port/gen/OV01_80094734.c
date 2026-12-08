#include "../doa_port.h"
/* OV01 charsel_thread_main_80094734 @0x80094734 size 1092 */
#define g_ranking_scroll_timer DOA_G(uint16_t, 0x8008e480u)
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define g_ranking_scroll_pos DOA_G(uint16_t, 0x80092876u)
#define g_match_start_flag DOA_G(uint8_t, 0x8008dec0u)
static code *const cd_set_audio_state_clear_track_800503b0 __attribute__((unused)) = (code *)(uintptr_t)0x800503b0u;
static code *const charsel_build_player_cursor_sprites_80094f4c __attribute__((unused)) = (code *)(uintptr_t)0x80094f4cu;
static code *const charsel_costume_cursor_setup_80095b7c __attribute__((unused)) = (code *)(uintptr_t)0x80095b7cu;
static code *const charsel_draw_mode_banner_sprite_80096414 __attribute__((unused)) = (code *)(uintptr_t)0x80096414u;
static code *const charsel_draw_player_labels_round_goal_80095e0c __attribute__((unused)) = (code *)(uintptr_t)0x80095e0cu;
static code *const charsel_init_load_assets_80094b78 __attribute__((unused)) = (code *)(uintptr_t)0x80094b78u;
static code *const charsel_on_char_or_costume_change_80095784 __attribute__((unused)) = (code *)(uintptr_t)0x80095784u;
static code *const charsel_sort_portrait_sprites_800954d0 __attribute__((unused)) = (code *)(uintptr_t)0x800954d0u;
static code *const charsel_upload_changed_portraits_80095570 __attribute__((unused)) = (code *)(uintptr_t)0x80095570u;
static code *const decrement_u16_counters_60_frame_by_mode_flags_8007ad70 __attribute__((unused)) = (code *)(uintptr_t)0x8007ad70u;
static code *const sel_BuildCursorSprite __attribute__((unused)) = (code *)(uintptr_t)0x80079d10u;
static code *const sel_CommitSelection __attribute__((unused)) = (code *)(uintptr_t)0x8007ad00u;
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
static code *const text_SubmitFontPage __attribute__((unused)) = (code *)(uintptr_t)0x80082d4cu;
static code *const thread_ExitSelf __attribute__((unused)) = (code *)(uintptr_t)0x8004d128u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define thread_ExitSelf(...) DOA_CALL(0x8004d128u __VA_OPT__(,) __VA_ARGS__)
#define cd_set_audio_state_clear_track_800503b0(...) DOA_CALL(0x800503b0u __VA_OPT__(,) __VA_ARGS__)
#define sel_UpdateActiveSides(...) DOA_CALL(0x80079aa0u __VA_OPT__(,) __VA_ARGS__)
#define sel_ResetPlayerSelection(...) DOA_CALL(0x80079c20u __VA_OPT__(,) __VA_ARGS__)
#define sel_BuildCursorSprite(...) DOA_CALL(0x80079d10u __VA_OPT__(,) __VA_ARGS__)
#define sel_DrawPortraitTiles(...) DOA_CALL(0x80079f64u __VA_OPT__(,) __VA_ARGS__)
#define sel_MoveCharacterCursor(...) DOA_CALL(0x8007a0f4u __VA_OPT__(,) __VA_ARGS__)
#define sel_MoveCostumeSelection(...) DOA_CALL(0x8007a3ecu __VA_OPT__(,) __VA_ARGS__)
#define sel_HandleConfirmCancel(...) DOA_CALL(0x8007a7a0u __VA_OPT__(,) __VA_ARGS__)
#define sel_CommitSelection(...) DOA_CALL(0x8007ad00u __VA_OPT__(,) __VA_ARGS__)
#define decrement_u16_counters_60_frame_by_mode_flags_8007ad70(...) DOA_CALL(0x8007ad70u __VA_OPT__(,) __VA_ARGS__)
#define sel_KumiteMenu(...) DOA_CALL(0x8007b4d4u __VA_OPT__(,) __VA_ARGS__)
#define sel_RecoveryMenu(...) DOA_CALL(0x8007b6d4u __VA_OPT__(,) __VA_ARGS__)
#define sel_ExitModeDialog(...) DOA_CALL(0x8007b960u __VA_OPT__(,) __VA_ARGS__)
#define sel_DrawHelpText(...) DOA_CALL(0x8007bc88u __VA_OPT__(,) __VA_ARGS__)
#define text_SubmitFontPage(...) DOA_CALL(0x80082d4cu __VA_OPT__(,) __VA_ARGS__)
#define charsel_init_load_assets_80094b78(...) DOA_CALL(0x80094b78u __VA_OPT__(,) __VA_ARGS__)
#define charsel_build_player_cursor_sprites_80094f4c(...) DOA_CALL(0x80094f4cu __VA_OPT__(,) __VA_ARGS__)
#define charsel_sort_portrait_sprites_800954d0(...) DOA_CALL(0x800954d0u __VA_OPT__(,) __VA_ARGS__)
#define charsel_upload_changed_portraits_80095570(...) DOA_CALL(0x80095570u __VA_OPT__(,) __VA_ARGS__)
#define charsel_on_char_or_costume_change_80095784(...) DOA_CALL(0x80095784u __VA_OPT__(,) __VA_ARGS__)
#define charsel_costume_cursor_setup_80095b7c(...) DOA_CALL(0x80095b7cu __VA_OPT__(,) __VA_ARGS__)
#define charsel_draw_player_labels_round_goal_80095e0c(...) DOA_CALL(0x80095e0cu __VA_OPT__(,) __VA_ARGS__)
#define charsel_draw_mode_banner_sprite_80096414(...) DOA_CALL(0x80096414u __VA_OPT__(,) __VA_ARGS__)
#define local_68 (*(int16_t *)DOA_P(_esp + (-104)))
#define local_66 (*(int16_t *)DOA_P(_esp + (-102)))
#define local_62 (*(int16_t *)DOA_P(_esp + (-98)))
#define local_60 (*(int16_t *)DOA_P(_esp + (-96)))
#define local_5e (*(int16_t *)DOA_P(_esp + (-94)))
#define local_50 (*(int16_t *)DOA_P(_esp + (-80)))
#define local_4e (*(int16_t *)DOA_P(_esp + (-78)))
#define local_1d (*(uint8_t *)DOA_P(_esp + (-29)))
#define local_1c (*(uint8_t *)DOA_P(_esp + (-28)))
static uint64_t P_80094734_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
    uint8_t bVar1;
  charsel_init_load_assets_80094b78(&local_68);
  do {
    do {
      if (local_68 == 0) {
        cd_set_audio_state_clear_track_800503b0();
        g_match_start_flag = 1;
        thread_ExitSelf();
        return g_doa_last;
      }
      do {
        thread_Sleep(1);
        if (((local_1d != '\0') || (local_1c != '\0')) && ((sel_ExitModeDialog(&local_68,param_2,param_3,(short)param_4), local_1d == 0x01 || (local_1c == 0x01)))) {
          charsel_draw_mode_banner_sprite_80096414(&local_68);
        }
        sel_DrawHelpText(&local_68,param_2,(short)param_3,(short)param_4);
        if ((g_game_mode == 0x06) && (local_66 == 1)) {
          sel_KumiteMenu(&local_68,param_2,(short)param_3,(short)param_4);
          if (local_66 == 1) {
            charsel_draw_mode_banner_sprite_80096414(&local_68);
          }
        }
        else if (g_game_mode == '\t') {
          sel_RecoveryMenu(&local_68,param_2,param_3,(short)param_4);
        }
        sel_UpdateActiveSides(&local_68);
        decrement_u16_counters_60_frame_by_mode_flags_8007ad70(&local_68);
        charsel_upload_changed_portraits_80095570(&local_68);
        for (local_62 = local_60; local_62 <= local_5e; local_62 = local_62 + 1) {
          sel_ResetPlayerSelection(&local_68);
          if ((local_1d == '\0') && (local_1c == '\0')) {
            sel_MoveCharacterCursor(&local_68);
            sel_MoveCostumeSelection(&local_68);
          }
          if (g_game_mode != '\t') {
            charsel_on_char_or_costume_change_80095784(&local_68);
          }
          if ((local_1d == '\0') && (local_1c == '\0')) {
            sel_HandleConfirmCancel(&local_68);
          }
          sel_CommitSelection(&local_68);
        }
        charsel_sort_portrait_sprites_800954d0();
        if (((local_50 == 1) && (local_4e == 0)) && (local_5e == 1)) {
          sel_BuildCursorSprite(&local_68,1);
          param_2 = 0;
LAB_80094978:
          sel_BuildCursorSprite(&local_68,(short)param_2);
        }
        else {
          if (local_60 == 0) {
            param_2 = 0;
            sel_BuildCursorSprite(&local_68,0);
          }
          if (local_5e == 1) {
            param_2 = 1;
            goto LAB_80094978;
          }
        }
        if (g_game_mode == '\t') {
          charsel_draw_player_labels_round_goal_80095e0c(&local_68,param_2,param_3);
        }
        else {
          charsel_costume_cursor_setup_80095b7c(&local_68);
          charsel_build_player_cursor_sprites_80094f4c(&local_68,param_2,param_3,param_4);
        }
        sel_DrawPortraitTiles(&local_68);
        if (g_game_mode == '\t') {
          text_SubmitFontPage();
        }
        g_ranking_scroll_timer = g_ranking_scroll_timer + 1;
        if (0xf < g_ranking_scroll_timer) {
          g_ranking_scroll_timer = 0;
        }
        g_ranking_scroll_pos = g_ranking_scroll_pos + 1;
        if (0x2f < g_ranking_scroll_pos) {
          g_ranking_scroll_pos = 0;
        }
      } while (local_68 != 0);
    } while (g_game_mode != '\t');
    bVar1 = 0;
    do {
      thread_Sleep(1);
      sel_DrawHelpText(&local_68,param_2,(short)param_3,(short)param_4);
      sel_RecoveryMenu(&local_68,param_2,param_3,(short)param_4);
      charsel_sort_portrait_sprites_800954d0();
      sel_ResetPlayerSelection(&local_68);
      if (((local_50 == 1) && (local_4e == 0)) && (local_5e == 1)) {
        sel_BuildCursorSprite(&local_68,1);
        param_2 = 0;
LAB_80094b00:
        sel_BuildCursorSprite(&local_68,(short)param_2);
      }
      else {
        if (local_60 == 0) {
          param_2 = 0;
          sel_BuildCursorSprite(&local_68,0);
        }
        if (local_5e == 1) {
          param_2 = 1;
          goto LAB_80094b00;
        }
      }
      charsel_draw_player_labels_round_goal_80095e0c(&local_68,param_2,param_3);
      sel_DrawPortraitTiles(&local_68);
      bVar1 = bVar1 + 1;
      text_SubmitFontPage();
    } while (bVar1 < 2);
  } while( true );

    return g_doa_last;
}
uint64_t P_OV01_80094734(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 120;
    uint64_t r = P_80094734_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_ranking_scroll_timer
#undef g_game_mode
#undef g_ranking_scroll_pos
#undef g_match_start_flag
#undef thread_Sleep
#undef thread_ExitSelf
#undef cd_set_audio_state_clear_track_800503b0
#undef sel_UpdateActiveSides
#undef sel_ResetPlayerSelection
#undef sel_BuildCursorSprite
#undef sel_DrawPortraitTiles
#undef sel_MoveCharacterCursor
#undef sel_MoveCostumeSelection
#undef sel_HandleConfirmCancel
#undef sel_CommitSelection
#undef decrement_u16_counters_60_frame_by_mode_flags_8007ad70
#undef sel_KumiteMenu
#undef sel_RecoveryMenu
#undef sel_ExitModeDialog
#undef sel_DrawHelpText
#undef text_SubmitFontPage
#undef charsel_init_load_assets_80094b78
#undef charsel_build_player_cursor_sprites_80094f4c
#undef charsel_sort_portrait_sprites_800954d0
#undef charsel_upload_changed_portraits_80095570
#undef charsel_on_char_or_costume_change_80095784
#undef charsel_costume_cursor_setup_80095b7c
#undef charsel_draw_player_labels_round_goal_80095e0c
#undef charsel_draw_mode_banner_sprite_80096414
#undef local_68
#undef local_66
#undef local_62
#undef local_60
#undef local_5e
#undef local_50
#undef local_4e
#undef local_1d
#undef local_1c
