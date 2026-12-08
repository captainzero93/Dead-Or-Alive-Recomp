/* move: readable C for the tested move functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "move.h"

/* move_GetCurrentTable0Byte4 @0x800d9a68 (OV00, 120 bytes)
 * reads byte 4 of current move entry in table 0 for fighter */
uint8_t (move_GetCurrentTable0Byte4)(uint32_t param_1)
{
    int32_t iVar1;
    uint32_t uVar2;
  uVar2 = param_1;
  if (g_p1_00_is_human[param_1].st.g_fighter_side_flag == 1) {
    uVar2 = param_1 ^ 1;
  }
  iVar1 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)uVar2,0);
  return DOA_U(*(undefined1 *)DOA_P(((uint)g_p1_00_is_human[param_1].st.g_fighter_state_main * 8 + iVar1 + 4)));
}

/* move_GetCurrentMoveByte4 @0x800d9ae0 (OV00, 100 bytes)
 * reads byte 4 of current move entry via FUN_800dae3c */
uint8_t (move_GetCurrentMoveByte4)(uint32_t param_1)
{
    int32_t iVar1;
    uint32_t uVar2;
  uVar2 = param_1;
  if (g_p1_00_is_human[param_1].st.g_fighter_side_flag == 1) {
    uVar2 = param_1 ^ 1;
  }
  iVar1 = move_GetEntryPtr(param_1,(uint8_t)uVar2,g_p1_00_is_human[param_1].st.g_fighter_state_main);
  return DOA_U(*(undefined1 *)DOA_P((iVar1 + 4)));
}

/* move_GetCurrentTable0Byte3 @0x800d9b44 (OV00, 120 bytes)
 * reads move type byte 3 of current move from table 0 */
uint8_t (move_GetCurrentTable0Byte3)(uint32_t param_1)
{
    int32_t iVar1;
    uint32_t uVar2;
  uVar2 = param_1;
  if (g_p1_00_is_human[param_1].st.g_fighter_side_flag == 1) {
    uVar2 = param_1 ^ 1;
  }
  iVar1 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)uVar2,0);
  return DOA_U(*(undefined1 *)DOA_P(((uint)g_p1_00_is_human[param_1].st.g_fighter_state_main * 8 + iVar1 + 3)));
}

/* move_GetCurrentMoveByte3 @0x800d9bbc (OV00, 100 bytes)
 * reads move type byte 3 of current move via FUN_800dae3c */
uint8_t (move_GetCurrentMoveByte3)(uint32_t param_1)
{
    int32_t iVar1;
    uint32_t uVar2;
  uVar2 = param_1;
  if (g_p1_00_is_human[param_1].st.g_fighter_side_flag == 1) {
    uVar2 = param_1 ^ 1;
  }
  iVar1 = move_GetEntryPtr(param_1,(uint8_t)uVar2,g_p1_00_is_human[param_1].st.g_fighter_state_main);
  return DOA_U(*(undefined1 *)DOA_P((iVar1 + 3)));
}

/* move_GetTable0Byte3ById @0x800d9c20 (OV00, 108 bytes)
 * reads move type byte 3 from table 0 for given move id and player */
uint8_t (move_GetTable0Byte3ById)(uint32_t param_1, uint32_t param_2)
{
    int32_t iVar1;
  if (g_p1_00_is_human[param_2].st.g_fighter_side_flag == 1) {
    param_2 = param_2 ^ 1;
  }
  iVar1 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)param_2,0);
  return DOA_U(*(undefined1 *)DOA_P(((param_1 & 0xff) * 8 + iVar1 + 3)));
}

/* move_get_entry_byte3_800d9c8c @0x800d9c8c (OV00, 92 bytes) */
uint8_t (move_get_entry_byte3_800d9c8c)(uint8_t param_1, uint32_t param_2)
{
    int32_t iVar1;
    uint32_t uVar2;
  uVar2 = param_2;
  if (g_p1_00_is_human[param_2].st.g_fighter_side_flag == 1) {
    uVar2 = param_2 ^ 1;
  }
  iVar1 = move_GetEntryPtr(param_2,(uint8_t)uVar2,param_1);
  return DOA_U(*(undefined1 *)DOA_P((iVar1 + 3)));
}

