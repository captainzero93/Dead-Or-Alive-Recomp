/* ai: readable C for the tested ai functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "ai.h"

/* ai_ScriptPopWord @0x800cb2c4 (OV00, 28 bytes)
 * reads one script byte backwards into frame budget field */
void (ai_ScriptPopWord)(int32_t * param_1)
{
    uint8_t * pbVar1;
  pbVar1 = (byte *)DOA_P(*param_1);
  *param_1 = DOA_U(pbVar1 + -1);
  *(ushort *)DOA_P((param_1 + 3)) = (ushort)*pbVar1;
}

/* ai_ScriptPopWordStepBack @0x800cb2e0 (OV00, 228 bytes)
 * pops script byte, subtracts from budget, adds to ring offset and steps ring back */
void (ai_ScriptPopWordStepBack)(int32_t * param_1)
{
    uint8_t bVar1;
    int16_t sVar2;
    int32_t iVar3;
    uint8_t * pbVar4;
    uint32_t uVar5;
    int32_t iVar6;
  pbVar4 = (byte *)DOA_P(*param_1);
  *param_1 = DOA_U(pbVar4 + -1);
  bVar1 = *pbVar4;
  iVar3 = (uint)*(ushort *)DOA_P((param_1 + 3)) - (uint)bVar1;
  *(short *)DOA_P((param_1 + 3)) = (short)iVar3;
  iVar6 = ptr_cur_fighter_input;
  if (iVar3 * 0x10000 < 0) {
    *(undefined1 *)DOA_P((param_1 + 1)) = 1;
  }
  else {
    uVar5 = (uint)*(byte *)DOA_P(((int)param_1 + 7));
    iVar3 = (uint)*(ushort *)DOA_P((param_1 + 4)) + (uint)bVar1;
    *(short *)DOA_P((param_1 + 4)) = (short)iVar3;
    *(ushort *)DOA_P(((int)param_1 + 0xe)) = *(short *)DOA_P(((int)param_1 + 0xe)) + (ushort)bVar1;
    if ((int)(uint)*(ushort *)DOA_P((iVar6 + uVar5 * 4)) <= iVar3 * 0x10000 >> 0x10) {
      do {
        sVar2 = *(short *)DOA_P((iVar6 + uVar5 * 4));
        *(undefined1 *)DOA_P(((int)param_1 + 7)) = *(undefined1 *)DOA_P((param_1 + 2));
        *(byte *)DOA_P((param_1 + 2)) = *(uint8_t *)DOA_P((param_1 + 2)) - 1U & 0xf;
        iVar6 = ptr_cur_fighter_input;
        uVar5 = (uint)*(byte *)DOA_P(((int)param_1 + 7));
        *(short *)DOA_P((param_1 + 4)) = *(short *)DOA_P((param_1 + 4)) - sVar2;
      } while ((int)(uint)*(ushort *)DOA_P((iVar6 + uVar5 * 4)) <= (int)*(short *)DOA_P((param_1 + 4)));
    }
  }
}

/* ai_ScriptCheckMoveAndFrame @0x800ccdec (OV00, 116 bytes)
 * pops move id, fails unless equals player move and frame window contains script cursor */
void (ai_ScriptCheckMoveAndFrame)(int32_t * param_1)
{
    uint8_t * pcVar1;
    uint32_t uVar2;
  pcVar1 = (uint8_t *)DOA_P(*param_1);
  uVar2 = (uint)g_cur_player_idx;
  *param_1 = DOA_U(pcVar1 + -1);
  if ((&DAT_80102292)[uVar2] == *pcVar1) {
    if (((int)(short)(&DAT_800f4df8)[uVar2] <= (int)*(short *)DOA_P(((int)param_1 + 0xe)) + (int)*(short *)DOA_P((param_1 + 3))) && ((int)*(short *)DOA_P(((int)param_1 + 0xe)) <= (int)(short)(&DAT_800f4df8)[uVar2])) {
      return;
    }
  }
  *(undefined1 *)DOA_P((param_1 + 1)) = 1;
}

/* ai_ScriptCheckMoveEqual @0x800cce60 (OV00, 64 bytes)
 * pops byte, sets end flag if it differs from player move byte */
void (ai_ScriptCheckMoveEqual)(int32_t * param_1)
{
    uint8_t cVar1;
    uint32_t uVar2;
  uVar2 = (uint)g_cur_player_idx;
  cVar1 = *(uint8_t *)DOA_P(*param_1);
  *param_1 = DOA_U((uint8_t *)DOA_P(*param_1) + -1);
  if (cVar1 != (&DAT_80102292)[uVar2]) {
    *(undefined1 *)DOA_P((param_1 + 1)) = 1;
  }
}

/* ai_ScriptCheckMoveStateWindow @0x800ccea0 (OV00, 156 bytes)
 * pops move id, fails unless move, queued move and frame window all match player one */
void (ai_ScriptCheckMoveStateWindow)(int32_t * param_1)
{
    uint8_t * pcVar1;
    uint32_t uVar2;
  pcVar1 = (uint8_t *)DOA_P(*param_1);
  uVar2 = (uint)g_cur_player_idx;
  *param_1 = DOA_U(pcVar1 + -1);
  if ((((&DAT_801037c8)[uVar2] == *pcVar1) && (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2a)) == (&DAT_801037c8)[uVar2])) && (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2c)) == 0xff)) {
    if (((int)(uint)(ushort)(&DAT_800fd530)[uVar2] <= (int)*(short *)DOA_P(((int)param_1 + 0xe)) + (int)*(short *)DOA_P((param_1 + 3))) && ((int)*(short *)DOA_P(((int)param_1 + 0xe)) <= (int)(uint)(ushort)(&DAT_800fd530)[uVar2])) {
      return;
    }
  }
  *(undefined1 *)DOA_P((param_1 + 1)) = 1;
}

/* ai_ScriptCheckCurrentMove @0x800ccf3c (OV00, 60 bytes)
 * sets flag if player move id differs from script byte, drops byte */
void (ai_ScriptCheckCurrentMove)(int32_t * param_1)
{
  if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2a)) != *(uint8_t *)DOA_P(*param_1)) {
    *(undefined1 *)DOA_P((param_1 + 1)) = 1;
  }
  *param_1 = *param_1 + -1;
}

/* ai_script_store_move_condition_inverted_800cd020 @0x800cd020 (OV00, 140 bytes)
 * g_cpu_input_parsed_flag==1 sets 1 else cpu_CheckMoveCondition^1; not a hit flag */
void (ai_script_store_move_condition_inverted_800cd020)(int32_t * param_1)
{
    uint8_t bVar1;
    int32_t uVar2;
    uint8_t * pbVar3;
  pbVar3 = (byte *)DOA_P(*param_1);
  *param_1 = DOA_U(pbVar3 + -1);
  if (g_cpu_input_parsed_flag == '\x01') {
    *(undefined1 *)DOA_P((param_1 + 1)) = 1;
    (&DAT_800f793c)[g_cur_player_idx] = 1;
  }
  else {
    uVar2 = check_opponent_fields_vs_table_row_return_bool_800c83f0((uint)*pbVar3);
    bVar1 = (byte)uVar2 ^ 1;
    *(byte *)DOA_P((param_1 + 1)) = bVar1;
    (&DAT_800f793c)[g_cur_player_idx] = bVar1;
  }
}

/* set_field_4_to_1_if_per_player_byte_zero_800cd0ac @0x800cd0ac (OV00, 44 bytes)
 * g_cur_player_idx+0x800f7d22==0 then *(p1+4)=1 */
void (set_field_4_to_1_if_per_player_byte_zero_800cd0ac)(int32_t param_1)
{
  if ((&DAT_800f7d22)[g_cur_player_idx] == '\0') {
    *(undefined1 *)DOA_P((param_1 + 4)) = 1;
  }
}

/* set_byte_plus4_if_byte_at_g_cur_player_idx_is_1_800cd0d8 @0x800cd0d8 (OV00, 44 bytes)
 * if byte==1 then *(p+4)=1 */
void (set_byte_plus4_if_byte_at_g_cur_player_idx_is_1_800cd0d8)(int32_t param_1)
{
  if ((&DAT_800f7d22)[g_cur_player_idx] == '\x01') {
    *(undefined1 *)DOA_P((param_1 + 4)) = 1;
  }
}

/* ai_ScriptCheckPosBelowLimit @0x800cd104 (OV00, 104 bytes)
 * sets flag if player flag not 1 and cursor plus offset below per-player limit */
void (ai_ScriptCheckPosBelowLimit)(int32_t param_1)
{
  if ((g_p1_00_is_human[g_cur_player_idx].st.g_fighter_facing_dir != 1) && ((int)*(short *)DOA_P((param_1 + 0xe)) + (int)*(short *)DOA_P((param_1 + 0xc)) < (int)(short)(&DAT_801037d8)[g_cur_player_idx])) {
    *(undefined1 *)DOA_P((param_1 + 4)) = 1;
  }
}

/* ai_ScriptCheckPosBelowLimitAlt @0x800cd16c (OV00, 104 bytes)
 * sets flag if player flag nonzero and cursor plus offset below per-player limit */
void (ai_ScriptCheckPosBelowLimitAlt)(int32_t param_1)
{
  if ((g_p1_00_is_human[g_cur_player_idx].st.g_fighter_facing_dir != 0) && ((int)*(short *)DOA_P((param_1 + 0xe)) + (int)*(short *)DOA_P((param_1 + 0xc)) < (int)(short)(&DAT_801037d8)[g_cur_player_idx])) {
    *(undefined1 *)DOA_P((param_1 + 4)) = 1;
  }
}

/* ai_ScriptCheckStateAndQueuedMove @0x800cd1d4 (OV00, 56 bytes)
 * sets flag unless fighter byte 0x35 is 2 and queued move is 0xff */
void (ai_ScriptCheckStateAndQueuedMove)(int32_t param_1)
{
  if ((*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x35)) != 0x02) || (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2c)) != 0xff) ) {
    *(undefined1 *)DOA_P((param_1 + 4)) = 1;
  }
}

/* ai_ScriptCheckValueInRange @0x800cd20c (OV00, 96 bytes)
 * pops min and max bytes, sets flag if per-player 16-bit value outside range */
void (ai_ScriptCheckValueInRange)(int32_t * param_1)
{
    uint8_t bVar1;
    uint32_t uVar2;
    uint8_t * pbVar3;
  pbVar3 = (byte *)DOA_P(*param_1);
  *param_1 = DOA_U(pbVar3 + -1);
  bVar1 = *pbVar3;
  uVar2 = (uint)g_cur_player_idx;
  *param_1 = DOA_U(pbVar3 + -2);
  if (((ushort)(&DAT_800fd530)[uVar2] < (ushort)bVar1) || ((ushort)pbVar3[-1] < (ushort)(&DAT_800fd530)[uVar2])) {
    *(undefined1 *)DOA_P((param_1 + 1)) = 1;
  }
}

/* ai_ScriptSetFlagIfNoField43 @0x800cd26c (OV00, 40 bytes)
 * sets flag when other fighter struct byte 0x43 is zero */
void (ai_ScriptSetFlagIfNoField43)(int32_t param_1)
{
  if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x43)) == '\0') {
    *(undefined1 *)DOA_P((param_1 + 4)) = 1;
  }
}

/* ai_ScriptCheckFacingMode @0x800cd294 (OV00, 456 bytes)
 * switch on script bits, compares facing angle to angle toward opponent, sets byte 0x4c */
void (ai_ScriptCheckFacingMode)(int32_t * param_1)
{
    uint8_t bVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    int32_t iVar4;
  uVar3 = (uint)*(byte *)DOA_P((ptr_cur_fighter_input + 0x40));
  iVar4 = 1;
  uVar2 = uVar3;
  if (*(ushort *)DOA_P((ptr_cur_fighter_input + uVar3 * 4)) < 2) {
    do {
      uVar3 = uVar2 - 1 & 0xf;
      iVar4 = iVar4 - (uint)*(ushort *)DOA_P((ptr_cur_fighter_input + uVar2 * 4));
      uVar2 = uVar3;
    } while ((int)(uint)*(ushort *)DOA_P((ptr_cur_fighter_input + uVar3 * 4)) <= iVar4 * 0x10000 >> 0x10);
  }
  bVar1 = *(byte *)DOA_P((ptr_cur_fighter_input + uVar3 * 4 + 2));
  if ((bVar1 & 0x10) == 0) {
    if ((bVar1 & 0x20) == 0) {
      if ((bVar1 & 0x80) != 0) {
        uVar2 = *(int *)DOA_P((g_cur_fighter_ptr + 0x1c)) - _g_cam_yaw_saved;
        goto joined_r0x800cd3dc;
      }
      if ((bVar1 & 0x40) == 0) {
        set_byte4c_by_angle_diff_lt_0x800_800cd45c();
        goto LAB_800cd438;
      }
      if ((*(int *)DOA_P((g_cur_fighter_ptr + 0x1c)) - _g_cam_yaw_saved & 0xfffU) < 0x800) goto LAB_800cd420;
    }
    else {
      uVar2 = (*(int *)DOA_P((g_cur_fighter_ptr + 0x1c)) - _g_cam_yaw_saved) + 0x400;
joined_r0x800cd3dc:
      if (0x7ff < (uVar2 & 0xfff)) goto LAB_800cd420;
    }
    *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x4c)) = 0;
  }
  else {
    if (0x7ff < ((*(int *)DOA_P((g_cur_fighter_ptr + 0x1c)) - _g_cam_yaw_saved) + 0x400U & 0xfff)) {
      *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x4c)) = 0;
      goto LAB_800cd438;
    }
LAB_800cd420:
    *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x4c)) = 1;
  }
LAB_800cd438:
  *param_1 = *param_1 + -1;
}

/* set_byte4c_by_angle_diff_lt_0x800_800cd45c @0x800cd45c (OV00, 92 bytes)
 * fighter_CalcAngleToTarget minus +0x1c masked 0xfff <0x800 */
void (set_byte4c_by_angle_diff_lt_0x800_800cd45c)(void)
{
    int32_t iVar1;
  iVar1 = compute_atan_math_Atan2_of_negated_offsets_mask_0xf_800db354((uint)g_cur_player_idx);
  if ((iVar1 - *(int *)DOA_P((g_cur_fighter_ptr + 0x1c)) & 0xfffU) < 0x800) {
    *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x4c)) = 0;
  }
  else {
    *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x4c)) = 1;
  }
}

/* ai_ScriptSetFlagCopyByte @0x800cd4b8 (OV00, 32 bytes)
 * sets flag to 1 and copies byte from script pointer into action global */
void (ai_ScriptSetFlagCopyByte)(int32_t * param_1)
{
  *(undefined1 *)DOA_P(((int)param_1 + 5)) = 1;
  g_cpu_action_id = *(undefined1 *)DOA_P(*param_1);
}

/* input_ClearMoveQueue @0x800cd4d8 (OV00, 88 bytes)
 * sets four queued move bytes to 0xff and clears queue count */
void (input_ClearMoveQueue)(void)
{
    int32_t iVar1;
    int32_t iVar2;
  iVar2 = 0;
  do {
    iVar1 = iVar2 + (uint)g_cur_player_idx * 4;
    iVar2 = iVar2 + 1;
    (&DAT_800fce60)[iVar1] = 0xff;
  } while (iVar2 < 4);
  (&DAT_800f0544)[g_cur_player_idx] = 0;
}

/* ai_ScriptDequeueMove @0x800cd530 (OV00, 220 bytes)
 * if queued move empty, moves first of 4-byte queue into fighter and shifts queue left */
