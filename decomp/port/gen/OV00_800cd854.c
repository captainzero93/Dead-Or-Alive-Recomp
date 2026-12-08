#include "../doa_port.h"
/* OV00 ai_UpdateCpuMain @0x800cd854 size 4928 */
#define DAT_800f0402 DOA_G(uint8_t, 0x800f0402u)
#define DAT_800f62f8 DOA_G(uint8_t, 0x800f62f8u)
#define g_ai_cur_fighter_ptr DOA_G(uint32_t, 0x800fdd10u)
#define DAT_800f7d22 DOA_G(uint8_t, 0x800f7d22u)
#define DAT_800fd530 DOA_G(uint16_t, 0x800fd530u)
#define DAT_800ff704 DOA_G(uint8_t, 0x800ff704u)
#define DAT_800ff798 DOA_G(uint8_t, 0x800ff798u)
#define g_cpu_action_id DOA_G(uint8_t, 0x800fd518u)
#define g_cpu_match_active DOA_G(uint8_t, 0x8008e364u)
#define g_ai_params_ptr DOA_G(int32_t, 0x800fea7cu)
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define g_prev_round_state DOA_G(uint8_t, 0x800f71bau)
#define ptr_opponent_fighter DOA_G(int32_t, 0x800f4eccu)
#define g_ai_move_table_ptr DOA_G(uint32_t, 0x800fff48u)
#define g_cur_player_idx DOA_G(uint8_t, 0x801034c4u)
#define g_ai_script_flag DOA_G(uint8_t, 0x800fc65au)
#define g_cpu_difficulty DOA_G(uint8_t, 0x800939d9u)
#define g_screen_mode DOA_G(uint8_t, 0x800943e3u)
#define g_ai_script_active_flag DOA_G(uint8_t, 0x801001c4u)
#define g_cam_facing_angle DOA_G(uint8_t, 0x80085914u)
#define _g_cam_facing_angle DOA_G(int32_t, 0x80085914u)
#define g_ai_script_id DOA_G(uint8_t, 0x800f7edcu)
#define g_ai_ctx_ce49 DOA_G(uint8_t, 0x800fce49u)
#define g_ai_ctx_d699 DOA_G(uint8_t, 0x800fd699u)
#define g_ai_ctx_d9dc DOA_G(uint8_t, 0x800fd9dcu)
#define g_ai_ctx_da79 DOA_G(uint8_t, 0x800fda79u)
#define g_option_screen_index DOA_G(uint8_t, 0x800ff700u)
#define g_opponent_index DOA_G(uint8_t, 0x800f0468u)
#define g_ai_cmd_state DOA_G(uint8_t, 0x80102294u)
#define g_cur_fighter_ptr DOA_G(uint32_t, 0x80102284u)
static code *const ai_CheckInputCommandStart __attribute__((unused)) = (code *)(uintptr_t)0x800cefc0u;
static code *const ai_CheckMoveReachEntry __attribute__((unused)) = (code *)(uintptr_t)0x800d2ce4u;
static code *const ai_PickApproachMove __attribute__((unused)) = (code *)(uintptr_t)0x800d2bc8u;
static code *const ai_PickRangeAction __attribute__((unused)) = (code *)(uintptr_t)0x800d28a8u;
static code *const ai_PickReactionFromMoveTable __attribute__((unused)) = (code *)(uintptr_t)0x800d1b88u;
static code *const ai_RollThreshold __attribute__((unused)) = (code *)(uintptr_t)0x800d1cd0u;
static code *const ai_RunScriptOpcodes __attribute__((unused)) = (code *)(uintptr_t)0x800d03e0u;
static code *const ai_SelectBehaviorByState __attribute__((unused)) = (code *)(uintptr_t)0x800ceb94u;
static code *const ai_TickDelayedAction __attribute__((unused)) = (code *)(uintptr_t)0x800cff74u;
static code *const ai_TickDelayedActionAlt __attribute__((unused)) = (code *)(uintptr_t)0x800d0160u;
static code *const ai_UpdateAttackChoice __attribute__((unused)) = (code *)(uintptr_t)0x800d2ef8u;
static code *const ai_UpdateDefenseChoiceEntry __attribute__((unused)) = (code *)(uintptr_t)0x800d1498u;
static code *const ai_WeightAdjustClamped __attribute__((unused)) = (code *)(uintptr_t)0x800d39ccu;
static code *const ai_WeightsAddClamp __attribute__((unused)) = (code *)(uintptr_t)0x800d3a54u;
static code *const ai_WeightsInit __attribute__((unused)) = (code *)(uintptr_t)0x800d3988u;
static code *const ai_select_pick_by_opponent_state_800ced84 __attribute__((unused)) = (code *)(uintptr_t)0x800ced84u;
static code *const ai_set_cpu_action_by_option_index_800d3d90 __attribute__((unused)) = (code *)(uintptr_t)0x800d3d90u;
static code *const ai_set_timer_by_state_800d3208 __attribute__((unused)) = (code *)(uintptr_t)0x800d3208u;
static code *const conditional_store_2000_counter_cap_10_800d195c __attribute__((unused)) = (code *)(uintptr_t)0x800d195cu;
static code *const fighter_IsStateInRange1a __attribute__((unused)) = (code *)(uintptr_t)0x800c8848u;
static code *const fighter_IsStateInRange34 __attribute__((unused)) = (code *)(uintptr_t)0x800c8868u;
static code *const fighter_IsStateInRangeNeg __attribute__((unused)) = (code *)(uintptr_t)0x800c8858u;
static code *const random_call_mod_arg_masked16_800c8b28 __attribute__((unused)) = (code *)(uintptr_t)0x800c8b28u;
static code *const scaled_threshold_roll_set_flag_bytes_800d1a20 __attribute__((unused)) = (code *)(uintptr_t)0x800d1a20u;
static code *const set_byte_0x3a_from_opponent_byte_0x46_800c87b4 __attribute__((unused)) = (code *)(uintptr_t)0x800c87b4u;
static code *const update_byte_fields_on_arg_match_else_shift_and_divide_by_800d3440 __attribute__((unused)) = (code *)(uintptr_t)0x800d3440u;
#define g_ai_cur_fighter_ptr__raw DOA_G(uint32_t, 0x800fdd10u)
#define set_byte_0x3a_from_opponent_byte_0x46_800c87b4(...) DOA_CALL(0x800c87b4u __VA_OPT__(,) __VA_ARGS__)
#define fighter_IsStateInRange1a(...) DOA_CALL(0x800c8848u __VA_OPT__(,) __VA_ARGS__)
#define fighter_IsStateInRangeNeg(...) DOA_CALL(0x800c8858u __VA_OPT__(,) __VA_ARGS__)
#define fighter_IsStateInRange34(...) DOA_CALL(0x800c8868u __VA_OPT__(,) __VA_ARGS__)
#define random_call_mod_arg_masked16_800c8b28(...) DOA_CALL(0x800c8b28u __VA_OPT__(,) __VA_ARGS__)
#define ai_SelectBehaviorByState(...) DOA_CALL(0x800ceb94u __VA_OPT__(,) __VA_ARGS__)
#define ai_select_pick_by_opponent_state_800ced84(...) DOA_CALL(0x800ced84u __VA_OPT__(,) __VA_ARGS__)
#define ai_CheckInputCommandStart(...) DOA_CALL(0x800cefc0u __VA_OPT__(,) __VA_ARGS__)
#define ai_TickDelayedAction(...) DOA_CALL(0x800cff74u __VA_OPT__(,) __VA_ARGS__)
#define ai_TickDelayedActionAlt(...) DOA_CALL(0x800d0160u __VA_OPT__(,) __VA_ARGS__)
#define ai_RunScriptOpcodes(...) DOA_CALL(0x800d03e0u __VA_OPT__(,) __VA_ARGS__)
#define ai_UpdateDefenseChoiceEntry(...) DOA_CALL(0x800d1498u __VA_OPT__(,) __VA_ARGS__)
#define conditional_store_2000_counter_cap_10_800d195c(...) DOA_CALL(0x800d195cu __VA_OPT__(,) __VA_ARGS__)
#define scaled_threshold_roll_set_flag_bytes_800d1a20(...) DOA_CALL(0x800d1a20u __VA_OPT__(,) __VA_ARGS__)
#define ai_PickReactionFromMoveTable(...) DOA_CALL(0x800d1b88u __VA_OPT__(,) __VA_ARGS__)
#define ai_RollThreshold(...) DOA_CALL(0x800d1cd0u __VA_OPT__(,) __VA_ARGS__)
#define ai_PickRangeAction(...) DOA_CALL(0x800d28a8u __VA_OPT__(,) __VA_ARGS__)
#define ai_PickApproachMove(...) DOA_CALL(0x800d2bc8u __VA_OPT__(,) __VA_ARGS__)
#define ai_CheckMoveReachEntry(...) DOA_CALL(0x800d2ce4u __VA_OPT__(,) __VA_ARGS__)
#define ai_UpdateAttackChoice(...) DOA_CALL(0x800d2ef8u __VA_OPT__(,) __VA_ARGS__)
#define ai_set_timer_by_state_800d3208(...) DOA_CALL(0x800d3208u __VA_OPT__(,) __VA_ARGS__)
#define update_byte_fields_on_arg_match_else_shift_and_divide_by_800d3440(...) DOA_CALL(0x800d3440u __VA_OPT__(,) __VA_ARGS__)
#define ai_WeightsInit(...) DOA_CALL(0x800d3988u __VA_OPT__(,) __VA_ARGS__)
#define ai_WeightAdjustClamped(...) DOA_CALL(0x800d39ccu __VA_OPT__(,) __VA_ARGS__)
#define ai_WeightsAddClamp(...) DOA_CALL(0x800d3a54u __VA_OPT__(,) __VA_ARGS__)
#define ai_set_cpu_action_by_option_index_800d3d90(...) DOA_CALL(0x800d3d90u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800cd854_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int16_t * psVar1;
    char cVar2;
    uint32_t uVar3;
    int32_t iVar4;
    uint32_t uVar5;
    uint8_t uVar6;
    uint8_t uVar7;
    uint16_t uVar8;
  g_ai_script_active_flag = 0;
  g_cpu_action_id = -1;
  g_ai_cur_fighter_ptr__raw = DOA_U((short *)DOA_P((&DAT_800ff798 + (uint)g_cur_player_idx * 0x84)));
  *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x3a)) = 0;
  if (((*(int *)DOA_P((g_cur_fighter_ptr + 8)) == 0) || (*(int *)DOA_P((ptr_opponent_fighter + 8)) == 0)) && (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d)) != '\f')) {
    *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 3)) = 0;
    return g_doa_last;
  }
  g_ai_move_table_ptr = *(int *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x40));
  if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d)) != (&DAT_800f0402)[g_cur_player_idx]) {
    *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x12)) = (&DAT_800f0402)[g_cur_player_idx];
  }
  if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2a)) != (&DAT_800f62f8)[g_cur_player_idx]) {
    uVar5 = (uint)*(byte *)DOA_P((g_cur_fighter_ptr + 0x2d));
    if (uVar5 - 2 < 2) {
      if (*(uint8_t *)DOA_P(((int)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x1b)) == '\x02') {
        *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0xe)) = 0;
      }
      else {
        *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0xe)) = 1;
        *(undefined1 *)DOA_P(((int)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x1d)) = *(undefined1 *)DOA_P((ptr_opponent_fighter + 0x46));
        *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0xf)) = 0;
        *(undefined1 *)DOA_P(((int)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x1f)) = 0;
      }
    }
    else if ((uVar5 != 0) && (5 < uVar5 - 7)) {
      *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0xe)) = 0;
      ai_WeightsInit(((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x13,g_ai_move_table_ptr + 0x14);
    }
  }
  if (((uint32_t)(*(byte *)DOA_P((ptr_opponent_fighter + 0x2d)) - 8) < (uint32_t)(2)) && ((&DAT_800fd530)[g_opponent_index] == 1)) {
    *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0xf)) = 1;
  }
  if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d)) == (&DAT_800f0402)[g_cur_player_idx]) goto switchD_800cdb08_caseD_1;
  *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 10)) = 0;
  *(undefined1 *)DOA_P(((int)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x19)) = 0;
  switch(*(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x2d))) {
  case 0:
    *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0xb)) = 0;
    *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x2c)) = 0xff;
    if (((uint32_t)((byte)(&DAT_800f0402)[g_cur_player_idx] - 7) < (uint32_t)(6)) || ((byte)(&DAT_800f0402)[g_cur_player_idx] == 0xf)) {
      cVar2 = (uint8_t)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw))[0xc];
