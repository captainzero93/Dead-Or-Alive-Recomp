/* pop: readable C for the tested pop functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "pop.h"

/* pop_byte_scan_ring_until_high_or_low_nibble_match_800cb3c4 @0x800cb3c4 (OV00, 544 bytes)
 * pops byte, mirrors bits if side==1, loops cursor back until nibble equals */
void (pop_byte_scan_ring_until_high_or_low_nibble_match_800cb3c4)(int32_t * param_1)
{
    uint8_t cVar1;
    int32_t iVar2;
    uint16_t * puVar3;
    uint8_t * pbVar4;
    uint32_t uVar5;
    int32_t iVar6;
    uint8_t bVar7;
  pbVar4 = (byte *)DOA_P(*param_1);
  *param_1 = DOA_U(pbVar4 + -1);
  uVar5 = (uint)*pbVar4;
  if ((&DAT_800f71b8)[g_cur_player_idx] == 0x01) {
    uVar5 = uVar5 & 0x3f | (uVar5 & 0x80) >> 1 | (uVar5 & 0x40) << 1;
  }
  bVar7 = 1;
  if ((uVar5 & 0xf) != 0) {
    bVar7 = 2;
  }
  if ((bVar7 & *(byte *)DOA_P(((int)param_1 + 6))) != 0) {
    subtract_arg_from_u16_set_flag_if_neg_else_advance_ring_800cb0c4(1,param_1);
    *(undefined1 *)DOA_P(((int)param_1 + 6)) = 0;
  }
  *(byte *)DOA_P(((int)param_1 + 6)) = *(byte *)DOA_P(((int)param_1 + 6)) | bVar7;
  if ((uVar5 & 0xf) == 0) {
    cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
    while (cVar1 != 0x01) {
      adjust_struct_counters_from_ring_entry_frame_delta_800cb230(param_1);
      puVar3 = (ushort *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4));
      if ((*(byte *)DOA_P(((int)puVar3 + 3)) & 0xf0) == uVar5) {
        return;
      }
      iVar6 = (uint)*puVar3 - (uint)*(ushort *)DOA_P((param_1 + 4));
      iVar2 = (uint)*(ushort *)DOA_P((param_1 + 3)) - iVar6;
      *(short *)DOA_P((param_1 + 3)) = (short)iVar2;
      if (iVar2 * 0x10000 < 0) {
        *(undefined1 *)DOA_P((param_1 + 1)) = 1;
      }
      else {
        *(undefined2 *)DOA_P((param_1 + 4)) = 0;
        *(short *)DOA_P(((int)param_1 + 0xe)) = *(short *)DOA_P(((int)param_1 + 0xe)) + (short)iVar6;
        *(undefined1 *)DOA_P(((int)param_1 + 7)) = *(undefined1 *)DOA_P((param_1 + 2));
        *(byte *)DOA_P((param_1 + 2)) = *(uint8_t *)DOA_P((param_1 + 2)) - 1U & 0xf;
      }
      cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
    }
  }
  else {
    cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
    while (cVar1 != 0x01) {
      adjust_struct_counters_from_ring_entry_frame_delta_800cb230(param_1);
      puVar3 = (ushort *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4));
      if ((*(byte *)DOA_P(((int)puVar3 + 3)) & 0xf) == uVar5) {
        return;
      }
      iVar6 = (uint)*puVar3 - (uint)*(ushort *)DOA_P((param_1 + 4));
      iVar2 = (uint)*(ushort *)DOA_P((param_1 + 3)) - iVar6;
      *(short *)DOA_P((param_1 + 3)) = (short)iVar2;
      if (iVar2 * 0x10000 < 0) {
        *(undefined1 *)DOA_P((param_1 + 1)) = 1;
      }
      else {
        *(undefined2 *)DOA_P((param_1 + 4)) = 0;
        *(short *)DOA_P(((int)param_1 + 0xe)) = *(short *)DOA_P(((int)param_1 + 0xe)) + (short)iVar6;
        *(undefined1 *)DOA_P(((int)param_1 + 7)) = *(undefined1 *)DOA_P((param_1 + 2));
        *(byte *)DOA_P((param_1 + 2)) = *(uint8_t *)DOA_P((param_1 + 2)) - 1U & 0xf;
      }
      cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
    }
  }
}

/* pop_byte_loop_step_ring_back_until_nibble_match_no_sync_800cb748 @0x800cb748 (OV00, 536 bytes)
 * pops *param_1--, loops until puVar3[1]&0xf0 or &0xf equals value */
