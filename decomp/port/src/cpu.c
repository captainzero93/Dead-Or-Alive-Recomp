/* cpu: readable C for the tested cpu functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "cpu.h"

/* cpu_UpdateFighterAi @0x800c8c3c (OV00, 2288 bytes)
 * big switch on ai mode state, runs scripts and input checks per fighter */
void (cpu_UpdateFighterAi)(void)
{
    uint8_t uVar1;
    char cVar2;
    uint8_t bVar3;
    uint32_t uVar4;
    int32_t uVar5;
  *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x3a)) = 0;
  uVar4 = (uint)*(byte *)DOA_P((g_cur_fighter_ptr + 0x2d));
  if ((uVar4 != (byte)(&DAT_800f0402)[g_cur_player_idx]) && (((uVar4 - 7 < 6 || (uVar4 == 0xf)) || (uVar4 == 0)))) {
    input_ClearMoveQueue();
    *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x2c)) = 0xff;
  }
  if ((((char)(&DAT_800f0544)[g_cur_player_idx] < '\x01') && (*(char *)DOA_P((g_cur_fighter_ptr + 0x2c)) == -1)) || (((&DAT_80103288)[g_cur_player_idx] == '\0' && (*(char *)DOA_P((g_cur_fighter_ptr + 0x2d)) != '\0')))) {
    (&DAT_80103288)[g_cur_player_idx] = *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x2d));
  }
  uVar4 = (uint)g_cur_player_idx;
  cVar2 = (&DAT_80103288)[uVar4];
  if (((cVar2 != (&DAT_800fdd88)[uVar4]) && (cVar2 == '\0')) || (((cVar2 == '\a' || (cVar2 == '\t')) && (((&DAT_800fdcc0)[uVar4] != *(char *)DOA_P((g_cur_fighter_ptr + 0x41)) && (*(char *)DOA_P((g_cur_fighter_ptr + 0x41)) == '\x01')))))) {
    (&DAT_80102292)[g_cur_player_idx] = 0xff;
    cpu_ParseInputHistory();
    ai_ScriptDequeueMove();
    g_cpu_action_id = 0xff;
    g_cpu_ai_enabled_flag = '\x01';
  }
  g_cpu_input_parsed_flag = 0;
  g_cpu_move_script_flag = 0;
  switch((&DAT_80103288)[g_cur_player_idx]) {
  case 0:
    cpu_ChooseActionFromInput();
    if (g_cpu_action_id == 0xff) {
      g_cpu_ai_enabled_flag = 0;
      return;
    }
    uVar1 = move_GetTable0Byte3ById((uint)g_cpu_action_id,(uint)g_cur_player_idx);
    (&DAT_80103288)[g_cur_player_idx] = uVar1;
    if (g_cpu_ai_enabled_flag != '\x01') {
      g_cpu_ai_enabled_flag = 0;
      return;
    }
    if ((&DAT_80103288)[g_cur_player_idx] == '\0') {
      g_cpu_ai_enabled_flag = 0;
      return;
    }
    if ((char)(&DAT_800f0544)[g_cur_player_idx] < '\x01') {
      g_cpu_ai_enabled_flag = 0;
      return;
    }
    *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x2c)) = 0xff;
    break;
  case 1:
    uVar5 = 7;
    if (g_cpu_ai_enabled_flag != '\x01') {
      if (*(char *)DOA_P((g_cur_fighter_ptr + 0x2c)) == -1) {
        choose_script_by_fighter_byte_run_800ca094();
        g_cpu_ai_enabled_flag = 0;
        return;
      }
      g_cpu_input_parsed_flag = 0;
      g_cpu_ai_enabled_flag = 0;
      g_cpu_move_script_flag = 0;
      return;
    }