/* move_get_opp_table67_byte4_800da85c @0x800da85c (OV00, 212 bytes)
 * reads byte 4 of entry in opponent table 6/7; hit table meaning not shown */
uint8_t (move_get_opp_table67_byte4_800da85c)(int32_t param_1)
{
    uint8_t bVar1;
    int32_t iVar2;
    int32_t iVar3;
    uint8_t uVar4;
  bVar1 = (byte)param_1 ^ 1;
  if (g_p1_00_is_human[param_1].st.g_fighter_action_state == 10) {
    uVar4 = 6;
  }
  else {
    uVar4 = 7;
  }
  iVar2 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(bVar1,uVar4);
  iVar3 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(bVar1,0);
  return DOA_U(*(undefined1 *)DOA_P( ((uint)*(byte *)DOA_P(((uint)g_p1_00_is_human[param_1].st.g_fighter_state_main * 8 + iVar3 + -4)) * 0xc + iVar2 + 4)));
}

/* move_get_opp_table_byte5_800da930 @0x800da930 (OV00, 212 bytes) */
uint8_t (move_get_opp_table_byte5_800da930)(int32_t param_1)
{
    uint8_t bVar1;
    int32_t iVar2;
    int32_t iVar3;
    uint8_t uVar4;
  bVar1 = (byte)param_1 ^ 1;
  if (g_p1_00_is_human[param_1].st.g_fighter_action_state == 10) {
    uVar4 = 6;
  }
  else {
    uVar4 = 7;
  }
  iVar2 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(bVar1,uVar4);
  iVar3 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(bVar1,0);
  return DOA_U(*(undefined1 *)DOA_P( ((uint)*(byte *)DOA_P(((uint)g_p1_00_is_human[param_1].st.g_fighter_state_main * 8 + iVar3 + -4)) * 0xc + iVar2 + 5)));
}

/* move_get_opp_table_byte_by_state_800daa04 @0x800daa04 (OV00, 440 bytes) */
uint8_t (move_get_opp_table_byte_by_state_800daa04)(uint32_t param_1)
{
    uint8_t bVar1;
    uint8_t uVar2;
    int32_t iVar3;
    int32_t iVar4;
    uint32_t uVar5;
    uint8_t uVar6;
    uint32_t uVar7;
  uVar7 = param_1 ^ 1;
  uVar5 = (uint)g_p1_00_is_human[param_1].st.g_fighter_action_state;
  uVar2 = (undefined1)uVar7;
  if (uVar5 - 8 < 2) {
    if (g_p1_00_is_human[uVar7].st.g_fighter_action_state != 0xe) {
      bVar1 = (&DAT_800f7d4c)[uVar7];
      iVar3 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(uVar2,2);
      return DOA_U(*(undefined1 *)DOA_P(((uint)bVar1 * 0x13 + iVar3 + 0x12)));
    }
  }
  else if (uVar5 != 0xf) {
    if (uVar5 == 10) {
      uVar6 = 6;
    }
    else {
      uVar6 = 7;
    }
    iVar3 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(uVar2,uVar6);
    iVar4 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(uVar2,0);
    uVar5 = (uint)*(byte *)DOA_P(((uint)g_p1_00_is_human[param_1].st.g_fighter_state_main * 8 + iVar4 + -4 ));
    if ((&DAT_800fddb4)[param_1] == '\x01') {
      return DOA_U(*(undefined1 *)DOA_P((uVar5 * 0xc + iVar3 + 6)));
    }
    if ((&DAT_800fddb4)[param_1] == '\x02') {
      return DOA_U(*(undefined1 *)DOA_P((uVar5 * 0xc + iVar3 + 7)));
    }
    return DOA_U(*(undefined1 *)DOA_P((uVar5 * 0xc + iVar3 + 8)));
  }
  bVar1 = (&DAT_800f7d4c)[uVar7];
  iVar3 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(uVar2,4);
  return DOA_U(*(undefined1 *)DOA_P(((uint)bVar1 * 0x14 + iVar3 + 2)));
}