joined_r0x800cde0c:
      if ((cVar2 == '\x01') && (cVar2 = ai_RollThreshold((ushort)((uint8_t *)DOA_P(g_ai_params_ptr))[8]), cVar2 == '\x01')) {
        *(undefined1 *)DOA_P(((int)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x17)) = 1;
      }
    }
    goto LAB_800cde50;
  case 2:
  case 3:
  case 5:
    cVar2 = fighter_IsStateInRangeNeg(*(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x2a)));
    if (cVar2 == '\x01') {
      cVar2 = (uint8_t)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw))[0xc];
      goto joined_r0x800cde0c;
    }
LAB_800cde50:
    *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0xc)) = 0;
    break;
  case 6:
    cVar2 = fighter_IsStateInRangeNeg((&DAT_800f62f8)[g_opponent_index]);
    if (cVar2 == '\x01') {
      *(undefined1 *)DOA_P(((int)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x25)) = 0x7f;
    }
    break;
  case 7:
    cVar2 = fighter_IsStateInRangeNeg((&DAT_800f62f8)[g_opponent_index]);
    if (cVar2 == '\x01') {
      *(undefined1 *)DOA_P(((int)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x25)) = 0x7f;
    }
    *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 3)) = 0;
    *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0xb)) = 0;
    goto LAB_800cdef0;
  case 8:
  case 9:
    if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x46)) == '\x03') {
      update_byte_fields_on_arg_match_else_shift_and_divide_by_800d3440(1);
      uVar6 = 0xfe;
      uVar7 = 10;
    }
    else {
      update_byte_fields_on_arg_match_else_shift_and_divide_by_800d3440(0);
      uVar6 = 10;
      uVar7 = 0xfe;
    }
    ai_WeightsAddClamp(((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x16,uVar6,uVar7,0xfc,0xfc);
    cVar2 = fighter_IsStateInRangeNeg((&DAT_800f62f8)[g_opponent_index]);
    if (cVar2 == '\x01') {
      uVar5 = *(byte *)DOA_P(((int)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x25)) + 0x20;
      if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x46)) == '\x03') {
        uVar5 = *(byte *)DOA_P(((int)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x25)) - 0x20;
        if ((int)(uVar5 * 0x10000) < 0) {
          uVar5 = 0;
        }
      }
      else if (0xff < uVar5) {
        uVar5 = 0xff;
      }
      *(uint8_t *)DOA_P(((int)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x25)) = (char)uVar5;
    }
    if (((uint32_t)((byte)(&DAT_800f0402)[g_cur_player_idx] - 2) < (uint32_t)(2)) || ((byte)(&DAT_800f0402)[g_cur_player_idx] == 5)) {
      *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0xc)) = 1;
    }
    *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 3)) = 0;
    goto LAB_800cdef0;
  case 10:
    if (((&DAT_800f0402)[g_cur_player_idx] == '\x05') && (cVar2 = fighter_IsStateInRange34((&DAT_800f62f8)[g_cur_player_idx]), cVar2 == '\0')) {
      ai_WeightAdjustClamped(((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x13,3,0xf6);
    }
    update_byte_fields_on_arg_match_else_shift_and_divide_by_800d3440(2);
    ai_WeightsAddClamp(((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x16,0xfc,0xfc,10,0xfe);
    *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 3)) = 0;
    goto LAB_800cdef0;
  case 0xb:
    cVar2 = fighter_IsStateInRange34((&DAT_800f62f8)[g_opponent_index]);
    if (cVar2 == '\x01') {
      *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0xf)) = 3;
    }
    else {
      update_byte_fields_on_arg_match_else_shift_and_divide_by_800d3440(3);
      ai_WeightsAddClamp(((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x16,0xfc,0xfe,0xfc,10);
    }
    *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 3)) = 0;