LAB_800c92fc:
    cpu_RunMoveScript(uVar5);
    break;
  case 2:
  case 3:
  case 5:
    uVar4 = (uint)g_cur_player_idx;
    if (((&DAT_800fd528)[uVar4] != '\x01') || (((((&DAT_80103288)[uVar4] != (&DAT_800fdd88)[uVar4] || ((&DAT_80103288)[uVar4] != (&DAT_800fc648)[uVar4])) && ((cVar2 = (&DAT_800fc648)[uVar4], cVar2 != '\x03' && ((cVar2 != '\x05' && (cVar2 != '\x02')))))) || (bVar3 = walk_input_ring_back_return_byte_plus3_if_last_800ca7d8(1), (bVar3 & 0xf) == 0)))) break;
    bVar3 = walk_ring_of_16_entries_return_byte_at_frame_800ca87c(1);
    switch(bVar3 & 0xf) {
    case 1:
      cpu_RunMoveScript(0x19);
      if (g_cpu_action_id == 0xff) {
        clear_two_per_player_bytes_800cd60c();
      }
      goto switchD_800c8e3c_caseD_e;
    case 2:
      uVar5 = 0x1a;
      break;
    case 3:
      uVar5 = 0x1c;
      break;
    case 4:
      uVar5 = 0x1b;
      break;
    case 5:
      uVar5 = 0x1d;
      break;
    case 6:
      uVar5 = 0x1e;
      break;
    case 7:
      uVar5 = 0x1f;
      break;
    default:
      goto switchD_800c8e3c_caseD_e;
    }
    cpu_RunMoveScript(uVar5);
    break;
  case 4:
    uVar4 = (uint)g_cur_player_idx;
    if (((((&DAT_80103288)[uVar4] == (&DAT_800fdd88)[uVar4]) && ((&DAT_80103288)[uVar4] == (&DAT_800fc648)[uVar4])) && (bVar3 = walk_input_ring_back_return_byte_plus3_if_last_800ca7d8(1), (bVar3 & 0xf) != 0)) && ((uVar4 = (uint)g_cur_player_idx, (&DAT_801001da)[uVar4] == '\x01' && (*(char *)DOA_P((g_cur_fighter_ptr + 0x2c)) == -1)))) {
      if ((short)(&DAT_800fd9d4)[uVar4] < 1) {
        cpu_RunMoveScript(5);
        if (g_cpu_action_id == 0xff) {
          (&DAT_800fd9d4)[g_cur_player_idx] = 0x1e;
        }
      }
      else {
        (&DAT_800fd9d4)[uVar4] = 0x1e;
        (&g_cpu_active_flag_p1)[uVar4] = 1;
      }
    }
    break;
  case 6:
    uVar4 = (uint)g_cur_player_idx;
    if ((((&DAT_80103288)[uVar4] == (&DAT_800fdd88)[uVar4]) && ((&DAT_80103288)[uVar4] == (&DAT_800fc648)[uVar4])) && ((bVar3 = walk_input_ring_back_return_byte_plus3_if_last_800ca7d8(1), (bVar3 & 0xf) != 0 && ((uVar4 = (uint)g_cur_player_idx, (&DAT_801001da)[uVar4] == '\x01' && (*(char *)DOA_P((g_cur_fighter_ptr + 0x2c)) == -1)))))) {
      if ((short)(&DAT_800fd9d4)[uVar4] < 1) {
        cpu_RunMoveScript(6);
        if (g_cpu_action_id == 0xff) {
          (&DAT_800fd9d4)[g_cur_player_idx] = 0x1e;
        }
      }
      else {
        (&DAT_800fd9d4)[uVar4] = 0x1e;
        (&g_cpu_active_flag_p1)[uVar4] = 1;
      }
    }
    break;
  case 7:
    if (*(char *)DOA_P((g_cur_fighter_ptr + 0x41)) != '\x01') {
      cpu_UpdateFacingFromInput();
      g_cpu_ai_enabled_flag = 0;
      return;
    }
    goto LAB_800c9464;
  case 8:
    set_field_0x10_2000_if_byte_lt_10_and_input_eq_1_800ca4bc();
    g_cpu_ai_enabled_flag = 0;
    return;
  case 9:
    if (*(char *)DOA_P((g_cur_fighter_ptr + 0x41)) != '\x01') {
      cVar2 = *(char *)DOA_P((g_cur_fighter_ptr + 0x44));
      goto joined_r0x800c9438;
    }
LAB_800c9464:
    cpu_ChooseActionFromInput();
    g_cpu_ai_enabled_flag = 0;
    return;
  case 10:
  case 0xb:
    if (*(char *)DOA_P((g_cur_fighter_ptr + 0x2a)) == 'B') {
      bVar3 = walk_input_ring_back_return_byte_plus3_if_last_800ca7d8(1);
      if ((bVar3 & 0xf) != 0) {
        cpu_RunMoveScriptOpponent(0x10);
      }
    }
    else {
      bVar3 = walk_ring_of_16_entries_return_byte_at_frame_800ca87c(1);
      if ((((bVar3 & 0xf) == 7) && ((&DAT_801001da)[g_cur_player_idx] == '\x01')) && (*(char *)DOA_P((g_cur_fighter_ptr + 0x2c)) == -1)) {
        if ((short)(&DAT_800fd9d4)[g_cur_player_idx] < 1) {
          cpu_RunMoveScriptOpponent(0x10);
          if (g_cpu_action_id == 0xff) {
            (&DAT_800fd9d4)[g_cur_player_idx] = 0x1e;
          }
        }
        else {
          (&DAT_800fd9d4)[g_cur_player_idx] = 0x1e;
          cpu_RunMoveScriptOpponent(0x10);
          (&g_cpu_active_flag_p1)[g_cur_player_idx] = 1;
        }
      }
    }
    ai_ScriptDequeueMove();
    cVar2 = *(char *)DOA_P((g_cur_fighter_ptr + 0x44));
joined_r0x800c9438:
    if (cVar2 != '\x01') {
      g_cpu_ai_enabled_flag = 0;
      return;
    }
    if ((&DAT_800fda24)[g_cur_player_idx] == '\x01') {
      g_cpu_ai_enabled_flag = 0;
      return;
    }
    cpu_ScanInputBufferForThrow();
    g_cpu_ai_enabled_flag = 0;
    return;
  case 0xc:
    cpu_HandleGuardInput();
    g_cpu_ai_enabled_flag = 0;
    return;
  case 0xd:
    if ((&DAT_800fd528)[g_cur_player_idx] == '\x01') {
      cVar2 = fighter_IsStateInRange1a(*(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x2a)));
      uVar5 = 0x11;
      if (cVar2 != '\x01') goto LAB_800c92fc;
      cpu_run_script_f_if_buffered_dir_800ca408();
    }
    break;
  case 0xe:
    break;
  case 0xf:
    if (*(char *)DOA_P((g_cur_fighter_ptr + 0x2d)) != (&DAT_800f0402)[g_cur_player_idx]) {
      (&DAT_800ff704)[g_cur_player_idx] = *(undefined1 *)DOA_P((ptr_opponent_fighter + 0x2a));
    }
  default:
    goto switchD_800c8e3c_default;
  }
switchD_800c8e3c_caseD_e:
  ai_ScriptDequeueMove();
switchD_800c8e3c_default:
  g_cpu_ai_enabled_flag = 0;
}

/* cpu_ChooseActionFromInput @0x800c952c (OV00, 800 bytes)
 * picks action from buffered direction and button input */