void (pop_byte_loop_step_ring_back_until_nibble_match_no_sync_800cb748)(int32_t * param_1)
{
    uint8_t cVar1;
    int32_t iVar2;
    uint16_t * puVar3;
    uint8_t * pbVar4;
    uint32_t uVar5;
    int32_t iVar6;
    uint8_t bVar7;
  pbVar4 = (byte *)DOA_P(*param_1);
  *param_1 = DOA_U(pbVar4 + -1);
  uVar5 = (uint)*pbVar4;
  if ((&DAT_800f71b8)[g_cur_player_idx] == 0x01) {
    uVar5 = uVar5 & 0x3f | (uVar5 & 0x80) >> 1 | (uVar5 & 0x40) << 1;
  }
  bVar7 = 1;
  if ((uVar5 & 0xf) != 0) {
    bVar7 = 2;
  }
  if ((bVar7 & *(byte *)DOA_P(((int)param_1 + 6))) != 0) {
    subtract_arg_from_u16_set_flag_if_neg_else_advance_ring_800cb0c4(1,param_1);
    *(undefined1 *)DOA_P(((int)param_1 + 6)) = 0;
  }
  *(byte *)DOA_P(((int)param_1 + 6)) = *(byte *)DOA_P(((int)param_1 + 6)) | bVar7;
  if ((uVar5 & 0xf) == 0) {
    cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
    while ((cVar1 != 0x01 && (puVar3 = (ushort *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4)), ((byte)puVar3[1] & 0xf0) != uVar5))) {
      iVar6 = (uint)*puVar3 - (uint)*(ushort *)DOA_P((param_1 + 4));
      iVar2 = (uint)*(ushort *)DOA_P((param_1 + 3)) - iVar6;
      *(short *)DOA_P((param_1 + 3)) = (short)iVar2;
      if (iVar2 * 0x10000 < 0) {
        *(undefined1 *)DOA_P((param_1 + 1)) = 1;
      }
      else {
        *(undefined2 *)DOA_P((param_1 + 4)) = 0;
        *(short *)DOA_P(((int)param_1 + 0xe)) = *(short *)DOA_P(((int)param_1 + 0xe)) + (short)iVar6;
        *(undefined1 *)DOA_P(((int)param_1 + 7)) = *(undefined1 *)DOA_P((param_1 + 2));
        *(byte *)DOA_P((param_1 + 2)) = *(uint8_t *)DOA_P((param_1 + 2)) - 1U & 0xf;
      }
      cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
    }
  }
  else {
    cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
    while ((cVar1 != 0x01 && (puVar3 = (ushort *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4)), ((byte)puVar3[1] & 0xf) != uVar5))) {
      iVar6 = (uint)*puVar3 - (uint)*(ushort *)DOA_P((param_1 + 4));
      iVar2 = (uint)*(ushort *)DOA_P((param_1 + 3)) - iVar6;
      *(short *)DOA_P((param_1 + 3)) = (short)iVar2;
      if (iVar2 * 0x10000 < 0) {
        *(undefined1 *)DOA_P((param_1 + 1)) = 1;
      }
      else {
        *(undefined2 *)DOA_P((param_1 + 4)) = 0;
        *(short *)DOA_P(((int)param_1 + 0xe)) = *(short *)DOA_P(((int)param_1 + 0xe)) + (short)iVar6;
        *(undefined1 *)DOA_P(((int)param_1 + 7)) = *(undefined1 *)DOA_P((param_1 + 2));
        *(byte *)DOA_P((param_1 + 2)) = *(uint8_t *)DOA_P((param_1 + 2)) - 1U & 0xf;
      }
      cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
    }
  }
}

/* pop_byte_mirror_bits_seek_ring_entry_matching_any_bit_800cb960 @0x800cb960 (OV00, 348 bytes)
 * pops byte, bit swap if mirrored, loops until (mask & entry byte)!=0 */
void (pop_byte_mirror_bits_seek_ring_entry_matching_any_bit_800cb960)(int32_t * param_1)
{
    uint8_t cVar1;
    int32_t iVar2;
    uint16_t * puVar3;
    uint8_t * pbVar4;
    uint32_t uVar5;
    int32_t iVar6;
    uint8_t bVar7;
  pbVar4 = (byte *)DOA_P(*param_1);
  *param_1 = DOA_U(pbVar4 + -1);
  uVar5 = (uint)*pbVar4;
  if ((&DAT_800f71b8)[g_cur_player_idx] == 0x01) {
    uVar5 = uVar5 & 0x3f | (uVar5 & 0x80) >> 1 | (uVar5 & 0x40) << 1;
  }
  bVar7 = 1;
  if ((uVar5 & 0xf) != 0) {
    bVar7 = 2;
  }
  if ((bVar7 & *(byte *)DOA_P(((int)param_1 + 6))) != 0) {
    subtract_arg_from_u16_set_flag_if_neg_else_advance_ring_800cb0c4(1,param_1);
    *(undefined1 *)DOA_P(((int)param_1 + 6)) = 0;
  }
  cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
  *(byte *)DOA_P(((int)param_1 + 6)) = *(byte *)DOA_P(((int)param_1 + 6)) | bVar7;
  while ((cVar1 != 0x01 && (puVar3 = (ushort *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4)), (uVar5 & (byte)puVar3[1]) == 0))) {
    iVar6 = (uint)*puVar3 - (uint)*(ushort *)DOA_P((param_1 + 4));
    iVar2 = (uint)*(ushort *)DOA_P((param_1 + 3)) - iVar6;
    *(short *)DOA_P((param_1 + 3)) = (short)iVar2;
    if (iVar2 * 0x10000 < 0) {
      *(undefined1 *)DOA_P((param_1 + 1)) = 1;
    }
    else {
      *(undefined2 *)DOA_P((param_1 + 4)) = 0;
      *(short *)DOA_P(((int)param_1 + 0xe)) = *(short *)DOA_P(((int)param_1 + 0xe)) + (short)iVar6;
      *(undefined1 *)DOA_P(((int)param_1 + 7)) = *(undefined1 *)DOA_P((param_1 + 2));
      *(byte *)DOA_P((param_1 + 2)) = *(uint8_t *)DOA_P((param_1 + 2)) - 1U & 0xf;
    }
    cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
  }
}

