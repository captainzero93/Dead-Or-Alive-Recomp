/* walk: readable C for the tested walk functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "walk.h"

/* choose_script_by_fighter_byte_run_800ca094 @0x800ca094 (OV00, 176 bytes)
 * branches on fighter+0x3b/0x3d bytes, cpu_RunMoveScript(7..10) then ai_ScriptDequeueMove; hit stun not shown */
void (choose_script_by_fighter_byte_run_800ca094)(void)
{
    uint8_t bVar1;
    uint8_t cVar2;
    int32_t uVar3;
  if (*(byte *)DOA_P((g_cur_fighter_ptr + 0x3b)) < 3) {
    if (*(byte *)DOA_P((g_cur_fighter_ptr + 0x3b)) == 0) {
      cVar2 = walk_input_ring_back_return_byte_plus3_if_last_800ca7d8(1);
      uVar3 = 7;
      if (cVar2 == '\0') goto LAB_800ca12c;
    }
    else {
      bVar1 = *(byte *)DOA_P((g_cur_fighter_ptr + 0x3d));
      if (bVar1 == 1) {
        uVar3 = 8;
      }
      else if (bVar1 < 2) {
        uVar3 = 9;
        if (bVar1 != 0) goto LAB_800ca12c;
      }
      else {
        uVar3 = 10;
        if (bVar1 != 2) goto LAB_800ca12c;
      }
    }
    cpu_RunMoveScript(uVar3);
  }
LAB_800ca12c:
  ai_ScriptDequeueMove();
}

/* walk_input_ring_back_return_byte_plus2_800ca74c @0x800ca74c (OV00, 140 bytes)
 * idx-1&0xf subtracting ushort counts, returns byte at +2 */
uint8_t (walk_input_ring_back_return_byte_plus2_800ca74c)(int32_t param_1)
{
    uint32_t uVar1;
    uint32_t uVar2;
  uVar1 = (uint)*(byte *)DOA_P((ptr_cur_fighter_input + 0x40));
  uVar2 = uVar1;
  if ((int)(uint)*(ushort *)DOA_P((ptr_cur_fighter_input + uVar1 * 4)) <= (int)(short)param_1) {
    do {
      uVar1 = uVar2 - 1 & 0xf;
      param_1 = param_1 - (uint)*(ushort *)DOA_P((ptr_cur_fighter_input + uVar2 * 4));
      uVar2 = uVar1;
    } while ((int)(uint)*(ushort *)DOA_P((ptr_cur_fighter_input + uVar1 * 4)) <= param_1 * 0x10000 >> 0x10) ;
  }
  return DOA_U(*(undefined1 *)DOA_P((ptr_cur_fighter_input + uVar1 * 4 + 2)));
}

/* walk_input_ring_back_return_byte_plus3_if_last_800ca7d8 @0x800ca7d8 (OV00, 164 bytes)
 * same walk, returns byte +3 if remainder==count-1 else 0 */
uint8_t (walk_input_ring_back_return_byte_plus3_if_last_800ca7d8)(int32_t param_1)
{
    uint8_t uVar1;
    int16_t sVar2;
    uint16_t * puVar3;
    uint32_t uVar4;
    uint32_t uVar5;
  sVar2 = (short)param_1;
  uVar4 = (uint)*(byte *)DOA_P((ptr_cur_fighter_input + 0x40));
  uVar5 = uVar4;
  if ((int)(uint)*(ushort *)DOA_P((ptr_cur_fighter_input + uVar4 * 4)) <= (int)sVar2) {
    do {
      uVar4 = uVar5 - 1 & 0xf;
      param_1 = param_1 - (uint)*(ushort *)DOA_P((ptr_cur_fighter_input + uVar5 * 4));
      sVar2 = (short)param_1;
      uVar5 = uVar4;
    } while ((int)(uint)*(ushort *)DOA_P((ptr_cur_fighter_input + uVar4 * 4)) <= param_1 * 0x10000 >> 0x10) ;
  }
  puVar3 = (ushort *)DOA_P((ptr_cur_fighter_input + uVar4 * 4));
  uVar1 = 0;
  if ((int)sVar2 == *puVar3 - 1) {
    uVar1 = *(undefined1 *)DOA_P(((int)puVar3 + 3));
  }
  return uVar1;
}

/* walk_ring_of_16_entries_return_byte_at_frame_800ca87c @0x800ca87c (OV00, 220 bytes)
 * index &0xf, subtracts ushort counts, returns byte +3 (maybe OR prev) */
uint8_t (walk_ring_of_16_entries_return_byte_at_frame_800ca87c)(int32_t param_1)
{
    uint8_t bVar1;
    int16_t sVar2;
    uint16_t * puVar3;
    uint32_t uVar4;
    uint32_t uVar5;
  sVar2 = (short)param_1;
  uVar4 = (uint)*(byte *)DOA_P((ptr_cur_fighter_input + 0x40));
  uVar5 = uVar4;
  if ((int)(uint)*(ushort *)DOA_P((ptr_cur_fighter_input + uVar4 * 4)) <= (int)sVar2) {
    do {
      uVar4 = uVar5 - 1 & 0xf;
      param_1 = param_1 - (uint)*(ushort *)DOA_P((ptr_cur_fighter_input + uVar5 * 4));
      sVar2 = (short)param_1;
      uVar5 = uVar4;
    } while ((int)(uint)*(ushort *)DOA_P((ptr_cur_fighter_input + uVar4 * 4)) <= param_1 * 0x10000 >> 0x10) ;
  }
  puVar3 = (ushort *)DOA_P((ptr_cur_fighter_input + uVar4 * 4));
  if ((uint)*puVar3 - (int)sVar2 == 1) {
    if (*puVar3 == 1) {
      bVar1 = *(byte *)DOA_P((ptr_cur_fighter_input + (uVar4 + 1 & 0xf) * 4 + 3)) | *(byte *)DOA_P(((int)puVar3 + 3));
    }
    else {
      bVar1 = *(byte *)DOA_P(((int)puVar3 + 3));
    }
  }
  else {
    bVar1 = 0;
  }
  return bVar1;
}