void (cpu_ChooseActionFromInput)(void)
{
    uint8_t bVar1;
    char cVar2;
    uint32_t uVar3;
    int32_t uVar4;
  if ((&DAT_800f7d22)[g_cur_player_idx] == '\0') {
    bVar1 = walk_input_ring_back_return_byte_plus3_if_last_800ca7d8(1);
    if ((bVar1 & 0xf) == 0) {
      cVar2 = walk_input_ring_back_return_byte_plus2_800ca74c(1);
      if ((cVar2 == '\0') || (cpu_RunMoveScript(0), g_cpu_action_id != 0xff)) goto switchD_800c9670_default;
      bVar1 = walk_input_ring_back_return_byte_plus2_800ca74c(1);
      uVar3 = swap_bits_6_7_if_byte_at_g_cur_player_idx_is_1_800cae88((uint)bVar1);
      uVar3 = uVar3 & 0xf0;
      if (uVar3 == 0x50) {
        cVar2 = '\v';
LAB_800c97ac:
        g_cpu_action_id = cVar2;
      }
      else {
        if (uVar3 < 0x51) {
          if (uVar3 == 0x20) {
            cVar2 = '\x15';
          }
          else {
            if (0x20 < uVar3) goto joined_r0x800c9740;
joined_r0x800c972c:
            cVar2 = '\n';
            if (uVar3 != 0x10) goto LAB_800c97b4;
          }
          goto LAB_800c97ac;
        }
        if (uVar3 == 0x80) {
          cVar2 = '\x02';
          goto LAB_800c97ac;
        }
        if (0x80 < uVar3) {
          if (uVar3 == 0x90) {
            cVar2 = '\f';
          }
          else {
            cVar2 = '\x02';
joined_r0x800c9780:
            if (uVar3 != 0xa0) goto LAB_800c97b4;
          }
          goto LAB_800c97ac;
        }
LAB_800c9764:
        cVar2 = '\x14';
        if (uVar3 == 0x60) goto LAB_800c97ac;
      }
LAB_800c97b4:
      if ((char)(&DAT_800f0544)[g_cur_player_idx] < 4) {
        (&DAT_800fce60)[(int)(char)(&DAT_800f0544)[g_cur_player_idx] + (int)g_cur_player_idx * 4] = g_cpu_action_id;
        (&DAT_800f0544)[g_cur_player_idx] = (&DAT_800f0544)[g_cur_player_idx] + '\x01';
      }
      goto switchD_800c9670_default;
    }
    bVar1 = walk_ring_of_16_entries_return_byte_at_frame_800ca87c(1);
    switch(bVar1 & 0xf) {
    case 1:
      uVar4 = 0x12;
      break;
    case 2:
      uVar4 = 0x13;
      break;
    case 3:
      uVar4 = 0x15;
      break;
    case 4:
      uVar4 = 0x14;
      break;
    case 5:
      uVar4 = 0x16;
      break;
    case 6:
      uVar4 = 0x17;
      break;
    case 7:
      uVar4 = 0x18;
      break;
    default:
      goto switchD_800c9670_default;
    }
  }
  else {
    bVar1 = walk_input_ring_back_return_byte_plus3_if_last_800ca7d8(1);
    uVar4 = 3;
    if ((bVar1 & 0xf) == 0) {
      cVar2 = walk_input_ring_back_return_byte_plus2_800ca74c(1);
      if ((cVar2 == '\0') || (cpu_RunMoveScript(2), g_cpu_action_id != 0xff)) goto switchD_800c9670_default;
      bVar1 = walk_input_ring_back_return_byte_plus2_800ca74c(1);
      uVar3 = swap_bits_6_7_if_byte_at_g_cur_player_idx_is_1_800cae88((uint)bVar1);
      uVar3 = uVar3 & 0xf0;
      if (uVar3 == 0x50) {
        cVar2 = '\v';
      }
      else if (uVar3 < 0x51) {
        if (uVar3 == 0x20) {
          cVar2 = '\x15';
        }
        else {
          if (uVar3 < 0x21) goto joined_r0x800c972c;
joined_r0x800c9740:
          cVar2 = '\x01';
          if (uVar3 != 0x40) goto LAB_800c97b4;
        }
      }
      else if (uVar3 == 0x80) {
        cVar2 = '\x12';
      }
      else {
        if (uVar3 < 0x81) goto LAB_800c9764;
        if (uVar3 != 0x90) {
          cVar2 = '\x12';
          goto joined_r0x800c9780;
        }
        cVar2 = '\x13';
      }
      goto LAB_800c97ac;
    }
  }
  cpu_RunMoveScript(uVar4);
switchD_800c9670_default:
  ai_ScriptDequeueMove();
  cpu_UpdateFacingFromInput();
}

/* cpu_ParseInputHistory @0x800c984c (OV00, 1668 bytes)
 * scans input ring buffer for command, selects action id */