LAB_800cdef0:
    *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x2c)) = 0xff;
    break;
  case 0xc:
  case 0xf:
    *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 3)) = 0;
    *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0xb)) = 0;
    g_ai_ctx_da79 = '\0';
    g_ai_ctx_d699 = '\0';
    *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x2c)) = 0xff;
    break;
  case 0xd:
    cVar2 = fighter_IsStateInRange1a(*(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x2a)));
    if (((cVar2 == '\x01') && ((uint8_t)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw))[0xc] == '\x01')) && (cVar2 = ai_RollThreshold((ushort)((uint8_t *)DOA_P(g_ai_params_ptr))[8]), cVar2 == '\x01')) {
      *(undefined1 *)DOA_P(((int)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x17)) = 1;
    }
  }
switchD_800cdb08_caseD_1:
  if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2d)) != (&DAT_800f0402)[g_opponent_index]) {
    switch(*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2d))) {
    case '\0':
      *(undefined1 *)DOA_P(((int)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x15)) = 0;
      break;
    case '\a':
      *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0xf)) = 2;
      break;
    case '\b':
    case '\t':
    case '\n':
    case '\v':
      ai_WeightsInit(((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x16,*(int *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x40)) + 0x18);
      break;
    case '\f':
      *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0xe)) = 0;