#pragma push_macro("DAT_800f0544")
#undef DAT_800f0544
#define DAT_800f0544 DOA_G(int8_t, 0x800f0544u)
void (ai_ScriptDequeueMove)(void)
{
    const uint32_t _esp = g_doa_sp + 16;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
    int32_t iVar2;
  if (*(char *)DOA_P((g_cur_fighter_ptr + 0x2c)) == -1) {
    iVar2 = 0;
    if ('\0' < (char)(&DAT_800f0544)[g_cur_player_idx]) {
      *(undefined *)DOA_P((g_cur_fighter_ptr + 0x2c)) = (&DAT_800fce60)[(uint)g_cur_player_idx * 4];
      do {
        iVar1 = iVar2 + (uint)g_cur_player_idx * 4;
        iVar2 = iVar2 + 1;
        (&DAT_800fce60)[iVar1] = (&DAT_800fce60 + iVar1)[1];
      } while (iVar2 < 3);
      (&DAT_800fce60)[iVar2 + (uint)g_cur_player_idx * 4] = 0xff;
      (&DAT_800f0544)[g_cur_player_idx] = (&DAT_800f0544)[g_cur_player_idx] + -1;
    }
  }
}
#undef DAT_800f0544
#pragma pop_macro("DAT_800f0544")

/* clear_two_per_player_bytes_800cd60c @0x800cd60c (OV00, 48 bytes) */
void (clear_two_per_player_bytes_800cd60c)(void)
{
  (&DAT_800fd528)[g_cur_player_idx] = 0;
  (&DAT_801001da)[g_cur_player_idx] = 0;
}

/* ai_InitScriptContext @0x800cd63c (OV00, 484 bytes)
 * clears 0x84-byte per-player AI context, sets 0xff/0x7f defaults, loads script table pointers by mode */
void (ai_InitScriptContext)(uint8_t param_1)
{
    int32_t iVar1;
    int32_t * puVar2;
    int32_t iVar3;
  iVar1 = (uint)param_1 * 0x84;
  (&DAT_800ff7bd)[iVar1] = 0x7f;
  *(undefined2 *)DOA_P((&DAT_800ff798 + iVar1)) = 0;
  (&DAT_800ff79a)[iVar1] = 0;
  (&DAT_800ff79e)[iVar1] = 0;
  *(undefined4 *)DOA_P((&DAT_800ff7a8 + iVar1)) = 0;
  (&DAT_800ff7ac)[iVar1] = 0;
  (&DAT_800ff7ad)[iVar1] = 0;
  (&DAT_800ff7ae)[iVar1] = 0;
  (&DAT_800ff7af)[iVar1] = 0;
  (&DAT_800ff7b0)[iVar1] = 0;
  (&DAT_800ff7b2)[iVar1] = 0xff;
  (&DAT_800ff7b4)[iVar1] = 0;
  (&DAT_800ff7b8)[iVar1] = 0xff;
  (&DAT_800ff7b9)[iVar1] = 0;
  (&DAT_800ff7ba)[iVar1] = 0xff;
  (&DAT_800ff7bb)[iVar1] = 0;
  (&DAT_800ff7bc)[iVar1] = 0;
  g_ai_ctx_ce49 = 1;
  g_ai_script_ctx_id = 0;
  g_ai_script_id = 0xff;
  g_ai_ctx_d699 = 0;
  g_ai_ctx_d9dc = 0;
  g_ai_ctx_da79 = 0;
  g_ai_script_flag = 0;
  puVar2 = (undefined4 *)DOA_P(loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(param_1,9));
  if (g_game_mode == '\x06') {
    if (g_ai_script_mode == 1) {
      *(undefined4 *)DOA_P((&DAT_800ff80c + iVar1)) = puVar2[1];
      *(undefined4 *)DOA_P((&DAT_800ff818 + iVar1)) = puVar2[4];
      *(undefined4 *)DOA_P((&DAT_800ff810 + iVar1)) = puVar2[7];
      goto LAB_800cd7e8;
    }
    if (1 < g_ai_script_mode) {
      if (g_ai_script_mode == 2) {
        *(undefined4 *)DOA_P((&DAT_800ff80c + iVar1)) = puVar2[2];
        *(undefined4 *)DOA_P((&DAT_800ff818 + iVar1)) = puVar2[5];
        *(undefined4 *)DOA_P((&DAT_800ff810 + iVar1)) = puVar2[8];
      }
      goto LAB_800cd7e8;
    }
    if (g_ai_script_mode != 0) goto LAB_800cd7e8;
  }
  else if (g_game_mode == '\0') {
    *(undefined4 *)DOA_P((&DAT_800ff80c + iVar1)) = puVar2[1];
    *(undefined4 *)DOA_P((&DAT_800ff818 + iVar1)) = puVar2[4];
    *(undefined4 *)DOA_P((&DAT_800ff810 + iVar1)) = puVar2[7];
    goto LAB_800cd7e8;
  }
  *(undefined4 *)DOA_P((&DAT_800ff80c + iVar1)) = *puVar2;
  *(undefined4 *)DOA_P((&DAT_800ff818 + iVar1)) = puVar2[3];
  *(undefined4 *)DOA_P((&DAT_800ff810 + iVar1)) = puVar2[6];
LAB_800cd7e8:
  iVar3 = *(int *)DOA_P((&DAT_800ff818 + iVar1));
  *(undefined4 *)DOA_P((iVar1 + -0x7ff007ec)) = puVar2[9];
  ai_WeightsInit(iVar1 + -0x7ff00842,iVar3 + 0x14);
  ai_WeightsInit(iVar1 + -0x7ff0083c,*(int *)DOA_P((&DAT_800ff818 + iVar1)) + 0x18);
}

/* return_word_from_table_ptr_two_byte_indices_800cd820 @0x800cd820 (OV00, 52 bytes)
 * *(param_2*4 + *(param_1*0x84 + const)) */
uint32_t (return_word_from_table_ptr_two_byte_indices_800cd820)(uint32_t param_1, uint32_t param_2)
{
  return DOA_U(*(undefined4 *)DOA_P(((param_2 & 0xff) * 4 + *(int *)DOA_P((&DAT_800ff80c + (param_1 & 0xff) * 0x84)))));
}

/* ai_SelectBehaviorByState @0x800ceb94 (OV00, 496 bytes)
 * switch on fighter state picks pick-action callee, handles block state and round setup flags */
#pragma push_macro("g_cur_fighter_ptr")
#undef g_cur_fighter_ptr
#define g_cur_fighter_ptr DOA_G(uint32_t, 0x80102284u)
#pragma push_macro("ptr_opponent_fighter")
#undef ptr_opponent_fighter
#define ptr_opponent_fighter DOA_G(uint32_t, 0x800f4eccu)
void (ai_SelectBehaviorByState)(void)
{
    const uint32_t _esp = g_doa_sp + 24;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t cVar1;
  switch(*(undefined1 *)DOA_P((ptr_opponent_fighter + 0x2d))) {
  case 2:
  case 3:
  case 5:
    cVar1 = fighter_IsStateInRangeNeg(*(undefined1 *)DOA_P((ptr_opponent_fighter + 0x2a)));
    if (cVar1 == 0x01) {
LAB_800cecd0:
      ai_StartMove4Or5Compare();
    }
    else {
      if (((*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x33)) == 0x02) && (*(int8_t *)DOA_P((ptr_opponent_fighter + 0x2c)) == -1)) || (cVar1 = fighter_IsStateInRange34(*(undefined1 *)DOA_P((ptr_opponent_fighter + 0x2a))), cVar1 == 0x01)) goto switchD_800cebcc_caseD_0;
      ai_pick_handler_by_style_roll_800cf868();
    }
    break;
  case 8:
    ai_pick_entry_by_distance_800cf33c();
    break;
  case 9:
    ai_pick_table_entry_by_opp_height_800cfb98();
    break;
  case 0xc:
    ai_PickWeightedEntry();
    break;
  case 0xd:
    if ((g_game_mode == '\a') && (g_option_screen_index < 0xb)) goto LAB_800cecf4;
    cVar1 = fighter_IsStateInRange1a(*(undefined1 *)DOA_P((ptr_opponent_fighter + 0x2a)));
    if (cVar1 == 0x01) goto LAB_800cecd0;
  case 0:
  case 1:
  case 7:
  case 0xb:
  case 0xe:
switchD_800cebcc_caseD_0:
    ai_pick_attack_tier_by_state_800cf1ac();
  }
LAB_800cecf4:
  if ((g_game_mode == '\a') && (((g_option_screen_index == 2 && (g_ai_script_id == 0xff)) || ((g_option_screen_index == 5 && ((&DAT_800f7d22)[g_cur_player_idx] == 0x01)))))) {
    *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x2c)) = 10;
    g_cpu_action_id = 10;
  }
}
#undef g_cur_fighter_ptr
#pragma pop_macro("g_cur_fighter_ptr")
#undef ptr_opponent_fighter
#pragma pop_macro("ptr_opponent_fighter")

/* ai_select_pick_by_opponent_state_800ced84 @0x800ced84 (OV00, 572 bytes)
 * branches on opponent state calling ai_Pick* callees; style not shown */
void (ai_select_pick_by_opponent_state_800ced84)(void)
{
    uint8_t bVar1;
    char cVar2;
    uint8_t uVar3;
  if (*(char *)DOA_P((ptr_opponent_fighter + 0x2d)) == '\t') {
    ai_pick_table_entry_by_opp_height_800cfb98();
  }
  else {
    if (*(char *)DOA_P((ptr_opponent_fighter + 0x2d)) == '\f') {
      ai_PickWeightedEntry();
    }
    else {
      cVar2 = fighter_IsStateInRange1a(*(undefined1 *)DOA_P((ptr_opponent_fighter + 0x2a)));
      if ((cVar2 != '\x01') && (cVar2 = fighter_IsStateInRangeNeg(*(undefined1 *)DOA_P((ptr_opponent_fighter + 0x2a))), cVar2 != '\x01')) {
        if (*(char *)DOA_P((g_ai_cur_fighter_ptr + 0x1e)) == '\x01') {
LAB_800cee28:
          ai_pick_entry_by_distance_800cf33c();
          return;
        }
        if (((((uint32_t)(1) < (uint32_t)(*(byte *)DOA_P((ptr_opponent_fighter + 0x2d)) - 2)) && (*(byte *)DOA_P((ptr_opponent_fighter + 0x2d)) != 5)) || ((*(char *)DOA_P((ptr_opponent_fighter + 0x33)) == '\x02' && (*(char *)DOA_P((ptr_opponent_fighter + 0x2c)) == -1)))) && (((*(char *)DOA_P((ptr_opponent_fighter + 0x2a)) != '\x03' && (*(char *)DOA_P((ptr_opponent_fighter + 0x2a)) != '\x10')) && (cVar2 = ai_RollThreshold((ushort)*(byte *)DOA_P((g_ai_params_ptr + 7))), cVar2 == '\x01')))) {
          if (*(char *)DOA_P((g_ai_cur_fighter_ptr + 0x1f)) == '\0') {
            bVar1 = *(byte *)DOA_P((g_ai_cur_fighter_ptr + 0x1e));
            if (bVar1 == 2) {
              uVar3 = 0xfb;
            }
            else if (bVar1 < 3) {
              uVar3 = 0xfe;
              if (bVar1 != 0) {
                uVar3 = 0;
              }
            }
            else {
              uVar3 = 0;
              if (bVar1 == 3) {
                uVar3 = 0xf6;
              }
            }
            ai_WeightAdjustClamped (g_ai_cur_fighter_ptr + 0x26, (uint)(*(char *)DOA_P((g_ai_cur_fighter_ptr + 0x1d)) == '\x03'),uVar3);
            *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 0x1f)) = 1;
          }
          goto LAB_800cee28;
        }
        ai_pick_handler_by_style_roll_800cf868();
      }
    }
    ai_WeightsInit(g_ai_cur_fighter_ptr + 0x26,g_ai_move_table_ptr + 0x14);
  }
  *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 0x1c)) = 0;
}

/* ai_CheckInputCommandStart @0x800cefc0 (OV00, 492 bytes)
 * rolls random bit by fighter state to start command 0x1b or 0x1c */
void (ai_CheckInputCommandStart)(void)
{
    uint8_t cVar1;
    uint8_t cVar2;
    uint32_t uVar3;
    int32_t iVar4;
  iVar4 = 0x708;
  if ((g_game_mode == '\a') && (g_option_screen_index < 0xb)) {
    iVar4 = 0x1c20;
  }
  if (iVar4 < _g_cam_fight_dist) {
    cVar2 = ai_RollThreshold((ushort)*(byte *)DOA_P((g_ai_params_ptr + 6)));
    cVar1 = -1;
    if (cVar2 != 0x01) goto switchD_800cf040_default;
    cVar2 = g_ai_script_id;
code_r0x800cf140:
    if (cVar2 == cVar1) {
      g_cpu_action_id = 0x12;
    }
    goto switchD_800cf040_default;
  }
  switch(*(undefined1 *)DOA_P((ptr_opponent_fighter + 0x2d))) {
  case 0:
  case 1:
  case 4:
  case 6:
switchD_800cf040_caseD_0:
    uVar3 = biosA0_rand();
    break;
  case 2:
  case 3:
  case 5:
    if ((*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x33)) == 0x02) && (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2c)) == 0xff)) goto switchD_800cf040_caseD_0;
    goto LAB_800cf0d8;
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xe:
    goto switchD_800cf040_caseD_7;
  case 0xc:
  case 0xf:
    cVar1 = ai_RollThreshold((ushort)*(byte *)DOA_P((g_ai_params_ptr + 6)));
    cVar2 = 0x01;
    goto code_r0x800cf140;
  case 0xd:
    cVar2 = fighter_IsStateInRange1a(*(undefined1 *)DOA_P((ptr_opponent_fighter + 0x2a)));
    if (cVar2 != '\0') goto switchD_800cf040_default;
    uVar3 = biosA0_rand();
    break;
  default:
    goto switchD_800cf040_default;
  }
  if ((uVar3 & 1) == 0) {
LAB_800cf0d8:
    ai_RunHandlerIfTableEntry(0x1c);
  }
  else {
switchD_800cf040_caseD_7:
    ai_RunHandlerIfTableEntry(0x1b);
  }
switchD_800cf040_default:
  if ((g_game_mode == '\a') && (((g_option_screen_index == 2 || (g_option_screen_index == 5)) && (g_ai_script_id == 0xff)))) {
    g_cpu_action_id = 10;
  }
}

/* ai_pick_attack_tier_by_state_800cf1ac @0x800cf1ac (OV00, 400 bytes)
 * branches on state byte and g_cpu_difficulty to ai_PickAttackTier*; distance not used */
void (ai_pick_attack_tier_by_state_800cf1ac)(void)
{
    uint8_t cVar1;
    uint32_t uVar2;
  uVar2 = (uint)(byte)(&DAT_800f0402)[g_cur_player_idx];
  if ((uVar2 - 8 < 5) || (uVar2 == 0xf)) {
    if ((2 < g_cpu_difficulty) && ((((g_cpu_match_active != '\0' && (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x33)) == 0x02)) && (4 < (short)(&DAT_800ff708)[g_opponent_index])) && (cVar1 = ai_RollCounterHold(), cVar1 == '\0')))) {
      ai_WeightsAddClamp(g_ai_cur_fighter_ptr + 0x26,10,10,0xf6,0xf6);
      switch_roll_result_compare_dist_call_ai_runhandleriftabl_800cf5e4();
      return;
    }
  }
  else {
    if ((uVar2 != 7) || (cVar1 = ai_RollCounterHold(), cVar1 != '\0')) {
      ai_pick_entry_by_distance_800cf33c();
      return;
    }
    if (((2 < g_cpu_difficulty) && (g_cpu_match_active != '\0')) && (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x33)) == 0x02)) {
      switch_roll_result_compare_dist_call_ai_runhandleriftabl_800cf5e4();
      return;
    }
  }
  ai_pick_handler_by_style_roll_800cf868();
}

/* ai_pick_entry_by_distance_800cf33c @0x800cf33c (OV00, 680 bytes)
 * compares g_cam_fight_dist to table thresholds; ground not shown */