void (cpu_ParseInputHistory)(void)
{
    uint8_t bVar1;
    uint8_t uVar2;
    int16_t * psVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    int32_t iVar6;
    uint32_t uVar7;
    int32_t iVar8;
  g_cpu_input_parsed_flag = 1;
  g_cpu_move_script_flag = 1;
  (&DAT_800fc648)[g_cur_player_idx] = (&DAT_800fdd88)[g_cur_player_idx];
  (&DAT_800fdd88)[g_cur_player_idx] = (&DAT_80103288)[g_cur_player_idx];
  (&DAT_80103288)[g_cur_player_idx] = 0;
  iVar8 = 0;
  uVar5 = (uint)*(byte *)DOA_P((ptr_cur_fighter_input + 0x40));
  iVar6 = 2;
  uVar7 = uVar5;
  if (*(ushort *)DOA_P((ptr_cur_fighter_input + uVar5 * 4)) < 3) {
    do {
      uVar5 = uVar7 - 1 & 0xf;
      iVar6 = iVar6 - (uint)*(ushort *)DOA_P((ptr_cur_fighter_input + uVar7 * 4));
      uVar7 = uVar5;
    } while ((int)(uint)*(ushort *)DOA_P((ptr_cur_fighter_input + uVar5 * 4)) <= iVar6 * 0x10000 >> 0x10);
  }
  uVar7 = (*(ushort *)DOA_P((ptr_cur_fighter_input + uVar5 * 4)) + 1) - iVar6;
  bVar1 = (byte)uVar7;
  g_cpu_input_history_byte = bVar1;
  if ((uVar7 & 0xff) < 0xd) {
    uVar4 = uVar5;
    do {
      if ((*(byte *)DOA_P((ptr_cur_fighter_input + uVar4 * 4 + 3)) & 0xf) != 0) {
        psVar3 = (short *)DOA_P((ptr_cur_fighter_input + (uVar4 - 1 & 0xf) * 4));
        iVar8 = 2;
        if ((*psVar3 == 1) && ((*(byte *)DOA_P(((int)psVar3 + 3)) & 0xf) != 0)) {
          g_cpu_input_history_byte = g_cpu_input_history_byte + 1;
        }
        if (((&DAT_800f0402)[g_cur_player_idx] == '\a') && (g_cpu_input_history_byte < 6)) {
          g_cpu_input_parsed_flag = 0;
        }
        break;
      }
      uVar4 = uVar4 - 1 & 0xf;
      g_cpu_input_history_byte = g_cpu_input_history_byte + *(char *)DOA_P((ptr_cur_fighter_input + uVar4 * 4));
    } while (g_cpu_input_history_byte < 0xd);
  }
  if ((iVar8 == 0) && (g_cpu_input_history_byte = bVar1, (uVar7 & 0xff) < 0xd)) {
    do {
      if ((*(byte *)DOA_P((ptr_cur_fighter_input + uVar5 * 4 + 3)) & 0xf0) != 0) {
        iVar8 = 1;
        break;
      }
      uVar5 = uVar5 - 1 & 0xf;
      g_cpu_input_history_byte = g_cpu_input_history_byte + *(char *)DOA_P((ptr_cur_fighter_input + uVar5 * 4));
    } while (g_cpu_input_history_byte < 0xd);
  }
  g_cpu_action_id = 0xff;
  if (iVar8 == 0) {
    g_cpu_action_id = 0xff;
    return;
  }
  if (iVar8 == 2) {
    if ((&DAT_800f7d22)[g_cur_player_idx] == '\0') {
      bVar1 = walk_ring_of_16_entries_return_byte_at_frame_800ca87c((uint)g_cpu_input_history_byte);
      switch(bVar1 & 0xf) {
      case 1:
        cpu_RunMoveScript(0x12);
        break;
      case 2:
        cpu_RunMoveScript(0x13);
        break;
      case 3:
        cpu_RunMoveScript(0x15);
        break;
      case 4:
        cpu_RunMoveScript(0x14);
        break;
      case 5:
        cpu_RunMoveScript(0x16);
        break;
      case 6:
        cpu_RunMoveScript(0x17);
        break;
      case 7:
        cpu_RunMoveScript(0x18);
      }
    }
    else {
      cpu_RunMoveScript(3);
    }
  }
  else {
    if ((&DAT_800f7d22)[g_cur_player_idx] != '\0') {
      cpu_RunMoveScript(2);
      if (g_cpu_action_id != 0xff) goto LAB_800c9d28;
      bVar1 = walk_input_ring_back_return_byte_plus2_800ca74c(1);
      uVar7 = swap_bits_6_7_if_byte_at_g_cur_player_idx_is_1_800cae88((uint)bVar1);
      uVar7 = uVar7 & 0xf0;
      if (uVar7 != 0x20) goto LAB_800c9c80;
      bVar1 = 0x15;
      goto LAB_800c9c94;
    }
    cpu_RunMoveScript(0);
    if (g_cpu_action_id != 0xff) goto LAB_800c9d28;
    bVar1 = walk_input_ring_back_return_byte_plus2_800ca74c(1);
    uVar7 = swap_bits_6_7_if_byte_at_g_cur_player_idx_is_1_800cae88((uint)bVar1);
    uVar7 = uVar7 & 0xf0;
    if (uVar7 == 0x20) {
      bVar1 = 0x15;
LAB_800c9c94:
      g_cpu_action_id = bVar1;
    }
    else {
LAB_800c9c80:
      bVar1 = 0x14;
      if (uVar7 == 0x60) goto LAB_800c9c94;
    }
    if (g_cpu_action_id == 0xff) {
      return;
    }
    if ((char)(&DAT_800f0544)[g_cur_player_idx] < 4) {
      (&DAT_800fce60)[(int)(char)(&DAT_800f0544)[g_cur_player_idx] + (int)g_cur_player_idx * 4] = g_cpu_action_id;
      (&DAT_800f0544)[g_cur_player_idx] = (&DAT_800f0544)[g_cur_player_idx] + '\x01';
    }
  }
  if (g_cpu_action_id == 0xff) {
    return;
  }
LAB_800c9d28:
  uVar2 = move_GetTable0Byte3ById((uint)g_cpu_action_id,(uint)g_cur_player_idx);
  (&DAT_80103288)[g_cur_player_idx] = uVar2;
  uVar7 = (uint)g_cur_player_idx;
  if ((((&DAT_80103288)[uVar7] == '\0') && ((uint32_t)(1) < (uint32_t)(g_cpu_action_id - 3))) && ((uint32_t)(1) < (uint32_t)(g_cpu_action_id - 0x10))) {
    g_cpu_action_id = 0xff;
    if ('\0' < (char)(&DAT_800f0544)[uVar7]) {
      (&DAT_800f0544)[uVar7] = (&DAT_800f0544)[uVar7] + -1;
      (&DAT_800fce60)[(int)(char)(&DAT_800f0544)[g_cur_player_idx] + (int)g_cur_player_idx * 4] = 0xff;
    }
  }
  else if (((uint32_t)((byte)(&DAT_80103288)[uVar7] - 2) < (uint32_t)(2)) || ((byte)(&DAT_80103288)[uVar7] == 0xd)) {
    (&DAT_800fd528)[uVar7] = 1;
  }
  (&DAT_80102292)[g_cur_player_idx] = g_cpu_action_id;
  uVar7 = (uint)g_cur_player_idx;
  uVar2 = (&DAT_80103288)[uVar7];
  (&DAT_800f4df8)[uVar7] = (ushort)g_cpu_input_history_byte;
  (&DAT_800fdd88)[uVar7] = uVar2;
  if (g_cpu_input_history_byte != 2) {
    (&DAT_800fc648)[g_cur_player_idx] = (&DAT_80103288)[g_cur_player_idx];
  }
}

