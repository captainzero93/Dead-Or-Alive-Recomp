#include "../doa_port.h"
/* OV00 fight_RoundStateContinuePrompt @0x800c2114 size 1396 */
#define g_fight_continue_prompt_flag DOA_G(uint8_t, 0x800fff94u)
#define g_round_timer_setting DOA_G(uint8_t, 0x8008de2du)
#define g_main_loop_state DOA_G(uint8_t, 0x8008e2e9u)
#define g_hitbox_param_a DOA_G(uint8_t, 0x8008ded4u)
#define _g_hitbox_param_a DOA_G(uint16_t, 0x8008ded4u)   /* asm: halfword accesses only */
#define g_continue_timer DOA_G(uint8_t, 0x8009289cu)
#define _g_continue_timer DOA_G(uint16_t, 0x8009289cu)   /* asm: halfword accesses only */
#define g_damage_state DOA_G(uint8_t, 0x8008e354u)
#define g_screen_mode DOA_G(uint8_t, 0x800943e3u)
#define g_round_timer DOA_G(uint8_t, 0x80085906u)
#define g_ranking_player_index DOA_G(uint8_t, 0x8008e374u)
#define g_pad_held_p1 DOA_G(uint8_t, 0x8008e390u)
#define _g_pad_held_p1 DOA_G(uint16_t, 0x8008e390u)   /* asm: halfword accesses only */
#define g_game_substate DOA_G(uint8_t, 0x800939deu)
#define g_fight_round_state DOA_G(int32_t, 0x800fff98u)
#define g_pad_held_p2 DOA_G(uint8_t, 0x8008e398u)
#define _g_pad_held_p2 DOA_G(uint16_t, 0x8008e398u)   /* asm: halfword accesses only */
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define g_damage_pending_p1 DOA_G(uint8_t, 0x80091d16u)
#define g_continue_prompt_state DOA_G(uint8_t, 0x80085e18u)
#define g_continue_countdown_3b3c DOA_G(uint8_t, 0x80093b3cu)
static code *const increment_continue_timer_until_limit_800c4dd0 __attribute__((unused)) = (code *)(uintptr_t)0x800c4dd0u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
static code *const zero_hitbox_params_then_load_four_shorts_if_type_800db104 __attribute__((unused)) = (code *)(uintptr_t)0x800db104u;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define increment_continue_timer_until_limit_800c4dd0(...) DOA_CALL(0x800c4dd0u __VA_OPT__(,) __VA_ARGS__)
#define zero_hitbox_params_then_load_four_shorts_if_type_800db104(...) DOA_CALL(0x800db104u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800c2114_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
    bool bVar1;
    int32_t iVar2;
    uint16_t uVar3;
    uint32_t uVar4;
    int32_t iVar5;
    int32_t iVar6;
    int32_t iVar7;
    int16_t unaff_s7 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
  iVar7 = 0;
  iVar5 = 0xe10;
  iVar6 = 0;
  g_screen_mode = 3;
  _g_continue_timer = 0;
  bVar1 = false;
  if ((g_ranking_player_index == 2) || ((g_round_timer == '\0' && (g_round_timer_setting == '\0')))) {
    iVar5 = 0;
    goto LAB_800c2398;
  }
  g_main_loop_state = 5;
  g_game_substate = 10;
  g_fight_continue_prompt_flag = 1;
  uVar3 = _g_pad_held_p2;
  if (g_ranking_player_index == 0) {
    uVar3 = _g_pad_held_p1;
  }
  if ((uVar3 & 0xf0) == 0xa0) {
    param_3 = 1;
  }
  uVar4 = (uint)g_ranking_player_index;
  if (g_p1_00_is_human[uVar4].hdr.g_player_ctrl_type == 1) {
    if (param_3 == 1) {
      iVar7 = 2;
      goto LAB_800c2398;
    }
    if (((((short)g_p1_00_is_human[uVar4 ^ 1].st.g_fighter_hp == 0) && ((g_round_timer != '\0' || (g_round_timer_setting != '\0')))) && (((g_damage_state == 0 && (g_p1_00_is_human[uVar4].st.g_fighter_rounds_won < 2)) || ((uint32_t)(g_damage_state - 1) < (uint32_t)(2))))) && (0x8f < g_damage_pending_p1)) {
      iVar7 = 1;
      if (g_damage_state == 0) {
        zero_hitbox_params_then_load_four_shorts_if_type_800db104 ((uint)g_damage_pending_p1,g_ranking_player_index);
        _g_continue_timer = 0x37 - _g_hitbox_param_a;
        unaff_s7 = _g_hitbox_param_a;
      }
      else {
        _g_continue_timer = 0xf;
      }
      goto LAB_800c2398;
    }
  }
  if (((g_round_timer != '\0') || (g_round_timer_setting != '\0')) && ((uint32_t)(g_damage_state - 1) < (uint32_t)(2))) {
    _g_continue_timer = 0;
  }