/* pop_byte_loop_step_ring_back_until_nibblepair_match_800cbabc @0x800cbabc (OV00, 376 bytes)
 * calls input_GetBufferNibblePair, compares masked uVar8 */
void (pop_byte_loop_step_ring_back_until_nibblepair_match_800cbabc)(int32_t * param_1)
{
    uint8_t cVar1;
    uint8_t bVar2;
    int32_t iVar3;
    uint8_t * pbVar4;
    uint32_t uVar5;
    int32_t iVar6;
    uint32_t uVar7;
  pbVar4 = (byte *)DOA_P(*param_1);
  *param_1 = DOA_U(pbVar4 + -1);
  uVar5 = (uint)*pbVar4;
  if ((&DAT_800f71b8)[g_cur_player_idx] == 0x01) {
    uVar5 = uVar5 & 0x3f | (uVar5 & 0x80) >> 1 | (uVar5 & 0x40) << 1;
  }
  bVar2 = 1;
  if ((uVar5 & 0xf) != 0) {
    bVar2 = 2;
  }
  if ((bVar2 & *(byte *)DOA_P(((int)param_1 + 6))) != 0) {
    subtract_arg_from_u16_set_flag_if_neg_else_advance_ring_800cb0c4(1,param_1);
    *(undefined1 *)DOA_P(((int)param_1 + 6)) = 0;
  }
  uVar7 = 0xf0;
  *(byte *)DOA_P(((int)param_1 + 6)) = *(byte *)DOA_P(((int)param_1 + 6)) | bVar2;
  if ((uVar5 & 0xf) != 0) {
    uVar7 = 0xf;
  }
  cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
  while ((cVar1 != 0x01 && (bVar2 = call_sync_then_combine_ring_entry_bytes_800cafa0(param_1), (uVar7 & bVar2) != uVar5))) {
    iVar6 = (uint)*(ushort *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4)) - (uint)*(ushort *)DOA_P((param_1 + 4));
    iVar3 = (uint)*(ushort *)DOA_P((param_1 + 3)) - iVar6;
    *(short *)DOA_P((param_1 + 3)) = (short)iVar3;
    if (iVar3 * 0x10000 < 0) {
      *(undefined1 *)DOA_P((param_1 + 1)) = 1;
    }
    else {
      *(undefined2 *)DOA_P((param_1 + 4)) = 0;
      *(short *)DOA_P(((int)param_1 + 0xe)) = *(short *)DOA_P(((int)param_1 + 0xe)) + (short)iVar6;
      *(undefined1 *)DOA_P(((int)param_1 + 7)) = *(undefined1 *)DOA_P((param_1 + 2));
      *(byte *)DOA_P((param_1 + 2)) = *(uint8_t *)DOA_P((param_1 + 2)) - 1U & 0xf;
    }
    cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
  }
}

/* pop_two_bytes_seek_ring_entry_matching_all_bits_then_ski_800cbf58 @0x800cbf58 (OV00, 624 bytes)
 * loop until (mask & b)==mask, then add byte count to field 0x10 */