LAB_800ce094:
      *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 3)) = 0;
      break;
    case '\r':
      cVar2 = fighter_IsStateInRange1a(*(undefined1 *)DOA_P((ptr_opponent_fighter + 0x2a)));
      if (cVar2 == '\x01') goto LAB_800ce094;
    }
  }
  if (g_game_mode == 7) {
    if (g_ai_ctx_d9dc != '\0') {
      g_ai_ctx_d9dc = g_ai_ctx_d9dc + -1;
    }
    if ((g_ai_cmd_state == '\a') && (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d)) == '\x04')) {
      if (g_ai_script_id != 0xff) {
        g_ai_script_id = -1;
      }
      if (g_ai_ctx_da79 == '\x01') {
        g_ai_ctx_da79 = '\0';
      }
    }
  }
  if ((uint8_t)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw))[3] == '\x01') {
    ai_RunScriptOpcodes();
    goto switchD_800ce198_caseD_1;
  }
  switch(*(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x2d))) {
  case 0:
    if ((g_screen_mode == '\x01') && (g_prev_round_state != '\x01')) {
      if ((uint32_t)(g_game_mode - 2) < (uint32_t)(2)) {
        uVar8 = 3 - g_cpu_match_active & 0xff;
        uVar3 = random_call_mod_arg_masked16_800c8b28 ((uint)(ushort)((0xf - (ushort)g_cpu_difficulty) - uVar8));
        *((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) = uVar8 + (ushort)(*(uint8_t *)DOA_P(g_ai_params_ptr)) + (short)uVar3;
      }
      else if (g_game_mode == 7) {
        *((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) = 1;
      }
      else {
        uVar3 = random_call_mod_arg_masked16_800c8b28(0xf - g_cpu_difficulty & 0xffff);
        *((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) = (ushort)(*(uint8_t *)DOA_P(g_ai_params_ptr)) + (short)uVar3;
      }
      if (*((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) == 0) {
        *(undefined1 *)DOA_P(((int)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x19)) = 0;
        uVar3 = random_call_mod_arg_masked16_800c8b28((uint)((uint8_t *)DOA_P(g_ai_params_ptr))[1]);
        *((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) = (ushort)(*(uint8_t *)DOA_P(g_ai_params_ptr)) + (short)uVar3;
      }
      else {
        *(undefined1 *)DOA_P(((int)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x19)) = 1;
      }
    }
    else if ((*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d)) != (&DAT_800f0402)[g_cur_player_idx]) && ((g_game_mode != 7 || (g_option_screen_index == 0)))) {
      ai_set_timer_by_state_800d3208();
    }
    psVar1 = ((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw));
    if ((&DAT_800f7d22)[g_cur_player_idx] == '\0') {
      if (((*(int *)DOA_P((g_cur_fighter_ptr + 0x14)) - _g_cam_facing_angle) + (uint)g_cur_player_idx * 0x800 + 0xaa & 0xfff) < 0x155) {
        if (*(uint8_t *)DOA_P(((int)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x17)) == '\x01') {
          ai_UpdateAttackChoice();
        }
        else if (*((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) < 1) {
          if ((uint8_t)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw))[0xe] == '\x01') {
            ai_select_pick_by_opponent_state_800ced84();
          }
          else {
            ai_SelectBehaviorByState();
          }
          if (g_cpu_action_id == 0xff) {
            ai_PickRangeAction();
          }
        }
        else {
          iVar4 = *((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + -1;
          if (*(uint8_t *)DOA_P(((int)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x19)) == '\x01') {
            *((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) = (short)iVar4;
            if (iVar4 * 0x10000 < 1) {
              *(undefined1 *)DOA_P(((int)psVar1 + 0x19)) = 0;
              uVar3 = random_call_mod_arg_masked16_800c8b28((uint)((uint8_t *)DOA_P(g_ai_params_ptr))[1]);
              psVar1 = ((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw));
              *((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) = (ushort)(*(uint8_t *)DOA_P(g_ai_params_ptr)) + (short)uVar3;
              if (g_game_mode == 7) {
                *psVar1 = 0;
              }
            }
          }
          else {
            ai_PickRangeAction();
            *((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) = *((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + -1;
          }
        }
      }
      else {
        ai_PickApproachMove();
      }
    }
    else {
      ai_CheckInputCommandStart();
    }
    if ((uint8_t)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw))[3] == '\0') {
      ai_CheckMoveReachEntry();
    }
    if (g_game_mode != 7) goto LAB_800ceb1c;
    if ((((g_option_screen_index == 1) || ((uint32_t)(g_option_screen_index - 2) < (uint32_t)(2))) && ((&DAT_800f7d22)[g_cur_player_idx] == '\x01')) && ((*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d)) == '\0' && (g_ai_script_id == 0xff)))) {
      ai_set_cpu_action_by_option_index_800d3d90();
    }
    if (g_option_screen_index == g_ai_ctx_ce49) {
      if (((g_ai_ctx_d699 != '\x01') && (g_ai_ctx_da79 != '\x01')) && ((*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d)) == '\0' && (g_ai_script_id == 0xff)))) {
        if ((g_option_screen_index == 4) && ((&DAT_800f7d22)[g_cur_player_idx] == '\0')) {
          *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x2c)) = 0x12;
        }
        else if ((g_option_screen_index == 5) && ((&DAT_800f7d22)[g_cur_player_idx] == '\0')) {
          *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x2c)) = 0x13;
        }
        else if ((g_option_screen_index == 3) && ((uint32_t)(*(byte *)DOA_P((g_cur_fighter_ptr + 0x2c)) - 1) < (uint32_t)(2))) {
          *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x2c)) = 0;
        }
        *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 1)) = 0;
      }
    }
    else {
      *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0xe)) = 0;
      *(undefined1 *)DOA_P((((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x12)) = 0;
      (&DAT_800f0402)[g_cur_player_idx] = 0;
      g_ai_ctx_d699 = '\0';
      g_ai_ctx_d9dc = '\0';
      g_ai_ctx_da79 = '\0';
      ai_set_cpu_action_by_option_index_800d3d90();
    }
    if (g_option_screen_index == 3) {
      set_byte_0x3a_from_opponent_byte_0x46_800c87b4();
    }
    if ((g_ai_ctx_d699 == '\x01') && (g_option_screen_index < 0xb)) {
      if (g_ai_cmd_state == '\x05') {
        *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x3a)) = 1;
      }
      else if (g_ai_cmd_state == '\x06') {
        *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x3a)) = 2;
      }
      else if (g_ai_cmd_state == '\b') goto switchD_800ce198_caseD_7;
    }
    break;
  case 4:
    if ((uint8_t)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw))[0x12] != '\n') {
      ai_TickDelayedAction(0x1e);
    }
    break;
  case 6:
    if ((uint8_t)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw))[0x12] != '\v') {
      ai_TickDelayedAction(0x1f);
    }
    break;
  case 7:
switchD_800ce198_caseD_7:
    set_byte_0x3a_from_opponent_byte_0x46_800c87b4();
    break;
  case 8:
    conditional_store_2000_counter_cap_10_800d195c();
    break;
  case 10:
    if ((uint8_t)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw))[0x12] == '\x04') {
      if ((g_game_mode == 7) && (g_option_screen_index < 0xb)) {
        g_ai_script_flag = 1;
      }
    }
    else if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2a)) == 'B') {
      if (((ushort)(&DAT_800fd530)[g_cur_player_idx] < 2) && (cVar2 = ai_RollThreshold((ushort)((uint8_t *)DOA_P(g_ai_params_ptr))[0xf]), cVar2 == '\x01')) {
        g_cpu_action_id = 'C';
      }
    }
    else {
      ai_TickDelayedActionAlt(0x1e);
    }
    scaled_threshold_roll_set_flag_bytes_800d1a20();
    if (g_game_mode != 7) goto LAB_800ceb1c;
    if (g_option_screen_index < 0xb) {
      g_cpu_action_id = -1;
      break;
    }
    goto LAB_800cea64;
  case 0xb:
    if ((uint8_t)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw))[0x12] != '\x06') {
      ai_TickDelayedActionAlt(0x1f);
    }
  case 9:
    scaled_threshold_roll_set_flag_bytes_800d1a20();
    break;
  case 0xc:
    ai_UpdateDefenseChoiceEntry();
    break;
  case 0xd:
    cVar2 = fighter_IsStateInRange1a(*(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x2a)));
    if (cVar2 == '\x01') {
      ai_PickReactionFromMoveTable();
    }
    else if ((*(uint8_t *)DOA_P((g_cur_fighter_ptr + 1)) == '\x04') && (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2a)) == 0x93)) {
      g_cpu_action_id = -0x6e;
    }
    break;
  case 0xf:
    if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d)) != (&DAT_800f0402)[g_cur_player_idx]) {
      (&DAT_800ff704)[g_cur_player_idx] = *(undefined1 *)DOA_P((ptr_opponent_fighter + 0x2a));
    }
  }