/* cpu_ScanInputBufferForThrow @0x800c9ed0 (OV00, 44 bytes)
 * scans input ring for throw flag, sets fighter flag 0x50 */
void (cpu_ScanInputBufferForThrow)(void)
{
    uint8_t bVar1;
    int32_t iVar2;
    uint32_t uVar3;
    int16_t * psVar4;
    uint32_t uVar5;
    uint32_t uVar6;
  uVar6 = (uint)g_cpu_throw_scan_window;
  uVar3 = (uint)(ushort)(&DAT_800fd530)[g_cur_player_idx];
  if (uVar3 == 1) {
    if ((ushort)(&DAT_800f71ac)[g_cur_player_idx] + 1 < uVar6) {
      uVar6 = (ushort)(&DAT_800f71ac)[g_cur_player_idx] + 1;
    }
  }
  else if (uVar3 < uVar6) {
    uVar6 = uVar3;
  }
  *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x50)) = 0;
  uVar3 = (uint)*(byte *)DOA_P((ptr_cur_fighter_input + 0x40));
  iVar2 = (int)*(short *)DOA_P((ptr_cur_fighter_input + uVar3 * 4));
  if (iVar2 <= (int)(uVar6 & 0xff)) {
    do {
      uVar5 = uVar3 - 1 & 0xf;
      psVar4 = (short *)DOA_P((ptr_cur_fighter_input + uVar5 * 4));
      if ((*psVar4 == 1) && ((int)(short)iVar2 < (int)(uVar6 & 0xff))) {
        bVar1 = *(byte *)DOA_P((ptr_cur_fighter_input + ((int)(uVar3 << 0x10) >> 0xe) + 3)) | *(byte *)DOA_P(((int)psVar4 + 3));
        iVar2 = iVar2 + (uint)*(ushort *)DOA_P((ptr_cur_fighter_input + ((int)(uVar5 << 0x10) >> 0xe)));
        uVar3 = uVar5 - 1 & 0xf;
      }
      else {
        bVar1 = *(byte *)DOA_P((ptr_cur_fighter_input + ((int)(uVar3 << 0x10) >> 0xe) + 3));
        uVar3 = uVar5;
      }
      if ((bVar1 & 0xf) == 7) {
        if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x50)) == 0x01) {
          *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x50)) = 0;
          return;
        }
        *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x50)) = 1;
      }
      iVar2 = iVar2 + (uint)*(ushort *)DOA_P((ptr_cur_fighter_input + ((int)(uVar3 << 0x10) >> 0xe)));
    } while (iVar2 * 0x10000 >> 0x10 <= (int)(uVar6 & 0xff));
  }
}

/* cpu_HandleGuardInput @0x800ca144 (OV00, 416 bytes)
 * handles guard state input, timers and script selection */
void (cpu_HandleGuardInput)(void)
{
    char cVar1;
    uint16_t uVar2;
    int32_t uVar3;
  if (*(char *)DOA_P((g_cur_fighter_ptr + 0x2d)) != (&DAT_800f0402)[g_cur_player_idx]) {
    set_per_player_halfword_from_byte_pair_table_lookup_800c8144();
  }
  if ((&DAT_800fffaa)[g_cur_player_idx] == '\0') {
    decrement_per_player_short_clamp_zero_800ca43c();
    if (*(short *)DOA_P((&DAT_801036d8 + (uint)g_cur_player_idx * 2)) < 1) {
      (&DAT_800fffaa)[g_cur_player_idx] = 1;
      *(undefined2 *)DOA_P((&DAT_800f4df4 + (uint)g_cur_player_idx * 2)) = 0x14;
    }
  }
  else if ((&DAT_800fffaa)[g_cur_player_idx] == '\x01') {
    cVar1 = walk_input_ring_back_return_byte_plus3_if_last_800ca7d8(1);
    if (cVar1 != '\0') {
      if (*(char *)DOA_P((g_cur_fighter_ptr + 0x2f)) == '\0') {
        uVar3 = 0xc;
        if (*(char *)DOA_P((g_cur_fighter_ptr + 0x31)) == '\0') {
          uVar3 = 0xb;
        }
      }
      else {
        uVar3 = 0xe;
        if (*(char *)DOA_P((g_cur_fighter_ptr + 0x31)) == '\0') {
          uVar3 = 0xd;
        }
      }
      cpu_RunMoveScript(uVar3);
    }
    if ((&DAT_800f0544)[g_cur_player_idx] == '\0') {
      uVar2 = *(ushort *)DOA_P((&DAT_800f4df4 + (uint)g_cur_player_idx * 2)) - 1;
      *(ushort *)DOA_P((&DAT_800f4df4 + (uint)g_cur_player_idx * 2)) = uVar2;
      if ((int)((uint)uVar2 << 0x10) < 0) {
        store_byte_from_table_chosen_by_input_high_nibble_800ca2e4();
      }
    }
    else {
      ai_ScriptDequeueMove();
    }
  }
}