void (pop_two_bytes_seek_ring_entry_matching_all_bits_then_ski_800cbf58)(int32_t * param_1)
{
    uint8_t bVar1;
    int16_t sVar2;
    int32_t iVar3;
    uint16_t * puVar4;
    uint8_t * pbVar5;
    uint32_t uVar6;
    int32_t iVar7;
    uint8_t bVar8;
  pbVar5 = (byte *)DOA_P(*param_1);
  *param_1 = DOA_U(pbVar5 + -1);
  uVar6 = (uint)*pbVar5;
  if ((&DAT_800f71b8)[g_cur_player_idx] == 0x01) {
    uVar6 = uVar6 & 0x3f | (uVar6 & 0x80) >> 1 | (uVar6 & 0x40) << 1;
  }
  pbVar5 = (byte *)DOA_P(*param_1);
  *param_1 = DOA_U(pbVar5 + -1);
  bVar1 = *pbVar5;
  bVar8 = 1;
  if ((uVar6 & 0xf) != 0) {
    bVar8 = 2;
  }
  if ((bVar8 & *(byte *)DOA_P(((int)param_1 + 6))) != 0) {
    subtract_arg_from_u16_set_flag_if_neg_else_advance_ring_800cb0c4(1,param_1);
    *(undefined1 *)DOA_P(((int)param_1 + 6)) = 0;
  }
  *(byte *)DOA_P(((int)param_1 + 6)) = *(byte *)DOA_P(((int)param_1 + 6)) | bVar8;
  if (*(uint8_t *)DOA_P((param_1 + 1)) != 0x01) {
    do {
      puVar4 = (ushort *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4));
      if ((uVar6 & (byte)puVar4[1]) == uVar6) break;
      iVar7 = (uint)*puVar4 - (uint)*(ushort *)DOA_P((param_1 + 4));
      iVar3 = (uint)*(ushort *)DOA_P((param_1 + 3)) - iVar7;
      *(short *)DOA_P((param_1 + 3)) = (short)iVar3;
      if (iVar3 * 0x10000 < 0) {
        *(undefined1 *)DOA_P((param_1 + 1)) = 1;
      }
      else {
        *(undefined2 *)DOA_P((param_1 + 4)) = 0;
        *(short *)DOA_P(((int)param_1 + 0xe)) = *(short *)DOA_P(((int)param_1 + 0xe)) + (short)iVar7;
        *(undefined1 *)DOA_P(((int)param_1 + 7)) = *(undefined1 *)DOA_P((param_1 + 2));
        *(byte *)DOA_P((param_1 + 2)) = *(uint8_t *)DOA_P((param_1 + 2)) - 1U & 0xf;
      }
    } while (*(uint8_t *)DOA_P((param_1 + 1)) != 0x01);
    iVar3 = ptr_cur_fighter_input;
    if (*(uint8_t *)DOA_P((param_1 + 1)) != 0x01) {
      if ((int)(((uint)*(ushort *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4)) - (uint)*(ushort *)DOA_P((param_1 + 4))) * 0x10000) >> 0x10 < (int)(uint)bVar1) {
        *(undefined1 *)DOA_P((param_1 + 1)) = 1;
      }
      else {
        uVar6 = (uint)*(byte *)DOA_P(((int)param_1 + 7));
        iVar7 = (uint)*(ushort *)DOA_P((param_1 + 4)) + (uint)bVar1;
        *(short *)DOA_P((param_1 + 4)) = (short)iVar7;
        *(ushort *)DOA_P(((int)param_1 + 0xe)) = *(short *)DOA_P(((int)param_1 + 0xe)) + (ushort)bVar1;
        if ((int)(uint)*(ushort *)DOA_P((iVar3 + uVar6 * 4)) <= iVar7 * 0x10000 >> 0x10) {
          do {
            sVar2 = *(short *)DOA_P((ptr_cur_fighter_input + uVar6 * 4));
            *(undefined1 *)DOA_P(((int)param_1 + 7)) = *(undefined1 *)DOA_P((param_1 + 2));
            uVar6 = (uint)*(byte *)DOA_P(((int)param_1 + 7));
            *(short *)DOA_P((param_1 + 4)) = *(short *)DOA_P((param_1 + 4)) - sVar2;
            *(byte *)DOA_P((param_1 + 2)) = *(uint8_t *)DOA_P((param_1 + 2)) - 1U & 0xf;
          } while ((int)(uint)*(ushort *)DOA_P((ptr_cur_fighter_input + uVar6 * 4)) <= (int)*(short *)DOA_P((param_1 + 4)));
        }
      }
    }
  }
}

/* loop_step_ring_until_nibble_matches_or_abort_800cc1c8 @0x800cc1c8 (OV00, 676 bytes)
 * pops byte from *param_1; loops ai_ScriptSyncRingCursor compare nibble */