/* return_byte_0x12_of_entry_index_times_0x13_via_func_8006_800dabbc @0x800dabbc (OV00, 88 bytes)
 * (bVar1*0x13+iVar2+0x12) */
uint8_t (return_byte_0x12_of_entry_index_times_0x13_via_func_8006_800dabbc)(int32_t param_1)
{
    uint8_t bVar1;
    int32_t iVar2;
  bVar1 = (&DAT_800f7d4c)[param_1];
  iVar2 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)param_1,2);
  return DOA_U(*(undefined1 *)DOA_P(((uint)bVar1 * 0x13 + iVar2 + 0x12)));
}

/* move_GetTable2Byte0C @0x800dac14 (OV00, 184 bytes)
 * reads byte 0xc of table 2 entry for current move of fighter */
uint8_t (move_GetTable2Byte0C)(int32_t param_1)
{
    uint8_t bVar1;
    int32_t iVar2;
    int32_t iVar3;
  bVar1 = (byte)param_1;
  iVar2 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(bVar1,2);
  if (g_p1_00_is_human[param_1].st.g_fighter_side_flag == 1) {
    bVar1 = bVar1 ^ 1;
  }
  iVar3 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(bVar1,0);
  return DOA_U(*(undefined1 *)DOA_P( ((uint)*(byte *)DOA_P(((uint)g_p1_00_is_human[param_1].st.g_fighter_state_main * 8 + iVar3 + 4)) * 0x13 + iVar2 + 0xc)));
}

/* move_compare_entry_byte_0d_800daccc @0x800daccc (OV00, 260 bytes)
 * compares byte 0xd of both entries, returns 1 equal 2 first greater; priority meaning not shown */
uint32_t (move_compare_entry_byte_0d_800daccc)(void)
{
    uint8_t bVar1;
    uint8_t bVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t uVar5;
  iVar3 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(0,2);
  iVar4 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc (g_p1_00_is_human[0].st.g_fighter_side_flag == 1,0);
  bVar1 = *(byte *)DOA_P(((uint)*(byte *)DOA_P(((uint)g_p1_00_is_human[0].st.g_fighter_state_main * 8 + iVar4 + 4)) * 0x13 + iVar3 + 0xd));
  iVar3 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(1,2);
  iVar4 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc (g_p1_00_is_human[1].st.g_fighter_side_flag != 1,0);
  bVar2 = *(byte *)DOA_P(((uint)*(byte *)DOA_P(((uint)g_p1_00_is_human[1].st.g_fighter_state_main * 8 + iVar4 + 4)) * 0x13 + iVar3 + 0xd));
  if (bVar1 == bVar2) {
    uVar5 = 1;
  }
  else {
    if (bVar1 <= bVar2) {
      return 0;
    }
    uVar5 = 2;
  }
  return uVar5;
}

/* copy_four_shorts_to_g_hitbox_param_a_to_d_800dadd0 @0x800dadd0 (OV00, 108 bytes)
 * reads 4 shorts at table row*8, stores to _g_hitbox_param_a..d */
void (copy_four_shorts_to_g_hitbox_param_a_to_d_800dadd0)(uint32_t param_1, uint8_t param_2)
{
    int32_t iVar1;
    int16_t * puVar2;
  iVar1 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(param_2,0x14);
  puVar2 = (undefined2 *)DOA_P(((param_1 & 0xff) * 8 + iVar1));
  _g_hitbox_param_a = *puVar2;
  _g_hitbox_param_b = puVar2[1];
  _g_hitbox_param_c = puVar2[2];
  _g_hitbox_param_d = puVar2[3];
}

/* move_GetEntryPtr @0x800dae3c (OV00, 116 bytes)
 * returns pointer to 16 byte move entry, main table or per-player table by move id range */
uint32_t (move_GetEntryPtr)(int32_t param_1, uint8_t param_2, uint8_t param_3)
{
  if ((uint8_t)(param_3 - 0x26) < 0x90) return DOA_U(&DAT_800ed224) + ((uint32_t)(uint8_t)(param_3 - 0x26) << 4);
  if (0xb5 < param_3) param_3 = param_3 + 0x70;
  return (uint32_t)loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(param_2,8) + ((uint32_t)param_3 << 4);
}

