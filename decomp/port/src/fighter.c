/* fighter: readable C for the tested fighter functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "fighter.h"

/* init_two_global_struct_pairs_via_call_8009554c @0x8009554c (OV00, 248 bytes)
 * two 2-iter loops store consts 10 and 1 + stride ptrs then func_0x8001d04c(0,2,p) */
void (init_two_global_struct_pairs_via_call_8009554c)(void)
{
    int32_t iVar1;
    int32_t iVar2;
    uint8_t * puVar3;
    int32_t * puVar4;
  iVar2 = 0;
  puVar4 = &DAT_801038a8;
  puVar3 = &DAT_80100208;
  iVar1 = 0;
  do {
    *(undefined4 *)DOA_P(((int)&DAT_801038a8 + iVar1)) = 10;
    *(uint32_t *)DOA_P(((int)&DAT_801038ac + iVar1)) = DOA_U(puVar3);
    gs_InitOtHeader(0,2,puVar4);
    puVar4 = puVar4 + 5;
    puVar3 = puVar3 + 0x1000;
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x14;
  } while (iVar2 < 2);
  iVar2 = 0;
  puVar4 = &DAT_80103700;
  puVar3 = &DAT_800fffb8;
  iVar1 = 0;
  do {
    *(undefined4 *)DOA_P(((int)&DAT_80103700 + iVar1)) = 1;
    *(uint32_t *)DOA_P(((int)&DAT_80103704 + iVar1)) = DOA_U(puVar3);
    gs_InitOtHeader(0,2,puVar4);
    puVar4 = puVar4 + 5;
    puVar3 = puVar3 + 8;
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x14;
  } while (iVar2 < 2);
}

/* set_model_ptr_tables_for_index_80095644 @0x80095644 (OV00, 420 bytes) */
void (set_model_ptr_tables_for_index_80095644)(int32_t param_1)
{
    int32_t uVar1;
    int32_t iVar2;
    int32_t * piVar3;
    int32_t iVar4;
    int32_t * piVar5;
    int32_t iVar6;
  piVar3 = (int *)DOA_P((&ptr_fighter_model_table + param_1 * 4));
  iVar2 = *(int *)DOA_P((*piVar3 + 4));
  iVar4 = param_1 * 0x538;
  *(int *)DOA_P((&DAT_80102d48 + iVar4)) = iVar2;
  iVar6 = 3;
  if (iVar2 == 0) {
    uVar1 = return_param3_if_arg0_is_0x42_80095b44 (*(undefined4 *)DOA_P((*piVar3 + 0xc)),&DAT_8010281c + iVar4);
    *(undefined4 *)DOA_P((&DAT_80102818 + iVar4)) = uVar1;
  }
  else {
    iVar2 = iVar4 + -0x7fefd7a8;
    piVar5 = (int *)DOA_P((&DAT_80102818 + iVar4));
    do {
      iVar4 = *(int *)DOA_P((iVar6 * 4 + *piVar3));
      piVar5[1] = iVar2;
      if (iVar4 == 0) {
        *piVar5 = 0;
      }
      else {
        iVar4 = return_param3_if_arg0_is_0x42_80095b44(iVar4,iVar2);
        *piVar5 = iVar4;
      }
      iVar4 = *piVar5;
      piVar5 = piVar5 + 2;
      iVar6 = iVar6 + 1;
      iVar2 = iVar2 + iVar4 * 0x18;
    } while (iVar6 < 0xb);
    *(undefined4 *)DOA_P((&DAT_80102d4c + param_1 * 0x538)) = *(undefined4 *)DOA_P((*(int *)DOA_P((&ptr_fighter_model_table + param_1 * 4)) + 8));
  }
  uVar1 = return_param3_if_arg0_is_0x42_80095b44 (*(undefined4 *)DOA_P((*(int *)DOA_P((&ptr_fighter_model_table + param_1 * 4)) + 0x30)), param_1 * 0x16c + -0x7ff0291c);
  *(undefined4 *)DOA_P((&DAT_800fd6e0 + param_1 * 0x16c)) = uVar1;
}

/* loop_dispatch_by_u16_tag_to_callees_800957e8 @0x800957e8 (OV00, 860 bytes)
 * loop over list; switch on ushort at entry+2 calling func_0x per tag with g_gfx_draw_buffer_idx */
void (loop_dispatch_by_u16_tag_to_callees_800957e8)(int32_t param_1, int32_t * param_2)
{
    uint16_t uVar1;
    int32_t iVar2;
    uint32_t * puVar3;
    uint32_t uVar4;
  if (*(int *)DOA_P((param_1 + 8)) != 0) {
    puVar3 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((param_1 + 0xc))));
    uVar4 = 0;
    if (*puVar3 != 0) {
      iVar2 = 0;
      do {
        iVar2 = *(int *)DOA_P(((int)puVar3 + iVar2 + 4)) + *(int *)DOA_P((param_1 + 8));
        uVar1 = *(ushort *)DOA_P((iVar2 + 2));
        if (uVar1 == 0x8010) {
          gte_SortPolyFT3Lit(iVar2,param_2[1],*param_2,g_gfx_draw_buffer_idx);
        }
        else if (uVar1 < 0x8011) {
          if (uVar1 == 4) {
            gs_SortF3Clip(iVar2,param_2[1],*param_2,g_gfx_draw_buffer_idx,0,0,0,0);
          }
          else if (uVar1 < 5) {
            if (uVar1 == 0) {
              gs_SortFT3Clip(iVar2,param_2[1],*param_2,g_gfx_draw_buffer_idx,0,0,0,0);
            }
            else if (uVar1 == 1) {
              gs_SortFT4Clip(iVar2,param_2[1],*param_2,g_gfx_draw_buffer_idx,0,0,0,0);
            }
          }
          else if (uVar1 == 6) {
            gs_SortG3Clip(iVar2,param_2[1],*param_2,g_gfx_draw_buffer_idx,0,0,0,0);
          }
          else if (uVar1 < 6) {
            gs_SortF4Clip(iVar2,param_2[1],*param_2,g_gfx_draw_buffer_idx,0,0,0,0);
          }
          else if (uVar1 == 7) {
            gs_SortG4Clip(iVar2,param_2[1],*param_2,g_gfx_draw_buffer_idx,0,0,0,0);
          }
        }
        else if (uVar1 == 0x8014) {
          gte_SortPolyF3LitAlt(iVar2,param_2[1],*param_2,g_gfx_draw_buffer_idx);
        }
        else if (uVar1 < 0x8015) {
          if (uVar1 == 0x8012) {
            gte_SortPolyGT3Lit(iVar2,param_2[1],*param_2,g_gfx_draw_buffer_idx);
          }
          else if (uVar1 < 0x8013) {
            gte_SortPolyFT4Lit(iVar2,param_2[1],*param_2,g_gfx_draw_buffer_idx);
          }
          else {
            gte_SortPolyGT4Lit(iVar2,param_2[1],*param_2,g_gfx_draw_buffer_idx);
          }
        }
        else if (uVar1 == 0x8016) {
          gte_sort_poly_entry_80039fe0(iVar2,param_2[1],*param_2,g_gfx_draw_buffer_idx);
        }
        else if (uVar1 < 0x8016) {
          gte_sort_poly_entry_80039e0c(iVar2,param_2[1],*param_2,g_gfx_draw_buffer_idx);
        }
        else if (uVar1 == 0x8017) {
          gte_sort_poly_entry_80039b44(iVar2,param_2[1],*param_2,g_gfx_draw_buffer_idx);
        }
        puVar3 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((param_1 + 0xc))));
        uVar4 = uVar4 + 1;
        iVar2 = uVar4 * 4;
      } while (uVar4 < *puVar3);
    }
  }
}

/* return_param3_if_arg0_is_0x42_80095b44 @0x80095b44 (OV00, 64 bytes)
 * *p==0x42 -> call, return p[3]; else 0 */
int32_t (return_param3_if_arg0_is_0x42_80095b44)(int32_t * param_1, int32_t param_2)
{
    int32_t iVar1;
  iVar1 = 0;
  if (*param_1 == 0x42) {
    build_object_table_from_header_8001e06c(param_1,param_2);
    iVar1 = param_1[3];
  }
  return iVar1;
}

/* fighter_UpdateAction @0x80095b84 (OV00, 648 bytes)
 * per-frame fighter action update choosing motion, state transitions and calling motion stepping */
void (fighter_UpdateAction)(int32_t param_1)
{
    int16_t sVar1;
    int16_t sVar2;
    int32_t iVar3;
  if (g_game_paused != '\0') goto LAB_80095e90;
  if ((g_p1_00_is_human[param_1].st.g_fighter_flag_3c46 != 1) && ((&DAT_800f3f80)[param_1] != 0)) goto LAB_80095e90;
  if ((&DAT_800f3f80)[param_1] != 0) {
    (&DAT_800f3f80)[param_1] = 0;
  }
  if ((&DAT_80102430)[param_1] == '\x01') {
    (&DAT_80103a20)[param_1] = (&DAT_80103a20)[param_1] + (&DAT_80103a18)[param_1];
  }
  if ((g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 == 2) && ((&DAT_800fff70)[param_1] == '\0')) {
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
  }
  if (((&DAT_800fc65c)[param_1] == 0) || (g_p1_00_is_human[param_1].st.g_fighter_flag_3c46 == 1)) {
    sVar1 = (&DAT_8010332c)[param_1];
    sVar2 = (&DAT_80103470)[param_1];
    (&DAT_80103328)[param_1] = 0;
    if ((sVar1 == sVar2) || (((g_p1_00_is_human[param_1].st.g_fighter_flag_3c46 == 1 || ((&DAT_801037ee)[param_1] == '\x01')) || ((&DAT_8010388c)[param_1] == '\x01')))) {
      fighter_update_move_state_flags_80098e6c(param_1);
    }
    iVar3 = (int)(short)(&DAT_800fd660)[param_1];
    if ((iVar3 == 0) || ((&DAT_80103470)[param_1] != -7)) {
LAB_80095db4:
      if ((&DAT_800f4e70)[param_1] != -1) goto LAB_80095dcc;
    }
    else {
      if ((&DAT_800f4e70)[param_1] == -1) {
        (&DAT_800fddb0)[param_1] = (&DAT_800fd660)[param_1];
        (&DAT_800f4e70)[param_1] = (&DAT_800f4df0)[param_1];
        goto LAB_80095db4;
      }
LAB_80095dcc:
      if ((&DAT_80103328)[param_1] == '\0') {
        motion_SkipToFrame(param_1);
      }
      fighter_SelectMotionPointer(param_1,(int)(short)(&DAT_800f4e70)[param_1],iVar3);
    }
    fighter_ConsumePendingFlags(param_1);
    if ((&DAT_800fc65c)[param_1] == 0) {
      if ((&DAT_800ff790)[param_1] != '\x02') {
        fighter_StepMotionFrames(param_1);
      }
      goto LAB_80095e90;
    }
    if ((&DAT_800fea78)[param_1] == '\0') {
      fighter_flip_and_step_deltas_8009fdf4(param_1);
    }
    else {
      fighter_decode_packed_motion_values_8009ee84(param_1);
    }
  }
  loop_call_step_once_n_times_scaled_by_speed_8009e4b4(param_1);
LAB_80095e90:
  if (((&DAT_801001d8)[param_1] == '\0') || ((&DAT_800f7e68)[param_1] == '\0')) {
    (&DAT_80100010)[param_1] = g_p1_00_is_human[param_1].st.g_fighter_rot_a;
  }
  fighter_UpdateTransform(param_1);
  if ((g_game_paused == '\0') && (fighter_PackStateSnapshot(param_1), g_game_paused == '\0')) {
    fighter_FinishFrameUpdate(param_1);
  }
}

/* fighter_StepMotionFrames @0x80095f40 (OV00, 612 bytes)
 * advances the fighter motion by the frame count and runs per-frame stream steps */
void (fighter_StepMotionFrames)(int32_t param_1)
{
    int16_t uVar1;
    int32_t iVar2;
  iVar2 = 0;
  if ((&DAT_80103470)[param_1] != 0) {
    if (*(int *)DOA_P((&DAT_800fce40 + param_1 * 4)) != 0x7777) {
      iVar2 = param_1 * 0x1a4;
      if ((*(int *)DOA_P((&DAT_800f01b0 + iVar2)) == *(int *)DOA_P((&DAT_800f01b4 + iVar2))) && (*(short *)DOA_P((&DAT_800f01c8 + iVar2)) == 0x7777)) {
        iVar2 = motion_advance_pos_check_limit_8009d544(param_1);
      }
      else {
        iVar2 = motion_AdvanceFrameFixed(param_1);
        if (0x7fff < iVar2) {
          motion_advance_pos_check_limit_8009d544(param_1);
          iVar2 = iVar2 + -0x8000;
        }
      }
    }
    if (iVar2 != 0) {
      motion_StepJointPolynomials(param_1);
      if ((&DAT_800fea78)[param_1] == '\0') {
        unpack_words_bytes_to_tables_80097638(param_1,iVar2);
      }
      else {
        motion_unpack_angle_words_80096820(param_1,iVar2);
      }
    }
    iVar2 = param_1 * 2;
    if ((*(int *)DOA_P((&DAT_800fce40 + param_1 * 4)) == 0x7777) && (iVar2 = param_1 << 1, (&DAT_8010332c)[param_1] == -1)) {
      fighter_SetMotionEndFlag(param_1);
      iVar2 = param_1 << 1;
    }
    if (*(short *)DOA_P(((int)&DAT_80103470 + iVar2)) != 0) goto LAB_80096140;
  }
  if ((&DAT_800f3ebc)[param_1] == 0) {
    if ((&DAT_800fd660)[param_1] == 0) goto LAB_80096140;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
    uVar1 = 0xfff9;
  }
  else {
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
    (&DAT_800f3ebc)[param_1] = 0;
    (&DAT_801037ee)[param_1] = 1;
    uVar1 = 1;
  }
  (&DAT_80103470)[param_1] = uVar1;
LAB_80096140:
  if ((&DAT_800ff790)[param_1] == '\x01') {
    (&DAT_800ff790)[param_1] = 2;
  }
  g_p1_00_is_human[param_1].st.g_fighter_anim_speed = 1000;
}

/* fighter_SetMotionEndFlag @0x80097a48 (OV00, 76 bytes)
 * finishes the current motion, clears motion state and requests the follow-up action */
#pragma push_macro("DAT_80103470")
#undef DAT_80103470
#define DAT_80103470 DOA_G(uint16_t, 0x80103470u)
void (fighter_SetMotionEndFlag)(int32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 16;   /* entry $sp: this function's stack locals live in guest RAM */
  if ((&DAT_800ff790)[param_1] == '\0') {
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 1;
    (&DAT_80103470)[param_1] = 0;
  }
}
#undef DAT_80103470
#pragma pop_macro("DAT_80103470")

/* fighter_ConsumePendingFlags @0x80097bf8 (OV00, 304 bytes)
 * applies and clears queued pending flags such as hit, throw and guard requests */
void (fighter_ConsumePendingFlags)(int32_t param_1)
{
    uint8_t bVar1;
  if ((&DAT_8010337a)[param_1] != '\0') {
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c43 = 1;
  }
  if ((&DAT_800f005c)[param_1] != '\0') {
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c51 = 1;
    (&DAT_800f005c)[param_1] = 0;
  }
  if ((&DAT_80103302)[param_1] != '\0') {
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c52 = 1;
    (&DAT_80103302)[param_1] = 0;
  }
  if ((&DAT_80103730)[param_1] != '\0') {
    g_p1_00_is_human[param_1].st.g_fighter_facing_dir = g_p1_00_is_human[param_1].st.g_fighter_facing_dir ^ 1;
    (&DAT_80103730)[param_1] = 0;
  }
  if ((&DAT_800f7190)[param_1] != 0) {
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c5a = (&DAT_800f7190)[param_1];
    (&DAT_800f7190)[param_1] = 0;
  }
  if ((&DAT_800fff70)[param_1] == '\x01') {
    bVar1 = g_p1_00_is_human[param_1].st.g_fighter_turn_state;
    (&DAT_800fff70)[param_1] = 2;
    (&DAT_80102810)[param_1] = (short)(char)bVar1;
  }
}

/* fighter_FinishFrameUpdate @0x80097d28 (OV00, 344 bytes)
 * end-of-frame housekeeping after motion step, updates facing and timers */
void (fighter_FinishFrameUpdate)(int32_t param_1)
{
    int16_t sVar1;
    uint32_t uVar2;
  (&DAT_800fd6b2)[param_1] = 0;
  (&DAT_800fdc30)[param_1] = 0;
  (&DAT_8010337a)[param_1] = 0;
  uVar2 = (uint)g_screen_mode;
  (&DAT_80102288)[param_1] = g_p1_00_is_human[param_1].st.g_fighter_rot_a;
  if (((uVar2 - 1 < 2) && ((uint32_t)(1) < (uint32_t)(g_fight_setup_mode - 2))) || ((uVar2 == 4 && ((g_p1_00_is_human[param_1].st.g_fighter_action_state != 0xd || (9 < (byte)(g_p1_00_is_human[param_1].st.g_fighter_state_main + 0x81))))))) {
    fighter_UpdateFacingAngle(param_1);
  }
  fighter_UpdateDistanceFlag(param_1);
  advance_byte_stream_countdown_call_fx_setspriteanimidbia_80098d80(param_1);
  (&g_fighter_facing_tbl)[param_1] = g_p1_00_is_human[param_1].st.g_fighter_rot_a;
  sVar1 = (&DAT_800f3f80)[param_1];
  if (0 < sVar1) {
    (&DAT_800f3f80)[param_1] = sVar1 + -1;
  }
}

/* fighter_UpdateFacingAngle @0x80097e80 (OV00, 1164 bytes)
 * turns fighter toward opponent with clamped turn rate using angle table */
uint32_t (fighter_UpdateFacingAngle)(int32_t param_1)
{
    uint8_t bVar1;
    uint16_t uVar2;
    int32_t iVar3;
    int32_t iVar4;
    uint32_t uVar5;
  if (((((byte)(&DAT_801032c0)[param_1] < 3) && ((&DAT_800fd6dc)[param_1] != '\x01')) && (bVar1 = g_p1_00_is_human[param_1].st.g_fighter_action_state, bVar1 != 7)) && (((&DAT_80103470)[param_1] == 0 && ((&DAT_8010347c)[param_1] == 0)))) {
    if ((&DAT_801032c0)[param_1] == 0) {
      uVar5 = (uint)(g_p1_00_is_human[param_1].st.g_fighter_facing_dir != 0);
    }
    else if ((g_p1_00_is_human[param_1].st.g_fighter_side_flag == 1) || (bVar1 == 0xc)) {
      uVar5 = 5;
      if (g_p1_00_is_human[param_1].st.g_fighter_distance_flag == 0) {
        uVar5 = 4;
      }
    }
    else {
      uVar5 = 3;
      if (g_p1_00_is_human[param_1].st.g_fighter_distance_flag == 0) {
        uVar5 = 2;
      }
    }
    iVar4 = *(int *)DOA_P((&DAT_801001e0 + param_1 * 4));
    if (iVar4 == -1) {
      iVar4 = fighter_state_move_match_check_80098a98(param_1,uVar5);
      if (iVar4 == 0) {
        uVar2 = *(ushort *)DOA_P( (uVar5 * 2 + (uint)g_p1_00_is_human[param_1].hdr.g_player_char_id * 0xc + -0x7ff18584));
      }
      else {
        uVar2 = *(ushort *)DOA_P((&DAT_800e7b30 + uVar5 * 2));
        (&DAT_800fdc30)[param_1] = 1;
      }
      if (g_p1_00_is_human[param_1].st.g_fighter_turn_state == 0) {
        iVar4 = param_1 * 0x168;
        uVar5 = math_Atan2(*(int *)DOA_P((&g_fighter_limb_a_pos_x + iVar4)) - *(int *)DOA_P((&g_fighter_limb_a_pos_z + iVar4)), *(int *)DOA_P((&g_fighter_pos_pad_412c + iVar4)) - *(int *)DOA_P((&g_fighter_limb_hist_4174 + iVar4)));
        iVar4 = (uVar5 & 0xfff) - (uVar2 & 0xfff);
      }
      else {
        iVar4 = param_1 * 0x168;
        uVar5 = math_Atan2(*(int *)DOA_P((&g_fighter_limb_a_pos_z + iVar4)) - *(int *)DOA_P((&g_fighter_limb_a_pos_x + iVar4)), *(int *)DOA_P((&g_fighter_limb_hist_4174 + iVar4)) - *(int *)DOA_P((&g_fighter_pos_pad_412c + iVar4)));
        iVar4 = (uVar5 & 0xfff) + (uVar2 & 0xfff);
      }
      g_p1_00_is_human[param_1].st.g_fighter_rot_a = iVar4;
      g_p1_00_is_human[param_1].st.g_fighter_rot_b = iVar4;
      g_p1_00_is_human[param_1].st.g_fighter_rot_y = iVar4;
      iVar3 = (&g_fighter_facing_tbl)[param_1];
      (&DAT_8010347c)[param_1] = 1;
      if ((iVar4 - iVar3 & 0xfffU) - 0x31d < 0x9c6) {
        (&DAT_800fd6b2)[param_1] = 1;
      }
    }
    else {
      if (tbl_motion_joint_flags[param_1] == 1) {
        iVar4 = g_p1_00_is_human[param_1].st.g_fighter_rot_a + (iVar4 * 0x1000) / 0x168;
      }
      else {
        iVar4 = g_p1_00_is_human[param_1].st.g_fighter_rot_a - (iVar4 * 0x1000) / 0x168;
      }
      g_p1_00_is_human[param_1].st.g_fighter_rot_a = iVar4;
      g_p1_00_is_human[param_1].st.g_fighter_rot_b = iVar4;
      g_p1_00_is_human[param_1].st.g_fighter_rot_y = iVar4;
      iVar3 = (&g_fighter_facing_tbl)[param_1];
      (&DAT_8010347c)[param_1] = 1;
      if (((iVar4 - iVar3 & 0xfffU) - 0x31d < 0x9c6) && (*(int *)DOA_P((&DAT_801001e0 + param_1 * 4)) == 0xb4)) {
        (&DAT_800fd6b2)[param_1] = 1;
      }
      if ((&DAT_800f0448)[param_1] == 0) {
        iVar4 = fighter_state_move_match_check_80098a98(param_1,uVar5);
        if (iVar4 != 0) {
          (&DAT_800fdc30)[param_1] = 1;
        }
        if ((&DAT_800f0448)[param_1] == 0) {
          return 0;
        }
      }
      iVar4 = *(int *)DOA_P((&DAT_801001e0 + param_1 * 4));
      if ((iVar4 != 0) && (iVar4 != 0xb4)) {
        if (tbl_motion_joint_flags[param_1] == 1) {
          uVar5 = (iVar4 * 0x1000) / 0x168;
        }
        else {
          uVar5 = -((iVar4 * 0x1000) / 0x168) & 0xfff;
        }
        loop_five_calls_matrix_helpers_over_table_8009830c(param_1,uVar5);
        loop_4_calls_func_8003a350_stride_0x310_base_800989e8(param_1,-uVar5);
      }
    }
  }
  return 0;
}

/* loop_five_calls_matrix_helpers_over_table_8009830c @0x8009830c (OV00, 196 bytes)
 * do-while iVar3 2..6 calling func_0x8003a* with table fields and math_RotateYMatrixNeg */
void (loop_five_calls_matrix_helpers_over_table_8009830c)(int32_t param_1, int32_t param_2)
{
    int32_t * puVar1;
    int32_t iVar2;
    int32_t iVar3;
  PushMatrix();
  iVar3 = 2;
  iVar2 = 0x18;
  do {
    puVar1 = (undefined4 *)DOA_P((&DAT_800f6400 + param_1 * 0xb4 + iVar2));
    gte_set_identity_rot_zero_trans_8003a200();
    iVar2 = iVar2 + 0xc;
    gte_rot_matrix_by_table_angle_b_8003a4d8(puVar1[2]);
    iVar3 = iVar3 + 1;
    gte_rot_matrix_by_table_angle_c_8003a588(puVar1[1]);
    gte_rot_matrix_by_table_angle_a_8003a418(*puVar1);
    call_chain_with_negated_arg_and_negated_y_800987dc(param_2);
    compute_three_angles_from_vector_via_helpers_80098834(puVar1);
  } while (iVar3 < 7);
  PopMatrix();
}

/* build_3x3_matrix_from_sin_table_scale_1000_800983d0 @0x800983d0 (OV00, 1036 bytes)
 * many *0x1000/1000 products with sin table, calls func_0x8001effc/8001f04c */
#pragma push_macro("local_70")
#undef local_70
#define local_70 (*(int16_t *)DOA_P(_esp + (-112)))
#pragma push_macro("local_6e")
#undef local_6e
#define local_6e (*(int16_t *)DOA_P(_esp + (-110)))
#pragma push_macro("local_6c")
#undef local_6c
#define local_6c (*(int16_t *)DOA_P(_esp + (-108)))
#pragma push_macro("local_6a")
#undef local_6a
#define local_6a (*(int16_t *)DOA_P(_esp + (-106)))
#pragma push_macro("local_68")
#undef local_68
#define local_68 (*(int16_t *)DOA_P(_esp + (-104)))
#pragma push_macro("local_66")
#undef local_66
#define local_66 (*(int16_t *)DOA_P(_esp + (-102)))
#pragma push_macro("local_64")
#undef local_64
#define local_64 (*(int16_t *)DOA_P(_esp + (-100)))
#pragma push_macro("local_62")
#undef local_62
#define local_62 (*(int16_t *)DOA_P(_esp + (-98)))
#pragma push_macro("local_60")
#undef local_60
#define local_60 (*(int16_t *)DOA_P(_esp + (-96)))
#pragma push_macro("local_5c")
#undef local_5c
#define local_5c (*(int32_t *)DOA_P(_esp + (-92)))
#pragma push_macro("local_58")
#undef local_58
#define local_58 (*(int32_t *)DOA_P(_esp + (-88)))
#pragma push_macro("local_54")
#undef local_54
#define local_54 (*(int32_t *)DOA_P(_esp + (-84)))
#pragma push_macro("local_50")
#undef local_50
#define local_50 (*(int16_t *)DOA_P(_esp + (-80)))
#pragma push_macro("local_4e")
#undef local_4e
#define local_4e (*(int16_t *)DOA_P(_esp + (-78)))
#pragma push_macro("local_4c")
#undef local_4c
#define local_4c (*(int16_t *)DOA_P(_esp + (-76)))
#pragma push_macro("local_4a")
#undef local_4a
#define local_4a (*(int16_t *)DOA_P(_esp + (-74)))
#pragma push_macro("local_48")
#undef local_48
#define local_48 (*(int16_t *)DOA_P(_esp + (-72)))
#pragma push_macro("local_46")
#undef local_46
#define local_46 (*(int16_t *)DOA_P(_esp + (-70)))
#pragma push_macro("local_44")
#undef local_44
#define local_44 (*(int16_t *)DOA_P(_esp + (-68)))
#pragma push_macro("local_42")
#undef local_42
#define local_42 (*(int16_t *)DOA_P(_esp + (-66)))
#pragma push_macro("local_40")
#undef local_40
#define local_40 (*(int16_t *)DOA_P(_esp + (-64)))
#pragma push_macro("local_3c")
#undef local_3c
#define local_3c (*(int32_t *)DOA_P(_esp + (-60)))
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(int32_t *)DOA_P(_esp + (-56)))
#pragma push_macro("local_34")
#undef local_34
#define local_34 (*(int32_t *)DOA_P(_esp + (-52)))
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(int32_t *)DOA_P(_esp + (-48)))
#pragma push_macro("local_2c")
#undef local_2c
#define local_2c (*(int32_t *)DOA_P(_esp + (-44)))
#pragma push_macro("local_28")
#undef local_28
#define local_28 (*(int32_t (*)[4])DOA_P(_esp + (-40)))
void (build_3x3_matrix_from_sin_table_scale_1000_800983d0)(int32_t param_1, int32_t param_2, int32_t param_3, uint32_t param_4)
{
    const uint32_t _esp = g_doa_sp + 136;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t iVar5;
    int32_t iVar6;
  PushMatrix();
  gte_read_rot_matrix_8001effc(&local_70);
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_50 = local_70;
  local_4e = local_6a;
  local_4c = local_64;
  local_4a = local_6e;
  local_48 = local_68;
  local_46 = local_62;
  local_44 = local_6c;
  local_42 = local_66;
  local_40 = local_60;
  gte_LoadRotMatrixTrans(&local_50);
  gte_mvmva_rt_vec_negate_y_store_8003a350(param_1,param_2,param_3,&local_30,&local_2c,local_28);
  local_2c = -local_2c;
  PopMatrix();
  iVar6 = (param_4 & 0xfff) * 4;
  iVar5 = (int)RCOS_AT(iVar6);
  iVar4 = (local_30 * local_30) / 1000;
  iVar2 = (1000 - iVar4) * iVar5;
  iVar6 = (int)RSIN_AT(iVar6);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  iVar1 = (local_2c * local_2c) / 1000;
  iVar3 = (1000 - iVar1) * iVar5;
  local_70 = (undefined2)(((iVar4 + (iVar2 >> 0xc)) * 0x1000) / 1000);
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0xfff;
  }
  iVar4 = (local_28[0] * local_28[0]) / 1000;
  iVar2 = (1000 - iVar4) * iVar5;
  local_68 = (undefined2)(((iVar1 + (iVar3 >> 0xc)) * 0x1000) / 1000);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  iVar5 = 0x1000 - iVar5;
  iVar3 = ((local_30 * local_2c) / 1000) * iVar5;
  local_60 = (undefined2)(((iVar4 + (iVar2 >> 0xc)) * 0x1000) / 1000);
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0xfff;
  }
  iVar2 = local_28[0] * iVar6;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  iVar4 = ((local_30 * local_28[0]) / 1000) * iVar5;
  local_6e = (undefined2)((((iVar3 >> 0xc) + (iVar2 >> 0xc)) * 0x1000) / 1000);
  local_6a = (undefined2)((((iVar3 >> 0xc) - (iVar2 >> 0xc)) * 0x1000) / 1000);
  if (iVar4 < 0) {
    iVar4 = iVar4 + 0xfff;
  }
  iVar2 = local_2c * iVar6;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  iVar5 = ((local_2c * local_28[0]) / 1000) * iVar5;
  local_6c = (undefined2)((((iVar4 >> 0xc) - (iVar2 >> 0xc)) * 0x1000) / 1000);
  local_64 = (undefined2)((((iVar4 >> 0xc) + (iVar2 >> 0xc)) * 0x1000) / 1000);
  if (iVar5 < 0) {
    iVar5 = iVar5 + 0xfff;
  }
  local_30 = local_30 * iVar6;
  if (local_30 < 0) {
    local_30 = local_30 + 0xfff;
  }
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_66 = (undefined2)((((iVar5 >> 0xc) + (local_30 >> 0xc)) * 0x1000) / 1000);
  local_62 = (undefined2)((((iVar5 >> 0xc) - (local_30 >> 0xc)) * 0x1000) / 1000);
  gte_mvmva_rt_ir_negate_y_8003a1a0(0,0,0);
  gte_mvmva_rt_vec_return_param_8001f04c(&local_70);
}
#undef local_70
#pragma pop_macro("local_70")
#undef local_6e
#pragma pop_macro("local_6e")
#undef local_6c
#pragma pop_macro("local_6c")
#undef local_6a
#pragma pop_macro("local_6a")
#undef local_68
#pragma pop_macro("local_68")
#undef local_66
#pragma pop_macro("local_66")
#undef local_64
#pragma pop_macro("local_64")
#undef local_62
#pragma pop_macro("local_62")
#undef local_60
#pragma pop_macro("local_60")
#undef local_5c
#pragma pop_macro("local_5c")
#undef local_58
#pragma pop_macro("local_58")
#undef local_54
#pragma pop_macro("local_54")
#undef local_50
#pragma pop_macro("local_50")
#undef local_4e
#pragma pop_macro("local_4e")
#undef local_4c
#pragma pop_macro("local_4c")
#undef local_4a
#pragma pop_macro("local_4a")
#undef local_48
#pragma pop_macro("local_48")
#undef local_46
#pragma pop_macro("local_46")
#undef local_44
#pragma pop_macro("local_44")
#undef local_42
#pragma pop_macro("local_42")
#undef local_40
#pragma pop_macro("local_40")
#undef local_3c
#pragma pop_macro("local_3c")
#undef local_38
#pragma pop_macro("local_38")
#undef local_34
#pragma pop_macro("local_34")
#undef local_30
#pragma pop_macro("local_30")
#undef local_2c
#pragma pop_macro("local_2c")
#undef local_28
#pragma pop_macro("local_28")

/* call_chain_with_negated_arg_and_negated_y_800987dc @0x800987dc (OV00, 88 bytes)
 * calls func_0x8003a588(-p1) and 8003a1a0(local_14,-local_10,local_c) */
#pragma push_macro("auStack_28")
#undef auStack_28
#define auStack_28 (*(uint8_t (*)[20])DOA_P(_esp + (-40)))
#pragma push_macro("local_14")
#undef local_14
#define local_14 (*(int32_t *)DOA_P(_esp + (-20)))
#pragma push_macro("local_10")
#undef local_10
#define local_10 (*(int32_t *)DOA_P(_esp + (-16)))
#pragma push_macro("local_c")
#undef local_c
#define local_c (*(int32_t *)DOA_P(_esp + (-12)))
void (call_chain_with_negated_arg_and_negated_y_800987dc)(int32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 56;   /* entry $sp: this function's stack locals live in guest RAM */
  gte_read_rot_matrix_8001effc(auStack_28);
  gte_set_identity_rot_zero_trans_8003a200();
  gte_rot_matrix_by_table_angle_c_8003a588(-param_1);
  gte_mvmva_rt_ir_negate_y_8003a1a0(local_14,-local_10,local_c);
  gte_mvmva_rt_vec_return_param_8001f04c(auStack_28);
}
#undef auStack_28
#pragma pop_macro("auStack_28")
#undef local_14
#pragma pop_macro("local_14")
#undef local_10
#pragma pop_macro("local_10")
#undef local_c
#pragma pop_macro("local_c")

/* compute_three_angles_from_vector_via_helpers_80098834 @0x80098834 (OV00, 436 bytes)
 * writes param_1[0..2] from func_0x calls and 0xfff masks */
#pragma push_macro("auStack_80")
#undef auStack_80
#define auStack_80 (*(uint8_t (*)[20])DOA_P(_esp + (-128)))
#pragma push_macro("local_6c")
#undef local_6c
#define local_6c (*(int32_t *)DOA_P(_esp + (-108)))
#pragma push_macro("local_68")
#undef local_68
#define local_68 (*(int32_t *)DOA_P(_esp + (-104)))
#pragma push_macro("local_64")
#undef local_64
#define local_64 (*(int32_t *)DOA_P(_esp + (-100)))
#pragma push_macro("local_60")
#undef local_60
#define local_60 (*(int32_t *)DOA_P(_esp + (-96)))
#pragma push_macro("local_5c")
#undef local_5c
#define local_5c (*(int32_t *)DOA_P(_esp + (-92)))
#pragma push_macro("local_58")
#undef local_58
#define local_58 (*(int32_t (*)[2])DOA_P(_esp + (-88)))
#pragma push_macro("local_50")
#undef local_50
#define local_50 (*(int32_t *)DOA_P(_esp + (-80)))
#pragma push_macro("local_4c")
#undef local_4c
#define local_4c (*(int32_t *)DOA_P(_esp + (-76)))
#pragma push_macro("local_48")
#undef local_48
#define local_48 (*(int32_t *)DOA_P(_esp + (-72)))
#pragma push_macro("local_40")
#undef local_40
#define local_40 (*(int32_t *)DOA_P(_esp + (-64)))
#pragma push_macro("local_3c")
#undef local_3c
#define local_3c (*(int32_t *)DOA_P(_esp + (-60)))
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(int32_t *)DOA_P(_esp + (-56)))
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(int16_t *)DOA_P(_esp + (-48)))
#pragma push_macro("local_2e")
#undef local_2e
#define local_2e (*(int16_t *)DOA_P(_esp + (-46)))
void (compute_three_angles_from_vector_via_helpers_80098834)(int32_t * param_1)
{
    const uint32_t _esp = g_doa_sp + 152;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
    int32_t iVar2;
    uint32_t uVar3;
    int32_t iVar4;
    int32_t uVar5;
    int32_t iVar6;
  PushMatrix();
  gte_read_rot_matrix_8001effc(auStack_80);
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  gte_LoadRotMatrixTrans(auStack_80);
  gte_mvmva_rt_vec_negate_y_store_8003a350(1000,0,0,&local_60,&local_5c,local_58);
  iVar2 = local_58[0];
  iVar1 = local_60;
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  iVar6 = -local_5c;
  local_4c = local_58[0];
  local_50 = local_60;
  local_48 = local_5c;
  uVar3 = math_Atan2(local_60,iVar6);
  local_2e = (short)uVar3;
  iVar4 = (uVar3 & 0xfff) * 4;
  uVar5 = math_Atan2(iVar2 * -0x1000, RSIN_AT(iVar4) * iVar1 + RCOS_AT(iVar4) * iVar6);
  local_30 = (short)uVar5;
  param_1[2] = 0x400U - (int)local_2e & 0xfff;
  param_1[1] = -(int)local_30;
  gte_mvmva_rt_vec_negate_y_store_8003a350(0,1000,0,&local_60,&local_5c,local_58);
  gte_set_identity_rot_zero_trans_8003a200();
  gte_rot_matrix_by_table_angle_c_8003a588(-param_1[1]);
  gte_rot_matrix_by_table_angle_b_8003a4d8(-param_1[2]);
  gte_mvmva_rt_vec_negate_y_store_8003a350 (local_60,local_5c,local_58[0],&local_60,&local_5c,local_58);
  iVar6 = math_Atan2(local_58[0],local_5c);
  *param_1 = -iVar6;
  PopMatrix();
}
#undef auStack_80
#pragma pop_macro("auStack_80")
#undef local_6c
#pragma pop_macro("local_6c")
#undef local_68
#pragma pop_macro("local_68")
#undef local_64
#pragma pop_macro("local_64")
#undef local_60
#pragma pop_macro("local_60")
#undef local_5c
#pragma pop_macro("local_5c")
#undef local_58
#pragma pop_macro("local_58")
#undef local_50
#pragma pop_macro("local_50")
#undef local_4c
#pragma pop_macro("local_4c")
#undef local_48
#pragma pop_macro("local_48")
#undef local_40
#pragma pop_macro("local_40")
#undef local_3c
#pragma pop_macro("local_3c")
#undef local_38
#pragma pop_macro("local_38")
#undef local_30
#pragma pop_macro("local_30")
#undef local_2e
#pragma pop_macro("local_2e")

/* loop_4_calls_func_8003a350_stride_0x310_base_800989e8 @0x800989e8 (OV00, 176 bytes)
 * do-while iVar5<4 calls func_0x8003a350 on 0x310*p1 table */
void (loop_4_calls_func_8003a350_stride_0x310_base_800989e8)(int32_t param_1, int32_t param_2)
{
    int32_t * puVar1;
    int32_t * puVar2;
    int32_t * puVar3;
    int32_t iVar4;
  PushMatrix();
  iVar4 = 0;
  gte_set_identity_rot_zero_trans_8003a200();
  gte_rot_matrix_by_table_angle_c_8003a588(param_2);
  puVar1 = (undefined4 *)DOA_P((&DAT_800ff928 + param_1 * 0x310));
  puVar2 = (undefined4 *)DOA_P((&DAT_800ff92c + param_1 * 0x310));
  puVar3 = &DAT_800ff8d0 + param_1 * 0xc4;
  do {
    iVar4 = iVar4 + 1;
    gte_mvmva_rt_vec_negate_y_store_8003a350 (puVar2[-2],puVar2[-1],*puVar2,puVar3 + 0x15,puVar1,puVar2);
    puVar1 = puVar3 + 0x47;
    puVar2 = puVar2 + 0x31;
    puVar3 = puVar3 + 0x31;
  } while (iVar4 < 4);
  PopMatrix();
}

/* fighter_state_move_match_check_80098a98 @0x80098a98 (OV00, 320 bytes)
 * returns 1/0 from g_p1_2d_state/move_id ranges; flinch not shown */
uint32_t (fighter_state_move_match_check_80098a98)(int32_t param_1, int32_t param_2)
{
    uint8_t bVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    int32_t uVar4;
    uint32_t uVar5;
  uVar2 = (uint)g_p1_00_is_human[param_1].st.g_fighter_action_state;
  uVar5 = (uint)g_p1_00_is_human[param_1].st.g_fighter_state_main;
  bVar1 = g_p1_00_is_human[param_1].st.g_fighter_side_flag;
  uVar3 = (uint)(ushort)g_p1_00_is_human[param_1].st.g_fighter_motion_id;
  uVar4 = 0;
  if ((uVar2 != 0xd) || (0x17 < uVar5 - 0x1a)) {
    if ((uVar2 == 3) && (uVar5 - 0x67 < 0x18)) {
      uVar4 = 1;
      if (((uVar3 - 0x42 < 2) || (uVar3 == 0x40)) || (uVar3 == 0x42)) {
        uVar4 = 0;
      }
      goto LAB_80098bb8;
    }
    if (((((1 < uVar2 - 10) && (uVar2 != 4)) && (uVar2 != 6)) || ((bVar1 != 1 || (1 < param_2)))) && (((uVar2 != 8 || (1 < param_2)) && ((((uVar2 != 7 && (uVar2 != 9)) && (uVar2 != 0xf)) || (((uVar5 < 0xb6 || (1 < param_2)) || (bVar1 != 1)))))))) goto LAB_80098bb8;
  }
  uVar4 = 1;
LAB_80098bb8:
  if ((uVar2 == 0xd) && (uVar5 == 0x8c)) {
    uVar4 = 1;
  }
  return uVar4;
}

/* fighter_UpdateDistanceFlag @0x80098bd8 (OV00, 116 bytes)
 * sets near or far flag from distance between the two fighters */
void (fighter_UpdateDistanceFlag)(int32_t param_1)
{
  if ((&DAT_8010243c)[param_1 * 3] - *(int *)DOA_P((&g_fighter_opp_pos_y + param_1 * 0x168)) < 1) {
    g_p1_00_is_human[param_1].st.g_fighter_distance_flag = 1;
  }
  else {
    g_p1_00_is_human[param_1].st.g_fighter_distance_flag = 0;
  }
}

/* conditional_set_flags_by_char_id_mod_80098c4c @0x80098c4c (OV00, 308 bytes)
 * checks char id 5/12/1, rand % table[char] ==0, sets byte flags and stores g_taunt_voice_id */
uint32_t (conditional_set_flags_by_char_id_mod_80098c4c)(int32_t param_1)
{
    uint8_t bVar1;
    uint8_t * puVar2;
    int32_t iVar3;
    int32_t iVar4;
  bVar1 = g_p1_00_is_human[param_1].hdr.g_player_char_id;
  if (((bVar1 == 5) || (bVar1 == 0xc)) || (bVar1 == 1)) {
    iVar3 = biosA0_rand();
    iVar4 = (int)*(short *)DOA_P((&DAT_800e75c8 + (uint)g_p1_00_is_human[param_1].hdr.g_player_char_id * 2 ));
    if (((doa_mods(iVar3, iVar4) == 0) && ((&DAT_80102814)[param_1] == '\0')) && ((&DAT_800f6598)[param_1] == 0)) {
      (&DAT_80102814)[param_1] = 1;
      puVar2 = g_taunt_voice_id;
      (&DAT_800f793a)[param_1] = 0;
      *(uint32_t *)DOA_P((&DAT_80103728 + param_1 * 4)) = DOA_U(puVar2);
    }
  }
  return 0;
}

/* advance_byte_stream_countdown_call_fx_setspriteanimidbia_80098d80 @0x80098d80 (OV00, 236 bytes)
 * decrements counter byte else reads stream then calls fx_SetSpriteAnimIdBiased */
#pragma push_macro("DAT_800f6598")
#undef DAT_800f6598
#define DAT_800f6598 DOA_G(uint16_t, 0x800f6598u)
void (advance_byte_stream_countdown_call_fx_setspriteanimidbia_80098d80)(uint32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 24;   /* entry $sp: this function's stack locals live in guest RAM */
    char * pcVar1;
    uint8_t * puVar2;
    int32_t * puVar3;
  if ((&DAT_80102814)[param_1] == '\x01') {
    if ((&DAT_800f793a)[param_1] == '\0') {
      puVar3 = (undefined4 *)DOA_P((&DAT_80103728 + param_1 * 4));
      pcVar1 = (char *)DOA_P(*puVar3);
      if (*pcVar1 == -1) {
        (&DAT_80102814)[param_1] = 0;
      }
      else {
        *puVar3 = DOA_U(pcVar1 + 1);
        (&DAT_800f6598)[param_1] = (short)*pcVar1;
        puVar2 = (undefined1 *)DOA_P(*puVar3);
        *puVar3 = DOA_U(puVar2 + 1);
        (&DAT_800f793a)[param_1] = *puVar2;
        store_arg1_minus_0x80_byte_indexed_arg0_x0xc_800afc54 (param_1 & 0xff,(char)(&DAT_800f6598)[param_1]);
      }
    }
    else {
      (&DAT_800f793a)[param_1] = (&DAT_800f793a)[param_1] + -1;
    }
  }
}
#undef DAT_800f6598
#pragma pop_macro("DAT_800f6598")

/* fighter_update_move_state_flags_80098e6c @0x80098e6c (OV00, 2472 bytes)
 * writes move/state/flag tables via StartMotionHeader/GetHitReactionIndex; no transition queue or cancel window
 * shown */
#pragma push_macro("DAT_800fddb0")
#undef DAT_800fddb0
#define DAT_800fddb0 DOA_G(int16_t, 0x800fddb0u)
#pragma push_macro("DAT_8010332c")
#undef DAT_8010332c
#define DAT_8010332c DOA_G(uint16_t, 0x8010332cu)
#pragma push_macro("DAT_80103470")
#undef DAT_80103470
#define DAT_80103470 DOA_G(uint16_t, 0x80103470u)
void (fighter_update_move_state_flags_80098e6c)(int32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 48;   /* entry $sp: this function's stack locals live in guest RAM */
    bool bVar1;
    uint8_t bVar2;
    bool bVar3;
    bool bVar4;
    int16_t uVar5;
    int16_t sVar6;
    uint32_t uVar7;
    int32_t iVar8;
    int16_t * psVar9;
    int32_t iVar10;
    int16_t * psVar11;
  bVar4 = false;
  (&DAT_8010332c)[param_1] = 0xffff;
  (&DAT_8010388c)[param_1] = 0;
  (&DAT_800f4e06)[param_1] = 0;
  bVar3 = false;
  if ((g_p1_00_is_human[param_1].st.g_fighter_flag_3c46 != 1) && ((&DAT_801037ee)[param_1] != 0x01)) goto LAB_80099434;
  fighter_StartMotionHeader(param_1);
  psVar11 = &DAT_800fc65c + param_1;
  *psVar11 = 0;
  uVar7 = fighter_GetHitReactionIndex(param_1);
  *psVar11 = (short)uVar7;
  if (((&DAT_800f7928)[param_1] == '\0') && ((uVar7 & 0xffff) != 0)) {
    psVar9 = &DAT_800fddb0 + param_1;
    (&DAT_800fff40)[param_1] = *psVar9;
    *psVar9 = *psVar9 + *psVar11 + -1;
    if ((g_p1_00_is_human[param_1].st.g_fighter_state_main == 3) && ((&DAT_800f6328)[param_1] == 0x03)) {
      *psVar9 = 9;
    }
    (&DAT_80103328)[param_1] = 2;
    (&DAT_800f4e06)[param_1] = 1;
    (&DAT_800fea68)[param_1] = (int)(short)(&DAT_800fddb0)[param_1];
  }
  if ((&DAT_800f0448)[param_1] != 0) {
    (&DAT_800fc65c)[param_1] = (&DAT_800f0448)[param_1];
  }
  if (g_p1_00_is_human[param_1].st.g_fighter_action_state == 0xd) {
    bVar2 = g_p1_00_is_human[param_1].st.g_fighter_state_main;
    if ((byte)(bVar2 + 0x80) < 9) {
      (&DAT_800fff40)[param_1] = (&DAT_800fddb0)[param_1];
      (&DAT_800fddb0)[param_1] = 4;
      (&DAT_800fea68)[param_1] = 4;
      (&DAT_80103328)[param_1] = 2;
      (&DAT_800f4e06)[param_1] = 1;
      uVar5 = 3;
    }
    else {
      if (bVar2 != 0x8f) goto LAB_8009911c;
      (&DAT_800fff40)[param_1] = (&DAT_800fddb0)[param_1];
      (&DAT_800fddb0)[param_1] = 0xb;
      (&DAT_800fea68)[param_1] = 0xb;
      (&DAT_80103328)[param_1] = 2;
      (&DAT_800f4e06)[param_1] = 1;
      uVar5 = 10;
    }
    (&DAT_800fc65c)[param_1] = uVar5;
  }
LAB_8009911c:
  if (((&DAT_800f6568)[param_1] == '\0') && (g_p1_00_is_human[param_1].st.g_fighter_action_state == 4)) {
    iVar8 = param_1 * 0x18;
    *(undefined4 *)DOA_P((&DAT_801039cc + iVar8)) = 1;
    *(undefined4 *)DOA_P((&DAT_801039d0 + iVar8)) = 10;
    *(undefined4 *)DOA_P((&DAT_801039d4 + iVar8)) = 1;
  }
  if ((&g_fighter_motion_flag_tbl)[param_1 * 5] != 0) {
    uVar7 = (uint)g_p1_00_is_human[param_1].st.g_fighter_action_state;
    if (((uVar7 == 4) || (uVar7 == 6)) || (uVar7 - 10 < 2)) {
      if ((&DAT_800f662c)[param_1 * 5] == 0) {
        (&g_fighter_motion_flag_tbl)[param_1 * 5] = 0;
      }
      else {
        (&DAT_800fc65c)[param_1] = 5;
        (&DAT_800f4e06)[param_1] = 1;
      }
    }
    else {
      (&g_fighter_motion_flag_tbl)[param_1 * 5] = 0;
    }
    (&DAT_800fff70)[param_1] = 0;
  }
  if ((g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 == 3) && ((&DAT_800fff70)[param_1] == 0x02)) {
    bVar4 = true;
    g_p1_00_is_human[param_1].st.g_fighter_turn_state = (byte)(&DAT_80102810)[param_1];
  }
  g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
  (&DAT_800fff70)[param_1] = 0;
  if (((g_p1_00_is_human[param_1].st.g_fighter_action_state == 0) && ((bVar2 = g_p1_00_is_human[param_1].st.g_fighter_state_main, bVar2 == 0 || (bVar2 == 10)))) && ((&DAT_800fdc30)[param_1] == 1)) {
    (&DAT_800fc65c)[param_1] = 7;
  }
  if (((g_p1_00_is_human[param_1].st.g_fighter_action_state == 1) && ((&DAT_800f6328)[param_1] == 0x15)) && ((bVar2 = g_p1_00_is_human[param_1].st.g_fighter_state_main, bVar2 == 0x14 || (bVar2 == 0x16))) ) {
    (&DAT_800fff40)[param_1] = (&DAT_80103470)[param_1];
    sVar6 = (&DAT_80103470)[param_1];
    (&DAT_800fc65c)[param_1] = 3;
    (&DAT_80103328)[param_1] = 4;
    (&DAT_800f4e06)[param_1] = 1;
    sVar6 = sVar6 + 3;
    (&DAT_800fddb0)[param_1] = sVar6;
    (&DAT_800fea68)[param_1] = (int)sVar6;
  }
  iVar8 = fighter_state3_or_5_check_8009a14c(param_1);
  if (iVar8 != 0) {
    psVar11 = &DAT_800fddb0 + param_1;
    (&DAT_800fc65c)[param_1] = 3;
    (&DAT_800fff40)[param_1] = *psVar11;
    zero_hitbox_params_then_load_four_shorts_if_type_800db104 ((uint)g_p1_00_is_human[param_1].st.g_fighter_state_main,(uint8_t)param_1);
    bVar3 = true;
    bVar1 = _g_hitbox_param_d == 0;
    *psVar11 = _g_hitbox_param_d;
    if (bVar1) {
      *psVar11 = 1;
    }
    sVar6 = *psVar11;
    (&DAT_80103328)[param_1] = 2;
    (&DAT_800f4e06)[param_1] = 1;
    (&DAT_800fea68)[param_1] = (int)sVar6;
  }
LAB_80099434:
  fighter_MotionCommandDispatch(param_1);
  if (bVar3) {
    if (((&DAT_800ff702)[param_1] == 0x01) && (g_p1_00_is_human[param_1].st.g_fighter_facing_dir != (&DAT_80103730)[param_1])) {
      (&DAT_800fc65c)[param_1] = 5;
      sVar6 = (&DAT_800fddb0)[param_1] + 2;
      (&DAT_800fddb0)[param_1] = sVar6;
      (&DAT_800fea68)[param_1] = (int)sVar6;
    }
    else if ((&DAT_800ff702)[param_1] == '\0') {
      (&DAT_800fddb0)[param_1] = (&DAT_800fff40)[param_1];
      (&DAT_800fc65c)[param_1] = 0;
      sVar6 = (&DAT_800fddb0)[param_1];
      (&DAT_80103328)[param_1] = 0;
      (&DAT_800f4e06)[param_1] = 0;
      (&DAT_800fea68)[param_1] = (int)sVar6;
    }
  }
  if (g_p1_00_is_human[param_1].st.g_fighter_flag_3c65[0] == 1) {
    (&DAT_800f0558)[param_1] = 3;
    (&DAT_800fc65c)[param_1] = 4;
    (&DAT_800fcd50)[param_1] = 4;
    psVar11 = &DAT_800fddb0 + param_1;
    sVar6 = *psVar11;
    (&DAT_800fea68)[param_1] = (int)sVar6;
    iVar8 = (&DAT_800f0558)[param_1] * (&DAT_800f03f8)[param_1];
    if (iVar8 < 0) {
      iVar8 = iVar8 + 0xfff;
    }
    uVar7 = ((iVar8 >> 0xc) + (int)sVar6) - 1;
    *psVar11 = (short)uVar7;
    if ((uVar7 & 0xffff) == 0) {
      *psVar11 = 1;
    }
    iVar8 = (&DAT_800f03f8)[param_1];
    (&DAT_80103328)[param_1] = 1;
    (&DAT_800f4e06)[param_1] = 1;
    (&DAT_80103320)[param_1] = iVar8;
  }
  iVar8 = param_1 * 2;
  if (bVar4) {
    iVar10 = (&DAT_800f0558)[param_1];
    (&DAT_80102810)[param_1] = 1;
    if (iVar10 == 0) {
      (&DAT_800fc65c)[param_1] = 0;
    }
    else {
      (&DAT_800fc65c)[param_1] = (short)iVar10 + 1;
      iVar8 = param_1 << 1;
    }
    (&DAT_800fcd50)[param_1] = (int)*(short *)DOA_P(((int)&DAT_800fc65c + iVar8));
    psVar11 = (short *)DOA_P(((int)&DAT_800fddb0 + iVar8));
    sVar6 = *psVar11;
    (&DAT_800fea68)[param_1] = (int)sVar6;
    if (*(short *)DOA_P((&DAT_801034b8 + iVar8)) == 0) {
      iVar8 = (&DAT_800f0558)[param_1] * (&DAT_800f03f8)[param_1] * 0x10000 >> 0x10;
      if (iVar8 < 0) {
        iVar8 = iVar8 + 0xfff;
      }
      *psVar11 = (short)(iVar8 >> 0xc) + sVar6 + -1;
    }
    else {
      *psVar11 = *(short *)DOA_P((&DAT_801034b8 + iVar8));
      (&DAT_800fea68)[param_1] = 1;
    }
    psVar11 = &DAT_800fddb0 + param_1;
    if (*psVar11 == 0) {
      *psVar11 = 1;
    }
    if ((&DAT_800fc65c)[param_1] != 0) {
      if (*(short *)DOA_P((&DAT_801034b8 + param_1 * 2)) == 0) {
        (&DAT_80103320)[param_1] = (&DAT_800f03f8)[param_1];
      }
      else {
        iVar8 = (int)*psVar11 << 0xc;
        (&DAT_80103320)[param_1] = iVar8;
        iVar10 = (&DAT_800f0558)[param_1];
        (&DAT_80103320)[param_1] = doa_divs(iVar8, iVar10);
      }
      (&DAT_80103328)[param_1] = 1;
      (&DAT_800f4e06)[param_1] = 1;
    }
  }
}
#undef DAT_800fddb0
#pragma pop_macro("DAT_800fddb0")
#undef DAT_8010332c
#pragma pop_macro("DAT_8010332c")
#undef DAT_80103470
#pragma pop_macro("DAT_80103470")

/* fighter_StartMotionHeader @0x80099814 (OV00, 1464 bytes)
 * starts a motion by reading its header, setting frame counts, flags and stream pointers */
#pragma push_macro("DAT_800f3ebc")
#undef DAT_800f3ebc
#define DAT_800f3ebc DOA_G(uint16_t, 0x800f3ebcu)
#pragma push_macro("DAT_800f4e70")
#undef DAT_800f4e70
#define DAT_800f4e70 DOA_G(uint16_t, 0x800f4e70u)
void (fighter_StartMotionHeader)(uint32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 40;   /* entry $sp: this function's stack locals live in guest RAM */
    char cVar1;
    bool bVar2;
    uint8_t bVar3;
    int16_t uVar4;
    int16_t sVar5;
    uint32_t uVar6;
    int32_t iVar7;
    int16_t * puVar8;
    uint32_t uVar9;
    int32_t * piVar10;
    int16_t * psVar11;
    char cVar12;
  (&DAT_800f0558)[param_1] = 0;
  *(undefined2 *)DOA_P((&DAT_801034b8 + param_1 * 2)) = 0;
  bVar2 = false;
  if ((g_p1_00_is_human[param_1].hdr.g_player_char_id == 0xb) && (g_p1_00_is_human[param_1 ^ 1].hdr.g_player_round_wins != 0)) {
    (&DAT_800f4ec8)[param_1] = 1;
  }
  else {
    (&DAT_800f4ec8)[param_1] = 0;
  }
  (&DAT_800f7e68)[param_1] = 0;
  if (((g_p1_00_is_human[param_1].st.g_fighter_action_state == 0xd) && (uVar9 = (uint)g_p1_00_is_human[param_1].st.g_fighter_state_main, (uVar9 + 0x80 & 0xff) < 8)) && (uVar6 = (uint)g_p1_00_is_human[param_1].hdr.g_player_char_id, (&g_voice_set_flags)[tbl_fighter_slot_map[uVar6]] != '\0')) {
    g_p1_00_is_human[param_1].st.g_fighter_motion_id = *(short *)DOA_P((uVar9 * 2 + uVar6 * 0x10 + -0x7ff1a9d8));
  }
  (&g_fighter_yaw_speed_tbl)[param_1] = 0x1000;
  psVar11 = ((int16_t *)DOA_P(*(uint32_t *)DOA_P((&DAT_800e82a0 + (uint)g_p1_00_is_human[param_1].hdr.g_player_char_id * 4))));
  if (psVar11 != (short *)DOA_P(0x0)) {
    if ((&DAT_800f0518)[param_1 * 8] != 0) {
      (&DAT_800f0518)[param_1 * 8] = 2;
    }
    sVar5 = *psVar11;
    if (*psVar11 != -1) {
      do {
        if ((uint)(ushort)g_p1_00_is_human[param_1].st.g_fighter_motion_id == (int)sVar5) {
          (&DAT_800f0518)[param_1 * 8] = psVar11[1];
          sVar5 = psVar11[2];
          *(short *)DOA_P((&DAT_800f0520 + param_1 * 0x10)) = (short)param_1;
          (&DAT_800f051a)[param_1 * 8] = sVar5;
          (&g_fighter_yaw_speed_tbl)[param_1] = *(undefined4 *)DOA_P((psVar11 + 4));
          break;
        }
        psVar11 = psVar11 + 6;
        sVar5 = *psVar11;
      } while (*psVar11 != -1);
    }
  }
  fighter_RecordHitHistory(param_1);
  fighter_ResetPlayerState(param_1);
  fighter_SelectReactionTables(param_1);
  g_p1_00_is_human[param_1].st.g_fighter_flag_3c43 = 0;
  g_p1_00_is_human[param_1].st.g_fighter_flag_3c51 = 0;
  g_p1_00_is_human[param_1].st.g_fighter_flag_3c52 = 0;
  g_p1_00_is_human[param_1].st.g_fighter_flag_3c5b = 0;
  g_p1_00_is_human[param_1].st.g_fighter_hitsphere_active = 0;
  g_p1_00_is_human[param_1].st.g_fighter_distance_flag = 0;
  g_p1_00_is_human[param_1].st.g_fighter_motion_cmd_param = 0;
  (&DAT_800f3ebc)[param_1] = 0;
  uVar9 = (uint)(ushort)g_p1_00_is_human[param_1].st.g_fighter_motion_id;
  iVar7 = g_p1_00_is_human[param_1].st.g_fighter_rot_a;
  g_p1_00_is_human[param_1].st.g_fighter_rot_y = iVar7;
  g_p1_00_is_human[param_1].st.g_fighter_rot_b = iVar7;
  if (uVar9 < 0x2000) {
    bVar3 = (byte)param_1;
    if (g_p1_00_is_human[param_1].st.g_fighter_side_flag == 1) {
      bVar3 = bVar3 ^ 1;
    }
    iVar7 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(bVar3,0x15);
  }
  else {
    iVar7 = _g_motion_hdr_base_a;
  }
  iVar7 = *(int *)DOA_P(((uVar9 & 0x1ff) * 4 + iVar7));
  piVar10 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
  *piVar10 = iVar7;
  *(int *)DOA_P((&DAT_800f03c0 + param_1 * 4)) = iVar7;
  if (*(short *)DOA_P(*piVar10) == 0x6666) {
    (&DAT_800fea78)[param_1] = 1;
    *piVar10 = *piVar10 + 2;
  }
  else {
    (&DAT_800fea78)[param_1] = 0;
  }
  piVar10 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
  psVar11 = (short *)DOA_P(*piVar10);
  sVar5 = *psVar11;
  if (sVar5 == 0) {
    *piVar10 = (int)(psVar11 + 2);
    (&DAT_800f4e70)[param_1] = psVar11[1];
    puVar8 = (undefined2 *)DOA_P(*piVar10);
    *piVar10 = (int)(puVar8 + 1);
    uVar4 = *puVar8;
  }
  else {
    if (sVar5 != 0x1e) {
      if (sVar5 != 0x7777) {
        biosA0_printf();
        biosA0_printf();
        biosA0_printf();
        bVar2 = false;
        goto LAB_80099d7c;
      }
      *piVar10 = (int)(psVar11 + 3);
      (&DAT_800f4e70)[param_1] = psVar11[2];
      *piVar10 = *piVar10 + 2;
      cVar12 = '\x01';
      if (g_p1_00_is_human[param_1].st.g_fighter_action_state == 0) {
        uVar9 = (uint)g_p1_00_is_human[param_1].st.g_fighter_state_main;
        cVar12 = '\x02';
        if ((1 < uVar9 - 0xd) && (cVar12 = '\x01', uVar9 == 0xf)) {
          cVar12 = '\x02';
        }
      }
      iVar7 = param_1 * 2;
      cVar1 = (&DAT_800f7928)[param_1];
      (&DAT_800fddb0)[param_1] = 10;
      if (cVar1 == '\0') {
LAB_80099d10:
        *(undefined2 *)DOA_P((&DAT_800fda00 + iVar7)) = 10;
        g_p1_00_is_human[param_1].st.g_fighter_flag_3c46 = 0;
      }
      else if (cVar1 == cVar12) {
        if ((&DAT_80103470)[param_1] == 0) {
          *(undefined2 *)DOA_P((&DAT_800fda00 + iVar7)) = 0;
          g_p1_00_is_human[param_1].st.g_fighter_flag_3c46 = 0;
        }
        else {
          *(short *)DOA_P((&DAT_800fda00 + iVar7)) = 0xb - (&DAT_80103470)[param_1];
          g_p1_00_is_human[param_1].st.g_fighter_flag_3c46 = 0;
        }
      }
      else {
        if ((&DAT_80103470)[param_1] == 0) goto LAB_80099d10;
        *(undefined2 *)DOA_P((&DAT_800fda00 + iVar7)) = (&DAT_80103470)[param_1];
        g_p1_00_is_human[param_1].st.g_fighter_flag_3c46 = 0;
      }
      (&DAT_800f7928)[param_1] = cVar12;
      bVar2 = false;
      goto LAB_80099d7c;
    }
    *piVar10 = (int)(psVar11 + 3);
    (&DAT_800f4e70)[param_1] = psVar11[2];
    puVar8 = (undefined2 *)DOA_P(*piVar10);
    *piVar10 = (int)(puVar8 + 1);
    uVar4 = *puVar8;
    bVar2 = true;
  }
  (&DAT_800fddb0)[param_1] = uVar4;
  g_p1_00_is_human[param_1].st.g_fighter_flag_3c46 = 0;
  (&DAT_800f7928)[param_1] = 0;
LAB_80099d7c:
  if (!bVar2) {
    if (g_p1_00_is_human[param_1].st.g_fighter_turn_state == 1) {
      sVar5 = -1;
    }
    else {
      sVar5 = 1;
    }
    tbl_motion_joint_flags[param_1] = sVar5;
  }
}
#undef DAT_800f3ebc
#pragma pop_macro("DAT_800f3ebc")
#undef DAT_800f4e70
#pragma pop_macro("DAT_800f4e70")

/* fighter_RecordHitHistory @0x80099dcc (OV00, 356 bytes)
 * pushes hit data into a small history ring for combo and damage tracking */
void (fighter_RecordHitHistory)(int32_t param_1)
{
    uint8_t cVar1;
    uint32_t uVar2;
  uVar2 = (uint)g_p1_00_is_human[param_1].st.g_fighter_action_state;
  if (((uVar2 - 8 < 2) || (uVar2 - 10 < 2)) || (uVar2 == 0xf)) {
    if (param_1 == 0) {
      loop_voice_ranges_call_snd_keyonvoice_if_busy_800706a4(0);
      *(undefined2 *)DOA_P( ((uint)g_fighter_hit_history_index * 2 + (uint)g_fighter_slot_index * 0xbc + ptr_hit_history_buf + 0x3c)) = 0x7777;
    }
    else {
      loop_voice_ranges_call_snd_keyonvoice_if_busy_800706a4(1);
      *(undefined2 *)DOA_P( ((uint)(&g_fighter_hit_history_index)[param_1] * 2 + (uint)g_fighter_slot_index * 0xbc + ptr_hit_history_buf + param_1 * 0x5c + 0x3c)) = 0x7777;
    }
    cVar1 = (&g_fighter_hit_history_index)[param_1];
    (&g_fighter_hit_history_index)[param_1] = cVar1 + 1U;
    if (3 < (byte)(cVar1 + 1U)) {
      (&g_fighter_hit_history_index)[param_1] = 3;
    }
  }
}

/* fighter_ResetPlayerState @0x80099f30 (OV00, 540 bytes)
 * clears one fighter's state block to defaults at round start */
#pragma push_macro("DAT_800f6598")
#undef DAT_800f6598
#define DAT_800f6598 DOA_G(uint16_t, 0x800f6598u)
#pragma push_macro("DAT_800fd660")
#undef DAT_800fd660
#define DAT_800fd660 DOA_G(uint16_t, 0x800fd660u)
void (fighter_ResetPlayerState)(uint32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 24;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t bVar1;
    int16_t sVar2;
    int32_t iVar3;
  (&DAT_800ff702)[param_1] = 1;
  if (((g_p1_00_is_human[param_1].st.g_fighter_action_state != 0) || ((&DAT_800f6568)[param_1] == '\0')) || ((bVar1 = g_p1_00_is_human[param_1].st.g_fighter_state_main, bVar1 != 0 && (bVar1 != 10)))) {
    (&DAT_800f0448)[param_1] = 0;
    (&DAT_8010388a)[param_1] = 0;
    *(undefined4 *)DOA_P((&DAT_80100028 + param_1 * 4)) = 0;
  }
  iVar3 = param_1 * 2;
  *(undefined4 *)DOA_P((&DAT_80100028 + param_1 * 4)) = *(undefined4 *)DOA_P((&DAT_801001e0 + param_1 * 4));
  *(undefined4 *)DOA_P((&DAT_801001e0 + param_1 * 4)) = 0xffffffff;
  *(undefined4 *)DOA_P((&DAT_801039cc + param_1 * 0x18)) = 0;
  sVar2 = (&DAT_800f0448)[param_1];
  (&DAT_800fd660)[param_1] = 0;
  (&DAT_800ff790)[param_1] = 0;
  (&DAT_80103a20)[param_1] = 0;
  (&DAT_80102430)[param_1] = 0;
  (&DAT_80103a18)[param_1] = 0;
  (&g_fighter_reaction_hi_tbl)[iVar3] = 0;
  (&g_fighter_reaction_lo_tbl)[iVar3] = 0;
  (&DAT_80102814)[param_1] = 0;
  (&DAT_800f793a)[param_1] = 0;
  (&DAT_800f7df8)[param_1] = 0;
  (&DAT_800fd510)[param_1] = 0;
  (&DAT_800fda20)[param_1] = 0;
  (&DAT_801001d8)[param_1] = 0;
  (&DAT_800fd6dc)[param_1] = 0;
  if (sVar2 == 0) {
    (&DAT_80102808)[param_1] = 0;
  }
  (&DAT_801032c0)[param_1] = 0;
  (&DAT_800fd580)[param_1] = 0;
  (&DAT_801037ee)[param_1] = 0;
  (&g_fighter_sway_state_tbl)[param_1] = 0;
  *(undefined2 *)DOA_P((&DAT_801034b8 + iVar3)) = 0;
  store_arg1_minus_0x80_byte_indexed_arg0_x0xc_800afc54(param_1 & 0xff,0);
  (&DAT_800f6598)[param_1] = 0;
}
#undef DAT_800f6598
#pragma pop_macro("DAT_800f6598")
#undef DAT_800fd660
#pragma pop_macro("DAT_800fd660")

/* fighter_state3_or_5_check_8009a14c @0x8009a14c (OV00, 120 bytes) */
uint32_t (fighter_state3_or_5_check_8009a14c)(int32_t param_1)
{
    uint8_t bVar1;
    int32_t uVar2;
  uVar2 = 0;
  if (((&DAT_800f6568)[param_1] == '\0') && (((bVar1 = g_p1_00_is_human[param_1].st.g_fighter_action_state, bVar1 == 3 && ((uint32_t)(3) < (uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_state_main - 0x4e))) || (bVar1 == 5)))) {
    uVar2 = 1;
  }
  return uVar2;
}

/* fighter_GetHitReactionIndex @0x8009a1c4 (OV00, 364 bytes)
 * maps hit type, height and strength to a hit reaction action index */
#pragma push_macro("DAT_800fddb0")
#undef DAT_800fddb0
#define DAT_800fddb0 DOA_G(int16_t, 0x800fddb0u)
uint32_t (fighter_GetHitReactionIndex)(int32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 16;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t bVar1;
    int16_t sVar2;
    int16_t sVar3;
    uint32_t uVar4;
    uint32_t uVar5;
  uVar4 = 0;
  if ((&DAT_800f7928)[param_1] == '\0') {
    uVar5 = (uint)g_p1_00_is_human[param_1].st.g_fighter_state_main;
    bVar1 = g_p1_00_is_human[param_1].st.g_fighter_action_state;
    if (((&DAT_800f6568)[param_1] == '\0') && (bVar1 == 0)) {
      if (((byte)(&DAT_800f6328)[param_1] < 0x14) && (uVar5 < 0x14)) {
        uVar4 = (uint)*(byte *)DOA_P(((uint)(byte)(&DAT_800f6328)[param_1] * 0x14 + -0x7ff189d0 + uVar5));
      }
      else {
        uVar4 = 0;
      }
    }
    else if ((&DAT_800f6568)[param_1] == '\a') {
      if (bVar1 != 0) {
        return 0;
      }
      uVar4 = 7;
    }
  }
  else {
    sVar2 = *(short *)DOA_P((&DAT_800fda00 + param_1 * 2));
    if (sVar2 != 0) {
      sVar3 = (&DAT_800fddb0)[param_1];
      (&DAT_800fff40)[param_1] = 0xb - sVar2;
      (&DAT_80103328)[param_1] = 3;
      (&DAT_800f4e06)[param_1] = 1;
      (&DAT_800fea68)[param_1] = (int)sVar3;
    }
    *(undefined4 *)DOA_P((&DAT_800f4e68 + param_1 * 4)) = 0;
    uVar4 = (uint)*(short *)DOA_P((&DAT_800fda00 + param_1 * 2));
  }
  return uVar4;
}
#undef DAT_800fddb0
#pragma pop_macro("DAT_800fddb0")

/* fighter_MotionCommandDispatch @0x8009a330 (OV00, 6356 bytes)
 * big switch executing motion script opcodes for hit boxes, sounds, flags and effects */
#pragma push_macro("DAT_800f0448")
#undef DAT_800f0448
#define DAT_800f0448 DOA_G(uint16_t, 0x800f0448u)
#pragma push_macro("DAT_800f3ebc")
#undef DAT_800f3ebc
#define DAT_800f3ebc DOA_G(uint16_t, 0x800f3ebcu)
#pragma push_macro("DAT_800f3f80")
#undef DAT_800f3f80
#define DAT_800f3f80 DOA_G(uint16_t, 0x800f3f80u)
#pragma push_macro("DAT_800f4e70")
#undef DAT_800f4e70
#define DAT_800f4e70 DOA_G(uint16_t, 0x800f4e70u)
#pragma push_macro("DAT_800f6598")
#undef DAT_800f6598
#define DAT_800f6598 DOA_G(uint16_t, 0x800f6598u)
#pragma push_macro("DAT_800fc65c")
#undef DAT_800fc65c
#define DAT_800fc65c DOA_G(uint16_t, 0x800fc65cu)
#pragma push_macro("DAT_800fd660")
#undef DAT_800fd660
#define DAT_800fd660 DOA_G(uint16_t, 0x800fd660u)
#pragma push_macro("DAT_8010332c")
#undef DAT_8010332c
#define DAT_8010332c DOA_G(uint16_t, 0x8010332cu)
#pragma push_macro("DAT_80103470")
#undef DAT_80103470
#define DAT_80103470 DOA_G(uint16_t, 0x80103470u)
#pragma push_macro("auStack_58")
#undef auStack_58
#define auStack_58 (*(uint8_t (*)[20])DOA_P(_esp + (-88)))
#pragma push_macro("local_44")
#undef local_44
#define local_44 (*(int32_t *)DOA_P(_esp + (-68)))
#pragma push_macro("local_40")
#undef local_40
#define local_40 (*(int32_t *)DOA_P(_esp + (-64)))
#pragma push_macro("local_3c")
#undef local_3c
#define local_3c (*(int32_t *)DOA_P(_esp + (-60)))
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(int32_t *)DOA_P(_esp + (-56)))
#pragma push_macro("local_34")
#undef local_34
#define local_34 (*(int32_t *)DOA_P(_esp + (-52)))
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(int32_t (*)[2])DOA_P(_esp + (-48)))
#pragma push_macro("local_28")
#undef local_28
#define local_28 (*(int32_t *)DOA_P(_esp + (-40)))
#pragma push_macro("local_24")
#undef local_24
#define local_24 (*(int32_t *)DOA_P(_esp + (-36)))
#pragma push_macro("local_20")
#undef local_20
#define local_20 (*(int32_t *)DOA_P(_esp + (-32)))
void (fighter_MotionCommandDispatch)(uint32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 112;   /* entry $sp: this function's stack locals live in guest RAM */
    bool bVar1;
    uint8_t bVar2;
    int16_t sVar3;
    uint16_t uVar4;
    int16_t uVar5;
    int32_t * puVar6;
    int32_t * piVar7;
    uint8_t uVar8;
    int32_t iVar9;
    int16_t * puVar10;
    int32_t iVar11;
    int16_t * psVar12;
    int32_t * piVar13;
    char cVar14;
LAB_8009a36c:
  while( true ) {
    psVar12 = ((int16_t *)DOA_P(*(uint32_t *)DOA_P((&DAT_80103480 + param_1 * 4))));
    sVar3 = *psVar12;
    if (sVar3 != 0x6666) break;
    *(uint32_t *)DOA_P((&DAT_80103480 + param_1 * 4)) = DOA_U(psVar12 + 1);
    if ((&DAT_800fea78)[param_1] == '\0') {
      (&DAT_800fea78)[param_1] = 1;
    }
    else {
      (&DAT_800fea78)[param_1] = 0;
    }
  }
  if (sVar3 == -1) {
    return;
  }
  uVar8 = (undefined1)param_1;
  switch(sVar3) {
  case 0:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    *piVar7 = iVar11 + 4;
    (&DAT_800f4e70)[param_1] = *(undefined2 *)DOA_P((iVar11 + 2));
    puVar10 = (undefined2 *)DOA_P(*piVar7);
    *piVar7 = (int)(puVar10 + 1);
    (&DAT_800fddb0)[param_1] = *puVar10;
    goto LAB_8009a36c;
  case 1:
    if (g_motion_skip_flag == '\x01') {
      return;
    }
    iVar11 = *(int *)DOA_P((&DAT_80103480 + param_1 * 4));
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = iVar11 + 4;
    (&DAT_8010332c)[param_1] = *(undefined2 *)DOA_P((iVar11 + 2));
    return;
  case 2:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    *piVar7 = iVar11 + 2;
    piVar13 = &DAT_800f03f8 + param_1;
    *piVar13 = (int)*(short *)DOA_P((iVar11 + 2)) << 0xc;
    *piVar7 = *piVar7 + 2;
    *piVar13 = *piVar13 / 10;
    goto LAB_8009a36c;
  case 3:
    iVar11 = *(int *)DOA_P((&DAT_80103480 + param_1 * 4));
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = iVar11 + 4;
    uVar5 = *(undefined2 *)DOA_P((iVar11 + 2));
    sfx_QueueRequest(uVar8,uVar5);
    *(undefined2 *)DOA_P( ((uint)(byte)(&g_fighter_hit_history_index)[param_1] * 2 + (uint)g_fighter_slot_index * 0xbc + ptr_hit_history_buf + param_1 * 0x5c + 0x3c)) = uVar5;
    goto LAB_8009bac0;
  case 4:
    (&DAT_8010337a)[param_1] = 1;
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) + 2;
    clear_15_byte_pairs_then_fill_from_ff_terminated_list_800a3164(param_1,1);
    goto LAB_8009a36c;
  case 5:
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c43 = 2;
    (&DAT_800fd510)[param_1] = 0;
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) + 2;
    (&DAT_8010337a)[param_1] = 0;
    goto LAB_8009a36c;
  case 6:
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) + 6;
    goto LAB_8009a36c;
  case 7:
    (&DAT_800f3ebc)[param_1] = 1;
    return;
  case 8:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    bVar1 = g_motion_skip_flag == '\0';
    *piVar7 = iVar11 + 2;
    if (bVar1) {
      *piVar7 = iVar11 + 4;
      uVar5 = *(undefined2 *)DOA_P((iVar11 + 2));
      goto LAB_8009b404;
    }
    *piVar7 = iVar11 + 4;
    goto LAB_8009a36c;
  case 9:
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 2;
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    break;
  case 10:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    *piVar7 = *piVar7 + 2;
    g_p1_00_is_human[param_1].st.g_fighter_turn_state = g_p1_00_is_human[param_1].st.g_fighter_turn_state ^ 1;
    break;
  case 0xb:
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) + 2;
    (&DAT_801001d8)[param_1] = 1;
    goto LAB_8009a36c;
  case 0xc:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    *piVar7 = iVar11 + 2;
    g_p1_00_is_human[param_1].st.g_fighter_motion_cmd_param = (byte)*(undefined2 *)DOA_P((iVar11 + 2));
    break;
  case 0xd:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    *piVar7 = iVar11 + 2;
    if (tbl_motion_joint_flags[param_1] == 1) {
      g_p1_00_is_human[param_1].st.g_fighter_rot_b = g_p1_00_is_human[param_1].st.g_fighter_rot_b + (*(short *)DOA_P((iVar11 + 2)) * 0x1000) / 0x168;
      iVar11 = g_p1_00_is_human[param_1].st.g_fighter_rot_y + (*(short *)DOA_P(*piVar7) * 0x1000) / 0x168;
    }
    else {
      g_p1_00_is_human[param_1].st.g_fighter_rot_b = g_p1_00_is_human[param_1].st.g_fighter_rot_b - (*(short *)DOA_P((iVar11 + 2)) * 0x1000) / 0x168;
      iVar11 = g_p1_00_is_human[param_1].st.g_fighter_rot_y - (*(short *)DOA_P(*piVar7) * 0x1000) / 0x168;
    }
    g_p1_00_is_human[param_1].st.g_fighter_rot_y = iVar11;
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    break;
  case 0xe:
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) + 2;
    cVar14 = (&DAT_800fd580)[param_1];
    (&DAT_800fd580)[param_1] = cVar14 + 1U;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c5b = cVar14 + 1U;
    goto LAB_8009a36c;
  case 0xf:
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) + 2;
    if ((&DAT_800ff790)[param_1] == '\0') {
      g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 1;
      (&DAT_80103470)[param_1] = 0;
      return;
    }
    return;
  case 0x10:
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) + 2;
    (&DAT_80103730)[param_1] = (&DAT_80103730)[param_1] == '\0';
    goto LAB_8009a36c;
  case 0x11:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    *piVar7 = iVar11 + 2;
    g_p1_00_is_human[param_1].st.g_fighter_airborne_flag = (byte)*(undefined2 *)DOA_P((iVar11 + 2));
    break;
  case 0x12:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    *piVar7 = iVar11 + 2;
    (&DAT_801032c0)[param_1] = (char)*(undefined2 *)DOA_P((iVar11 + 2));
    break;
  case 0x13:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    g_camera_shake_index = 1;
    goto LAB_8009b6c4;
  case 0x14:
    iVar11 = *(int *)DOA_P((&DAT_80103480 + param_1 * 4));
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = iVar11 + 4;
    uVar5 = *(undefined2 *)DOA_P((iVar11 + 2));
    (&DAT_800f6598)[param_1] = uVar5;
    store_arg1_minus_0x80_byte_indexed_arg0_x0xc_800afc54(param_1 & 0xff,(char)uVar5);
    (&DAT_80102814)[param_1] = 0;
    goto LAB_8009a36c;
  case 0x15:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    *piVar7 = iVar11 + 2;
    (&DAT_800f3f80)[param_1] = *(undefined2 *)DOA_P((iVar11 + 2));
    break;
  case 0x16:
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) + 2;
    (&DAT_800ff790)[param_1] = 1;
    goto LAB_8009a36c;
  case 0x17:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    *piVar7 = iVar11 + 2;
    sVar3 = *(short *)DOA_P((iVar11 + 2));
    (&DAT_80102430)[param_1] = 1;
    iVar11 = ((int)sVar3 << 0xc) / 100;
    (&DAT_80103a20)[param_1] = iVar11;
    (&DAT_80103a18)[param_1] = iVar11;
    goto LAB_8009b6b8;
  case 0x18:
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) + 2;
    (&DAT_80103a20)[param_1] = 0;
    (&DAT_80102430)[param_1] = 0;
    goto LAB_8009a36c;
  case 0x19:
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) + 2;
    (&DAT_800f005c)[param_1] = 1;
    goto LAB_8009a36c;
  case 0x1a:
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) + 2;
    (&DAT_80103302)[param_1] = 1;
    goto LAB_8009a36c;
  case 0x1b:
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) + 2;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c52 = 0;
    (&DAT_80103302)[param_1] = 0;
    goto LAB_8009a36c;
  case 0x1c:
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) + 2;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c53 = 1;
    goto LAB_8009a36c;
  case 0x1d:
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) + 2;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c53 = 0;
    goto LAB_8009a36c;
  default:
    return;
  case 0x1f:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    *piVar7 = iVar11 + 2;
    g_p1_00_is_human[param_1].st.g_fighter_hitsphere_active = (byte)*(undefined2 *)DOA_P((iVar11 + 2));
    break;
  case 0x20:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    *piVar7 = iVar11 + 2;
    load_byte_pair_table_by_id_800a3230(param_1,(uint)*(ushort *)DOA_P((iVar11 + 2)));
    goto LAB_8009b6f8;
  case 0x21:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    *piVar7 = *piVar7 + 2;
    (&DAT_8010337a)[param_1] = 1;
    clear_15_byte_pairs_then_fill_from_ff_terminated_list_800a3164(param_1,(uint)*(ushort *)DOA_P(*piVar7)) ;
    goto LAB_8009b6f8;
  case 0x22:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    *piVar7 = iVar11 + 2;
    (&DAT_800f3e98)[param_1] = (int)*(short *)DOA_P((iVar11 + 2));
    break;
  case 0x23:
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) + 2;
    bVar2 = g_p1_00_is_human[param_1].st.g_fighter_knockback_type;
    if (((bVar2 == 3) || (bVar2 == 7)) && (g_p1_00_is_human[param_1].st.g_fighter_action_state != 0xf)) {
      sfx_QueueRequest(uVar8,*(undefined2 *)DOA_P((&DAT_801022a8 + (param_1 ^ 1))));
      *(short *)DOA_P(((uint)(byte)(&g_fighter_hit_history_index)[param_1] * 2 + (uint)g_fighter_slot_index * 0xbc + ptr_hit_history_buf + param_1 * 0x5c + 0x3c)) = (short)(&DAT_801022a8)[param_1 ^ 1];
    }
    else {
      sfx_QueueRequest(uVar8,*(undefined2 *)DOA_P((&DAT_800f3e98 + (param_1 ^ 1))));
      *(short *)DOA_P(((uint)(byte)(&g_fighter_hit_history_index)[param_1] * 2 + (uint)g_fighter_slot_index * 0xbc + ptr_hit_history_buf + param_1 * 0x5c + 0x3c)) = (short)(&DAT_800f3e98)[param_1 ^ 1];
    }
    goto LAB_8009bac0;
  case 0x24:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    *piVar7 = iVar11 + 2;
    g_p1_00_is_human[param_1].st.g_fighter_airborne_flag = (byte)*(undefined2 *)DOA_P((iVar11 + 2));
    break;
  case 0x25:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    *piVar7 = iVar11 + 2;
    *(undefined2 *)DOA_P((&DAT_801034b8 + param_1 * 2)) = *(undefined2 *)DOA_P((iVar11 + 2));
    break;
  case 0x26:
    iVar11 = *(int *)DOA_P((&DAT_80103480 + param_1 * 4));
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = iVar11 + 4;
    (&DAT_800ff702)[param_1] = (char)*(undefined2 *)DOA_P((iVar11 + 2));
    goto LAB_8009a36c;
  case 0x27:
    iVar11 = *(int *)DOA_P((&DAT_80103480 + param_1 * 4));
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = iVar11 + 2;
    if (tbl_motion_joint_flags[param_1] == 1) {
      iVar11 = g_p1_00_is_human[param_1].st.g_fighter_rot_b + (*(short *)DOA_P((iVar11 + 2)) * 0x1000) / 0x168;
    }
    else {
      iVar11 = g_p1_00_is_human[param_1].st.g_fighter_rot_b - (*(short *)DOA_P((iVar11 + 2)) * 0x1000) / 0x168;
    }
    g_p1_00_is_human[param_1].st.g_fighter_rot_b = iVar11;
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    break;
  case 0x28:
    iVar11 = *(int *)DOA_P((&DAT_80103480 + param_1 * 4));
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = iVar11 + 2;
    if (tbl_motion_joint_flags[param_1] == 1) {
      iVar11 = g_p1_00_is_human[param_1].st.g_fighter_rot_y + (*(short *)DOA_P((iVar11 + 2)) * 0x1000) / 0x168;
    }
    else {
      iVar11 = g_p1_00_is_human[param_1].st.g_fighter_rot_y - (*(short *)DOA_P((iVar11 + 2)) * 0x1000) / 0x168;
    }
    g_p1_00_is_human[param_1].st.g_fighter_rot_y = iVar11;
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    break;
  case 0x29:
    iVar11 = *(int *)DOA_P((&DAT_80103480 + param_1 * 4));
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = iVar11 + 4;
    (&g_fighter_sway_state_tbl)[param_1] = *(undefined2 *)DOA_P((iVar11 + 2));
    goto LAB_8009a36c;
  case 0x2a:
    (&DAT_800f7190)[param_1] = 1;
    goto switchD_8009a3fc_caseD_30;
  case 0x2b:
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c5a = 0;
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) + 2;
    (&DAT_800f7190)[param_1] = 0;
    goto LAB_8009a36c;
  case 0x2c:
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) + 2;
    (&DAT_800fd6dc)[param_1] = 1;
    goto LAB_8009a36c;
  case 0x2d:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    *piVar7 = iVar11 + 2;
    (&DAT_801022a8)[param_1] = (int)*(short *)DOA_P((iVar11 + 2));
    break;
  case 0x2e:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    *piVar7 = iVar11 + 4;
    uVar4 = *(ushort *)DOA_P((iVar11 + 2));
    *piVar7 = iVar11 + 6;
    uVar8 = (undefined1)*(undefined2 *)DOA_P((iVar11 + 4));
    if ((short)uVar4 == 2) {
      (&g_fighter_reaction_hi_tbl)[param_1 * 2] = uVar8;
      (&g_fighter_reaction_lo_tbl)[param_1 * 2] = uVar8;
    }
    else if (tbl_motion_joint_flags[param_1] == -1) {
      (&g_fighter_reaction_hi_tbl)[(int)(short)(uVar4 ^ 1) + param_1 * 2] = uVar8;
    }
    else {
      (&g_fighter_reaction_hi_tbl)[(int)(short)uVar4 + param_1 * 2] = uVar8;
    }
    goto LAB_8009a36c;
  case 0x2f:
    iVar11 = *(int *)DOA_P((&DAT_80103480 + param_1 * 4));
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = iVar11 + 4;
    (&DAT_800fda20)[param_1] = (char)*(undefined2 *)DOA_P((iVar11 + 2));
    goto LAB_8009a36c;
  case 0x30:
  case 0x31:
  case 0x40:
    goto switchD_8009a3fc_caseD_30;
  case 0x32:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    *piVar7 = iVar11 + 2;
    g_p1_00_is_human[param_1].st.g_fighter_rot_a = g_p1_00_is_human[param_1].st.g_fighter_rot_a + (*(short *)DOA_P((iVar11 + 2)) * 0x1000) / 0x168;
    *piVar7 = *piVar7 + 2;
    goto LAB_8009a36c;
  case 0x33:
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) + 2;
    psVar12 = tbl_motion_joint_flags + param_1;
    if (*psVar12 == -1) {
      *psVar12 = 1;
    }
    else {
      *psVar12 = -1;
    }
    goto LAB_8009a36c;
  case 0x34:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    *piVar7 = iVar11 + 2;
    fighter_fill_reaction_flags_800a32d8(param_1,(uint)*(ushort *)DOA_P((iVar11 + 2)));
    goto LAB_8009b6f8;
  case 0x35:
    iVar11 = *(int *)DOA_P((&DAT_80103480 + param_1 * 4));
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = iVar11 + 4;
    g_camera_shake_index = (undefined1)*(undefined2 *)DOA_P((iVar11 + 2));
    goto LAB_8009a36c;
  case 0x36:
    iVar11 = *(int *)DOA_P((&DAT_80103480 + param_1 * 4));
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = iVar11 + 4;
    uVar5 = *(undefined2 *)DOA_P((iVar11 + 2));
    (&DAT_800f4e06)[param_1] = 1;
LAB_8009b404:
    (&DAT_800fc65c)[param_1] = uVar5;
    goto LAB_8009a36c;
  case 0x37:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    *piVar7 = iVar11 + 2;
    clear_15_byte_pairs_then_fill_from_ff_terminated_list_800a3164 (param_1,(uint)*(ushort *)DOA_P((iVar11 + 2)));
    *piVar7 = *piVar7 + 2;
    (&DAT_8010337a)[param_1] = 1;
    (&DAT_800fd510)[param_1] = 1;
    goto LAB_8009a36c;
  case 0x38:
    iVar11 = *(int *)DOA_P((&DAT_80103480 + param_1 * 4));
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = iVar11 + 4;
    (&DAT_80102808)[param_1] = (int)*(short *)DOA_P((iVar11 + 2));
    goto LAB_8009a36c;
  case 0x39:
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) + 2;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 2;
    (&DAT_800fff70)[param_1] = 1;
    bVar2 = g_p1_00_is_human[param_1].st.g_fighter_action_state;
    if ((bVar2 == 6) || (bVar2 == 4)) {
      iVar9 = 0;
      iVar11 = 0;
      do {
        *(undefined4 *)DOA_P(((int)&DAT_800f6620 + iVar11)) = 0;
        *(undefined4 *)DOA_P(((int)&DAT_800f6624 + iVar11)) = 0;
        *(undefined4 *)DOA_P(((int)&DAT_800f6628 + iVar11)) = 0;
        *(undefined4 *)DOA_P(((int)&DAT_800f662c + iVar11)) = 0;
        iVar9 = iVar9 + 1;
        iVar11 = iVar11 + 0x14;
      } while (iVar9 < 2);
      if (param_1 == 0) {
        g_fighter_motion_flag_tbl = 1;
        g_fighter_motion_cmd_flag = 1;
      }
      else {
        g_fighter_motion_flag_tbl = 2;
        g_fighter_motion_cmd_flag = 1;
      }
    }
    goto LAB_8009a36c;
  case 0x3a:
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) + 2;
    (&DAT_800fff70)[param_1] = 0;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
    goto LAB_8009a36c;
  case 0x3b:
    iVar11 = *(int *)DOA_P((&DAT_80103480 + param_1 * 4));
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = iVar11 + 4;
    (&DAT_800f0558)[param_1] = (int)*(short *)DOA_P((iVar11 + 2));
    goto LAB_8009a36c;
  case 0x3c:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    *piVar7 = iVar11 + 2;
    (&DAT_800f7df8)[param_1] = (*(short *)DOA_P((iVar11 + 2)) * 1000) / 10;
    goto LAB_8009b6b8;
  case 0x3d:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    *piVar7 = iVar11 + 2;
    (&DAT_800f7df8)[param_1] = -((*(short *)DOA_P((iVar11 + 2)) * 1000) / 10);
LAB_8009b6b8:
    iVar11 = *piVar7;
LAB_8009b6c4:
    *piVar7 = iVar11 + 2;
    goto LAB_8009a36c;
  case 0x3e:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    *piVar7 = iVar11 + 2;
    fighter_LoadReactionTableC(param_1,(uint)*(ushort *)DOA_P((iVar11 + 2)));
LAB_8009b6f8:
    *piVar7 = *piVar7 + 2;
    goto LAB_8009a36c;
  case 0x3f:
    iVar11 = *(int *)DOA_P((&DAT_80103480 + param_1 * 4));
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = iVar11 + 4;
    uVar5 = (undefined2) *(undefined4 *)DOA_P( (*(short *)DOA_P((iVar11 + 2)) * 4 + (uint)g_p1_00_is_human[param_1].hdr.g_player_char_id * 0xc + -0x7ff18098));
    sfx_QueueRequest(uVar8,uVar5);
    *(undefined2 *)DOA_P( ((uint)(byte)(&g_fighter_hit_history_index)[param_1] * 2 + (uint)g_fighter_slot_index * 0xbc + ptr_hit_history_buf + param_1 * 0x5c + 0x3c)) = uVar5;
    goto LAB_8009bac0;
  case 0x41:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    *piVar7 = iVar11 + 4;
    sVar3 = *(short *)DOA_P((iVar11 + 2));
    *piVar7 = iVar11 + 6;
    iVar9 = sVar3 * 0x10;
    iVar11 = *(short *)DOA_P((iVar11 + 4)) * 2;
    if ((&g_fighter_counter_state)[param_1 ^ 1] == '\x02') {
      cVar14 = (&DAT_800e5679)[iVar11];
    }
    else {
      cVar14 = (&DAT_800e5678)[iVar11];
    }
    if (cVar14 == '\x04') {
      stub_800df530();
    }
    else {
      PushMatrix();
      gte_set_identity_rot_zero_trans_8003a200();
      gte_rot_matrix_by_table_angle_c_8003a588(g_p1_00_is_human[param_1].st.g_fighter_rot_a + 0x400) ;
      gte_read_rot_matrix_8001effc(auStack_58);
      if (g_p1_00_is_human[param_1].st.g_fighter_turn_state == 1) {
        bVar2 = (&DAT_800e5680)[(byte)(&tbl_fighter_effect_ids)[iVar9]];
      }
      else {
        bVar2 = (&tbl_fighter_effect_ids)[iVar9];
      }
      puVar6 = (undefined4 *)DOA_P((&g_fighter_world_pos_x + param_1 * 0x168 + (uint)bVar2 * 0xc));
      local_44 = *puVar6;
      local_40 = -puVar6[1];
      local_3c = puVar6[2];
      gte_LoadRotMatrixTrans(auStack_58);
      gte_mvmva_rt_vec_negate_y_store_8003a350 (*(undefined4 *)DOA_P((&tbl_fighter_effect_param_a + iVar9)), *(undefined4 *)DOA_P((&tbl_fighter_effect_param_b + iVar9)), *(undefined4 *)DOA_P((&tbl_fighter_effect_param_c + iVar9)),&local_38,&local_34,local_30);
      local_28 = local_38;
      local_24 = local_34;
      local_20 = local_30[0];
      init_slots_from_byte_list_until_0xff_800ddad8(&local_28,cVar14,uVar8);
      PopMatrix();
    }
    goto LAB_8009a36c;
  case 0x42:
    iVar11 = *(int *)DOA_P((&DAT_80103480 + param_1 * 4));
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = iVar11 + 4;
    store_byte_arg1_at_index_arg0_stride_0xc_800afc30(param_1 & 0xff,*(undefined1 *)DOA_P((iVar11 + 2)));
    goto LAB_8009a36c;
  case 0x43:
    if (g_p1_00_is_human[param_1].hdr.g_player_char_id != 4) goto switchD_8009a3fc_caseD_30;
    iVar11 = *(int *)DOA_P((&DAT_80103480 + param_1 * 4));
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = iVar11 + 4;
    uVar5 = *(undefined2 *)DOA_P((iVar11 + 2));
LAB_8009ba68:
    sfx_QueueRequest(uVar8,uVar5);
    *(undefined2 *)DOA_P( ((uint)(byte)(&g_fighter_hit_history_index)[param_1] * 2 + (uint)g_fighter_slot_index * 0xbc + ptr_hit_history_buf + param_1 * 0x5c + 0x3c)) = uVar5;
LAB_8009bac0:
    cVar14 = (&g_fighter_hit_history_index)[param_1];
    (&g_fighter_hit_history_index)[param_1] = cVar14 + 1U;
    if (3 < (byte)(cVar14 + 1U)) {
      (&g_fighter_hit_history_index)[param_1] = 3;
    }
    goto LAB_8009a36c;
  case 0x44:
    if (g_p1_00_is_human[param_1].hdr.g_player_char_id == 0xb) {
      iVar11 = *(int *)DOA_P((&DAT_80103480 + param_1 * 4));
      *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = iVar11 + 4;
      uVar5 = *(undefined2 *)DOA_P((iVar11 + 2));
      goto LAB_8009ba68;
    }
    goto switchD_8009a3fc_caseD_30;
  case 0x45:
    piVar7 = (int *)DOA_P((&DAT_80103480 + param_1 * 4));
    iVar11 = *piVar7;
    *piVar7 = iVar11 + 4;
    *(int *)DOA_P((&DAT_801001e0 + param_1 * 4)) = (int)*(short *)DOA_P((iVar11 + 2));
    puVar10 = (undefined2 *)DOA_P(*piVar7);
    *piVar7 = (int)(puVar10 + 1);
    uVar5 = *puVar10;
    (&DAT_8010388a)[param_1] = 1;
    (&DAT_800f0448)[param_1] = uVar5;
    goto LAB_8009a36c;
  case 0x46:
    iVar11 = *(int *)DOA_P((&DAT_80103480 + param_1 * 4));
    *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = iVar11 + 4;
    (&DAT_800fd660)[param_1] = *(undefined2 *)DOA_P((iVar11 + 2));
    goto LAB_8009a36c;
  case 0x47:
    goto switchD_8009a3fc_caseD_47;
  }
  *piVar7 = *piVar7 + 2;
  goto LAB_8009a36c;
switchD_8009a3fc_caseD_47:
  iVar11 = *(int *)DOA_P((&DAT_80103480 + param_1 * 4));
  *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = iVar11 + 4;
  (&DAT_8010388a)[param_1] = (char)*(undefined2 *)DOA_P((iVar11 + 2));
  goto LAB_8009a36c;
switchD_8009a3fc_caseD_30:
  *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) = *(int *)DOA_P((&DAT_80103480 + param_1 * 4)) + 4;
  goto LAB_8009a36c;
}
#undef DAT_800f0448
#pragma pop_macro("DAT_800f0448")
#undef DAT_800f3ebc
#pragma pop_macro("DAT_800f3ebc")
#undef DAT_800f3f80
#pragma pop_macro("DAT_800f3f80")
#undef DAT_800f4e70
#pragma pop_macro("DAT_800f4e70")
#undef DAT_800f6598
#pragma pop_macro("DAT_800f6598")
#undef DAT_800fc65c
#pragma pop_macro("DAT_800fc65c")
#undef DAT_800fd660
#pragma pop_macro("DAT_800fd660")
#undef DAT_8010332c
#pragma pop_macro("DAT_8010332c")
#undef DAT_80103470
#pragma pop_macro("DAT_80103470")
#undef auStack_58
#pragma pop_macro("auStack_58")
#undef local_44
#pragma pop_macro("local_44")
#undef local_40
#pragma pop_macro("local_40")
#undef local_3c
#pragma pop_macro("local_3c")
#undef local_38
#pragma pop_macro("local_38")
#undef local_34
#pragma pop_macro("local_34")
#undef local_30
#pragma pop_macro("local_30")
#undef local_28
#pragma pop_macro("local_28")
#undef local_24
#pragma pop_macro("local_24")
#undef local_20
#pragma pop_macro("local_20")

/* fighter_SelectMotionPointer @0x8009bc04 (OV00, 368 bytes)
 * selects motion data pointer for an action index from the character motion tables */
void (fighter_SelectMotionPointer)(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    uint8_t bVar1;
    int32_t iVar2;
    int32_t * piVar3;
    int32_t iVar4;
  (&DAT_800f4df0)[param_1] = (short)param_2;
  if ((ushort)g_p1_00_is_human[param_1].st.g_fighter_motion_id < 0x2000) {
    bVar1 = (byte)param_1;
    if (g_p1_00_is_human[param_1].st.g_fighter_side_flag == 1) {
      bVar1 = bVar1 ^ 1;
    }
    iVar2 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(bVar1,0x16);
  }
  else {
    iVar2 = _g_motion_hdr_base_b;
  }
  piVar3 = (int *)DOA_P(((param_2 & 0x1ff) * 4 + iVar2));
  iVar2 = *piVar3;
  if (-1 < iVar2) {
    if (g_p1_00_is_human[param_1].st.g_fighter_side_flag == 0) {
      if (param_1 == 0) {
        iVar4 = piVar3[1];
        spu_write_aligned_wait_80070bac(iVar2,6000,param_3);
        g_motion_ptr_delta = iVar4 - iVar2;
      }
      iVar2 = -0x7fe0d9f8;
    }
    else {
      if (param_1 == 0) {
        iVar4 = piVar3[-1];
        spu_write_aligned_wait_80070bac(iVar4,6000,param_3);
        g_motion_ptr_delta = iVar2 - iVar4;
      }
      iVar2 = g_motion_ptr_delta + -0x7fe0d9f8;
    }
  }
  if ((&DAT_800fea78)[param_1] == '\0') {
    fighter_InitMotionPointers(param_1,iVar2);
  }
  else {
    fighter_InitMotionPointersAlt(param_1,iVar2);
  }
}

/* fighter_InitMotionPointers @0x8009bd74 (OV00, 1372 bytes)
 * fills per-fighter motion pointer table from loaded motion archive */
#pragma push_macro("DAT_800f4e70")
#undef DAT_800f4e70
#define DAT_800f4e70 DOA_G(uint16_t, 0x800f4e70u)
#pragma push_macro("DAT_800fddb0")
#undef DAT_800fddb0
#define DAT_800fddb0 DOA_G(int16_t, 0x800fddb0u)
#pragma push_macro("DAT_800fff40")
#undef DAT_800fff40
#define DAT_800fff40 DOA_G(int16_t, 0x800fff40u)
#pragma push_macro("DAT_80103470")
#undef DAT_80103470
#define DAT_80103470 DOA_G(uint16_t, 0x80103470u)
#pragma push_macro("DAT_8010347c")
#undef DAT_8010347c
#define DAT_8010347c DOA_G(uint16_t, 0x8010347cu)
void (fighter_InitMotionPointers)(int32_t param_1, int32_t * param_2)
{
    const uint32_t _esp = g_doa_sp + 40;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t cVar1;
    int16_t sVar2;
    uint16_t uVar3;
    int16_t uVar4;
    int32_t iVar5;
    int32_t iVar6;
    int32_t * piVar7;
    int32_t uVar8;
    int32_t * piVar9;
    int32_t uVar10;
    int32_t iVar11;
    int32_t * piVar12;
    int32_t iVar13;
    int16_t * psVar14;
  g_p1_00_is_human[param_1].st.g_fighter_flag_3c5a = 0;
  if ((&DAT_80103730)[param_1] == '\0') {
    g_p1_00_is_human[param_1].st.g_fighter_facing_dir = 0;
  }
  else {
    g_p1_00_is_human[param_1].st.g_fighter_facing_dir = 1;
    (&DAT_80103730)[param_1] = 0;
  }
  cVar1 = (&DAT_80103328)[param_1];
  (&DAT_800f4e70)[param_1] = 0xffff;
  *(undefined1 *)DOA_P((param_1 + -0x7ff71d0c)) = 0;
  (&DAT_8010347c)[param_1] = 0;
  *(undefined4 *)DOA_P((&DAT_800fce40 + param_1 * 4)) = 0;
  uVar4 = 1;
  if (cVar1 == '\0') {
    uVar4 = (&DAT_800fddb0)[param_1];
  }
  (&DAT_80103470)[param_1] = uVar4;
  iVar11 = 0;
  piVar12 = (int *)DOA_P((&DAT_800f5ed0 + param_1 * 0x3c));
  uVar3 = (&DAT_800fddb0)[param_1];
  *(undefined2 *)DOA_P((&DAT_800ff70c + param_1 * 2)) = 0x7777;
  piVar9 = param_2;
  do {
    iVar5 = *piVar9;
    piVar9 = piVar9 + 1;
    iVar11 = iVar11 + 1;
    *piVar12 = iVar5 + ((int)((uVar3 - 1) * 0x10000) >> 0xe);
    piVar12 = piVar12 + 1;
  } while (iVar11 < 3);
  piVar9 = (int *)DOA_P((&DAT_800f6300 + param_1 * 0x10));
  piVar12 = (int *)DOA_P((&DAT_800ef980 + param_1 * 0x3c));
  iVar11 = (int)((uVar3 - 1) * 0x10000) >> 0x10;
  iVar13 = param_2[7];
  iVar5 = 0;
  if (tbl_motion_joint_flags[param_1] == 1) {
    piVar7 = tbl_motion_pointers_a;
    do {
      iVar6 = *piVar7;
      piVar7 = piVar7 + 1;
      iVar5 = iVar5 + 1;
      *piVar9 = param_2[iVar6] + (iVar11 * 0x50000 >> 0x10);
      piVar9 = piVar9 + 1;
    } while (iVar5 < 4);
    iVar11 = 0;
    piVar9 = &tbl_motion_pointers_c;
    do {
      iVar5 = *piVar9;
      piVar9 = piVar9 + 1;
      iVar11 = iVar11 + 1;
      *piVar12 = iVar13 + *(short *)DOA_P((iVar5 * 2 + iVar13)) * 2;
      piVar12 = piVar12 + 1;
    } while (iVar11 < 0xf);
  }
  else {
    piVar7 = &tbl_motion_pointers_b;
    do {
      iVar6 = *piVar7;
      piVar7 = piVar7 + 1;
      iVar5 = iVar5 + 1;
      *piVar9 = param_2[iVar6] + (iVar11 * 0x50000 >> 0x10);
      piVar9 = piVar9 + 1;
    } while (iVar5 < 4);
    iVar11 = 0;
    piVar9 = &tbl_motion_pointers_d;
    do {
      iVar5 = *piVar9;
      piVar9 = piVar9 + 1;
      iVar11 = iVar11 + 1;
      *piVar12 = iVar13 + *(short *)DOA_P((iVar5 * 2 + iVar13)) * 2;
      piVar12 = piVar12 + 1;
    } while (iVar11 < 0xf);
  }
  if (((byte)(&DAT_80103328)[param_1] < 2) || ((short)(&DAT_800fff40)[param_1] < 3)) {
    if ((short)(&DAT_800fddb0)[param_1] < 2) {
      iVar11 = param_1 * 0xc;
      *(undefined4 *)DOA_P((&DAT_80103310 + iVar11)) = 0;
      *(undefined4 *)DOA_P((&DAT_80103308 + iVar11)) = 0;
      *(undefined4 *)DOA_P((&DAT_801036e8 + iVar11)) = 0;
      *(undefined4 *)DOA_P((&DAT_801036e0 + iVar11)) = 0;
    }
    else {
      psVar14 = &DAT_800fff40 + param_1;
      sVar2 = *psVar14;
      *psVar14 = (&DAT_800fddb0)[param_1];
      loop3_indirect_dispatch_interp_poly_8009cadc(param_1);
      iVar11 = param_1 * 0xc;
      uVar8 = *(undefined4 *)DOA_P((&DAT_801036e0 + iVar11));
      uVar10 = *(undefined4 *)DOA_P((&DAT_801036e8 + iVar11));
      *(undefined4 *)DOA_P((&DAT_801036e8 + iVar11)) = 0;
      *(undefined4 *)DOA_P((&DAT_801036e0 + iVar11)) = 0;
      *(undefined4 *)DOA_P((&DAT_80103308 + iVar11)) = uVar8;
      *(undefined4 *)DOA_P((&DAT_80103310 + iVar11)) = uVar10;
      *psVar14 = sVar2;
    }
  }
  else {
    loop3_indirect_dispatch_interp_poly_8009cadc(param_1);
  }
  seek_stream_groups_dispatch_by_low3_bits_8009ccec(param_1);
  iVar5 = param_1 * 0x1a4;
  iVar13 = param_1 * 0xc;
  sVar2 = tbl_motion_joint_flags[param_1];
  iVar11 = (((*(int *)DOA_P((&DAT_800f01b8 + iVar5)) * *(int *)DOA_P((&DAT_800f01b0 + iVar5)) + *(int *)DOA_P((&DAT_800f01bc + iVar5))) * *(int *)DOA_P((&DAT_800f01b0 + iVar5)) >> 10) + (*(int *)DOA_P((&DAT_800f01c0 + iVar5)) >> 2)) - *(int *)DOA_P((&DAT_801036e0 + iVar13));
  *(int *)DOA_P((&DAT_801039f0 + iVar13)) = iVar11;
  *(int *)DOA_P((&DAT_801039f0 + iVar13)) = iVar11 * sVar2;
  *(int *)DOA_P((&DAT_801039f4 + iVar13)) = ((*(int *)DOA_P((&DAT_800f01d4 + iVar5)) * *(int *)DOA_P((&DAT_800f01cc + iVar5)) + *(int *)DOA_P((&DAT_800f01d8 + iVar5))) * *(int *)DOA_P((&DAT_800f01cc + iVar5)) >> 10) + (*(int *)DOA_P((&DAT_800f01dc + iVar5)) >> 2);
  *(int *)DOA_P((&DAT_801039f8 + iVar13)) = (((*(int *)DOA_P((&DAT_800f01f0 + iVar5)) * *(int *)DOA_P((&DAT_800f01e8 + iVar5)) + *(int *)DOA_P((&DAT_800f01f4 + iVar5))) * *(int *)DOA_P((&DAT_800f01e8 + iVar5)) >> 10) + (*(int *)DOA_P((&DAT_800f01f8 + iVar5)) >> 2)) - *(int *)DOA_P((&DAT_801036e8 + iVar13));
  psVar14 = &DAT_800fddb0 + param_1;
  (&DAT_80103290)[param_1] = (int)*psVar14;
  (&DAT_800fd4e0)[param_1] = (int)*psVar14 << 0xc;
  *psVar14 = 1;
}
#undef DAT_800f4e70
#pragma pop_macro("DAT_800f4e70")
#undef DAT_800fddb0
#pragma pop_macro("DAT_800fddb0")
#undef DAT_800fff40
#pragma pop_macro("DAT_800fff40")
#undef DAT_80103470
#pragma pop_macro("DAT_80103470")
#undef DAT_8010347c
#pragma pop_macro("DAT_8010347c")

/* fighter_InitMotionPointersAlt @0x8009c2d0 (OV00, 2060 bytes)
 * alternate motion pointer table init for a second motion archive layout */
#pragma push_macro("DAT_800f4e70")
#undef DAT_800f4e70
#define DAT_800f4e70 DOA_G(uint16_t, 0x800f4e70u)
#pragma push_macro("DAT_800fddb0")
#undef DAT_800fddb0
#define DAT_800fddb0 DOA_G(int16_t, 0x800fddb0u)
#pragma push_macro("DAT_800fff40")
#undef DAT_800fff40
#define DAT_800fff40 DOA_G(int16_t, 0x800fff40u)
#pragma push_macro("DAT_80103470")
#undef DAT_80103470
#define DAT_80103470 DOA_G(uint16_t, 0x80103470u)
#pragma push_macro("DAT_8010347c")
#undef DAT_8010347c
#define DAT_8010347c DOA_G(uint16_t, 0x8010347cu)
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(int32_t *)DOA_P(_esp + (-56)))
#pragma push_macro("local_34")
#undef local_34
#define local_34 (*(int32_t *)DOA_P(_esp + (-52)))
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(int32_t *)DOA_P(_esp + (-48)))
#pragma push_macro("local_2c")
#undef local_2c
#define local_2c (*(int32_t *)DOA_P(_esp + (-44)))
void (fighter_InitMotionPointersAlt)(int32_t param_1, int32_t * param_2)
{
    const uint32_t _esp = g_doa_sp + 72;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t cVar1;
    int16_t sVar2;
    int16_t uVar3;
    int32_t iVar4;
    uint32_t * puVar5;
    uint32_t uVar6;
    int32_t * piVar7;
    int32_t uVar8;
    int16_t * puVar9;
    uint32_t uVar10;
    int32_t uVar11;
    uint32_t * puVar12;
    int32_t * puVar13;
    int32_t * piVar14;
    int32_t iVar15;
    uint8_t * puVar16;
    int32_t * piVar17;
    int32_t * piVar18;
    int32_t iVar19;
    int32_t iVar20;
    int16_t * psVar21;
  g_p1_00_is_human[param_1].st.g_fighter_flag_3c5a = 0;
  if ((&DAT_80103730)[param_1] == '\0') {
    g_p1_00_is_human[param_1].st.g_fighter_facing_dir = 0;
  }
  else {
    g_p1_00_is_human[param_1].st.g_fighter_facing_dir = 1;
    (&DAT_80103730)[param_1] = 0;
  }
  cVar1 = (&DAT_80103328)[param_1];
  (&DAT_800f4e70)[param_1] = 0xffff;
  *(undefined1 *)DOA_P((param_1 + -0x7ff71d0c)) = 0;
  (&DAT_8010347c)[param_1] = 0;
  *(undefined4 *)DOA_P((&DAT_800fce40 + param_1 * 4)) = 0;
  uVar3 = 1;
  if (cVar1 == '\0') {
    uVar3 = (&DAT_800fddb0)[param_1];
  }
  (&DAT_80103470)[param_1] = uVar3;
  piVar14 = (int *)DOA_P((&DAT_800f6300 + param_1 * 0x10));
  puVar9 = (undefined2 *)DOA_P(param_2[8]);
  iVar15 = param_1 * 0x3c;
  *(uint32_t *)DOA_P((&DAT_800fd4f0 + param_1 * 4)) = DOA_U(puVar9);
  piVar18 = (int *)DOA_P((&DAT_800ef980 + iVar15));
  uVar10 = (ushort)(&DAT_800fddb0)[param_1] - 1;
  *(undefined2 *)DOA_P((&DAT_800ff70c + param_1 * 2)) = *puVar9;
  iVar19 = param_2[7];
  iVar20 = 0;
  if ((uVar10 & 1) == 0) {
    piVar17 = (int *)DOA_P((&DAT_800f5ed0 + iVar15));
    piVar7 = param_2;
    do {
      iVar15 = *piVar7;
      piVar7 = piVar7 + 1;
      iVar20 = iVar20 + 1;
      *piVar17 = iVar15 + ((int)(uVar10 * 0x10000) >> 0x11) * 4;
      piVar17 = piVar17 + 1;
    } while (iVar20 < 3);
    iVar15 = (int)(short)((int)(uVar10 * 0x10000) >> 0x11);
    iVar20 = 0;
    if (tbl_motion_joint_flags[param_1] == -1) {
      piVar7 = &tbl_motion_pointers_b;
      do {
        iVar4 = *piVar7;
        piVar7 = piVar7 + 1;
        iVar20 = iVar20 + 1;
        *piVar14 = param_2[iVar4] + (iVar15 * 0x50000 >> 0x10);
        piVar14 = piVar14 + 1;
      } while (iVar20 < 4);
      iVar15 = 0;
      piVar14 = &tbl_motion_pointers_d;
      do {
        iVar20 = *piVar14;
        piVar14 = piVar14 + 1;
        iVar15 = iVar15 + 1;
        *piVar18 = iVar19 + *(short *)DOA_P((iVar20 * 2 + iVar19)) * 2;
        piVar18 = piVar18 + 1;
      } while (iVar15 < 0xf);
    }
    else {
      piVar7 = tbl_motion_pointers_a;
      do {
        iVar4 = *piVar7;
        piVar7 = piVar7 + 1;
        iVar20 = iVar20 + 1;
        *piVar14 = param_2[iVar4] + (iVar15 * 0x50000 >> 0x10);
        piVar14 = piVar14 + 1;
      } while (iVar20 < 4);
      iVar15 = 0;
      piVar14 = &tbl_motion_pointers_c;
      do {
        iVar20 = *piVar14;
        piVar14 = piVar14 + 1;
        iVar15 = iVar15 + 1;
        *piVar18 = iVar19 + *(short *)DOA_P((iVar20 * 2 + iVar19)) * 2;
        piVar18 = piVar18 + 1;
      } while (iVar15 < 0xf);
    }
    (&DAT_80102218)[param_1] = 0;
  }
  else {
    piVar17 = (int *)DOA_P((&DAT_800f5ed0 + iVar15));
    puVar16 = &DAT_800fd330;
    piVar7 = param_2;
    do {
      puVar12 = (uint *)DOA_P((puVar16 + param_1 * 0xb4));
      iVar15 = *piVar7;
      piVar7 = piVar7 + 1;
      puVar16 = puVar16 + 0xc;
      iVar20 = iVar20 + 1;
      puVar5 = (uint *)DOA_P((iVar15 + ((int)(uVar10 * 0x10000) >> 0x11) * 4));
      *piVar17 = (int)(puVar5 + 1);
      uVar6 = *puVar5;
      piVar17 = piVar17 + 1;
      *puVar12 = (int)uVar6 >> 0x14 & 0xffe;
      puVar12[1] = -((int)uVar6 >> 9 & 0xffcU);
      puVar12[2] = (uVar6 & 0x7ff) << 1;
    } while (iVar20 < 3);
    iVar15 = 0;
    if (tbl_motion_joint_flags[param_1] == -1) {
      piVar7 = &tbl_motion_pointers_b;
      do {
        iVar20 = *piVar7;
        piVar7 = piVar7 + 1;
        iVar15 = iVar15 + 1;
        *piVar14 = param_2[iVar20];
        piVar14 = piVar14 + 1;
      } while (iVar15 < 4);
      iVar15 = 0;
      piVar14 = &tbl_motion_pointers_d;
      do {
        iVar20 = *piVar14;
        piVar14 = piVar14 + 1;
        iVar15 = iVar15 + 1;
        *piVar18 = iVar19 + *(short *)DOA_P((iVar20 * 2 + iVar19)) * 2;
        piVar18 = piVar18 + 1;
      } while (iVar15 < 0xf);
    }
    else {
      piVar7 = tbl_motion_pointers_a;
      do {
        iVar20 = *piVar7;
        piVar7 = piVar7 + 1;
        iVar15 = iVar15 + 1;
        *piVar14 = param_2[iVar20];
        piVar14 = piVar14 + 1;
      } while (iVar15 < 4);
      iVar15 = 0;
      piVar14 = &tbl_motion_pointers_c;
      do {
        iVar20 = *piVar14;
        piVar14 = piVar14 + 1;
        iVar15 = iVar15 + 1;
        *piVar18 = iVar19 + *(short *)DOA_P((iVar20 * 2 + iVar19)) * 2;
        piVar18 = piVar18 + 1;
      } while (iVar15 < 0xf);
    }
    iVar15 = 0;
    iVar19 = param_1 * 0x310;
    piVar14 = (int *)DOA_P((&DAT_800f6300 + param_1 * 0x10));
    do {
      *piVar14 = *piVar14 + ((short)((int)(uVar10 * 0x10000) >> 0x11) * 0x50000 >> 0x10);
      unpack_two_5byte_packed_vectors_from_stream_80011f38(param_1,iVar15,&local_38);
      iVar20 = iVar15 * 4;
      iVar15 = iVar15 + 1;
      puVar13 = (undefined4 *)DOA_P( (&DAT_800fd330 + param_1 * 0xb4 + *(int *)DOA_P(((int)&DAT_800ff8dc + iVar19)) * 0xc));
      *puVar13 = local_38;
      iVar19 = iVar19 + 0xc4;
      puVar13[1] = local_34;
      piVar14 = piVar14 + 1;
      puVar13[2] = local_30;
      *(undefined4 *)DOA_P((&DAT_800fdcc8 + iVar20 + param_1 * 0x10)) = local_2c;
    } while (iVar15 < 4);
    (&DAT_80102218)[param_1] = 1;
  }
  if (((byte)(&DAT_80103328)[param_1] < 2) || ((short)(&DAT_800fff40)[param_1] < 3)) {
    if ((short)(&DAT_800fddb0)[param_1] < 2) {
      iVar15 = param_1 * 0xc;
      *(undefined4 *)DOA_P((&DAT_80103310 + iVar15)) = 0;
      *(undefined4 *)DOA_P((&DAT_80103308 + iVar15)) = 0;
      *(undefined4 *)DOA_P((&DAT_801036e8 + iVar15)) = 0;
      *(undefined4 *)DOA_P((&DAT_801036e0 + iVar15)) = 0;
    }
    else {
      psVar21 = &DAT_800fff40 + param_1;
      sVar2 = *psVar21;
      *psVar21 = (&DAT_800fddb0)[param_1];
      loop3_indirect_dispatch_interp_poly_8009cadc(param_1);
      iVar15 = param_1 * 0xc;
      uVar8 = *(undefined4 *)DOA_P((&DAT_801036e0 + iVar15));
      uVar11 = *(undefined4 *)DOA_P((&DAT_801036e8 + iVar15));
      *(undefined4 *)DOA_P((&DAT_801036e8 + iVar15)) = 0;
      *(undefined4 *)DOA_P((&DAT_801036e0 + iVar15)) = 0;
      *(undefined4 *)DOA_P((&DAT_80103308 + iVar15)) = uVar8;
      *(undefined4 *)DOA_P((&DAT_80103310 + iVar15)) = uVar11;
      *psVar21 = sVar2;
    }
  }
  else {
    loop3_indirect_dispatch_interp_poly_8009cadc(param_1);
  }
  seek_stream_groups_dispatch_by_low3_bits_8009ccec(param_1);
  iVar19 = param_1 * 0x1a4;
  iVar20 = param_1 * 0xc;
  sVar2 = tbl_motion_joint_flags[param_1];
  iVar15 = (((*(int *)DOA_P((&DAT_800f01b8 + iVar19)) * *(int *)DOA_P((&DAT_800f01b0 + iVar19)) + *(int *)DOA_P((&DAT_800f01bc + iVar19))) * *(int *)DOA_P((&DAT_800f01b0 + iVar19)) >> 10) + (*(int *)DOA_P((&DAT_800f01c0 + iVar19)) >> 2)) - *(int *)DOA_P((&DAT_801036e0 + iVar20));
  *(int *)DOA_P((&DAT_801039f0 + iVar20)) = iVar15;
  *(int *)DOA_P((&DAT_801039f0 + iVar20)) = iVar15 * sVar2;
  *(int *)DOA_P((&DAT_801039f4 + iVar20)) = ((*(int *)DOA_P((&DAT_800f01d4 + iVar19)) * *(int *)DOA_P((&DAT_800f01cc + iVar19)) + *(int *)DOA_P((&DAT_800f01d8 + iVar19))) * *(int *)DOA_P((&DAT_800f01cc + iVar19)) >> 10) + (*(int *)DOA_P((&DAT_800f01dc + iVar19)) >> 2);
  *(int *)DOA_P((&DAT_801039f8 + iVar20)) = (((*(int *)DOA_P((&DAT_800f01f0 + iVar19)) * *(int *)DOA_P((&DAT_800f01e8 + iVar19)) + *(int *)DOA_P((&DAT_800f01f4 + iVar19))) * *(int *)DOA_P((&DAT_800f01e8 + iVar19)) >> 10) + (*(int *)DOA_P((&DAT_800f01f8 + iVar19)) >> 2)) - *(int *)DOA_P((&DAT_801036e8 + iVar20));
  psVar21 = &DAT_800fddb0 + param_1;
  (&DAT_80103290)[param_1] = (int)*psVar21;
  (&DAT_800fd4e0)[param_1] = (int)*psVar21 << 0xc;
  *psVar21 = 1;
}
#undef DAT_800f4e70
#pragma pop_macro("DAT_800f4e70")
#undef DAT_800fddb0
#pragma pop_macro("DAT_800fddb0")
#undef DAT_800fff40
#pragma pop_macro("DAT_800fff40")
#undef DAT_80103470
#pragma pop_macro("DAT_80103470")
#undef DAT_8010347c
#pragma pop_macro("DAT_8010347c")
#undef local_38
#pragma pop_macro("local_38")
#undef local_34
#pragma pop_macro("local_34")
#undef local_30
#pragma pop_macro("local_30")
#undef local_2c
#pragma pop_macro("local_2c")

/* fighter_UpdateTransform @0x8009d8e4 (OV00, 1848 bytes)
 * applies per-frame position and velocity then GTE push pop and calls hit sphere update */
uint32_t (fighter_UpdateTransform)(uint32_t param_1)
{
    bool bVar1;
    int16_t sVar2;
    int16_t sVar3;
    int32_t iVar4;
    int32_t iVar5;
    int32_t uVar6;
    int32_t iVar7;
    int32_t iVar8;
    int32_t * piVar9;
    int32_t * piVar10;
    uint32_t uVar11;
    int32_t iVar12;
    int32_t iVar13;
  uVar11 = (uint)g_p1_00_is_human[param_1].hdr.g_player_char_id;
  stub_800a182c();
  if (g_game_paused == '\0') {
    iVar4 = g_p1_00_is_human[param_1].st.g_fighter_rot_a;
  }
  else {
    iVar4 = (&DAT_80102288)[param_1];
  }
  (&DAT_80102260)[param_1] = iVar4 + 0x400U & 0xfff;
  iVar4 = param_1 * 0xc;
  piVar10 = (int *)DOA_P((&DAT_800f0570 + iVar4));
  if ((g_screen_mode != 0x03) && (g_interlace_field_flag != '\0')) {
    iVar5 = ((&DAT_80100010)[param_1] + 0x400 & 0xfff) * 4;
    sVar2 = RCOS_AT(iVar5);
    sVar3 = RSIN_AT(iVar5);
    iVar5 = *piVar10 * (int)sVar2 - *(int *)DOA_P((&DAT_800f0578 + iVar4)) * (int)sVar3;
    if (iVar5 < 1) {
      iVar5 = iVar5 + -0x800;
    }
    else {
      iVar5 = iVar5 + 0x800;
    }
    if (iVar5 < 0) {
      iVar5 = iVar5 + 0xfff;
    }
    g_p1_00_is_human[param_1].st.g_fighter_pos_x = g_p1_00_is_human[param_1].st.g_fighter_pos_x + (iVar5 >> 0xc);
    iVar5 = *(int *)DOA_P((&DAT_800f0578 + iVar4)) * (int)sVar2 + *piVar10 * (int)sVar3;
    if (iVar5 < 1) {
      iVar5 = iVar5 + -0x800;
    }
    else {
      iVar5 = iVar5 + 0x800;
    }
    if (iVar5 < 0) {
      iVar5 = iVar5 + 0xfff;
    }
    bVar1 = g_game_paused == '\0';
    g_p1_00_is_human[param_1].st.g_fighter_pos_z = g_p1_00_is_human[param_1].st.g_fighter_pos_z + (iVar5 >> 0xc);
    if (bVar1) {
      iVar5 = param_1 * 0x18;
      piVar9 = (int *)DOA_P((&DAT_801039c0 + iVar5));
      if (*(int *)DOA_P((&DAT_801039cc + iVar5)) == 1) {
        if (_g_fighter_pos_offset_x != 0) {
          *piVar9 = *piVar9 + _g_fighter_pos_offset_x;
        }
        if (_g_fighter_pos_offset_z != 0) {
          *(int *)DOA_P((&DAT_801039c8 + iVar5)) = *(int *)DOA_P((&DAT_801039c8 + iVar5)) + _g_fighter_pos_offset_z;
        }
        *piVar9 = g_p1_00_is_human[param_1].st.g_fighter_pos_x - *piVar9;
        *(int *)DOA_P((&DAT_801039c8 + iVar5)) = g_p1_00_is_human[param_1].st.g_fighter_pos_z - *(int *)DOA_P((&DAT_801039c8 + iVar5));
        g_p1_00_is_human[param_1].st.g_fighter_pos_x = g_p1_00_is_human[param_1].st.g_fighter_pos_x - *piVar9;
        g_p1_00_is_human[param_1].st.g_fighter_pos_z = g_p1_00_is_human[param_1].st.g_fighter_pos_z - *(int *)DOA_P((&DAT_801039c8 + iVar5));
        *(int *)DOA_P((&DAT_801039cc + iVar5)) = *(int *)DOA_P((&DAT_801039cc + iVar5)) + 1;
      }
      if (*(int *)DOA_P((&DAT_801039cc + iVar5)) < 2) {
        *piVar9 = g_p1_00_is_human[param_1].st.g_fighter_pos_x;
        *(int *)DOA_P((&DAT_801039c8 + iVar5)) = g_p1_00_is_human[param_1].st.g_fighter_pos_z;
      }
      else {
        iVar7 = *piVar9 * *(int *)DOA_P((&DAT_801039d4 + iVar5));
        iVar8 = *(int *)DOA_P((&DAT_801039d0 + iVar5));
        iVar12 = doa_divs(iVar7, iVar8);
        iVar7 = *(int *)DOA_P((&DAT_801039c8 + iVar5)) * *(int *)DOA_P((&DAT_801039d4 + iVar5));
        iVar13 = doa_divs(iVar7, iVar8);
        iVar7 = g_p1_00_is_human[param_1].st.g_fighter_pos_z;
        g_p1_00_is_human[param_1].st.g_fighter_pos_x = g_p1_00_is_human[param_1].st.g_fighter_pos_x + iVar12;
        g_p1_00_is_human[param_1].st.g_fighter_pos_z = iVar7 + iVar13;
        *piVar9 = *piVar9 - iVar12;
        iVar7 = *(int *)DOA_P((&DAT_801039d4 + iVar5));
        *(int *)DOA_P((&DAT_801039c8 + iVar5)) = *(int *)DOA_P((&DAT_801039c8 + iVar5)) - iVar13;
        *(int *)DOA_P((&DAT_801039d4 + iVar5)) = iVar7 + 1;
        if (*(int *)DOA_P((&DAT_801039d0 + iVar5)) < iVar7 + 1) {
          *(undefined4 *)DOA_P((&DAT_801039cc + iVar5)) = 0;
        }
      }
    }
    if ((&g_fighter_motion_flag_tbl)[param_1 * 5] == 1) {
      (&g_fighter_motion_flag_tbl)[param_1 * 5] = 2;
    }
    else if ((&g_fighter_motion_flag_tbl)[param_1 * 5] == 2) {
      (&DAT_800f6620)[param_1 * 5] = (&DAT_800f6620)[param_1 * 5] - *piVar10;
      iVar5 = *(int *)DOA_P((&DAT_800f0578 + iVar4));
      (&DAT_800f662c)[param_1 * 5] = (&DAT_800f662c)[param_1 * 5] + 1;
      (&DAT_800f6628)[param_1 * 5] = (&DAT_800f6628)[param_1 * 5] - iVar5;
    }
    *piVar10 = 0;
    *(undefined4 *)DOA_P((&DAT_800f0578 + iVar4)) = 0;
    *(undefined4 *)DOA_P((&DAT_801036e4 + param_1 * 0xc)) = *(undefined4 *)DOA_P((&DAT_800f0574 + iVar4));
  }
  fighter_angles_from_pos_diffs_8009e01c(param_1);
  if (g_screen_mode != 0x03) {
    piVar10 = (int *)DOA_P((param_1 * 0x10 + 0x800f0518u));   /* Ghidra: (int *)(param_1 * 0x10) indexed at -0x1ffc3eba, a 32-bit wrap */
    iVar4 = ptr_hit_history_buf + (uint)g_fighter_slot_index * 0xbc + param_1 * 0x5c;
    *(ushort *)DOA_P((iVar4 + 0x4e)) = (ushort)((int)(&g_fighter_yaw_speed_tbl)[param_1] >> 2) & 0x7ff | (ushort)((&DAT_800f7df8)[param_1] << 0xb);
    sVar2 = (short)*piVar10;
    if ((sVar2 == -1) || (sVar2 == 2)) {
      *(uint8_t *)DOA_P((iVar4 + 0x5a)) = (uint8_t)*piVar10;
      *(byte *)DOA_P((iVar4 + 0x5b)) = *(byte *)DOA_P(param_1 * 0x10 + 0x800f051au) & 0x7f | g_p1_00_is_human[param_1].st.g_fighter_hit_effect_flag << 7;
    }
    else {
      *(undefined1 *)DOA_P((iVar4 + 0x5a)) = 0;
      *(byte *)DOA_P((iVar4 + 0x5b)) = g_p1_00_is_human[param_1].st.g_fighter_hit_effect_flag << 7;
    }
  }
  PushMatrix();
  iVar4 = g_p1_00_is_human[param_1].st.g_fighter_pos_y;
  iVar5 = g_p1_00_is_human[param_1].st.g_fighter_pos_z;
  gte_mvmva_rt_ir_negate_y_8003a1a0(g_p1_00_is_human[param_1].st.g_fighter_pos_x,iVar4,iVar5);
  if (g_p1_00_is_human[param_1].st.g_fighter_hit_effect_flag == 1) {
    (&DAT_800f0518)[param_1 * 8] = 0;
  }
  if ((&DAT_800f0518)[param_1 * 8] != 0) {
    effect_UpdateByType(&DAT_800f0518 + param_1 * 8,iVar4,iVar5,param_1 * 0x10);   /* a3 as the original leaves it */
  }
  PopMatrix();
  if (g_p1_00_is_human[param_1].st.g_fighter_active_flag == 0) {
    loop_15_gte_helper_calls_stride_0x20_800a13fc(param_1);
    uVar6 = 0;
  }
  else if ((&g_fighter_yaw_speed_tbl)[param_1] == 0) {
    uVar6 = model_ResetPartAngles(param_1 & 0xff);
  }
  else {
    PushMatrix();
    gte_set_identity_rot_zero_trans_8003a200();
    gte_mvmva_rt_ir_negate_y_8003a1a0 (g_p1_00_is_human[param_1].st.g_fighter_pos_x, g_p1_00_is_human[param_1].st.g_fighter_pos_y + *(int *)DOA_P((&DAT_800f0574 + param_1 * 0xc)),g_p1_00_is_human[param_1].st.g_fighter_pos_z) ;
    gte_rot_matrix_by_table_angle_c_8003a588((&DAT_80102260)[param_1]);
    if (g_screen_mode != 0x03) {
      loop4_call_helper_then_range_bump_8009e1f0(param_1);
    }
    if ((uVar11 - 4 < 2) || (uVar11 == 0xd)) {
      iVar4 = (int)(short)(&g_fighter_yaw_speed_tbl)[param_1];
      gte_rotate_matrix_by_three_vectors_8003a2b0(iVar4,0x1000,iVar4);
    }
    fighter_LoadHandRotTables(param_1,3);
    sum_slot_colors_by_inv_sq_dist_call_func_800de4fc(param_1);
    fighter_pose_and_draw_parts_800a14e8(param_1,&DAT_801038a8 + g_gfx_draw_buffer_idx * 5);
    call_gs_SetLight_2_with_zeroed_struct_800de80c();
    uVar6 = PopMatrix();
  }
  return uVar6;
}

/* fighter_angles_from_pos_diffs_8009e01c @0x8009e01c (OV00, 468 bytes)
 * func_0x80023b3c on pos diffs from head/opp pos globals; opponent angle meaning inferred */
void (fighter_angles_from_pos_diffs_8009e01c)(int32_t param_1)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
    uint32_t uVar4;
    int32_t iVar5;
    int32_t uVar6;
    int32_t iVar7;
    int32_t iVar8;
    int32_t iVar9;
    int32_t iVar10;
    int32_t iVar11;
    int32_t iVar12;
  iVar12 = param_1 * 0x168;
  iVar8 = param_1 * 0xb4;
  iVar9 = param_1 * 0x3c;
  iVar11 = *(int *)DOA_P((&g_fighter_head_pos_x + iVar12));
  iVar1 = *(int *)DOA_P((&DAT_801022cc + iVar8));
  iVar7 = *(int *)DOA_P((&DAT_801022d4 + iVar8));
  iVar10 = *(int *)DOA_P((&DAT_801022d0 + iVar8));
  iVar2 = *(int *)DOA_P((&g_fighter_head_pos_y + iVar12));
  iVar3 = *(int *)DOA_P((&g_fighter_head_pos_y_stride168 + iVar12));
  uVar4 = math_Atan2(iVar11 - iVar1,iVar7 - iVar2);
  *(short *)DOA_P((&DAT_800f6666 + iVar9)) = (short)uVar4;
  iVar5 = (uVar4 & 0xfff) * 4;
  uVar6 = math_Atan2((iVar10 - iVar3) * 0x1000, (int)RSIN_AT(iVar5) * (iVar11 - iVar1) + (int)RCOS_AT(iVar5) * (iVar7 - iVar2));
  *(short *)DOA_P((&DAT_800f6664 + iVar9)) = (short)uVar6;
  iVar10 = *(int *)DOA_P((&g_fighter_opp_pos_x + iVar12));
  iVar1 = *(int *)DOA_P((&DAT_801022d8 + iVar8));
  iVar7 = *(int *)DOA_P((&DAT_801022e0 + iVar8));
  iVar8 = *(int *)DOA_P((&DAT_801022dc + iVar8));
  iVar2 = *(int *)DOA_P((&g_fighter_opp_pos_z + iVar12));
  iVar3 = *(int *)DOA_P((&g_fighter_opp_pos_y + iVar12));
  uVar4 = math_Atan2(iVar10 - iVar1,iVar7 - iVar2);
  *(short *)DOA_P((&DAT_800f666a + iVar9)) = (short)uVar4;
  iVar5 = (uVar4 & 0xfff) * 4;
  uVar6 = math_Atan2((iVar8 - iVar3) * 0x1000, (int)RSIN_AT(iVar5) * (iVar10 - iVar1) + (int)RCOS_AT(iVar5) * (iVar7 - iVar2));
  *(short *)DOA_P((&DAT_800f6668 + iVar9)) = (short)uVar6;
}

/* loop4_call_helper_then_range_bump_8009e1f0 @0x8009e1f0 (OV00, 708 bytes)
 * loop 4x func_0x8003a394 and field set, then conditional stores of 0x44c or 0x4b0 when range checks pass */
void (loop4_call_helper_then_range_bump_8009e1f0)(int32_t param_1)
{
    int32_t * puVar1;
    int32_t iVar2;
    int32_t * piVar3;
    int32_t * puVar4;
    int32_t iVar5;
    int32_t * piVar6;
  iVar5 = 0;
  piVar3 = (int *)DOA_P((&DAT_800ff910 + param_1 * 0x310));
  puVar1 = &DAT_800ff8d0 + param_1 * 0xc4;
  do {
    puVar4 = puVar1;
    piVar6 = puVar4 + 0xf;
    gte_MulMatrixVec(piVar3[5],0,piVar3[7],piVar6);
    iVar5 = iVar5 + 1;
    *piVar3 = piVar3[6] + g_p1_00_is_human[param_1].st.g_fighter_pos_y;
    piVar3 = piVar3 + 0x31;
    puVar1 = puVar4 + 0x31;
  } while (iVar5 < 4);
  if (((g_p1_00_is_human[param_1].st.g_fighter_action_state == 9) && (g_p1_00_is_human[param_1].st.g_fighter_hitsphere_active != 0)) && (iVar5 = 2, g_p1_00_is_human[param_1].st.g_fighter_flag_3c4f != 0)) {
    iVar2 = param_1 * 0x310 + 0x188;
    do {
      if (((*(int *)DOA_P((&DAT_800ff910 + iVar2)) < 0x44c) && (*piVar6 < (int)_g_fighter_hit_range_x_max)) && (((int)_g_fighter_hit_range_x_min < *piVar6 && (((int)puVar4[0x11] < (int)_g_fighter_hit_range_z_max && ((int)_g_fighter_hit_range_z_min < (int)puVar4[0x11])))))) {
        *(undefined4 *)DOA_P((&DAT_800ff910 + iVar2)) = 0x44c;
      }
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + 0xc4;
    } while (iVar5 < 4);
  }
  else if ((g_p1_00_is_human[param_1].st.g_fighter_action_state == 2) && (iVar5 = 2, (uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_state_main - 0x59) < (uint32_t)(4))) {
    iVar2 = param_1 * 0x310 + 0x188;
    do {
      if ((((*(int *)DOA_P((&DAT_800ff910 + iVar2)) < 0x4b0) && (*piVar6 < (int)_g_fighter_hit_range_x_max) ) && ((int)_g_fighter_hit_range_x_min < *piVar6)) && (((int)puVar4[0x11] < (int)_g_fighter_hit_range_z_max && ((int)_g_fighter_hit_range_z_min < (int)puVar4[0x11])))) {
        *(undefined4 *)DOA_P((&DAT_800ff910 + iVar2)) = 0x4b0;
      }
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + 0xc4;
    } while (iVar5 < 4);
  }
}

/* loop_call_step_once_n_times_scaled_by_speed_8009e4b4 @0x8009e4b4 (OV00, 280 bytes)
 * fighter_StepAnimationOnce called iVar3 times, (speed+acc+500)/1000 */
void (loop_call_step_once_n_times_scaled_by_speed_8009e4b4)(int32_t param_1)
{
    int32_t iVar1;
    int32_t iVar2;
  if ((&DAT_800f7928)[param_1] == '\0') {
    step_accumulate_fixed_point_tables_8009e5cc(param_1);
  }
  else {
    iVar1 = g_p1_00_is_human[param_1].st.g_fighter_anim_speed + *(int *)DOA_P((&DAT_800f4e68 + param_1 * 4));
    iVar2 = (iVar1 + 500) / 1000;
    *(int *)DOA_P((&DAT_800f4e68 + param_1 * 4)) = iVar1 % 1000;
    if (iVar2 != 0) {
      do {
        step_accumulate_fixed_point_tables_8009e5cc(param_1);
        iVar2 = iVar2 + -1;
        if ((&DAT_800fc65c)[param_1] == 0) {
          return;
        }
      } while (iVar2 != 0);
    }
  }
}

/* step_accumulate_fixed_point_tables_8009e5cc @0x8009e5cc (OV00, 2232 bytes)
 * adds table values with >>5 and &0x1f remainders; animation not shown */
void (step_accumulate_fixed_point_tables_8009e5cc)(int32_t param_1)
{
    uint8_t cVar1;
    int16_t sVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t iVar5;
    int32_t iVar6;
    uint32_t uVar7;
    int16_t sVar8;
    int32_t iVar9;
    int32_t iVar10;
    int32_t iVar11;
    int32_t * piVar12;
    int32_t iVar13;
    int32_t * piVar14;
    int32_t iVar15;
    int32_t * piVar16;
    int32_t * piVar17;
    int32_t iVar18;
    int16_t * psVar19;
  iVar18 = 0;
  psVar19 = (short *)DOA_P((&DAT_800f0438 + param_1 * 8));
  iVar3 = param_1 * 0x30;
  iVar13 = param_1 * 0x310;
  iVar15 = param_1 * 0x3c;
  do {
    iVar11 = *(int *)DOA_P((&DAT_800ff718 + iVar15));
    iVar4 = *(int *)DOA_P((&DAT_80102620 + iVar3));
    iVar5 = *(int *)DOA_P((&DAT_800ff71c + iVar15));
    iVar9 = *(int *)DOA_P((&DAT_80102624 + iVar3));
    iVar6 = *(int *)DOA_P((&DAT_800ff720 + iVar15));
    iVar10 = *(int *)DOA_P((&DAT_80102628 + iVar3));
    *(int *)DOA_P((&DAT_800ff924 + iVar13)) = *(int *)DOA_P((&DAT_800ff924 + iVar13)) + (iVar11 + iVar4 >> 5);
    *(int *)DOA_P((&DAT_800ff928 + iVar13)) = *(int *)DOA_P((&DAT_800ff928 + iVar13)) + (iVar5 + iVar9 >> 5);
    *(int *)DOA_P((&DAT_800ff92c + iVar13)) = *(int *)DOA_P((&DAT_800ff92c + iVar13)) + (iVar6 + iVar10 >> 5);
    *(uint *)DOA_P((&DAT_800ff718 + iVar15)) = iVar11 + iVar4 & 0x1f;
    iVar18 = iVar18 + 1;
    *(uint *)DOA_P((&DAT_800ff71c + iVar15)) = iVar5 + iVar9 & 0x1f;
    iVar3 = iVar3 + 0xc;
    *(uint *)DOA_P((&DAT_800ff720 + iVar15)) = iVar6 + iVar10 & 0x1f;
    sVar8 = *psVar19;
    psVar19 = psVar19 + 1;
    iVar15 = iVar15 + 0xc;
    *(int *)DOA_P(((int)&DAT_800ff8e0 + iVar13)) = *(int *)DOA_P(((int)&DAT_800ff8e0 + iVar13)) + (int)sVar8;
    iVar13 = iVar13 + 0xc4;
  } while (iVar18 < 4);
  cVar1 = (&DAT_8010388a)[param_1];
  if (cVar1 == '\0') {
    iVar6 = param_1 * 0x3c;
    iVar4 = param_1 * 0xc;
    iVar5 = *(int *)DOA_P((&DAT_800ff748 + iVar6));
    iVar3 = *(int *)DOA_P((&DAT_800ff74c + iVar6));
    iVar15 = *(int *)DOA_P((&DAT_8010335c + iVar4));
    iVar13 = *(int *)DOA_P((&DAT_800ff750 + iVar6));
    iVar18 = *(int *)DOA_P((&DAT_80103360 + iVar4));
    *(int *)DOA_P((&DAT_800f0570 + iVar4)) = *(int *)DOA_P((&DAT_800f0570 + iVar4)) + (iVar5 + *(int *)DOA_P((&DAT_80103358 + iVar4)) >> 5);
    *(int *)DOA_P((&DAT_800f0574 + iVar4)) = *(int *)DOA_P((&DAT_800f0574 + iVar4)) + (iVar3 + iVar15 >> 5);
    *(int *)DOA_P((&DAT_800f0578 + iVar4)) = *(int *)DOA_P((&DAT_800f0578 + iVar4)) + (iVar13 + iVar18 >> 5);
    *(uint *)DOA_P((&DAT_800ff748 + iVar6)) = iVar5 + *(int *)DOA_P((&DAT_80103358 + iVar4)) & 0x1f;
    *(uint *)DOA_P((&DAT_800ff74c + iVar6)) = iVar3 + iVar15 & 0x1f;
    *(uint *)DOA_P((&DAT_800ff750 + iVar6)) = iVar13 + iVar18 & 0x1f;
    goto LAB_8009ea7c;
  }
  if (tbl_motion_joint_flags[param_1] == 1) {
    if (cVar1 == 0x01) goto LAB_8009e7e8;
    iVar3 = -*(int *)DOA_P((&DAT_80102640 + param_1 * 0x30));
  }
  else if (cVar1 == 0x01) {
    iVar3 = -*(int *)DOA_P((&DAT_80102640 + param_1 * 0x30));
  }
  else {
LAB_8009e7e8:
    iVar3 = -*(int *)DOA_P((&DAT_8010264c + param_1 * 0x30));
  }
  iVar5 = param_1 * 0x3c;
  iVar18 = param_1 * 0xc;
  iVar4 = *(int *)DOA_P((&DAT_800ff748 + iVar5));
  iVar13 = *(int *)DOA_P((&DAT_800ff74c + iVar5));
  iVar15 = *(int *)DOA_P((&DAT_8010335c + iVar18));
  uVar7 = *(int *)DOA_P((&DAT_800ff750 + iVar5)) + *(int *)DOA_P((&DAT_80103360 + iVar18)) + iVar3;
  *(int *)DOA_P((&DAT_800f0570 + iVar18)) = *(int *)DOA_P((&DAT_800f0570 + iVar18)) + (iVar4 + *(int *)DOA_P((&DAT_80103358 + iVar18)) >> 5);
  *(int *)DOA_P((&DAT_800f0574 + iVar18)) = *(int *)DOA_P((&DAT_800f0574 + iVar18)) + (iVar13 + iVar15 >> 5);
  *(int *)DOA_P((&DAT_800f0578 + iVar18)) = *(int *)DOA_P((&DAT_800f0578 + iVar18)) + ((int)uVar7 >> 5);
  *(uint *)DOA_P((&DAT_800ff748 + iVar5)) = iVar4 + *(int *)DOA_P((&DAT_80103358 + iVar18)) & 0x1f;
  *(uint *)DOA_P((&DAT_800ff74c + iVar5)) = iVar13 + iVar15 & 0x1f;
  *(uint *)DOA_P((&DAT_800ff750 + iVar5)) = uVar7 & 0x1f;
LAB_8009ea7c:
  iVar3 = param_1 * 0xb4;
  piVar16 = (int *)DOA_P((&DAT_800f6400 + iVar3));
  piVar17 = (int *)DOA_P((&DAT_80103570 + iVar3));
  iVar13 = 0;
  piVar14 = (int *)DOA_P((&DAT_80103578 + iVar3));
  piVar12 = (int *)DOA_P((&DAT_800f6408 + iVar3));
  do {
    iVar3 = *piVar17;
    piVar17 = piVar17 + 3;
    iVar13 = iVar13 + 1;
    *piVar16 = *piVar16 + iVar3;
    piVar16 = piVar16 + 3;
    piVar12[-1] = piVar12[-1] + piVar14[-1];
    iVar3 = *piVar14;
    piVar14 = piVar14 + 3;
    *piVar12 = *piVar12 + iVar3;
    piVar12 = piVar12 + 3;
  } while (iVar13 < 7);
  iVar13 = param_1 * 2;
  uVar7 = (uint)(ushort)(&DAT_800fc65c)[param_1];
  iVar3 = uVar7 - 1;
  (&DAT_800fc65c)[param_1] = (ushort)iVar3;
  cVar1 = (&DAT_80103328)[param_1];
  if (cVar1 != '\0') {
    if (cVar1 == 0x02) {
      iVar13 = (int)(short)(&DAT_80103470)[param_1];
      if (iVar13 == 1) {
        iVar3 = (iVar3 * 0x10000 >> 0x10) + 1;
        iVar13 = doa_divs((int)((&DAT_800fea68)[param_1] << 0xc), iVar3);
        if (iVar13 < 0) {
          iVar13 = iVar13 + 0xfff;
        }
        uVar7 = iVar13 >> 0xc;
      }
      else {
        iVar3 = (iVar3 * 0x10000 >> 0x10) + 1;
        iVar18 = ((&DAT_800fea68)[param_1] - iVar13) * 0x1000;
        iVar15 = doa_divs(iVar18, iVar3);
        if (iVar15 < 0) {
          iVar15 = iVar15 + 0xfff;
        }
        uVar7 = iVar13 + (iVar15 >> 0xc);
      }
    }
    else if (cVar1 == 0x04) {
      uVar7 = (uint)(ushort)(&DAT_800fff40)[param_1] - (uVar7 - 4);
    }
    else {
      if (cVar1 == 0x03) {
        iVar3 = ((uint)(ushort)(&DAT_800fff40)[param_1] + (uint)*(ushort *)DOA_P((&DAT_800fda00 + iVar13))) - iVar3;
      }
      else {
        iVar13 = (&DAT_800fcd50)[param_1];
        iVar3 = ((&DAT_800f0558)[param_1] - ((iVar3 * 0x10000 >> 0x10) + -1)) * (&DAT_800f0558)[param_1] * 0x1000;
        iVar15 = doa_divs(iVar3, iVar13);
        iVar3 = iVar15 + 0x800;
        if (iVar3 < 0) {
          iVar3 = iVar15 + 0x17ff;
        }
        iVar3 = (iVar3 >> 0xc) * (&DAT_80103320)[param_1];
        iVar13 = iVar3 + 0x800;
        if (iVar13 < 0) {
          iVar13 = iVar3 + 0x17ff;
        }
        iVar3 = (iVar13 >> 0xc) + (&DAT_800fea68)[param_1];
      }
      uVar7 = iVar3 - 1;
    }
    sVar8 = (short)uVar7;
    if ((uVar7 & 0xffff) == 0) {
      sVar8 = 1;
    }
    sVar2 = *(short *)DOA_P((&DAT_801034b8 + param_1 * 2));
    if ((sVar2 != 0) && (sVar2 < sVar8)) {
      sVar8 = sVar2;
    }
    (&DAT_80103470)[param_1] = sVar8;
    sVar8 = (&DAT_8010332c)[param_1];
    while ((sVar8 != -1 && (psVar19 = &DAT_8010332c + param_1, *psVar19 < (short)(&DAT_80103470)[param_1]))) {
      *psVar19 = -1;
      fighter_MotionCommandDispatch(param_1);
      fighter_ConsumePendingFlags(param_1);
      sVar8 = *psVar19;
    }
    iVar13 = param_1 << 1;
  }
  if (((*(short *)DOA_P(((int)&DAT_800fc65c + iVar13)) == 0) && ((&DAT_80103328)[param_1] = 0, *(int *)DOA_P((&DAT_800f01b4 + param_1 * 0x1a4)) == 0)) && (*(short *)DOA_P(((int)&DAT_8010332c + iVar13)) == -1)) {
    fighter_SetMotionEndFlag(param_1);
  }
}

/* fighter_decode_packed_motion_values_8009ee84 @0x8009ee84 (OV00, 3060 bytes)
 * body truncated; decodes packed bytes via 0xffc masks and negates fields; joint rotation records not shown */
#pragma push_macro("local_58")
#undef local_58
#define local_58 (*(uint32_t *)DOA_P(_esp + (-88)))
#pragma push_macro("local_54")
#undef local_54
#define local_54 (*(int32_t *)DOA_P(_esp + (-84)))
#pragma push_macro("local_50")
#undef local_50
#define local_50 (*(int32_t *)DOA_P(_esp + (-80)))
#pragma push_macro("local_48")
#undef local_48
#define local_48 (*(int32_t *)DOA_P(_esp + (-72)))
#pragma push_macro("local_44")
#undef local_44
#define local_44 (*(int32_t *)DOA_P(_esp + (-68)))
#pragma push_macro("local_40")
#undef local_40
#define local_40 (*(int32_t *)DOA_P(_esp + (-64)))
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(uint32_t *)DOA_P(_esp + (-56)))
#pragma push_macro("local_34")
#undef local_34
#define local_34 (*(int32_t *)DOA_P(_esp + (-52)))
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(uint32_t *)DOA_P(_esp + (-48)))
#pragma push_macro("local_2c")
#undef local_2c
#define local_2c (*(uint32_t *)DOA_P(_esp + (-44)))
void (fighter_decode_packed_motion_values_8009ee84)(int32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 104;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
    int32_t iVar2;
    uint8_t * pbVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    int32_t iVar6;
    int32_t iVar7;
    uint32_t uVar8;
    uint32_t uVar9;
    int16_t * psVar10;
    int32_t iVar11;
    int32_t iVar12;
    int32_t iVar13;
    int32_t * piVar14;
    int32_t * piVar15;
    int32_t * puVar16;
  if ((&DAT_800fdc30)[param_1] == 1) {
    if (g_p1_00_is_human[param_1].st.g_fighter_action_state == 0) {
      fighter_LoadPostureTable(param_1);
    }
  }
  else if ((&DAT_800fd6b2)[param_1] != '\0') {
    iVar12 = 0;
    piVar14 = (int *)DOA_P((&DAT_800ff92c + param_1 * 0x310));
    do {
      iVar12 = iVar12 + 1;
      piVar14[-2] = -piVar14[-2];
      *piVar14 = -*piVar14;
      piVar14 = piVar14 + 0x31;
    } while (iVar12 < 4);
    iVar12 = 2;
    piVar14 = (int *)DOA_P((&DAT_800f6420 + param_1 * 0xb4));
    do {
      iVar12 = iVar12 + 1;
      piVar14[-1] = piVar14[-1] + 0x800;
      *piVar14 = -*piVar14;
      piVar14 = piVar14 + 3;
    } while (iVar12 < 7);
  }
  if ((&g_fighter_motion_flag_tbl)[param_1 * 5] != 0) {
    *(undefined4 *)DOA_P((&DAT_801039f0 + param_1 * 0xc)) = (&DAT_800f6620)[param_1 * 5];
    *(undefined4 *)DOA_P((&DAT_801039f8 + param_1 * 0xc)) = (&DAT_800f6628)[param_1 * 5];
    (&g_fighter_motion_flag_tbl)[param_1 * 5] = 0;
  }
  iVar12 = param_1 * 0xc;
  *(undefined4 *)DOA_P((&DAT_800f0574 + iVar12)) = *(undefined4 *)DOA_P((&DAT_801036e4 + iVar12));
  if ((&DAT_800f4e06)[param_1] == '\0') {
    iVar2 = (int)(short)(&DAT_800fc65c)[param_1];
    iVar1 = (*(int *)DOA_P((&DAT_801039f4 + iVar12)) - *(int *)DOA_P((&DAT_801036e4 + iVar12))) * 0x20;
    *(undefined4 *)DOA_P((&DAT_80103358 + iVar12)) = 0;
    *(undefined4 *)DOA_P((&DAT_80103360 + iVar12)) = 0;
    *(int *)DOA_P((&DAT_8010335c + iVar12)) = doa_divs(iVar1, iVar2);
  }
  else {
    psVar10 = &DAT_800fc65c + param_1;
    iVar1 = (int)*psVar10;
    *(int *)DOA_P((&DAT_80103358 + iVar12)) = doa_divs((*(int *)DOA_P((&DAT_801039f0 + iVar12)) << 5), iVar1);
    iVar2 = (int)*psVar10;
    iVar1 = (*(int *)DOA_P((&DAT_801039f4 + iVar12)) - *(int *)DOA_P((&DAT_801036e4 + iVar12))) * 0x20;
    *(int *)DOA_P((&DAT_8010335c + iVar12)) = doa_divs(iVar1, iVar2);
    iVar1 = (int)*psVar10;
    *(int *)DOA_P((&DAT_80103360 + iVar12)) = doa_divs((*(int *)DOA_P((&DAT_801039f8 + iVar12)) << 5), iVar1);
  }
  iVar12 = 0;
  if ((&DAT_80102218)[param_1] == '\0') {
    psVar10 = tbl_motion_joint_flags + param_1;
    iVar1 = 0;
    puVar16 = (undefined4 *)DOA_P((&DAT_800f6300 + param_1 * 0x10));
    do {
      pbVar3 = (byte *)DOA_P(*puVar16);
      local_58 = (uint)*pbVar3 << 4 | pbVar3[1] >> 4 & 0xffc;
      local_34 = -(((uint)pbVar3[1] << 6 | (uint)(pbVar3[2] >> 2)) & 0xffc);
      local_30 = CONCAT11(pbVar3[2],pbVar3[3]) & 0xffc;
      local_2c = (pbVar3[3] & 3) << 10 | (uint)pbVar3[4] << 2;
      local_54 = local_34 * *psVar10;
      local_50 = local_30 * (int)*psVar10;
      iVar2 = iVar1 + param_1 * 0x310;
      local_38 = local_58;
      compute_wrapped_angle_diff_div_per_axis_three_times_8009fa78 (param_1,*(undefined4 *)DOA_P(((int)&DAT_800ff8dc + iVar2)),&local_58);
      local_2c = local_2c * (int)*psVar10;
      uVar4 = local_2c - *(int *)DOA_P(((int)&DAT_800ff8e0 + iVar2)) & 0xfff;
      iVar2 = iVar12 * 2;
      if (0x800 < uVar4) {
        uVar4 = uVar4 - 0x1000;
      }
      iVar6 = (int)(short)(&DAT_800fc65c)[param_1];
      iVar1 = iVar1 + 0xc4;
      iVar12 = iVar12 + 1;
      *(short *)DOA_P((&DAT_800f0438 + iVar2 + param_1 * 8)) = (short)(doa_divs((int)uVar4, iVar6));
      puVar16 = puVar16 + 1;
    } while (iVar12 < 4);
  }
  else {
    psVar10 = tbl_motion_joint_flags + param_1;
    iVar1 = param_1 * 0x310;
    do {
      piVar15 = (int *)DOA_P((&DAT_800fdc40 + param_1 * 0x40 + iVar12 * 0x10));
      piVar14 = (int *)DOA_P((&DAT_800fd330 + param_1 * 0xb4 + *(int *)DOA_P(((int)&DAT_800ff8dc + iVar1)) * 0xc)) ;
      uVar4 = *piVar14 - *piVar15 & 0xfff;
      iVar2 = iVar12 * 2;
      if (0x800 < uVar4) {
        uVar4 = uVar4 - 0x1000;
      }
      local_58 = *piVar15 + ((int)uVar4 >> 1);
      uVar4 = piVar14[1] - piVar15[1] & 0xfff;
      if (0x800 < uVar4) {
        uVar4 = uVar4 - 0x1000;
      }
      uVar5 = piVar14[2] - piVar15[2] & 0xfff;
      if (0x800 < uVar5) {
        uVar5 = uVar5 - 0x1000;
      }
      local_54 = (piVar15[1] + ((int)uVar4 >> 1)) * (int)*psVar10;
      local_50 = (piVar15[2] + ((int)uVar5 >> 1)) * (int)*psVar10;
      compute_wrapped_angle_diff_div_per_axis_three_times_8009fa78 (param_1,*(undefined4 *)DOA_P(((int)&DAT_800ff8dc + iVar1)),&local_58);
      uVar4 = *(int *)DOA_P((&DAT_800fdcc8 + iVar12 * 4 + param_1 * 0x10)) - piVar15[3] & 0xfff;
      if (0x800 < uVar4) {
        uVar4 = uVar4 - 0x1000;
      }
      local_2c = (piVar15[3] + ((int)uVar4 >> 1)) * (int)*psVar10;
      uVar4 = local_2c - *(int *)DOA_P(((int)&DAT_800ff8e0 + iVar1)) & 0xfff;
      if (0x800 < uVar4) {
        uVar4 = uVar4 - 0x1000;
      }
      iVar6 = (int)(short)(&DAT_800fc65c)[param_1];
      iVar12 = iVar12 + 1;
      *(short *)DOA_P((&DAT_800f0438 + iVar2 + param_1 * 8)) = (short)(doa_divs((int)uVar4, iVar6));
      iVar1 = iVar1 + 0xc4;
    } while (iVar12 < 4);
  }
  iVar2 = 0;
  psVar10 = &DAT_800fc65c + param_1;
  iVar1 = 0;
  iVar12 = 0;
  piVar14 = (int *)DOA_P((param_1 * 0x1a4 + -0x7ff0ffac));
  do {
    local_44 = ((piVar14[0xc] * piVar14[10] + piVar14[0xd]) * piVar14[10] >> 10) + (piVar14[0xe] >> 2);
    local_40 = ((piVar14[0x13] * piVar14[0x11] + piVar14[0x14]) * piVar14[0x11] >> 10) + (piVar14[0x15] >> 2);
    local_48 = (((piVar14[5] * piVar14[3] + piVar14[6]) * piVar14[3] >> 10) + (piVar14[7] >> 2)) * (int)tbl_motion_joint_flags[param_1];
    iVar13 = param_1 * 0x310 + iVar12;
    iVar6 = (int)*psVar10;
    iVar7 = (local_48 - *(int *)DOA_P((&DAT_800ff924 + iVar13))) * 0x20;
    iVar11 = param_1 * 0x30 + iVar1;
    *(int *)DOA_P((&DAT_80102620 + iVar11)) = doa_divs(iVar7, iVar6);
    iVar7 = (int)*psVar10;
    iVar6 = (local_44 - *(int *)DOA_P((&DAT_800ff928 + iVar13))) * 0x20;
    *(int *)DOA_P((&DAT_80102624 + iVar11)) = doa_divs(iVar6, iVar7);
    iVar7 = (int)*psVar10;
    iVar6 = (local_40 - *(int *)DOA_P((&DAT_800ff92c + iVar13))) * 0x20;
    iVar1 = iVar1 + 0xc;
    iVar2 = iVar2 + 1;
    *(int *)DOA_P((&DAT_80102628 + iVar11)) = doa_divs(iVar6, iVar7);
    iVar12 = iVar12 + 0xc4;
    piVar14 = piVar14 + 0x15;
  } while (iVar2 < 4);
  if ((&DAT_80102218)[param_1] == '\x01') {
    iVar1 = 0;
    puVar16 = (undefined4 *)DOA_P((&DAT_800f5ed0 + param_1 * 0x3c));
    iVar12 = 0;
    do {
      piVar14 = (int *)DOA_P((&DAT_800fd330 + param_1 * 0xb4 + iVar1));
      uVar8 = *(uint *)DOA_P(*puVar16);
      local_58 = (int)uVar8 >> 0x14 & 0xffe;
      uVar5 = *piVar14 - local_58 & 0xfff;
      uVar4 = (int)uVar8 >> 9 & 0xffc;
      if (0x800 < uVar5) {
        uVar5 = uVar5 - 0x1000;
      }
      local_58 = local_58 + ((int)uVar5 >> 1);
      uVar5 = piVar14[1] + uVar4 & 0xfff;
      if (0x800 < uVar5) {
        uVar5 = uVar5 - 0x1000;
      }
      uVar9 = piVar14[2] + (uVar8 & 0x7ff) * -2 & 0xfff;
      if (0x800 < uVar9) {
        uVar9 = uVar9 - 0x1000;
      }
      local_54 = (((int)uVar5 >> 1) - uVar4) * (int)tbl_motion_joint_flags[param_1];
      local_50 = ((uVar8 & 0x7ff) * 2 + ((int)uVar9 >> 1)) * (int)tbl_motion_joint_flags[param_1];
      iVar1 = iVar1 + 0xc;
      puVar16 = puVar16 + 1;
      iVar2 = iVar12 + 1;
      compute_wrapped_angle_diff_div_per_axis_three_times_8009fa78(param_1,iVar12,&local_58);
      iVar12 = iVar2;
    } while (iVar2 < 3);
  }
  else {
    puVar16 = (undefined4 *)DOA_P((&DAT_800f5ed0 + param_1 * 0x3c));
    iVar12 = 0;
    do {
      uVar4 = *(uint *)DOA_P(*puVar16);
      local_54 = -((int)uVar4 >> 9 & 0xffcU) * (int)tbl_motion_joint_flags[param_1];
      local_50 = (uVar4 & 0x7ff) * 2 * (int)tbl_motion_joint_flags[param_1];
      puVar16 = puVar16 + 1;
      iVar1 = iVar12 + 1;
      local_58 = (int)uVar4 >> 0x14 & 0xffe;
      compute_wrapped_angle_diff_div_per_axis_three_times_8009fa78(param_1,iVar12,&local_58);
      iVar12 = iVar1;
    } while (iVar1 < 3);
  }
  iVar1 = 0;
  iVar12 = param_1 * 0x3c;
  do {
    *(undefined4 *)DOA_P((&DAT_800ff718 + iVar12)) = 0;
    *(undefined4 *)DOA_P((&DAT_800ff71c + iVar12)) = 0;
    *(undefined4 *)DOA_P((&DAT_800ff720 + iVar12)) = 0;
    iVar1 = iVar1 + 1;
    iVar12 = iVar12 + 0xc;
  } while (iVar1 < 5);
}
#undef local_58
#pragma pop_macro("local_58")
#undef local_54
#pragma pop_macro("local_54")
#undef local_50
#pragma pop_macro("local_50")
#undef local_48
#pragma pop_macro("local_48")
#undef local_44
#pragma pop_macro("local_44")
#undef local_40
#pragma pop_macro("local_40")
#undef local_38
#pragma pop_macro("local_38")
#undef local_34
#pragma pop_macro("local_34")
#undef local_30
#pragma pop_macro("local_30")
#undef local_2c
#pragma pop_macro("local_2c")

/* compute_wrapped_angle_diff_div_per_axis_three_times_8009fa78 @0x8009fa78 (OV00, 64 bytes)
 * diff&0xfff wrap at 0x800 divided by short table then stored 3 ints */
void (compute_wrapped_angle_diff_div_per_axis_three_times_8009fa78)(int32_t param_1, int32_t param_2, int32_t * param_3)
{
    uint32_t uVar1;
    int32_t iVar2;
    int32_t iVar3;
    int16_t * psVar4;
    int32_t * piVar5;
  piVar5 = (int *)DOA_P((&DAT_800f6400 + param_1 * 0xb4 + param_2 * 0xc));
  if ((((*param_3 - *piVar5 & 0xfffU) - 0x5c8 < 0x470) || ((param_3[1] - piVar5[1] & 0xfffU) - 0x5c8 < 0x470)) || ((param_3[2] - piVar5[2] & 0xfffU) - 0x5c8 < 0x470)) {
    *param_3 = *param_3 + 0x800;
    param_3[1] = 0x800 - param_3[1];
    param_3[2] = param_3[2] + 0x800;
  }
  uVar1 = *param_3 - *piVar5 & 0xfff;
  if (0x800 < uVar1) {
    uVar1 = uVar1 - 0x1000;
  }
  psVar4 = &DAT_800fc65c + param_1;
  iVar3 = (int)*psVar4;
  iVar2 = (param_1 * 0x2d + param_2 * 3) * 4;
  *(int *)DOA_P((&DAT_80103570 + iVar2)) = doa_divs((int)uVar1, iVar3);
  uVar1 = param_3[1] - piVar5[1] & 0xfff;
  if (0x800 < uVar1) {
    uVar1 = uVar1 - 0x1000;
  }
  iVar3 = (int)*psVar4;
  *(int *)DOA_P((&DAT_80103574 + iVar2)) = doa_divs((int)uVar1, iVar3);
  uVar1 = param_3[2] - piVar5[2] & 0xfff;
  if (0x800 < uVar1) {
    uVar1 = uVar1 - 0x1000;
  }
  iVar3 = (int)*psVar4;
  *(int *)DOA_P((&DAT_80103578 + iVar2)) = doa_divs((int)uVar1, iVar3);
}

/* fighter_LoadPostureTable @0x8009fca0 (OV00, 340 bytes)
 * loads standing posture joint table for the fighter's current stance */
void (fighter_LoadPostureTable)(int32_t param_1)
{
    int32_t iVar1;
    uint32_t uVar2;
    uint32_t * puVar3;
    uint32_t * puVar4;
    uint32_t * puVar5;
    int32_t iVar6;
    uint32_t * puVar7;
    uint32_t * puVar8;
  if (tbl_motion_joint_flags[param_1] == 1) {
    puVar8 = tbl_posture_data + 0x3e;
    iVar1 = param_1 * 2;
    if (g_p1_00_is_human[param_1].st.g_fighter_facing_dir == 0) {
      puVar8 = tbl_posture_data;
      iVar1 = param_1 * 3;
      goto LAB_8009fd28;
    }
  }
  else {
    puVar8 = tbl_posture_data + 0x5d;
    iVar1 = param_1 << 1;
    if (g_p1_00_is_human[param_1].st.g_fighter_facing_dir == 0) {
      puVar8 = tbl_posture_data + 0x1f;
    }
  }
  iVar1 = iVar1 + param_1;
LAB_8009fd28:
  puVar3 = (uint *)DOA_P((&DAT_800f6418 + iVar1 * 0x3c));
  puVar7 = puVar8 + 0x10;
  iVar6 = 2;
  puVar5 = (uint *)DOA_P((&DAT_800f6420 + iVar1 * 0x3c));
  puVar4 = puVar8 + 0x12;
  do {
    uVar2 = *puVar7;
    puVar7 = puVar7 + 3;
    iVar6 = iVar6 + 1;
    *puVar3 = uVar2;
    puVar3 = puVar3 + 3;
    puVar5[-1] = puVar4[-1];
    uVar2 = *puVar4;
    puVar4 = puVar4 + 3;
    *puVar5 = uVar2;
    puVar5 = puVar5 + 3;
  } while (iVar6 < 7);
  iVar1 = 0;
  puVar3 = &DAT_800ff8e0 + param_1 * 0xc4;
  puVar4 = puVar8 + 3;
  do {
    puVar3[0x11] = *puVar8;
    puVar8 = puVar8 + 4;
    puVar3[0x12] = puVar4[-2];
    iVar1 = iVar1 + 1;
    puVar3[0x13] = puVar4[-1];
    uVar2 = *puVar4;
    puVar4 = puVar4 + 4;
    *puVar3 = uVar2;
    puVar3 = puVar3 + 0x31;
  } while (iVar1 < 4);
}

/* fighter_flip_and_step_deltas_8009fdf4 @0x8009fdf4 (OV00, 2096 bytes)
 * negates table values when flag set, divides position diffs by short; no joint rotation proof (truncated) */
#pragma push_macro("local_70")
#undef local_70
#define local_70 (*(uint32_t *)DOA_P(_esp + (-112)))
#pragma push_macro("local_6c")
#undef local_6c
#define local_6c (*(int32_t *)DOA_P(_esp + (-108)))
#pragma push_macro("local_68")
#undef local_68
#define local_68 (*(int32_t *)DOA_P(_esp + (-104)))
#pragma push_macro("local_60")
#undef local_60
#define local_60 (*(int32_t *)DOA_P(_esp + (-96)))
#pragma push_macro("local_5c")
#undef local_5c
#define local_5c (*(int32_t *)DOA_P(_esp + (-92)))
#pragma push_macro("local_58")
#undef local_58
#define local_58 (*(int32_t *)DOA_P(_esp + (-88)))
#pragma push_macro("local_50")
#undef local_50
#define local_50 (*(uint32_t *)DOA_P(_esp + (-80)))
#pragma push_macro("local_4c")
#undef local_4c
#define local_4c (*(int32_t *)DOA_P(_esp + (-76)))
#pragma push_macro("local_48")
#undef local_48
#define local_48 (*(uint32_t *)DOA_P(_esp + (-72)))
#pragma push_macro("local_44")
#undef local_44
#define local_44 (*(uint32_t *)DOA_P(_esp + (-68)))
#pragma push_macro("local_40")
#undef local_40
#define local_40 (*(int32_t *)DOA_P(_esp + (-64)))
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(int32_t *)DOA_P(_esp + (-56)))
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(int32_t *)DOA_P(_esp + (-48)))
void (fighter_flip_and_step_deltas_8009fdf4)(int32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 128;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
    uint8_t * pbVar4;
    uint32_t uVar5;
    int32_t * piVar6;
    int32_t iVar7;
    int16_t * psVar8;
    int32_t iVar9;
    int32_t iVar10;
    int32_t iVar11;
    int32_t * puVar12;
    int32_t iVar13;
    int16_t * psVar14;
  if ((&DAT_800fdc30)[param_1] == 1) {
    if (g_p1_00_is_human[param_1].st.g_fighter_action_state == 0) {
      fighter_LoadPostureTable(param_1);
    }
  }
  else if ((&DAT_800fd6b2)[param_1] != '\0') {
    iVar10 = 0;
    piVar6 = (int *)DOA_P((&DAT_800ff92c + param_1 * 0x310));
    do {
      iVar10 = iVar10 + 1;
      piVar6[-2] = -piVar6[-2];
      *piVar6 = -*piVar6;
      piVar6 = piVar6 + 0x31;
    } while (iVar10 < 4);
    iVar10 = 2;
    piVar6 = (int *)DOA_P((&DAT_800f6420 + param_1 * 0xb4));
    do {
      iVar10 = iVar10 + 1;
      piVar6[-1] = piVar6[-1] + 0x800;
      *piVar6 = -*piVar6;
      piVar6 = piVar6 + 3;
    } while (iVar10 < 7);
  }
  if ((&g_fighter_motion_flag_tbl)[param_1 * 5] != 0) {
    *(undefined4 *)DOA_P((&DAT_801039f0 + param_1 * 0xc)) = (&DAT_800f6620)[param_1 * 5];
    *(undefined4 *)DOA_P((&DAT_801039f8 + param_1 * 0xc)) = (&DAT_800f6628)[param_1 * 5];
    (&g_fighter_motion_flag_tbl)[param_1 * 5] = 0;
  }
  iVar10 = param_1 * 0xc;
  *(undefined4 *)DOA_P((&DAT_800f0574 + iVar10)) = *(undefined4 *)DOA_P((&DAT_801036e4 + iVar10));
  iVar13 = 0;
  if ((&DAT_800f4e06)[param_1] == '\0') {
    iVar3 = (int)(short)(&DAT_800fc65c)[param_1];
    iVar1 = (*(int *)DOA_P((&DAT_801039f4 + iVar10)) - *(int *)DOA_P((&DAT_801036e4 + iVar10))) * 0x20;
    *(undefined4 *)DOA_P((&DAT_80103358 + iVar10)) = 0;
    *(undefined4 *)DOA_P((&DAT_80103360 + iVar10)) = 0;
    *(int *)DOA_P((&DAT_8010335c + iVar10)) = doa_divs(iVar1, iVar3);
  }
  else {
    psVar8 = &DAT_800fc65c + param_1;
    iVar1 = (int)*psVar8;
    *(int *)DOA_P((&DAT_80103358 + iVar10)) = doa_divs((*(int *)DOA_P((&DAT_801039f0 + iVar10)) << 5), iVar1);
    iVar3 = (int)*psVar8;
    iVar1 = (*(int *)DOA_P((&DAT_801039f4 + iVar10)) - *(int *)DOA_P((&DAT_801036e4 + iVar10))) * 0x20;
    *(int *)DOA_P((&DAT_8010335c + iVar10)) = doa_divs(iVar1, iVar3);
    iVar1 = (int)*psVar8;
    *(int *)DOA_P((&DAT_80103360 + iVar10)) = doa_divs((*(int *)DOA_P((&DAT_801039f8 + iVar10)) << 5), iVar1);
  }
  psVar14 = tbl_motion_joint_flags + param_1;
  psVar8 = &DAT_800fc65c + param_1;
  local_40 = param_1 * 0x30;
  iVar10 = param_1 * 0x310;
  iVar1 = 0;
  iVar3 = 0;
  piVar6 = (int *)DOA_P((param_1 * 0x1a4 + -0x7ff0ffac));
  local_38 = iVar10;
  do {
    local_5c = ((piVar6[0xc] * piVar6[10] + piVar6[0xd]) * piVar6[10] >> 10) + (piVar6[0xe] >> 2);
    local_58 = ((piVar6[0x13] * piVar6[0x11] + piVar6[0x14]) * piVar6[0x11] >> 10) + (piVar6[0x15] >> 2);
    local_60 = (((piVar6[5] * piVar6[3] + piVar6[6]) * piVar6[3] >> 10) + (piVar6[7] >> 2)) * (int)*psVar14;
    iVar11 = local_38 + iVar1;
    iVar2 = (int)*psVar8;
    iVar9 = (local_60 - *(int *)DOA_P((&DAT_800ff924 + iVar11))) * 0x20;
    iVar7 = local_40 + iVar3 * 4;
    *(int *)DOA_P((&DAT_80102620 + iVar7)) = doa_divs(iVar9, iVar2);
    iVar9 = (int)*psVar8;
    iVar2 = (local_5c - *(int *)DOA_P((&DAT_800ff928 + iVar11))) * 0x20;
    *(int *)DOA_P((&DAT_80102624 + iVar7)) = doa_divs(iVar2, iVar9);
    iVar9 = (int)*psVar8;
    iVar2 = (local_58 - *(int *)DOA_P((&DAT_800ff92c + iVar11))) * 0x20;
    *(int *)DOA_P((&DAT_80102628 + iVar7)) = doa_divs(iVar2, iVar9);
    pbVar4 = ((uint8_t *)DOA_P(*(uint32_t *)DOA_P((&DAT_800f6300 + iVar13 * 4 + param_1 * 0x10))));
    local_70 = (uint)*pbVar4 << 4 | pbVar4[1] >> 4 & 0xffc;
    local_4c = -(((uint)pbVar4[1] << 6 | (uint)(pbVar4[2] >> 2)) & 0xffc);
    local_48 = CONCAT11(pbVar4[2],pbVar4[3]) & 0xffc;
    local_44 = (pbVar4[3] & 3) << 10 | (uint)pbVar4[4] << 2;
    local_6c = local_4c * *psVar14;
    local_68 = local_48 * (int)*psVar14;
    local_50 = local_70;
    local_30 = iVar1;
    compute_wrapped_angle_diff_div_per_axis_three_times_8009fa78 (param_1,*(undefined4 *)DOA_P(((int)&DAT_800ff8dc + iVar10)),&local_70);
    local_44 = local_44 * (int)*psVar14;
    uVar5 = local_44 - *(int *)DOA_P(((int)&DAT_800ff8e0 + iVar10)) & 0xfff;
    iVar2 = iVar13 * 2;
    if (0x800 < uVar5) {
      uVar5 = uVar5 - 0x1000;
    }
    iVar9 = (int)*psVar8;
    iVar10 = iVar10 + 0xc4;
    iVar1 = local_30 + 0xc4;
    iVar13 = iVar13 + 1;
    *(short *)DOA_P((&DAT_800f0438 + iVar2 + param_1 * 8)) = (short)(doa_divs((int)uVar5, iVar9));
    iVar3 = iVar3 + 3;
    piVar6 = piVar6 + 0x15;
  } while (iVar13 < 4);
  puVar12 = (undefined4 *)DOA_P((&DAT_800f5ed0 + param_1 * 0x3c));
  iVar10 = 0;
  do {
    uVar5 = *(uint *)DOA_P(*puVar12);
    local_6c = -((int)uVar5 >> 9 & 0xffcU) * (int)tbl_motion_joint_flags[param_1];
    local_68 = (uVar5 & 0x7ff) * 2 * (int)tbl_motion_joint_flags[param_1];
    puVar12 = puVar12 + 1;
    iVar13 = iVar10 + 1;
    local_70 = (int)uVar5 >> 0x14 & 0xffe;
    compute_wrapped_angle_diff_div_per_axis_three_times_8009fa78(param_1,iVar10,&local_70);
    iVar10 = iVar13;
  } while (iVar13 < 3);
  iVar13 = 0;
  iVar10 = param_1 * 0x3c;
  do {
    *(undefined4 *)DOA_P((&DAT_800ff718 + iVar10)) = 0;
    *(undefined4 *)DOA_P((&DAT_800ff71c + iVar10)) = 0;
    *(undefined4 *)DOA_P((&DAT_800ff720 + iVar10)) = 0;
    iVar13 = iVar13 + 1;
    iVar10 = iVar10 + 0xc;
  } while (iVar13 < 5);
}
#undef local_70
#pragma pop_macro("local_70")
#undef local_6c
#pragma pop_macro("local_6c")
#undef local_68
#pragma pop_macro("local_68")
#undef local_60
#pragma pop_macro("local_60")
#undef local_5c
#pragma pop_macro("local_5c")
#undef local_58
#pragma pop_macro("local_58")
#undef local_50
#pragma pop_macro("local_50")
#undef local_4c
#pragma pop_macro("local_4c")
#undef local_48
#pragma pop_macro("local_48")
#undef local_44
#pragma pop_macro("local_44")
#undef local_40
#pragma pop_macro("local_40")
#undef local_38
#pragma pop_macro("local_38")
#undef local_30
#pragma pop_macro("local_30")

/* fighter_PackStateSnapshot @0x800a0624 (OV00, 1028 bytes) */
#pragma push_macro("DAT_800f6598")
#undef DAT_800f6598
#define DAT_800f6598 DOA_G(uint16_t, 0x800f6598u)
void (fighter_PackStateSnapshot)(int32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 16;   /* entry $sp: this function's stack locals live in guest RAM */
    uint32_t * puVar1;
    uint32_t * puVar2;
    uint32_t * puVar3;
    int32_t iVar4;
    int32_t * puVar5;
    uint32_t uVar6;
    int32_t iVar7;
    uint32_t * puVar8;
    uint32_t * puVar9;
  uVar6 = (uint)(byte)(&g_fighter_hit_history_index)[param_1];
  puVar9 = (uint *)DOA_P((ptr_hit_history_buf + (uint)g_fighter_slot_index * 0xbc + param_1 * 0x5c));
  if (uVar6 < 4) {
    iVar4 = uVar6 * 2 + (int)puVar9;
    do {
      *(undefined2 *)DOA_P((iVar4 + 0x3c)) = 0x8888;
      uVar6 = uVar6 + 1;
      iVar4 = iVar4 + 2;
    } while ((int)uVar6 < 4);
  }
  (&g_fighter_hit_history_index)[param_1] = 0;
  iVar7 = 0;
  iVar4 = param_1 * 0xb4;
  puVar8 = puVar9;
  do {
    puVar1 = (uint *)DOA_P((&DAT_800f6400 + iVar4));
    puVar2 = (uint *)DOA_P((&DAT_800f6404 + iVar4));
    puVar3 = (uint *)DOA_P((&DAT_800f6408 + iVar4));
    iVar4 = iVar4 + 0xc;
    iVar7 = iVar7 + 1;
    *puVar8 = (*puVar1 & 0xffe) << 0x14 | (*puVar2 & 0xffc) << 9 | (int)(*puVar3 & 0xffe) >> 1;
    puVar8 = puVar8 + 1;
  } while (iVar7 < 7);
  if ((&DAT_80103300)[param_1] == '\0') {
    *(undefined2 *)DOA_P((puVar9 + 0x14)) = 0;
  }
  else {
    *(ushort *)DOA_P((puVar9 + 0x14)) = (ushort)puVar9[0x14] | 0x8000;
    puVar9[1] = ((ushort)(&DAT_800fea70)[param_1 * 2] & 0xffe) << 0x14 | ((ushort)(&DAT_800fea72)[param_1 * 2] & 0xffc) << 9 | ((ushort)(&DAT_800f7e70)[param_1 * 2] & 0xffe) >> 1;
  }
  iVar4 = 0;
  puVar5 = &DAT_800ff8e0 + param_1 * 0xc4;
  puVar8 = puVar9;
  do {
    *(short *)DOA_P((puVar8 + 7)) = (short)puVar5[0xb];
    *(short *)DOA_P(((int)puVar8 + 0x1e)) = (short)puVar5[0xc];
    *(short *)DOA_P((puVar8 + 8)) = (short)puVar5[0xd];
    if (iVar4 == 0) {
      if (tbl_motion_joint_flags[param_1] == -1) {
        *(ushort *)DOA_P(((int)puVar9 + 0x22)) = (ushort)*puVar5 & 0xfff | ((&g_fighter_sway_state_tbl)[param_1] & 7) << 0xc | 0x8000;
      }
      else {
        *(ushort *)DOA_P(((int)puVar9 + 0x22)) = (ushort)*puVar5 & 0xfff | ((&g_fighter_sway_state_tbl)[param_1] & 7) << 0xc;
      }
    }
    else if (iVar4 == 1) {
      *(ushort *)DOA_P(((int)puVar9 + 0x2a)) = (ushort)*puVar5 & 0xfff | (ushort)(byte)(&g_fighter_reaction_hi_tbl)[param_1 * 2] << 0xe | ((byte)(&g_fighter_reaction_lo_tbl)[param_1 * 2] & 3) << 0xc;
    }
    else if (iVar4 == 2) {
      *(ushort *)DOA_P(((int)puVar9 + 0x32)) = (ushort)*puVar5 & 0xfff | (&DAT_800f6598)[param_1] << 0xc;
    }
    else {
      *(short *)DOA_P(((int)puVar8 + 0x22)) = (short)*puVar5;
    }
    puVar5 = puVar5 + 0x31;
    iVar4 = iVar4 + 1;
    puVar8 = puVar8 + 2;
  } while (iVar4 < 4);
  *(short *)DOA_P((puVar9 + 0x11)) = (short)g_p1_00_is_human[param_1].st.g_fighter_pos_x;
  *(short *)DOA_P(((int)puVar9 + 0x46)) = (short)g_p1_00_is_human[param_1].st.g_fighter_pos_y;
  *(short *)DOA_P((puVar9 + 0x12)) = (short)g_p1_00_is_human[param_1].st.g_fighter_pos_z;
  *(short *)DOA_P(((int)puVar9 + 0x4a)) = (short)*(undefined4 *)DOA_P((&DAT_800f0574 + param_1 * 0xc));
  *(short *)DOA_P((puVar9 + 0x13)) = (short)g_p1_00_is_human[param_1].st.g_fighter_rot_a;
  *(undefined1 *)DOA_P(((int)puVar9 + 0x59)) = (&DAT_800f7e68)[param_1];
  if (param_1 == 0) {
    if ((int)g_tile_wrap_shift_x < 4) {
      uVar6 = g_tile_wrap_shift_x;
      if ((int)g_tile_wrap_shift_x < -3) {
        uVar6 = 0xfffffffd;
      }
    }
    else {
      uVar6 = 3;
    }
    if (g_tile_wrap_shift_z < 4) {
      iVar4 = g_tile_wrap_shift_z;
      if (g_tile_wrap_shift_z < -3) {
        iVar4 = -3;
      }
    }
    else {
      iVar4 = 3;
    }
    *(ushort *)DOA_P(((uint)g_fighter_slot_index * 0xbc + ptr_hit_history_buf + 0xb8)) = g_stage_tile_wrap_count & 0x1f | (ushort)(iVar4 << 0xc) | (ushort)((uVar6 & 0xf) << 8) | (g_camera_shake_index & 7) << 5;
  }
}
#undef DAT_800f6598
#pragma pop_macro("DAT_800f6598")

/* fighter_UnpackStateSnapshot @0x800a0b64 (OV00, 1800 bytes)
 * restores fighter state from a packed snapshot record */
#pragma push_macro("DAT_800f0518")
#undef DAT_800f0518
#define DAT_800f0518 DOA_G(uint16_t, 0x800f0518u)
void (fighter_UnpackStateSnapshot)(int32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 56;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t bVar1;
    int16_t sVar2;
    int32_t iVar3;
    uint32_t uVar4;
    uint32_t * puVar5;
    uint8_t uVar6;
    int32_t iVar7;
    int32_t iVar8;
    int32_t iVar9;
    uint32_t * puVar10;
    uint32_t * puVar11;
    uint16_t uVar12;
  if (g_fight_demo_mode_flag == '\0') {
    (&DAT_800f0518)[param_1 * 8] = 0;
    (&DAT_800f051c)[param_1 * 8] = 0;
  }
  uVar12 = (ushort)(g_fighter_slot_index - 0xb4);
  if ((int)((g_fighter_slot_index - 0xb4) * 0x10000) < 0) {
    uVar12 = g_fighter_slot_index;
  }
  iVar3 = (int)((int)(short)uVar12 + (uint)_g_continue_timer) % 0xb4;
  puVar10 = (uint *)DOA_P((ptr_hit_history_buf + (iVar3 * 0x10000 >> 0x10) * 0xbc + param_1 * 0x5c));
  uVar6 = (undefined1)param_1;
  if (g_fight_demo_mode_flag == '\0') {
    g_p1_00_is_human[param_1].st.g_fighter_hit_effect_flag = 0;
    (&DAT_800f0518)[param_1 * 8] = 0;
    (&DAT_800f051c)[param_1 * 8] = 0;
    (&DAT_800f4eac)[param_1 * 5] = 0;
    loop_voice_ranges_call_snd_keyonvoice_if_busy_800706a4(uVar6);
    clear_byte_16_entries_stride_0x34_800dd1c8();
  }
  iVar8 = 0;
  if (g_snapshot_frame_limit < _g_continue_timer) {
    g_p1_00_is_human[param_1].st.g_fighter_hit_effect_flag = *(byte *)DOA_P(((int)puVar10 + 0x5b)) >> 7;
    puVar11 = puVar10;
    do {
      sVar2 = (short)puVar11[0xf];
      if (sVar2 == 0x7777) {
        loop_voice_ranges_call_snd_keyonvoice_if_busy_800706a4(uVar6);
      }
      else if (sVar2 != -0x7778) {
        sfx_QueueRequest(uVar6,sVar2);
      }
      iVar8 = iVar8 + 1;
      puVar11 = (uint *)DOA_P(((int)puVar11 + 2));
    } while (iVar8 < 4);
    if (*(char *)DOA_P(((int)puVar10 + 0x5a)) != '\0') {
      (&DAT_800f0518)[param_1 * 8] = (short)*(char *)DOA_P(((int)puVar10 + 0x5a));
      bVar1 = *(byte *)DOA_P(((int)puVar10 + 0x5b));
      *(short *)DOA_P((&DAT_800f0520 + param_1 * 0x10)) = (short)param_1;
      (&DAT_800f051a)[param_1 * 8] = bVar1 & 0x7f;
    }
    if ((char)puVar10[0x16] != 'w') {
      (&DAT_800f4eac)[param_1 * 5] = 1;
      (&DAT_800f4ea0)[param_1 * 5] = (int)*(short *)DOA_P(((int)puVar10 + 0x52));
      (&DAT_800f4ea4)[param_1 * 5] = (int)(short)puVar10[0x15];
      (&DAT_800f4ea8)[param_1 * 5] = (int)*(short *)DOA_P(((int)puVar10 + 0x56));
      *(uint *)DOA_P((&DAT_800f4eb0 + param_1 * 0x14)) = (uint)(byte)puVar10[0x16];
      goto LAB_800a0e94;
    }
  }
  else {
    if (_g_continue_timer != g_snapshot_frame_limit) {
      g_p1_00_is_human[param_1].st.g_fighter_hit_effect_flag = 0;
      (&DAT_800f0518)[param_1 * 8] = 0;
      (&DAT_800f051c)[param_1 * 8] = 0;
      (&DAT_800f4eac)[param_1 * 5] = 0;
      clear_byte_16_entries_stride_0x34_800dd1c8();
      goto LAB_800a0e94;
    }
    g_p1_00_is_human[param_1].st.g_fighter_hit_effect_flag = 0;
  }
  (&DAT_800f4eac)[param_1 * 5] = 0;
LAB_800a0e94:
  iVar9 = 0;
  iVar8 = 0;
  puVar11 = puVar10;
  do {
    iVar7 = param_1 * 0xb4 + iVar8;
    iVar8 = iVar8 + 0xc;
    uVar4 = *puVar11;
    puVar11 = puVar11 + 1;
    iVar9 = iVar9 + 1;
    *(uint *)DOA_P((&DAT_800f6400 + iVar7)) = (uVar4 & 0xffe00000) >> 0x14;
    *(int *)DOA_P((&DAT_800f6404 + iVar7)) = (int)(uVar4 & 0x1ff800) >> 9;
    *(uint *)DOA_P((&DAT_800f6408 + iVar7)) = (uVar4 & 0x7ff) << 1;
  } while (iVar9 < 7);
  if (((int)(short)puVar10[0x14] & 0x8000U) == 0) {
    (&DAT_80103300)[param_1] = 0;
  }
  else {
    iVar8 = param_1 * 0xb4;
    (&DAT_800fea70)[param_1 * 2] = (short)*(undefined4 *)DOA_P((&DAT_800f640c + iVar8));
    (&DAT_800fea72)[param_1 * 2] = (short)*(undefined4 *)DOA_P((&DAT_800f6410 + iVar8));
    (&DAT_800f7e70)[param_1 * 2] = (short)*(undefined4 *)DOA_P((&DAT_800f6414 + iVar8));
    (&DAT_800f7e72)[param_1 * 2] = (ushort)puVar10[0x14] & 0xfff;
    (&DAT_80103300)[param_1] = 1;
  }
  iVar8 = 0;
  puVar5 = &DAT_800ff8e0 + param_1 * 0xc4;
  puVar11 = puVar10;
  do {
    puVar5[0xb] = (int)(short)puVar11[7];
    puVar5[0xc] = (int)*(short *)DOA_P(((int)puVar11 + 0x1e));
    puVar5[0xd] = (int)(short)puVar11[8];
    if (iVar8 == 0) {
      *puVar5 = *(ushort *)DOA_P(((int)puVar10 + 0x22)) & 0xfff;
      (&g_fighter_sway_state_tbl)[param_1] = (short)((*(ushort *)DOA_P(((int)puVar10 + 0x22)) & 0x7000) >> 0xc);
      if (((int)*(short *)DOA_P(((int)puVar10 + 0x22)) & 0x8000U) == 0) {
        tbl_motion_joint_flags[param_1] = 1;
      }
      else {
        tbl_motion_joint_flags[param_1] = -1;
      }
    }
    else if (iVar8 == 1) {
      *puVar5 = *(ushort *)DOA_P(((int)puVar10 + 0x2a)) & 0xfff;
      (&g_fighter_reaction_hi_tbl)[param_1 * 2] = (byte)((ushort)*(undefined2 *)DOA_P(((int)puVar10 + 0x2a)) >> 0xe);
      (&g_fighter_reaction_lo_tbl)[param_1 * 2] = (byte)((ushort)*(undefined2 *)DOA_P(((int)puVar10 + 0x2a)) >> 0xc) & 3;
    }
    else if (iVar8 == 2) {
      *puVar5 = *(ushort *)DOA_P(((int)puVar10 + 0x32)) & 0xfff;
      (&DAT_800f6598)[param_1] = *(ushort *)DOA_P(((int)puVar10 + 0x32)) >> 0xc;
    }
    else {
      *puVar5 = (int)*(short *)DOA_P(((int)puVar11 + 0x22));
    }
    puVar5 = puVar5 + 0x31;
    iVar8 = iVar8 + 1;
    puVar11 = puVar11 + 2;
  } while (iVar8 < 4);
  store_arg1_minus_0x80_byte_indexed_arg0_x0xc_800afc54(param_1,(char)(&DAT_800f6598)[param_1]);
  (&g_fighter_yaw_speed_tbl)[param_1] = (*(ushort *)DOA_P(((int)puVar10 + 0x4e)) & 0x7ff) << 2;
  (&DAT_800f7df8)[param_1] = (int)((uint)*(ushort *)DOA_P(((int)puVar10 + 0x4e)) << 0x10) >> 0x1b;
  g_p1_00_is_human[param_1].st.g_fighter_pos_x = (int)(short)puVar10[0x11];
  g_p1_00_is_human[param_1].st.g_fighter_pos_y = (int)*(short *)DOA_P(((int)puVar10 + 0x46));
  g_p1_00_is_human[param_1].st.g_fighter_pos_z = (int)(short)puVar10[0x12];
  *(int *)DOA_P((&DAT_800f0574 + param_1 * 0xc)) = (int)*(short *)DOA_P(((int)puVar10 + 0x4a));
  g_p1_00_is_human[param_1].st.g_fighter_rot_a = (int)(short)puVar10[0x13];
  if (param_1 == 0) {
    iVar3 = (iVar3 * 0x10000 >> 0x10) * 0xbc + ptr_hit_history_buf;
    g_stage_floor_tile_a = *(byte *)DOA_P((iVar3 + 0xb8)) & 0x1f;
    g_tile_wrap_shift_x_saved = (int)((uint)*(ushort *)DOA_P((iVar3 + 0xb8)) << 0x14) >> 0x1c;
    g_tile_wrap_shift_z_saved = (int)((uint)*(ushort *)DOA_P((iVar3 + 0xb8)) << 0x10) >> 0x1c;
    g_camera_shake_index = (byte)(*(ushort *)DOA_P((iVar3 + 0xb8)) >> 5) & 7;
  }
}
#undef DAT_800f0518
#pragma pop_macro("DAT_800f0518")

/* loop_15_gte_helper_calls_stride_0x20_800a13fc @0x800a13fc (OV00, 188 bytes)
 * do-while iVar3<0xf calling func_0x8003a260/8003a1a0/8001f04c/8001effc */
void (loop_15_gte_helper_calls_stride_0x20_800a13fc)(int32_t param_1)
{
    int32_t iVar1;
    uint8_t * puVar2;
    int32_t iVar3;
  puVar2 = &DAT_800fc6d0 + param_1 * 0x340;
  iVar1 = param_1 * 0x1e0 + -0x7ff6cd30;
  PushMatrix();
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    gte_LoadRotMatrixTrans(&buf_refview_saved);
    gte_mvmva_rt_ir_negate_y_8003a1a0 (*(undefined4 *)DOA_P((puVar2 + 0x14)),-*(int *)DOA_P((puVar2 + 0x18)), *(undefined4 *)DOA_P((puVar2 + 0x1c)));
    gte_mvmva_rt_vec_return_param_8001f04c(puVar2);
    gte_read_rot_matrix_8001effc(iVar1);
    iVar1 = iVar1 + 0x20;
    puVar2 = puVar2 + 0x20;
  } while (iVar3 < 0xf);
  PopMatrix();
}

/* fighter_pose_and_draw_parts_800a14e8 @0x800a14e8 (OV00, 836 bytes)
 * calls model_UpdateFighterPose and DrawFighterParts plus unnamed GTE funcs; matrices not shown */
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(int32_t *)DOA_P(_esp + (-48)))
#pragma push_macro("local_2c")
#undef local_2c
#define local_2c (*(int32_t *)DOA_P(_esp + (-44)))
#pragma push_macro("local_28")
#undef local_28
#define local_28 (*(int32_t *)DOA_P(_esp + (-40)))
void (fighter_pose_and_draw_parts_800a14e8)(uint32_t param_1, int32_t param_2)
{
    const uint32_t _esp = g_doa_sp + 64;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
    uint8_t * puVar4;
  iVar1 = param_1 * 0xb4;
  iVar3 = param_1 * 0x340;
  puVar4 = &DAT_800fc6d0 + iVar3;
  iVar2 = *(short *)DOA_P((&DAT_800e79dc + (uint)g_p1_00_is_human[param_1].hdr.g_player_char_id * 2)) * 8;
  call_setfarcolor_with_args_shr4_8001cfec ((int)(short)(&g_limb_light_tbl_0)[param_1 * 3], (int)(short)(&g_limb_light_tbl_1)[param_1 * 3], (int)(short)(&g_limb_light_tbl_2)[param_1 * 3]);
  compute_scaled_color_call_func_8001c9fc_800e4af4(param_1 & 0xff);
  gte_rot_matrix_by_table_angle_b_8003a4d8(*(undefined4 *)DOA_P((&DAT_800f6420 + iVar1)));
  gte_rot_matrix_by_table_angle_c_8003a588(*(undefined4 *)DOA_P((&DAT_800f641c + iVar1)));
  gte_rot_matrix_by_table_angle_a_8003a418(*(undefined4 *)DOA_P((&DAT_800f6418 + iVar1)));
  gte_read_rot_matrix_8001effc(iVar3 + -0x7ff038f0);
  gte_mvmva_rt_ir_negate_y_8003a1a0 ((int)*(short *)DOA_P((&DAT_800e6750 + iVar2)),(int)*(short *)DOA_P((&DAT_800e6752 + iVar2)), (int)*(short *)DOA_P((&DAT_800e6754 + iVar2)));
  gte_rot_matrix_by_table_angle_b_8003a4d8(*(undefined4 *)DOA_P((&DAT_800f6408 + iVar1)));
  gte_rot_matrix_by_table_angle_c_8003a588(*(undefined4 *)DOA_P((&DAT_800f6404 + iVar1)));
  gte_rot_matrix_by_table_angle_a_8003a418(*(undefined4 *)DOA_P((&DAT_800f6400 + iVar1)));
  gte_read_rot_matrix_8001effc(puVar4);
  if (g_game_paused == '\0') {
    fighter_UpdateHeadTracking(param_1);
  }
  else {
    gte_mvmva_rt_ir_negate_y_8003a1a0 ((int)*(short *)DOA_P((&DAT_800e6758 + iVar2)),(int)*(short *)DOA_P((&DAT_800e675a + iVar2)), (int)*(short *)DOA_P((&DAT_800e675c + iVar2)));
    gte_read_trans_negate_y_8003a1e0(&local_30);
    *(undefined4 *)DOA_P((&DAT_800fc704 + iVar3)) = local_30;
    *(int *)DOA_P((&DAT_800fc708 + iVar3)) = -local_2c;
    *(undefined4 *)DOA_P((&DAT_800fc70c + iVar3)) = local_28;
  }
  iVar1 = param_1 * 0x310;
  gte_LoadRotMatrixTrans(puVar4);
  gte_MulMatrixVec(0xffffff66,0x109,0,&DAT_800ff900 + iVar1);
  gte_mvmva_rt_ir_negate_y_8003a1a0 ((int)*(short *)DOA_P((&DAT_800e67c0 + iVar2)),(int)*(short *)DOA_P((&DAT_800e67c2 + iVar2)), (int)*(short *)DOA_P((&DAT_800e67c4 + iVar2)));
  gte_read_trans_negate_y_8003a1e0(&DAT_800ff8f4 + iVar1);
  gte_LoadRotMatrixTrans(puVar4);
  gte_MulMatrixVec(0x9a,0x109,0,&DAT_800ff9c4 + iVar1);
  gte_mvmva_rt_ir_negate_y_8003a1a0 ((int)*(short *)DOA_P((&DAT_800e6790 + iVar2)),(int)*(short *)DOA_P((&DAT_800e6792 + iVar2)), (int)*(short *)DOA_P((&DAT_800e6794 + iVar2)));
  gte_read_trans_negate_y_8003a1e0(&DAT_800ff9b8 + iVar1);
  gte_LoadRotMatrixTrans(iVar3 + -0x7ff038f0);
  gte_MulMatrixVec(0xffffffb4,0xffffffef,0x1a,iVar1 + -0x7ff00578);
  gte_mvmva_rt_ir_negate_y_8003a1a0 ((int)*(short *)DOA_P((&DAT_800e67b0 + iVar2)),(int)*(short *)DOA_P((&DAT_800e67b2 + iVar2)), (int)*(short *)DOA_P((&DAT_800e67b4 + iVar2)));
  gte_read_trans_negate_y_8003a1e0(iVar1 + -0x7ff00584);
  gte_LoadRotMatrixTrans(iVar3 + -0x7ff038f0);
  iVar3 = iVar1 + -0x7ff004b4;
  gte_MulMatrixVec(0x4c,0xffffffef,0x1a,iVar3);
  gte_mvmva_rt_ir_negate_y_8003a1a0 ((int)*(short *)DOA_P((&DAT_800e6780 + iVar2)),(int)*(short *)DOA_P((&DAT_800e6782 + iVar2)), (int)*(short *)DOA_P((&DAT_800e6784 + iVar2)));
  gte_read_trans_negate_y_8003a1e0(iVar1 + -0x7ff004c0);
  loop_four_gte_matrix_ops_sqrt_atan2_800a9a10(param_1);
  fighter_store_pos_and_prev_pos_800aa4c4(param_1);
  if (g_cfg_cloth_physics == 0x01) {
    fighter_UpdateSwayEffect (param_1,(int)(short)(&DAT_800f3e90)[param_1 * 2], (int)(short)(&DAT_800f3e92)[param_1 * 2]);
  }
  model_UpdatePartSprings((uint8_t)param_1,puVar4);
  model_UpdateFighterPose((uint8_t)param_1,puVar4);
  model_DrawFighterParts(param_1 & 0xff,param_2,puVar4,iVar3);
  light_set_light1_black_if_entry_valid_800e4ce0();
}
#undef local_30
#pragma pop_macro("local_30")
#undef local_2c
#pragma pop_macro("local_2c")
#undef local_28
#pragma pop_macro("local_28")

/* stub_800a182c @0x800a182c (OV00, 8 bytes)
 * rules: empty: jr ra */
void (stub_800a182c)(void)
{
  return;
}

/* diff_two_math_Atan2_results_mask_0xfff_800a1834 @0x800a1834 (OV00, 92 bytes)
 * (f(p3,p4)&0xfff)-(f(p1,p2)&0xfff)&0xfff   (was diff_two_func_0x80023b3c_results_mask_0xfff_800a1834) */
uint32_t (diff_two_math_Atan2_results_mask_0xfff_800a1834)(int32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4)
{
    uint32_t uVar1;
    uint32_t uVar2;
  uVar1 = math_Atan2(param_2,param_1);
  uVar2 = math_Atan2(param_4,param_3);
  return DOA_U((uVar2 & 0xfff) - (uVar1 & 0xfff) & 0xfff);
}

/* fighter_UpdateSwayEffect @0x800a1890 (OV00, 248 bytes)
 * updates body sway offset effect applied to joints */
void (fighter_UpdateSwayEffect)(int32_t param_1, int32_t param_2, int32_t param_3)
{
  if ((((&g_fighter_sway_effect_tbl)[param_1 * 0x29c] != 0) && (g_game_paused == '\0')) && ((&g_fighter_sway_enable_p1)[param_1] != '\0')) {
    diff_three_words_store_scaled_by_10_800a1988(param_1);
    fighter_UpdateSwayParams ((&DAT_800fdd98)[param_1 * 3],(&DAT_800fdd9c)[param_1 * 3] - (&DAT_800f7df8)[param_1], (&DAT_800fdda0)[param_1 * 3],param_2,param_3,param_1);
  }
}

/* diff_three_words_store_scaled_by_10_800a1988 @0x800a1988 (OV00, 252 bytes)
 * iVar1=param_1*0xc; deltas times 10 stored; copies prev values */
void (diff_three_words_store_scaled_by_10_800a1988)(int32_t param_1)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
  iVar3 = 0;
  iVar2 = 0;
  iVar1 = 0;
  if ((&DAT_800f7e68)[param_1] != '\0') {
    iVar3 = (&DAT_800f6e88)[param_1 * 3] - (&DAT_80103890)[param_1 * 3];
    (&DAT_800fdd98)[param_1 * 3] = (iVar3 - (&DAT_800fea50)[param_1 * 3]) * 10;
    iVar2 = (&DAT_800f6e8c)[param_1 * 3] - (&DAT_80103894)[param_1 * 3];
    (&DAT_800fdd9c)[param_1 * 3] = (iVar2 - (&DAT_800fea54)[param_1 * 3]) * 10;
    iVar1 = (&DAT_800f6e90)[param_1 * 3] - (&DAT_80103898)[param_1 * 3];
    (&DAT_800fdda0)[param_1 * 3] = (iVar1 - (&DAT_800fea58)[param_1 * 3]) * 10;
  }
  (&DAT_800f6e88)[param_1 * 3] = (&DAT_80103890)[param_1 * 3];
  (&DAT_800f6e8c)[param_1 * 3] = (&DAT_80103894)[param_1 * 3];
  (&DAT_800f6e90)[param_1 * 3] = (&DAT_80103898)[param_1 * 3];
  (&DAT_800fea50)[param_1 * 3] = iVar3;
  (&DAT_800fea54)[param_1 * 3] = iVar2;
  (&DAT_800fea58)[param_1 * 3] = iVar1;
}

/* fighter_UpdateSwayParams @0x800a1a84 (OV00, 372 bytes)
 * updates sway amplitude and speed parameters from motion state */
void (fighter_UpdateSwayParams)(int32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4, int32_t param_5, uint32_t param_6)
{
    int32_t uVar1;
    int32_t iVar2;
    uint32_t uVar3;
    uint8_t * puVar4;
  iVar2 = param_6 * 0x4c;
  uVar3 = (uint)(ushort)g_p1_00_is_human[param_6].st.g_fighter_motion_id;
  puVar4 = &DAT_800f7ee8 + iVar2;
  if (((uVar3 < 2) || (uVar3 - 5 < 2)) || (uVar3 - 7 < 2)) {
    param_1 = 0;
    param_2 = 0;
    param_3 = 0;
    param_4 = 0;
    param_5 = 0;
  }
  if ((&g_fighter_sway_param_a)[param_6] != '\x01') {
    if ((&g_fighter_sway_param_a)[param_6] != '\x02') goto LAB_800a1b84;
    param_4 = 0;
    param_5 = 0;
  }
  param_1 = 0;
  param_3 = 0;
  param_2 = 0;
LAB_800a1b84:
  uVar1 = fighter_LookupAnimEventOffset(puVar4,param_6,param_2);
  *(undefined4 *)DOA_P((&DAT_800f7f1c + iVar2)) = param_1;
  *(undefined4 *)DOA_P((&DAT_800f7f20 + iVar2)) = uVar1;
  *(undefined4 *)DOA_P((&DAT_800f7f24 + iVar2)) = param_3;
  *(undefined4 *)DOA_P((&DAT_800f7f04 + iVar2)) = param_4;
  *(undefined4 *)DOA_P((&DAT_800f7f08 + iVar2)) = param_5;
  rotate_vector_pick_max_abs_axis_store_800a1bf8(puVar4,param_6 & 0xff);
  fighter_StepSwayPhysics(puVar4,param_6 & 0xff);
  call_func_if_field_c_shifted_differs_field_10_800a23c4(puVar4,param_6);
}

/* rotate_vector_pick_max_abs_axis_store_800a1bf8 @0x800a1bf8 (OV00, 376 bytes)
 * helper calls, abs compare of three components, writes 0x400 or 0xc00 to +0x24 and clamped product (0..110000)
 * to +0x2c */
#pragma push_macro("local_60")
#undef local_60
#define local_60 (*(int32_t *)DOA_P(_esp + (-96)))
#pragma push_macro("local_5c")
#undef local_5c
#define local_5c (*(int32_t *)DOA_P(_esp + (-92)))
#pragma push_macro("local_58")
#undef local_58
#define local_58 (*(int32_t *)DOA_P(_esp + (-88)))
#pragma push_macro("auStack_30")
#undef auStack_30
#define auStack_30 (*(uint8_t (*)[32])DOA_P(_esp + (-48)))
void (rotate_vector_pick_max_abs_axis_store_800a1bf8)(int32_t param_1, uint32_t param_2)
{
    const uint32_t _esp = g_doa_sp + 112;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
    int32_t iVar2;
    int32_t uVar3;
    int32_t iVar4;
    int32_t iVar5;
  PushMatrix();
  gte_set_identity_rot_zero_trans_8003a200();
  gte_rot_matrix_by_table_angle_c_8003a588(*(undefined4 *)DOA_P((param_1 + 0x20)));
  gte_rot_matrix_by_table_angle_a_8003a418(*(undefined4 *)DOA_P((param_1 + 0x1c)));
  local_60 = *(int *)DOA_P((param_1 + 0x34));
  local_5c = *(int *)DOA_P((param_1 + 0x38));
  local_58 = *(int *)DOA_P((param_1 + 0x3c));
  gte_read_rot_matrix_8001effc(auStack_30);
  gte_load_transposed_short_matrix_zero_tr_mvmva_80011e94(auStack_30,&local_60,&local_60);
  PopMatrix();
  if (tbl_motion_joint_flags[param_2 & 0xff] != 1) {
    local_60 = -local_60;
  }
  iVar1 = local_5c;
  if (local_5c < 0) {
    iVar1 = -local_5c;
  }
  iVar5 = local_60;
  if (local_60 < 0) {
    iVar5 = -local_60;
  }
  iVar4 = local_58;
  if (local_58 < 0) {
    iVar4 = -local_58;
  }
  iVar2 = iVar1;
  if (iVar1 < iVar5) {
    iVar1 = iVar5 - (iVar5 >> 3);
    iVar2 = iVar5;
    local_5c = local_60;
  }
  if (iVar2 < iVar4) {
    iVar1 = iVar4 - (iVar4 >> 3);
    local_5c = local_58;
  }
  uVar3 = 0x400;
  if (0 < local_5c) {
    uVar3 = 0xc00;
  }
  iVar1 = iVar1 * *(int *)DOA_P((param_1 + 0x30));
  *(undefined4 *)DOA_P((param_1 + 0x24)) = uVar3;
  if (iVar1 < 0x1847) {
    iVar1 = 0;
  }
  else if (110000 < iVar1) {
    iVar1 = 110000;
  }
  *(int *)DOA_P((param_1 + 0x2c)) = iVar1;
}
#undef local_60
#pragma pop_macro("local_60")
#undef local_5c
#pragma pop_macro("local_5c")
#undef local_58
#pragma pop_macro("local_58")
#undef auStack_30
#pragma pop_macro("auStack_30")

/* fighter_StepSwayPhysics @0x800a1d70 (OV00, 224 bytes)
 * integrates sway spring physics one step */
#pragma push_macro("g_fighter_sway_state_tbl")
#undef g_fighter_sway_state_tbl
#define g_fighter_sway_state_tbl DOA_G(int16_t, 0x800fd69cu)
void (fighter_StepSwayPhysics)(int32_t param_1, uint32_t param_2)
{
    const uint32_t _esp = g_doa_sp + 32;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
  fighter_UpdateSwaySpeed(param_1,param_2 & 0xff);
  iVar1 = *(int *)DOA_P((param_1 + 0xc)) + *(int *)DOA_P((param_1 + 4));
  *(int *)DOA_P((param_1 + 0xc)) = iVar1;
  if (iVar1 < 0) {
    if (((&g_fighter_sway_state_tbl)[param_2 & 0xff] == 5) || (((&g_fighter_sway_state_tbl)[param_2 & 0xff] != 0 && (*(int *)DOA_P((param_1 + 4)) + 4U < 9)))) {
      *(undefined4 *)DOA_P((param_1 + 0xc)) = 0;
      *(undefined4 *)DOA_P((param_1 + 4)) = 0;
      *(undefined4 *)DOA_P((param_1 + 8)) = 0;
    }
    else {
      set_field_0x28_from_field_0x24_or_plus_0x800_masked_0xc0_800a200c(param_1);
      *(int *)DOA_P((param_1 + 0xc)) = -*(int *)DOA_P((param_1 + 0xc));
      *(int *)DOA_P((param_1 + 8)) = -*(int *)DOA_P((param_1 + 8));
      *(int *)DOA_P((param_1 + 4)) = -*(int *)DOA_P((param_1 + 4));
    }
  }
  if (0xff < *(int *)DOA_P((param_1 + 0xc))) {
    *(undefined4 *)DOA_P((param_1 + 0xc)) = 0xff;
  }
}
#undef g_fighter_sway_state_tbl
#pragma pop_macro("g_fighter_sway_state_tbl")

/* set_field_0x28_from_field_0x24_or_plus_0x800_masked_0xc0_800a200c @0x800a200c (OV00, 52 bytes)
 * branch on field+4==0, result &0xc00 stored at +0x28 */
void (set_field_0x28_from_field_0x24_or_plus_0x800_masked_0xc0_800a200c)(int32_t param_1)
{
    uint32_t uVar1;
  if (*(int *)DOA_P((param_1 + 4)) == 0) {
    uVar1 = *(uint *)DOA_P((param_1 + 0x24));
  }
  else {
    uVar1 = *(int *)DOA_P((param_1 + 0x28)) + 0x800;
  }
  *(uint *)DOA_P((param_1 + 0x28)) = uVar1 & 0xc00;
}

/* load_word_by_bit9_mask4_offset_800a2040 @0x800a2040 (OV00, 32 bytes)
 * returns *(((f28>>9)&4)+f44) */
uint32_t (load_word_by_bit9_mask4_offset_800a2040)(int32_t param_1)
{
  return DOA_U(*(undefined4 *)DOA_P(((*(uint *)DOA_P((param_1 + 0x28)) >> 9 & 4) + *(int *)DOA_P((param_1 + 0x44)))));
}

/* clamp_field_0_255_index_table_lookup_800a2060 @0x800a2060 (OV00, 80 bytes)
 * field+0xc clamped 0..0xff; reads table via +0x48 with >>4 index */
uint32_t (clamp_field_0_255_index_table_lookup_800a2060)(int32_t param_1)
{
    int32_t iVar1;
  iVar1 = *(int *)DOA_P((param_1 + 0xc));
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0xff < iVar1) {
    iVar1 = 0xff;
  }
  return DOA_U(*(undefined4 *)DOA_P( (((*(uint *)DOA_P((param_1 + 0x28)) >> 7 & 0x10) + (iVar1 >> 4)) * 4 + *(int *)DOA_P((param_1 + 0x48)))));
}

/* clamp_field_0xc_0_255_index_table_lookup_800a20b0 @0x800a20b0 (OV00, 80 bytes)
 * clamp *(p+0xc) to 0..0xff, index (>>4)+((p[0x28]>>7)&0x10) into table at p+0x40 */
uint32_t (clamp_field_0xc_0_255_index_table_lookup_800a20b0)(int32_t param_1)
{
    int32_t iVar1;
  iVar1 = *(int *)DOA_P((param_1 + 0xc));
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0xff < iVar1) {
    iVar1 = 0xff;
  }
  return DOA_U(*(undefined4 *)DOA_P( (((*(uint *)DOA_P((param_1 + 0x28)) >> 7 & 0x10) + (iVar1 >> 4)) * 4 + *(int *)DOA_P((param_1 + 0x40)))));
}

/* return_field2c_signed_by_mask_0xe00_shr10_800a2100 @0x800a2100 (OV00, 72 bytes)
 * (f28-f24)&0xe00 picks +/- f2c, >>10 */
int32_t (return_field2c_signed_by_mask_0xe00_shr10_800a2100)(int32_t param_1)
{
    int32_t iVar1;
  if ((*(int *)DOA_P((param_1 + 0x28)) - *(int *)DOA_P((param_1 + 0x24)) & 0xe00U) == 0) {
    iVar1 = *(int *)DOA_P((param_1 + 0x2c));
  }
  else {
    iVar1 = -*(int *)DOA_P((param_1 + 0x2c));
  }
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0x3ff;
  }
  return iVar1 >> 10;
}

/* fighter_InitSwayState @0x800a2148 (OV00, 244 bytes)
 * resets sway state variables for a fighter */
void (fighter_InitSwayState)(int32_t param_1, int32_t param_2)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t * piVar3;
  iVar1 = param_1 * 0x4c;
  g_sway_anim_offset_tbl = 0;
  g_sway_state_e9f4 = 0;
  g_fighter_sway_param_a = 0;
  g_fighter_sway_param_b = 0;
  *(undefined4 *)DOA_P((&DAT_800f7ee8 + iVar1)) = param_2;
  *(undefined4 *)DOA_P((&DAT_800f7f00 + iVar1)) = 0;
  *(undefined4 *)DOA_P((&DAT_800f7f1c + iVar1)) = 0;
  *(undefined4 *)DOA_P((&DAT_800f7f20 + iVar1)) = 0;
  *(undefined4 *)DOA_P((&DAT_800f7f24 + iVar1)) = 0;
  *(undefined4 *)DOA_P((&DAT_800f7f04 + iVar1)) = 0;
  *(undefined4 *)DOA_P((&DAT_800f7f08 + iVar1)) = 0;
  *(undefined4 *)DOA_P((&DAT_800f7f0c + iVar1)) = 0;
  *(undefined4 *)DOA_P((&DAT_800f7f14 + iVar1)) = 0;
  *(undefined4 *)DOA_P((&DAT_800f7f10 + iVar1)) = 0x400;
  *(undefined4 *)DOA_P((&DAT_800f7eec + iVar1)) = 0;
  *(undefined4 *)DOA_P((&DAT_800f7ef0 + iVar1)) = 0;
  *(undefined4 *)DOA_P((&DAT_800f7ef4 + iVar1)) = 0;
  piVar3 = ((int32_t *)DOA_P(*(uint32_t *)DOA_P((*(int *)(&ptr_fighter_model_table + param_1 * 4) + 0x2c))));
  if (piVar3 != (int *)DOA_P(0x0)) {
    iVar2 = *piVar3;
    *(undefined4 *)DOA_P((&DAT_800f7efc + iVar1)) = *(undefined4 *)DOA_P((iVar2 + (int)piVar3));
    *(undefined4 *)DOA_P((&DAT_800f7f18 + iVar1)) = ((undefined4 *)DOA_P((iVar2 + (int)piVar3)))[1];
    *(int *)DOA_P((&DAT_800f7f28 + iVar1)) = piVar3[1] + (int)piVar3;
    *(int *)DOA_P((&DAT_800f7f2c + iVar1)) = piVar3[2] + (int)piVar3;
    *(int *)DOA_P((&DAT_800f7f30 + iVar1)) = piVar3[3] + (int)piVar3;
  }
}

/* copy_model_sway_entries_800a223c @0x800a223c (OV00, 392 bytes)
 * copies entry ranges into g_fighter_sway_effect_tbl; secondary anim/hair not shown */
void (copy_model_sway_entries_800a223c)(uint32_t param_1)
{
    uint16_t uVar1;
    int16_t uVar2;
    int32_t iVar3;
    int32_t iVar4;
    int16_t * puVar5;
    uint32_t uVar6;
    int32_t * piVar7;
    int16_t * puVar8;
    int16_t * puVar9;
    int16_t * puVar10;
    int32_t iVar11;
    int32_t iVar12;
    int16_t * psVar13;
    int16_t * psVar14;
    int32_t iVar15;
    int32_t iVar16;
    int16_t sVar17;
    uint32_t uVar18;
    int32_t iVar19;
  uVar6 = param_1 & 0xff;
  iVar3 = uVar6 * 0x538;
  psVar14 = (short *)DOA_P((&DAT_80102d34 + iVar3));
  iVar16 = 0xffff;
  (&g_fighter_sway_effect_tbl)[uVar6 * 0x29c] = 0;
  piVar7 = (int *)DOA_P(*((int32_t *)DOA_P(*(uint32_t *)DOA_P((&ptr_fighter_model_table + uVar6 * 4)))));
  iVar19 = (((int32_t *)DOA_P(*(uint32_t *)DOA_P((&ptr_fighter_model_table + uVar6 * 4)))))[0xb];
  uVar18 = 0;
  sVar17 = 0;
  if ((piVar7 != (int *)DOA_P(0x0)) && (iVar19 != 0)) {
    iVar15 = *piVar7;
    piVar7 = piVar7 + 1;
    if (2 < iVar15) {
      iVar15 = 2;
    }
    iVar12 = 0;
    if (0 < iVar15) {
      psVar13 = (short *)DOA_P((&DAT_80102d36 + iVar3));
      do {
        *psVar14 = (short)piVar7[1];
        iVar4 = piVar7[2];
        *(uint32_t *)DOA_P((psVar13 + 1)) = DOA_U(piVar7 + 3);
        *psVar13 = (short)iVar4;
        iVar4 = (int)*psVar14;
        if (iVar4 < iVar16) {
          iVar16 = iVar4;
        }
        iVar11 = (int)*psVar13;
        if ((int)(uVar18 & 0xffff) < iVar4 + iVar11) {
          uVar18 = iVar4 + iVar11;
        }
        sVar17 = (short)uVar18;
        piVar7 = piVar7 + 3 + iVar11 * 2;
        psVar13 = psVar13 + 4;
        iVar12 = iVar12 + 1;
        psVar14 = psVar14 + 4;
      } while (iVar12 < iVar15);
    }
    *(short *)DOA_P((&DAT_80102ba0 + iVar3)) = (short)iVar16;
    (&g_fighter_sway_effect_tbl)[uVar6 * 0x29c] = sVar17 - (short)iVar16;
    if (*(int *)DOA_P((iVar19 + 0x10)) == 0) {
      puVar5 = (undefined2 *)DOA_P( (*(int *)DOA_P((&DAT_80102868 + iVar3)) + (uint)*(ushort *)DOA_P((&DAT_80102ba0 + iVar3)) * 8));
    }
    else {
      puVar5 = (undefined2 *)DOA_P((*(int *)DOA_P((iVar19 + 0x10)) + iVar19));
    }
    puVar10 = (undefined2 *)DOA_P((&DAT_80102ba4 + iVar3));
    uVar1 = (&g_fighter_sway_effect_tbl)[uVar6 * 0x29c];
    iVar16 = 0;
    if (uVar1 != 0) {
      puVar9 = (undefined2 *)DOA_P((&DAT_80102ba8 + iVar3));
      puVar8 = puVar5 + 2;
      do {
        uVar2 = *puVar5;
        puVar5 = puVar5 + 4;
        iVar16 = iVar16 + 1;
        *puVar10 = uVar2;
        puVar10 = puVar10 + 4;
        puVar9[-1] = puVar8[-1];
        uVar2 = *puVar8;
        puVar8 = puVar8 + 4;
        *puVar9 = uVar2;
        puVar9 = puVar9 + 4;
      } while (iVar16 < (int)(uint)uVar1);
    }
  }
}

/* call_func_if_field_c_shifted_differs_field_10_800a23c4 @0x800a23c4 (OV00, 184 bytes)
 * compares (+0xc<<0x14)>>0x10 to +0x10 then func_0x800120ac and copies +0xc to +0x10 */
void (call_func_if_field_c_shifted_differs_field_10_800a23c4)(int32_t param_1, int32_t param_2)
{
    uint8_t * puVar1;
    int32_t iVar2;
    int16_t * psVar3;
  iVar2 = param_2 * 0x538;
  if ((*(int *)DOA_P((param_1 + 0xc)) << 0x14) >> 0x10 != *(int *)DOA_P((param_1 + 0x10))) {
    puVar1 = &DAT_80102d34;
    if ((*(uint *)DOA_P((param_1 + 0x28)) & 0x800) == 0) {
      puVar1 = &DAT_80102d3c;
    }
    psVar3 = (short *)DOA_P((puVar1 + iVar2));
    gte_gpf_scale_vectors_add_base_loop_800120ac (&DAT_80102ba4 + iVar2,*(int *)DOA_P((&DAT_80102868 + iVar2)) + *psVar3 * 8, *(undefined4 *)DOA_P((psVar3 + 2)),(int)psVar3[1],(*(int *)DOA_P((param_1 + 0xc)) << 0x14) >> 0x10) ;
    *(undefined4 *)DOA_P((param_1 + 0x10)) = *(undefined4 *)DOA_P((param_1 + 0xc));
  }
}

/* fighter_LookupAnimEventOffset @0x800a247c (OV00, 372 bytes)
 * looks up event frame offset in the animation event table */
int32_t (fighter_LookupAnimEventOffset)(int32_t param_1, int32_t param_2, int32_t param_3)
{
    int32_t iVar1;
    uint16_t * puVar2;
    uint8_t cVar3;
    int32_t iVar4;
    uint16_t * puVar5;
  iVar4 = 0;
  if (g_anim_event_offset_ptr != (undefined *)DOA_P(0x0)) {
    do {
      iVar1 = (iVar4 << 0x18) >> 0x15;
      if (((g_p1_00_is_human[param_2].st.g_fighter_motion_id & 0x21ffU) == *(ushort *)DOA_P(((int)&DAT_800e5d9a + iVar1))) && ((&DAT_800e5d98)[iVar1] == g_p1_00_is_human[param_2].hdr.g_player_char_id)) {
        puVar5 = ((uint16_t *)DOA_P(*(uint32_t *)DOA_P(((int)((uint32_t *)DOA_P(0x800e5d9cu)) + iVar1))));
        cVar3 = (uint8_t)puVar5[1];
        if (cVar3 != 0xff) {
          puVar2 = puVar5 + 1;
          do {
            if ((uint)*puVar5 == (int)(short)(&DAT_80103470)[param_2]) {
              if (cVar3 == 0x01) {
                (&g_sway_anim_offset_tbl)[param_2] = (int)(short)puVar2[1];
              }
              else if (cVar3 == 0x02) {
                (&g_fighter_sway_state_tbl)[param_2] = puVar2[1];
              }
              else if (cVar3 == 0x03) {
                (&g_fighter_sway_param_a)[param_2] = (uint8_t)puVar2[1];
              }
            }
            puVar2 = puVar2 + 3;
            cVar3 = (uint8_t)*puVar2;
            puVar5 = puVar5 + 3;
          } while (cVar3 != 0xff);
        }
        iVar4 = (&g_sway_anim_offset_tbl)[param_2];
        goto LAB_800a25e8;
      }
      iVar4 = iVar4 + 1;
    } while (*(int *)DOA_P(((int)((uint32_t *)DOA_P(0x800e5d9cu)) + (iVar4 * 0x1000000 >> 0x15))) != 0);
  }
  iVar4 = (&g_sway_anim_offset_tbl)[param_2];
LAB_800a25e8:
  return DOA_U(param_3 - iVar4);
}

/* light_dir_update_shadow_matrix_800a25f0 @0x800a25f0 (OV00, 292 bytes)
 * body only compares g_light_dir x/y with prev, sets g_shadow_enable_flag, builds g_shadow_matrix_0; no camera
 * pos/angles */
void (light_dir_update_shadow_matrix_800a25f0)(void)
{
    uint16_t uVar1;
    uint32_t uVar2;
    int32_t iVar3;
  uVar1 = g_light_dir_y;
  iVar3 = (int)g_light_dir_x;
  uVar2 = (uint)g_light_dir_y;
  if ((g_light_dir_prev_x != iVar3) || (g_light_dir_prev_y != g_light_dir_y)) {
    g_light_dir_prev_x = g_light_dir_x;
    g_light_dir_prev_y = g_light_dir_y;
    if (uVar2 - 0x801 < 0x7ff) {
      g_shadow_enable_flag = 1;
      gte_set_identity_rot_zero_trans_8003a200();
      if (RSIN_AT((uVar2 & 0xfff) * 4) == 0) {
        trap(0x1c00);
      }
      gte_rotate_matrix_by_three_vectors_8003a2b0 ((int)(short)(0x1000000 / (int)RSIN_AT((uVar2 & 0xfff) * 4)),0,0x1000 );
      gte_rot_matrix_by_table_angle_b_8003a4d8(0x400 - (short)uVar1);
      gte_rot_matrix_by_table_angle_c_8003a588(-(iVar3 + 0x800));
      gte_read_rot_matrix_8001effc(&g_shadow_matrix_0);
    }
    else {
      g_shadow_enable_flag = 0;
    }
  }
}

/* call_fighter_drawshadowplayer_for_each_nonzero_flag_800a2714 @0x800a2714 (OV00, 88 bytes)
 * calls fighter_DrawShadowPlayer(0,..) and (1,..) if globals nonzero */
void (call_fighter_drawshadowplayer_for_each_nonzero_flag_800a2714)(void)
{
  if (g_fighter_yaw_speed_tbl != 0) {
    fighter_DrawShadowPlayer(0,&DAT_800fc6d0);
  }
  if (g_fighter_shadow_flag_p2 != 0) {
    fighter_DrawShadowPlayer(1,&DAT_800fca10);
  }
}

/* fighter_DrawShadowPlayer @0x800a276c (OV00, 624 bytes)
 * builds shadow quad for one fighter projected to the floor */
#pragma push_macro("g_light_dir_prev_y")
#undef g_light_dir_prev_y
#define g_light_dir_prev_y DOA_G(uint16_t, 0x800f78a4u)
void (fighter_DrawShadowPlayer)(int32_t param_1, int32_t param_2)
{
    const uint32_t _esp = g_doa_sp + 88;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t * piVar1;
    int32_t iVar2;
    int32_t iVar3;
    int16_t sVar4;
    int32_t * piVar5;
    int32_t iVar6;
    uint8_t * pbVar7;
    int16_t sVar8;
    int32_t iVar9;
    int32_t uVar10;
    int32_t uVar11;
  if (g_shadow_enable_flag != '\0') {
    iVar2 = (g_light_dir_prev_y & 0xfff) * 4;
    sVar8 = RCOS_AT(iVar2);
    sVar4 = RSIN_AT(iVar2);
    if (RSIN_AT(iVar2) == 0) {
      sVar8 = 0;
      sVar4 = 1;
    }
    iVar6 = 0;
    gte_LoadControlRegs(&g_gs_refview_cur0);
    pbVar7 = tbl_shadow_player_data;
    math_RotateYMatrixGte(g_light_dir_prev_x + 0x800);
    gte_StoreControlRegs(&buf_spad_gte_control_regs);
    iVar2 = g_gfx_draw_buffer_idx;
    buf_spad_vec_x = g_shadow_matrix_0;
    buf_spad_vec_y = g_shadow_matrix_1;
    buf_spad_vec_z = g_shadow_matrix_2;
    buf_spad_vec_w = g_shadow_matrix_3;
    buf_spad_vec_pos_z_delta = g_shadow_matrix_4;
    buf_spad_rotated_vec = g_shadow_matrix_5;
    buf_spad_rotated_vec_out = g_shadow_matrix_6;
    buf_spad_vec_accum_x = g_shadow_matrix_7;
    iVar9 = (int)sVar4;
    piVar5 = (int *)DOA_P((&DAT_800fd6ec + param_1 * 0x16c));
    uVar11 = (&DAT_80103704)[g_gfx_draw_buffer_idx * 5];
    uVar10 = (&DAT_80103700)[g_gfx_draw_buffer_idx * 5];
    do {
      gte_LoadControlRegs(0x1f800000);
      math_MulMatrixGte(param_2 + (uint)*pbVar7 * 0x20);
      gte_StoreControlRegs(0x1f800040);
      iVar3 = (_buf_spad_pose_scale_z + 1000) * (int)sVar8;
      iVar6 = iVar6 + 1;
      _buf_spad_pose_scale_z = -1000;
      _buf_spad_pose_scale_y = _buf_spad_pose_scale_y - doa_divs(iVar3, iVar9);
      gte_LoadControlRegs(&buf_spad_gte_control_regs);
      math_MulMatrixGte(0x1f800040);
      pbVar7 = pbVar7 + 1;
      piVar1 = piVar5 + 1;
      iVar3 = *piVar5;
      piVar5 = piVar5 + 6;
      gpu_AddShadowPolyG4(*(int *)DOA_P((*piVar1 + 4)) + iVar3,uVar11,uVar10,iVar2);
    } while (iVar6 < 9);
  }
}
#undef g_light_dir_prev_y
#pragma pop_macro("g_light_dir_prev_y")

/* fighter_SelectReactionTables @0x800a2e14 (OV00, 848 bytes)
 * selects hit reaction tables by character and calls table loaders */
void (fighter_SelectReactionTables)(int32_t param_1)
{
    uint8_t bVar1;
    int32_t iVar2;
    uint32_t uVar3;
    int32_t uVar4;
  bVar1 = g_p1_00_is_human[param_1].st.g_fighter_action_state;
  if (bVar1 == 0) {
    uVar3 = (uint)(byte)(&DAT_800e801c)[g_p1_00_is_human[param_1].hdr.g_player_char_id];
  }
  else if (bVar1 == 0xc) {
    uVar3 = (uint)*(ushort *)DOA_P( (&DAT_800e79fc + (uint)g_p1_00_is_human[param_1].hdr.g_player_char_id * 2));
  }
  else if ((bVar1 == 0xd) && ((uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_state_main - 0x1a) < (uint32_t)(0x18))) {
    uVar3 = (uint)(byte)s______01022__30__800e803c[g_p1_00_is_human[param_1].hdr.g_player_char_id];
  }
  else {
    bVar1 = g_p1_00_is_human[param_1].st.g_fighter_action_state;
    if (bVar1 == 9) {
      iVar2 = table_values_zero_or_ten_800db1d0(param_1);
      if (iVar2 == 0) {
        uVar3 = (uint)(byte)s_555555555555555_800e804c [g_p1_00_is_human[param_1].hdr.g_player_char_id];
        goto LAB_800a2f88;
      }
    }
    else {
      if ((bVar1 == 5) && ((uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_state_main - 0x34) < (uint32_t)(5))) {
        uVar3 = (uint)(byte)(&DAT_800e801c)[g_p1_00_is_human[param_1].hdr.g_player_char_id];
        goto LAB_800a2f88;
      }
      if ((g_p1_00_is_human[param_1].st.g_fighter_action_state == 8) && ((uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_state_main - 0x20) < (uint32_t)(2))) {
        uVar3 = 0x3c;
        goto LAB_800a2f88;
      }
    }
    uVar3 = (uint)(byte)s_________________800e802c[g_p1_00_is_human[param_1].hdr.g_player_char_id];
  }
LAB_800a2f88:
  load_byte_pair_table_by_id_800a3230(param_1,uVar3);
  if (g_screen_mode == 0x04) {
    uVar3 = (uint)*(ushort *)DOA_P( (&DAT_800e7a5c + (uint)g_p1_00_is_human[param_1].hdr.g_player_char_id * 2));
  }
  else if ((g_p1_00_is_human[param_1].st.g_fighter_action_state == 9) && ((byte)(g_p1_00_is_human[param_1].st.g_fighter_state_main + 0x61) < 0x16)) {
    uVar3 = (uint)*(ushort *)DOA_P( (&DAT_800e7a3c + (uint)g_p1_00_is_human[param_1].hdr.g_player_char_id * 2));
  }
  else {
    uVar3 = (uint)*(ushort *)DOA_P( (&DAT_800e7a1c + (uint)g_p1_00_is_human[param_1].hdr.g_player_char_id * 2));
  }
  fighter_fill_reaction_flags_800a32d8(param_1,uVar3);
  uVar3 = (uint)g_p1_00_is_human[param_1].st.g_fighter_action_state;
  if (((uVar3 == 0) || (uVar3 == 5)) || (uVar3 - 7 < 2)) {
    uVar4 = 0;
  }
  else if (uVar3 == 1) {
    uVar3 = (uint)g_p1_00_is_human[param_1].st.g_fighter_state_main;
    if ((uVar3 - 0x17 < 3) || (uVar4 = 1, uVar3 - 99 < 4)) {
      uVar4 = 0;
    }
  }
  else if (uVar3 == 2) {
    if ((uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_state_main - 0x5d) < (uint32_t)(6)) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  else if (uVar3 == 3) {
    uVar4 = 3;
  }
  else if ((uVar3 == 9) && (iVar2 = table_values_zero_or_ten_800db1d0(param_1), iVar2 == 1)) {
    uVar4 = 0;
  }
  else {
    bVar1 = g_p1_00_is_human[param_1].st.g_fighter_action_state;
    if (bVar1 == 0xc) {
      uVar4 = 2;
    }
    else if ((bVar1 != 0xd) || (uVar4 = 2, (uint32_t)(0x17) < (uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_state_main - 0x1a))) {
      uVar4 = 4;
    }
  }
  fighter_LoadReactionTableC(param_1,uVar4);
}

/* clear_15_byte_pairs_then_fill_from_ff_terminated_list_800a3164 @0x800a3164 (OV00, 204 bytes)
 * loop 0xf zeroing pairs; while(byte!=0xff) store 2 bytes at index*2 */
void (clear_15_byte_pairs_then_fill_from_ff_terminated_list_800a3164)(int32_t param_1, uint32_t param_2)
{
    uint8_t bVar1;
    uint8_t * puVar2;
    uint8_t * puVar3;
    uint8_t * pbVar4;
    uint8_t * pbVar5;
    uint8_t * pbVar6;
    int32_t iVar7;
  iVar7 = 0;
  puVar2 = (undefined1 *)DOA_P((param_1 * 0x1e + -0x7ff71930));
  puVar3 = puVar2;
  do {
    *puVar3 = 0;
    puVar3[1] = 0;
    iVar7 = iVar7 + 1;
    puVar3 = puVar3 + 2;
  } while (iVar7 < 0xf);
  iVar7 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)param_1,0x13);
  pbVar5 = ((uint8_t *)DOA_P(*(uint32_t *)DOA_P(((param_2 & 0xffff) * 4 + iVar7))));
  bVar1 = *pbVar5;
  while (bVar1 != 0xff) {
    pbVar4 = puVar2 + (uint)bVar1 * 2;
    pbVar6 = pbVar5 + 2;
    *pbVar4 = pbVar5[1];
    pbVar5 = pbVar5 + 3;
    pbVar4[1] = *pbVar6;
    bVar1 = *pbVar5;
  }
}

/* load_byte_pair_table_by_id_800a3230 @0x800a3230 (OV00, 168 bytes)
 * clears 15 byte pairs then fills from 0xff-terminated table; reaction not shown */
void (load_byte_pair_table_by_id_800a3230)(int32_t param_1, uint32_t param_2)
{
    uint8_t bVar1;
    uint8_t * puVar2;
    uint8_t * puVar3;
    uint8_t * pbVar4;
    uint8_t * pbVar5;
    uint8_t * pbVar6;
    int32_t iVar7;
  iVar7 = 0;
  puVar2 = (undefined1 *)DOA_P((param_1 * 0x1e + -0x7ff71b78));
  puVar3 = puVar2;
  do {
    *puVar3 = 0;
    puVar3[1] = 0;
    iVar7 = iVar7 + 1;
    puVar3 = puVar3 + 2;
  } while (iVar7 < 0xf);
  pbVar5 = (uint8_t *)DOA_P((((uint32_t *)DOA_P(0x800e6624u)))[param_2 & 0xffff]);
  bVar1 = *pbVar5;
  while (bVar1 != 0xff) {
    pbVar4 = puVar2 + (uint)bVar1 * 2;
    pbVar6 = pbVar5 + 2;
    *pbVar4 = pbVar5[1];
    pbVar5 = pbVar5 + 3;
    pbVar4[1] = *pbVar6;
    bVar1 = *pbVar5;
  }
}

/* fighter_fill_reaction_flags_800a32d8 @0x800a32d8 (OV00, 168 bytes)
 * clears tbl_reaction_enable_flags then fills byte pairs from 0xff-terminated list; B not shown */
void (fighter_fill_reaction_flags_800a32d8)(int32_t param_1, uint32_t param_2)
{
    uint8_t bVar1;
    uint8_t * puVar2;
    uint8_t * puVar3;
    uint8_t * pbVar4;
    uint8_t * pbVar5;
    int32_t iVar6;
  iVar6 = 0;
  puVar2 = &tbl_reaction_enable_flags + param_1 * 0x1e;
  puVar3 = puVar2;
  do {
    *puVar3 = 0;
    puVar3[1] = 0;
    iVar6 = iVar6 + 1;
    puVar3 = puVar3 + 2;
  } while (iVar6 < 0xf);
  pbVar4 = (uint8_t *)DOA_P((((uint32_t *)DOA_P(0x800e5ef0u)))[param_2 & 0xffff]);
  bVar1 = *pbVar4;
  while (bVar1 != 0xff) {
    pbVar5 = pbVar4 + 2;
    puVar2[(uint)bVar1 * 2] = pbVar4[1];
    pbVar4 = pbVar4 + 3;
    (puVar2 + (uint)bVar1 * 2)[1] = *pbVar5;
    bVar1 = *pbVar4;
  }
}

/* fighter_LoadReactionTableC @0x800a3380 (OV00, 160 bytes)
 * loads reaction table group C pointers for a fighter */
void (fighter_LoadReactionTableC)(int32_t param_1, uint32_t param_2)
{
    uint8_t bVar1;
    uint8_t * puVar2;
    uint8_t * pbVar3;
    uint8_t * pbVar4;
    uint8_t * pbVar5;
    int32_t iVar6;
  iVar6 = 2;
  puVar2 = &g_reaction_table_c_ptr + param_1 * 8;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    iVar6 = iVar6 + 1;
    puVar2 = puVar2 + 2;
  } while (iVar6 < 4);
  pbVar4 = (uint8_t *)DOA_P((((uint32_t *)DOA_P(0x800e6734u)))[param_2 & 0xffff]);
  bVar1 = *pbVar4;
  while (bVar1 != 0xff) {
    pbVar3 = (byte *)DOA_P((param_1 * 8 + -0x7ff02b00 + (uint)bVar1 * 2));
    pbVar5 = pbVar4 + 2;
    *pbVar3 = pbVar4[1];
    pbVar4 = pbVar4 + 3;
    pbVar3[1] = *pbVar5;
    bVar1 = *pbVar4;
  }
}

/* fighter_IsHeadTrackingBlocked @0x800a3420 (OV00, 608 bytes)
 * returns whether current action disables head look tracking */
uint32_t (fighter_IsHeadTrackingBlocked)(int32_t param_1)
{
    uint8_t bVar1;
    uint32_t uVar2;
    int32_t uVar3;
  uVar3 = 1;
  if (g_screen_mode != '\x03') {
    uVar2 = (uint)g_interlace_field_flag;
    if (uVar2 == 1) {
      if (((g_fight_setup_mode == '\x04') && (g_menu_return_mode == '\x04')) && (g_head_track_block_timer < 6)) {
        return 1;
      }
      if (g_screen_mode == '\0') goto LAB_800a3678;
      bVar1 = g_p1_00_is_human[param_1].st.g_fighter_action_state;
      if (bVar1 == 0) {
        uVar2 = (uint)g_p1_00_is_human[param_1].st.g_fighter_state_main;
        if ((uVar2 == 0) || (uVar2 == 10)) {
          if ((&DAT_800f0448)[param_1] == 0) goto LAB_800a3560;
          if ((&DAT_800fc65c)[param_1] == 0) {
            uVar3 = 0;
          }
        }
        else if ((uVar2 < 0x12) && (1 < uVar2 - 5)) {
          uVar3 = 0;
        }
      }
      else if ((bVar1 == 0xd) && ((uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_state_main - 0x12) < (uint32_t)(2))) {
LAB_800a3560:
        uVar3 = 0;
      }
      if ((&DAT_80102808)[param_1] == 0) {
        return uVar3;
      }
      uVar3 = 0;
      goto LAB_800a3678;
    }
    if (1 < uVar2 - 2) {
      if (uVar2 == 4) {
        return 1;
      }
      uVar3 = 0;
      goto LAB_800a3678;
    }
    if ((uVar2 != 3) || (g_head_track_enable != '\0')) {
      if (g_screen_mode != '\0') {
        if ((((g_p1_00_is_human[param_1].st.g_fighter_action_state == 0) && (bVar1 = g_p1_00_is_human[param_1].st.g_fighter_state_main, bVar1 < 0x12)) && (bVar1 != 5)) || ((g_p1_00_is_human[param_1].st.g_fighter_action_state == 0xd && ((uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_state_main - 0x12) < (uint32_t)(2))))) {
          uVar3 = 0;
        }
        if ((&DAT_80102808)[param_1] == 0) {
          return uVar3;
        }
        uVar3 = 0;
      }
      goto LAB_800a3678;
    }
  }
  uVar3 = 1;
LAB_800a3678:
  return uVar3;
}

/* fighter_UpdateHeadTracking @0x800a3680 (OV00, 2612 bytes)
 * computes opponent angle, clamps turn rate and builds head rotation matrices */
#pragma push_macro("local_7e")
#undef local_7e
#define local_7e (*(int16_t *)DOA_P(_esp + (-126)))
#pragma push_macro("local_68")
#undef local_68
#define local_68 (*(int16_t *)DOA_P(_esp + (-104)))
#pragma push_macro("local_66")
#undef local_66
#define local_66 (*(int16_t *)DOA_P(_esp + (-102)))
#pragma push_macro("local_64")
#undef local_64
#define local_64 (*(int16_t *)DOA_P(_esp + (-100)))
#pragma push_macro("local_62")
#undef local_62
#define local_62 (*(int16_t *)DOA_P(_esp + (-98)))
#pragma push_macro("local_60")
#undef local_60
#define local_60 (*(int16_t *)DOA_P(_esp + (-96)))
#pragma push_macro("local_5e")
#undef local_5e
#define local_5e (*(int16_t *)DOA_P(_esp + (-94)))
#pragma push_macro("local_5c")
#undef local_5c
#define local_5c (*(int16_t *)DOA_P(_esp + (-92)))
#pragma push_macro("local_5a")
#undef local_5a
#define local_5a (*(int16_t *)DOA_P(_esp + (-90)))
#pragma push_macro("local_58")
#undef local_58
#define local_58 (*(int16_t *)DOA_P(_esp + (-88)))
#pragma push_macro("local_48")
#undef local_48
#define local_48 (*(DOA_Player * *)DOA_P(_esp + (-72)))
#pragma push_macro("local_40")
#undef local_40
#define local_40 (*(uint8_t * *)DOA_P(_esp + (-64)))
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(int32_t *)DOA_P(_esp + (-48)))
#pragma push_macro("local_2c")
#undef local_2c
#define local_2c (*(int32_t *)DOA_P(_esp + (-44)))
void (fighter_UpdateHeadTracking)(int32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 144;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t bVar1;
    bool bVar2;
    uint16_t uVar3;
    int32_t iVar4;
    int32_t iVar5;
    int32_t iVar6;
    uint32_t uVar7;
    int32_t uVar8;
    uint8_t * puVar9;
    int32_t iVar10;
    uint32_t uVar11;
    uint32_t uVar12;
    uint32_t uVar13;
    int32_t iVar14;
    uint32_t uVar15;
    int32_t iVar16;
    int32_t iVar17;
    int32_t iVar18;
    int32_t iVar19;
    int32_t iVar20;
    int16_t sVar21;
    uint16_t uVar22;
    int32_t * piVar23;
    uint32_t uVar24;
    int32_t iVar25;
  local_40 = &DAT_800e6750 + *(short *)DOA_P((&DAT_800e79dc + (uint)g_p1_00_is_human[param_1].hdr.g_player_char_id * 2)) * 8;
  local_48 = g_p1_00_is_human + param_1;
  iVar4 = fighter_IsHeadTrackingBlocked(param_1);
  if ((iVar4 != 0) || ((local_48->st).g_fighter_active_flag == 0)) {
    if (g_screen_mode == '\x03') {
      iVar4 = param_1 * 2;
      if ((local_48->st).g_fighter_active_flag != 0) {
        iVar4 = param_1 * 3;
        if ((&DAT_80103300)[param_1] != '\0') {
          build_identity_matrix_call_gte_helpers_store_masked_angl_800a4228(param_1);
          return;
        }
        goto LAB_800a3788;
      }
    }
    else {
      iVar4 = param_1 << 1;
    }
    iVar4 = iVar4 + param_1;
LAB_800a3788:
    iVar17 = iVar4 * 0x3c;
    fighter_ComputeHeadTrackAngles(param_1);
    (&DAT_80103388)[param_1] = 0;
    (&DAT_80103300)[param_1] = 0;
    gte_mvmva_rt_ir_negate_y_8003a1a0 ((int)*(short *)DOA_P((local_40 + 8)),(int)*(short *)DOA_P((local_40 + 10)), (int)*(short *)DOA_P((local_40 + 0xc)));
    gte_rot_matrix_by_table_angle_b_8003a4d8(*(undefined4 *)DOA_P((&DAT_800f6414 + iVar17)));
    gte_rot_matrix_by_table_angle_c_8003a588(*(undefined4 *)DOA_P((&DAT_800f6410 + iVar17)));
    gte_rot_matrix_by_table_angle_a_8003a418(*(undefined4 *)DOA_P((&DAT_800f640c + iVar17)));
    gte_read_rot_matrix_8001effc(param_1 * 0x1e0 + -0x7ff6cd10);
    gte_read_rot_matrix_8001effc(&mat_cam_view + (iVar4 * 4 + param_1) * 0x40);
    return;
  }
  (&DAT_80103300)[param_1] = 1;
  if ((local_48->st).g_fighter_facing_dir == 0) {
    bVar1 = (local_48->hdr).g_player_char_id;
    puVar9 = &DAT_800e7b78;
  }
  else {
    bVar1 = (local_48->hdr).g_player_char_id;
    puVar9 = &DAT_800e7d38;
  }
  piVar23 = (int *)DOA_P((puVar9 + (uint)bVar1 * 0x20));
  if (tbl_motion_joint_flags[param_1] == 1) {
    local_30 = *piVar23;
    local_2c = piVar23[1];
    iVar17 = piVar23[2];
    iVar25 = piVar23[3];
    iVar4 = -*(int *)DOA_P((&DAT_800e7ef8 + (uint)(local_48->hdr).g_player_char_id * 4));
  }
  else {
    local_2c = 0x1000 - *piVar23;
    local_30 = 0x1000 - piVar23[1];
    iVar25 = 0x1000 - piVar23[2];
    iVar17 = 0x1000 - piVar23[3];
    iVar4 = *(int *)DOA_P((&DAT_800e7ef8 + (uint)(local_48->hdr).g_player_char_id * 4));
  }
  iVar10 = (1 - param_1) * 0x168;
  iVar20 = *(int *)DOA_P((&g_fighter_head_pos_x + iVar10));
  iVar16 = *(int *)DOA_P((&g_fighter_head_pos_y_stride168 + iVar10));
  iVar5 = (&g_camera_fighter_dist_p1)[param_1];
  iVar14 = *(int *)DOA_P((&g_fighter_head_pos_y + iVar10));
  iVar10 = param_1 * 0x168;
  iVar6 = *(int *)DOA_P((&g_fighter_head_pos_x + iVar10));
  iVar18 = *(int *)DOA_P((&g_fighter_head_pos_y + iVar10));
  iVar19 = *(int *)DOA_P((&g_fighter_head_pos_y_stride168 + iVar10));
  uVar7 = math_Atan2(iVar20 - iVar6,iVar18 - iVar14);
  iVar10 = (uVar7 & 0xfff) * 4;
  uVar8 = math_Atan2((iVar19 - (iVar16 - iVar5)) * 0x1000, (int)RSIN_AT(iVar10) * (iVar20 - iVar6) + (int)RCOS_AT(iVar10) * (iVar18 - iVar14));
  uVar7 = ((uVar7 & 0xfff) + iVar4 & 0xfff) - (int)(short)(&DAT_800f3e92)[param_1 * 2] & 0xfff;
  if (uVar7 - 0x5c8 < 0x239) {
    if (((&DAT_80103388)[param_1] == 0) || (uVar7 < 0x71c)) {
      uVar7 = 0x5c7;
      (&DAT_80103388)[param_1] = 1;
    }
    else {
LAB_800a3ac8:
      uVar7 = (uint)(short)(&DAT_800fdd92)[param_1 * 2];
    }
  }
  else if (uVar7 - 0x801 < 0x237) {
    if (((&DAT_80103388)[param_1] != 0) && (uVar7 < 0x8e4)) goto LAB_800a3ac8;
    uVar7 = 0xa38;
    (&DAT_80103388)[param_1] = 2;
  }
  else {
    (&DAT_80103388)[param_1] = 0;
  }
  uVar13 = (uint)(short)(&DAT_800f7ed2)[param_1 * 2];
  (&DAT_800fdd92)[param_1 * 2] = (short)uVar7;
  uVar11 = uVar13 - uVar7 & 0xfff;
  if (0x800 < uVar11) {
    uVar11 = uVar11 - 0x1000;
  }
  iVar4 = uVar7 + ((int)uVar11 >> 1);
  uVar7 = uVar7 & 0xfff;
  if (iVar4 - 0x5c8U < 0x470) {
    uVar13 = uVar13 & 0xfff;
    iVar4 = uVar7 + uVar13;
    if (uVar13 < uVar7) {
      iVar10 = uVar7 - uVar13;
    }
    else {
      iVar10 = uVar13 - uVar7;
    }
    if (iVar10 < 0x801) {
      iVar4 = iVar4 + 0x1000;
    }
    iVar4 = (iVar4 >> 1 & 0xfffU) - (int)(short)(&DAT_800f7ed2)[param_1 * 2];
    if (iVar4 < 0x801) {
      if (iVar4 < -0x800) {
        iVar4 = iVar4 + 0x1000;
      }
    }
    else {
      iVar4 = iVar4 + -0x1000;
    }
    if ((-0xe4 < (int)(short)(&DAT_800f3e92)[param_1 * 2] - (int)(short)(&DAT_800fdd82)[param_1 * 2] ) && (0x38 < iVar4)) goto LAB_800a3c68;
    if (((int)(short)(&DAT_800f3e92)[param_1 * 2] - (int)(short)(&DAT_800fdd82)[param_1 * 2] < 0xe4) && ((bVar2 = -0xe4 < iVar4, iVar4 < -0x38 && (iVar4 = iVar4 >> 2, bVar2)))) {
      iVar4 = -0x38;
    }
  }
  else {
    iVar4 = iVar4 - uVar13;
    if (iVar4 < 0x801) {
      if (iVar4 < -0x800) {
        iVar4 = iVar4 + 0x1000;
      }
    }
    else {
      iVar4 = iVar4 + -0x1000;
    }
    if (((int)(short)(&DAT_800f3e92)[param_1 * 2] - (int)(short)(&DAT_800fdd82)[param_1 * 2] < -0xe3 ) || (iVar4 < 0x39)) {
      if ((((int)(short)(&DAT_800f3e92)[param_1 * 2] - (int)(short)(&DAT_800fdd82)[param_1 * 2] < 0xe4) && (bVar2 = -0xe4 < iVar4, iVar4 < -0x38)) && (iVar4 = iVar4 >> 2, bVar2)) {
        iVar4 = -0x38;
      }
    }
    else {
LAB_800a3c68:
      bVar2 = iVar4 < 0xe4;
      iVar4 = iVar4 >> 2;
      if (bVar2) {
        iVar4 = 0x38;
      }
    }
  }
  uVar7 = (short)(&DAT_800f7ed2)[param_1 * 2] + iVar4 & 0xfff;
  sVar21 = (short)uVar7;
  local_7e = sVar21;
  if ((int)uVar7 < iVar17) {
LAB_800a3d18:
    uVar7 = 0;
    uVar11 = 0;
  }
  else {
    if (local_30 < (int)uVar7) {
      if (0x5c7 < uVar7) {
        if (local_2c < (int)uVar7) {
          if (iVar25 <= (int)uVar7) goto LAB_800a3d18;
        }
        else {
          local_7e = (short)local_2c;
        }
        uVar11 = iVar25 - uVar7 & 0xfff;
        uVar7 = -uVar11;
        goto LAB_800a3d24;
      }
      local_7e = (short)local_30;
    }
    uVar11 = uVar7 - iVar17 & 0xfff;
    uVar7 = uVar11;
  }
LAB_800a3d24:
  (&DAT_800f7ed2)[param_1 * 2] = sVar21;
  uVar3 = local_7e + (&DAT_800f3e92)[param_1 * 2] & 0xfff;
  uVar13 = piVar23[4];
  uVar24 = piVar23[6];
  uVar15 = (int)(short)((ushort)uVar8 & 0xfff) - (int)(short)(&DAT_800f3e90)[param_1 * 2] & 0xfff;
  uVar12 = (int)(short)(&DAT_800f7ed0)[param_1 * 2] - uVar15 & 0xfff;
  iVar4 = (int)uVar7 >> (piVar23[7] & 0x1fU);
  if (0x800 < uVar12) {
    uVar12 = uVar12 - 0x1000;
  }
  uVar7 = uVar15 + ((int)uVar12 >> 1) & 0xfff;
  if (uVar7 < 0x800) {
    if ((int)uVar7 < (int)uVar13) {
      uVar13 = uVar7;
    }
  }
  else {
    uVar13 = uVar7;
    if ((int)uVar7 < piVar23[5]) {
      uVar13 = piVar23[5];
    }
  }
  iVar17 = uVar13 - (int)(short)(&DAT_800f7ed0)[param_1 * 2];
  if (iVar17 < 0x801) {
    if (iVar17 < -0x800) {
      iVar17 = iVar17 + 0x1000;
    }
  }
  else {
    iVar17 = iVar17 + -0x1000;
  }
  if (iVar17 < 0x23) {
    if (iVar17 < -0x22) {
      iVar17 = -0x22;
    }
  }
  else {
    iVar17 = 0x22;
  }
  uVar22 = (&DAT_800f7ed0)[param_1 * 2] + (short)iVar17 & 0xfff;
  (&DAT_800f7ed0)[param_1 * 2] = uVar22;
  uVar22 = (&DAT_800f3e90)[param_1 * 2] + uVar22 + (short)((int)uVar11 >> (uVar24 & 0x1f)) & 0xfff;
  gte_mvmva_rt_ir_negate_y_8003a1a0 ((int)*(short *)DOA_P((local_40 + 8)),(int)*(short *)DOA_P((local_40 + 10)), (int)*(short *)DOA_P((local_40 + 0xc)));
  gte_read_rot_matrix_8001effc(&local_68);
  local_68 = 0x1000;
  local_66 = 0;
  local_64 = 0;
  local_62 = 0;
  local_60 = 0x1000;
  local_5e = 0;
  local_5c = 0;
  local_5a = 0;
  local_58 = 0x1000;
  gte_LoadRotMatrixTrans(&local_68);
  gte_rot_matrix_by_table_angle_c_8003a588((int)(short)uVar3);
  gte_rot_matrix_by_table_angle_a_8003a418((int)(short)uVar22);
  gte_rot_matrix_by_table_angle_c_8003a588(iVar4);
  iVar17 = (int)(short)(&DAT_800f7ed2)[param_1 * 2];
  uVar7 = -iVar17;
  if (((0x400 < iVar17) && (uVar7 = iVar17 - 0x800, 0x800 < iVar17)) && (0xc00 < iVar17)) {
    uVar7 = -iVar17 & 0xfff;
  }
  iVar17 = (int)uVar7 >> (*(uint *)DOA_P((&DAT_800e7f30 + (uint)(local_48->hdr).g_player_char_id * 4)) & 0x1f);
  gte_rot_matrix_by_table_angle_b_8003a4d8(iVar17);
  gte_read_rot_matrix_8001effc(param_1 * 0x1e0 + -0x7ff6cd10);
  gte_read_rot_matrix_8001effc(&mat_cam_view + param_1 * 0x340);
  (&DAT_800fdd80)[param_1 * 2] = (&DAT_800f3e90)[param_1 * 2];
  (&DAT_800fdd82)[param_1 * 2] = (&DAT_800f3e92)[param_1 * 2];
  (&DAT_800fea70)[param_1 * 2] = uVar22;
  uVar7 = (uint)g_fighter_slot_index;
  (&DAT_800f7e70)[param_1 * 2] = (short)iVar17;
  (&DAT_800fea72)[param_1 * 2] = uVar3;
  *(ushort *)DOA_P((uVar7 * 0xbc + ptr_hit_history_buf + param_1 * 0x5c + 0x50)) = (ushort)iVar4 & 0xfff;
  *(ushort *)DOA_P((&DAT_800f6664 + param_1 * 0x3c)) = 0xfff - uVar22 & 0xfff;
  *(ushort *)DOA_P((&DAT_800f6666 + param_1 * 0x3c)) = uVar3 + 0x800 & 0xfff;
}
#undef local_7e
#pragma pop_macro("local_7e")
#undef local_68
#pragma pop_macro("local_68")
#undef local_66
#pragma pop_macro("local_66")
#undef local_64
#pragma pop_macro("local_64")
#undef local_62
#pragma pop_macro("local_62")
#undef local_60
#pragma pop_macro("local_60")
#undef local_5e
#pragma pop_macro("local_5e")
#undef local_5c
#pragma pop_macro("local_5c")
#undef local_5a
#pragma pop_macro("local_5a")
#undef local_58
#pragma pop_macro("local_58")
#undef local_48
#pragma pop_macro("local_48")
#undef local_40
#pragma pop_macro("local_40")
#undef local_30
#pragma pop_macro("local_30")
#undef local_2c
#pragma pop_macro("local_2c")

/* fighter_ComputeHeadTrackAngles @0x800a40b4 (OV00, 372 bytes)
 * computes yaw and pitch to opponent minus current head angles into tracking arrays */
#pragma push_macro("DAT_800f7ed0")
#undef DAT_800f7ed0
#define DAT_800f7ed0 DOA_G(uint16_t, 0x800f7ed0u)
#pragma push_macro("DAT_800f7ed2")
#undef DAT_800f7ed2
#define DAT_800f7ed2 DOA_G(uint16_t, 0x800f7ed2u)
#pragma push_macro("DAT_800fdd82")
#undef DAT_800fdd82
#define DAT_800fdd82 DOA_G(uint16_t, 0x800fdd82u)
#pragma push_macro("DAT_800fdd92")
#undef DAT_800fdd92
#define DAT_800fdd92 DOA_G(uint16_t, 0x800fdd92u)
void (fighter_ComputeHeadTrackAngles)(int32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 64;   /* entry $sp: this function's stack locals live in guest RAM */
    int16_t sVar1;
    int16_t sVar2;
    uint16_t uVar3;
    int32_t iVar4;
    uint32_t uVar5;
    int32_t uVar6;
    int32_t iVar7;
    int32_t iVar8;
    int32_t iVar9;
    int32_t iVar10;
    int32_t iVar11;
    int32_t iVar12;
  iVar9 = param_1 * 0xc;
  iVar4 = param_1 * 0x168;
  sVar1 = (&DAT_800f3e90)[param_1 * 2];
  sVar2 = (&DAT_800f3e92)[param_1 * 2];
  (&DAT_800fdd80)[param_1 * 2] = sVar1;
  (&DAT_800fdd82)[param_1 * 2] = sVar2;
  iVar12 = *(int *)DOA_P((&tbl_head_track_origin_x + iVar9));
  iVar7 = *(int *)DOA_P((&g_fighter_head_pos_x + iVar4));
  iVar10 = *(int *)DOA_P((&g_fighter_head_pos_y + iVar4));
  iVar11 = *(int *)DOA_P((&g_fighter_head_pos_y_stride168 + iVar4));
  iVar4 = *(int *)DOA_P((&tbl_head_track_origin_y + iVar9));
  iVar8 = *(int *)DOA_P((&tbl_head_track_origin_z + iVar9));
  uVar5 = math_Atan2(iVar12 - iVar7,iVar10 - iVar8);
  iVar9 = (uVar5 & 0xfff) * 4;
  uVar6 = math_Atan2((iVar11 - iVar4) * 0x1000, (int)RSIN_AT(iVar9) * (iVar12 - iVar7) + (int)RCOS_AT(iVar9) * (iVar10 - iVar8));
  uVar3 = (short)uVar5 - sVar2 & 0xfff;
  (&DAT_800f7ed2)[param_1 * 2] = uVar3;
  (&DAT_800fdd92)[param_1 * 2] = uVar3;
  uVar3 = (short)uVar6 - sVar1 & 0xfff;
  (&DAT_800f7ed0)[param_1 * 2] = uVar3;
  (&DAT_800fdd90)[param_1 * 2] = uVar3;
}
#undef DAT_800f7ed0
#pragma pop_macro("DAT_800f7ed0")
#undef DAT_800f7ed2
#pragma pop_macro("DAT_800f7ed2")
#undef DAT_800fdd82
#pragma pop_macro("DAT_800fdd82")
#undef DAT_800fdd92
#pragma pop_macro("DAT_800fdd92")

/* build_identity_matrix_call_gte_helpers_store_masked_angl_800a4228 @0x800a4228 (OV00, 396 bytes)
 * locals set 0x1000 diag, calls func_0x8003a*, stores 0xfff-masked shorts */
#pragma push_macro("DAT_800f7e70")
#undef DAT_800f7e70
#define DAT_800f7e70 DOA_G(int16_t, 0x800f7e70u)
#pragma push_macro("DAT_800f7e72")
#undef DAT_800f7e72
#define DAT_800f7e72 DOA_G(int16_t, 0x800f7e72u)
#pragma push_macro("DAT_800fea70")
#undef DAT_800fea70
#define DAT_800fea70 DOA_G(int16_t, 0x800fea70u)
#pragma push_macro("DAT_800fea72")
#undef DAT_800fea72
#define DAT_800fea72 DOA_G(int16_t, 0x800fea72u)
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(int16_t *)DOA_P(_esp + (-56)))
#pragma push_macro("local_36")
#undef local_36
#define local_36 (*(int16_t *)DOA_P(_esp + (-54)))
#pragma push_macro("local_34")
#undef local_34
#define local_34 (*(int16_t *)DOA_P(_esp + (-52)))
#pragma push_macro("local_32")
#undef local_32
#define local_32 (*(int16_t *)DOA_P(_esp + (-50)))
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(int16_t *)DOA_P(_esp + (-48)))
#pragma push_macro("local_2e")
#undef local_2e
#define local_2e (*(int16_t *)DOA_P(_esp + (-46)))
#pragma push_macro("local_2c")
#undef local_2c
#define local_2c (*(int16_t *)DOA_P(_esp + (-44)))
#pragma push_macro("local_2a")
#undef local_2a
#define local_2a (*(int16_t *)DOA_P(_esp + (-42)))
#pragma push_macro("local_28")
#undef local_28
#define local_28 (*(int16_t *)DOA_P(_esp + (-40)))
void (build_identity_matrix_call_gte_helpers_store_masked_angl_800a4228)(int32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 72;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
  iVar1 = *(short *)DOA_P((&DAT_800e79dc + (uint)g_p1_00_is_human[param_1].hdr.g_player_char_id * 2)) * 8;
  gte_mvmva_rt_ir_negate_y_8003a1a0 ((int)*(short *)DOA_P((&DAT_800e6758 + iVar1)),(int)*(short *)DOA_P((&DAT_800e675a + iVar1)), (int)*(short *)DOA_P((&DAT_800e675c + iVar1)));
  gte_read_rot_matrix_8001effc(&local_38);
  local_38 = 0x1000;
  local_36 = 0;
  local_34 = 0;
  local_32 = 0;
  local_30 = 0x1000;
  local_2e = 0;
  local_2c = 0;
  local_2a = 0;
  local_28 = 0x1000;
  gte_LoadRotMatrixTrans(&local_38);
  gte_rot_matrix_by_table_angle_c_8003a588((int)(short)(&DAT_800fea72)[param_1 * 2]);
  gte_rot_matrix_by_table_angle_a_8003a418((int)(short)(&DAT_800fea70)[param_1 * 2]);
  gte_rot_matrix_by_table_angle_c_8003a588((int)(short)(&DAT_800f7e72)[param_1 * 2]);
  gte_rot_matrix_by_table_angle_b_8003a4d8((int)(short)(&DAT_800f7e70)[param_1 * 2]);
  gte_read_rot_matrix_8001effc(param_1 * 0x1e0 + -0x7ff6cd10);
  gte_read_rot_matrix_8001effc(&mat_cam_view + param_1 * 0x340);
  *(ushort *)DOA_P((&DAT_800f6664 + param_1 * 0x3c)) = 0xfff - (&DAT_800fea70)[param_1 * 2] & 0xfff;
  *(ushort *)DOA_P((&DAT_800f6666 + param_1 * 0x3c)) = (&DAT_800fea72)[param_1 * 2] + 0x800 & 0xfff;
}
#undef DAT_800f7e70
#pragma pop_macro("DAT_800f7e70")
#undef DAT_800f7e72
#pragma pop_macro("DAT_800f7e72")
#undef DAT_800fea70
#pragma pop_macro("DAT_800fea70")
#undef DAT_800fea72
#pragma pop_macro("DAT_800fea72")
#undef local_38
#pragma pop_macro("local_38")
#undef local_36
#pragma pop_macro("local_36")
#undef local_34
#pragma pop_macro("local_34")
#undef local_32
#pragma pop_macro("local_32")
#undef local_30
#pragma pop_macro("local_30")
#undef local_2e
#pragma pop_macro("local_2e")
#undef local_2c
#pragma pop_macro("local_2c")
#undef local_2a
#pragma pop_macro("local_2a")
#undef local_28
#pragma pop_macro("local_28")

/* stub_800a43bc @0x800a43bc (OV00, 16 bytes)
 * empty function returning immediately */
void (stub_800a43bc)(void)
{
  return;
}

/* fighter_InitGlobalState @0x800a43cc (OV00, 2736 bytes)
 * zeroes all per-fighter globals, loads hit tables and initializes both players at match start */
#pragma push_macro("DAT_800f0448")
#undef DAT_800f0448
#define DAT_800f0448 DOA_G(uint16_t, 0x800f0448u)
#pragma push_macro("DAT_800f3e90")
#undef DAT_800f3e90
#define DAT_800f3e90 DOA_G(uint16_t, 0x800f3e90u)
#pragma push_macro("DAT_800f3e92")
#undef DAT_800f3e92
#define DAT_800f3e92 DOA_G(uint16_t, 0x800f3e92u)
#pragma push_macro("DAT_800f3ebc")
#undef DAT_800f3ebc
#define DAT_800f3ebc DOA_G(uint16_t, 0x800f3ebcu)
#pragma push_macro("DAT_800f3f80")
#undef DAT_800f3f80
#define DAT_800f3f80 DOA_G(uint16_t, 0x800f3f80u)
#pragma push_macro("DAT_800f4e70")
#undef DAT_800f4e70
#define DAT_800f4e70 DOA_G(uint16_t, 0x800f4e70u)
#pragma push_macro("DAT_800f6598")
#undef DAT_800f6598
#define DAT_800f6598 DOA_G(uint16_t, 0x800f6598u)
#pragma push_macro("DAT_800f7ed0")
#undef DAT_800f7ed0
#define DAT_800f7ed0 DOA_G(uint16_t, 0x800f7ed0u)
#pragma push_macro("DAT_800f7ed2")
#undef DAT_800f7ed2
#define DAT_800f7ed2 DOA_G(uint16_t, 0x800f7ed2u)
#pragma push_macro("DAT_800fc65c")
#undef DAT_800fc65c
#define DAT_800fc65c DOA_G(uint16_t, 0x800fc65cu)
#pragma push_macro("DAT_800fd660")
#undef DAT_800fd660
#define DAT_800fd660 DOA_G(uint16_t, 0x800fd660u)
#pragma push_macro("DAT_800fdd82")
#undef DAT_800fdd82
#define DAT_800fdd82 DOA_G(uint16_t, 0x800fdd82u)
#pragma push_macro("DAT_800fdd92")
#undef DAT_800fdd92
#define DAT_800fdd92 DOA_G(uint16_t, 0x800fdd92u)
#pragma push_macro("DAT_8010332c")
#undef DAT_8010332c
#define DAT_8010332c DOA_G(uint16_t, 0x8010332cu)
#pragma push_macro("DAT_80103470")
#undef DAT_80103470
#define DAT_80103470 DOA_G(uint16_t, 0x80103470u)
#pragma push_macro("DAT_8010347c")
#undef DAT_8010347c
#define DAT_8010347c DOA_G(uint16_t, 0x8010347cu)
#pragma push_macro("_g_fighter_hit_range_x_max")
#undef _g_fighter_hit_range_x_max
#define _g_fighter_hit_range_x_max DOA_G(uint16_t, 0x8008e368u)
#pragma push_macro("_g_fighter_hit_range_x_min")
#undef _g_fighter_hit_range_x_min
#define _g_fighter_hit_range_x_min DOA_G(uint16_t, 0x8008e36au)
#pragma push_macro("_g_fighter_hit_range_z_max")
#undef _g_fighter_hit_range_z_max
#define _g_fighter_hit_range_z_max DOA_G(uint16_t, 0x8008e370u)
#pragma push_macro("_g_fighter_hit_range_z_min")
#undef _g_fighter_hit_range_z_min
#define _g_fighter_hit_range_z_min DOA_G(uint16_t, 0x8008e372u)
void (fighter_InitGlobalState)(void)
{
    const uint32_t _esp = g_doa_sp + 56;   /* entry $sp: this function's stack locals live in guest RAM */
    bool bVar1;
    int32_t * puVar2;
    int32_t uVar3;
    int32_t iVar4;
    int32_t * puVar5;
    int32_t iVar6;
    int32_t iVar7;
    int32_t * puVar8;
    int32_t iVar9;
    uint8_t * puVar10;
    int32_t * puVar11;
    int32_t * puVar12;
    int32_t * puVar13;
    uint8_t * puVar14;
    int32_t iVar15;
    int32_t iVar16;
    int32_t iVar17;
  g_fighter_scale_1000 = 1000;
  init_two_global_struct_pairs_via_call_8009554c();
  iVar16 = 0;
  do {
    bVar1 = -1 < iVar16;
    iVar16 = iVar16 + -1;
  } while (bVar1);
  zero_six_shorts_two_entries_stride16_800a5388();
  iVar9 = 0;
  iVar6 = 0;
  g_fighter_init_flag = 0;
  g_fighter_init_zero_32b = 0;
  g_fight_demo_mode_flag = 0;
  g_bone_rot_table_flag = 0;
  g_fighter_init_zero_da7a = 0;
  g_fighter_init_zero_fa8 = 0;
  g_fighter_init_const_388e = 3;
  g_fighter_slot_index = 0;
  g_snapshot_frame_limit = 0;
  g_framebuf_parity = 0;
  g_motion_skip_flag = 0;
  g_fighter_init_zero_d6da = 0;
  g_fighter_init_zero_1dc = 0;
  g_fighter_init_zero_29c = 0;
  g_fighter_init_zero_7dc = 0;
  iVar16 = 0;
  do {
    *(undefined4 *)DOA_P(((int)&DAT_800f4eac + iVar6)) = 0;
    (&DAT_8010388a)[iVar16] = 0;
    (&DAT_800f0448)[iVar16] = 0;
    (&DAT_800fd660)[iVar16] = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800f6620 + iVar6)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800f6624 + iVar6)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800f6628 + iVar6)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800f662c + iVar6)) = 0;
    *(undefined4 *)DOA_P(((int)&g_fighter_motion_flag_tbl + iVar6)) = 0;
    (&DAT_800fda20)[iVar16] = 0;
    *(undefined4 *)DOA_P(((int)&DAT_801001e8 + iVar9)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_801001ec + iVar9)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_801001f0 + iVar9)) = 0;
    iVar9 = iVar9 + 0xc;
    (&DAT_800f4ec8)[iVar16] = 0;
    (&DAT_800fff40)[iVar16] = 0;
    (&DAT_80102814)[iVar16] = 0;
    (&DAT_800f793a)[iVar16] = 0;
    (&DAT_800f7df8)[iVar16] = 0;
    (&DAT_800f0460)[iVar16] = 0;
    (&DAT_800f7d28)[iVar16] = 0;
    (&DAT_800fff70)[iVar16] = 0;
    (&DAT_80102810)[iVar16] = 1;
    (&DAT_80103328)[iVar16] = 0;
    (&DAT_80103320)[iVar16] = 1000;
    (&DAT_800fea68)[iVar16] = 0;
    (&DAT_800fcd50)[iVar16] = 0;
    (&DAT_800f0558)[iVar16] = 0;
    (&g_fighter_sway_state_tbl)[iVar16] = 0;
    (&DAT_800f6598)[iVar16] = 0;
    (&DAT_80102808)[iVar16] = 0;
    (&DAT_800f63f8)[iVar16] = 0;
    (&DAT_800fda30)[iVar16] = 0;
    (&DAT_800fd510)[iVar16] = 0;
    (&DAT_801037ee)[iVar16] = 0;
    (&DAT_800fdc30)[iVar16] = 0;
    (&g_fighter_sway_enable_p1)[iVar16] = 1;
    (&DAT_800f6328)[iVar16] = 0;
    (&DAT_800f6568)[iVar16] = 0;
    (&DAT_800f74e4)[iVar16] = 0;
    (&DAT_801001c6)[iVar16] = 0;
    (&DAT_800f4e06)[iVar16] = 0;
    (&DAT_80100010)[iVar16] = 0;
    (&DAT_80102260)[iVar16] = 0;
    (&DAT_801001d8)[iVar16] = 0;
    (&g_fighter_hit_history_index)[iVar16] = 0;
    (&DAT_800f3e98)[iVar16] = 0;
    (&DAT_801022a8)[iVar16] = 5;
    (&DAT_8010388c)[iVar16] = 0;
    (&g_fighter_yaw_speed_tbl)[iVar16] = 0x1000;
    (&DAT_800fd4d8)[iVar16] = 0x1000;
    (&DAT_800fd6dc)[iVar16] = 0;
    (&DAT_800f7190)[iVar16] = 0;
    (&DAT_801038d2)[iVar16] = 1;
    (&DAT_800f7e68)[iVar16] = 0;
    (&DAT_8010337a)[iVar16] = 0;
    (&DAT_800f005c)[iVar16] = 0;
    (&DAT_80103302)[iVar16] = 0;
    (&DAT_80102430)[iVar16] = 0;
    (&DAT_80103a20)[iVar16] = 0;
    (&DAT_80103a18)[iVar16] = 0;
    (&DAT_800ff790)[iVar16] = 0;
    (&DAT_800f3f80)[iVar16] = 0;
    (&DAT_801032c0)[iVar16] = 0;
    (&DAT_8010347c)[iVar16] = 0;
    (&DAT_80103290)[iVar16] = 0;
    (&DAT_800fd4e0)[iVar16] = 0;
    (&DAT_80103730)[iVar16] = 0;
    (&DAT_800fd580)[iVar16] = 0;
    (&DAT_800f7928)[iVar16] = 0;
    iVar17 = iVar16 + 1;
    tbl_motion_joint_flags[iVar16] = 1;
    (&DAT_800fc65c)[iVar16] = 0;
    (&DAT_80103470)[iVar16] = 0;
    (&DAT_800f03f8)[iVar16] = 1000;
    (&DAT_80103370)[iVar16] = 1000;
    (&DAT_8010332c)[iVar16] = 0xffff;
    (&DAT_800f4e70)[iVar16] = 0xffff;
    (&DAT_800f3ebc)[iVar16] = 0;
    (&DAT_800f4df0)[iVar16] = 0xffff;
    (&DAT_800fddb0)[iVar16] = 1;
    iVar6 = iVar6 + 0x14;
    iVar16 = iVar17;
  } while (iVar17 < 2);
  iVar6 = 0;
  iVar9 = 0;
  iVar17 = 0;
  iVar16 = 0;
  do {
    iVar15 = (uint)g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar17 + -0x54] * 0x20;
    puVar2 = (undefined4 *)DOA_P( loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)iVar6,0x17));
    *(undefined4 *)DOA_P(((int)&DAT_800ff8d4 + iVar16)) = 0xe;
    *(undefined4 *)DOA_P(((int)&DAT_800ff8d0 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800ff8e0 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800ff8d8 + iVar16)) = 10;
    *(undefined4 *)DOA_P(((int)&DAT_800ff8dc + iVar16)) = 6;
    *(undefined4 *)DOA_P(((int)&DAT_800ff8e8 + iVar16)) = *(undefined4 *)DOA_P((&DAT_800e70f8 + iVar15));
    *(undefined4 *)DOA_P(((int)&DAT_800ff8ec + iVar16)) = *(undefined4 *)DOA_P((&DAT_800e70fc + iVar15));
    uVar3 = *(undefined4 *)DOA_P((&DAT_800e7100 + iVar15));
    *(undefined4 *)DOA_P(((int)&DAT_800ff918 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800ff91c + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800ff8f0 + iVar16)) = uVar3;
    *(undefined4 *)DOA_P(((int)&DAT_800ff920 + iVar16)) = *(undefined4 *)DOA_P((&DAT_800e7104 + iVar15));
    uVar3 = *puVar2;
    *(undefined4 *)DOA_P(((int)&DAT_800ff994 + iVar16)) = 1;
    *(undefined4 *)DOA_P(((int)&DAT_800ff998 + iVar16)) = 8;
    *(undefined4 *)DOA_P(((int)&DAT_800ff9a4 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800ff99c + iVar16)) = 4;
    *(undefined4 *)DOA_P(((int)&DAT_800ff9a0 + iVar16)) = 4;
    *(undefined4 *)DOA_P(((int)&DAT_800ff990 + iVar16)) = uVar3;
    *(undefined4 *)DOA_P(((int)&DAT_800ff9ac + iVar16)) = *(undefined4 *)DOA_P((&DAT_800e70f8 + iVar15));
    *(undefined4 *)DOA_P(((int)&DAT_800ff9b0 + iVar16)) = *(undefined4 *)DOA_P((&DAT_800e70fc + iVar15));
    uVar3 = *(undefined4 *)DOA_P((&DAT_800e7100 + iVar15));
    *(undefined4 *)DOA_P(((int)&DAT_800ff9dc + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800ff9e0 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800ff9b4 + iVar16)) = uVar3;
    *(undefined4 *)DOA_P(((int)&DAT_800ff9e4 + iVar16)) = *(undefined4 *)DOA_P((&DAT_800e7104 + iVar15));
    *(undefined4 *)DOA_P(((int)&DAT_800ffa54 + iVar16)) = puVar2[1];
    *(undefined4 *)DOA_P(((int)&DAT_800ffa58 + iVar16)) = 2;
    *(undefined4 *)DOA_P(((int)&DAT_800ffa5c + iVar16)) = 0xc;
    *(undefined4 *)DOA_P(((int)&DAT_800ffa60 + iVar16)) = 0xd;
    *(undefined4 *)DOA_P(((int)&DAT_800ffa68 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800ffa64 + iVar16)) = 5;
    *(undefined4 *)DOA_P(((int)&DAT_800ffa70 + iVar16)) = *(undefined4 *)DOA_P((&DAT_800e7108 + iVar15));
    *(undefined4 *)DOA_P(((int)&DAT_800ffa74 + iVar16)) = *(undefined4 *)DOA_P((&DAT_800e710c + iVar15));
    uVar3 = *(undefined4 *)DOA_P((&DAT_800e7110 + iVar15));
    *(undefined4 *)DOA_P(((int)&DAT_800ffaa0 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800ffaa4 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800ffa78 + iVar16)) = uVar3;
    *(undefined4 *)DOA_P(((int)&DAT_800ffaa8 + iVar16)) = *(undefined4 *)DOA_P((&DAT_800e7114 + iVar15));
    uVar3 = puVar2[2];
    *(undefined4 *)DOA_P(((int)&DAT_800ffb1c + iVar16)) = 3;
    *(undefined4 *)DOA_P(((int)&DAT_800ffb2c + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800ffb20 + iVar16)) = 6;
    *(undefined4 *)DOA_P(((int)&DAT_800ffb24 + iVar16)) = 7;
    *(undefined4 *)DOA_P(((int)&DAT_800ffb28 + iVar16)) = 3;
    *(undefined4 *)DOA_P(((int)&DAT_800ffb18 + iVar16)) = uVar3;
    *(undefined4 *)DOA_P(((int)&DAT_800ffb34 + iVar16)) = *(undefined4 *)DOA_P((&DAT_800e7108 + iVar15));
    *(undefined4 *)DOA_P(((int)&DAT_800ffb38 + iVar16)) = *(undefined4 *)DOA_P((&DAT_800e710c + iVar15));
    uVar3 = *(undefined4 *)DOA_P((&DAT_800e7110 + iVar15));
    *(undefined4 *)DOA_P(((int)&DAT_800ffb64 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800ffb68 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800ffb3c + iVar16)) = uVar3;
    *(undefined4 *)DOA_P(((int)&DAT_800ffb6c + iVar16)) = *(undefined4 *)DOA_P((&DAT_800e7114 + iVar15));
    iVar17 = iVar17 + 0x58;
    *(undefined4 *)DOA_P(((int)&DAT_800ffbdc + iVar16)) = puVar2[3];
    (&DAT_801037c0)[iVar6] = 0;
    *(undefined4 *)DOA_P(((int)&DAT_80103388 + iVar9)) = 0;
    (&DAT_80103300)[iVar6] = 0;
    *(undefined2 *)DOA_P(((int)&DAT_800f7ed0 + iVar9)) = 0;
    *(undefined2 *)DOA_P(((int)&DAT_800f7ed2 + iVar9)) = 0;
    *(undefined2 *)DOA_P(((int)&DAT_800fdd90 + iVar9)) = 0;
    *(undefined2 *)DOA_P(((int)&DAT_800fdd92 + iVar9)) = 0;
    *(undefined2 *)DOA_P(((int)&DAT_800fea70 + iVar9)) = 0;
    *(undefined2 *)DOA_P(((int)&DAT_800fea72 + iVar9)) = 0;
    *(undefined2 *)DOA_P(((int)&DAT_800f7e70 + iVar9)) = 0;
    *(undefined2 *)DOA_P(((int)&DAT_800f7e72 + iVar9)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800f5f70 + iVar9)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_80102210 + iVar9)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_80100038 + iVar9)) = 0;
    iVar6 = iVar6 + 1;
    iVar9 = iVar9 + 4;
    iVar16 = iVar16 + 0x310;
  } while (iVar6 < 2);
  iVar15 = 0;
  iVar16 = 0;
  iVar17 = 0;
  puVar14 = &g_fighter_reaction_hi_tbl;
  puVar2 = &g_fighter_facing_tbl;
  iVar6 = 0;
  iVar9 = 0;
  do {
    iVar7 = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800fd568 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800fd56c + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800fd570 + iVar16)) = 0;
    iVar4 = iVar9;
    do {
      *(undefined4 *)DOA_P(((int)&DAT_800f70a0 + iVar4)) = 0;
      *(undefined4 *)DOA_P(((int)&DAT_800f70a4 + iVar4)) = 0;
      *(undefined4 *)DOA_P(((int)&DAT_800f70a8 + iVar4)) = 0;
      iVar7 = iVar7 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar7 < 10);
    iVar7 = 0;
    *puVar2 = 0;
    *(undefined4 *)DOA_P(((int)&DAT_80102288 + iVar6)) = 0;
    (&DAT_800fd6b2)[iVar15] = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800f5f58 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800f5f5c + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800f5f60 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_80102438 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_8010243c + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_80102440 + iVar16)) = 0;
    *(undefined4 *)DOA_P((&tbl_head_track_origin_x + iVar16)) = 0;
    *(undefined4 *)DOA_P((&tbl_head_track_origin_y + iVar16)) = 0;
    *(undefined4 *)DOA_P((&tbl_head_track_origin_z + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800f7a80 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800f7a84 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800f7a88 + iVar16)) = 0;
    *(undefined2 *)DOA_P(((int)&DAT_800f3e90 + iVar6)) = 0;
    *(undefined2 *)DOA_P(((int)&DAT_800f3e92 + iVar6)) = 0;
    *(undefined2 *)DOA_P(((int)&DAT_800fdd80 + iVar6)) = 0;
    *(undefined2 *)DOA_P(((int)&DAT_800fdd82 + iVar6)) = 0;
    iVar4 = iVar17;
    puVar10 = puVar14;
    do {
      *puVar10 = 0;
      *(undefined4 *)DOA_P((&g_misc_state_43e8 + iVar4)) = 0;
      *(undefined4 *)DOA_P((&g_misc_state_43ec + iVar4)) = 0;
      *(undefined4 *)DOA_P((&g_misc_state_43f0 + iVar4)) = 0;
      *(undefined4 *)DOA_P((iVar4 + -0x7ff7aa78)) = 0;
      *(undefined4 *)DOA_P((iVar4 + -0x7ff7aa74)) = 0;
      *(undefined4 *)DOA_P((iVar4 + -0x7ff7aa70)) = 0;
      iVar4 = iVar4 + 0xc;
      iVar7 = iVar7 + 1;
      puVar10 = puVar10 + 1;
    } while (iVar7 < 2);
    *(undefined4 *)DOA_P(((int)&DAT_80103890 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_80103894 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_80103898 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800f6e88 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800f6e8c + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800f6e90 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800fea50 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800fea54 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800fea58 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800fdd98 + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800fdd9c + iVar16)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800fdda0 + iVar16)) = 0;
    iVar16 = iVar16 + 0xc;
    iVar17 = iVar17 + 0x18;
    puVar14 = puVar14 + 2;
    puVar2 = puVar2 + 1;
    iVar6 = iVar6 + 4;
    iVar15 = iVar15 + 1;
    iVar9 = iVar9 + 0x78;
  } while (iVar15 < 2);
  iVar16 = 0;
  puVar13 = &g_cam_scale_x;
  puVar12 = &g_cam_param2_x_scaled;
  puVar11 = &g_fighter_init_block_fb0;
  puVar8 = &g_cam_param_x_scaled;
  puVar5 = &g_fighter_init_block_ce50;
  puVar2 = &g_cam_fov_x_raw;
  do {
    *puVar2 = 0;
    *puVar5 = 0;
    *puVar8 = 0;
    *puVar11 = 0;
    *puVar12 = 0;
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
    puVar12 = puVar12 + 1;
    puVar11 = puVar11 + 1;
    puVar8 = puVar8 + 1;
    puVar5 = puVar5 + 1;
    iVar16 = iVar16 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar16 < 2);
  g_fighter_init_zero_d5e8 = 0;
  g_fighter_init_zero_6594 = 0;
  _g_fighter_hit_range_x_max = (short)(g_stage_half_width / 2);
  _g_fighter_hit_range_x_min = -_g_fighter_hit_range_x_max;
  _g_fighter_hit_range_z_max = (short)(g_stage_half_depth / 2);
  _g_fighter_hit_range_z_min = -_g_fighter_hit_range_z_max;
}
#undef DAT_800f0448
#pragma pop_macro("DAT_800f0448")
#undef DAT_800f3e90
#pragma pop_macro("DAT_800f3e90")
#undef DAT_800f3e92
#pragma pop_macro("DAT_800f3e92")
#undef DAT_800f3ebc
#pragma pop_macro("DAT_800f3ebc")
#undef DAT_800f3f80
#pragma pop_macro("DAT_800f3f80")
#undef DAT_800f4e70
#pragma pop_macro("DAT_800f4e70")
#undef DAT_800f6598
#pragma pop_macro("DAT_800f6598")
#undef DAT_800f7ed0
#pragma pop_macro("DAT_800f7ed0")
#undef DAT_800f7ed2
#pragma pop_macro("DAT_800f7ed2")
#undef DAT_800fc65c
#pragma pop_macro("DAT_800fc65c")
#undef DAT_800fd660
#pragma pop_macro("DAT_800fd660")
#undef DAT_800fdd82
#pragma pop_macro("DAT_800fdd82")
#undef DAT_800fdd92
#pragma pop_macro("DAT_800fdd92")
#undef DAT_8010332c
#pragma pop_macro("DAT_8010332c")
#undef DAT_80103470
#pragma pop_macro("DAT_80103470")
#undef DAT_8010347c
#pragma pop_macro("DAT_8010347c")
#undef _g_fighter_hit_range_x_max
#pragma pop_macro("_g_fighter_hit_range_x_max")
#undef _g_fighter_hit_range_x_min
#pragma pop_macro("_g_fighter_hit_range_x_min")
#undef _g_fighter_hit_range_z_max
#pragma pop_macro("_g_fighter_hit_range_z_max")
#undef _g_fighter_hit_range_z_min
#pragma pop_macro("_g_fighter_hit_range_z_min")

/* call_fighter_initglobalstate_zero_two_12byte_entries_800a4ec0 @0x800a4ec0 (OV00, 92 bytes)
 * calls fighter_InitGlobalState then loop 2 zeroing 3 words each stride 0xc */
void (call_fighter_initglobalstate_zero_two_12byte_entries_800a4ec0)(void)
{
    int32_t iVar1;
    int32_t iVar2;
  fighter_InitGlobalState();
  iVar2 = 0;
  iVar1 = 0;
  do {
    *(undefined4 *)DOA_P(((int)&DAT_800fff50 + iVar1)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800fff54 + iVar1)) = 0;
    *(undefined4 *)DOA_P(((int)&DAT_800fff58 + iVar1)) = 0;
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0xc;
  } while (iVar2 < 2);
}

/* fighter_UpdatePlayerFrame @0x800a5884 (OV00, 160 bytes)
 * per-player frame update calling pose and effect helpers */
void (fighter_UpdatePlayerFrame)(uint32_t param_1)
{
  if ((g_p1_00_is_human[param_1].st.g_fighter_active_flag == 1) && (g_fight_demo_mode_flag != '\0')) {
    if (g_fight_demo_mode_flag == '\x01') {
      model_ResetPartSprings(param_1 & 0xff);
      model_ClearAnimState(param_1 & 0xff);
    }
    fighter_UpdateTransform(param_1);
    fighter_spawn_effect_outside_bounds_800a5924(param_1);
  }
  fighter_UnpackStateSnapshot(param_1);
}

/* fighter_spawn_effect_outside_bounds_800a5924 @0x800a5924 (OV00, 236 bytes)
 * calls fx_SpawnEffectListAtPos only when outside arena bounds; no hit shown */
#pragma push_macro("local_20")
#undef local_20
#define local_20 (*(int32_t (*)[4])DOA_P(_esp + (-32)))
void (fighter_spawn_effect_outside_bounds_800a5924)(int32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 48;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
    uint8_t cVar2;
  if (g_p1_00_is_human[param_1].st.g_fighter_hit_effect_flag != 0) {
    iVar1 = param_1 * 0x168;
    cVar2 = pos_exceeds_half_limits_with_tile_shift_800d98a0 (g_p1_00_is_human[param_1].st.g_fighter_pos_x, g_p1_00_is_human[param_1].st.g_fighter_pos_z);
    if (cVar2 == '\0') {
      cVar2 = pos_exceeds_half_limits_with_tile_shift_800d98a0 (*(int *)DOA_P((&g_fighter_head_pos_x + iVar1)), *(undefined4 *)DOA_P((&g_fighter_head_pos_y + iVar1)));
      if (cVar2 == '\0') {
        return;
      }
      local_20[0] = *(int *)DOA_P((&g_fighter_head_pos_x + iVar1));
      local_20[2] = *(int *)DOA_P((&g_fighter_head_pos_y + iVar1));
    }
    else {
      local_20[0] = g_p1_00_is_human[param_1].st.g_fighter_pos_x;
      local_20[2] = g_p1_00_is_human[param_1].st.g_fighter_pos_z;
    }
    local_20[1] = 1000;
    init_slots_from_byte_list_until_0xff_800ddad8(local_20,4,(uint8_t)param_1);
  }
}
#undef local_20
#pragma pop_macro("local_20")

/* store_idx_and1_call_fighter_updateaction_set_byte_1_800a5a10 @0x800a5a10 (OV00, 76 bytes)
 * g_framebuf_parity=idx&1; fighter_UpdateAction(); byte(param_1-0x7ff08198)=1 */
void (store_idx_and1_call_fighter_updateaction_set_byte_1_800a5a10)(int32_t param_1)
{
  g_framebuf_parity = (byte)g_gfx_draw_buffer_idx & 1;
  fighter_UpdateAction(param_1);
  (&DAT_800f7e68)[param_1] = 1;
}

/* call_game_resetpairslottables_then_clearplayereffecttabl_800a5a5c @0x800a5a5c (OV00, 48 bytes)
 * calls game_ResetPairSlotTables then game_ClearPlayerEffectTables(0),(1) */
void (call_game_resetpairslottables_then_clearplayereffecttabl_800a5a5c)(void)
{
  call_fighter_initglobalstate_zero_two_12byte_entries_800a4ec0();
  game_clear_player_tables_12b_800a4f1c(0);
  game_clear_player_tables_12b_800a4f1c(1);
}

/* stub_800a5a8c @0x800a5a8c (OV00, 8 bytes)
 * empty function that only returns */
void (stub_800a5a8c)(void)
{
  return;
}

/* copy_player_state_to_prev_arrays_800a5ce0 @0x800a5ce0 (OV00, 456 bytes)
 * copies fields to prev arrays; mirror logic not shown */
void (copy_player_state_to_prev_arrays_800a5ce0)(void)
{
    uint8_t bVar1;
    int16_t sVar2;
    int32_t iVar3;
    int32_t iVar4;
  iVar3 = 0;
  iVar4 = 0;
  g_framebuf_parity = (byte)g_gfx_draw_buffer_idx & 1;
  do {
    if ((g_screen_mode != '\x03') && (g_game_paused == '\0')) {
      fighter_ramp_yaw_speed_by_motion_800a5ea8(iVar3);
    }
    bVar1 = g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar4 + -0xd];
    sVar2 = tbl_motion_joint_flags[iVar3];
    (&DAT_800f7e68)[iVar3] = 1;
    (&DAT_801038d2)[iVar3] = bVar1;
    (&DAT_800fd564)[iVar3] = sVar2;
    (&DAT_800f6328)[iVar3] = g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar4 + -0x2b];
    (&DAT_800f6568)[iVar3] = g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar4 + -0x28];
    (&g_prev_p1_fighter_id)[iVar3] = g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar4 + -0x54];
    (&g_prev_p1_fighter_sub)[iVar3] = g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar4 + -0x53];
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x58;
  } while (iVar3 < 2);
  if (g_fight_setup_mode == '\x04') {
    if (g_menu_return_mode == '\x04') {
      if (g_screen_mode == '\0') {
        g_head_track_block_timer = 1;
      }
      else if ((g_head_track_block_timer != 0) && (g_screen_mode == '\x01')) {
        g_head_track_block_timer = g_head_track_block_timer + 1;
      }
      if (6 < g_head_track_block_timer) {
        g_head_track_block_timer = 6;
      }
    }
    else {
      g_head_track_block_timer = 0;
    }
  }
}

/* fighter_ramp_yaw_speed_by_motion_800a5ea8 @0x800a5ea8 (OV00, 620 bytes)
 * adjusts g_fighter_yaw_speed_tbl toward 0x1000 or 0 by motion ids; no blend shown */
void (fighter_ramp_yaw_speed_by_motion_800a5ea8)(int32_t param_1)
{
    uint8_t bVar1;
    int16_t sVar2;
    uint16_t uVar3;
    int32_t iVar4;
    int32_t * piVar5;
    uint32_t uVar6;
  bVar1 = g_p1_00_is_human[param_1].hdr.g_player_char_id;
  if (bVar1 == 5) {
    uVar6 = (uint)(ushort)g_p1_00_is_human[param_1].st.g_fighter_motion_id;
    if (uVar6 == 0x28) {
LAB_800a5f94:
      if (0x3c < (short)(&DAT_80103470)[param_1]) {
        (&g_fighter_yaw_speed_tbl)[param_1] = (&g_fighter_yaw_speed_tbl)[param_1] + 0x51;
      }
      if ((int)(&g_fighter_yaw_speed_tbl)[param_1] < 0x1000) {
        return;
      }
      (&g_fighter_yaw_speed_tbl)[param_1] = 0x1000;
      return;
    }
    if (((uVar6 != 0x65) && (1 < uVar6 - 0x188)) && ((uVar6 != 0x18e && (uVar6 != 0x2e)))) {
      return;
    }
    sVar2 = (&DAT_80103470)[param_1];
LAB_800a60ac:
    if (sVar2 < 0x79) goto LAB_800a60d0;
    piVar5 = &g_fighter_yaw_speed_tbl + param_1;
    iVar4 = *piVar5 + -0x66;
  }
  else {
    if (bVar1 != 4) {
      if (bVar1 != 0xd) goto LAB_800a60f8;
      uVar6 = (uint)(ushort)g_p1_00_is_human[param_1].st.g_fighter_motion_id;
      if ((1 < uVar6 - 0x188) && (uVar6 != 0x18e)) {
        return;
      }
      sVar2 = (&DAT_80103470)[param_1];
      goto LAB_800a60ac;
    }
    sVar2 = g_p1_00_is_human[param_1].st.g_fighter_motion_id;
    if (((sVar2 != 0x18d) && (sVar2 != 0x2c)) && (sVar2 != 0x15e)) {
      if (sVar2 == 0x28) goto LAB_800a5f94;
      if (sVar2 != 0x1b0) {
        return;
      }
      uVar3 = (&DAT_80103470)[param_1];
      if ((uint32_t)(uVar3 - 2) < (uint32_t)(0x12)) {
        (&g_fighter_yaw_speed_tbl)[param_1] = (&g_fighter_yaw_speed_tbl)[param_1] + -0xcc;
        return;
      }
      if ((uVar3 != 0) && ((short)uVar3 < 0x28)) {
        (&g_fighter_yaw_speed_tbl)[param_1] = 0;
        return;
      }
LAB_800a60f8:
      (&g_fighter_yaw_speed_tbl)[param_1] = 0x1000;
      return;
    }
    if ((short)(&DAT_80103470)[param_1] < 99) goto LAB_800a60d0;
    piVar5 = &g_fighter_yaw_speed_tbl + param_1;
    iVar4 = *piVar5 + -0x4cc;
  }
  *piVar5 = iVar4;
LAB_800a60d0:
  if ((int)(&g_fighter_yaw_speed_tbl)[param_1] < 0) {
    (&g_fighter_yaw_speed_tbl)[param_1] = 0;
  }
}

/* camera_SetupFightCamera @0x800a611c (OV00, 768 bytes)
 * computes camera distance and angles using divisor 0xa7 */
void (camera_SetupFightCamera)(void)
{
    int32_t iVar1;
  ptr_hit_history_buf = 0x801e8000;
  if ((g_interlace_field_flag == '\x02') && (g_fight_setup_mode != 4)) {
    g_fight_cam_offset_x = _g_stage_camera_x + -0x16f;
    g_fight_cam_offset_z = _g_stage_camera_z + -0x1b9;
    g_fight_cam_offset_y = _g_stage_camera_y + -0x145;
  }
  else {
    iVar1 = (uint)g_clear_rect_index * 0xc;
    g_fight_cam_offset_x = _g_stage_camera_x + *(int *)DOA_P((&DAT_800e805c + iVar1));
    g_fight_cam_offset_y = _g_stage_camera_y + *(int *)DOA_P((&DAT_800e8060 + iVar1));
    g_fight_cam_offset_z = _g_stage_camera_z + *(int *)DOA_P((&DAT_800e8064 + iVar1));
  }
  if (g_fight_cam_offset_y == 0) {
    g_fight_cam_offset_y = 1;
  }
  g_cam_scale_x = g_cam_fov_x_raw / 0xa7;
  g_cam_param_x_scaled = g_cam_param_x_scaled * g_cam_scale_x;
  g_cam_param2_x_scaled = g_cam_param2_x_scaled * g_cam_scale_x;
  g_cam_scale_z = g_cam_fov_z_raw / 0xa7;
  g_cam_param_z_scaled = g_cam_param_z_scaled * g_cam_scale_z;
  g_cam_param2_z_scaled = g_cam_param2_z_scaled * g_cam_scale_z;
  if ((g_interlace_field_flag == '\x02') || (((uint32_t)(1) < (uint32_t)(g_fight_setup_mode - 2) && (g_interlace_field_flag != '\0')))) {
    g_fighter_sway_enable_p1 = 1;
    g_fighter_sway_enable_p2 = 1;
  }
  else {
    if (g_p1_00_is_human[0].st.g_fighter_action_state == 0xc) {
      g_fighter_sway_state_tbl = 2;
    }
    else {
      g_fighter_sway_enable_p1 = 1;
    }
    if (g_p1_00_is_human[1].st.g_fighter_action_state == 0xc) {
      g_fight_camera_mode = 2;
    }
    else {
      g_fighter_sway_enable_p2 = 1;
    }
  }
  store_table_ptr_indexed_by_char_id_and_bits_800a641c(0);
  store_table_ptr_indexed_by_char_id_and_bits_800a641c(1);
  g_camera_fighter_dist_p1 = *(undefined4 *)DOA_P( ((uint)g_p1_00_is_human[1].hdr.g_player_char_id * 4 + (uint)g_p1_00_is_human[0].hdr.g_player_char_id * 0x38 + -0x7ff18d48));
  g_camera_fighter_dist_p2 = *(undefined4 *)DOA_P( ((uint)g_p1_00_is_human[0].hdr.g_player_char_id * 4 + (uint)g_p1_00_is_human[1].hdr.g_player_char_id * 0x38 + -0x7ff18d48));
}

/* store_table_ptr_indexed_by_char_id_and_bits_800a641c @0x800a641c (OV00, 112 bytes)
 * stores word from table at char_id*0x40+((u16&0xf00)>>6) into per-index array */
void (store_table_ptr_indexed_by_char_id_and_bits_800a641c)(int32_t param_1)
{
  *(undefined4 *)DOA_P((&DAT_800f6578 + param_1 * 4)) = *(undefined4 *)DOA_P( (((*(ushort *)DOA_P((&DAT_800f6668 + param_1 * 0x3c)) & 0xf00) >> 6) + (uint)g_p1_00_is_human[param_1].hdr.g_player_char_id * 0x40 + -0x7ff19298));
}

/* init_part_slots_stride_0x34_copy_entries_return_min_coun_800a648c @0x800a648c (OV00, 768 bytes)
 * per-player 0x63c stride; zero 4 slots, copy 10-byte entries, calls model_InitFighterAnim, min with byte */
uint32_t (init_part_slots_stride_0x34_copy_entries_return_min_coun_800a648c)(uint32_t param_1)
{
    int16_t uVar1;
    int32_t iVar2;
    uint8_t * puVar3;
    int32_t * puVar4;
    int16_t * puVar5;
    int32_t uVar6;
    int16_t * puVar7;
    uint32_t uVar8;
    uint8_t * puVar9;
    int32_t iVar10;
    uint8_t * pbVar11;
    uint8_t * pbVar12;
    int16_t * puVar13;
    uint8_t * pbVar14;
    uint32_t uVar15;
  uVar8 = param_1 & 0xff;
  uVar15 = 0;
  iVar10 = 0;
  iVar2 = uVar8 * 0x63c;
  puVar9 = &DAT_800fea88 + iVar2;
  puVar3 = puVar9;
  do {
    *puVar3 = 0;
    puVar3[3] = 0;
    iVar10 = iVar10 + 1;
    puVar3 = puVar3 + 0x34;
  } while (iVar10 < 4);
  {   /* deliberate fix: the table (0x800e914c [char][costume]) is null for fighters/costumes with no spring chains. The original
       * then reads its chain list through RAM word 0, which the CD code fills with GetlocP bytes; when that points at non-zero
       * bytes (12-03 replay: Bass, fight 8) it builds up to 27 segments and model_UpdatePartSprings 800a6d34 writes them over the
       * AI contexts at 0x800ff798 (CPU walks away, AI script interpreter hangs). Null entry = no chains. */
    uint32_t ent = *(uint32_t *)DOA_P( ((uint)g_p1_00_is_human[uVar8].hdr.g_player_costume * 4 + (uint)g_p1_00_is_human[uVar8].hdr.g_player_char_id * 0x38 + -0x7ff16eb4));
    if (ent == 0) { *(undefined4 *)DOA_P((&DAT_800ff0bc + iVar2)) = 0; *(undefined4 *)DOA_P((&DAT_800ff0c0 + iVar2)) = 0; goto LAB_nochains; }
    puVar4 = (int32_t *)DOA_P(ent);
  }
  *(undefined4 *)DOA_P((&DAT_800ff0bc + iVar2)) = puVar4[2];
  *(undefined4 *)DOA_P((&DAT_800ff0c0 + iVar2)) = puVar4[1];
  pbVar14 = (byte *)DOA_P(*puVar4);
  puVar13 = (undefined2 *)DOA_P((&DAT_800feb58 + iVar2));
  if (*pbVar14 != 0) {
    pbVar12 = pbVar14 + 2;
    pbVar11 = &DAT_800fea8b + iVar2;
    do {
      *puVar9 = 1;
      pbVar11[-1] = pbVar12[-1];
      *pbVar11 = *pbVar14;
      *(undefined2 *)DOA_P((pbVar11 + 0x11)) = *(undefined2 *)DOA_P((pbVar12 + 2));
      *(undefined2 *)DOA_P((pbVar11 + 0x25)) = *(undefined2 *)DOA_P((pbVar12 + 4));
      *(undefined2 *)DOA_P((pbVar11 + 0x27)) = *(undefined2 *)DOA_P((pbVar12 + 6));
      iVar2 = (uint)*pbVar12 * 0x10;
      pbVar11[5] = (&DAT_800e8460)[iVar2];
      pbVar11[6] = (&DAT_800e8461)[iVar2];
      *(int *)DOA_P((pbVar11 + 1)) = (int)*(short *)DOA_P((&DAT_800e8462 + iVar2));
      uVar6 = *(undefined4 *)DOA_P((&DAT_800e8468 + iVar2));
      *(undefined4 *)DOA_P((pbVar11 + 9)) = *(undefined4 *)DOA_P((&DAT_800e8464 + iVar2));
      *(undefined4 *)DOA_P((pbVar11 + 0xd)) = uVar6;
      pbVar11[7] = (&DAT_800e846c)[iVar2];
      pbVar11[8] = (&DAT_800e846d)[iVar2];
      pbVar11[-2] = (&DAT_800e846e)[iVar2];
      iVar2 = (uint)pbVar11[-1] * 0x340;
      *(undefined4 *)DOA_P((pbVar11 + 0x15)) = *(undefined4 *)DOA_P((&DAT_800fc6e4 + iVar2));
      *(undefined4 *)DOA_P((pbVar11 + 0x19)) = *(undefined4 *)DOA_P((&DAT_800fc6e8 + iVar2));
      iVar10 = 0;
      *(undefined4 *)DOA_P((pbVar11 + 0x1d)) = *(undefined4 *)DOA_P((&DAT_800fc6ec + iVar2));
      uVar1 = *(undefined2 *)DOA_P((pbVar11 + 0x25));
      if (*pbVar11 != 0) {
        puVar7 = puVar13 + 0x44;
        do {
          iVar2 = 0;
          *puVar13 = uVar1;
          puVar7[-0x43] = uVar1;
          puVar7[-0x42] = 0;
          puVar7[-0x41] = 0;
          *puVar7 = 0;
          puVar5 = puVar13;
          do {
            puVar5[4] = uVar1;
            puVar5[5] = uVar1;
            puVar5[0x24] = 0;
            puVar5[0x25] = 0;
            iVar2 = iVar2 + 1;
            puVar5 = puVar5 + 2;
          } while (iVar2 < 0x10);
          puVar7 = puVar7 + 0x45;
          uVar15 = uVar15 + 1;
          puVar13 = puVar13 + 0x45;
        } while (((uVar15 & 0xff) < 0xb) && (iVar10 = iVar10 + 1, iVar10 < (int)(uint)*pbVar11));
      }
      pbVar11 = pbVar11 + 0x34;
      puVar9 = puVar9 + 0x34;
      pbVar14 = pbVar14 + 10;
      pbVar12 = pbVar12 + 10;
    } while (*pbVar14 != 0);
  }
LAB_nochains:
  iVar2 = model_InitFighterAnim(param_1 & 0xff);
  iVar10 = (param_1 & 0xff) * 0x538;
  uVar8 = uVar15 + iVar2 & 0xff;
  if ((uint)(byte)(&DAT_80102850)[iVar10] < (uVar15 + iVar2 & 0xff)) {
    uVar8 = (uint)(byte)(&DAT_80102850)[iVar10];
  }
  (&DAT_80102d45)[iVar10] = 1;
  g_part_spring_reset_flag = 1;
  return uVar8;
}

/* fighter_UpdatePartFlagsByPairValue @0x800a689c (OV00, 400 bytes)
 * spring threshold test using 0x94 and 0x8e (was fighter_CheckClothSprings) */
void (fighter_UpdatePartFlagsByPairValue)(void)
{
    uint8_t bVar1;
    uint8_t bVar2;
    uint8_t * pbVar3;
    int16_t sVar4;
    int32_t uVar5;
    uint8_t * pbVar6;
    uint32_t uVar7;
    uint32_t uVar8;
    uint32_t uVar9;
  uVar7 = (uint)g_p1_00_is_human[0].hdr.g_player_costume;
  uVar9 = (uint)g_p1_00_is_human[1].hdr.g_player_char_id;
  uVar8 = (uint)g_p1_00_is_human[1].hdr.g_player_costume;
  pbVar6 = (byte *)DOA_P(((uint)g_p1_00_is_human[0].hdr.g_player_char_id * 0x1c + uVar7 * 2 + -0x7ff17d28)) ;
  pbVar3 = (byte *)DOA_P((uVar9 * 0x1c + uVar8 * 2 + -0x7ff17d28));
  bVar1 = pbVar6[1];
  bVar2 = pbVar3[1];
  if (bVar1 < bVar2) {
    bVar2 = bVar1;
  }
  sVar4 = ((ushort)*pbVar6 + (ushort)*pbVar3) - (ushort)bVar2;
  if (g_cfg_cloth_physics == '\0') {
    if (g_fighter_sway_effect_tbl != 0) {
      sVar4 = sVar4 + -2;
    }
    if (g_cloth_spring_flag_p1 != 0) {
      sVar4 = sVar4 + -2;
    }
  }
  if (sVar4 < 0x94) {
    if (sVar4 < 0x8e) {
      return;
    }
  }
  else {
    if ((g_p1_00_is_human[0].hdr.g_player_char_id == 0xd) && ((uVar7 < 2 || (uVar7 == 2)))) {
      model_DisableParts(0);
      clear_byte_flag_by_g_p1_char_id_and_costume_800a6b48(1);
    }
    if ((uVar9 == 0xd) && ((uVar8 < 2 || (uVar8 == 2)))) {
      model_DisableParts(1);
      uVar5 = 0;
      goto LAB_800a6a0c;
    }
  }
  clear_byte_flag_by_g_p1_char_id_and_costume_800a6b48(0);
  uVar5 = 1;
LAB_800a6a0c:
  clear_byte_flag_by_g_p1_char_id_and_costume_800a6b48(uVar5);
}

/* compute_two_angles_from_deltas_store_shorts_800aa640 @0x800aa640 (OV00, 340 bytes)
 * two func_0x80023b3c calls with deltas, stores shorts at param*4 offsets */
#pragma push_macro("DAT_800f3e90")
#undef DAT_800f3e90
#define DAT_800f3e90 DOA_G(uint16_t, 0x800f3e90u)
#pragma push_macro("DAT_800f3e92")
#undef DAT_800f3e92
#define DAT_800f3e92 DOA_G(uint16_t, 0x800f3e92u)
void (compute_two_angles_from_deltas_store_shorts_800aa640)(int32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 40;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
    uint32_t uVar4;
    int32_t iVar5;
    int32_t uVar6;
    int32_t iVar7;
    int32_t iVar8;
    int32_t iVar9;
  gte_RotateVec3_2(0,0,0xfffffc18,&DAT_800f7a80 + param_1 * 3);
  uVar6 = 0xffffff9c;
  if (tbl_motion_joint_flags[param_1] == -1) {
    uVar6 = 100;
  }
  gte_RotateVec3_2(uVar6,200,0xfffffed4,&DAT_80103890 + param_1 * 3);
  iVar2 = param_1 * 0x168;
  iVar9 = (&DAT_800f7a80)[param_1 * 3];
  iVar1 = *(int *)DOA_P((&g_fighter_world_pos_x + iVar2));
  iVar7 = *(int *)DOA_P((&g_fighter_world_pos_z + iVar2));
  iVar8 = *(int *)DOA_P((&g_fighter_world_pos_y + iVar2));
  iVar2 = (&DAT_800f7a88)[param_1 * 3];
  iVar3 = (&DAT_800f7a84)[param_1 * 3];
  uVar4 = math_Atan2(iVar9 - iVar1,iVar7 - iVar2);
  (&DAT_800f3e92)[param_1 * 2] = (short)uVar4;
  iVar5 = (uVar4 & 0xfff) * 4;
  uVar6 = math_Atan2((iVar8 - iVar3) * 0x1000, (int)RSIN_AT(iVar5) * (iVar9 - iVar1) + (int)RCOS_AT(iVar5) * (iVar7 - iVar2));
  (&DAT_800f3e90)[param_1 * 2] = (short)uVar6;
}
#undef DAT_800f3e90
#pragma pop_macro("DAT_800f3e90")
#undef DAT_800f3e92
#pragma pop_macro("DAT_800f3e92")

/* rotate_vec_then_copy_three_words_800aa794 @0x800aa794 (OV00, 140 bytes)
 * calls gte_RotateVec3_2 on tbl_head_track_origin_x entry then copies x,y,z to stride-0xb4 array */
void (rotate_vec_then_copy_three_words_800aa794)(int32_t param_1)
{
    int32_t iVar1;
    int32_t iVar2;
  iVar2 = param_1 * 0xc;
  gte_RotateVec3_2(0,0,0xfffffc18,&tbl_head_track_origin_x + iVar2);
  iVar1 = param_1 * 0xb4;
  *(undefined4 *)DOA_P((&DAT_801022cc + iVar1)) = *(undefined4 *)DOA_P((&tbl_head_track_origin_x + iVar2));
  *(undefined4 *)DOA_P((&DAT_801022d0 + iVar1)) = *(undefined4 *)DOA_P((&tbl_head_track_origin_y + iVar2));
  *(undefined4 *)DOA_P((&DAT_801022d4 + iVar1)) = *(undefined4 *)DOA_P((&tbl_head_track_origin_z + iVar2));
}

/* call_gte_rotatevec3_2_copy_three_words_then_loadhandrott_800aa820 @0x800aa820 (OV00, 200 bytes)
 * calls gte_RotateVec3_2, copies 3 ints, fighter_LoadHandRotTables(p1,2) */
void (call_gte_rotatevec3_2_copy_three_words_then_loadhandrott_800aa820)(int32_t param_1)
{
    int32_t iVar1;
    uint8_t uVar2;
  gte_RotateVec3_2(0,0,0xfffffc18,&DAT_80102438 + param_1 * 3);
  iVar1 = param_1 * 0xb4;
  *(undefined4 *)DOA_P((&DAT_801022d8 + iVar1)) = (&DAT_80102438)[param_1 * 3];
  *(undefined4 *)DOA_P((&DAT_801022dc + iVar1)) = (&DAT_8010243c)[param_1 * 3];
  *(undefined4 *)DOA_P((&DAT_801022e0 + iVar1)) = (&DAT_80102440)[param_1 * 3];
  uVar2 = fighter_is_state9_move_76_77_800aa8e8(param_1);
  if (CONCAT31(g_doa_v0,uVar2) != 0) {
    gte_StoreTrans(&DAT_800fff50 + param_1 * 3);
  }
  fighter_LoadHandRotTables(param_1,2);
}

/* fighter_is_state9_move_76_77_800aa8e8 @0x800aa8e8 (OV00, 72 bytes)
 * only tests state==9 and move id-0x76<2; downed/get-up meaning not shown */
bool (fighter_is_state9_move_76_77_800aa8e8)(int32_t param_1)
{
    bool bVar1;
  bVar1 = false;
  if (g_p1_00_is_human[param_1].st.g_fighter_action_state == 9) {
    bVar1 = (uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_state_main - 0x76) < (uint32_t)(2);
  }
  return bVar1;
}

/* fighter_LoadBoneRotTables @0x800aa930 (OV00, 244 bytes)
 * loads bone rotation tables for a fighter pose */
uint32_t (fighter_LoadBoneRotTables)(int32_t param_1, int32_t param_2)
{
    int32_t iVar1;
  if ((g_screen_mode != '\0') && (g_game_paused != '\x01')) {
    iVar1 = param_2;
    g_bone_rot_table_flag = 8 < param_2;
    if ((tbl_motion_joint_flags[param_1] == -1) && (iVar1 = *(int *)DOA_P((&DAT_800e79a0 + param_2 * 4)), param_2 < 3)) {
      g_bone_rot_table_flag = true;
    }
    fighter_LoadBoneRotTable_A(param_1,param_2,iVar1);
    fighter_LoadBoneRotSingleOrPair(param_1,param_2,iVar1);
    fighter_LoadBoneRotTable_C(param_1,param_2,iVar1);
  }
  return 0;
}

/* fighter_LoadBoneRotTable_A @0x800aaa24 (OV00, 264 bytes) */
void (fighter_LoadBoneRotTable_A)(int32_t param_1, int32_t param_2, int32_t param_3)
{
    int32_t iVar1;
    uint8_t * pcVar2;
    int16_t * psVar3;
  pcVar2 = (uint8_t *)DOA_P((param_1 * 0x1e + param_3 * 2 + -0x7ff71930));
  if (*pcVar2 == 0x01) {
    iVar1 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)param_1,0xd);
    psVar3 = ((int16_t *)DOA_P(*(uint32_t *)DOA_P(((uint)(byte)pcVar2[1] * 4 + iVar1))));
    if (g_bone_rot_table_flag == '\0') {
      iVar1 = (int)*psVar3;
    }
    else {
      iVar1 = -(int)*psVar3;
    }
    gte_RotateVec3_2(iVar1,(int)psVar3[1],(int)psVar3[2], param_1 * 0xb4 + param_2 * 0xc + -0x7ff7a868);
    *(int *)DOA_P((param_2 * 4 + param_1 * 0x3c + -0x7ff6d640)) = (int)psVar3[3];
  }
}

/* fighter_LoadBoneRotSingleOrPair @0x800aab2c (OV00, 120 bytes)
 * loads bone rotation table variant B (was fighter_LoadBoneRotTable_B) */
void (fighter_LoadBoneRotSingleOrPair)(int32_t param_1, int32_t param_2, int32_t param_3)
{
    uint8_t * pcVar1;
  pcVar1 = (uint8_t *)DOA_P((param_1 * 0x1e + param_3 * 2 + -0x7ff71b78));
  if (*pcVar1 == 0x01) {
    fighter_LoadBoneRotSingle(param_1,param_2,(uint)(byte)pcVar1[1]);
  }
  else if (*pcVar1 == 0x03) {
    fighter_LoadBoneRotPair(param_1,param_2,(uint)(byte)pcVar1[1]);
  }
}

/* fighter_LoadBoneRotTable_C @0x800aaba4 (OV00, 264 bytes)
 * loads bone rotation table variant C */
void (fighter_LoadBoneRotTable_C)(int32_t param_1, int32_t param_2, int32_t param_3)
{
    int32_t iVar1;
    int16_t * psVar2;
  if ((&tbl_reaction_enable_flags)[param_1 * 0x1e + param_3 * 2] == 0x01) {
    iVar1 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)param_1,0xf);
    psVar2 = ((int16_t *)DOA_P(*(uint32_t *)DOA_P( ((uint)(byte)(&tbl_reaction_enable_flags + param_1 * 0x1e + param_3 * 2)[1] * 4 + iVar1))));
    if (g_bone_rot_table_flag == '\0') {
      iVar1 = (int)*psVar2;
    }
    else {
      iVar1 = -(int)*psVar2;
    }
    gte_RotateVec3_2(iVar1,(int)psVar2[1],(int)psVar2[2], &tbl_fighter_bone_rot + param_1 * 0xb4 + param_2 * 0xc);
    *(int *)DOA_P((&buf_bone_rot_table_c + param_2 * 4 + param_1 * 0x3c)) = (int)psVar2[3];
  }
}

/* fighter_LoadBoneRotSingle @0x800aacac (OV00, 220 bytes)
 * loads rotation for a single bone */
void (fighter_LoadBoneRotSingle)(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    int32_t iVar1;
    int16_t * psVar2;
  iVar1 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)param_1,0x10);
  psVar2 = ((int16_t *)DOA_P(*(uint32_t *)DOA_P(((param_3 & 0xff) * 4 + iVar1))));
  if (g_bone_rot_table_flag == '\0') {
    iVar1 = (int)*psVar2;
  }
  else {
    iVar1 = -(int)*psVar2;
  }
  gte_RotateVec3_2(iVar1,(int)psVar2[1],(int)psVar2[2],param_1 * 0xb4 + param_2 * 0xc + -0x7ff7aa40) ;
  *(int *)DOA_P((param_2 * 4 + param_1 * 0x3c + -0x7ff6d6d0)) = (int)psVar2[3];
}

/* fighter_LoadBoneRotPair @0x800aad88 (OV00, 272 bytes)
 * loads rotations for a pair of bones */
void (fighter_LoadBoneRotPair)(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t * piVar3;
    int32_t iVar4;
  iVar1 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)param_1,0xe);
  piVar3 = ((int32_t *)DOA_P(*(uint32_t *)DOA_P(((param_3 & 0xff) * 4 + iVar1))));
  if (g_bone_rot_table_flag == '\0') {
    iVar1 = *piVar3;
    iVar4 = piVar3[3];
  }
  else {
    iVar1 = -*piVar3;
    iVar4 = -piVar3[3];
  }
  iVar2 = param_1 * 0x168 + param_2 * 0x18 + -0x7ff6c928;
  gte_RotateVec3_2(iVar1,piVar3[1],piVar3[2],iVar2);
  gte_RotateVec3_2(iVar4,piVar3[4],piVar3[5],iVar2 + 0xc);
  *(int *)DOA_P((param_2 * 4 + param_1 * 0x3c + -0x7ff721c8)) = (int)(short)piVar3[6];
}

/* fighter_LoadHandRotTables @0x800aae98 (OV00, 120 bytes)
 * loads hand bone rotation tables */
void (fighter_LoadHandRotTables)(int32_t param_1, int32_t param_2)
{
    uint8_t * pcVar1;
  pcVar1 = (uint8_t *)DOA_P((param_1 * 8 + param_2 * 2 + -0x7ff02b00));
  if (*pcVar1 == 0x01) {
    load_rot_vec_table_0x12_flip_x_800aaf10(param_1,param_2,(uint)(byte)pcVar1[1]);
  }
  else if (*pcVar1 == 0x03) {
    fighter_rotate_vec_pair_to_table_800aafdc(param_1,param_2,(uint)(byte)pcVar1[1]);
  }
}

/* load_rot_vec_table_0x12_flip_x_800aaf10 @0x800aaf10 (OV00, 204 bytes)
 * same pattern with table index 0x12; hand not shown */
void (load_rot_vec_table_0x12_flip_x_800aaf10)(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    int32_t iVar1;
    int16_t * psVar2;
  iVar1 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)param_1,0x12);
  psVar2 = ((int16_t *)DOA_P(*(uint32_t *)DOA_P(((param_3 & 0xff) * 4 + iVar1))));
  if (g_bone_rot_table_flag == '\0') {
    iVar1 = (int)*psVar2;
  }
  else {
    iVar1 = -(int)*psVar2;
  }
  gte_RotateVec3_2(iVar1,(int)psVar2[1],(int)psVar2[2],param_1 * 0x30 + param_2 * 0xc + -0x7ff0fb80) ;
  *(int *)DOA_P((param_2 * 4 + param_1 * 0x10 + -0x7ff022e8)) = (int)psVar2[3];
}

/* fighter_rotate_vec_pair_to_table_800aafdc @0x800aafdc (OV00, 256 bytes)
 * two gte_RotateVec3_2 calls with optional sign flip; no hand shown */
void (fighter_rotate_vec_pair_to_table_800aafdc)(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t * piVar3;
    int32_t iVar4;
  iVar1 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)param_1,0x11);
  piVar3 = ((int32_t *)DOA_P(*(uint32_t *)DOA_P(((param_3 & 0xff) * 4 + iVar1))));
  if (g_bone_rot_table_flag == '\0') {
    iVar1 = *piVar3;
    iVar4 = piVar3[3];
  }
  else {
    iVar1 = -*piVar3;
    iVar4 = -piVar3[3];
  }
  iVar2 = param_1 * 0x60 + param_2 * 0x18 + -0x7fefcc68;
  gte_RotateVec3_2(iVar1,piVar3[1],piVar3[2],iVar2);
  gte_RotateVec3_2(iVar4,piVar3[4],piVar3[5],iVar2 + 0xc);
  *(int *)DOA_P((param_2 * 4 + param_1 * 0x10 + -0x7ff031e0)) = (int)(short)piVar3[6];
}

/* fighter_get_point_xyz_800bc188 @0x800bc188 (OV00, 268 bytes)
 * writes fighter world pos by index or smoothed pos; camera use not shown */
void (fighter_get_point_xyz_800bc188)(uint32_t param_1, uint32_t param_2, int32_t * param_3, int32_t * param_4, int32_t * param_5)
{
    uint32_t uVar1;
    int32_t iVar2;
    uint32_t uVar3;
  uVar3 = param_2 & 0xff;
  if (uVar3 < 0xf) {
    iVar2 = uVar3 * 0xc + (param_1 & 0xff) * 0x168;
    *param_3 = *(undefined4 *)DOA_P((&g_fighter_world_pos_x + iVar2));
    *param_4 = *(undefined4 *)DOA_P((&g_fighter_world_pos_y + iVar2));
    *param_5 = *(undefined4 *)DOA_P((&g_fighter_world_pos_z + iVar2));
  }
  else if (uVar3 == 0xfe) {
    *param_3 = (&g_smooth_fighter_x_p1)[param_1 & 0xff];
    *param_4 = 1000;
    *param_5 = (&g_smooth_fighter_z_p1)[param_1 & 0xff];
  }
  else {
    uVar1 = param_1 & 0xff;
    if (uVar3 == 0xff) {
      *param_3 = (&g_smooth_fighter_x_p1)[uVar1];
      *param_4 = (&g_smooth_fighter_y_p1)[uVar1];
      *param_5 = (&g_smooth_fighter_z_p1)[uVar1];
    }
  }
}

/* fighter_GetFacingMinus400 @0x800bc408 (OV00, 52 bytes)
 * fighter facing angle field minus 0x400 masked to 12 bits */
uint32_t (fighter_GetFacingMinus400)(uint32_t param_1)
{
  return DOA_U(g_p1_00_is_human[param_1 & 0xff].st.g_fighter_rot_y - 0x400U & 0xfff);
}

/* step_angle_toward_target_clamped_800bc43c @0x800bc43c (OV00, 272 bytes)
 * diff&0xfff, divides by param_4, clamps to [1,param_5], wraps &0xfff */
void (step_angle_toward_target_clamped_800bc43c)(uint32_t * param_1, int32_t param_2, int32_t param_3, int32_t param_4, int32_t param_5)
{
    int32_t iVar1;
    uint32_t uVar2;
    int32_t iVar3;
  uVar2 = param_2 - *param_1 & 0xfff;
  if (((uVar2 != 0) && (param_3 < (int)uVar2)) && ((int)uVar2 < 0x1000 - param_3)) {
    if (uVar2 < 0x801) {
      iVar3 = doa_divs((int)(uVar2 - param_3), param_4);
      if (iVar3 < 1) {
        iVar3 = 1;
      }
      else if (param_5 < iVar3) {
        iVar3 = param_5;
      }
      uVar2 = *param_1 + iVar3;
    }
    else {
      iVar1 = (0x1000 - uVar2) - param_3;
      iVar3 = doa_divs(iVar1, param_4);
      if (iVar3 < 1) {
        iVar3 = 1;
      }
      else if (param_5 < iVar3) {
        iVar3 = param_5;
      }
      uVar2 = *param_1 - iVar3;
    }
    *param_1 = uVar2;
    *param_1 = *param_1 & 0xfff;
  }
}

/* clamp_int_at_ptr_between_min_max_800bc54c @0x800bc54c (OV00, 40 bytes)
 * reads *p, clamps to [p2,p3], stores back */
void (clamp_int_at_ptr_between_min_max_800bc54c)(int32_t * param_1, int32_t param_2, int32_t param_3)
{
    int32_t iVar1;
  iVar1 = *param_1;
  if ((param_2 <= iVar1) && (param_2 = iVar1, param_3 < iVar1)) {
    param_2 = param_3;
  }
  *param_1 = param_2;
}

/* return_arg_div2_times_0x3a7_div_0x160_800bc5ac @0x800bc5ac (OV00, 72 bytes)
 * return ((p1/2)*0x3a7)/0x160 */
int32_t (return_arg_div2_times_0x3a7_div_0x160_800bc5ac)(int32_t param_1)
{
  return DOA_U(((param_1 / 2) * 0x3a7) / 0x160);
}

/* fighter_RunTaskLoop @0x800bce8c (OV00, 156 bytes)
 * endless loop, waits one frame, per mode updates fighters, ground friction and push, flips frame parity */
void (fighter_RunTaskLoop)(void)
{
  fighter_ClearTaskState();
  do {
    thread_Sleep(1);
    switch(g_screen_mode) {
    case 0:
      fighter_ClearTaskState();
      break;
    case 1:
    case 2:
    case 4:
      save_or_restore_p1_p2_pos_by_distance_lt_6000_800bfe78();
      update_recoil_both_fighters_800bd01c();
      fighter_CalcPushApartSpeeds();
      fighter_UpdateAirborneStates();
    }
    g_task_toggle = g_task_toggle ^ 1;
  } while( true );
}

/* fighter_ClearTaskState @0x800bcf3c (OV00, 224 bytes)
 * zeroes per-fighter push, speed and flag arrays for both fighters and parity flags */
void (fighter_ClearTaskState)(void)
{
    int32_t iVar1;
    int32_t * puVar2;
    int32_t * puVar3;
    int32_t * puVar4;
    int32_t * puVar5;
    int32_t * puVar6;
    int32_t * puVar7;
    int32_t * puVar8;
  iVar1 = 0;
  puVar8 = &g_push_apart_a;
  puVar7 = &g_recoil_vel_z;
  puVar6 = &g_recoil_vel_x;
  puVar5 = &g_fighter_knock_vel_z_tbl;
  puVar4 = &g_fighter_knock_vel_y_tbl;
  puVar3 = &g_fighter_knock_vel_x_tbl;
  puVar2 = &g_fighter_task_state;
  do {
    (&g_trade_priority_p1)[iVar1] = 0;
    (&g_trade_hit_flag_p1)[iVar1] = 0;
    *puVar2 = 0;
    *puVar3 = 0;
    *puVar4 = 0;
    *puVar5 = 0;
    *puVar6 = 0;
    *puVar7 = 0;
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
    puVar7 = puVar7 + 1;
    puVar6 = puVar6 + 1;
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 2);
  g_fighter_vel_x = 0;
  g_fighter_vel_z = 0;
  g_fighter_vel_x_alt = 0;
  g_push_apart_speed = 0;
  g_task_state_word = 0;
  g_task_state_flag_a = 0;
  g_task_state_flag_b = 0;
  g_task_toggle = 0;
}

/* update_recoil_both_fighters_800bd01c @0x800bd01c (OV00, 236 bytes)
 * only InitRecoilVelocity/StepRecoilDecay per fighter or zero recoil vel; no hit/move update */
void (update_recoil_both_fighters_800bd01c)(void)
{
    int32_t iVar1;
    uint32_t uVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t * puVar5;
  iVar3 = 0;
  puVar5 = &g_recoil_vel_x;
  iVar4 = 0;
  do {
    uVar2 = (uint)g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar4 + -0x28];
    if (((uVar2 == 7) || (uVar2 - 8 < 2)) && ((g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar4 + -0x2b] < 0x26 || ((uVar2 == 8 && (iVar1 = table_values_zero_or_ten_800db1d0(iVar3), iVar1 != 0)))))) {
      if (g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar4 + -0x1f] == 1) {
        fighter_InitRecoilVelocity(iVar3);
      }
      fighter_StepRecoilDecay(iVar3);
    }
    else {
      *puVar5 = 0;
      (&g_recoil_vel_z)[iVar3] = 0;
    }
    puVar5 = puVar5 + 1;
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x58;
  } while (iVar3 < 2);
}

/* fighter_CalcPushApartSpeeds @0x800bd108 (OV00, 1864 bytes)
 * from fighter distance, state and facing table picks push speeds, special cases zero them, then applies via
 * helper */
void (fighter_CalcPushApartSpeeds)(void)
{
    bool bVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t * piVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    int32_t iVar8;
    int32_t iVar9;
    uint8_t cVar10;
  if ((g_p1_00_is_human[0].st.g_fighter_launched_flag != 1) && (g_p1_00_is_human[1].st.g_fighter_launched_flag != 1)) goto LAB_800bd620;
  hit_ResolveTradePriority();
  if ((g_trade_hit_flag_p1 == 0xff) || (g_trade_hit_flag_p2 == 0xff)) {
LAB_800bd194:
    g_push_apart_a = 0;
    g_push_apart_b = 0;
  }
  else {
    if (g_trade_hit_flag_p1 == 0) {
      if (g_trade_hit_flag_p2 == 0) goto LAB_800bd194;
    }
    else if (g_trade_hit_flag_p2 != 0) {
      iVar4 = sqrt_sum_sq_diff_3d_8006ad28 (_g_fighter_opp_pos_x,_g_fighter_opp_pos_y,_g_fighter_opp_pos_z, _g_cam_target_x,_g_cam_target_y,_g_cam_target_z);
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < 2000) {
        iVar4 = (iVar4 + 0x32) / 0x67;
      }
      else {
        iVar4 = 0x14;
      }
      iVar4 = *(int *)DOA_P((&DAT_800ebbf0 + iVar4 * 4));
      g_push_apart_speed = 0;
      cVar10 = g_trade_priority_p1 <= g_trade_priority_p2;
      if (g_trade_priority_p1 == g_trade_priority_p2) {
        cVar10 = 0x02;
      }
      uVar6 = (uint)g_trade_hit_flag_p1;
      uVar7 = (uint)g_trade_hit_flag_p2;
      if (uVar6 == uVar7) {
        if (cVar10 == 0x02) goto LAB_800bd340;
        iVar8 = (*(int *)DOA_P((&DAT_800eba44 + uVar6 * 4)) * 3) / 2;
        iVar9 = *(int *)DOA_P((&DAT_800eba44 + uVar6 * 4)) / 2;
      }
      else if (cVar10 == 0x02) {
LAB_800bd340:
        iVar8 = *(int *)DOA_P((&DAT_800eba44 + uVar6 * 4));
        cVar10 = '\0';
        iVar9 = iVar8;
      }
      else {
        if (cVar10 == '\0') {
          iVar8 = *(int *)DOA_P((&DAT_800eba44 + uVar6 * 4));
          uVar6 = uVar7;
        }
        else {
          iVar8 = *(int *)DOA_P((&DAT_800eba44 + uVar7 * 4));
        }
        iVar9 = *(int *)DOA_P((&DAT_800eba44 + uVar6 * 4));
      }
      iVar2 = iVar8 * iVar4;
      if (cVar10 == '\0') {
        iVar3 = iVar2;
        iVar2 = iVar9 * iVar4;
      }
      else {
        iVar3 = iVar9 * iVar4;
      }
      g_push_apart_b = g_push_apart_b + iVar2 / 1000;
      g_push_apart_a = g_push_apart_a + iVar3 / 1000;
      iVar2 = iVar8;
      if (cVar10 == '\0') {
        iVar2 = iVar9;
        iVar9 = iVar8;
      }
      if (g_p1_00_is_human[0].st.g_fighter_action_state == 0) {
        uVar6 = (uint)g_p1_00_is_human[0].st.g_fighter_state_main;
        if (((uVar6 == 3) || (uVar6 - 5 < 2)) || (uVar6 == 0x10)) {
          g_push_apart_b = g_push_apart_b + (((iVar9 * iVar4) / 1000) * 800) / 1000;
        }
      }
      if (g_p1_00_is_human[1].st.g_fighter_action_state == 0) {
        uVar6 = (uint)g_p1_00_is_human[1].st.g_fighter_state_main;
        if (((uVar6 == 3) || (uVar6 - 5 < 2)) || (uVar6 == 0x10)) {
          g_push_apart_a = g_push_apart_a + (((iVar2 * iVar4) / 1000) * 800) / 1000;
        }
      }
      goto LAB_800bd620;
    }
    g_push_apart_speed = 1;
    if (g_trade_hit_flag_p1 == 0) {
      piVar5 = &g_push_apart_b;
      g_push_apart_a = 0;
      iVar4 = g_push_apart_b + *(int *)DOA_P((&DAT_800eba44 + (uint)g_trade_hit_flag_p2 * 4));
    }
    else {
      piVar5 = &g_push_apart_a;
      g_push_apart_b = 0;
      iVar4 = g_push_apart_a + *(int *)DOA_P((&DAT_800eba44 + (uint)g_trade_hit_flag_p1 * 4));
    }
    *piVar5 = iVar4;
  }
LAB_800bd620:
  if ((((uint32_t)(g_p1_00_is_human[0].st.g_fighter_action_state - 2) < (uint32_t)(2)) && (g_p1_00_is_human[0].st.g_fighter_flag_3c56 == 0)) && (g_p1_00_is_human[0].st.g_fighter_flag_3c43 == 1)) {
    g_push_apart_a = 0;
  }
  if ((((uint32_t)(g_p1_00_is_human[1].st.g_fighter_action_state - 2) < (uint32_t)(2)) && (g_p1_00_is_human[1].st.g_fighter_flag_3c56 == 0)) && (g_p1_00_is_human[1].st.g_fighter_flag_3c43 == 1)) {
    g_push_apart_b = 0;
  }
  if ((((g_p1_00_is_human[0].st.g_fighter_action_state == 1) && (g_p1_00_is_human[0].st.g_fighter_airborne_flag == 1)) && (g_p1_00_is_human[1].st.g_fighter_facing_dir == 1)) || (((g_p1_00_is_human[1].st.g_fighter_action_state == 1 && (g_p1_00_is_human[1].st.g_fighter_airborne_flag == 1)) && (g_p1_00_is_human[0].st.g_fighter_facing_dir == 1)))) {
    g_push_apart_a = 0;
    g_push_apart_b = 0;
  }
  if ((g_p1_00_is_human[0].st.g_fighter_action_state == 9) && (g_p1_00_is_human[1].st.g_fighter_action_state == 9)) {
    g_push_apart_a = 0;
    g_push_apart_b = 0;
  }
  if ((((g_p1_00_is_human[0].st.g_fighter_action_state == 4) || (g_p1_00_is_human[0].st.g_fighter_action_state == 6)) && ((uint32_t)(g_p1_00_is_human[1].st.g_fighter_action_state - 10) < (uint32_t)(2))) || (((g_p1_00_is_human[1].st.g_fighter_action_state == 4 || (g_p1_00_is_human[1].st.g_fighter_action_state == 6)) && ((uint32_t)(g_p1_00_is_human[0].st.g_fighter_action_state - 10) < (uint32_t)(2))))) {
    g_push_apart_a = 0;
    g_push_apart_b = 0;
  }
  else {
    g_push_apart_a = g_push_apart_a / 2;
    g_push_apart_b = g_push_apart_b / 2;
    bVar1 = g_push_apart_speed != 1;
    if (bVar1) {
      fighter_ApplyFacingPush(0,1,g_push_apart_a);
    }
    else {
      fighter_ApplyFacingPush(0,0,g_push_apart_a);
    }
    fighter_ApplyFacingPush(1,(uint)!bVar1,g_push_apart_b);
  }
}

/* fighter_UpdateAirborneStates @0x800bd850 (OV00, 664 bytes)
 * loops both fighters, dispatches by state byte to launch and knockback step functions */
void (fighter_UpdateAirborneStates)(void)
{
    uint8_t cVar1;
    uint32_t uVar2;
    int32_t * piVar3;
    int32_t iVar4;
    int32_t * piVar5;
    int32_t * piVar6;
    int32_t iVar7;
    int32_t iVar8;
  iVar4 = 0;
  piVar3 = &g_fighter_task_state;
  iVar7 = 0;
  piVar5 = tbl_airborne_state_data;
  piVar6 = (int *)DOA_P(&g_fighter_airborne_state_tbl);
  iVar8 = 0;
  do {
    uVar2 = (uint)g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar8 + -0x28];
    if (uVar2 - 1 < 2) {
      uVar2 = (uint)g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar8 + -0x2b];
      if ((uVar2 - 0x59 < 4) || (uVar2 - 0x14 < 3)) {
        if (g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar8 + -0x1a] == 1) {
          if (*piVar3 != 1) {
            fighter_init_knock_vel_from_table_800be6c0(iVar4);
            *piVar3 = 1;
          }
        }
        else if (*piVar3 != 1) {
          *piVar3 = 0;
        }
        if ((uint32_t)(g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar8 + -0x1a] - 1) < (uint32_t)(2)) {
          fighter_StepLaunchedFlight(iVar4);
LAB_800bda80:
          if (g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar8 + -0x1a] == 3) goto LAB_800bda90;
        }
      }
    }
    else if (uVar2 == 9) {
      cVar1 = move_GetEntryByte0C(iVar4);
      if (cVar1 == 0xff) {
        *piVar5 = 0;
      }
      else {
        if (g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar8 + -0x16] == 1) {
          fighter_InitKnockbackVelocity(iVar4);
          if (*piVar5 == 0) {
            *(undefined4 *)DOA_P((&g_fighter_airborne_state_tbl + iVar7)) = 3;
          }
          else {
            *(undefined4 *)DOA_P((&g_fighter_airborne_state_tbl + iVar7)) = 0;
          }
          *piVar5 = 0;
        }
        if (*piVar6 == 0) {
          fighter_StepKnockbackFlight(iVar4);
        }
        else {
          *piVar6 = *piVar6 + -1;
        }
        *piVar5 = *piVar5 + 1;
      }
    }
    else if (uVar2 == 0xe) {
      if (g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar8 + -0x1a] == 1) {
        if (*piVar3 != 2) {
          fighter_InitLaunchVelocity(iVar4);
          *piVar3 = 2;
        }
      }
      else if (*piVar3 != 2) {
        *piVar3 = 0;
      }
      if ((uint32_t)(g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar8 + -0x1a] - 1) < (uint32_t)(2)) {
        fighter_StepSlideFlight(iVar4);
        goto LAB_800bda80;
      }
    }
    else {
LAB_800bda90:
      *piVar3 = 0;
    }
    piVar3 = piVar3 + 1;
    iVar7 = iVar7 + 4;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
    iVar4 = iVar4 + 1;
    iVar8 = iVar8 + 0x58;
    if (1 < iVar4) {
      return;
    }
  } while( true );
}

/* fighter_ApplyFacingPush @0x800bdae8 (OV00, 772 bytes)
 * adds sin/cos of facing times amount to fighter x and z relative to opponent */
void (fighter_ApplyFacingPush)(uint8_t param_1, uint32_t param_2, int32_t param_3)
{
    uint32_t uVar1;
    uint32_t uVar2;
    int32_t iVar3;
    int32_t iVar4;
    uint32_t uVar5;
  if (param_3 == 0) {
    return;
  }
  uVar5 = param_2 & 0xff;
  uVar1 = (uint)param_1;
  if (uVar5 == uVar1) {
    uVar1 = g_p1_00_is_human[uVar5].st.g_fighter_rot_a;
    if (uVar5 == 0) {
      iVar3 = uVar1 - g_cam_facing_angle;
    }
    else {
      iVar3 = (uVar1 - 0x800) - g_cam_facing_angle;
    }
    if ((iVar3 + 0x400U & 0xfff) < 0x801) {
      uVar1 = uVar1 + 0x800 & 0xfff;
    }
    uVar2 = param_1 ^ 1;
    uVar5 = uVar1 & 0xfff;
    if ((g_p1_00_is_human[uVar2].st.g_fighter_action_state != 0xc) || (uVar5 = uVar1 & 0xfff, g_p1_00_is_human[uVar2].st.g_fighter_pos_y != 0)) goto LAB_800bdd38;
    uVar2 = uVar1 + 0xc00;
    if (g_p1_00_is_human[param_1].st.g_fighter_turn_state == 1) {
      uVar2 = uVar1 + 0x400;
    }
  }
  else if (((g_p1_00_is_human[uVar1].st.g_fighter_action_state == 0xd) && ((uVar1 = (uint)g_p1_00_is_human[uVar1].st.g_fighter_state_main, uVar1 - 0x1e < 4 || (uVar1 - 0x2a < 4)))) || ((uVar1 = param_1 ^ 1, g_p1_00_is_human[uVar1].st.g_fighter_action_state == 0xd && ((uVar1 = (uint)g_p1_00_is_human[uVar1].st.g_fighter_state_main, uVar1 - 0x1e < 4 || (uVar1 - 0x2a < 4)))))) {
    if (param_1 == 0) {
      uVar2 = g_cam_facing_angle;
    }
    else {
      uVar2 = g_cam_facing_angle + 0x800;
    }
  }
  else {
    uVar2 = g_p1_00_is_human[param_1].st.g_fighter_rot_a;
    if (param_1 == 0) {
      iVar3 = uVar2 - g_cam_facing_angle;
    }
    else {
      iVar3 = (uVar2 - 0x800) - g_cam_facing_angle;
    }
    uVar5 = uVar2 & 0xfff;
    if ((iVar3 + 0x400U & 0xfff) < 0x801) goto LAB_800bdd38;
    uVar2 = uVar2 + 0x800;
  }
  uVar5 = uVar2 & 0xfff;
LAB_800bdd38:
  iVar3 = RCOS_AT(uVar5 * 4) * param_3;
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0xfff;
  }
  iVar4 = RSIN_AT(uVar5 * 4) * param_3;
  if (iVar4 < 0) {
    iVar4 = iVar4 + 0xfff;
  }
  uVar1 = param_2 & 0xff;
  g_p1_00_is_human[uVar1].st.g_fighter_pos_x = g_p1_00_is_human[uVar1].st.g_fighter_pos_x + (iVar3 >> 0xc);
  g_p1_00_is_human[uVar1].st.g_fighter_pos_z = g_p1_00_is_human[uVar1].st.g_fighter_pos_z + (iVar4 >> 0xc);
}

/* fighter_InitKnockbackVelocity @0x800be14c (OV00, 840 bytes)
 * sets initial knockback velocity from hit data and facing */
void (fighter_InitKnockbackVelocity)(int32_t param_1)
{
    uint8_t bVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t iVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    int32_t iVar8;
  bVar1 = move_GetEntryByte0C(param_1);
  uVar7 = (uint)g_p1_00_is_human[param_1].st.g_fighter_knockback_type;
  if (((uVar7 == 1) || (uVar7 == 5)) || (uVar7 == 9)) {
    uVar6 = g_p1_00_is_human[param_1].st.g_fighter_rot_a;
  }
  else {
    uVar6 = g_p1_00_is_human[param_1].st.g_fighter_rot_a + 0x800U & 0xfff;
  }
  iVar8 = (*(int *)DOA_P((&DAT_800eb784 + (uint)bVar1 * 8)) + *(int *)DOA_P((&DAT_800eb954 + uVar7 * 8)) & 0xfffU) * 4;
  iVar2 = ((((*(int *)DOA_P((&DAT_800eb788 + (uint)bVar1 * 8)) * *(int *)DOA_P((&DAT_800eb958 + uVar7 * 8))) / 1000) * *(int *)DOA_P((&DAT_800eba04 + (uint)g_p1_00_is_human[param_1].hdr.g_player_char_id * 4))) / 1000) * 1000;
  iVar4 = RCOS_AT(iVar8) * iVar2;
  if (iVar4 < 0) {
    iVar4 = iVar4 + 0xfff;
  }
  iVar5 = (uVar6 & 0xfff) * 4;
  iVar3 = (int)RCOS_AT(iVar5) * (iVar4 >> 0xc);
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0xfff;
  }
  g_fighter_vel_x = iVar3 >> 0xc;
  iVar2 = RSIN_AT(iVar8) * iVar2;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  iVar4 = (int)RSIN_AT(iVar5) * (iVar4 >> 0xc);
  if (iVar4 < 0) {
    iVar4 = iVar4 + 0xfff;
  }
  g_fighter_vel_x_alt = iVar4 >> 0xc;
  g_fighter_vel_z = iVar2 >> 0xc;
  (&g_fighter_knock_vel_x_tbl)[param_1] = g_fighter_vel_x;
  (&g_fighter_knock_vel_y_tbl)[param_1] = iVar2 >> 0xc;
  (&g_fighter_knock_vel_z_tbl)[param_1] = g_fighter_vel_x_alt;
  bVar1 = 2;
  if ((int)(&g_fighter_knock_vel_y_tbl)[param_1] < 0) {
    bVar1 = 3;
  }
  g_p1_00_is_human[param_1].st.g_fighter_flag_3c4f = bVar1;
  if (((uint32_t)(1) < (uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_knockback_type - 8)) && (uVar7 = (uint)g_p1_00_is_human[param_1].st.g_fighter_state_main, 3 < uVar7 - 0x74)) {
    iVar4 = (*(int *)DOA_P((&DAT_800e7b3c + (uint)g_p1_00_is_human[param_1].hdr.g_player_char_id * 4)) * 0x375) / 1000 + 1000;
    if (((*(int *)DOA_P((&g_fighter_opp_pos_y + param_1 * 0x168)) < iVar4) && ((1 < uVar7 - 0x58 && (1 < uVar7 - 0x32)))) && (1 < uVar7 - 0x30)) {
      g_p1_00_is_human[param_1].st.g_fighter_pos_y = iVar4;
      return;
    }
  }
  g_p1_00_is_human[param_1].st.g_fighter_pos_y = *(int *)DOA_P((&g_fighter_opp_pos_y + param_1 * 0x168));
}

/* fighter_StepKnockbackFlight @0x800be494 (OV00, 556 bytes)
 * per-frame knockback flight with gravity, ring edge clamp, landing state change */
void (fighter_StepKnockbackFlight)(int32_t param_1)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t * piVar3;
  g_p1_00_is_human[param_1].st.g_fighter_pos_x = g_p1_00_is_human[param_1].st.g_fighter_pos_x + (int)(&g_fighter_knock_vel_x_tbl)[param_1] / 1000;
  g_p1_00_is_human[param_1].st.g_fighter_pos_y = g_p1_00_is_human[param_1].st.g_fighter_pos_y + (int)(&g_fighter_knock_vel_y_tbl)[param_1] / 1000;
  iVar1 = g_p1_00_is_human[param_1].st.g_fighter_pos_y;
  iVar2 = g_p1_00_is_human[param_1].st.g_fighter_pos_z + (int)(&g_fighter_knock_vel_z_tbl)[param_1] / 1000;
  g_p1_00_is_human[param_1].st.g_fighter_pos_z = iVar2;
  if (iVar1 < 0) {
    g_p1_00_is_human[param_1].st.g_fighter_pos_y = 0;
  }
  else {
    if (999 < iVar1) goto LAB_800be5f0;
    iVar1 = g_p1_00_is_human[param_1].st.g_fighter_pos_x;
    if ((((iVar1 < -800 - g_stage_half_width / 2) || (g_stage_half_width / 2 + 800 <= iVar1)) || (iVar2 < -800 - g_stage_half_depth / 2)) || (g_stage_half_depth / 2 + 800 <= iVar2)) goto LAB_800be5f0;
    g_p1_00_is_human[param_1].st.g_fighter_pos_y = 1000;
  }
  g_p1_00_is_human[param_1].st.g_fighter_flag_3c4f = 4;
LAB_800be5f0:
  piVar3 = &g_fighter_knock_vel_y_tbl + param_1;
  *piVar3 = *piVar3 + -0xdac;
  (&g_fighter_knock_vel_x_tbl)[param_1] = ((&g_fighter_knock_vel_x_tbl)[param_1] * g_knockback_decay_x) / 1000;
  (&g_fighter_knock_vel_z_tbl)[param_1] = ((&g_fighter_knock_vel_z_tbl)[param_1] * g_knockback_decay_z) / 1000;
  if ((g_p1_00_is_human[param_1].st.g_fighter_flag_3c4f == 2) && (*piVar3 < 0)) {
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c4f = 3;
  }
}

/* fighter_init_knock_vel_from_table_800be6c0 @0x800be6c0 (OV00, 92 bytes)
 * indexes table by flags 3c/3d, writes knock_vel x/y/z from facing sine/cos; no hold or throw shown */
void (fighter_init_knock_vel_from_table_800be6c0)(int32_t param_1)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
  iVar2 = ((uint)g_p1_00_is_human[param_1].st.g_fighter_hold_throw_type * 3 + (uint)g_p1_00_is_human[param_1].st.g_fighter_hold_throw_variant) * 8;
  iVar3 = *(int *)DOA_P((&DAT_800eb9a4 + iVar2));
  iVar1 = iVar3 * g_launch_gravity;
  iVar4 = 0;
  iVar2 = *(int *)DOA_P((&DAT_800eb9a8 + iVar2));
  if (iVar2 != 0) {
    iVar4 = doa_divs(iVar2, iVar3);
  }
  iVar3 = (g_p1_00_is_human[param_1].st.g_fighter_rot_a & 0xfffU) * 4;
  iVar2 = RCOS_AT(iVar3) * 1000 * iVar4;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  (&g_fighter_knock_vel_x_tbl)[param_1] = iVar2 >> 0xc;
  (&g_fighter_knock_vel_y_tbl)[param_1] = (iVar1 / 2) * 1000;
  iVar4 = RSIN_AT(iVar3) * 1000 * iVar4;
  if (iVar4 < 0) {
    iVar4 = iVar4 + 0xfff;
  }
  (&g_fighter_knock_vel_z_tbl)[param_1] = iVar4 >> 0xc;
}

/* fighter_StepLaunchedFlight @0x800bf348 (OV00, 824 bytes)
 * per-frame launched flight with gravity and ring clamp */
void (fighter_StepLaunchedFlight)(uint32_t param_1)
{
    int32_t iVar1;
    uint8_t bVar2;
    int32_t * piVar3;
  g_p1_00_is_human[param_1].st.g_fighter_pos_y = g_p1_00_is_human[param_1].st.g_fighter_pos_y + (int)(&g_fighter_knock_vel_y_tbl)[param_1] / 1000;
  if (g_p1_00_is_human[param_1].st.g_fighter_launched_flag == 1) {
    bVar2 = 1;
    if (g_p1_00_is_human[param_1].st.g_fighter_action_state == 1) {
      bVar2 = g_p1_00_is_human[param_1 ^ 1].st.g_fighter_action_state;
      if ((bVar2 == 0xc) || (bVar2 == 0xf)) {
        bVar2 = g_p1_00_is_human[param_1].st.g_fighter_launched_flag;
        goto LAB_800bf44c;
      }
      (&g_fighter_knock_vel_x_tbl)[param_1] = (int)(&g_fighter_knock_vel_x_tbl)[param_1] / 2;
      (&g_fighter_knock_vel_z_tbl)[param_1] = (int)(&g_fighter_knock_vel_z_tbl)[param_1] / 2;
    }
    else {
LAB_800bf44c:
      if ((((bVar2 != 1) || (g_p1_00_is_human[param_1].st.g_fighter_action_state != 2)) || (bVar2 = g_p1_00_is_human[param_1 ^ 1].st.g_fighter_action_state, bVar2 == 0xc)) || (bVar2 == 0xf)) goto LAB_800bf484;
    }
  }
  else {
LAB_800bf484:
    g_p1_00_is_human[param_1].st.g_fighter_pos_x = g_p1_00_is_human[param_1].st.g_fighter_pos_x + (int)(&g_fighter_knock_vel_x_tbl)[param_1] / 1000;
    g_p1_00_is_human[param_1].st.g_fighter_pos_z = g_p1_00_is_human[param_1].st.g_fighter_pos_z + (int)(&g_fighter_knock_vel_z_tbl)[param_1] / 1000;
  }
  iVar1 = g_p1_00_is_human[param_1].st.g_fighter_pos_y;
  if (iVar1 < 0) {
    g_p1_00_is_human[param_1].st.g_fighter_pos_y = 0;
  }
  else {
    if ((((1000 < iVar1) || (iVar1 = g_p1_00_is_human[param_1].st.g_fighter_pos_x, iVar1 < -(g_stage_half_width / 2))) || ((g_stage_half_width / 2 <= iVar1 || ((iVar1 = g_p1_00_is_human[param_1].st.g_fighter_pos_z, iVar1 < -(g_stage_half_depth / 2) || (g_stage_half_depth / 2 <= iVar1)))))) || (-1 < (int)(&g_fighter_knock_vel_y_tbl)[param_1])) goto LAB_800bf594;
    g_p1_00_is_human[param_1].st.g_fighter_pos_y = 1000;
  }
  g_p1_00_is_human[param_1].st.g_fighter_airborne_flag = 3;
LAB_800bf594:
  piVar3 = &g_fighter_knock_vel_y_tbl + param_1;
  *piVar3 = *piVar3 + g_launch_gravity * -1000;
  (&g_fighter_knock_vel_x_tbl)[param_1] = ((&g_fighter_knock_vel_x_tbl)[param_1] * g_launched_decay_x) / 1000;
  (&g_fighter_knock_vel_z_tbl)[param_1] = ((&g_fighter_knock_vel_z_tbl)[param_1] * g_launched_decay_z) / 1000;
  if ((g_p1_00_is_human[param_1].st.g_fighter_airborne_flag == 1) && (*piVar3 < 0)) {
    g_p1_00_is_human[param_1].st.g_fighter_airborne_flag = 2;
  }
}

/* fighter_InitLaunchVelocity @0x800bf680 (OV00, 976 bytes)
 * sets launch velocity and height impulse from attack data */
void (fighter_InitLaunchVelocity)(uint32_t param_1)
{
    uint8_t bVar1;
    uint8_t bVar2;
    int32_t iVar3;
    int32_t iVar4;
    uint32_t uVar5;
    int32_t iVar6;
    uint8_t * pbVar7;
    int32_t iVar8;
    int32_t iVar9;
    int32_t iVar10;
  bVar1 = (byte)param_1;
  bVar2 = bVar1;
  if (g_p1_00_is_human[param_1].st.g_fighter_side_flag == 1) {
    bVar2 = bVar1 ^ 1;
  }
  iVar3 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(bVar2,0);
  bVar2 = *(byte *)DOA_P(((uint)g_p1_00_is_human[param_1].st.g_fighter_state_main * 8 + iVar3 + 4));
  iVar4 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(bVar1,4);
  iVar3 = g_slide_flight_gravity;
  pbVar7 = (byte *)DOA_P(((uint)bVar2 * 0x14 + iVar4));
  bVar1 = *pbVar7;
  iVar10 = *(int *)DOA_P((pbVar7 + 4));
  iVar4 = _g_cam_fight_dist + *(int *)DOA_P((pbVar7 + 8));
  if ((1000 < g_p1_00_is_human[param_1 ^ 1].st.g_fighter_pos_y) && (((uVar5 = (uint)g_p1_00_is_human[param_1 ^ 1].st.g_fighter_action_state, uVar5 - 9 < 2 || (uVar5 == 0xb)) || (uVar5 == 0xf)))) {
    iVar8 = 0;
    iVar6 = g_p1_00_is_human[param_1 ^ 1].st.g_fighter_pos_y;
    iVar9 = (&g_fighter_knock_vel_y_tbl)[param_1 ^ 1];
    while (1000 < iVar6) {
      iVar8 = iVar8 + 1;
      iVar6 = iVar6 + iVar9;
      iVar9 = iVar9 - g_launch_vel_offset;
    }
    uVar5 = param_1 ^ 1;
    iVar9 = g_p1_00_is_human[uVar5].st.g_fighter_pos_z;
    iVar6 = g_p1_00_is_human[uVar5].st.g_fighter_pos_x;
    iVar6 = sqrt_sum_sq_diff_3d_8006ad28 (iVar6,0,iVar9,((&g_fighter_knock_vel_x_tbl)[uVar5] * iVar8) / 1000 + iVar6,0, ((&g_fighter_knock_vel_z_tbl)[uVar5] * iVar8) / 1000 + iVar9);
    iVar4 = iVar4 + 500 + iVar6;
  }
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  else if (iVar10 < iVar4) {
    iVar4 = iVar10;
  }
  if (param_1 == 0) {
    uVar5 = g_cam_facing_angle;
  }
  else {
    uVar5 = g_cam_facing_angle + 0x800;
  }
  iVar10 = (int)((uint)bVar1 * iVar3) / 2;
  iVar3 = iVar3 / 2;
  iVar6 = doa_divs(iVar10, iVar3);
  iVar9 = (uVar5 & 0xfff) * 4;
  iVar3 = RCOS_AT(iVar9) * 1000 * (doa_divs(iVar4, iVar6));
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0xfff;
  }
  (&g_fighter_knock_vel_x_tbl)[param_1] = iVar3 >> 0xc;
  (&g_fighter_knock_vel_y_tbl)[param_1] = iVar10 * 1000;
  iVar3 = RSIN_AT(iVar9) * 1000 * (doa_divs(iVar4, iVar6));
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0xfff;
  }
  (&g_fighter_knock_vel_z_tbl)[param_1] = iVar3 >> 0xc;
}

/* fighter_StepSlideFlight @0x800bfa50 (OV00, 444 bytes)
 * per-frame sliding movement after knockdown with friction */
void (fighter_StepSlideFlight)(int32_t param_1)
{
    int32_t iVar1;
    int32_t iVar2;
  g_p1_00_is_human[param_1].st.g_fighter_pos_x = g_p1_00_is_human[param_1].st.g_fighter_pos_x + (int)(&g_fighter_knock_vel_x_tbl)[param_1] / 1000;
  g_p1_00_is_human[param_1].st.g_fighter_pos_y = g_p1_00_is_human[param_1].st.g_fighter_pos_y + (int)(&g_fighter_knock_vel_y_tbl)[param_1] / 1000;
  iVar1 = g_p1_00_is_human[param_1].st.g_fighter_pos_y;
  iVar2 = g_p1_00_is_human[param_1].st.g_fighter_pos_z + (int)(&g_fighter_knock_vel_z_tbl)[param_1] / 1000;
  g_p1_00_is_human[param_1].st.g_fighter_pos_z = iVar2;
  if (iVar1 < 0) {
    g_p1_00_is_human[param_1].st.g_fighter_pos_y = 0;
  }
  else {
    if (((((1000 < iVar1) || (iVar1 = g_p1_00_is_human[param_1].st.g_fighter_pos_x, iVar1 < -(g_stage_half_width / 2))) || (g_stage_half_width / 2 <= iVar1)) || ((iVar2 < -(g_stage_half_depth / 2) || (g_stage_half_depth / 2 <= iVar2)))) || (-1 < (int)(&g_fighter_knock_vel_y_tbl)[param_1])) goto LAB_800bfbb0;
    g_p1_00_is_human[param_1].st.g_fighter_pos_y = 1000;
  }
  g_p1_00_is_human[param_1].st.g_fighter_airborne_flag = 3;
LAB_800bfbb0:
  iVar1 = (&g_fighter_knock_vel_y_tbl)[param_1] + g_slide_flight_gravity * -1000;
  (&g_fighter_knock_vel_y_tbl)[param_1] = iVar1;
  if ((g_p1_00_is_human[param_1].st.g_fighter_airborne_flag == 1) && (iVar1 < 0)) {
    g_p1_00_is_human[param_1].st.g_fighter_airborne_flag = 2;
  }
}

/* fighter_InitRecoilVelocity @0x800bfc0c (OV00, 396 bytes)
 * sets short recoil velocity from hit direction */
void (fighter_InitRecoilVelocity)(uint32_t param_1)
{
    uint8_t bVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
    uint32_t uVar5;
  bVar1 = g_p1_00_is_human[param_1].st.g_fighter_knockback_type;
  if ((bVar1 == 1) || (bVar1 == 5)) {
    uVar5 = g_p1_00_is_human[param_1].st.g_fighter_rot_a;
  }
  else {
    uVar5 = g_p1_00_is_human[param_1].st.g_fighter_rot_a + 0x800U & 0xfff;
  }
  iVar2 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)(param_1 ^ 1),0);
  iVar4 = (uVar5 & 0xfff) * 4;
  iVar3 = (*(int *)DOA_P((&DAT_800ebafc + (uint)*(byte *)DOA_P(((uint)g_p1_00_is_human[(param_1 ^ 1) & 0xff].st. g_fighter_state_main * 8 + iVar2 + 7)) * 4)) * *(int *)DOA_P((&DAT_800ebba0 + (uint)g_p1_00_is_human[param_1].hdr.g_player_char_id * 4))) / 1000 ;
  iVar2 = RCOS_AT(iVar4) * iVar3;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  (&g_recoil_vel_x)[param_1] = iVar2 >> 0xc;
  iVar3 = RSIN_AT(iVar4) * iVar3;
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0xfff;
  }
  (&g_recoil_vel_z)[param_1] = iVar3 >> 0xc;
}

/* fighter_StepRecoilDecay @0x800bfd98 (OV00, 224 bytes)
 * decays recoil velocity each frame until zero */
void (fighter_StepRecoilDecay)(int32_t param_1)
{
    int32_t iVar1;
    int32_t * piVar2;
    int32_t * piVar3;
  piVar3 = &g_recoil_vel_x + param_1;
  g_p1_00_is_human[param_1].st.g_fighter_pos_x = g_p1_00_is_human[param_1].st.g_fighter_pos_x + *piVar3;
  iVar1 = g_recoil_decay_const;
  piVar2 = &g_recoil_vel_z + param_1;
  g_p1_00_is_human[param_1].st.g_fighter_pos_z = g_p1_00_is_human[param_1].st.g_fighter_pos_z + *piVar2;
  *piVar3 = (*piVar3 * iVar1) / 1000;
  *piVar2 = (*piVar2 * iVar1) / 1000;
}

/* save_or_restore_p1_p2_pos_by_distance_lt_6000_800bfe78 @0x800bfe78 (OV00, 180 bytes)
 * func_0x8006ad80 result <6000 saves to _g_saved_fighter_*; then restores */
void (save_or_restore_p1_p2_pos_by_distance_lt_6000_800bfe78)(void)
{
    int32_t iVar1;
  iVar1 = sqrt_sum_sq_diff_2d_8006ad80 (g_p1_00_is_human[0].st.g_fighter_pos_x,g_p1_00_is_human[0].st.g_fighter_pos_z, g_p1_00_is_human[1].st.g_fighter_pos_x,g_p1_00_is_human[1].st.g_fighter_pos_z);
  if (iVar1 < 6000) {
    g_saved_fighter_x_p1 = g_p1_00_is_human[0].st.g_fighter_pos_x;
    g_saved_fighter_x_p2 = g_p1_00_is_human[1].st.g_fighter_pos_x;
    g_saved_fighter_z_p1 = g_p1_00_is_human[0].st.g_fighter_pos_z;
    g_saved_fighter_z_p2 = g_p1_00_is_human[1].st.g_fighter_pos_z;
  }
  g_p1_00_is_human[0].st.g_fighter_pos_x = g_saved_fighter_x_p1;
  g_p1_00_is_human[0].st.g_fighter_pos_z = g_saved_fighter_z_p1;
  g_p1_00_is_human[1].st.g_fighter_pos_x = g_saved_fighter_x_p2;
  g_p1_00_is_human[1].st.g_fighter_pos_z = g_saved_fighter_z_p2;
}

/* fighter_UpdateFacingBothSides @0x800c7f9c (OV00, 80 bytes)
 * updates facing flags for both fighters, second offset by half turn */
void (fighter_UpdateFacingBothSides)(void)
{
  set_two_flag_bytes_from_angle_windows_800c7fec (0,g_p1_00_is_human[0].st.g_fighter_rot_a,g_p1_00_is_human[0].st.g_fighter_rot_y);
  set_two_flag_bytes_from_angle_windows_800c7fec (1,g_p1_00_is_human[1].st.g_fighter_rot_a + 0x800, g_p1_00_is_human[1].st.g_fighter_rot_y + 0x800);
}

/* set_two_flag_bytes_from_angle_windows_800c7fec @0x800c7fec (OV00, 344 bytes)
 * angle minus _g_cam_facing_angle, &0xfff window compares, writes bytes at 0x800f71b8 0x800f7d22 0x800f4e90 */
void (set_two_flag_bytes_from_angle_windows_800c7fec)(uint8_t param_1, int32_t param_2, int32_t param_3)
{
    uint8_t bVar1;
    uint8_t uVar2;
    int32_t iVar3;
    int32_t iVar4;
  iVar3 = param_2 - g_cam_facing_angle;
  iVar4 = param_3 - g_cam_facing_angle;
  bVar1 = g_p1_00_is_human[param_1].st.g_fighter_action_state;
  if ((bVar1 != 4) && (bVar1 != 6)) {
    if ((uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_state_main - 0x4d) < (uint32_t)(6)) {
      bVar1 = param_1 ^ g_main_loop_extra_flag;
    }
    else if ((iVar3 + 0x400U & 0xfff) < 0x800) {
      bVar1 = param_1 ^ g_main_loop_extra_flag;
    }
    else {
      bVar1 = param_1 ^ g_main_loop_extra_flag ^ 1;
    }
    (&DAT_800f71b8)[param_1] = bVar1;
  }
  if ((iVar3 + 0xaaaU & 0xfff) < 0x555) {
    (&DAT_800f7d22)[param_1] = 1;
  }
  else {
    (&DAT_800f7d22)[param_1] = 0;
  }
  if ((iVar4 + 0x155U & 0xfff) < 0x2aa) {
    (&DAT_800f4e90)[param_1] = 0;
  }
  else {
    if ((iVar4 + 0x955U & 0xfff) < 0x2aa) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0xff;
    }
    (&DAT_800f4e90)[param_1] = uVar2;
  }
}

/* set_per_player_halfword_from_byte_pair_table_lookup_800c8144 @0x800c8144 (OV00, 684 bytes)
 * reads g_cur_player_idx tables, scans entries until -1, writes halfword */
void (set_per_player_halfword_from_byte_pair_table_lookup_800c8144)(void)
{
    uint8_t bVar1;
    int32_t iVar2;
    uint8_t cVar3;
    uint32_t uVar4;
    uint8_t * pcVar5;
  iVar2 = ptr_opponent_fighter;
  uVar4 = (uint)g_cur_player_idx;
  bVar1 = (&DAT_800f0402)[uVar4];
  if (bVar1 < 0xc) {
    if (9 < bVar1) {
      *(undefined2 *)DOA_P((&DAT_801036d8 + uVar4 * 2)) = *(undefined2 *)DOA_P((g_cur_fighter_ptr + 0x24));
      pcVar5 = (uint8_t *)DOA_P((((uint32_t *)DOA_P(0x800ebe68u)))[*(byte *)DOA_P((iVar2 + 1))]);
      cVar3 = *pcVar5;
      if (cVar3 != 0xff) {
        do {
          if (cVar3 == (&DAT_800f62f8)[uVar4]) {
            *(short *)DOA_P((&DAT_801036d8 + uVar4 * 2)) = *(short *)DOA_P((&DAT_801036d8 + uVar4 * 2)) + *(short *)DOA_P((pcVar5 + 2));
            break;
          }
          pcVar5 = pcVar5 + 4;
          cVar3 = *pcVar5;
        } while (cVar3 != 0xff);
      }
      goto LAB_800c8384;
    }
    if (bVar1 == 9) {
      *(short *)DOA_P((&DAT_801036d8 + uVar4 * 2)) = *(short *)DOA_P((g_cur_fighter_ptr + 0x24)) + -0xe;
      goto LAB_800c8384;
    }
  }
  else if (bVar1 == 0xf) {
    *(undefined2 *)DOA_P((&DAT_801036d8 + uVar4 * 2)) = 0;
    pcVar5 = (uint8_t *)DOA_P((((uint32_t *)DOA_P(0x800edbbcu)))[*(byte *)DOA_P((iVar2 + 1))]);
    cVar3 = *pcVar5;
    if (cVar3 != 0xff) {
      do {
        if (cVar3 == (&DAT_800ff704)[uVar4]) goto LAB_800c82f0;
        pcVar5 = pcVar5 + 4;
        cVar3 = *pcVar5;
      } while (cVar3 != 0xff);
    }
    goto LAB_800c8384;
  }
  uVar4 = (uint)g_cur_player_idx;
  pcVar5 = (uint8_t *)DOA_P((((uint32_t *)DOA_P(0x800edb74u)))[*(byte *)DOA_P((g_cur_fighter_ptr + 1))]);
  *(undefined2 *)DOA_P((&DAT_801036d8 + uVar4 * 2)) = 0;
  cVar3 = *pcVar5;
  while (cVar3 != 0xff) {
    if (cVar3 == (&DAT_800f62f8)[uVar4]) {
      uVar4 = (uint)g_cur_player_idx;
LAB_800c82f0:
      *(undefined2 *)DOA_P((&DAT_801036d8 + uVar4 * 2)) = *(undefined2 *)DOA_P((pcVar5 + 2));
      break;
    }
    pcVar5 = pcVar5 + 4;
    cVar3 = *pcVar5;
  }
LAB_800c8384:
  uVar4 = (uint)g_cur_player_idx;
  if (*(short *)DOA_P((&DAT_801036d8 + uVar4 * 2)) < 1) {
    (&DAT_800fffaa)[uVar4] = 1;
    *(undefined2 *)DOA_P((&DAT_800f4df4 + (uint)g_cur_player_idx * 2)) = 0x14;
  }
  else {
    (&DAT_800fffaa)[uVar4] = 0;
  }
}

/* check_opponent_fields_vs_table_row_return_bool_800c83f0 @0x800c83f0 (OV00, 964 bytes)
 * many byte compares on _ptr_opponent_fighter offsets vs table row index*8, g_cam_fight_dist compare, returns
 * 0/1 */
uint32_t (check_opponent_fields_vs_table_row_return_bool_800c83f0)(uint32_t param_1)
{
    uint8_t cVar1;
    int32_t iVar2;
    uint8_t * pbVar3;
    int32_t iVar4;
    int32_t iVar5;
  iVar5 = 0;
  if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2d)) == 0x05) {
    if (*(byte *)DOA_P((ptr_opponent_fighter + 0x2a)) < 0x90) {
      iVar5 = g_cpu_move_cond_threshold_a;
    }
    else {
      iVar5 = g_cpu_move_cond_threshold_b;
    }
  }
  iVar4 = 0;
  pbVar3 = &g_p1_00_is_human[0].hdr.g_player_char_id;
  do {
    if ((&DAT_800f7d22)[iVar4] == '\0') {
      iVar2 = *(int *)DOA_P((&DAT_800edb2c + (uint)*pbVar3 * 4));
    }
    else {
      iVar2 = -*(int *)DOA_P((&DAT_800edb2c + (uint)*pbVar3 * 4));
    }
    iVar5 = iVar5 + iVar2;
    iVar4 = iVar4 + 1;
    pbVar3 = pbVar3 + 0x58;
  } while (iVar4 < 2);
  cVar1 = *(uint8_t *)DOA_P(g_cur_fighter_ptr__raw + 0x2e);
  if (((cVar1 == 0x01) && ((*(byte *)DOA_P((ptr_cur_fighter_input + (uint)*(byte *)DOA_P((ptr_cur_fighter_input + 0x40)) * 4 + 2)) & 0x10) == 0)) && (*(uint8_t *)DOA_P(g_cur_fighter_ptr__raw) == 0x01)) {
    cVar1 = '\0';
  }
  if ((&DAT_800f4e90)[g_cur_player_idx] != '\0') {
    return 0;
  }
  iVar4 = (param_1 & 0xff) * 8;
  if ((&DAT_800f4e90)[g_opponent_index] != (&DAT_800ec660)[iVar4]) {
    return 0;
  }
  if (*(int *)DOA_P((&DAT_800ec664 + iVar4)) + iVar5 < _g_cam_fight_dist) {
    return 0;
  }
  if ((cVar1 != (&DAT_800ec662)[iVar4]) && ((&DAT_800ec662)[iVar4] != 0xff)) {
    return 0;
  }
  if ((*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2e)) != (&DAT_800ec661)[iVar4]) && ((&DAT_800ec661)[iVar4] != 0xff)) {
    return 0;
  }
  if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x44)) != '\0') {
    return 0;
  }
  if (*(int *)DOA_P(g_cur_fighter_ptr__raw + 8) != *(int *)DOA_P((ptr_opponent_fighter + 8))) {
    return 0;
  }
  if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2d)) != '\0') {
    if (((*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2d)) == 0x03) && (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x33)) == 0x02)) && (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2c)) == 0xff)) {
      return 1;
    }
    if (((*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2d)) == 0x02) && (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x33)) == 0x02)) && (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2c)) == 0xff)) {
      return 1;
    }
    cVar1 = *(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2d));
    if (cVar1 != 0x05) {
      if (cVar1 == 0x01) {
        if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x3b)) == '\0') {
          return 1;
        }
        if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x3b)) == 0x03) {
          return 1;
        }
      }
      if (((cVar1 != '\a') || (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x41)) != 0x01)) && ((cVar1 != '\t' || (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x41)) != 0x01)))) {
        if ((((cVar1 == '\v') && (*(uint8_t *)DOA_P(g_cur_fighter_ptr__raw + 1) == '\f')) && ((*(uint *)DOA_P((ptr_opponent_fighter + 0x28)) & 0xffff0000) == 0x1d80000)) && ((&DAT_800f4e90)[g_opponent_index] == 0x01)) {
          return 1;
        }
        if (*(uint8_t *)DOA_P((ptr_opponent_fighter + 0x2d)) != '\r') {
          return 0;
        }
        if ((uint32_t)(*(byte *)DOA_P((ptr_opponent_fighter + 0x2a)) - 0x12) < (uint32_t)(2)) {
          return 0;
        }
        cVar1 = fighter_IsStateInRange1a(*(byte *)DOA_P((ptr_opponent_fighter + 0x2a)));
        if (cVar1 != '\0') {
          return 0;
        }
      }
    }
  }
  return 1;
}

/* set_byte_0x3a_from_opponent_byte_0x46_800c87b4 @0x800c87b4 (OV00, 148 bytes)
 * switch on opponent+0x46 value 1/2/3 stores 1 or 2 to cur_fighter+0x3a */
void (set_byte_0x3a_from_opponent_byte_0x46_800c87b4)(void)
{
    uint8_t bVar1;
    uint8_t uVar2;
  bVar1 = *(byte *)DOA_P((ptr_opponent_fighter + 0x46));
  if (bVar1 == 2) {
    uVar2 = 1;
  }
  else if (bVar1 < 3) {
    if (bVar1 != 1) {
      return;
    }
    uVar2 = 2;
    if (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2e)) == '\0') {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 2;
    if (bVar1 != 3) {
      return;
    }
  }
  *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x3a)) = uVar2;
}

/* fighter_IsStateInRange1a @0x800c8848 (OV00, 16 bytes)
 * returns true if value in 0x1a to 0x31 */
bool (fighter_IsStateInRange1a)(uint8_t param_1)
{
  return DOA_U((byte)(param_1 - 0x1aU) < 0x18);
}

/* fighter_IsStateInRangeNeg @0x800c8858 (OV00, 16 bytes)
 * returns true if value in range after offset 0x99 */
bool (fighter_IsStateInRangeNeg)(uint8_t param_1)
{
  return DOA_U((byte)(param_1 + 0x99U) < 0x18);
}

/* fighter_IsStateInRange34 @0x800c8868 (OV00, 16 bytes)
 * returns true if value in 0x34 to 0x38 */
bool (fighter_IsStateInRange34)(uint8_t param_1)
{
  return DOA_U((byte)(param_1 - 0x34U) < 5);
}

/* return_1_if_byte2d_zero_or_7_9_with_byte41_eq_1_800c8928 @0x800c8928 (OV00, 88 bytes)
 * reads _g_cur_fighter_ptr+0x2d and +0x41 */
uint32_t (return_1_if_byte2d_zero_or_7_9_with_byte41_eq_1_800c8928)(void)
{
    uint8_t cVar1;
    int32_t uVar2;
  cVar1 = *(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x2d));
  if (((cVar1 == '\0') || ((cVar1 == '\a' && (*(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x41)) == 0x01)))) || ((uVar2 = 0, cVar1 == '\t' && (uVar2 = 0, *(uint8_t *)DOA_P((g_cur_fighter_ptr + 0x41)) == 0x01)))) {
    uVar2 = 1;
  }
  return uVar2;
}

/* return_0_if_offset_point_within_half_extents_800c8980 @0x800c8980 (OV00, 68 bytes)
 * sin/cos table offsets added to pos, compared with +/-_g_stage_half_width/2 and depth/2 */
uint32_t (return_0_if_offset_point_within_half_extents_800c8980)(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    int32_t uVar1;
    int32_t iVar2;
    int32_t iVar3;
  iVar2 = (param_3 & 0xfff) * 4;
  iVar3 = RCOS_AT(iVar2) * param_2;
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0xfff;
  }
  iVar2 = RSIN_AT(iVar2) * param_2;
  iVar3 = g_p1_00_is_human[param_1 & 0xff].st.g_fighter_pos_x + (iVar3 >> 0xc);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  iVar2 = g_p1_00_is_human[param_1 & 0xff].st.g_fighter_pos_z + (iVar2 >> 0xc);
  uVar1 = 1;
  if ((-g_stage_half_width / 2 <= iVar3) && (uVar1 = 1, iVar3 <= g_stage_half_width / 2)) {
    uVar1 = 1;
    if ((-g_stage_half_depth / 2 <= iVar2) && (uVar1 = 1, iVar2 <= g_stage_half_depth / 2)) {
      uVar1 = 0;
    }
  }
  return uVar1;
}

/* return_0_if_xz_within_half_g_timer_start_800c8a9c @0x800c8a9c (OV00, 140 bytes)
 * compares to g_timer_p1_start/2 and g_timer_p2_start/2 */
uint32_t (return_0_if_xz_within_half_g_timer_start_800c8a9c)(int32_t param_1, int32_t param_2)
{
    int32_t uVar1;
  uVar1 = 1;
  if ((-g_timer_p1_start / 2 <= param_1) && (uVar1 = 1, param_1 <= g_timer_p1_start / 2)) {
    uVar1 = 1;
    if ((-g_timer_p2_start / 2 <= param_2) && (uVar1 = 1, param_2 <= g_timer_p2_start / 2)) {
      uVar1 = 0;
    }
  }
  return uVar1;
}

/* random_call_mod_arg_masked16_800c8b28 @0x800c8b28 (OV00, 104 bytes)
 * func_0x800161dc result % (arg&0xffff), &0xffff, 0 if arg 0 */
uint32_t (random_call_mod_arg_masked16_800c8b28)(uint32_t param_1)
{
    int32_t iVar1;
    uint32_t uVar2;
  uVar2 = param_1 & 0xffff;
  if (uVar2 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = biosA0_rand();
    if ((uVar2 == 0xffffffff) && (iVar1 == -0x80000000)) {
      trap(0x1800);
    }
    uVar2 = doa_mods(iVar1, (int)uVar2) & 0xffff;
  }
  return uVar2;
}

/* loop_2_clear_fields_in_g_ai_counter_tbl_set_999_800c8b90 @0x800c8b90 (OV00, 68 bytes)
 * g_ai_counter_tbl stride 0x21 shorts, puVar1[0x1e]=999 */
void (loop_2_clear_fields_in_g_ai_counter_tbl_set_999_800c8b90)(void)
{
    int16_t * puVar1;
    int32_t iVar2;
  iVar2 = 0;
  puVar1 = &g_ai_counter_tbl;
  do {
    *(undefined1 *)DOA_P((puVar1 + 0x20)) = 0;
    *(undefined1 *)DOA_P((puVar1 + 1)) = 0;
    *(undefined1 *)DOA_P(((int)puVar1 + 3)) = 0;
    *puVar1 = 0;
    *(undefined1 *)DOA_P((puVar1 + 0x1f)) = 0;
    *(undefined1 *)DOA_P(((int)puVar1 + 0x3f)) = 0;
    puVar1[0x1e] = 999;
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 0x21;
  } while (iVar2 < 2);
}

/* fighter_reset_move_from_table_800d93bc @0x800d93bc (OV00, 348 bytes)
 * picks move via table lookups/LoadMoveTransition, clears flags; idle not shown */
void (fighter_reset_move_from_table_800d93bc)(int32_t param_1)
{
    uint8_t cVar1;
    uint8_t bVar2;
    uint8_t uVar3;
  cVar1 = -1;
  if (((uint32_t)(g_p1_00_is_human[param_1].st.g_fighter_action_state - 2) < (uint32_t)(2)) && (cVar1 = -1, (&DAT_800f7d24)[param_1] == 0x01)) {
    cVar1 = move_GetTable2Byte0C(param_1);
  }
  if (cVar1 == 0xff) {
    cVar1 = fighter_LoadMoveTransition(param_1);
    if (cVar1 == '\0') {
      g_p1_00_is_human[param_1].st.g_fighter_side_flag = 0;
      bVar2 = move_GetCurrentTable0Byte3(param_1);
      g_p1_00_is_human[param_1].st.g_fighter_action_state = bVar2;
    }
    else {
      g_p1_00_is_human[param_1].st.g_fighter_side_flag = 0;
      bVar2 = move_GetCurrentMoveByte3(param_1);
      g_p1_00_is_human[param_1].st.g_fighter_action_state = bVar2;
    }
    g_p1_00_is_human[param_1].st.g_fighter_hit_id = 0xff;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c46 = 1;
  }
  else {
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
    fighter_StartMoveAndLoadHit(cVar1,param_1);
  }
  if (g_p1_00_is_human[param_1].st.g_fighter_action_state == 0xc) {
    if (g_p1_00_is_human[param_1].st.g_fighter_state_main == 0x33) {
      g_p1_00_is_human[param_1].st.g_fighter_distance_flag = 1;
      uVar3 = fighter_IsFacingAway(param_1);
      if (CONCAT31(g_doa_v0,uVar3) == 1) {
        g_p1_00_is_human[param_1].st.g_fighter_turn_flag = 1;
        return;
      }
    }
    else {
      g_p1_00_is_human[param_1].st.g_fighter_distance_flag = 0;
      uVar3 = fighter_IsFacingAway(param_1);
      if (CONCAT31(g_doa_v0,uVar3) != 1) {
        g_p1_00_is_human[param_1].st.g_fighter_turn_flag = 1;
        return;
      }
    }
    g_p1_00_is_human[param_1].st.g_fighter_turn_flag = 0;
  }
}

/* store_arg_bytes_in_per_slot_arrays_call_move_getentryptr_800d9518 @0x800d9518 (OV00, 192 bytes)
 * writes 0x800ef93c-0x800ef944 bytes, calls move_GetEntryPtr */
void (store_arg_bytes_in_per_slot_arrays_call_move_getentryptr_800d9518)(uint8_t param_1, uint32_t param_2)
{
    uint8_t uVar1;
    int32_t iVar2;
    uint32_t uVar3;
  if (param_1 < 0xb6) {
    (&DAT_800ef93e)[param_2] = 0;
  }
  else {
    (&DAT_800ef93e)[param_2] = 1;
  }
  (&DAT_800ef940)[param_2] = 0xff;
  (&DAT_800ef93c)[param_2] = param_1;
  uVar3 = param_2;
  if ((&DAT_800ef93e)[param_2] == 0x01) {
    uVar3 = param_2 ^ 1;
  }
  iVar2 = move_GetEntryPtr(param_2,(uint8_t)uVar3,(&DAT_800ef93c)[param_2]);
  uVar1 = *(undefined1 *)DOA_P((iVar2 + 3));
  (&DAT_800ef944)[param_2] = 1;
  (&DAT_800ef942)[param_2] = uVar1;
}

/* return_arg0_or_arg0_plus_1_by_flags_800d95d8 @0x800d95d8 (OV00, 336 bytes)
 * branches on g_p1_32/34_flag, returns param_1 or +1 */
uint8_t (return_arg0_or_arg0_plus_1_by_flags_800d95d8)(uint8_t param_1, uint32_t param_2)
{
    uint8_t bVar1;
    uint32_t uVar2;
  uVar2 = param_2 ^ 1;
  if (0x25 < param_1) {
    (&DAT_800ef946)[param_2] = g_p1_00_is_human[uVar2].st.g_fighter_turn_state;
    return DOA_U(param_1);
  }
  bVar1 = g_p1_00_is_human[uVar2].st.g_fighter_flag_3c42;
  if (bVar1 == 0) {
    return DOA_U(param_1);
  }
  if (((&DAT_800ef948)[param_2] == '\x01') || ((&DAT_800ef948)[param_2] == '\x05')) {
    if (tbl_motion_joint_flags[uVar2] == 1) {
      if (bVar1 != 1) {
LAB_800d96a8:
        if (g_p1_00_is_human[param_2].st.g_fighter_turn_state == 1) {
          return DOA_U(param_1 + 1);
        }
        return DOA_U(param_1);
      }
    }
    else if (bVar1 != 2) goto LAB_800d96a8;
  }
  else if (tbl_motion_joint_flags[uVar2] == 1) {
    if (bVar1 == 1) {
LAB_800d96f4:
      if (g_p1_00_is_human[param_2].st.g_fighter_turn_state == 1) {
        return DOA_U(param_1 + 1);
      }
      return DOA_U(param_1);
    }
  }
  else if (bVar1 == 2) goto LAB_800d96f4;
  if (g_p1_00_is_human[param_2].st.g_fighter_turn_state == 0) {
    param_1 = param_1 + 1;
  }
  return DOA_U(param_1);
}

/* fighter_LoadMoveTransition @0x800d9ce8 (OV00, 296 bytes)
 * looks up next move transition entry for current move, stores move id returns flag */
uint8_t (fighter_LoadMoveTransition)(uint32_t param_1)
{
    uint8_t bVar1;
    int32_t iVar2;
    uint32_t uVar3;
    uint32_t uVar4;
  uVar4 = param_1;
  if (g_p1_00_is_human[param_1].st.g_fighter_side_flag == 1) {
    uVar4 = param_1 ^ 1;
  }
  uVar3 = (uint)g_p1_00_is_human[param_1].st.g_fighter_action_state;
  if (((uVar3 - 7 < 2) || (uVar3 == 9)) || (uVar3 == 0xf)) {
    iVar2 = move_GetEntryPtr(param_1,(uint8_t)uVar4,g_p1_00_is_human[param_1].st.g_fighter_state_main);
    bVar1 = *(byte *)DOA_P((iVar2 + 2));
  }
  else {
    iVar2 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)uVar4,0);
    bVar1 = *(byte *)DOA_P(((uint)g_p1_00_is_human[param_1].st.g_fighter_state_main * 8 + iVar2 + 2));
  }
  g_p1_00_is_human[param_1].st.g_fighter_state_main = (&DAT_800edbf9)[(uint)bVar1 * 2];
  return DOA_U((&DAT_800edbf8)[(uint)bVar1 * 2]);
}

/* fighter_UpdateAutoFacing @0x800d9e10 (OV00, 452 bytes)
 * per fighter decides when to turn toward opponent from move ids and frame counter */
void (fighter_UpdateAutoFacing)(void)
{
    int32_t iVar1;
    uint32_t uVar2;
    DOA_Player * pDVar3;
    uint32_t uVar4;
    int32_t * piVar5;
    int32_t iVar6;
  uVar4 = 0;
  piVar5 = &g_auto_facing_tbl;
  pDVar3 = g_p1_00_is_human;
  iVar6 = 0;
  do {
    if ((pDVar3->st).g_fighter_action_state == 0) {
      uVar2 = (uint)(pDVar3->st).g_fighter_state_main;
      if ((uVar2 - 3 < 4) || (uVar2 - 0x10 < 2)) goto LAB_800d9e9c;
      if (*piVar5 == 1) {
        iVar1 = adjust_facing_angle_toward_cam_angle_800d9fd4(uVar4,1);
        if (iVar1 == 0) {
          *piVar5 = 0;
        }
      }
      else if ((pDVar3->st).g_fighter_launched_flag != 1) {
        if (((byte)(&g_state_history_0)[iVar6] < 3) || ((uint32_t)((byte)(&g_state_history_0)[iVar6] - 7) < (uint32_t)(9))) {
          if ((499 < _g_cam_fight_dist) && ((pDVar3->st).g_fighter_hit_id != 0xff)) {
            adjust_facing_angle_toward_cam_angle_800d9fd4(uVar4,0);
          }
        }
        else if ((uVar2 < 3) || (uVar2 - 7 < 9)) {
          *piVar5 = 1;
        }
      }
    }
    else {
LAB_800d9e9c:
      *piVar5 = 0;
      if (((g_p1_00_is_human[uVar4 ^ 1].st.g_fighter_action_state != 0xd) || (g_p1_00_is_human[uVar4 ^ 1].st.g_fighter_state_main != 0x8c)) && ((pDVar3->st).g_fighter_flag_3c5a == 1)) {
        adjust_facing_angle_toward_cam_angle_800d9fd4(uVar4,1);
      }
    }
    piVar5 = piVar5 + 1;
    pDVar3 = pDVar3 + 1;
    uVar4 = uVar4 + 1;
    iVar6 = iVar6 + 2;
    if (1 < (int)uVar4) {
      return;
    }
  } while( true );
}

/* fighter_LoadMoveHitData @0x800da3e8 (OV00, 468 bytes)
 * loads hit level and damage bytes from move tables for strike or throw state */
void (fighter_LoadMoveHitData)(uint32_t param_1)
{
    uint8_t bVar1;
    uint8_t cVar2;
    int32_t iVar3;
    int32_t iVar4;
    uint32_t uVar5;
  uVar5 = (uint)g_p1_00_is_human[param_1].st.g_fighter_action_state;
  if (uVar5 == 5) {
    uVar5 = param_1;
    if (g_p1_00_is_human[param_1].st.g_fighter_side_flag == 1) {
      uVar5 = param_1 ^ 1;
    }
    iVar3 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)uVar5,0);
    bVar1 = *(byte *)DOA_P(((uint)g_p1_00_is_human[param_1].st.g_fighter_state_main * 8 + iVar3 + 4));
    iVar3 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)param_1,3);
    bVar1 = *(byte *)DOA_P(((uint)bVar1 * 0xc + iVar3 + 0xb));
    iVar3 = g_p1_00_is_human[param_1].st.g_fighter_rot_a;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c42 = 0;
    g_p1_00_is_human[param_1].st.g_fighter_rot_b = iVar3;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c56 = bVar1;
  }
  else if (uVar5 - 2 < 2) {
    iVar3 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)param_1,2);
    uVar5 = param_1;
    if (g_p1_00_is_human[param_1].st.g_fighter_side_flag == 1) {
      uVar5 = param_1 ^ 1;
    }
    iVar4 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)uVar5,0);
    iVar3 = (uint)*(byte *)DOA_P(((uint)g_p1_00_is_human[param_1].st.g_fighter_state_main * 8 + iVar4 + 4)) * 0x13 + iVar3;
    bVar1 = *(byte *)DOA_P((iVar3 + 0xb));
    g_p1_00_is_human[param_1].st.g_fighter_rot_b = g_p1_00_is_human[param_1].st.g_fighter_rot_a;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c42 = bVar1 >> 2;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c56 = bVar1 & 3;
    g_p1_00_is_human[param_1].st.g_fighter_move_hit_level = *(byte *)DOA_P((iVar3 + 10));
    cVar2 = (&g_state_history2_0)[param_1 * 2];
    (&DAT_800f7d24)[param_1] = 0;
    if (cVar2 == 0x03) {
      *(undefined4 *)DOA_P((&DAT_800f0410 + param_1 * 4)) = 1;
    }
    else {
      *(undefined4 *)DOA_P((&DAT_800f0410 + param_1 * 4)) = 0;
    }
  }
}

/* fighter_StartMoveAndLoadHit @0x800da5bc (OV00, 184 bytes)
 * sets move id, side, state type then calls FUN_800da3e8 */
void (fighter_StartMoveAndLoadHit)(uint8_t param_1, int32_t param_2)
{
    uint8_t bVar1;
    int32_t iVar2;
  g_p1_00_is_human[param_2].st.g_fighter_state_main = param_1;
  g_p1_00_is_human[param_2].st.g_fighter_hit_id = 0xff;
  g_p1_00_is_human[param_2].st.g_fighter_side_flag = 0;
  bVar1 = (byte)param_2;
  if (g_p1_00_is_human[param_2].st.g_fighter_side_flag == 1) {
    bVar1 = bVar1 ^ 1;
  }
  iVar2 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(bVar1,0);
  bVar1 = *(byte *)DOA_P(((uint)g_p1_00_is_human[param_2].st.g_fighter_state_main * 8 + iVar2 + 3));
  g_p1_00_is_human[param_2].st.g_fighter_flag_3c46 = 1;
  g_p1_00_is_human[param_2].st.g_fighter_action_state = bVar1;
  fighter_LoadMoveHitData(param_2);
}

/* fighter_StartMoveSided @0x800da674 (OV00, 196 bytes)
 * sets move id with side from id threshold, state type from move data */
void (fighter_StartMoveSided)(uint8_t param_1, uint32_t param_2)
{
    uint8_t bVar1;
    int32_t iVar2;
    uint32_t uVar3;
  g_p1_00_is_human[param_2].st.g_fighter_state_main = param_1;
  g_p1_00_is_human[param_2].st.g_fighter_hit_id = 0xff;
  if (param_1 < 0xb6) {
    g_p1_00_is_human[param_2].st.g_fighter_side_flag = 0;
  }
  else {
    g_p1_00_is_human[param_2].st.g_fighter_side_flag = 1;
  }
  uVar3 = param_2;
  if (g_p1_00_is_human[param_2].st.g_fighter_side_flag == 1) {
    uVar3 = param_2 ^ 1;
  }
  iVar2 = move_GetEntryPtr(param_2,(uint8_t)uVar3,g_p1_00_is_human[param_2].st.g_fighter_state_main);
  bVar1 = *(byte *)DOA_P((iVar2 + 3));
  g_p1_00_is_human[param_2].st.g_fighter_flag_3c46 = 1;
  g_p1_00_is_human[param_2].st.g_fighter_action_state = bVar1;
}

/* fighter_start_move_side0_800da738 @0x800da738 (OV00, 148 bytes)
 * sets move_flag=0 and move id; left not shown */
void (fighter_start_move_side0_800da738)(uint8_t param_1, uint32_t param_2)
{
    uint8_t bVar1;
    int32_t iVar2;
    uint32_t uVar3;
  g_p1_00_is_human[param_2].st.g_fighter_state_main = param_1;
  g_p1_00_is_human[param_2].st.g_fighter_hit_id = 0xff;
  g_p1_00_is_human[param_2].st.g_fighter_side_flag = 0;
  uVar3 = param_2;
  if (g_p1_00_is_human[param_2].st.g_fighter_side_flag == 1) {
    uVar3 = param_2 ^ 1;
  }
  iVar2 = move_GetEntryPtr(param_2,(uint8_t)uVar3,g_p1_00_is_human[param_2].st.g_fighter_state_main);
  bVar1 = *(byte *)DOA_P((iVar2 + 3));
  g_p1_00_is_human[param_2].st.g_fighter_flag_3c46 = 1;
  g_p1_00_is_human[param_2].st.g_fighter_action_state = bVar1;
}

/* fighter_IsFacingAway @0x800daf64 (OV00, 112 bytes)
 * tests angle difference to stage angle exceeds half circle */
bool (fighter_IsFacingAway)(int32_t param_1)
{
    int32_t iVar1;
  if (param_1 == 0) {
    iVar1 = g_p1_00_is_human[0].st.g_fighter_rot_y - g_cam_facing_angle;
  }
  else {
    iVar1 = (g_p1_00_is_human[param_1].st.g_fighter_rot_y + -0x800) - g_cam_facing_angle;
  }
  return DOA_U(0x800 < (iVar1 + 0x400U & 0xfff));
}