/* store_byte_from_table_chosen_by_input_high_nibble_800ca2e4 @0x800ca2e4 (OV00, 292 bytes)
 * input byte&0xf0 compared 0x90/0x50/0x10, selects table addr, stores indexed byte to cur_fighter+0x2c */
void (store_byte_from_table_chosen_by_input_high_nibble_800ca2e4)(void)
{
    uint8_t bVar1;
    uint8_t bVar2;
    int32_t iVar3;
  bVar1 = *(byte *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P((ptr_cur_fighter_input + 0x40)) * 4 + 2));
  bVar2 = bVar1 & 0xf0;
  if ((((g_main_loop_extra_flag ^ g_cur_player_idx) == 0) && (bVar2 == 0x90)) || (((g_main_loop_extra_flag ^ g_cur_player_idx) == 1 && (bVar2 == 0x50)))) {
    iVar3 = -0x7ff14154;
  }
  else if (bVar2 == 0x10) {
    iVar3 = -0x7ff1415c;
  }
  else if ((((g_main_loop_extra_flag ^ g_cur_player_idx) == 0) && ((bVar1 & 0x80) != 0)) || (((g_main_loop_extra_flag ^ g_cur_player_idx) == 1 && ((bVar1 & 0x40) != 0)))) {
    iVar3 = -0x7ff14158;
  }
  else {
    iVar3 = -0x7ff14160;
  }
  *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x2c)) = *(undefined1 *)DOA_P( ((uint)*(byte *)DOA_P((g_cur_fighter_ptr + 0x2f)) * 2 + iVar3 + (uint)*(byte *)DOA_P((g_cur_fighter_ptr + 0x31))));
}

/* cpu_run_script_f_if_buffered_dir_800ca408 @0x800ca408 (OV00, 52 bytes)
 * cpu_RunMoveScript(0xf) when input_GetBufferedDirection(1)!=0; get up not shown */
void (cpu_run_script_f_if_buffered_dir_800ca408)(void)
{
    uint8_t cVar1;
  cVar1 = walk_input_ring_back_return_byte_plus2_800ca74c(1);
  if (cVar1 != '\0') {
    cpu_RunMoveScript(0xf);
  }
}

/* decrement_per_player_short_clamp_zero_800ca43c @0x800ca43c (OV00, 128 bytes)
 * subtracts 1 (or 5 if input short==1) from short[g_cur_player_idx], clamps at 0 */
void (decrement_per_player_short_clamp_zero_800ca43c)(void)
{
    int16_t sVar1;
    int32_t iVar2;
    int16_t * psVar3;
  iVar2 = ptr_cur_fighter_input;
  psVar3 = (short *)DOA_P((&DAT_801036d8 + (uint)g_cur_player_idx * 2));
  sVar1 = *psVar3;
  *psVar3 = sVar1 + -1;
  if (*(short *)DOA_P((iVar2 + (uint)*(byte *)DOA_P((iVar2 + 0x40)) * 4)) == 1) {
    *psVar3 = sVar1 + -5;
  }
  if (*(short *)DOA_P((&DAT_801036d8 + (uint)g_cur_player_idx * 2)) < 0) {
    *(short *)DOA_P((&DAT_801036d8 + (uint)g_cur_player_idx * 2)) = 0;
  }
}

/* set_field_0x10_2000_if_byte_lt_10_and_input_eq_1_800ca4bc @0x800ca4bc (OV00, 180 bytes)
 * counter byte at 0x800f74ec <10 and short==1 sets +0x10=2000 and increments */
void (set_field_0x10_2000_if_byte_lt_10_and_input_eq_1_800ca4bc)(void)
{
    uint32_t uVar1;
  uVar1 = (uint)g_cur_player_idx;
  if ((&DAT_800f0402)[uVar1] != '\b') {
    (&DAT_800f74ec)[uVar1] = 0;
    uVar1 = (uint)g_cur_player_idx;
  }
  if (((byte)(&DAT_800f74ec)[uVar1] < 10) && (*(short *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P((ptr_cur_fighter_input + 0x40)) * 4)) == 1)) {
    *(undefined4 *)DOA_P((g_cur_fighter_ptr + 0x10)) = 2000;
    (&DAT_800f74ec)[uVar1] = (&DAT_800f74ec)[uVar1] + '\x01';
  }
}

/* cpu_UpdateFacingFromInput @0x800ca570 (OV00, 476 bytes)
 * sets side byte from buffered direction and mirror state */