/* move_GetEntryByte0C @0x800daeb0 (OV00, 180 bytes)
 * reads byte 0xc of current move entry for fighter */
uint8_t (move_GetEntryByte0C)(uint32_t param_1)
{
    int32_t iVar1;
    uint8_t * puVar2;
    uint32_t uVar3;
    uint8_t bVar4;
  uVar3 = param_1;
  if (g_p1_00_is_human[param_1].st.g_fighter_side_flag == 1) {
    uVar3 = param_1 ^ 1;
  }
  bVar4 = g_p1_00_is_human[param_1].st.g_fighter_state_main;
  if ((byte)(bVar4 - 0x26) < 0x90) {
    puVar2 = &DAT_800ed224;
    iVar1 = (uint)(byte)(bVar4 - 0x26) << 4;
  }
  else {
    if (0xb5 < bVar4) {
      bVar4 = bVar4 + 0x70;
    }
    iVar1 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)uVar3,8);
    puVar2 = (uint8_t *)(uintptr_t)((uint)bVar4 << 4);
  }
  return DOA_U(*(uint8_t *)DOA_P(DOA_U(puVar2 + iVar1) + 0xc));
}

/* move_GetEntryHalf0 @0x800dafd4 (OV00, 304 bytes)
 * reads first halfword of current move entry for fighter by state type */
uint16_t (move_GetEntryHalf0)(uint32_t param_1)
{
    uint16_t uVar1;
    int32_t iVar2;
    uint32_t uVar3;
    uint8_t * puVar4;
    uint32_t uVar5;
    uint8_t bVar6;
  uVar5 = param_1;
  if (g_p1_00_is_human[param_1].st.g_fighter_side_flag == 1) {
    uVar5 = param_1 ^ 1;
  }
  uVar3 = (uint)g_p1_00_is_human[param_1].st.g_fighter_action_state;
  if (((uVar3 - 7 < 2) || (uVar3 == 9)) || (uVar3 == 0xf)) {
    bVar6 = g_p1_00_is_human[param_1].st.g_fighter_state_main;
    if ((byte)(bVar6 - 0x26) < 0x90) {
      puVar4 = &DAT_800ed224;
      iVar2 = (uint)(byte)(bVar6 - 0x26) << 4;
    }
    else {
      if (0xb5 < bVar6) {
        bVar6 = bVar6 + 0x70;
      }
      iVar2 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)uVar5,8);
      puVar4 = (uint8_t *)(uintptr_t)((uint)bVar6 << 4);
    }
    uVar1 = *(undefined2 *)DOA_P((puVar4 + iVar2));
  }
  else {
    iVar2 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)uVar5,0);
    uVar1 = *(undefined2 *)DOA_P(((uint)g_p1_00_is_human[param_1].st.g_fighter_state_main * 8 + iVar2));
  }
  return uVar1;
}

/* zero_hitbox_params_then_load_four_shorts_if_type_800db104 @0x800db104 (OV00, 204 bytes)
 * zeroes _g_hitbox_param_a..d, calls func_0x8006adbc, loads 4 shorts when byte is 2,3 or 5 */
void (zero_hitbox_params_then_load_four_shorts_if_type_800db104)(uint32_t param_1, uint8_t param_2)
{
    int32_t iVar1;
    int16_t * puVar2;
    uint32_t uVar3;
    int32_t iVar4;
  _g_hitbox_param_b = 0;
  _g_hitbox_param_a = 0;
  _g_hitbox_param_c = 0;
  _g_hitbox_param_d = 0;
  iVar1 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(param_2,0);
  iVar4 = (param_1 & 0xff) * 8;
  uVar3 = (uint)*(byte *)DOA_P((iVar4 + iVar1 + 3));
  if ((uVar3 - 2 < 2) || (uVar3 == 5)) {
    iVar1 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(param_2,0x14);
    puVar2 = (undefined2 *)DOA_P((iVar4 + iVar1));
    _g_hitbox_param_a = *puVar2;
    _g_hitbox_param_b = puVar2[1];
    _g_hitbox_param_c = puVar2[2];
    _g_hitbox_param_d = puVar2[3];
  }
}