void (ai_pick_entry_by_distance_800cf33c)(void)
{
    uint8_t bVar1;
    uint8_t cVar2;
    int16_t uVar3;
    int32_t uVar4;
  *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 0x1a)) = 0;
  uVar3 = ai_WeightsPickIndex(g_ai_cur_fighter_ptr + 0x26);
  *(uint8_t *)DOA_P((g_ai_cur_fighter_ptr + 0x1b)) = (uint8_t)uVar3;
  bVar1 = *(byte *)DOA_P((g_ai_cur_fighter_ptr + 0x1b));
  if (bVar1 == 1) {
    if (*((int32_t *)DOA_P(g_ai_move_table_ptr__raw)) < _g_cam_fight_dist) {
      if (_g_cam_fight_dist <= ((int32_t *)DOA_P(g_ai_move_table_ptr__raw))[1]) {
        uVar4 = 4;
        goto LAB_800cf4b8;
      }
      uVar4 = 5;
      if (_g_cam_fight_dist <= ((int32_t *)DOA_P(g_ai_move_table_ptr__raw))[2]) goto LAB_800cf4b8;
    }
    else {
      uVar4 = 3;
LAB_800cf4b8:
      ai_RunHandlerIfTableEntry(uVar4);
    }
    if (g_game_mode != '\a') {
      return;
    }
    uVar4 = 3;
  }
  else {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        cVar2 = ai_fighter_bytes_44_30_zero_800d3d6c(ptr_opponent_fighter);
        if (cVar2 != 0x01) {
          return;
        }
        if (0x707 < _g_cam_fight_dist) {
          return;
        }
        if ((&DAT_800f4e90)[g_cur_player_idx] == '\0') {
          uVar4 = 7;
          if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2e)) == '\0') {
            uVar4 = 6;
          }
        }
        else {
          uVar4 = 8;
        }
      }
      else {
        if (bVar1 != 3) {
          return;
        }
        cVar2 = ai_fighter_bytes_44_30_zero_800d3d6c(ptr_opponent_fighter);
        if (cVar2 != 0x01) {
          return;
        }
        if (0x707 < _g_cam_fight_dist) {
          return;
        }
        uVar4 = 0xc;
        if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2e)) == '\0') {
          uVar4 = 0xb;
        }
      }
      goto LAB_800cf5c8;
    }
    if (bVar1 != 0) {
      return;
    }
    if (*((int32_t *)DOA_P(g_ai_move_table_ptr__raw)) < _g_cam_fight_dist) {
      if (_g_cam_fight_dist <= ((int32_t *)DOA_P(g_ai_move_table_ptr__raw))[1]) {
        uVar4 = 1;
        goto LAB_800cf420;
      }
      uVar4 = 2;
      if (_g_cam_fight_dist <= ((int32_t *)DOA_P(g_ai_move_table_ptr__raw))[2]) goto LAB_800cf420;
    }
    else {
      uVar4 = 0;
LAB_800cf420:
      ai_RunHandlerIfTableEntry(uVar4);
    }
    if (g_game_mode != '\a') {
      return;
    }
    uVar4 = 0;
  }
  g_game_mode = '\a';
  if (10 < g_option_screen_index) {
    g_game_mode = 7;
    return;
  }
LAB_800cf5c8:
  ai_RunHandlerIfTableEntry(uVar4);
}

/* switch_roll_result_compare_dist_call_ai_runhandleriftabl_800cf5e4 @0x800cf5e4 (OV00, 644 bytes)
 * calls ai_WeightsRollCheck or ai_WeightsPickIndex, switch result 0..3, compares g_cam_fight_dist, calls
 * ai_RunHandlerIfTableEntry */
void (switch_roll_result_compare_dist_call_ai_runhandleriftabl_800cf5e4)(void)
{
    uint8_t bVar1;
    uint8_t uVar2;
    uint8_t cVar3;
    int16_t uVar4;
    int32_t iVar5;
    int32_t uVar6;
  *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 0x1a)) = 0;
  if ((short)(&DAT_800ff708)[g_opponent_index] < 5) {
    uVar2 = return_math_randommod_sum_bytes_lt_byte0_800d3bbc(g_ai_cur_fighter_ptr + 0x26);
  }
  else {
    uVar4 = ai_WeightsPickIndex(g_ai_cur_fighter_ptr + 0x26);
    uVar2 = (undefined1)uVar4;
  }
  *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 0x1b)) = uVar2;
  bVar1 = *(byte *)DOA_P((g_ai_cur_fighter_ptr + 0x1b));
  if (bVar1 == 1) {
    if (_g_cam_fight_dist <= *((int32_t *)DOA_P(g_ai_move_table_ptr__raw))) {
      uVar6 = 3;
      goto LAB_800cf84c;
    }
    if (_g_cam_fight_dist <= ((int32_t *)DOA_P(g_ai_move_table_ptr__raw))[1]) {
      uVar6 = 4;
      goto LAB_800cf84c;
    }
    iVar5 = ((int32_t *)DOA_P(g_ai_move_table_ptr__raw))[2];
    uVar6 = 5;
  }
  else {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        cVar3 = ai_fighter_bytes_44_30_zero_800d3d6c(ptr_opponent_fighter);
        if (cVar3 != 0x01) {
          return;
        }
        if (0x707 < _g_cam_fight_dist) {
          return;
        }
        if ((&DAT_800f4e90)[g_cur_player_idx] == '\0') {
          uVar6 = 10;
          if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2e)) == '\0') {
            uVar6 = 9;
          }
        }
        else {
          uVar6 = 8;
        }
      }
      else {
        if (bVar1 != 3) {
          return;
        }
        cVar3 = ai_fighter_bytes_44_30_zero_800d3d6c(ptr_opponent_fighter);
        if (cVar3 != 0x01) {
          return;
        }
        if (0x707 < _g_cam_fight_dist) {
          return;
        }
        uVar6 = 0xc;
        if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2e)) == '\0') {
          uVar6 = 0xb;
        }
      }
      goto LAB_800cf84c;
    }
    if (bVar1 != 0) {
      return;
    }
    if (_g_cam_fight_dist <= *((int32_t *)DOA_P(g_ai_move_table_ptr__raw))) {
      uVar6 = 0;
      goto LAB_800cf84c;
    }
    if (_g_cam_fight_dist <= ((int32_t *)DOA_P(g_ai_move_table_ptr__raw))[1]) {
      uVar6 = 1;
      goto LAB_800cf84c;
    }
    iVar5 = ((int32_t *)DOA_P(g_ai_move_table_ptr__raw))[2];
    uVar6 = 2;
  }
  if (iVar5 < _g_cam_fight_dist) {
    return;
  }
LAB_800cf84c:
  ai_RunHandlerIfTableEntry(uVar6);
}

/* ai_pick_handler_by_style_roll_800cf868 @0x800cf868 (OV00, 816 bytes)
 * rolls threshold, classifies, runs handler id 0xd-0x16 by style; neutral not shown */
void (ai_pick_handler_by_style_roll_800cf868)(void)
{
    uint8_t bVar1;
    bool bVar2;
    uint8_t cVar3;
    uint8_t uVar4;
    int16_t uVar5;
    int32_t iVar6;
    uint16_t uVar7;
    int32_t uVar8;
    int16_t sVar9;
  *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 0x1a)) = 1;
  sVar9 = (short)((ushort)(&DAT_800fd530)[g_opponent_index] - 10);
  iVar6 = (int)(((ushort)(&DAT_800fd530)[g_opponent_index] - 10) * 0x10000) >> 0x10;
  if (iVar6 < 0) {
    sVar9 = 0;
  }
  else if (0x20 < iVar6) {
    sVar9 = 0x20;
  }
  uVar7 = (ushort)*(byte *)DOA_P((g_ai_params_ptr + 0xb)) + (ushort)(*(byte *)DOA_P((g_ai_params_ptr + 0xc)) >> 5) * sVar9;
  if (0xff < uVar7) {
    uVar7 = 0xff;
  }
  cVar3 = ai_RollThreshold(uVar7);
  if (cVar3 == 0x01) {
    uVar4 = return_code_from_opponent_bytes_0_1_2_3_ff_800d38c8();
    *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 0x1b)) = uVar4;
    if (*(uint8_t *)DOA_P((g_ai_cur_fighter_ptr + 0x1b)) == 0xff) goto LAB_800cf958;
  }
  else {
LAB_800cf958:
    uVar5 = ai_ChooseStyleFromWeights();
    *(uint8_t *)DOA_P((g_ai_cur_fighter_ptr + 0x1b)) = (uint8_t)uVar5;
  }
  bVar1 = *(byte *)DOA_P((g_ai_cur_fighter_ptr + 0x1b));
  if (bVar1 == 1) {
    uVar8 = 0xf;
    if (0x707 < _g_cam_fight_dist) {
      return;
    }
    goto LAB_800cfb7c;
  }
  if (1 < bVar1) {
    if (bVar1 == 2) {
      cVar3 = ai_fighter_bytes_44_30_zero_800d3d6c(g_cur_fighter_ptr);
      if (cVar3 != 0x01) {
        return;
      }
      if (0x707 < _g_cam_fight_dist) {
        return;
      }
      if ((&DAT_800f4e90)[g_cur_player_idx] != '\0') {
        return;
      }
      uVar8 = 0x14;
      if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2e)) == '\0') {
        uVar8 = 0x13;
      }
    }
    else {
      if (bVar1 != 3) {
        return;
      }
      if (0x707 < _g_cam_fight_dist) {
        return;
      }
      uVar8 = 0x16;
      if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2e)) == '\0') {
        uVar8 = 0x15;
      }
    }
    goto LAB_800cfb7c;
  }
  if (bVar1 != 0) {
    return;
  }
  if (0x707 < _g_cam_fight_dist) {
    return;
  }
  if (*(uint8_t *)DOA_P((g_ai_cur_fighter_ptr + 0x20)) == '\0') {
    cVar3 = ai_RollThreshold((ushort)*(byte *)DOA_P((g_ai_cur_fighter_ptr + 0x21)));
    bVar2 = true;
    if (cVar3 == '\0') goto LAB_800cfa00;
  }
  else {
LAB_800cfa00:
    bVar2 = false;
    if (*(uint8_t *)DOA_P((g_ai_cur_fighter_ptr + 0x22)) == '\0') {
      cVar3 = ai_RollThreshold((ushort)*(byte *)DOA_P((g_ai_cur_fighter_ptr + 0x23)));
      bVar2 = true;
      if (cVar3 == '\0') {
        bVar2 = false;
      }
    }
  }
  if ((*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x4d)) != '\a') || (uVar8 = 0xe, !bVar2)) {
    ai_RunHandlerIfTableEntry(0xd);
    if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x46)) != '\0') {
      return;
    }
    if (g_cpu_action_id != 0x02) {
      return;
    }
    if (bVar2) {
      g_cpu_action_id = 0xc;
      return;
    }
    return;
  }
LAB_800cfb7c:
  ai_RunHandlerIfTableEntry(uVar8);
}

/* ai_pick_table_entry_by_opp_height_800cfb98 @0x800cfb98 (OV00, 244 bytes)
 * picks 0x18/0x19/0x1a from opponent +8 vs table thresholds; wakeup/state 9 not shown */
void (ai_pick_table_entry_by_opp_height_800cfb98)(void)
{
    uint8_t cVar1;
    int32_t uVar2;
  if (_g_cam_fight_dist < 2000) {
    if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x44)) == '\0') {
      ai_pick_entry_by_distance_800cf33c();
    }
    else if (((*(int *)DOA_P((ptr_opponent_fighter + 8)) < 0xdac) && (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x3f)) == 0x03)) && (cVar1 = ai_RollThreshold((ushort)*(byte *)DOA_P((g_ai_params_ptr + 0x14))), cVar1 == 0x01)) {
      if (*(int *)DOA_P((ptr_opponent_fighter + 8)) < *(int *)DOA_P((g_ai_move_table_ptr + 0xc)) + 1000) {
        uVar2 = 0x1a;
        if (*(int *)DOA_P((g_ai_move_table_ptr + 0x10)) + 1000 <= *(int *)DOA_P((ptr_opponent_fighter + 8))) {
          uVar2 = 0x19;
        }
      }
      else {
        uVar2 = 0x18;
      }
      ai_RunHandlerIfTableEntry(uVar2);
    }
  }
}

/* ai_PickWeightedEntry @0x800cfc8c (OV00, 404 bytes)
 * rolls random vs level, scans byte-pair table until threshold exceeded, stores action */
void (ai_PickWeightedEntry)(void)
{
    uint8_t cVar1;
    int32_t iVar2;
    uint8_t * pbVar3;
  if (((_g_cam_fight_dist < 0x8fc) && (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x43)) == 0x01)) && (*(uint8_t *)DOA_P((g_ai_cur_fighter_ptr + 0x15)) == '\0')) {
    cVar1 = ai_RollThreshold((ushort)*(byte *)DOA_P((g_ai_params_ptr + 0x15)));
    if ((g_game_mode == '\a') && ((g_option_screen_index < 0xb || (g_ai_ctx_d9dc != '\0')))) {
      cVar1 = '\0';
    }
    if (cVar1 == 0x01) {
      pbVar3 = ((uint8_t *)DOA_P(*(uint32_t *)DOA_P((*(int *)(&DAT_800ff80c + (uint)g_cur_player_idx * 0x84) + 0x74))));
      iVar2 = random_call_mod_arg_masked16_800c8b28((7 - (uint)g_cpu_difficulty) * 2 & 0xfffe);
      iVar2 = (((int)((uint)*(ushort *)DOA_P((&DAT_801036d8 + (uint)g_opponent_index * 2)) << 0x10) >> 0x12 ) + iVar2 + 0x14) * 0x10000 >> 0x10;
      if (iVar2 <= (int)(uint)*pbVar3) {
        do {
          pbVar3 = pbVar3 + 2;
        } while (iVar2 <= (int)(uint)*pbVar3);
      }
      g_cpu_action_id = pbVar3[1];
    }
    *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 0x15)) = 1;
  }
}

/* ai_StartMove4Or5Compare @0x800cfe20 (OV00, 168 bytes)
 * if state 2 or 3 compares random byte with player field and starts entry 4 or 5 */
void (ai_StartMove4Or5Compare)(void)
{
    uint8_t bVar1;
    uint8_t bVar2;
    int32_t uVar3;
  if ((((_g_cam_fight_dist < 0x8fc) && (*(uint8_t *)DOA_P((g_ai_cur_fighter_ptr + 0x14)) == '\0')) && ((uint32_t)(*(byte *)DOA_P((ptr_opponent_fighter + 0x2d)) - 2) < (uint32_t)(2))) && (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x33)) != 0x02)) {
    bVar1 = *(byte *)DOA_P((g_ai_cur_fighter_ptr + 0x25));
    bVar2 = biosA0_rand();
    uVar3 = 5;
    if (bVar2 <= bVar1) {
      uVar3 = 4;
    }
    call_ai_pickweightedscriptentry_if_table_entry_nonzero_800cff2c(uVar3);
  }
}

/* ai_RunHandlerIfTableEntry @0x800cfec8 (OV00, 100 bytes)
 * if per-player table entry nonzero, runs script and stores returned action */
void (ai_RunHandlerIfTableEntry)(uint32_t param_1)
{
    int32_t iVar1;
  iVar1 = *(int *)DOA_P(((param_1 & 0xff) * 4 + *(int *)DOA_P((&DAT_800ff80c + (uint)g_cur_player_idx * 0x84))));
  if (iVar1 != 0) {
    g_cpu_action_id = ai_PickWeightedScriptEntry(iVar1);
  }
}

/* call_ai_pickweightedscriptentry_if_table_entry_nonzero_800cff2c @0x800cff2c (OV00, 72 bytes)
 * table[(p&0xff)*4]!=0 then g_cpu_action_id=ai_PickWeightedScriptEntry() */
void (call_ai_pickweightedscriptentry_if_table_entry_nonzero_800cff2c)(uint32_t param_1)
{
  if ((((uint32_t *)DOA_P(0x800ec010u)))[param_1 & 0xff] != (undefined *)DOA_P(0x0)) {
    g_cpu_action_id = ai_PickWeightedScriptEntry((((uint32_t *)DOA_P(0x800ec010u)))[param_1 & 0xff]);
  }
}