void (loop_step_ring_until_nibble_matches_or_abort_800cc1c8)(int32_t * param_1)
{
    uint8_t cVar1;
    int32_t iVar2;
    uint8_t * pbVar3;
    uint32_t uVar4;
    int32_t iVar5;
    uint8_t bVar6;
  pbVar3 = (byte *)DOA_P(*param_1);
  *param_1 = DOA_U(pbVar3 + -1);
  uVar4 = (uint)*pbVar3;
  if ((&DAT_800f71b8)[g_cur_player_idx] == 0x01) {
    uVar4 = uVar4 & 0x3f | (uVar4 & 0x80) >> 1 | (uVar4 & 0x40) << 1;
  }
  bVar6 = 1;
  if ((uVar4 & 0xf) != 0) {
    bVar6 = 2;
  }
  if ((bVar6 & *(byte *)DOA_P(((int)param_1 + 6))) != 0) {
    subtract_arg_from_u16_set_flag_if_neg_else_advance_ring_800cb0c4(1,param_1);
    *(undefined1 *)DOA_P(((int)param_1 + 6)) = 0;
  }
  *(byte *)DOA_P(((int)param_1 + 6)) = *(byte *)DOA_P(((int)param_1 + 6)) | bVar6;
  if ((uVar4 & 0xf) == 0) {
    adjust_struct_counters_from_ring_entry_frame_delta_800cb230(param_1);
    cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
    bVar6 = *(byte *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4 + 3));
    while ((cVar1 != 0x01 && ((bVar6 & 0xf0) != uVar4))) {
      if ((bVar6 & 0xf0) != 0) goto LAB_800cc238;
      iVar5 = (uint)*(ushort *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4)) - (uint)*(ushort *)DOA_P((param_1 + 4));
      iVar2 = (uint)*(ushort *)DOA_P((param_1 + 3)) - iVar5;
      *(short *)DOA_P((param_1 + 3)) = (short)iVar2;
      if (iVar2 * 0x10000 < 0) {
        *(undefined1 *)DOA_P((param_1 + 1)) = 1;
      }
      else {
        *(undefined2 *)DOA_P((param_1 + 4)) = 0;
        *(short *)DOA_P(((int)param_1 + 0xe)) = *(short *)DOA_P(((int)param_1 + 0xe)) + (short)iVar5;
        *(undefined1 *)DOA_P(((int)param_1 + 7)) = *(undefined1 *)DOA_P((param_1 + 2));
        *(byte *)DOA_P((param_1 + 2)) = *(uint8_t *)DOA_P((param_1 + 2)) - 1U & 0xf;
      }
      adjust_struct_counters_from_ring_entry_frame_delta_800cb230(param_1);
      cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
      bVar6 = *(byte *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4 + 3));
    }
  }
  else {
    adjust_struct_counters_from_ring_entry_frame_delta_800cb230(param_1);
    cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
    bVar6 = *(byte *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4 + 3));
    while ((cVar1 != 0x01 && ((bVar6 & 0xf) != uVar4))) {
      if ((bVar6 & 0xf) != 0) {
LAB_800cc238:
        *(undefined1 *)DOA_P((param_1 + 1)) = 1;
        return;
      }
      iVar5 = (uint)*(ushort *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4)) - (uint)*(ushort *)DOA_P((param_1 + 4));
      iVar2 = (uint)*(ushort *)DOA_P((param_1 + 3)) - iVar5;
      *(short *)DOA_P((param_1 + 3)) = (short)iVar2;
      if (iVar2 * 0x10000 < 0) {
        *(undefined1 *)DOA_P((param_1 + 1)) = 1;
      }
      else {
        *(undefined2 *)DOA_P((param_1 + 4)) = 0;
        *(short *)DOA_P(((int)param_1 + 0xe)) = *(short *)DOA_P(((int)param_1 + 0xe)) + (short)iVar5;
        *(undefined1 *)DOA_P(((int)param_1 + 7)) = *(undefined1 *)DOA_P((param_1 + 2));
        *(byte *)DOA_P((param_1 + 2)) = *(uint8_t *)DOA_P((param_1 + 2)) - 1U & 0xf;
      }
      adjust_struct_counters_from_ring_entry_frame_delta_800cb230(param_1);
      cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
      bVar6 = *(byte *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4 + 3));
    }
  }
}

/* pop_byte_loop_step_ring_until_masked_byte3_match_or_abor_800cc46c @0x800cc46c (OV00, 448 bytes)
 * calls ai_ScriptSyncRingCursor, compares uVar4&uVar7&byte3, sets +4 on stray */
void (pop_byte_loop_step_ring_until_masked_byte3_match_or_abor_800cc46c)(int32_t * param_1)
{
    uint8_t cVar1;
    int32_t iVar2;
    uint8_t * pbVar3;
    uint32_t uVar4;
    int32_t iVar5;
    uint8_t bVar6;
    uint32_t uVar7;
  pbVar3 = (byte *)DOA_P(*param_1);
  *param_1 = DOA_U(pbVar3 + -1);
  uVar4 = (uint)*pbVar3;
  if ((&DAT_800f71b8)[g_cur_player_idx] == 0x01) {
    uVar4 = uVar4 & 0x3f | (uVar4 & 0x80) >> 1 | (uVar4 & 0x40) << 1;
  }
  uVar7 = 0xf0;
  if ((uVar4 & 0xf) != 0) {
    uVar7 = 0xf;
  }
  bVar6 = 1;
  if ((uVar4 & 0xf) != 0) {
    bVar6 = 2;
  }
  if ((bVar6 & *(byte *)DOA_P(((int)param_1 + 6))) != 0) {
    subtract_arg_from_u16_set_flag_if_neg_else_advance_ring_800cb0c4(1,param_1);
    *(undefined1 *)DOA_P(((int)param_1 + 6)) = 0;
  }
  *(byte *)DOA_P(((int)param_1 + 6)) = *(byte *)DOA_P(((int)param_1 + 6)) | bVar6;
  adjust_struct_counters_from_ring_entry_frame_delta_800cb230(param_1);
  bVar6 = *(byte *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4 + 3));
  cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
  while( true ) {
    if (cVar1 == 0x01) {
      return;
    }
    if ((uVar4 & uVar7 & bVar6) == uVar4) break;
    if ((uVar7 & bVar6) != 0) {
      *(undefined1 *)DOA_P((param_1 + 1)) = 1;
      return;
    }
    iVar5 = (uint)*(ushort *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4)) - (uint)*(ushort *)DOA_P((param_1 + 4));
    iVar2 = (uint)*(ushort *)DOA_P((param_1 + 3)) - iVar5;
    *(short *)DOA_P((param_1 + 3)) = (short)iVar2;
    if (iVar2 * 0x10000 < 0) {
      *(undefined1 *)DOA_P((param_1 + 1)) = 1;
    }
    else {
      *(undefined2 *)DOA_P((param_1 + 4)) = 0;
      *(short *)DOA_P(((int)param_1 + 0xe)) = *(short *)DOA_P(((int)param_1 + 0xe)) + (short)iVar5;
      *(undefined1 *)DOA_P(((int)param_1 + 7)) = *(undefined1 *)DOA_P((param_1 + 2));
      *(byte *)DOA_P((param_1 + 2)) = *(uint8_t *)DOA_P((param_1 + 2)) - 1U & 0xf;
    }
    adjust_struct_counters_from_ring_entry_frame_delta_800cb230(param_1);
    bVar6 = *(byte *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4 + 3));
    cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
  }
}

