/* script: readable C for the tested script functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "script.h"

/* script_read_byte_call_set_dist_track_800b7d6c @0x800b7d6c (OV00, 80 bytes)
 * reads script byte, calls camscr_SetDistTrack; opcode not visible */
void (script_read_byte_call_set_dist_track_800b7d6c)(void)
{
    uint8_t * pbVar1;
  pbVar1 = (byte *)DOA_P((ptr_camscr_script + 4));
  ptr_camscr_script = ptr_camscr_script + 4;
  camscr_SetDistTrack((uint)*pbVar1);
  ptr_camscr_script = ptr_camscr_script + 4;
}

/* script_pop_mask_wait_ring_entry_and_mask_800cb5e4 @0x800cb5e4 (OV00, 356 bytes)
 * pops byte from *param_1, steps ring until mask&entry byte3 nonzero, calls ai_ScriptAdvanceFramesChecked */
void (script_pop_mask_wait_ring_entry_and_mask_800cb5e4)(int32_t * param_1)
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
  while( true ) {
    if (cVar1 == 0x01) {
      return;
    }
    adjust_struct_counters_from_ring_entry_frame_delta_800cb230(param_1);
    puVar3 = (ushort *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4));
    if ((uVar5 & *(byte *)DOA_P(((int)puVar3 + 3))) != 0) break;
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

/* script_pop_mask_count_match_ring_then_skip_800cbc34 @0x800cbc34 (OV00, 804 bytes)
 * pops two bytes, matches (entry&0xf)==mask or &0xf0, then advances count along ring */