LAB_800c2398:
  if (iVar5 != 0) {
    do {
      thread_Sleep(1);
      g_continue_countdown_3b3c = 0;
      if (iVar7 == 0) {
        if (((g_p1_00_is_human[0].hdr.g_player_ctrl_type == 1) && ((_g_pad_held_p1 & 0x800) != 0)) || ((g_p1_00_is_human[1].hdr.g_player_ctrl_type == 1 && ((_g_pad_held_p2 & 0x800) != 0))) ) break;
        iVar5 = iVar5 + -1;
        if (_g_continue_timer < 0xb3) {
          _g_continue_timer = _g_continue_timer + 1;
        }
        else {
LAB_800c2500:
          iVar5 = 0;
        }
      }
      else if (iVar7 == 1) {
        if (((g_p1_00_is_human[0].hdr.g_player_ctrl_type == 1) && ((_g_pad_held_p1 & 0x800) != 0)) || ((g_p1_00_is_human[1].hdr.g_player_ctrl_type == 1 && ((_g_pad_held_p2 & 0x800) != 0))) ) break;
        iVar2 = increment_continue_timer_until_limit_800c4dd0(iVar6);
        if (iVar2 == 1) {
          if (g_damage_state == 0) {
            _g_continue_timer = 0x3c - unaff_s7;
          }
          else {
            _g_continue_timer = 0xf;
          }
          iVar6 = iVar6 + 1;
          g_main_loop_state = 5;
        }
        iVar5 = iVar5 + -1;
        if (0xb2 < _g_continue_timer) goto LAB_800c2500;
      }
      else {
        if ((g_ranking_player_index == 0) && (g_p1_00_is_human[0].hdr.g_player_ctrl_type == 1)) {
          uVar3 = _g_pad_held_p1;
          if ((_g_pad_held_p1 & 0x800) != 0) break;
LAB_800c2598:
          if ((_g_pad_held_p2 & 0x800) != 0) break;
          bVar1 = (uVar3 & 0x10) != 0;
        }
        else if ((g_ranking_player_index == 1) && (g_p1_00_is_human[1].hdr.g_player_ctrl_type == 1)) {
          uVar3 = _g_pad_held_p2;
          if ((_g_pad_held_p1 & 0x800) == 0) goto LAB_800c2598;
          break;
        }
        iVar5 = iVar5 + -1;
        if (bVar1) {
          uVar3 = _g_continue_timer - 1;
          if (_g_continue_timer == 0) {
            bVar1 = false;
            uVar3 = _g_continue_timer;
          }
          _g_continue_timer = uVar3;
          g_continue_prompt_state = 2;
        }
        else if (_g_continue_timer < 0xb3) {
          g_continue_prompt_state = 1;
          _g_continue_timer = _g_continue_timer + 1;
        }
        else {
          g_continue_prompt_state = 0;
          iVar5 = 0;
        }
      }
    } while (iVar5 != 0);
    if (iVar5 != 0) {
      g_fight_continue_prompt_flag = 2;
    }
  }
  _g_continue_timer = 0xb3;
  g_continue_prompt_state = 0;
  g_fight_round_state = 4;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800c2114(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 56;
    uint64_t r = P_800c2114_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_fight_continue_prompt_flag
#undef g_round_timer_setting
#undef g_main_loop_state
#undef g_hitbox_param_a
#undef _g_hitbox_param_a
#undef g_continue_timer
#undef _g_continue_timer
#undef g_damage_state
#undef g_screen_mode
#undef g_round_timer
#undef g_ranking_player_index
#undef g_pad_held_p1
#undef _g_pad_held_p1
#undef g_game_substate
#undef g_fight_round_state
#undef g_pad_held_p2
#undef _g_pad_held_p2
#undef g_p1_00_is_human
#undef g_damage_pending_p1
#undef g_continue_prompt_state
#undef g_continue_countdown_3b3c
#undef thread_Sleep
#undef increment_continue_timer_until_limit_800c4dd0
#undef zero_hitbox_params_then_load_four_shorts_if_type_800db104