/* pop_byte_scan_ring_abort_on_stray_nibble_800cc62c @0x800cc62c (OV00, 652 bytes)
 * pops byte, loop back, sets flag +4=1 if other nibble nonzero */
void (pop_byte_scan_ring_abort_on_stray_nibble_800cc62c)(int32_t * param_1)
{
    uint8_t cVar1;
    int32_t iVar2;
    uint8_t * pbVar3;
    uint32_t uVar4;
    int32_t iVar5;
    uint8_t bVar6;
  pbVar3 = (byte *)DOA_P(*param_1);
  *param_1 = DOA_U(pbVar3 + -1);
  uVar4 = (uint)*pbVar3;
  if ((&DAT_800f71b8)[g_cur_player_idx] == 0x01) {
    uVar4 = uVar4 & 0x3f | (uVar4 & 0x80) >> 1 | (uVar4 & 0x40) << 1;
  }
  bVar6 = 1;
  if ((uVar4 & 0xf) != 0) {
    bVar6 = 2;
  }
  if ((bVar6 & *(byte *)DOA_P(((int)param_1 + 6))) != 0) {
    subtract_arg_from_u16_set_flag_if_neg_else_advance_ring_800cb0c4(1,param_1);
    *(undefined1 *)DOA_P(((int)param_1 + 6)) = 0;
  }
  *(byte *)DOA_P(((int)param_1 + 6)) = *(byte *)DOA_P(((int)param_1 + 6)) | bVar6;
  if ((uVar4 & 0xf) == 0) {
    cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
    bVar6 = *(byte *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4 + 2));
    while ((cVar1 != 0x01 && ((bVar6 & 0xf0) != uVar4))) {
      if ((bVar6 & 0xf0) != 0) goto LAB_800cc69c;
      iVar5 = (uint)*(ushort *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4)) - (uint)*(ushort *)DOA_P((param_1 + 4));
      iVar2 = (uint)*(ushort *)DOA_P((param_1 + 3)) - iVar5;
      *(short *)DOA_P((param_1 + 3)) = (short)iVar2;
      if (iVar2 * 0x10000 < 0) {
        *(undefined1 *)DOA_P((param_1 + 1)) = 1;
      }
      else {
        *(undefined2 *)DOA_P((param_1 + 4)) = 0;
        *(short *)DOA_P(((int)param_1 + 0xe)) = *(short *)DOA_P(((int)param_1 + 0xe)) + (short)iVar5;
        *(undefined1 *)DOA_P(((int)param_1 + 7)) = *(undefined1 *)DOA_P((param_1 + 2));
        *(byte *)DOA_P((param_1 + 2)) = *(uint8_t *)DOA_P((param_1 + 2)) - 1U & 0xf;
      }
      cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
      bVar6 = *(byte *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4 + 2));
    }
  }
  else {
    cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
    bVar6 = *(byte *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4 + 2));
    while ((cVar1 != 0x01 && ((bVar6 & 0xf) != uVar4))) {
      if ((bVar6 & 0xf) != 0) {
LAB_800cc69c:
        *(undefined1 *)DOA_P((param_1 + 1)) = 1;
        return;
      }
      iVar5 = (uint)*(ushort *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4)) - (uint)*(ushort *)DOA_P((param_1 + 4));
      iVar2 = (uint)*(ushort *)DOA_P((param_1 + 3)) - iVar5;
      *(short *)DOA_P((param_1 + 3)) = (short)iVar2;
      if (iVar2 * 0x10000 < 0) {
        *(undefined1 *)DOA_P((param_1 + 1)) = 1;
      }
      else {
        *(undefined2 *)DOA_P((param_1 + 4)) = 0;
        *(short *)DOA_P(((int)param_1 + 0xe)) = *(short *)DOA_P(((int)param_1 + 0xe)) + (short)iVar5;
        *(undefined1 *)DOA_P(((int)param_1 + 7)) = *(undefined1 *)DOA_P((param_1 + 2));
        *(byte *)DOA_P((param_1 + 2)) = *(uint8_t *)DOA_P((param_1 + 2)) - 1U & 0xf;
      }
      cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
      bVar6 = *(byte *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4 + 2));
    }
  }
}