/* table_values_zero_or_ten_800db1d0 @0x800db1d0 (OV00, 388 bytes)
 * returns 1 when table values are 0 or 10; neutral/transition not shown */
uint32_t (table_values_zero_or_ten_800db1d0)(uint32_t param_1)
{
    int32_t iVar1;
    uint32_t uVar2;
    uint8_t * puVar3;
    uint32_t uVar4;
    uint8_t bVar5;
    int32_t uVar6;
  uVar6 = 0;
  uVar4 = param_1;
  if (g_p1_00_is_human[param_1].st.g_fighter_side_flag == 1) {
    uVar4 = param_1 ^ 1;
  }
  uVar2 = (uint)g_p1_00_is_human[param_1].st.g_fighter_action_state;
  if (((uVar2 - 7 < 2) || (uVar2 == 9)) || (uVar2 == 0xf)) {
    bVar5 = g_p1_00_is_human[param_1].st.g_fighter_state_main;
    if ((byte)(bVar5 - 0x26) < 0x90) {
      puVar3 = &DAT_800ed224;
      iVar1 = (uint)(byte)(bVar5 - 0x26) << 4;
    }
    else {
      if (0xb5 < bVar5) {
        bVar5 = bVar5 + 0x70;
      }
      iVar1 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)uVar4,8);
      puVar3 = (uint8_t *)(uintptr_t)((uint)bVar5 << 4);
    }
    bVar5 = *(uint8_t *)DOA_P(DOA_U(puVar3 + iVar1) + 2);
  }
  else {
    iVar1 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)uVar4,0);
    bVar5 = *(byte *)DOA_P(((uint)g_p1_00_is_human[param_1].st.g_fighter_state_main * 8 + iVar1 + 2));
  }
  if ((&DAT_800edbf8)[(uint)bVar5 * 2] == '\0') {
    if (((&DAT_800edbf9)[(uint)bVar5 * 2] != '\0') && ((&DAT_800edbf9)[(uint)bVar5 * 2] != '\n')) {
      return 0;
    }
    uVar6 = 1;
  }
  return uVar6;
}

/* compute_atan_math_Atan2_of_negated_offsets_mask_0xf_800db354 @0x800db354 (OV00, 352 bytes)
 * uses _g_tile_wrap_shift_x/z, g_stage_tile_wrap_count %5 and /5; returns &0xfff   (was
 * compute_atan_func_0x80023b3c_of_negated_offsets_mask_0xf_800db354) */
uint32_t (compute_atan_math_Atan2_of_negated_offsets_mask_0xf_800db354)(uint32_t param_1)
{
    uint32_t uVar1;
    int32_t iVar2;
    int32_t iVar3;
  iVar3 = g_tile_wrap_shift_x;
  if (g_tile_wrap_shift_x < 0) {
    iVar3 = -g_tile_wrap_shift_x;
  }
  if (iVar3 < 2) {
    iVar3 = g_tile_wrap_shift_z;
    if (g_tile_wrap_shift_z < 0) {
      iVar3 = -g_tile_wrap_shift_z;
    }
    if (iVar3 < 2) {
      iVar3 = (((uint)g_stage_tile_wrap_count % 5 + g_tile_wrap_shift_x * 5) * 4 + -8) * 1000 + g_p1_00_is_human[param_1 & 0xff].st.g_fighter_pos_x;
      iVar2 = ((g_tile_wrap_shift_z * 5 - g_stage_tile_wrap_count / 5) * 4 + 8) * 1000 + g_p1_00_is_human[param_1 & 0xff].st.g_fighter_pos_z;
      goto LAB_800db49c;
    }
  }
  iVar3 = g_tile_wrap_shift_x;
  iVar2 = g_tile_wrap_shift_z;
LAB_800db49c:
  uVar1 = math_Atan2(-iVar2,-iVar3);
  return DOA_U(uVar1 & 0xfff);
}