void (cpu_UpdateFacingFromInput)(void)
{
    uint8_t uVar1;
    int32_t iVar2;
    uint8_t bVar3;
    uint32_t uVar4;
    uint16_t uVar5;
    uint16_t * puVar6;
    uint8_t bVar7;
  uVar4 = (uint)*(byte *)DOA_P((ptr_cur_fighter_input + 0x40));
  puVar6 = (ushort *)DOA_P((ptr_cur_fighter_input + uVar4 * 4));
  bVar7 = (byte)puVar6[1];
  bVar3 = bVar7 & 0xf0;
  if (g_cpu_facing_flag == '\x01') {
    if ((&DAT_800f7d22)[g_cur_player_idx] == '\0') {
      set_byte_0x3a_from_opponent_byte_0x46_800c87b4();
      return;
    }
    return;
  }
  if ((&DAT_800f7d22)[g_cur_player_idx] != '\0') {
    return;
  }
  if ((uint)g_main_loop_extra_flag == (uint)g_cur_player_idx) {
    if ((bVar3 == 0x80) || (bVar3 == 0xa0)) {
      uVar1 = 1;
      goto LAB_800ca738;
    }
    if (bVar3 != 0x90) {
      if (bVar3 != 0x10) {
        return;
      }
      uVar5 = 6;
      if (*puVar6 < 7) {
        do {
          iVar2 = uVar4 * 4;
          uVar4 = uVar4 - 1 & 0xf;
          puVar6 = (ushort *)DOA_P((ptr_cur_fighter_input + uVar4 * 4));
          uVar5 = uVar5 - *(byte *)DOA_P((ptr_cur_fighter_input + iVar2));
          bVar7 = bVar7 | (byte)puVar6[1];
        } while (*puVar6 <= (uVar5 & 0xff));
      }
      bVar7 = bVar7 & 0x80;
LAB_800ca724:
      if (bVar7 == 0) {
        return;
      }
    }
  }
  else {
    if ((bVar3 == 0x40) || (bVar3 == 0x60)) {
      uVar1 = 1;
      goto LAB_800ca738;
    }
    if (bVar3 != 0x50) {
      if (bVar3 != 0x10) {
        return;
      }
      uVar5 = 6;
      if (*puVar6 < 7) {
        do {
          iVar2 = uVar4 * 4;
          uVar4 = uVar4 - 1 & 0xf;
          puVar6 = (ushort *)DOA_P((ptr_cur_fighter_input + uVar4 * 4));
          uVar5 = uVar5 - *(byte *)DOA_P((ptr_cur_fighter_input + iVar2));
          bVar7 = bVar7 | (byte)puVar6[1];
        } while (*puVar6 <= (uVar5 & 0xff));
      }
      bVar7 = bVar7 & 0x40;
      goto LAB_800ca724;
    }
  }
  uVar1 = 2;
LAB_800ca738:
  *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x3a)) = uVar1;
}

/* cpu_RunMoveScript @0x800ca958 (OV00, 152 bytes)
 * fetches move script pointer by id and executes it */
void (cpu_RunMoveScript)(int32_t param_1)
{
    int32_t iVar1;
    uint16_t uVar2;
  uVar2 = 1;
  if (g_cpu_move_script_flag == '\x01') {
    uVar2 = (ushort)g_cpu_input_history_byte;
  }
  iVar1 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(g_cur_player_idx,1);
  cpu_ExecScriptOpcodes(uVar2,*(undefined4 *)DOA_P((param_1 * 4 + iVar1)));
  if (g_cpu_action_id == 0xff) {
    cpu_ExecScriptOpcodes(uVar2,(((uint32_t *)DOA_P(0x800ed1a4u)))[param_1]);
  }
}

/* cpu_RunMoveScriptOpponent @0x800ca9f0 (OV00, 152 bytes)
 * same as move script run but for opponent fighter index */
void (cpu_RunMoveScriptOpponent)(int32_t param_1)
{
    int32_t iVar1;
    uint16_t uVar2;
  uVar2 = 1;
  if (g_cpu_move_script_flag == '\x01') {
    uVar2 = (ushort)g_cpu_input_history_byte;
  }
  iVar1 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(g_opponent_index,1);
  cpu_ExecScriptOpcodes(uVar2,*(undefined4 *)DOA_P((param_1 * 4 + iVar1)));
  if (g_cpu_action_id == 0xff) {
    cpu_ExecScriptOpcodes(uVar2,(((uint32_t *)DOA_P(0x800ed1a4u)))[param_1]);
  }
}

/* swap_bits_6_7_if_byte_at_g_cur_player_idx_is_1_800cae88 @0x800cae88 (OV00, 76 bytes)
 * param&0x3f */
uint32_t (swap_bits_6_7_if_byte_at_g_cur_player_idx_is_1_800cae88)(uint32_t param_1)
{
    uint32_t uVar1;
  if ((&DAT_800f71b8)[g_cur_player_idx] == '\x01') {
    uVar1 = param_1 & 0x3f | (param_1 & 0x80) >> 1 | (param_1 & 0x40) << 1;
  }
  else {
    uVar1 = param_1 & 0xff;
  }
  return uVar1;
}

/* set_bit_in_byte6_call_ai_scriptadvanceframeschecked_800caed4 @0x800caed4 (OV00, 108 bytes)
 * bVar1 1 or 2 from param_1&0xf; calls ai_ScriptAdvanceFramesChecked(1,param_2) */
void (set_bit_in_byte6_call_ai_scriptadvanceframeschecked_800caed4)(uint32_t param_1, int32_t param_2)
{
    uint8_t bVar1;
  bVar1 = 1;
  if ((param_1 & 0xf) != 0) {
    bVar1 = 2;
  }
  if ((bVar1 & *(byte *)DOA_P((param_2 + 6))) != 0) {
    subtract_arg_from_u16_set_flag_if_neg_else_advance_ring_800cb0c4(1,param_2);
    *(undefined1 *)DOA_P((param_2 + 6)) = 0;
  }
  *(byte *)DOA_P((param_2 + 6)) = *(byte *)DOA_P((param_2 + 6)) | bVar1;
}

/* call_sync_then_return_input_ring_byte3_800caf60 @0x800caf60 (OV00, 64 bytes)
 * calls ai_ScriptSyncRingCursor, returns byte at input+param[7]*4+3 */