/* pop_byte_loop_step_ring_until_byte2_match_or_abort_800cc8b8 @0x800cc8b8 (OV00, 412 bytes)
 * compares uVar4&byte2 to uVar4, sets +4 if byte2 nonzero */
void (pop_byte_loop_step_ring_until_byte2_match_or_abort_800cc8b8)(int32_t * param_1)
{
    uint8_t cVar1;
    int32_t iVar2;
    uint8_t * pbVar3;
    uint32_t uVar4;
    int32_t iVar5;
    uint8_t bVar6;
  pbVar3 = (byte *)DOA_P(*param_1);
  *param_1 = DOA_U(pbVar3 + -1);
  uVar4 = (uint)*pbVar3;
  if ((&DAT_800f71b8)[g_cur_player_idx] == 0x01) {
    uVar4 = uVar4 & 0x3f | (uVar4 & 0x80) >> 1 | (uVar4 & 0x40) << 1;
  }
  bVar6 = 1;
  if ((uVar4 & 0xf) != 0) {
    bVar6 = 2;
  }
  if ((bVar6 & *(byte *)DOA_P(((int)param_1 + 6))) != 0) {
    subtract_arg_from_u16_set_flag_if_neg_else_advance_ring_800cb0c4(1,param_1);
    *(undefined1 *)DOA_P(((int)param_1 + 6)) = 0;
  }
  *(byte *)DOA_P(((int)param_1 + 6)) = *(byte *)DOA_P(((int)param_1 + 6)) | bVar6;
  bVar6 = *(byte *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4 + 2));
  cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
  while( true ) {
    if (cVar1 == 0x01) {
      return;
    }
    if ((uVar4 & bVar6) == uVar4) break;
    if (bVar6 != 0) {
      *(undefined1 *)DOA_P((param_1 + 1)) = 1;
      return;
    }
    iVar5 = (uint)*(ushort *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4)) - (uint)*(ushort *)DOA_P((param_1 + 4));
    iVar2 = (uint)*(ushort *)DOA_P((param_1 + 3)) - iVar5;
    *(short *)DOA_P((param_1 + 3)) = (short)iVar2;
    if (iVar2 * 0x10000 < 0) {
      *(undefined1 *)DOA_P((param_1 + 1)) = 1;
    }
    else {
      *(undefined2 *)DOA_P((param_1 + 4)) = 0;
      *(short *)DOA_P(((int)param_1 + 0xe)) = *(short *)DOA_P(((int)param_1 + 0xe)) + (short)iVar5;
      *(undefined1 *)DOA_P(((int)param_1 + 7)) = *(undefined1 *)DOA_P((param_1 + 2));
      *(byte *)DOA_P((param_1 + 2)) = *(uint8_t *)DOA_P((param_1 + 2)) - 1U & 0xf;
    }
    cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
    bVar6 = *(byte *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4 + 2));
  }
}

/* loop_step_ring_until_high_nibble_of_either_arg_800cca54 @0x800cca54 (OV00, 512 bytes)
 * pops two bytes; match first returns, match second sets flag */
