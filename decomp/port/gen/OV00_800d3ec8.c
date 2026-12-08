#include "../doa_port.h"
/* OV00 fight_MainLoop_800d3ec8 @0x800d3ec8 size 800 */
#define g_round_end_react_flag_p2 DOA_G(uint8_t, 0x800ef937u)
#define g_round_end_react_pick_p1 DOA_G(uint8_t, 0x800ef938u)
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define g_round_end_react_pick_p2 DOA_G(uint8_t, 0x800ef939u)
#define g_round_end_setup_mode DOA_G(uint8_t, 0x800ef958u)
#define g_screen_mode DOA_G(uint8_t, 0x800943e3u)
#define g_round_end_setup_mode_copy DOA_G(uint8_t, 0x800ef959u)
#define g_ranking_player_index DOA_G(uint8_t, 0x8008e374u)
#define g_game_paused DOA_G(uint8_t, 0x8008e37cu)
#define g_fight_setup_mode DOA_G(uint8_t, 0x80093e86u)
#define g_round_init_done DOA_G(uint8_t, 0x800ef935u)
#define g_round_end_react_flag_p1 DOA_G(uint8_t, 0x800ef936u)
static code *const biosA0_rand __attribute__((unused)) = (code *)(uintptr_t)0x800161dcu;
static code *const call_two_helpers_zero_flags_p1_p2_800d4b28 __attribute__((unused)) = (code *)(uintptr_t)0x800d4b28u;
static code *const fight_ApplyHitDamage __attribute__((unused)) = (code *)(uintptr_t)0x800d8898u;
static code *const fight_DispatchPlayerStates __attribute__((unused)) = (code *)(uintptr_t)0x800d4becu;
static code *const fight_PickRoundEndReaction __attribute__((unused)) = (code *)(uintptr_t)0x800d4360u;
static code *const fight_ShiftStateHistory __attribute__((unused)) = (code *)(uintptr_t)0x800da7ccu;
static code *const fight_select_reaction_moves_800d66c8 __attribute__((unused)) = (code *)(uintptr_t)0x800d66c8u;
static code *const init_once_clear_state_history_reset_idle_800d4200 __attribute__((unused)) = (code *)(uintptr_t)0x800d4200u;
static code *const loop2_store_move_getentryhalf0_if_flag_eq_1_800d9344 __attribute__((unused)) = (code *)(uintptr_t)0x800d9344u;
static code *const pad_UpdateVibrationScripts __attribute__((unused)) = (code *)(uintptr_t)0x800db578u;
static code *const pad_clear_vibration_state_800db4b4 __attribute__((unused)) = (code *)(uintptr_t)0x800db4b4u;
static code *const per_player_loop_call_fx_spawnfightereffects_by_state_800de160 __attribute__((unused)) = (code *)(uintptr_t)0x800de160u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
#define biosA0_rand(...) DOA_CALL(0x800161dcu __VA_OPT__(,) __VA_ARGS__)
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define init_once_clear_state_history_reset_idle_800d4200(...) DOA_CALL(0x800d4200u __VA_OPT__(,) __VA_ARGS__)
#define fight_PickRoundEndReaction(...) DOA_CALL(0x800d4360u __VA_OPT__(,) __VA_ARGS__)
#define call_two_helpers_zero_flags_p1_p2_800d4b28(...) DOA_CALL(0x800d4b28u __VA_OPT__(,) __VA_ARGS__)
#define fight_DispatchPlayerStates(...) DOA_CALL(0x800d4becu __VA_OPT__(,) __VA_ARGS__)
#define fight_select_reaction_moves_800d66c8(...) DOA_CALL(0x800d66c8u __VA_OPT__(,) __VA_ARGS__)
#define fight_ApplyHitDamage(...) DOA_CALL(0x800d8898u __VA_OPT__(,) __VA_ARGS__)
#define loop2_store_move_getentryhalf0_if_flag_eq_1_800d9344(...) DOA_CALL(0x800d9344u __VA_OPT__(,) __VA_ARGS__)
#define fight_ShiftStateHistory(...) DOA_CALL(0x800da7ccu __VA_OPT__(,) __VA_ARGS__)
#define pad_clear_vibration_state_800db4b4(...) DOA_CALL(0x800db4b4u __VA_OPT__(,) __VA_ARGS__)
#define pad_UpdateVibrationScripts(...) DOA_CALL(0x800db578u __VA_OPT__(,) __VA_ARGS__)
#define per_player_loop_call_fx_spawnfightereffects_by_state_800de160(...) DOA_CALL(0x800de160u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800d3ec8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t iVar1;
    uint32_t uVar2;
  init_once_clear_state_history_reset_idle_800d4200();
  loop2_store_move_getentryhalf0_if_flag_eq_1_800d9344();
  pad_clear_vibration_state_800db4b4();
  g_round_init_done = 0;
  iVar1 = biosA0_rand();
  g_round_end_react_pick_p1 = (uint8_t)iVar1 + (uint8_t)(iVar1 / 3) * -3;
  iVar1 = biosA0_rand();
  g_round_end_react_pick_p2 = (uint8_t)iVar1 + (uint8_t)(iVar1 / 3) * -3;
  do {
    thread_Sleep(1);
    switch(g_screen_mode) {
    case 0:
      init_once_clear_state_history_reset_idle_800d4200();
      loop2_store_move_getentryhalf0_if_flag_eq_1_800d9344();
      g_p1_00_is_human[0].st.g_fighter_hit_effect_flag = 0;
      g_p1_00_is_human[1].st.g_fighter_hit_effect_flag = 0;
      g_round_end_setup_mode_copy = 0xff;
      goto switchD_800d3f88_caseD_5;
    case 2:
      uVar2 = g_ranking_player_index ^ 1;
      if (g_ranking_player_index != 2) {
        if ((g_p1_00_is_human[uVar2].st.g_fighter_state_main == 0) && ((short)g_p1_00_is_human[uVar2].st.g_fighter_hp == 0)) {
          g_p1_00_is_human[uVar2].st.g_fighter_hit_id = 0x8f;
        }
        else {
          g_p1_00_is_human[g_ranking_player_index ^ 1].st.g_fighter_hit_id = 0xff;
        }
        g_p1_00_is_human[g_ranking_player_index ^ 1].st.g_fighter_counter_flag = 0;
        g_p1_00_is_human[g_ranking_player_index ^ 1].st.g_fighter_flag_3c5e = 0;
        if (g_p1_00_is_human[g_ranking_player_index].st.g_fighter_pos_y == 0) {
          g_p1_00_is_human[g_ranking_player_index].st.g_fighter_hit_id = 0xff;
        }
      }
    case 1:
      call_two_helpers_zero_flags_p1_p2_800d4b28();
      fight_ShiftStateHistory();
      if (g_game_paused != 0x01) {
        fight_select_reaction_moves_800d66c8();
      }
      fight_ApplyHitDamage();
      fight_DispatchPlayerStates();
      loop2_store_move_getentryhalf0_if_flag_eq_1_800d9344();
      pad_UpdateVibrationScripts();
      g_round_init_done = 0;
      g_round_end_react_flag_p1 = 0;
      g_round_end_react_flag_p2 = 0;
      break;
    case 3:
      g_p1_00_is_human[0].st.g_fighter_hit_id = 0xff;
      g_p1_00_is_human[1].st.g_fighter_hit_id = 0xff;
      break;
    case 4:
      g_p1_00_is_human[0].st.g_fighter_hit_id = 0xff;
      g_p1_00_is_human[1].st.g_fighter_hit_id = 0xff;
      call_two_helpers_zero_flags_p1_p2_800d4b28();
      fight_ShiftStateHistory();
      fight_select_reaction_moves_800d66c8();
      fight_PickRoundEndReaction();
      fight_ApplyHitDamage();
      fight_DispatchPlayerStates();
      loop2_store_move_getentryhalf0_if_flag_eq_1_800d9344();
      break;
    default:
      goto switchD_800d3f88_caseD_5;
    }
    g_round_end_setup_mode = g_fight_setup_mode;
switchD_800d3f88_caseD_5:
    per_player_loop_call_fx_spawnfightereffects_by_state_800de160();
  } while( true );

    return g_doa_last;
}
uint64_t P_OV00_800d3ec8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_800d3ec8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_round_end_react_flag_p2
#undef g_round_end_react_pick_p1
#undef g_p1_00_is_human
#undef g_round_end_react_pick_p2
#undef g_round_end_setup_mode
#undef g_screen_mode
#undef g_round_end_setup_mode_copy
#undef g_ranking_player_index
#undef g_game_paused
#undef g_fight_setup_mode
#undef g_round_init_done
#undef g_round_end_react_flag_p1
#undef biosA0_rand
#undef thread_Sleep
#undef init_once_clear_state_history_reset_idle_800d4200
#undef fight_PickRoundEndReaction
#undef call_two_helpers_zero_flags_p1_p2_800d4b28
#undef fight_DispatchPlayerStates
#undef fight_select_reaction_moves_800d66c8
#undef fight_ApplyHitDamage
#undef loop2_store_move_getentryhalf0_if_flag_eq_1_800d9344
#undef fight_ShiftStateHistory
#undef pad_clear_vibration_state_800db4b4
#undef pad_UpdateVibrationScripts
#undef per_player_loop_call_fx_spawnfightereffects_by_state_800de160