/* ai_TickDelayedAction @0x800cff74 (OV00, 396 bytes)
 * picks delay on low timer, decrements counter, runs table entry when it expires */
void (ai_TickDelayedAction)(uint32_t param_1)
{
    uint8_t cVar1;
    uint16_t uVar2;
    int32_t uVar3;
    int32_t iVar4;
  iVar4 = *(int *)DOA_P(((param_1 & 0xff) * 4 + *(int *)DOA_P((&DAT_800ff80c + (uint)g_cur_player_idx * 0x84))));
  if (iVar4 != 0) {
    if ((ushort)(&DAT_800fd530)[g_cur_player_idx] < 2) {
      cVar1 = ai_RollThreshold((ushort)*(byte *)DOA_P((g_ai_params_ptr + 0xd)));
      if (cVar1 == 0x01) {
        *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 2)) = 1;
        uVar3 = random_call_mod_arg_masked16_800c8b28((uint)*(byte *)DOA_P((g_ai_params_ptr + 5)));
        *(ushort *)DOA_P((g_ai_cur_fighter_ptr + 4)) = (short)uVar3 + (&DAT_800fd9d4)[g_cur_player_idx] + (ushort)*(byte *)DOA_P((g_ai_params_ptr + 4));
      }
      else {
        *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 2)) = 0;
      }
    }
    if (*(uint8_t *)DOA_P((g_ai_cur_fighter_ptr + 2)) == 0x01) {
      if ((&DAT_801001da)[g_cur_player_idx] == 0x01) {
        uVar2 = *(short *)DOA_P((g_ai_cur_fighter_ptr + 4)) - 1;
        *(ushort *)DOA_P((g_ai_cur_fighter_ptr + 4)) = uVar2;
        if ((int)((uint)uVar2 << 0x10) < 1) {
          ai_LookupActionByMove(iVar4);
          *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 2)) = 0;
        }
      }
      else {
        *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 2)) = 0;
      }
    }
  }
}

/* ai_LookupActionByMove @0x800d0100 (OV00, 96 bytes)
 * scans 3-byte table for player move id, stores second byte as chosen action */
void (ai_LookupActionByMove)(uint8_t * param_1)
{
    uint8_t cVar1;
  cVar1 = *param_1;
  while( true ) {
    if (cVar1 == 0xff) {
      return;
    }
    if (cVar1 == *(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2a))) break;
    param_1 = param_1 + 3;
    cVar1 = *param_1;
  }
  g_cpu_action_id = param_1[1];
}

/* ai_TickDelayedActionAlt @0x800d0160 (OV00, 456 bytes)
 * starts countdown from helper result, runs table entry via move lookup when counter expires */
void (ai_TickDelayedActionAlt)(uint32_t param_1)
{
    uint8_t cVar1;
    uint16_t uVar2;
    int32_t uVar3;
    int32_t iVar4;
  iVar4 = *(int *)DOA_P(((param_1 & 0xff) * 4 + *(int *)DOA_P((&DAT_800ff80c + (uint)g_opponent_index * 0x84))));
  if ((iVar4 != 0) && ((g_game_mode != '\a' || (10 < g_option_screen_index)))) {
    if ((ushort)(&DAT_800fd530)[g_cur_player_idx] < 2) {
      cVar1 = ai_RollThreshold((ushort)*(byte *)DOA_P((g_ai_params_ptr + 0xe)));
      if (cVar1 == 0x01) {
        *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 2)) = 1;
        uVar3 = random_call_mod_arg_masked16_800c8b28((uint)*(byte *)DOA_P((g_ai_params_ptr + 5)));
        *(ushort *)DOA_P((g_ai_cur_fighter_ptr + 4)) = (short)uVar3 + (&DAT_800fd9d4)[g_opponent_index] + (ushort)*(byte *)DOA_P((g_ai_params_ptr + 4));
      }
      else {
        *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 2)) = 0;
      }
    }
    if (*(uint8_t *)DOA_P((g_ai_cur_fighter_ptr + 2)) == 0x01) {
      if ((&DAT_801001da)[g_cur_player_idx] == 0x01) {
        uVar2 = *(short *)DOA_P((g_ai_cur_fighter_ptr + 4)) - 1;
        *(ushort *)DOA_P((g_ai_cur_fighter_ptr + 4)) = uVar2;
        if ((int)((uint)uVar2 << 0x10) < 1) {
          ai_LookupActionByOpponentMove(iVar4);
          *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 2)) = 0;
        }
      }
      else {
        *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 2)) = 0;
      }
    }
  }
}

/* ai_LookupActionByOpponentMove @0x800d0328 (OV00, 96 bytes)
 * scans 3-byte table for opponent move id, stores third byte as chosen action */
void (ai_LookupActionByOpponentMove)(uint8_t * param_1)
{
    uint8_t cVar1;
  cVar1 = *param_1;
  while( true ) {
    if (cVar1 == 0xff) {
      return;
    }
    if (cVar1 == *(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2a))) break;
    param_1 = param_1 + 3;
    cVar1 = *param_1;
  }
  g_cpu_action_id = param_1[2];
}

/* ai_RunScriptOpcodes @0x800d03e0 (OV00, 4208 bytes)
 * big switch interpreting CPU script opcodes: wait, branch, call, return, set action, move conditions */
void (ai_RunScriptOpcodes)(void)
{
    int32_t * piVar1;
    uint8_t cVar2;
    uint8_t bVar3;
    int16_t sVar4;
    uint8_t * pcVar5;
    bool bVar6;
    int32_t uVar7;
    uint32_t uVar8;
    int32_t iVar9;
    int32_t iVar10;
  bVar6 = false;
  do {
    iVar10 = g_ai_cur_fighter_ptr;
    if (*(uint8_t *)DOA_P((g_ai_cur_fighter_ptr + 6)) != 0x01) {
      return;
    }
    switch(*((uint8_t *)DOA_P(*(uint32_t *)DOA_P((g_ai_cur_fighter_ptr + 0xc))))) {
    case 0:
      uVar8 = return_1_if_byte2d_zero_or_7_9_with_byte41_eq_1_800c8928();
      bVar6 = true;
      if ((uVar8 & 0xff) != 1) break;
      if ((&DAT_800f7d22)[g_cur_player_idx] == '\0') {
        g_cpu_action_id = *(undefined1 *)DOA_P((*(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 1));
        *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) = *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 2;
        goto switchD_800d0458_default;
      }
      goto LAB_800d05cc;
    case 1:
      uVar8 = return_1_if_byte2d_zero_or_7_9_with_byte41_eq_1_800c8928();
      bVar6 = true;
      if ((uVar8 & 0xff) != 1) break;
      if ((&DAT_800f7d22)[g_cur_player_idx] != 0x01) goto LAB_800d05cc;
      g_cpu_action_id = *(undefined1 *)DOA_P((*(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 1));
      *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) = *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 2;
      goto switchD_800d0458_default;
    case 2:
      if ((((uint32_t)(*(byte *)DOA_P((g_cur_fighter_ptr + 0x2d)) - 2) < (uint32_t)(5)) || (*(byte *)DOA_P((g_cur_fighter_ptr + 0x2d)) == 0xd)) && (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2c)) == 0xff)) {
        cVar2 = (&DAT_800fd528)[g_cur_player_idx];
        goto code_r0x800d0580;
      }
      goto LAB_800d05b0;
    case 3:
      cVar2 = *(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d));
code_r0x800d0580:
      if (cVar2 == 0x01) {
        g_cpu_action_id = *(undefined1 *)DOA_P((*(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 1));
        *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) = *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 2;
      }
      goto LAB_800d05b0;
    case 4:
      g_cpu_action_id = *(undefined1 *)DOA_P((*(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 1));
      *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) = *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 2;
      bVar6 = true;
      break;
    case 5:
      uVar8 = return_1_if_byte2d_zero_or_7_9_with_byte41_eq_1_800c8928();
      bVar6 = true;
      if ((uVar8 & 0xff) != 1) break;
      uVar8 = check_opponent_fields_vs_table_row_return_bool_800c83f0 ((uint)*(byte *)DOA_P((*(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 1)));
      if ((uVar8 & 0xff) != 1) {
        g_cpu_action_id = (&DAT_800ec06d)[(uint)*(byte *)DOA_P((*(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 1)) * 2];
        *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 6)) = 0;
        goto LAB_800d1420;
      }
      g_cpu_action_id = (&DAT_800ec06c)[(uint)*(byte *)DOA_P((*(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 1)) * 2];
      *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) = *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 2;
      goto switchD_800d0458_default;
    case 6:
      uVar8 = return_1_if_byte2d_zero_or_7_9_with_byte41_eq_1_800c8928();
      iVar10 = g_ai_cur_fighter_ptr;
      if (((uVar8 & 0xff) == 1) && (bVar6 = true, *(short *)DOA_P((g_ai_cur_fighter_ptr + 8)) == 0)) {
        g_cpu_action_id = *(undefined1 *)DOA_P((*(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 1));
        *(undefined2 *)DOA_P((g_ai_cur_fighter_ptr + 8)) = 1;
      }
      else {
        bVar6 = true;
        if (*(short *)DOA_P((g_ai_cur_fighter_ptr + 8)) == 1) {
          if ((*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d)) == 0x06) || ((*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d)) == '\r' && (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2a)) == 0x8c)))) {
            piVar1 = (int *)DOA_P((g_ai_cur_fighter_ptr + 0xc));
            *(undefined2 *)DOA_P((g_ai_cur_fighter_ptr + 8)) = 0;
            *(int *)DOA_P((iVar10 + 0xc)) = *piVar1 + 2;
            goto LAB_800d1420;
          }
          bVar6 = true;
          if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d)) != 0x05) goto LAB_800d05cc;
        }
      }
      break;
    case 7:
      uVar8 = return_1_if_byte2d_zero_or_7_9_with_byte41_eq_1_800c8928();
      bVar6 = true;
      if ((uVar8 & 0xff) != 1) break;
      if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x43)) != 0x01) goto LAB_800d05cc;
      g_cpu_action_id = *(undefined1 *)DOA_P((*(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 1));
      *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) = *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 2;
      goto switchD_800d0458_default;
    case 8:
      uVar8 = return_1_if_byte2d_zero_or_7_9_with_byte41_eq_1_800c8928();
      bVar6 = true;
      if ((uVar8 & 0xff) != 1) break;
      if (*(short *)DOA_P((g_ai_cur_fighter_ptr + 8)) == 0) {
        *(ushort *)DOA_P((g_ai_cur_fighter_ptr + 8)) = (ushort)*(byte *)DOA_P((*(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 1));
      }
      bVar6 = true;
      decrement_short_at_8_zero_it_and_add_2_to_field_0xc_800d1450();
      goto switchD_800d0458_default;
    case 9:
      uVar8 = return_1_if_byte2d_zero_or_7_9_with_byte41_eq_1_800c8928();
      bVar6 = true;
      if ((uVar8 & 0xff) != 1) break;
      if (*(short *)DOA_P((g_ai_cur_fighter_ptr + 8)) == 0) {
        uVar7 = random_call_mod_arg_masked16_800c8b28 ((uint)*(byte *)DOA_P((*(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 1)));
        *(short *)DOA_P((g_ai_cur_fighter_ptr + 8)) = (short)uVar7;
      }
      bVar6 = true;
      decrement_short_at_8_zero_it_and_add_2_to_field_0xc_800d1450();
      goto switchD_800d0458_default;
    case 10:
      uVar8 = return_1_if_byte2d_zero_or_7_9_with_byte41_eq_1_800c8928();
      bVar6 = true;
      if ((uVar8 & 0xff) != 1) break;
      if (*(short *)DOA_P((g_ai_cur_fighter_ptr + 8)) == 0) {
        *(short *)DOA_P((g_ai_cur_fighter_ptr + 8)) = (short)((int)((uint)*(byte *)DOA_P((*(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 1)) * (7 - (uint)g_cpu_difficulty)) >> 4);
      }
      bVar6 = true;
      decrement_short_at_8_zero_it_and_add_2_to_field_0xc_800d1450();
      goto switchD_800d0458_default;
    case 0xb:
      if (*(short *)DOA_P((g_ai_cur_fighter_ptr + 8)) == 0) {
        bVar3 = *(byte *)DOA_P((*(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 1));
        uVar8 = (uint)bVar3;
        *(ushort *)DOA_P((g_ai_cur_fighter_ptr + 8)) = (ushort)bVar3;
LAB_800d0968:
        if (uVar8 == 0) goto code_r0x800d1378;
      }
      goto LAB_800d0970;
    case 0xc:
      if (*(short *)DOA_P((g_ai_cur_fighter_ptr + 8)) == 0) {
        iVar9 = random_call_mod_arg_masked16_800c8b28 ((uint)*(byte *)DOA_P((*(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 1)));
        iVar10 = g_ai_cur_fighter_ptr;
        *(short *)DOA_P((g_ai_cur_fighter_ptr + 8)) = (short)iVar9;
        uVar8 = iVar9 << 0x10;
        goto LAB_800d0968;
      }
LAB_800d0970:
      if ((((&DAT_800fd528)[g_cur_player_idx] == 0x01) && (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2c)) == 0xff)) && (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x35)) == 0x02)) {
        decrement_short_at_8_zero_it_and_add_2_to_field_0xc_800d1450();
      }
LAB_800d05b0:
      bVar6 = true;
      if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d)) == '\0') {
LAB_800d05cc:
        *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 6)) = 0;
        goto LAB_800d1420;
      }
      break;
    case 0xd:
      if (*(short *)DOA_P((g_ai_cur_fighter_ptr + 8)) == 0) {
        uVar7 = random_call_mod_arg_masked16_800c8b28 ((uint)*(byte *)DOA_P((*(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 1)));
        *(short *)DOA_P((g_ai_cur_fighter_ptr + 8)) = (short)uVar7;
      }
      goto LAB_800d0ac4;
    case 0xe:
      if (*(short *)DOA_P((g_ai_cur_fighter_ptr + 8)) == 0) {
        *(ushort *)DOA_P((g_ai_cur_fighter_ptr + 8)) = (ushort)*(byte *)DOA_P((*(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 1));
      }
      goto LAB_800d0ac4;
    case 0xf:
      if (*(short *)DOA_P((g_ai_cur_fighter_ptr + 8)) == 0) {
        *(short *)DOA_P((g_ai_cur_fighter_ptr + 8)) = (short)((int)((uint)*(byte *)DOA_P((*(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 1)) * (7 - (uint)g_cpu_difficulty)) >> 4);
      }
LAB_800d0ac4:
      g_cpu_action_id = (&DAT_800f0400)[g_cur_player_idx];
      bVar6 = true;
      decrement_short_at_8_zero_it_and_add_2_to_field_0xc_800d1450();
      goto switchD_800d0458_default;
    case 0x10:
      if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2d)) == *(uint8_t *)DOA_P((*(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 1))) {
        *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) = *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 2;
        goto LAB_800d1420;
      }
      g_cpu_action_id = (&DAT_800f0400)[g_cur_player_idx];
      bVar6 = true;
      break;
    case 0x11:
      if ((((uint32_t)(1) < (uint32_t)(*(byte *)DOA_P((ptr_opponent_fighter + 0x2d)) - 2)) && (*(byte *)DOA_P((ptr_opponent_fighter + 0x2d)) != 5)) || ((*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x33)) == 0x02 && (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2c)) == 0xff)))) {
        *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) = *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 2;
        goto LAB_800d1420;
      }
      g_cpu_action_id = (&DAT_800f0400)[g_cur_player_idx];
      bVar6 = true;
      break;
    case 0x12:
      if ((ushort)(&DAT_800fd530)[g_cur_player_idx] < (ushort)*(byte *)DOA_P((*(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 1))) goto LAB_800d1420;
      *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) = *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 2;
      break;
    case 0x13:
      sVar4 = *(short *)DOA_P((g_ai_cur_fighter_ptr + 8));
      if ((sVar4 != 0) && ((sVar4 != 1 || (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d)) == (&DAT_800f0402)[g_cur_player_idx])) )) goto LAB_800d1420;
      iVar9 = *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc));
      if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d)) == *(uint8_t *)DOA_P((iVar9 + 1))) {
LAB_800d0d08:
        *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) = iVar9 + 2;
        *(undefined2 *)DOA_P((iVar10 + 8)) = 0;
      }
      else {
        if (sVar4 != 1) {
          *(undefined2 *)DOA_P((g_ai_cur_fighter_ptr + 8)) = 1;
          goto LAB_800d1420;
        }
LAB_800d0d20:
        *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 6)) = 0;
      }
      break;
    case 0x14:
      sVar4 = *(short *)DOA_P((g_ai_cur_fighter_ptr + 8));
      if ((sVar4 == 0) || ((sVar4 == 1 && (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2a)) != (&DAT_800f62f8)[g_cur_player_idx])) )) {
        iVar9 = *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc));
        if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2a)) == *(uint8_t *)DOA_P((iVar9 + 1))) goto LAB_800d0d08;
        if (sVar4 == 1) goto LAB_800d0d20;
        *(undefined2 *)DOA_P((g_ai_cur_fighter_ptr + 8)) = 1;
      }
      goto LAB_800d1420;
    case 0x15:
    case 0x16:
      if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d)) == '\0') {
        *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 6)) = 0;
      }
      if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2c)) != 0xff) goto LAB_800d1420;
      if ((&DAT_800f7d24)[g_cur_player_idx] == 0x01) goto LAB_800d136c;
      bVar6 = true;
      break;
    case 0x17:
      if ((*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2c)) == 0xff) && ((&DAT_800f7d24)[g_cur_player_idx] == 0x01)) {
        *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 6)) = 0;
      }
      if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d)) == '\0') {
LAB_800d136c:
        iVar10 = g_ai_cur_fighter_ptr;
code_r0x800d1378:
        *(int *)DOA_P((iVar10 + 0xc)) = *(int *)DOA_P((iVar10 + 0xc)) + 2;
      }
      else {
        bVar6 = true;
      }
      break;
    case 0x18:
      if (((uint32_t)(*(byte *)DOA_P((ptr_opponent_fighter + 0x2d)) - 2) < (uint32_t)(2)) || (*(byte *)DOA_P((ptr_opponent_fighter + 0x2d)) == 5)) {
        bVar6 = true;
        if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x33)) != 0x02) break;
        if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2c)) != 0xff) goto switchD_800d0458_default;
      }
      *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) = *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 2;
      goto LAB_800d1420;
    case 0x19:
      goto switchD_800d0458_caseD_19;
    case 0x1a:
    case 0x1b:
      if ((*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2c)) == 0xff) && ((&DAT_800f7d24)[g_cur_player_idx] == 0x01)) {
        uVar8 = (uint)*(byte *)DOA_P((*(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 1));
        *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 6)) = 1;
        iVar10 = g_ai_cur_fighter_ptr;
        *(undefined2 *)DOA_P((g_ai_cur_fighter_ptr + 8)) = 0;
        if (uVar8 < 0xf8) {
          *(undefined4 *)DOA_P((iVar10 + 0xc)) = *(undefined4 *)DOA_P((uVar8 * 4 + *(int *)DOA_P((iVar10 + 0x7c))));
        }
        else {
          *(undefined4 *)DOA_P((iVar10 + 0xc)) = *(undefined4 *)DOA_P((&DAT_800ebaf4 + uVar8 * 4));
        }
      }
      if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d)) == '\0') goto LAB_800d136c;
      bVar6 = true;
      break;
    case 0x1c:
      if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d)) == '\0') {
        uVar8 = (uint)*(byte *)DOA_P((*(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 1));
        *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 6)) = 1;
        iVar10 = g_ai_cur_fighter_ptr;
        *(undefined2 *)DOA_P((g_ai_cur_fighter_ptr + 8)) = 0;
        if (uVar8 < 0xf8) {
          *(undefined4 *)DOA_P((iVar10 + 0xc)) = *(undefined4 *)DOA_P((uVar8 * 4 + *(int *)DOA_P((iVar10 + 0x7c))));
        }
        else {
          *(undefined4 *)DOA_P((iVar10 + 0xc)) = *(undefined4 *)DOA_P((&DAT_800ebaf4 + uVar8 * 4));
        }
      }
      if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2c)) != 0xff) goto LAB_800d1420;
      if ((&DAT_800f7d24)[g_cur_player_idx] == 0x01) goto LAB_800d136c;
      bVar6 = true;
      break;
    case 0x1d:
      if ((*(short *)DOA_P((g_ai_cur_fighter_ptr + 8)) == 0) || ((*(short *)DOA_P((g_ai_cur_fighter_ptr + 8)) == 1 && (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2a)) != (&DAT_800f62f8)[g_cur_player_idx])))) {
        iVar10 = 0;
        pcVar5 = ((uint8_t *)DOA_P(*(uint32_t *)DOA_P((g_ai_cur_fighter_ptr + 0xc))));
        if ((((uint8_t *)DOA_P(*(uint32_t *)DOA_P((g_ai_cur_fighter_ptr + 0xc)))))[1] != '\0') {
          do {
            iVar10 = iVar10 + 1;
            if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2a)) == pcVar5[2]) {
              uVar8 = (uint)(byte)pcVar5[3];
              *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 6)) = 1;
              iVar10 = g_ai_cur_fighter_ptr;
              *(undefined2 *)DOA_P((g_ai_cur_fighter_ptr + 8)) = 0;
              if (uVar8 < 0xf8) {
                *(undefined4 *)DOA_P((iVar10 + 0xc)) = *(undefined4 *)DOA_P((uVar8 * 4 + *(int *)DOA_P((iVar10 + 0x7c)))) ;
              }
              else {
                *(undefined4 *)DOA_P((iVar10 + 0xc)) = *(undefined4 *)DOA_P((&DAT_800ebaf4 + uVar8 * 4));
              }
              *(undefined2 *)DOA_P((g_ai_cur_fighter_ptr + 8)) = 0;
              break;
            }
            pcVar5 = pcVar5 + 2;
          } while (iVar10 < (int)(uint)*(byte *)DOA_P((*(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 1)));
        }
        if (*(short *)DOA_P((g_ai_cur_fighter_ptr + 8)) == 1) {
          *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 6)) = 0;
          break;
        }
        *(undefined2 *)DOA_P((g_ai_cur_fighter_ptr + 8)) = 1;
      }