void (loop_step_ring_until_high_nibble_of_either_arg_800cca54)(int32_t * param_1)
{
    uint8_t bVar1;
    uint8_t cVar2;
    int32_t iVar3;
    uint8_t * pbVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    int32_t iVar7;
  pbVar4 = (byte *)DOA_P(*param_1);
  *param_1 = DOA_U(pbVar4 + -1);
  uVar5 = (uint)*pbVar4;
  if ((&DAT_800f71b8)[g_cur_player_idx] == 0x01) {
    uVar5 = uVar5 & 0x3f | (uVar5 & 0x80) >> 1 | (uVar5 & 0x40) << 1;
  }
  pbVar4 = (byte *)DOA_P(*param_1);
  *param_1 = DOA_U(pbVar4 + -1);
  uVar6 = (uint)*pbVar4;
  if ((&DAT_800f71b8)[g_cur_player_idx] == 0x01) {
    uVar6 = uVar6 & 0x3f | (uVar6 & 0x80) >> 1 | (uVar6 & 0x40) << 1;
  }
  if ((*(byte *)DOA_P(((int)param_1 + 6)) & 1) != 0) {
    subtract_arg_from_u16_set_flag_if_neg_else_advance_ring_800cb0c4(1,param_1);
    *(undefined1 *)DOA_P(((int)param_1 + 6)) = 0;
  }
  *(byte *)DOA_P(((int)param_1 + 6)) = *(byte *)DOA_P(((int)param_1 + 6)) | 1;
  adjust_struct_counters_from_ring_entry_frame_delta_800cb230(param_1);
  bVar1 = *(byte *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4 + 3));
  cVar2 = *(uint8_t *)DOA_P((param_1 + 1));
  while( true ) {
    if (cVar2 == 0x01) {
      return;
    }
    if ((bVar1 & 0xf0) == (uVar5 & 0xf0)) break;
    if ((bVar1 & 0xf0) == (uVar6 & 0xf0)) {
      *(undefined1 *)DOA_P((param_1 + 1)) = 1;
      return;
    }
    iVar7 = (uint)*(ushort *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4)) - (uint)*(ushort *)DOA_P((param_1 + 4));
    iVar3 = (uint)*(ushort *)DOA_P((param_1 + 3)) - iVar7;
    *(short *)DOA_P((param_1 + 3)) = (short)iVar3;
    if (iVar3 * 0x10000 < 0) {
      *(undefined1 *)DOA_P((param_1 + 1)) = 1;
    }
    else {
      *(undefined2 *)DOA_P((param_1 + 4)) = 0;
      *(short *)DOA_P(((int)param_1 + 0xe)) = *(short *)DOA_P(((int)param_1 + 0xe)) + (short)iVar7;
      *(undefined1 *)DOA_P(((int)param_1 + 7)) = *(undefined1 *)DOA_P((param_1 + 2));
      *(byte *)DOA_P((param_1 + 2)) = *(uint8_t *)DOA_P((param_1 + 2)) - 1U & 0xf;
    }
    adjust_struct_counters_from_ring_entry_frame_delta_800cb230(param_1);
    bVar1 = *(byte *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4 + 3));
    cVar2 = *(uint8_t *)DOA_P((param_1 + 1));
  }
}

/* pop_byte_scan_ring_via_input_getbuffernibblepair_800ccc54 @0x800ccc54 (OV00, 408 bytes)
 * calls input_GetBufferNibblePair in loop, masks 0xf0/0xf, abort on mismatch */
void (pop_byte_scan_ring_via_input_getbuffernibblepair_800ccc54)(int32_t * param_1)
{
    uint8_t cVar1;
    uint8_t bVar2;
    int32_t iVar3;
    uint8_t * pbVar4;
    uint32_t uVar5;
    int32_t iVar6;
    uint32_t uVar7;
  pbVar4 = (byte *)DOA_P(*param_1);
  *param_1 = DOA_U(pbVar4 + -1);
  uVar5 = (uint)*pbVar4;
  if ((&DAT_800f71b8)[g_cur_player_idx] == 0x01) {
    uVar5 = uVar5 & 0x3f | (uVar5 & 0x80) >> 1 | (uVar5 & 0x40) << 1;
  }
  bVar2 = 1;
  if ((uVar5 & 0xf) != 0) {
    bVar2 = 2;
  }
  if ((bVar2 & *(byte *)DOA_P(((int)param_1 + 6))) != 0) {
    subtract_arg_from_u16_set_flag_if_neg_else_advance_ring_800cb0c4(1,param_1);
    *(undefined1 *)DOA_P(((int)param_1 + 6)) = 0;
  }
  uVar7 = 0xf0;
  *(byte *)DOA_P(((int)param_1 + 6)) = *(byte *)DOA_P(((int)param_1 + 6)) | bVar2;
  if ((uVar5 & 0xf) != 0) {
    uVar7 = 0xf;
  }
  bVar2 = call_sync_then_combine_ring_entry_bytes_800cafa0(param_1);
  cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
  while( true ) {
    if (cVar1 == 0x01) {
      return;
    }
    if ((uVar7 & bVar2) == uVar5) break;
    if ((uVar7 & bVar2) != 0) {
      *(undefined1 *)DOA_P((param_1 + 1)) = 1;
      return;
    }
    iVar6 = (uint)*(ushort *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4)) - (uint)*(ushort *)DOA_P((param_1 + 4));
    iVar3 = (uint)*(ushort *)DOA_P((param_1 + 3)) - iVar6;
    *(short *)DOA_P((param_1 + 3)) = (short)iVar3;
    if (iVar3 * 0x10000 < 0) {
      *(undefined1 *)DOA_P((param_1 + 1)) = 1;
    }
    else {
      *(undefined2 *)DOA_P((param_1 + 4)) = 0;
      *(short *)DOA_P(((int)param_1 + 0xe)) = *(short *)DOA_P(((int)param_1 + 0xe)) + (short)iVar6;
      *(undefined1 *)DOA_P(((int)param_1 + 7)) = *(undefined1 *)DOA_P((param_1 + 2));
      *(byte *)DOA_P((param_1 + 2)) = *(uint8_t *)DOA_P((param_1 + 2)) - 1U & 0xf;
    }
    bVar2 = call_sync_then_combine_ring_entry_bytes_800cafa0(param_1);
    cVar1 = *(uint8_t *)DOA_P((param_1 + 1));
  }
}