switchD_800ce198_caseD_1:
LAB_800cea64:
  if ((((g_game_mode == 7) && (g_option_screen_index == 7)) && (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d)) == '\0')) && (((g_ai_script_id == 0xff && (g_cpu_action_id != 'I')) && ((g_ai_ctx_d699 == '\0' && ((g_ai_ctx_da79 == '\0' && (g_cpu_action_id = '\n', (&DAT_800f7d22)[g_cur_player_idx] == '\x01')))))))) {
    g_cpu_action_id = '\x13';
  }
LAB_800ceb1c:
  if (g_cpu_action_id != 0xff) {
    *(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2c)) = g_cpu_action_id;
    if (g_cpu_action_id == '\x02') {
      uVar6 = 1;
    }
    else {
      uVar6 = 2;
      if (g_cpu_action_id != '\f') {
        return g_doa_last;
      }
    }
    *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x3a)) = uVar6;
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800cd854(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 40;
    uint64_t r = P_800cd854_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800f0402
#undef DAT_800f62f8
#undef g_ai_cur_fighter_ptr
#undef DAT_800f7d22
#undef DAT_800fd530
#undef DAT_800ff704
#undef DAT_800ff798
#undef g_cpu_action_id
#undef g_cpu_match_active
#undef g_ai_params_ptr
#undef g_game_mode
#undef g_prev_round_state
#undef ptr_opponent_fighter
#undef g_ai_move_table_ptr
#undef g_cur_player_idx
#undef g_ai_script_flag
#undef g_cpu_difficulty
#undef g_screen_mode
#undef g_ai_script_active_flag
#undef g_cam_facing_angle
#undef _g_cam_facing_angle
#undef g_ai_script_id
#undef g_ai_ctx_ce49
#undef g_ai_ctx_d699
#undef g_ai_ctx_d9dc
#undef g_ai_ctx_da79
#undef g_option_screen_index
#undef g_opponent_index
#undef g_ai_cmd_state
#undef g_cur_fighter_ptr
#undef g_ai_cur_fighter_ptr__raw
#undef set_byte_0x3a_from_opponent_byte_0x46_800c87b4
#undef fighter_IsStateInRange1a
#undef fighter_IsStateInRangeNeg
#undef fighter_IsStateInRange34
#undef random_call_mod_arg_masked16_800c8b28
#undef ai_SelectBehaviorByState
#undef ai_select_pick_by_opponent_state_800ced84
#undef ai_CheckInputCommandStart
#undef ai_TickDelayedAction
#undef ai_TickDelayedActionAlt
#undef ai_RunScriptOpcodes
#undef ai_UpdateDefenseChoiceEntry
#undef conditional_store_2000_counter_cap_10_800d195c
#undef scaled_threshold_roll_set_flag_bytes_800d1a20
#undef ai_PickReactionFromMoveTable
#undef ai_RollThreshold
#undef ai_PickRangeAction
#undef ai_PickApproachMove
#undef ai_CheckMoveReachEntry
#undef ai_UpdateAttackChoice
#undef ai_set_timer_by_state_800d3208
#undef update_byte_fields_on_arg_match_else_shift_and_divide_by_800d3440
#undef ai_WeightsInit
#undef ai_WeightAdjustClamped
#undef ai_WeightsAddClamp
#undef ai_set_cpu_action_by_option_index_800d3d90