LAB_800d1420:
      bVar6 = true;
      break;
    case 0x1e:
      if (g_ai_script_active_flag != '\0') {
        g_cpu_action_id = 0xff;
        *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) = *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 2;
        goto LAB_800d1420;
      }
      uVar8 = return_1_if_byte2d_zero_or_7_9_with_byte41_eq_1_800c8928();
      if ((uVar8 & 0xff) == 1) {
        iVar10 = *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc));
        g_cpu_action_id = ai_PickWeightedScriptEntry (*(undefined4 *)DOA_P( ((uint)*(byte *)DOA_P((iVar10 + 1)) * 4 + *(int *)DOA_P((g_ai_cur_fighter_ptr + 0x78)))));
        if (iVar10 == *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc))) {
          *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) = iVar10 + 2;
        }
      }
      g_ai_script_active_flag = 0x01;
      bVar6 = true;
      break;
    case 0x1f:
      if (g_ai_script_active_flag != '\0') {
        g_cpu_action_id = 0xff;
        *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) = *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 2;
        goto LAB_800d1420;
      }
      if (((((uint32_t)(*(byte *)DOA_P((g_cur_fighter_ptr + 0x2d)) - 2) < (uint32_t)(5)) || (*(byte *)DOA_P((g_cur_fighter_ptr + 0x2d)) == 0xd)) && (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2c)) == 0xff)) && ((&DAT_800fd528)[g_cur_player_idx] == 0x01)) {
        iVar10 = *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc));
        g_cpu_action_id = ai_PickWeightedScriptEntry (*(undefined4 *)DOA_P( ((uint)*(byte *)DOA_P((iVar10 + 1)) * 4 + *(int *)DOA_P((g_ai_cur_fighter_ptr + 0x78)))));
        if (iVar10 == *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc))) {
          *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) = iVar10 + 2;
        }
      }
      g_ai_script_active_flag = 0x01;
      bVar6 = true;
      break;
    case 0x20:
      break;
    case 0x21:
      piVar1 = (int *)DOA_P((g_ai_cur_fighter_ptr + 0xc));
      *(int *)DOA_P((g_ai_cur_fighter_ptr + 0x10)) = *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 2;
      bVar3 = *(byte *)DOA_P((*piVar1 + 1));
      *(undefined1 *)DOA_P((iVar10 + 6)) = 1;
      iVar10 = g_ai_cur_fighter_ptr;
      *(undefined2 *)DOA_P((g_ai_cur_fighter_ptr + 8)) = 0;
      goto joined_r0x800d13c0;
    case 0x22:
      if (*(int *)DOA_P((g_ai_cur_fighter_ptr + 0x10)) == 0) {
        *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 6)) = 0;
        goto LAB_800d1420;
      }
      *(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) = *(int *)DOA_P((g_ai_cur_fighter_ptr + 0x10));
      *(undefined4 *)DOA_P((iVar10 + 0x10)) = 0;
      break;
    case 0x23:
      if ((&DAT_800f7d22)[g_cur_player_idx] != '\0') goto LAB_800d136c;
      goto switchD_800d0458_caseD_19;
    case 0x24:
      if ((&DAT_800f7d22)[g_cur_player_idx] != 0x01) goto LAB_800d136c;
switchD_800d0458_caseD_19:
      bVar3 = *(byte *)DOA_P((*(int *)DOA_P((g_ai_cur_fighter_ptr + 0xc)) + 1));
      *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 6)) = 1;
      iVar10 = g_ai_cur_fighter_ptr;
      *(undefined2 *)DOA_P((g_ai_cur_fighter_ptr + 8)) = 0;
joined_r0x800d13c0:
      uVar8 = (uint)bVar3;
      if (uVar8 < 0xf8) {
        *(undefined4 *)DOA_P((iVar10 + 0xc)) = *(undefined4 *)DOA_P((uVar8 * 4 + *(int *)DOA_P((iVar10 + 0x7c))));
      }
      else {
        *(undefined4 *)DOA_P((iVar10 + 0xc)) = *(undefined4 *)DOA_P((&DAT_800ebaf4 + uVar8 * 4));
      }
      break;
    default:
      goto switchD_800d0458_default;
    }
switchD_800d0458_default:
    if (bVar6) {
      return;
    }
  } while( true );
}

/* decrement_short_at_8_zero_it_and_add_2_to_field_0xc_800d1450 @0x800d1450 (OV00, 64 bytes)
 * _g_ai_cur_fighter_ptr+8 -1; if <=0 set 0 and +0xc += 2 */
void (decrement_short_at_8_zero_it_and_add_2_to_field_0xc_800d1450)(void)
{
    int32_t iVar1;
    uint16_t uVar2;
  iVar1 = g_ai_cur_fighter_ptr;
  uVar2 = *(short *)DOA_P((g_ai_cur_fighter_ptr + 8)) - 1;
  *(ushort *)DOA_P((g_ai_cur_fighter_ptr + 8)) = uVar2;
  if ((int)((uint)uVar2 << 0x10) < 1) {
    *(undefined2 *)DOA_P((iVar1 + 8)) = 0;
    *(int *)DOA_P((iVar1 + 0xc)) = *(int *)DOA_P((iVar1 + 0xc)) + 2;
  }
}

/* ai_UpdateDefenseChoiceEntry @0x800d1498 (OV00, 1040 bytes)
 * small entry falling into defense chooser, calls reset helper when move differs from stored one */
void (ai_UpdateDefenseChoiceEntry)(void)
{
    uint8_t cVar1;
    uint8_t bVar2;
    uint16_t uVar3;
    uint32_t uVar4;
    uint8_t * puVar5;
    int32_t iVar6;
  if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d)) != (&DAT_800f0402)[g_cur_player_idx]) {
    set_per_player_halfword_from_byte_pair_table_lookup_800c8144();
  }
  if ((&DAT_800fffaa)[g_cur_player_idx] == '\0') {
    decrement_short_by_idx_extra_minus4_on_ai_rollthreshold_800d18a8();
    if (*(short *)DOA_P((&DAT_801036d8 + (uint)g_cur_player_idx * 2)) < 1) {
      (&DAT_800fffaa)[g_cur_player_idx] = 1;
      *(undefined2 *)DOA_P((&DAT_800f4df4 + (uint)g_cur_player_idx * 2)) = 0x14;
      return;
    }
    return;
  }
  if ((&DAT_800fffaa)[g_cur_player_idx] != 0x01) {
    return;
  }
  cVar1 = ai_RollThreshold((ushort)*(byte *)DOA_P((g_ai_params_ptr + 0x12)));
  if (cVar1 == 0x01) {
    if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2f)) == '\0') {
      if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x31)) == '\0') {
        puVar5 = ptr_ai_defense_handler_0;
      }
      else {
        puVar5 = ptr_ai_defense_handler_1;
      }
    }
    else if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x31)) == '\0') {
      puVar5 = ptr_ai_defense_handler_2;
    }
    else {
      puVar5 = ptr_ai_defense_handler_3;
    }
    if (puVar5 != (undefined *)DOA_P(0x0)) {
      g_cpu_action_id = ai_PickWeightedScriptEntry(puVar5);
    }
  }
  if (g_cpu_action_id == 0xff) {
LAB_800d174c:
    uVar3 = *(ushort *)DOA_P((&DAT_800f4df4 + (uint)g_cur_player_idx * 2)) - 1;
    *(ushort *)DOA_P((&DAT_800f4df4 + (uint)g_cur_player_idx * 2)) = uVar3;
    if ((int)((uint)uVar3 << 0x10) < 0) {
      g_cpu_action_id = *(byte *)DOA_P(((uint)*(byte *)DOA_P((g_cur_fighter_ptr + 0x2f)) * 2 + -0x7ff14160 + (uint)*(byte *)DOA_P((g_cur_fighter_ptr + 0x31))));
    }
  }
  else {
    if ((_g_cam_fight_dist < 2000) || (cVar1 = fighter_IsStateInRangeNeg(g_cpu_action_id), cVar1 != 0x01)) {
      uVar4 = (uint)g_cpu_action_id;
      if (uVar4 - 0x1e < 4) {
        set_byte4c_by_angle_diff_lt_0x800_800cd45c();
      }
      else if ((uVar4 - 0x22 < 4) || (uVar4 - 0x2e < 4)) {
        if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x31)) == *(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2f))) {
          iVar6 = *(int *)DOA_P((g_cur_fighter_ptr + 0x14));
        }
        else {
          iVar6 = *(int *)DOA_P((g_cur_fighter_ptr + 0x14)) + 0x800;
        }
        uVar4 = return_0_if_offset_point_within_half_extents_800c8980 ((uint)g_cur_player_idx,0x9c4,iVar6);
        bVar2 = 0xff;
        if ((uVar4 & 0xff) == 1) goto LAB_800d1730;
      }
    }
    else {
      bVar2 = *(byte *)DOA_P(((uint)*(byte *)DOA_P((g_cur_fighter_ptr + 0x2f)) * 2 + -0x7ff14160 + (uint)*(byte *)DOA_P((g_cur_fighter_ptr + 0x31))));
LAB_800d1730:
      g_cpu_action_id = bVar2;
    }
    if (g_cpu_action_id == 0xff) goto LAB_800d174c;
  }
  if (g_game_mode != '\a') {
    return;
  }
  switch(g_option_screen_index) {
  case 1:
  case 3:
  case 6:
  case 8:
  case 9:
  case 10:
    uVar4 = (uint)*(byte *)DOA_P((g_cur_fighter_ptr + 0x31));
    iVar6 = (uint)*(byte *)DOA_P((g_cur_fighter_ptr + 0x2f)) * 2 + -0x7ff14160;
    break;
  case 2:
  case 7:
    uVar4 = (uint)*(byte *)DOA_P((g_cur_fighter_ptr + 0x31));
    iVar6 = (uint)*(byte *)DOA_P((g_cur_fighter_ptr + 0x2f)) * 2 + -0x7ff1415c;
    break;
  case 4:
    iVar6 = -0x7ff14160;
    goto LAB_800d1870;
  case 5:
    iVar6 = -0x7ff1415c;
LAB_800d1870:
    iVar6 = (uint)*(byte *)DOA_P((g_cur_fighter_ptr + 0x2f)) * 2 + iVar6;
    uVar4 = *(byte *)DOA_P((g_cur_fighter_ptr + 0x31)) ^ 1;
    break;
  default:
    goto switchD_800d17f8_default;
  }
  g_cpu_action_id = *(byte *)DOA_P((iVar6 + uVar4));