uint8_t (call_sync_then_return_input_ring_byte3_800caf60)(int32_t param_1)
{
  adjust_struct_counters_from_ring_entry_frame_delta_800cb230(param_1);
  return DOA_U(*(undefined1 *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P((param_1 + 7)) * 4 + 3)));
}

/* call_sync_then_combine_ring_entry_bytes_800cafa0 @0x800cafa0 (OV00, 176 bytes)
 * calls ai_ScriptSyncRingCursor, ORs/and-xors bytes of ring entries by short==1 tests */
uint8_t (call_sync_then_combine_ring_entry_bytes_800cafa0)(int32_t param_1)
{
    uint8_t bVar1;
    int16_t * psVar2;
    int16_t * psVar3;
  adjust_struct_counters_from_ring_entry_frame_delta_800cb230(param_1);
  psVar2 = (short *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P((param_1 + 7)) * 4));
  if (*psVar2 == 1) {
    bVar1 = *(byte *)DOA_P((ptr_cur_fighter_input + (*(byte *)DOA_P((param_1 + 7)) + 1 & 0xf) * 4 + 3)) | *(byte *)DOA_P(((int)psVar2 + 3));
  }
  else {
    psVar3 = (short *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P((param_1 + 8)) * 4));
    if (*psVar3 == 1) {
      bVar1 = *(byte *)DOA_P(((int)psVar3 + 3)) | *(byte *)DOA_P(((int)psVar2 + 3));
    }
    else {
      bVar1 = *(byte *)DOA_P((psVar2 + 1)) & (*(byte *)DOA_P((psVar2 + 1)) ^ *(byte *)DOA_P((psVar3 + 1)));
    }
  }
  return bVar1;
}

/* subtract_arg_from_u16_set_flag_if_neg_else_advance_ring_800cb0c4 @0x800cb0c4 (OV00, 200 bytes)
 * field+0xc -= p1; neg sets byte+4=1; else adds to +0x10,+0xe and loops ring idx &0xf */
void (subtract_arg_from_u16_set_flag_if_neg_else_advance_ring_800cb0c4)(int32_t param_1, int32_t param_2)
{
    int16_t sVar1;
    int32_t iVar2;
    uint32_t uVar3;
    int32_t iVar4;
  iVar2 = (uint)*(ushort *)DOA_P((param_2 + 0xc)) - param_1;
  *(short *)DOA_P((param_2 + 0xc)) = (short)iVar2;
  iVar4 = ptr_cur_fighter_input;
  if (iVar2 * 0x10000 < 0) {
    *(undefined1 *)DOA_P((param_2 + 4)) = 1;
  }
  else {
    uVar3 = (uint)*(byte *)DOA_P((param_2 + 7));
    iVar2 = (uint)*(ushort *)DOA_P((param_2 + 0x10)) + param_1;
    *(short *)DOA_P((param_2 + 0x10)) = (short)iVar2;
    *(short *)DOA_P((param_2 + 0xe)) = *(short *)DOA_P((param_2 + 0xe)) + (short)param_1;
    if ((int)(uint)*(ushort *)DOA_P((iVar4 + uVar3 * 4)) <= iVar2 * 0x10000 >> 0x10) {
      do {
        sVar1 = *(short *)DOA_P((iVar4 + uVar3 * 4));
        *(undefined1 *)DOA_P((param_2 + 7)) = *(undefined1 *)DOA_P((param_2 + 8));
        *(byte *)DOA_P((param_2 + 8)) = *(uint8_t *)DOA_P((param_2 + 8)) - 1U & 0xf;
        iVar4 = ptr_cur_fighter_input;
        uVar3 = (uint)*(byte *)DOA_P((param_2 + 7));
        *(short *)DOA_P((param_2 + 0x10)) = *(short *)DOA_P((param_2 + 0x10)) - sVar1;
      } while ((int)(uint)*(ushort *)DOA_P((iVar4 + uVar3 * 4)) <= (int)*(short *)DOA_P((param_2 + 0x10)));
    }
  }
}

/* add_arg_to_fields_0x10_0xe_advance_ring_idx_loop_800cb18c @0x800cb18c (OV00, 164 bytes)
 * adds param_1 to +0x10,+0xe; while limit<=value decrement ring idx &0xf */
void (add_arg_to_fields_0x10_0xe_advance_ring_idx_loop_800cb18c)(int16_t param_1, int32_t param_2)
{
    int16_t sVar1;
    uint32_t uVar2;
    int32_t iVar3;
  iVar3 = ptr_cur_fighter_input;
  uVar2 = (uint)*(byte *)DOA_P((param_2 + 7));
  sVar1 = *(short *)DOA_P((param_2 + 0x10)) + param_1;
  *(short *)DOA_P((param_2 + 0x10)) = sVar1;
  *(short *)DOA_P((param_2 + 0xe)) = *(short *)DOA_P((param_2 + 0xe)) + param_1;
  if ((int)(uint)*(ushort *)DOA_P((iVar3 + uVar2 * 4)) <= (int)sVar1) {
    do {
      sVar1 = *(short *)DOA_P((iVar3 + uVar2 * 4));
      *(undefined1 *)DOA_P((param_2 + 7)) = *(undefined1 *)DOA_P((param_2 + 8));
      *(byte *)DOA_P((param_2 + 8)) = *(uint8_t *)DOA_P((param_2 + 8)) - 1U & 0xf;
      iVar3 = ptr_cur_fighter_input;
      uVar2 = (uint)*(byte *)DOA_P((param_2 + 7));
      *(short *)DOA_P((param_2 + 0x10)) = *(short *)DOA_P((param_2 + 0x10)) - sVar1;
    } while ((int)(uint)*(ushort *)DOA_P((iVar3 + uVar2 * 4)) <= (int)*(short *)DOA_P((param_2 + 0x10)));
  }
}