void (script_pop_mask_count_match_ring_then_skip_800cbc34)(int32_t * param_1)
{
    uint8_t bVar1;
    uint8_t cVar2;
    int16_t sVar3;
    int32_t iVar4;
    uint16_t * puVar5;
    uint8_t * pbVar6;
    uint32_t uVar7;
    int32_t iVar8;
    uint8_t bVar9;
  pbVar6 = (byte *)DOA_P(*param_1);
  *param_1 = DOA_U(pbVar6 + -1);
  uVar7 = (uint)*pbVar6;
  if ((&DAT_800f71b8)[g_cur_player_idx] == 0x01) {
    uVar7 = uVar7 & 0x3f | (uVar7 & 0x80) >> 1 | (uVar7 & 0x40) << 1;
  }
  pbVar6 = (byte *)DOA_P(*param_1);
  *param_1 = DOA_U(pbVar6 + -1);
  bVar1 = *pbVar6;
  bVar9 = 1;
  if ((uVar7 & 0xf) != 0) {
    bVar9 = 2;
  }
  if ((bVar9 & *(byte *)DOA_P(((int)param_1 + 6))) != 0) {
    subtract_arg_from_u16_set_flag_if_neg_else_advance_ring_800cb0c4(1,param_1);
    *(undefined1 *)DOA_P(((int)param_1 + 6)) = 0;
  }
  *(byte *)DOA_P(((int)param_1 + 6)) = *(byte *)DOA_P(((int)param_1 + 6)) | bVar9;
  if ((uVar7 & 0xf) == 0) {
    if (*(uint8_t *)DOA_P((param_1 + 1)) != 0x01) {
      do {
        puVar5 = (ushort *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4));
        if (((byte)puVar5[1] & 0xf0) == uVar7) break;
        iVar8 = (uint)*puVar5 - (uint)*(ushort *)DOA_P((param_1 + 4));
        iVar4 = (uint)*(ushort *)DOA_P((param_1 + 3)) - iVar8;
        *(short *)DOA_P((param_1 + 3)) = (short)iVar4;
        if (iVar4 * 0x10000 < 0) {
          *(undefined1 *)DOA_P((param_1 + 1)) = 1;
        }
        else {
          *(undefined2 *)DOA_P((param_1 + 4)) = 0;
          *(short *)DOA_P(((int)param_1 + 0xe)) = *(short *)DOA_P(((int)param_1 + 0xe)) + (short)iVar8;
          *(undefined1 *)DOA_P(((int)param_1 + 7)) = *(undefined1 *)DOA_P((param_1 + 2));
          *(byte *)DOA_P((param_1 + 2)) = *(uint8_t *)DOA_P((param_1 + 2)) - 1U & 0xf;
        }
      } while (*(uint8_t *)DOA_P((param_1 + 1)) != 0x01);
LAB_800cbe40:
      iVar4 = ptr_cur_fighter_input;
      if (*(uint8_t *)DOA_P((param_1 + 1)) != 0x01) {
        if ((int)(((uint)*(ushort *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4)) - (uint)*(ushort *)DOA_P((param_1 + 4))) * 0x10000) >> 0x10 < (int)(uint)bVar1) {
          *(undefined1 *)DOA_P((param_1 + 1)) = 1;
        }
        else {
          uVar7 = (uint)*(byte *)DOA_P(((int)param_1 + 7));
          iVar8 = (uint)*(ushort *)DOA_P((param_1 + 4)) + (uint)bVar1;
          *(short *)DOA_P((param_1 + 4)) = (short)iVar8;
          *(ushort *)DOA_P(((int)param_1 + 0xe)) = *(short *)DOA_P(((int)param_1 + 0xe)) + (ushort)bVar1;
          if ((int)(uint)*(ushort *)DOA_P((iVar4 + uVar7 * 4)) <= iVar8 * 0x10000 >> 0x10) {
            do {
              sVar3 = *(short *)DOA_P((ptr_cur_fighter_input + uVar7 * 4));
              *(undefined1 *)DOA_P(((int)param_1 + 7)) = *(undefined1 *)DOA_P((param_1 + 2));
              uVar7 = (uint)*(byte *)DOA_P(((int)param_1 + 7));
              *(short *)DOA_P((param_1 + 4)) = *(short *)DOA_P((param_1 + 4)) - sVar3;
              *(byte *)DOA_P((param_1 + 2)) = *(uint8_t *)DOA_P((param_1 + 2)) - 1U & 0xf;
            } while ((int)(uint)*(ushort *)DOA_P((ptr_cur_fighter_input + uVar7 * 4)) <= (int)*(short *)DOA_P((param_1 + 4)));
          }
        }
      }
    }
  }
  else {
    cVar2 = *(uint8_t *)DOA_P((param_1 + 1));
    while (cVar2 != 0x01) {
      puVar5 = (ushort *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P(((int)param_1 + 7)) * 4));
      if (((byte)puVar5[1] & 0xf) == uVar7) goto LAB_800cbe40;
      iVar8 = (uint)*puVar5 - (uint)*(ushort *)DOA_P((param_1 + 4));
      iVar4 = (uint)*(ushort *)DOA_P((param_1 + 3)) - iVar8;
      *(short *)DOA_P((param_1 + 3)) = (short)iVar4;
      if (iVar4 * 0x10000 < 0) {
        *(undefined1 *)DOA_P((param_1 + 1)) = 1;
      }
      else {
        *(undefined2 *)DOA_P((param_1 + 4)) = 0;
        *(short *)DOA_P(((int)param_1 + 0xe)) = *(short *)DOA_P(((int)param_1 + 0xe)) + (short)iVar8;
        *(undefined1 *)DOA_P(((int)param_1 + 7)) = *(undefined1 *)DOA_P((param_1 + 2));
        *(byte *)DOA_P((param_1 + 2)) = *(uint8_t *)DOA_P((param_1 + 2)) - 1U & 0xf;
      }
      cVar2 = *(uint8_t *)DOA_P((param_1 + 1));
    }
  }
}

/* script_pop_byte_compare_opponent_fields_range_800ccf78 @0x800ccf78 (OV00, 168 bytes)
 * pops byte, compares to 0x801037c8 table byte, +0x2a, +0x2c==-1, short range check else sets +4=1 */
void (script_pop_byte_compare_opponent_fields_range_800ccf78)(int32_t * param_1)
{
    uint8_t * pcVar1;
    uint32_t uVar2;
  pcVar1 = (uint8_t *)DOA_P(*param_1);
  uVar2 = (uint)g_opponent_index;
  *param_1 = DOA_U(pcVar1 + -1);
  if ((((&DAT_801037c8)[uVar2] == *pcVar1) && (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2a)) == (&DAT_801037c8)[uVar2])) && (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2c)) == 0xff)) {
    if (((int)(uint)(ushort)(&DAT_800fd530)[uVar2] <= (int)*(short *)DOA_P(((int)param_1 + 0xe)) + (int)*(short *)DOA_P((param_1 + 3))) && ((int)*(short *)DOA_P(((int)param_1 + 0xe)) <= (int)(uint)(ushort)(&DAT_800fd530)[uVar2])) {
      return;
    }
  }
  *(undefined1 *)DOA_P((param_1 + 1)) = 1;
}