switchD_800d17f8_default:
}

/* decrement_short_by_idx_extra_minus4_on_ai_rollthreshold_800d18a8 @0x800d18a8 (OV00, 180 bytes)
 * ai_RollThreshold==1 then -4; clamp <0 to 0 */
void (decrement_short_by_idx_extra_minus4_on_ai_rollthreshold_800d18a8)(void)
{
    int32_t iVar1;
    uint8_t cVar2;
  iVar1 = g_ai_params_ptr;
  *(short *)DOA_P((&DAT_801036d8 + (uint)g_cur_player_idx * 2)) = *(short *)DOA_P((&DAT_801036d8 + (uint)g_cur_player_idx * 2)) + -1;
  cVar2 = ai_RollThreshold((ushort)*(byte *)DOA_P((iVar1 + 0x11)));
  if (cVar2 == 0x01) {
    *(short *)DOA_P((&DAT_801036d8 + (uint)g_cur_player_idx * 2)) = *(short *)DOA_P((&DAT_801036d8 + (uint)g_cur_player_idx * 2)) + -4;
  }
  if (*(short *)DOA_P((&DAT_801036d8 + (uint)g_cur_player_idx * 2)) < 0) {
    *(short *)DOA_P((&DAT_801036d8 + (uint)g_cur_player_idx * 2)) = 0;
  }
}

/* conditional_store_2000_counter_cap_10_800d195c @0x800d195c (OV00, 196 bytes)
 * if counter<10 and ai_RollThreshold==1 store 2000 at +0x10 and counter++ */
void (conditional_store_2000_counter_cap_10_800d195c)(void)
{
    uint8_t cVar1;
    uint32_t uVar2;
  if ((&DAT_800f0402)[g_cur_player_idx] != '\b') {
    (&DAT_800f74ec)[g_cur_player_idx] = 0;
  }
  if (((byte)(&DAT_800f74ec)[g_cur_player_idx] < 10) && (cVar1 = ai_RollThreshold((ushort)*(byte *)DOA_P((g_ai_params_ptr + 0x10))), cVar1 == 0x01)) {
    uVar2 = (uint)g_cur_player_idx;
    *(undefined4 *)DOA_P((g_cur_fighter_ptr + 0x10)) = 2000;
    (&DAT_800f74ec)[uVar2] = (&DAT_800f74ec)[uVar2] + 0x01;
  }
}

/* scaled_threshold_roll_set_flag_bytes_800d1a20 @0x800d1a20 (OV00, 360 bytes)
 * computes clamped threshold from shorts/_g_ai_params_ptr bytes, calls ai_RollThreshold, sets +0x50 and +0x16
 * bytes */
void (scaled_threshold_roll_set_flag_bytes_800d1a20)(void)
{
    uint8_t cVar1;
    uint32_t uVar2;
    int32_t iVar3;
    uint16_t uVar4;
    uint32_t uVar5;
    int16_t sVar6;
  if ((*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x44)) == 0x01) && (uVar5 = (uint)g_cur_player_idx, (&DAT_800fda24)[uVar5] != 0x01)) {
    uVar2 = (uint)(ushort)(&DAT_800fd530)[uVar5];
    if (uVar2 == 1) {
      uVar2 = (ushort)(&DAT_800f71ac)[uVar5] + 1;
    }
    sVar6 = (short)(uVar2 - 10);
    iVar3 = (int)((uVar2 - 10) * 0x10000) >> 0x10;
    if (iVar3 < 0) {
      sVar6 = 0;
    }
    else if (0x10 < iVar3) {
      sVar6 = 0x10;
    }
    uVar4 = (ushort)*(byte *)DOA_P((g_ai_params_ptr + 0x16)) + (ushort)(*(byte *)DOA_P((g_ai_params_ptr + 0x17)) >> 4) * sVar6;
    if (0xff < uVar4) {
      uVar4 = 0xff;
    }
    cVar1 = ai_RollThreshold(uVar4);
    if (cVar1 == 0x01) {
      *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x50)) = 1;
      *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 0x16)) = 1;
    }
    if ((g_game_mode == '\a') && (g_option_screen_index < 0xb)) {
      *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x50)) = 0;
      *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 0x16)) = 0;
    }
  }
}

/* ai_PickReactionFromMoveTable @0x800d1b88 (OV00, 328 bytes)
 * on random check finds player move in four-entry table, picks one of three actions */
#pragma push_macro("local_18")
#undef local_18
#define local_18 (*(int32_t *)DOA_P(_esp + (-24)))
#pragma push_macro("local_14")
#undef local_14
#define local_14 (*(int32_t *)DOA_P(_esp + (-20)))
#pragma push_macro("local_10")
#undef local_10
#define local_10 (*(int32_t *)DOA_P(_esp + (-16)))
#pragma push_macro("local_c")
#undef local_c
#define local_c (*(int32_t *)DOA_P(_esp + (-12)))
void (ai_PickReactionFromMoveTable)(void)
{
    const uint32_t _esp = g_doa_sp + 40;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t cVar1;
    uint32_t uVar2;
    int32_t iVar3;
    uint8_t * pcVar4;
  local_18 = tbl_ai_reaction_pick_0;
  local_14 = tbl_ai_reaction_pick_1;
  local_10 = tbl_ai_reaction_pick_2;
  local_c = tbl_ai_reaction_pick_3;
  if (((_g_cam_fight_dist < 0x6a4) && (*(uint8_t *)DOA_P((g_ai_cur_fighter_ptr + 0x14)) == '\0')) && ((&DAT_800fd528)[g_cur_player_idx] == 0x01)) {
    cVar1 = ai_RollThreshold((ushort)*(byte *)DOA_P((g_ai_params_ptr + 0x13)));
    if (cVar1 == 0x01) {
      iVar3 = 0;
      pcVar4 = (uint8_t *)DOA_P(&local_18);
      do {
        iVar3 = iVar3 + 1;
        if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2a)) == *pcVar4) {
          uVar2 = random_call_mod_arg_masked16_800c8b28(3);
          g_cpu_action_id = pcVar4[(uVar2 & 0xffff) + 1];
          break;
        }
        pcVar4 = pcVar4 + 4;
      } while (iVar3 < 4);
    }
    *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 0x14)) = 1;
  }
}
#undef local_18
#pragma pop_macro("local_18")
#undef local_14
#pragma pop_macro("local_14")
#undef local_10
#pragma pop_macro("local_10")
#undef local_c
#pragma pop_macro("local_c")

/* ai_RollThreshold @0x800d1cd0 (OV00, 68 bytes) */
bool (ai_RollThreshold)(uint16_t param_1)
{
    bool bVar1;
    uint16_t uVar2;
  if (param_1 == 0) {
    bVar1 = false;
  }
  else {
    uVar2 = biosA0_rand();
    bVar1 = (uVar2 & 0xff) <= param_1;
  }
  return bVar1;
}

/* ai_PickWeightedScriptEntry @0x800d1d14 (OV00, 288 bytes)
 * sums weights of difficulty-masked 4-byte entries, rolls, returns resolved action via condition resolver */
uint8_t (ai_PickWeightedScriptEntry)(uint8_t * param_1)
{
    uint8_t uVar1;
    uint8_t * pbVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uint8_t * pbVar5;
    uint32_t uVar6;
  if (param_1 != (byte *)DOA_P(0x0)) {
    uVar3 = 0;
    uVar6 = 0x80 >> (g_cpu_difficulty & 0x1f);
    if (param_1[2] != 9) {
      pbVar2 = param_1 + 2;
      pbVar5 = param_1;
      do {
        if ((uVar6 & pbVar2[1]) != 0) {
          uVar3 = uVar3 + *pbVar5;
        }
        pbVar2 = pbVar2 + 4;
        pbVar5 = pbVar5 + 4;
      } while (*pbVar2 != 9);
    }
    if ((uVar3 & 0xffff) != 0) {
      uVar3 = random_call_mod_arg_masked16_800c8b28(uVar3 & 0xffff);
      uVar4 = 0;
      pbVar5 = param_1 + 3;
      do {
        pbVar2 = param_1;
        if (pbVar5[-1] == 9) {
          return 0xff;
        }
        if ((uVar6 & *pbVar5) != 0) {
          uVar4 = uVar4 + *pbVar2;
        }
        pbVar5 = pbVar5 + 4;
        param_1 = pbVar2 + 4;
      } while ((uVar4 & 0xffff) <= (uVar3 & 0xffff));
      uVar1 = ai_ResolveScriptParam(pbVar2[1],(uint)pbVar2[2]);
      return uVar1;
    }
  }
  return 0xff;
}

/* ai_ResolveScriptParam @0x800d1e34 (OV00, 1728 bytes)
 * maps script param type to action: checks side, state, queued move or runs script, with round-mode overrides */
uint8_t (ai_ResolveScriptParam)(uint8_t param_1, int32_t param_2)
{
    int32_t iVar1;
    uint8_t cVar2;
    uint32_t uVar3;
    int32_t uVar4;
    uint8_t bVar5;
    uint8_t bVar6;
  bVar6 = g_option_screen_index;
  bVar5 = 0xff;
  if (g_game_mode == '\a') {
    if (g_option_screen_index < 0xb) {
      DOA_SETPART(param_2, 0, 1, 8);
    }
    if (g_ai_ctx_d9dc != '\0') {
      DOA_SETPART(param_2, 0, 1, 8);
    }
  }
  if (g_game_mode == '\a') {
    if (g_ai_script_id != 0xff) {
      g_ai_script_id = 0xff;
    }
    if (g_ai_script_ctx_id != g_ai_cmd_state) {
      *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 0x24)) = 0;
      (&DAT_800f0402)[g_cur_player_idx] = 0;
      g_ai_script_ctx_id = g_ai_cmd_state;
    }
    if ((*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2d)) == '\0') && (g_ai_cmd_state != 8)) {
      g_ai_ctx_d699 = '\0';
    }
    if ((g_ai_ctx_d9dc == '\0') && (g_ai_ctx_d699 == 0x01)) {
      g_ai_ctx_d699 = '\0';
    }
    if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d)) == '\0') {
      uVar3 = (uint)g_ai_cmd_state;
      if ((uVar3 != 0) && (g_ai_ctx_d9dc != '\0')) {
        if (uVar3 < 5) {
LAB_800d2044:
          g_ai_ctx_d699 = '\0';
          g_ai_ctx_d9dc = '\0';
        }
        else if (uVar3 < 7) {
          if ((&DAT_800f7d22)[g_cur_player_idx] == '\0') {
            g_ai_script_id = (&DAT_800ec058)[uVar3 * 2];
          }
          else {
            g_ai_script_id = (&DAT_800ec059)[uVar3 * 2];
          }
          bVar6 = 0;
        }
        else if (uVar3 != 8) goto LAB_800d2044;
      }
      if ((*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d)) != '\0') || (g_ai_cmd_state == 0)) goto LAB_800d20f4;
      uVar3 = (uint)*(byte *)DOA_P((g_ai_cur_fighter_ptr + 0x24));
      if ((((1 < uVar3 - 8) && ((1 < uVar3 - 6 && (uVar3 != 0xb)))) && ((uVar3 != 10 || (g_ai_script_flag == 0x01)))) || (10 < g_option_screen_index)) goto LAB_800d20f4;
LAB_800d211c:
      uVar3 = (uint)g_ai_cmd_state;
      if (uVar3 == 7) {
        if ((&DAT_800f7d22)[g_cur_player_idx] == 0x01) {
          g_ai_ctx_da79 = 0x01;
          if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2e)) == '\0') {
            g_ai_script_id = 0x12;
          }
          else {
            g_ai_script_id = 0x13;
          }
        }
        else {
          g_ai_ctx_da79 = 0x01;
          bVar6 = 0x13;
        }
      }
      else if (uVar3 < 8) {
        if (uVar3 < 5) goto LAB_800d23e0;
        if ((&DAT_800f7d22)[g_cur_player_idx] == '\0') {
          g_ai_script_id = (&DAT_800ec058)[uVar3 * 2];
          g_ai_ctx_d9dc = 0x1e;
        }
        else {
          g_ai_script_id = (&DAT_800ec059)[uVar3 * 2];
          g_ai_ctx_d9dc = '.';
        }
        bVar6 = 0;
        g_ai_ctx_d699 = 0x01;
        *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 0x24)) = 0;
      }
      else if (uVar3 == 8) {
        if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x33)) == 0x02) {
          uVar4 = 0x47;
          if ((&DAT_800f7d22)[g_cur_player_idx] == 0x01) {
            uVar4 = 0x4d;
          }
          zero_hitbox_params_then_load_four_shorts_if_type_800db104(uVar4,g_cur_player_idx);
          if (((int)(short)(&DAT_800ff708)[g_cur_player_idx ^ 1] <= (int)(uint)_g_hitbox_param_a) || (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2e)) != '\0')) {
            uVar4 = 0x49;
            if ((&DAT_800f7d22)[g_cur_player_idx] == 0x01) {
              uVar4 = 0x4f;
            }
            zero_hitbox_params_then_load_four_shorts_if_type_800db104(uVar4,g_cur_player_idx);
            if (((int)(short)(&DAT_800ff708)[g_cur_player_idx ^ 1] <= (int)(uint)_g_hitbox_param_a) || (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2e)) != 0x01)) {
              g_ai_ctx_d699 = 0x01;
              g_ai_ctx_d9dc = 0x1e;
              *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 0x24)) = 0;
              (&DAT_800f0402)[g_cur_player_idx] = 0;
              bVar6 = 0;
              goto LAB_800d244c;
            }
          }
          g_ai_script_id = (byte)uVar4;
        }
        else if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x33)) == '\0') {
          *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 0x24)) = 0;
          (&DAT_800f0402)[g_cur_player_idx] = 0;
        }
      }
      else {
LAB_800d23e0:
        if ((&DAT_800f7d22)[g_cur_player_idx] == '\0') {
          g_ai_script_id = (&DAT_800ec058)[(uint)g_ai_cmd_state * 2];
        }
        else {
          g_ai_script_id = (&DAT_800ec059)[(uint)g_ai_cmd_state * 2];
        }
        bVar6 = 0;
      }
    }
    else {
LAB_800d20f4:
      if ((g_ai_cmd_state == 7) && (g_ai_ctx_da79 == 0x01)) goto LAB_800d211c;
    }
LAB_800d244c:
    if (g_ai_script_flag == 0x01) {
      g_ai_script_flag = '\0';
      *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 0x24)) = 0;
    }
  }
  switch((undefined1)param_2) {
  case 0:
    goto switchD_800d2490_caseD_0;
  case 1:
    cVar2 = (&DAT_800f7d22)[g_cur_player_idx];
    goto LAB_800d27a4;
  case 2:
    cVar2 = *(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d));
    goto LAB_800d27a4;
  case 3:
    uVar3 = check_opponent_fields_vs_table_row_return_bool_800c83f0((uint)param_1);
    iVar1 = (uint)param_1 * 2;
    if ((uVar3 & 0xff) == 1) {
      bVar5 = (&DAT_800ec06c)[iVar1];
    }
    else {
      bVar5 = (&DAT_800ec06d)[iVar1];
    }
    break;
  case 4:
    cVar2 = *(uint8_t *)DOA_P((ptr_opponent_fighter + 0x43));
LAB_800d27a4:
    if (cVar2 == 0x01) {
switchD_800d2490_caseD_0:
      bVar5 = param_1;
    }
    break;
  case 5:
    if ((g_game_mode != '\a') || (g_ai_script_id == 0xff)) {
      *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 6)) = 1;
      iVar1 = g_ai_cur_fighter_ptr;
      uVar3 = (uint)param_1;
      *(undefined2 *)DOA_P((g_ai_cur_fighter_ptr + 8)) = 0;
      if (uVar3 < 0xf8) {
        *(undefined4 *)DOA_P((iVar1 + 0xc)) = *(undefined4 *)DOA_P((uVar3 * 4 + *(int *)DOA_P((iVar1 + 0x7c))));
      }
      else {
        *(undefined4 *)DOA_P((iVar1 + 0xc)) = *(undefined4 *)DOA_P((&DAT_800ebaf4 + uVar3 * 4));
      }
      *(undefined4 *)DOA_P((g_ai_cur_fighter_ptr + 0x10)) = 0;
      ai_RunScriptOpcodes();
      bVar5 = g_cpu_action_id;
    }
    break;
  case 8:
    if ((bVar6 == 6) && (bVar5 = 0x4d, (&DAT_800f7d22)[g_cur_player_idx] == '\0')) {
      bVar5 = 0x47;
    }
    if ((bVar6 == 8) && (bVar5 = 0x50, (&DAT_800f7d22)[g_cur_player_idx] == '\0')) {
      bVar5 = 0x4a;
    }
    if ((bVar6 == 9) && (bVar5 = 0x51, (&DAT_800f7d22)[g_cur_player_idx] == '\0')) {
      bVar5 = 0x4b;
    }
    if ((bVar6 == 7) && (bVar5 = 0x4f, (&DAT_800f7d22)[g_cur_player_idx] == '\0')) {
      bVar5 = 0x49;
    }
    if ((bVar6 == 10) && (bVar5 = 0x52, (&DAT_800f7d22)[g_cur_player_idx] == '\0')) {
      bVar5 = 0x4c;
    }
    if (bVar6 == 0x13) {
      if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2e)) == '\0') {
        if ((&DAT_800f7d22)[g_cur_player_idx ^ 1] == '\0') {
          uVar3 = (uint)(byte)(&DAT_800ec028)[*(byte *)DOA_P((g_cur_fighter_ptr + 1))];
        }
        else {
          uVar3 = (byte)(&DAT_800ec028)[*(byte *)DOA_P((g_cur_fighter_ptr + 1))] + 1;
        }
        uVar3 = check_opponent_fields_vs_table_row_return_bool_800c83f0(uVar3 & 0xff);
        if ((uVar3 & 0xff) == 1) {
          g_ai_script_id = 0x45;
          if ((&DAT_800f7d22)[g_cur_player_idx ^ 1] == '\0') {
            g_ai_script_id = 0x41;
          }
          *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 0x24)) = 0;
        }
        else {
          g_ai_script_id = 3;
        }
      }
      else {
        bVar5 = (&DAT_800ec048)[*(byte *)DOA_P((g_cur_fighter_ptr + 1))];
        if (bVar5 == 0) {
          g_ai_ctx_da79 = '\0';
          *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 0x24)) = 0;
        }
        uVar3 = check_opponent_fields_vs_table_row_return_bool_800c83f0((uint)bVar5);
        g_ai_script_id = 3;
        if ((uVar3 & 0xff) == 1) {
          g_ai_script_id = (&DAT_800ec038)[*(byte *)DOA_P((g_cur_fighter_ptr + 1))];
        }
      }
      bVar5 = g_ai_script_id;
    }
  }
  if ((g_game_mode == '\a') && (g_ai_script_id != 0xff)) {
    bVar5 = g_ai_script_id;
  }
  return bVar5;
}

/* ai_PickRangeAction @0x800d28a8 (OV00, 624 bytes)
 * picks action 1, 5 or 0xb by opponent state and distance thresholds, falls back to reaction roll */
void (ai_PickRangeAction)(void)
{
    uint8_t bVar1;
    uint8_t cVar2;
    int32_t iVar3;
    uint32_t uVar4;
  if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2d)) == '\f') {
LAB_800d2924:
    iVar3 = 2000;
  }
  else if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2d)) == '\r') {
    cVar2 = fighter_IsStateInRange1a(*(undefined1 *)DOA_P((ptr_opponent_fighter + 0x2a)));
    iVar3 = 2000;
    if (cVar2 != 0x01) goto LAB_800d28ec;
  }
  else {
LAB_800d28ec:
    if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2d)) == 0x03) {
      cVar2 = fighter_IsStateInRangeNeg(*(undefined1 *)DOA_P((ptr_opponent_fighter + 0x2a)));
      iVar3 = 0x514;
      if (cVar2 == 0x01) goto LAB_800d2924;
    }
    else {
      iVar3 = 0x514;
    }
  }
  if ((g_game_mode == '\a') && (g_option_screen_index < 0xb)) {
    iVar3 = 30000;
  }
  bVar1 = (&DAT_800f0400)[g_cur_player_idx];
  if (bVar1 == 5) {
LAB_800d29ac:
    if ((*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2a)) == 0x05) || (_g_cam_fight_dist < 0x8fd)) {
      if (iVar3 + -100 < _g_cam_fight_dist) {
        g_cpu_action_id = 0x01;
      }
      goto LAB_800d2ab0;
    }
  }
  else {
    if (bVar1 < 6) {
      if (bVar1 == 1) goto LAB_800d29ac;
    }
    else if (bVar1 == 0xb) {
      if (_g_cam_fight_dist < 0x8fd) {
        if (iVar3 + -100 < _g_cam_fight_dist) {
          g_cpu_action_id = '\v';
        }
        goto LAB_800d2ab0;
      }
      goto LAB_800d2aa8;
    }
    uVar4 = (uint)g_cur_player_idx;
    if ((&DAT_800f0402)[uVar4] == '\0') {
      if (((&DAT_800f0400)[uVar4] != 0xff) && ((ushort)(&DAT_800fd530)[uVar4] < 10)) {
        g_cpu_action_id = (&DAT_800f0400)[uVar4];
        goto LAB_800d2ab0;
      }
    }
  }
LAB_800d2aa8:
  rand_check_then_set_g_cpu_action_id_by_distance_800d2b18(iVar3);
LAB_800d2ab0:
  if ((g_game_mode == '\a') && (((g_option_screen_index == 2 || (g_option_screen_index == 5)) && (g_ai_script_id == 0xff)))) {
    (&DAT_800f0400)[g_cur_player_idx] = 10;
  }
}

/* rand_check_then_set_g_cpu_action_id_by_distance_800d2b18 @0x800d2b18 (OV00, 176 bytes)
 * rand<=ai_params byte, compares g_cam_fight_dist-arg to 0x7d1/0x191, writes g_cpu_action_id 1/3/5 */
void (rand_check_then_set_g_cpu_action_id_by_distance_800d2b18)(int32_t param_1)
{
    uint8_t bVar1;
    bool bVar2;
    uint8_t bVar3;
    uint8_t uVar4;
    int32_t iVar5;
  bVar1 = *(byte *)DOA_P((g_ai_params_ptr + 6));
  if (bVar1 == 0) {
    bVar2 = false;
  }
  else {
    bVar3 = biosA0_rand();
    bVar2 = false;
    if (bVar3 <= bVar1) {
      bVar2 = true;
    }
  }
  if (bVar2) {
    iVar5 = _g_cam_fight_dist - param_1;
    if (iVar5 < 0x7d1) {
      uVar4 = 3;
      if ((iVar5 < 0x191) && (uVar4 = 1, iVar5 < 1)) {
        return;
      }
    }
    else {
      uVar4 = 5;
    }
    g_cpu_action_id = uVar4;
  }
}

/* ai_PickApproachMove @0x800d2bc8 (OV00, 284 bytes)
 * picks action 1, 2, 0xb or 0xc by distance and opponent side, clears in some rounds */
void (ai_PickApproachMove)(void)
{
  g_cpu_action_id = 0xff;
  if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2a)) != 0x05) {
    if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2e)) == '\0') {
      if (_g_cam_fight_dist < 0x708) {
        g_cpu_action_id = 2;
        if ((g_game_mode == '\a') && (g_cpu_action_id = 1, 10 < g_option_screen_index)) {
          g_cpu_action_id = 2;
        }
      }
      else {
        g_cpu_action_id = 1;
      }
    }
    else if (_g_cam_fight_dist < 0x708) {
      g_cpu_action_id = 0xc;
      if ((g_game_mode == '\a') && (g_cpu_action_id = 0xb, 10 < g_option_screen_index)) {
        g_cpu_action_id = 0xc;
      }
    }
    else {
      g_cpu_action_id = 0xb;
    }
  }
  if ((g_game_mode == '\a') && ((g_option_screen_index == 1 || (g_option_screen_index == 3)))) {
    g_cpu_action_id = 0xff;
  }
}

/* ai_CheckMoveReachEntry @0x800d2ce4 (OV00, 532 bytes)
 * small entry computing per-player base address then falling into reach check switch */
void (ai_CheckMoveReachEntry)(void)
{
    uint8_t uVar1;
    uint32_t uVar2;
    int32_t uVar3;
    int32_t iVar4;
  iVar4 = g_cam_facing_angle + (uint)g_cur_player_idx * 0x800;
  if ((g_game_mode == '\a') && (g_option_screen_index < 0xb)) {
    return;
  }
  switch(g_cpu_action_id) {
  case 1:
  case 5:
    if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2a)) == 0x05) {
      uVar2 = return_0_if_offset_point_within_half_extents_800c8980 ((uint)g_cur_player_idx,0x8fc,iVar4);
      uVar1 = 0xff;
      if (((uVar2 & 0xff) != 1) && (uVar1 = 0xff, 0x708 < _g_cam_fight_dist)) {
        return;
      }
    }
    else {
      uVar2 = return_0_if_offset_point_within_half_extents_800c8980 ((uint)g_cur_player_idx,0x640,iVar4);
      uVar1 = 0xff;
      if ((uVar2 & 0xff) != 1) {
        uVar1 = 0xff;
        goto joined_r0x800d2e30;
      }
    }
    break;
  case 2:
    uVar3 = 0x640;
    goto LAB_800d2ec8;
  case 3:
  case 0x10:
    uVar2 = return_0_if_offset_point_within_half_extents_800c8980 ((uint)g_cur_player_idx,0x708,iVar4);
    uVar1 = 0xff;
    if (((uVar2 & 0xff) != 1) && (uVar1 = 0xff, 0x4b0 < _g_cam_fight_dist)) {
      return;
    }
    break;
  case 4:
  case 0x11:
    uVar3 = 0x708;
LAB_800d2ec8:
    uVar2 = return_0_if_offset_point_within_half_extents_800c8980 ((uint)g_cur_player_idx,uVar3,iVar4 + 0x800);
    uVar1 = 0xff;
joined_r0x800d2e6c:
    if ((uVar2 & 0xff) != 1) {
      return;
    }
    break;
  default:
    goto switchD_800d2d5c_caseD_6;
  case 0xb:
    uVar2 = return_0_if_offset_point_within_half_extents_800c8980 ((uint)g_cur_player_idx,0x640,iVar4);
    uVar1 = 10;
    if ((uVar2 & 0xff) != 1) {
      uVar1 = 10;
joined_r0x800d2e30:
      if (1000 < _g_cam_fight_dist) {
        return;
      }
    }
    break;
  case 0xc:
    uVar2 = return_0_if_offset_point_within_half_extents_800c8980 ((uint)g_cur_player_idx,0x640,iVar4 + 0x800);
    uVar1 = 10;
    goto joined_r0x800d2e6c;
  }
  g_cpu_action_id = uVar1;
switchD_800d2d5c_caseD_6:
}

/* ai_UpdateAttackChoice @0x800d2ef8 (OV00, 784 bytes)
 * decays attack timer by distance, on expiry runs weighted script table or neutral picker */
void (ai_UpdateAttackChoice)(void)
{
    uint8_t cVar1;
    uint8_t bVar2;
    bool bVar3;
    uint8_t bVar4;
    int16_t sVar5;
    int32_t iVar6;
  if ((((1 < *(byte *)DOA_P((ptr_opponent_fighter + 0x2d))) || (cVar1 = *(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2a)), cVar1 == 0x03)) || (cVar1 == 0x10)) || (cVar1 == 0x14)) {
    *(int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw) = 0;
  }
  if (_g_cam_fight_dist < 0x4b0) {
    sVar5 = *(int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw) + -3;
LAB_800d2fc8:
    *(int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw) = sVar5;
  }
  else {
    if (_g_cam_fight_dist < 0x5dc) {
      sVar5 = *(int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw) + -2;
      goto LAB_800d2fc8;
    }
    if (_g_cam_fight_dist < 0x708) {
      sVar5 = *(int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw) + -1;
      goto LAB_800d2fc8;
    }
  }
  if (0 < *(int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) goto LAB_800d31d8;
  *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr__raw + 0x17)) = 0;
  bVar2 = *(byte *)DOA_P((g_ai_cur_fighter_ptr__raw + 0x21));
  bVar3 = false;
  if (bVar2 != 0) {
    bVar4 = biosA0_rand();
    bVar3 = false;
    if (bVar4 <= bVar2) {
      bVar3 = true;
    }
  }
  if (((bVar3) && ((uint32_t)(*(byte *)DOA_P((ptr_opponent_fighter + 0x2d)) - 2) < (uint32_t)(2))) && (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x33)) != 0x02)) {
    if ((*(uint8_t *)DOA_P(g_ai_cur_fighter_ptr__raw + 0x20) == '\0') && (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x46)) != 0x03)) {
      if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x4d)) == '\a') {
        bVar2 = *(byte *)DOA_P((g_ai_cur_fighter_ptr__raw + 0x21));
        bVar3 = false;
        if (bVar2 != 0) {
          bVar4 = biosA0_rand();
          bVar3 = false;
          if (bVar4 <= bVar2) {
            bVar3 = true;
          }
        }
        if (bVar3) {
          iVar6 = *(int *)DOA_P((*(int *)DOA_P((&DAT_800ff80c + (uint)g_cur_player_idx * 0x84)) + 0x44));
          goto code_r0x800d31b0;
        }
      }
      iVar6 = *(int *)DOA_P((*(int *)DOA_P((&DAT_800ff80c + (uint)g_cur_player_idx * 0x84)) + 0x40));
    }
    else {
      if ((*(uint8_t *)DOA_P(g_ai_cur_fighter_ptr__raw + 0x20) != 0x01) || (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x46)) != 0x03)) goto LAB_800d31d0;
      iVar6 = *(int *)DOA_P((*(int *)DOA_P((&DAT_800ff80c + (uint)g_cur_player_idx * 0x84)) + 0x48));
    }
code_r0x800d31b0:
    if (iVar6 != 0) {
      g_cpu_action_id = ai_PickWeightedScriptEntry(iVar6);
    }
  }
  else {
LAB_800d31d0:
    ai_pick_handler_by_style_roll_800cf868();
  }
LAB_800d31d8:
  if (g_cpu_action_id == 0xff) {
    ai_PickRangeAction();
  }
}

/* update_byte_fields_on_arg_match_else_shift_and_divide_by_800d3440 @0x800d3440 (OV00, 220 bytes)
 * compares +0x20 to p1, adds clamp 0xff, else divides by 9-g_cpu_difficulty */
void (update_byte_fields_on_arg_match_else_shift_and_divide_by_800d3440)(uint8_t param_1)
{
    uint32_t uVar1;
    int32_t iVar2;
  if (*(uint8_t *)DOA_P((g_ai_cur_fighter_ptr + 0x20)) == param_1) {
    uVar1 = (uint)*(byte *)DOA_P((g_ai_cur_fighter_ptr + 0x21)) + (uint)*(byte *)DOA_P((g_ai_params_ptr + 10));
    if (uVar1 < 0x100) {
      *(uint8_t *)DOA_P((g_ai_cur_fighter_ptr + 0x21)) = (uint8_t)uVar1;
    }
    else {
      *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 0x21)) = 0xff;
    }
  }
  else {
    *(uint8_t *)DOA_P((g_ai_cur_fighter_ptr + 0x22)) = *(uint8_t *)DOA_P((g_ai_cur_fighter_ptr + 0x20));
    iVar2 = 9 - (uint)g_cpu_difficulty;
    if (iVar2 == 0) {
      trap(0x1c00);
    }
    if ((iVar2 == -1) && (*(byte *)DOA_P((g_ai_cur_fighter_ptr + 0x21)) == 0x80000000)) {
      trap(0x1800);
    }
    *(uint8_t *)DOA_P((g_ai_cur_fighter_ptr + 0x23)) = (uint8_t)((int)(uint)*(byte *)DOA_P((g_ai_cur_fighter_ptr + 0x21)) / iVar2);
    *(uint8_t *)DOA_P((g_ai_cur_fighter_ptr + 0x20)) = param_1;
    *(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 0x21)) = *(undefined1 *)DOA_P((g_ai_params_ptr + 9));
  }
}

/* ai_ChooseStyleFromWeights @0x800d351c (OV00, 256 bytes)
 * rolls current then previous style weights against random, else picks from table */
uint16_t (ai_ChooseStyleFromWeights)(void)
{
    uint8_t bVar1;
    uint8_t bVar2;
    uint16_t uVar3;
    uint32_t uVar4;
  bVar1 = *(byte *)DOA_P((g_ai_cur_fighter_ptr + 0x21));
  bVar2 = biosA0_rand();
  if ((bVar2 < bVar1) && (uVar4 = ai_CheckStateCondition(*(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 0x20))), (uVar4 & 0xff) == 1)) {
    uVar3 = (ushort)*(byte *)DOA_P((g_ai_cur_fighter_ptr + 0x20));
  }
  else {
    bVar1 = *(byte *)DOA_P((g_ai_cur_fighter_ptr + 0x23));
    bVar2 = biosA0_rand();
    if ((bVar2 < bVar1) && (uVar4 = ai_CheckStateCondition(*(undefined1 *)DOA_P((g_ai_cur_fighter_ptr + 0x22))), (uVar4 & 0xff) == 1)) {
      uVar3 = (ushort)*(byte *)DOA_P((g_ai_cur_fighter_ptr + 0x22));
    }
    else {
      uVar3 = ai_WeightsPickIndex(g_ai_cur_fighter_ptr + 0x2c);
      uVar3 = uVar3 & 0xff;
    }
  }
  return uVar3;
}

/* ai_CheckStateCondition @0x800d3778 (OV00, 336 bytes)
 * switch on condition id testing opponent state and queued move, returns 1 if met */
uint32_t (ai_CheckStateCondition)(uint8_t param_1)
{
    uint8_t cVar1;
    int32_t uVar2;
    uint8_t cVar3;
  if (param_1 == 1) {
    if ((uint32_t)(*(byte *)DOA_P((ptr_opponent_fighter + 0x2d)) - 2) < (uint32_t)(2)) {
      if ((*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x33)) == 0x02) && (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2c)) == 0xff)) {
        return 0;
      }
      cVar3 = *(uint8_t *)DOA_P((ptr_opponent_fighter + 0x46));
      cVar1 = 0x03;
LAB_800d3880:
      if (cVar3 == cVar1) {
        return 1;
      }
      return 0;
    }
LAB_800d38bc:
    uVar2 = 0;
  }
  else {
    if (param_1 < 2) {
      if (param_1 != 0) {
        return 0;
      }
      if ((uint32_t)(1) < (uint32_t)(*(byte *)DOA_P((ptr_opponent_fighter + 0x2d)) - 2)) goto LAB_800d38bc;
      if ((*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x33)) == 0x02) && (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2c)) == 0xff)) {
        return 0;
      }
      if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x46)) == 0x03) {
        return 0;
      }
    }
    else {
      if (param_1 != 2) {
        if (param_1 != 3) {
          return 0;
        }
        if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2d)) != 0x05) {
          return 0;
        }
        if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x33)) != 0x02) {
          return 1;
        }
        goto LAB_800d38bc;
      }
      cVar3 = *(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2a));
      cVar1 = 0x10;
      if (cVar3 != 0x03) goto LAB_800d3880;
    }
    uVar2 = 1;
  }
  return uVar2;
}

/* return_code_from_opponent_bytes_0_1_2_3_ff_800d38c8 @0x800d38c8 (OV00, 192 bytes)
 * reads _ptr_opponent_fighter+0x2d,0x2a,0x46; returns 2,3,0xff */
uint8_t (return_code_from_opponent_bytes_0_1_2_3_ff_800d38c8)(void)
{
    uint8_t cVar1;
    uint8_t uVar2;
  if (((uint32_t)(*(byte *)DOA_P((ptr_opponent_fighter + 0x2d)) - 2) < (uint32_t)(2)) && ((*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x33)) != 0x02 || (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2c)) != 0xff)))) {
    uVar2 = *(uint8_t *)DOA_P((ptr_opponent_fighter + 0x46)) == 0x03;
  }
  else {
    cVar1 = *(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2a));
    if ((cVar1 == 0x03) || (cVar1 == 0x10)) {
      uVar2 = 2;
    }
    else {
      uVar2 = 0xff;
      if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2d)) == 0x05) {
        cVar1 = fighter_IsStateInRange34(cVar1);
        uVar2 = 0xff;
        if (cVar1 == '\0') {
          uVar2 = 3;
        }
      }
    }
  }
  return uVar2;
}

/* ai_WeightsInit @0x800d3988 (OV00, 68 bytes)
 * copies four weight bytes into context and sums them into 16-bit total */
void (ai_WeightsInit)(uint8_t * param_1, uint8_t * param_2)
{
    uint8_t bVar1;
    uint8_t * pbVar2;
    uint8_t * pbVar3;
  param_1[4] = 0;
  param_1[5] = 0;
  pbVar3 = param_2 + 4;
  pbVar2 = param_1;
  do {
    *pbVar2 = *param_2;
    bVar1 = *param_2;
    param_2 = param_2 + 1;
    *(ushort *)DOA_P((param_1 + 4)) = *(short *)DOA_P((param_1 + 4)) + (ushort)bVar1;
    pbVar2 = pbVar2 + 1;
  } while ((int)param_2 < (int)pbVar3);
}

/* ai_WeightAdjustClamped @0x800d39cc (OV00, 136 bytes)
 * adds signed delta to one weight byte clamped 0..255, updates total */
void (ai_WeightAdjustClamped)(int32_t param_1, uint32_t param_2, char param_3)
{
    uint8_t bVar1;
    int32_t iVar2;
    uint8_t * pbVar3;
  pbVar3 = (byte *)DOA_P((param_1 + (param_2 & 0xff)));
  bVar1 = *pbVar3;
  iVar2 = (int)(((uint)bVar1 + (int)param_3) * 0x10000) >> 0x10;
  if (iVar2 < 0) {
    *(ushort *)DOA_P((param_1 + 4)) = *(short *)DOA_P((param_1 + 4)) - (ushort)bVar1;
    *pbVar3 = 0;
  }
  else if (iVar2 < 0x100) {
    *pbVar3 = (byte)((uint)bVar1 + (int)param_3);
    *(short *)DOA_P((param_1 + 4)) = *(short *)DOA_P((param_1 + 4)) + (short)param_3;
  }
  else {
    *(ushort *)DOA_P((param_1 + 4)) = (*(short *)DOA_P((param_1 + 4)) + 0xff) - (ushort)bVar1;
    *pbVar3 = 0xff;
  }
}

/* ai_WeightsAddClamp @0x800d3a54 (OV00, 216 bytes)
 * adds four deltas to weight bytes, clamps each 1..255, recomputes total */
#pragma push_macro("local_8")
#undef local_8
#define local_8 (*(int16_t (*)[4])DOA_P(_esp + (-8)))
void (ai_WeightsAddClamp)(uint8_t * param_1, char param_2, char param_3, char param_4, char param_5)
{
    const uint32_t _esp = g_doa_sp + 32;   /* entry $sp: this function's stack locals live in guest RAM */
    int16_t sVar1;
    int16_t * psVar2;
    uint8_t * pbVar3;
    int32_t iVar4;
  psVar2 = local_8;
  iVar4 = 0;
  local_8[0] = (ushort)*param_1 + (short)param_2;
  local_8[1] = (ushort)param_1[1] + (short)param_3;
  local_8[2] = (ushort)param_1[2] + (short)param_4;
  local_8[3] = (ushort)param_1[3] + (short)param_5;
  param_1[4] = 0;
  param_1[5] = 0;
  pbVar3 = param_1;
  do {
    sVar1 = *psVar2;
    if (sVar1 < 1) {
      *psVar2 = 1;
      sVar1 = *psVar2;
    }
    if (0xff < sVar1) {
      *psVar2 = 0xff;
    }
    iVar4 = iVar4 + 1;
    *pbVar3 = (byte)*psVar2;
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
    *(short *)DOA_P((param_1 + 4)) = *(short *)DOA_P((param_1 + 4)) + sVar1;
    pbVar3 = pbVar3 + 1;
  } while (iVar4 < 4);
}
#undef local_8
#pragma pop_macro("local_8")

/* ai_WeightsPickIndex @0x800d3b2c (OV00, 144 bytes)
 * rolls random up to total, returns index 0-3 by cumulative weights */
uint16_t (ai_WeightsPickIndex)(uint8_t * param_1)
{
    uint16_t uVar1;
    uint32_t uVar2;
    uint16_t uVar3;
    uint32_t uVar4;
  uVar4 = (uint)*param_1;
  uVar3 = 0;
  uVar2 = random_call_mod_arg_masked16_800c8b28((uint)*(ushort *)DOA_P((param_1 + 4)));
  uVar1 = 0;
  if (uVar4 <= (uVar2 & 0xffff)) {
    do {
      if (3 < uVar3) {
        return DOA_U(uVar3 & 0xff);
      }
      uVar3 = uVar3 + 1;
      uVar4 = uVar4 + param_1[uVar3];
    } while ((uVar4 & 0xffff) <= (uVar2 & 0xffff));
    uVar1 = uVar3 & 0xff;
  }
  return uVar1;
}

/* return_math_randommod_sum_bytes_lt_byte0_800d3bbc @0x800d3bbc (OV00, 64 bytes)
 * math_RandomMod(p[1]+p[0]) < *p */
bool (return_math_randommod_sum_bytes_lt_byte0_800d3bbc)(uint8_t * param_1)
{
    uint32_t uVar1;
  uVar1 = random_call_mod_arg_masked16_800c8b28((uint)param_1[1] + (uint)*param_1);
  return DOA_U((uVar1 & 0xffff) < (uint)*param_1);
}

/* ai_RollCounterHold @0x800d3bfc (OV00, 368 bytes)
 * copies level threshold table, rolls random against entry by score when opponent in state 2 */
#pragma push_macro("DAT_800ff708")
#undef DAT_800ff708
#define DAT_800ff708 DOA_G(uint16_t, 0x800ff708u)
#pragma push_macro("local_48")
#undef local_48
#define local_48 (*(uint16_t (*)[2])DOA_P(_esp + (-72)))
#pragma push_macro("local_44")
#undef local_44
#define local_44 (*(int32_t (*)[15])DOA_P(_esp + (-68)))
bool (ai_RollCounterHold)(void)
{
    const uint32_t _esp = g_doa_sp + 88;   /* entry $sp: this function's stack locals live in guest RAM */
    uint16_t uVar1;
    int32_t * puVar2;
    uint16_t * puVar3;
    bool bVar4;
    uint16_t uVar5;
    uint32_t uVar6;
    int32_t uVar7;
    int32_t uVar8;
    int32_t uVar9;
    int32_t * puVar10;
    uint16_t * puVar11;
  puVar2 = &tbl_ai_counter_hold;
  puVar3 = local_48;
  do {
    puVar11 = puVar3;
    puVar10 = puVar2;
    uVar7 = puVar10[1];
    uVar8 = puVar10[2];
    uVar9 = puVar10[3];
    *(undefined4 *)DOA_P(puVar11) = *puVar10;
    *(undefined4 *)DOA_P((puVar11 + 2)) = uVar7;
    *(undefined4 *)DOA_P((puVar11 + 4)) = uVar8;
    *(undefined4 *)DOA_P((puVar11 + 6)) = uVar9;
    puVar2 = puVar10 + 4;
    puVar3 = puVar11 + 8;
  } while (puVar10 + 4 != (undefined4 *)DOA_P(0x80095160));
  uVar7 = puVar10[5];
  uVar8 = puVar10[6];
  *(undefined4 *)DOA_P((puVar11 + 8)) = uRam80095160;
  *(undefined4 *)DOA_P((puVar11 + 10)) = uVar7;
  *(undefined4 *)DOA_P((puVar11 + 0xc)) = uVar8;
  bVar4 = false;
  if ((*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x33)) == 0x02) && (bVar4 = false, *(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2c)) == 0xff)) {
    uVar6 = (ushort)(&DAT_800ff708)[g_opponent_index] & 0xff;
    if (0x1d < (ushort)(&DAT_800ff708)[g_opponent_index]) {
      uVar6 = 0x1d;
    }
    uVar1 = local_48[uVar6];
    uVar5 = biosA0_rand();
    bVar4 = (uVar5 & 0xff) < uVar1;
  }
  return bVar4;
}
#undef DAT_800ff708
#pragma pop_macro("DAT_800ff708")
#undef local_48
#pragma pop_macro("local_48")
#undef local_44
#pragma pop_macro("local_44")

/* ai_fighter_bytes_44_30_zero_800d3d6c @0x800d3d6c (OV00, 36 bytes)
 * returns +0x44==0 && +0x30==0; "free" meaning not shown */
bool (ai_fighter_bytes_44_30_zero_800d3d6c)(int32_t param_1)
{
    bool bVar1;
  bVar1 = false;
  if (*(uint8_t *)DOA_P((param_1 + 0x44)) == '\0') {
    bVar1 = *(uint8_t *)DOA_P((param_1 + 0x30)) == '\0';
  }
  return bVar1;
}

/* ai_set_cpu_action_by_option_index_800d3d90 @0x800d3d90 (OV00, 312 bytes)
 * sets g_cpu_action_id 0x12/0x13/10/0xff from g_option_screen_index; round not shown */
void (ai_set_cpu_action_by_option_index_800d3d90)(void)
{
    bool bVar1;
    uint32_t uVar2;
  if ((&DAT_800f7d22)[g_cur_player_idx] == 0x01) {
    if (((uint32_t)(1) < (uint32_t)(g_option_screen_index - 1)) && (bVar1 = false, g_option_screen_index != 3)) goto LAB_800d3e4c;
    if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2e)) != 0x01) goto LAB_800d3e3c;
    g_cpu_action_id = 0x13;
  }
  else {
    bVar1 = false;
    if ((uint32_t)(1) < (uint32_t)(g_option_screen_index - 4)) goto LAB_800d3e4c;
    if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2e)) == 0x01) {
      g_cpu_action_id = 0x13;
    }
    else {
LAB_800d3e3c:
      g_cpu_action_id = 0x12;
    }
  }
  bVar1 = true;
LAB_800d3e4c:
  if (!bVar1) {
    uVar2 = (uint)g_option_screen_index;
    g_ai_ctx_ce49 = g_option_screen_index;
    if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2e)) == 0x01) {
      if ((uVar2 != 1) && (1 < uVar2 - 3)) {
        return;
      }
      g_cpu_action_id = 0xff;
    }
    else {
      if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2e)) != '\0') {
        return;
      }
      if ((uVar2 != 2) && (uVar2 != 5)) {
        return;
      }
      g_cpu_action_id = 10;
    }
  }
}
