/* fx: readable C for the tested fx functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "fx.h"

/* fx_SpawnFighterEffects @0x800dd668 (OV00, 1136 bytes)
 * walks effect id list for fighter, spawns slots with camera-space position from joint data and mirror flag */
#pragma push_macro("auStack_48")
#undef auStack_48
#define auStack_48 (*(uint8_t (*)[20])DOA_P(_esp + (-72)))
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
#define local_28 (*(int32_t *)DOA_P(_esp + (-40)))
#pragma push_macro("local_24")
#undef local_24
#define local_24 (*(int32_t *)DOA_P(_esp + (-36)))
#pragma push_macro("local_20")
#undef local_20
#define local_20 (*(int32_t *)DOA_P(_esp + (-32)))
void (fx_SpawnFighterEffects)(uint8_t param_1, uint32_t param_2)
{
    const uint32_t _esp = g_doa_sp + 88;   /* entry $sp: this function's stack locals live in guest RAM */
    bool bVar1;
    char cVar2;
    uint8_t bVar3;
    uint32_t uVar4;
    uint8_t uVar5;
    int32_t iVar6;
    int32_t * piVar7;
    int32_t iVar8;
    int32_t uVar9;
    int32_t iVar10;
    int32_t uVar11;
    uint32_t uVar12;
    uint8_t * pbVar13;
  if ((g_game_mode != '\a') && (uVar4 = (uint)param_1, g_fx_spawn_counter < 1)) {
    cVar2 = *(char *)DOA_P((uVar4 + 0x80085a50));
    pbVar13 = (byte *)DOA_P((&DAT_800fda38)[uVar4 * 8 + (param_2 & 0xff)]);
    if ((cVar2 == '\x06') || (cVar2 == '\f')) {
      *(char *)DOA_P((uVar4 + 0x80085a50)) = cVar2 + '\x01';
    }
    if (g_fx_fighter_effect_id != 0xff) {
      uVar4 = (uint)param_1;
      uVar12 = (uint)(byte)(&tbl_fighter_effect_ids)[(uint)g_fx_fighter_effect_id * 0x10];
      if (g_p1_00_is_human[uVar4].st.g_fighter_turn_state == 1) {
        uVar12 = (uint)(byte)(&DAT_800e5680)[uVar12];
      }
      PushMatrix();
      gte_set_identity_rot_zero_trans_8003a200();
      gte_rot_matrix_by_table_angle_c_8003a588(g_p1_00_is_human[uVar4].st.g_fighter_rot_a + 0x400);
      gte_read_rot_matrix_8001effc(auStack_48);
      iVar6 = (uVar12 + uVar4 * 0xf) * 0x20;
      local_34 = *(undefined4 *)DOA_P((&g_fighter_pos_x_base + iVar6));
      local_30 = -*(int *)DOA_P((iVar6 + -0x7ff7a5a4));
      local_2c = *(undefined4 *)DOA_P((&g_fighter_pos_z_base + iVar6));
      gte_LoadRotMatrixTrans(auStack_48);
      iVar6 = (uint)g_fx_fighter_effect_id * 0x10;
      gte_MulMatrixVec(*(undefined4 *)DOA_P((&tbl_fighter_effect_param_a + iVar6)), *(undefined4 *)DOA_P((&tbl_fighter_effect_param_b + iVar6)), *(undefined4 *)DOA_P((&tbl_fighter_effect_param_c + iVar6)),&local_28);
      PopMatrix();
    }
    uVar4 = (uint)param_1;
    bVar3 = *pbVar13;
    while (bVar3 != 0xff) {
      uVar12 = find_free_slot_of_16_else_lowest_byte_800dd4a8();
      uVar12 = uVar12 & 0xff;
      iVar6 = uVar12 * 0x34;
      piVar7 = &DAT_800f7530 + uVar12 * 0xd;
      (&DAT_800f755c)[iVar6] = 0xff;
      *(undefined4 *)DOA_P((&DAT_800f7550 + iVar6)) = 500;
      (&DAT_800f755e)[iVar6] = 0x78;
      (&DAT_800f7560)[iVar6] = param_1;
      *(undefined4 *)DOA_P((&DAT_800f753c + iVar6)) = 0x2e808080;
      (&DAT_800f7563)[iVar6] = 0;
      *(undefined2 *)DOA_P((&DAT_800f7548 + iVar6)) = 0;
      *(undefined2 *)DOA_P((&DAT_800f754a + iVar6)) = 0;
      *(undefined2 *)DOA_P((&DAT_800f754c + iVar6)) = 0;
      (&DAT_800f755d)[iVar6] = 0xff;
      (&DAT_800f755f)[iVar6] = 0;
      uVar5 = g_stage_tile_wrap_count;
      uVar9 = *(undefined4 *)DOA_P((&DAT_80011ce8 + (uint)bVar3 * 4));
      (&DAT_800f7562)[iVar6] = 0x20;
      (&DAT_800f7556)[iVar6] = 0;
      (&DAT_800f7555)[iVar6] = 0;
      (&DAT_800f7554)[iVar6] = 0;
      (&DAT_800f7557)[iVar6] = 0;
      (&DAT_800f7561)[iVar6] = uVar5;
      bVar1 = g_fx_fighter_effect_id == 0xff;
      *(undefined4 *)DOA_P((&DAT_800f7558 + iVar6)) = uVar9;
      if (bVar1) {
        *piVar7 = (&DAT_800fd9e0)[uVar4 * 3];
        (&DAT_800f7534)[uVar12 * 0xd] = (&DAT_800fd9e4)[uVar4 * 3];
        (&DAT_800f7538)[uVar12 * 0xd] = (&DAT_800fd9e8)[uVar4 * 3];
      }
      else {
        *piVar7 = local_28;
        (&DAT_800f7534)[uVar12 * 0xd] = local_24;
        (&DAT_800f7538)[uVar12 * 0xd] = local_20;
      }
      *piVar7 = *piVar7 + _g_fighter_pos_offset_x;
      (&DAT_800f7538)[uVar12 * 0xd] = (&DAT_800f7538)[uVar12 * 0xd] + _g_fighter_pos_offset_z;
      if ((int)(&DAT_800f7534)[uVar12 * 0xd] < 1000) {
        (&DAT_800f7534)[uVar12 * 0xd] = 1000;
      }
      iVar10 = uVar4 * 0x1e0;
      iVar8 = (uint)*(byte *)DOA_P((uVar4 + 0x80085a50)) * 0x20 + iVar10;
      *(short *)DOA_P((&DAT_800f7540 + iVar6)) = (short)*(undefined4 *)DOA_P((&g_fighter_pos_x_base + iVar8)) - (short)*(undefined4 *)DOA_P((&g_fighter_prev_pos_x_base + iVar8));
      iVar8 = (uint)*(byte *)DOA_P((uVar4 + 0x80085a50)) * 0x20 + iVar10;
      *(short *)DOA_P((&DAT_800f7542 + iVar6)) = (short)*(undefined4 *)DOA_P((iVar8 + -0x7ff7a5a4)) - (short)*(undefined4 *)DOA_P((iVar8 + -0x7ff7a594)) ;
      iVar10 = (uint)*(byte *)DOA_P((uVar4 + 0x80085a50)) * 0x20 + iVar10;
      uVar9 = *(undefined4 *)DOA_P((&g_fighter_pos_z_base + iVar10));
      uVar11 = *(undefined4 *)DOA_P((&g_fighter_prev_pos_z_base + iVar10));
      *(short *)DOA_P((&DAT_800f7542 + iVar6)) = *(short *)DOA_P((&DAT_800f7542 + iVar6)) << 4;
      *(short *)DOA_P((&DAT_800f7540 + iVar6)) = *(short *)DOA_P((&DAT_800f7540 + iVar6)) << 4;
      *(short *)DOA_P((&DAT_800f7544 + iVar6)) = (short)uVar9 - (short)uVar11;
      bVar1 = g_fx_fighter_effect_flag != '\0';
      *(short *)DOA_P((&DAT_800f7544 + iVar6)) = *(short *)DOA_P((&DAT_800f7544 + iVar6)) << 4;
      if (bVar1) {
        *(short *)DOA_P((&DAT_800f7540 + iVar6)) = -*(short *)DOA_P((&DAT_800f7540 + iVar6));
        *(short *)DOA_P((&DAT_800f7544 + iVar6)) = -*(short *)DOA_P((&DAT_800f7544 + iVar6));
        *(short *)DOA_P((&DAT_800f7542 + iVar6)) = -*(short *)DOA_P((&DAT_800f7542 + iVar6));
      }
      pbVar13 = pbVar13 + 1;
      bVar3 = *pbVar13;
    }
  }
}
#undef auStack_48
#pragma pop_macro("auStack_48")
#undef local_34
#pragma pop_macro("local_34")
#undef local_30
#pragma pop_macro("local_30")
#undef local_2c
#pragma pop_macro("local_2c")
#undef local_28
#pragma pop_macro("local_28")
#undef local_24
#pragma pop_macro("local_24")
#undef local_20
#pragma pop_macro("local_20")

/* init_slots_from_byte_list_until_0xff_800ddad8 @0x800ddad8 (OV00, 560 bytes)
 * loop to 0xff, calls fx_FindFreeSlot, writes constants 500,0x78,0x2e808080 into slot */
void (init_slots_from_byte_list_until_0xff_800ddad8)(int32_t * param_1, uint8_t param_2, uint8_t param_3)
{
    uint8_t bVar1;
    uint8_t uVar2;
    uint32_t uVar3;
    int32_t iVar4;
    int32_t uVar5;
    uint32_t uVar6;
    uint8_t * pbVar7;
  uVar6 = (uint)param_2;
  if (param_2 == 4) {
    g_camera_shake_index = 1;
    if (g_clear_rect_index == '\t') {
      uVar3 = return_cell_parity_bits_x_z_div_2000_800e4d3c(*param_1,param_1[2]);
      if (((uVar3 & 0xff) == 0) || ((uVar3 & 0xff) == 3)) {
        store_table_word_into_slot_table_by_three_byte_args_800de4c0((uint)param_3,4,0xc);
      }
      else {
        store_table_word_into_slot_table_by_three_byte_args_800de4c0((uint)param_3,4,10);
      }
    }
  }
  else if (0 < g_fx_spawn_counter) {
    return;
  }
  if (7 < param_2) {
    uVar6 = 0;
  }
  pbVar7 = (byte *)DOA_P((&DAT_800fda38)[(uint)param_3 * 8 + uVar6]);
  bVar1 = *pbVar7;
  while (bVar1 != 0xff) {
    pbVar7 = pbVar7 + 1;
    uVar6 = find_free_slot_of_16_else_lowest_byte_800dd4a8();
    uVar6 = uVar6 & 0xff;
    iVar4 = uVar6 * 0x34;
    (&DAT_800f755c)[iVar4] = 0xff;
    *(undefined4 *)DOA_P((&DAT_800f7550 + iVar4)) = 500;
    (&DAT_800f755e)[iVar4] = 0x78;
    (&DAT_800f7560)[iVar4] = param_3;
    *(undefined4 *)DOA_P((&DAT_800f753c + iVar4)) = 0x2e808080;
    (&DAT_800f7563)[iVar4] = 0;
    *(undefined2 *)DOA_P((&DAT_800f7548 + iVar4)) = 0;
    *(undefined2 *)DOA_P((&DAT_800f754a + iVar4)) = 0;
    *(undefined2 *)DOA_P((&DAT_800f754c + iVar4)) = 0;
    (&DAT_800f755d)[iVar4] = 0xff;
    (&DAT_800f755f)[iVar4] = 0;
    uVar2 = g_stage_tile_wrap_count;
    uVar5 = *(undefined4 *)DOA_P((&DAT_80011ce8 + (uint)bVar1 * 4));
    (&DAT_800f7562)[iVar4] = 0x20;
    (&DAT_800f7556)[iVar4] = 0;
    (&DAT_800f7555)[iVar4] = 0;
    (&DAT_800f7554)[iVar4] = 0;
    (&DAT_800f7557)[iVar4] = 0;
    *(undefined4 *)DOA_P((&DAT_800f7558 + iVar4)) = uVar5;
    (&DAT_800f7561)[iVar4] = uVar2;
    (&DAT_800f7530)[uVar6 * 0xd] = *param_1;
    (&DAT_800f7534)[uVar6 * 0xd] = param_1[1];
    uVar5 = param_1[2];
    *(undefined2 *)DOA_P((&DAT_800f7540 + iVar4)) = 0;
    *(undefined2 *)DOA_P((&DAT_800f7542 + iVar4)) = 0;
    *(undefined2 *)DOA_P((&DAT_800f7544 + iVar4)) = 0;
    (&DAT_800f7538)[uVar6 * 0xd] = uVar5;
    bVar1 = *pbVar7;
  }
}

/* loop_alloc_fx_findfreeslot_fill_fields_from_list_800ddd08 @0x800ddd08 (OV00, 416 bytes)
 * loops until 0xff; fx_FindFreeSlot; sets pos 1000 and g_p1_04_pos_x */
void (loop_alloc_fx_findfreeslot_fill_fields_from_list_800ddd08)(uint8_t param_1)
{
    uint8_t bVar1;
    uint32_t uVar2;
    uint8_t uVar3;
    uint32_t uVar4;
    int32_t iVar5;
    int32_t iVar6;
    int32_t uVar7;
    uint8_t * pbVar8;
  uVar2 = (uint)param_1;
  pbVar8 = (byte *)DOA_P((&DAT_800fda48)[uVar2 * 8]);
  g_camera_shake_index = 1;
  bVar1 = *pbVar8;
  while (bVar1 != 0xff) {
    pbVar8 = pbVar8 + 1;
    uVar4 = find_free_slot_of_16_else_lowest_byte_800dd4a8();
    uVar4 = uVar4 & 0xff;
    iVar6 = uVar4 * 0x34;
    (&DAT_800f755c)[iVar6] = 0xff;
    *(undefined4 *)DOA_P((&DAT_800f7550 + iVar6)) = 500;
    (&DAT_800f755d)[iVar6] = 0xff;
    (&DAT_800f755e)[iVar6] = 0x78;
    (&DAT_800f7560)[iVar6] = param_1;
    *(undefined4 *)DOA_P((&DAT_800f753c + iVar6)) = 0x2e808080;
    (&DAT_800f7563)[iVar6] = 0;
    *(undefined2 *)DOA_P((&DAT_800f7548 + iVar6)) = 0;
    *(undefined2 *)DOA_P((&DAT_800f754a + iVar6)) = 0;
    *(undefined2 *)DOA_P((&DAT_800f754c + iVar6)) = 0;
    (&DAT_800f755f)[iVar6] = 0;
    uVar3 = g_stage_tile_wrap_count;
    uVar7 = *(undefined4 *)DOA_P((&DAT_80011ce8 + (uint)bVar1 * 4));
    (&DAT_800f7562)[iVar6] = 0x20;
    (&DAT_800f7556)[iVar6] = 0;
    (&DAT_800f7555)[iVar6] = 0;
    (&DAT_800f7554)[iVar6] = 0;
    (&DAT_800f7557)[iVar6] = 0;
    *(undefined4 *)DOA_P((&DAT_800f7558 + iVar6)) = uVar7;
    (&DAT_800f7561)[iVar6] = uVar3;
    iVar5 = g_p1_00_is_human[uVar2].st.g_fighter_pos_x;
    (&DAT_800f7534)[uVar4 * 0xd] = 1000;
    (&DAT_800f7530)[uVar4 * 0xd] = iVar5;
    iVar5 = g_p1_00_is_human[uVar2].st.g_fighter_pos_z;
    *(undefined2 *)DOA_P((&DAT_800f7540 + iVar6)) = 0;
    *(undefined2 *)DOA_P((&DAT_800f7542 + iVar6)) = 0;
    *(undefined2 *)DOA_P((&DAT_800f7544 + iVar6)) = 0;
    (&DAT_800f7538)[uVar4 * 0xd] = iVar5;
    bVar1 = *pbVar8;
  }
}

/* loop_16_slots_build_list_call_funcs_then_fx_cleartimers_800ddea8 @0x800ddea8 (OV00, 696 bytes)
 * loops 0x10, calls func_0x80012128 etc, ends with fx_ClearTimers */
#pragma push_macro("DAT_800f755c")
#undef DAT_800f755c
#define DAT_800f755c DOA_G(int8_t, 0x800f755cu)
void (loop_16_slots_build_list_call_funcs_then_fx_cleartimers_800ddea8)(void)
{
    const uint32_t _esp = g_doa_sp + 24;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t bVar1;
    uint32_t uVar2;
    int32_t iVar3;
    int32_t * piVar4;
    uint8_t bVar5;
    uint32_t uVar6;
  if (g_game_paused == '\0') {
    if (g_fx_spawn_counter < 0) {
      g_fx_spawn_counter = -g_fx_spawn_counter;
    }
    if (0 < g_fx_spawn_counter) {
      g_fx_spawn_counter = g_fx_spawn_counter + -1;
    }
  }
  uVar6 = 0;
  bVar5 = 0;
  uVar2 = 0;
  do {
    (&DAT_800fea10)[uVar2] = 0;
    iVar3 = uVar2 * 0x34;
    if ((int8_t)(&DAT_800f755c)[iVar3] == -1) {
      (&DAT_800f755c)[iVar3] = 1;
    }
    if ((&DAT_800f755c)[iVar3] == '\x01') {
      (&DAT_800f65d8)[uVar6 & 0xff] = DOA_U(&DAT_800f7530 + uVar2 * 0xd);
      uVar6 = uVar6 + 1;
    }
    bVar5 = bVar5 + 1;
    uVar2 = (uint)bVar5;
  } while (bVar5 < 0x10);
  if ((uVar6 & 0xff) != 0) {
    (&DAT_800f65d8)[uVar6 & 0xff] = 0;
    g_fx_slot_reset_zero = 0;
    particle_run_script_ops_800128a8(&DAT_800f65d8);
    bVar5 = 0;
    uVar2 = 0;
    do {
      bVar1 = g_stage_tile_wrap_count;
      piVar4 = (int *)DOA_P((&DAT_800f65d8)[uVar2]);
      if (piVar4 == (int *)DOA_P(0x0)) break;
      if ((int)*(char *)DOA_P(((int)piVar4 + 0x31)) != (uint)g_stage_tile_wrap_count) {
        *piVar4 = *piVar4 + _g_fighter_pos_offset_x;
        iVar3 = _g_fighter_pos_offset_z;
        *(byte *)DOA_P(((int)piVar4 + 0x31)) = bVar1;
        piVar4[2] = piVar4[2] + iVar3;
      }
      bVar5 = bVar5 + 1;
      uVar2 = (uint)bVar5;
    } while (bVar5 < 0x10);
    particle_list_rtps_build_packets_80012128 (&DAT_800f65d8,&DAT_800f04e8 + g_gfx_draw_buffer_idx * 5, &DAT_801038a8 + g_gfx_draw_buffer_idx * 5,&DAT_80103298 + g_gfx_draw_buffer_idx * 5);
    if ((g_stage_scene_state == 3) || (g_stage_scene_state == 0)) {
      uVar2 = g_fx_slot_far_dist;
    }
    else if (g_gs_screen_h < 0xf1) {
      uVar2 = g_fx_slot_far_limit_b;
    }
    else {
      iVar3 = call_fnptr_0x38_return_bit31_80019780();
      if (iVar3 == 0) {
        uVar2 = g_fx_slot_base;
      }
      else {
        uVar2 = g_fx_slot_far_limit_a;
      }
    }
    if (uVar2 < g_fx_slot_reset_zero) {
      scale_type9_prim_quads_by_sqrt_ratio_80012f04(&DAT_800f65d8,uVar2);
    }
    particle_list_update_motion_fade_800126a8(&DAT_800f65d8);
    zero_halfwords_stride_0x10_five_entries_800de96c();
  }
}
#undef DAT_800f755c
#pragma pop_macro("DAT_800f755c")

/* per_player_loop_call_fx_spawnfightereffects_by_state_800de160 @0x800de160 (OV00, 864 bytes)
 * loops 2, branches on g_screen_mode==3 and g_p1_2d_state values, calls fx_SpawnFighterEffects */
void (per_player_loop_call_fx_spawnfightereffects_by_state_800de160)(void)
{
    int32_t iVar1;
    uint8_t bVar2;
    int32_t iVar3;
    uint32_t uVar4;
    uint8_t bVar5;
  if (g_screen_mode == 0x03) {
    bVar5 = 0;
    uVar4 = 0;
    do {
      if ((&DAT_800f4eac)[uVar4 * 5] != 0) {
        (&DAT_800fd9e0)[uVar4 * 3] = (&DAT_800f4ea0)[uVar4 * 5];
        (&DAT_800fd9e4)[uVar4 * 3] = (&DAT_800f4ea4)[uVar4 * 5];
        (&DAT_800fd9e8)[uVar4 * 3] = (&DAT_800f4ea8)[uVar4 * 5];
        fx_SpawnFighterEffects((uint8_t)uVar4,(uint)(byte)(&DAT_800f4eb0)[uVar4 * 0x14]);
      }
      bVar5 = bVar5 + 1;
      uVar4 = (uint)bVar5;
    } while (bVar5 < 2);
  }
  else {
    bVar5 = 0;
    uVar4 = 0;
    do {
      uVar4 = (uint)g_p1_00_is_human[uVar4].st.g_fighter_action_state;
      if ((((uVar4 == 0xe) || (uVar4 == 9)) || (iVar3 = 0x77, uVar4 - 2 < 2)) && (iVar3 = 0x77, g_p1_00_is_human[bVar5].st.g_fighter_flag_3c47 == 1)) {
        bVar2 = bVar5 ^ 1;
        uVar4 = (uint)g_p1_00_is_human[bVar2].st.g_fighter_action_state;
        if (uVar4 == 7) {
          iVar3 = 2;
        }
        else {
          iVar3 = 0x77;
          if (((1 < uVar4 - 8) && (uVar4 != 0xf)) || (g_p1_00_is_human[bVar2].st.g_fighter_throw_flag == 0)) goto LAB_800de438;
          if (uVar4 == 9) {
            bVar2 = g_p1_00_is_human[bVar2].st.g_fighter_knockback_type;
            if ((bVar2 == 3) || (iVar3 = 0, bVar2 == 7)) {
              iVar3 = 1;
            }
          }
          else {
            iVar3 = 0;
          }
          uVar4 = (uint)(bVar5 ^ 1);
          if (((g_p1_00_is_human[uVar4].st.g_fighter_hitsphere_active == 3) || (iVar1 = table_values_zero_or_ten_800db1d0(uVar4), iVar1 == 0)) && (g_p1_00_is_human[uVar4].st.g_fighter_damage_flag == 0)) {
            iVar3 = 5;
          }
        }
        *(uint8_t *)DOA_P(((uint)g_fighter_slot_index * 0xbc + (uint)bVar5 * 0x5c + -0x7fe17fa8)) = (uint8_t)iVar3;
        fx_SpawnFighterEffects(bVar5,iVar3);
      }
LAB_800de438:
      if (iVar3 == 0x77) {
        *(undefined1 *)DOA_P(((uint)g_fighter_slot_index * 0xbc + (uint)bVar5 * 0x5c + -0x7fe17fa8)) = 0x77 ;
      }
      bVar5 = bVar5 + 1;
      uVar4 = (uint)bVar5;
    } while (bVar5 < 2);
  }
}

/* store_table_word_into_slot_table_by_three_byte_args_800de4c0 @0x800de4c0 (OV00, 60 bytes)
 * slot[(p2&0xff)*4+(p1&0xff)*0x20]=tbl[(p3&0xff)*4] */
void (store_table_word_into_slot_table_by_three_byte_args_800de4c0)(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
  (&DAT_800fda38)[(param_1 & 0xff) * 8 + (param_2 & 0xff)] = *(undefined4 *)DOA_P(((param_3 & 0xff) * 4 + -0x7ffee298));
}

/* sum_slot_colors_by_inv_sq_dist_call_func_800de4fc @0x800de4fc (OV00, 784 bytes)
 * loop 16 slots stride 0x34, dist squared, divides byte<<20 by it, calls func_0x8001c9fc(2,..) */
#pragma push_macro("DAT_800f755c")
#undef DAT_800f755c
#define DAT_800f755c DOA_G(int8_t, 0x800f755cu)
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(int32_t *)DOA_P(_esp + (-48)))
#pragma push_macro("local_2c")
#undef local_2c
#define local_2c (*(int32_t *)DOA_P(_esp + (-44)))
#pragma push_macro("local_28")
#undef local_28
#define local_28 (*(int32_t *)DOA_P(_esp + (-40)))
#pragma push_macro("local_24")
#undef local_24
#define local_24 (*(uint8_t *)DOA_P(_esp + (-36)))
#pragma push_macro("local_23")
#undef local_23
#define local_23 (*(uint8_t *)DOA_P(_esp + (-35)))
#pragma push_macro("local_22")
#undef local_22
#define local_22 (*(uint8_t *)DOA_P(_esp + (-34)))
#pragma push_macro("local_20")
#undef local_20
#define local_20 (*(int32_t *)DOA_P(_esp + (-32)))
#pragma push_macro("local_1c")
#undef local_1c
#define local_1c (*(int32_t *)DOA_P(_esp + (-28)))
#pragma push_macro("local_18")
#undef local_18
#define local_18 (*(int32_t *)DOA_P(_esp + (-24)))
#pragma push_macro("local_14")
#undef local_14
#define local_14 (*(int32_t *)DOA_P(_esp + (-20)))
#pragma push_macro("local_10")
#undef local_10
#define local_10 (*(uint8_t *)DOA_P(_esp + (-16)))
#pragma push_macro("local_f")
#undef local_f
#define local_f (*(uint8_t *)DOA_P(_esp + (-15)))
#pragma push_macro("local_e")
#undef local_e
#define local_e (*(uint8_t *)DOA_P(_esp + (-14)))
void (sum_slot_colors_by_inv_sq_dist_call_func_800de4fc)(int32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 64;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
    uint32_t uVar5;
    int32_t iVar6;
    int32_t iVar7;
    uint32_t uVar8;
  uVar8 = 0xff;
  iVar7 = 0;
  iVar1 = param_1 * 0x1e0;
  local_e = 0;
  local_f = 0;
  local_10 = 0;
  local_20 = *(int *)DOA_P((iVar1 + -0x7ff7a568));
  uVar5 = 0;
  local_1c = *(int *)DOA_P((iVar1 + -0x7ff7a564));
  iVar6 = 0;
  local_18 = *(int *)DOA_P((iVar1 + -0x7ff7a560));
  do {
    if ((((&DAT_800f755c)[iVar6] == '\x01') && ((*(uint *)DOA_P((&DAT_800f7554 + iVar6)) & 0xffffff) != 0)) && (iVar1 = local_20 - *(int *)DOA_P(((int)&DAT_800f7530 + iVar6)), iVar2 = local_1c - *(int *)DOA_P(((int)&DAT_800f7534 + iVar6)), iVar3 = local_18 - *(int *)DOA_P(((int)&DAT_800f7538 + iVar6)), iVar1 = iVar1 * iVar1 + iVar2 * iVar2 + iVar3 * iVar3, iVar1 < 0x1000001)) {
      if (iVar1 < 0x100000) {
        iVar1 = 0x100000;
      }
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      iVar2 = doa_divs((int)((uint)(byte)(&DAT_800f7554)[iVar6] << 0x14), iVar1);
      iVar3 = iVar2 + (uint)local_10;
      if (0xff < iVar3) {
        iVar3 = 0xff;
      }
      local_10 = (byte)iVar3;
      iVar3 = doa_divs((int)((uint)(byte)(&DAT_800f7555)[iVar6] << 0x14), iVar1);
      iVar4 = iVar3 + (uint)local_f;
      if (0xff < iVar4) {
        iVar4 = 0xff;
      }
      local_f = (byte)iVar4;
      iVar4 = doa_divs((int)((uint)(byte)(&DAT_800f7556)[iVar6] << 0x14), iVar1);
      iVar1 = iVar4 + (uint)local_e;
      local_14 = iVar2 * iVar2 + iVar3 * iVar3 + iVar4 * iVar4;
      if (0xff < iVar1) {
        iVar1 = 0xff;
      }
      local_e = (byte)iVar1;
      if (iVar7 < local_14) {
        iVar7 = local_14;
        uVar8 = uVar5;
      }
    }
    uVar5 = uVar5 + 1;
    iVar6 = iVar6 + 0x34;
  } while ((int)uVar5 < 0x10);
  uVar8 = uVar8 & 0xff;
  if (uVar8 != 0xff) {
    local_30 = local_20 - (&DAT_800f7530)[uVar8 * 0xd];
    local_2c = (&DAT_800f7534)[uVar8 * 0xd] - local_1c;
    local_24 = local_10;
    local_28 = local_18 - (&DAT_800f7538)[uVar8 * 0xd];
    local_22 = local_e;
    local_23 = local_f;
    gs_SetLight(2,&local_30);
  }
}
#undef DAT_800f755c
#pragma pop_macro("DAT_800f755c")
#undef local_30
#pragma pop_macro("local_30")
#undef local_2c
#pragma pop_macro("local_2c")
#undef local_28
#pragma pop_macro("local_28")
#undef local_24
#pragma pop_macro("local_24")
#undef local_23
#pragma pop_macro("local_23")
#undef local_22
#pragma pop_macro("local_22")
#undef local_20
#pragma pop_macro("local_20")
#undef local_1c
#pragma pop_macro("local_1c")
#undef local_18
#pragma pop_macro("local_18")
#undef local_14
#pragma pop_macro("local_14")
#undef local_10
#pragma pop_macro("local_10")
#undef local_f
#pragma pop_macro("local_f")
#undef local_e
#pragma pop_macro("local_e")

/* call_gs_SetLight_2_with_zeroed_struct_800de80c @0x800de80c (OV00, 64 bytes)
 * locals zeroed, local_10=1, func_0x8001c9fc(2,&local_18)   (was
 * call_func_0x8001c9fc_2_with_zeroed_struct_800de80c) */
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
#define local_c (*(uint8_t *)DOA_P(_esp + (-12)))
#pragma push_macro("local_b")
#undef local_b
#define local_b (*(uint8_t *)DOA_P(_esp + (-11)))
#pragma push_macro("local_a")
#undef local_a
#define local_a (*(uint8_t *)DOA_P(_esp + (-10)))
void (call_gs_SetLight_2_with_zeroed_struct_800de80c)(void)
{
    const uint32_t _esp = g_doa_sp + 40;   /* entry $sp: this function's stack locals live in guest RAM */
  local_a = 0;
  local_b = 0;
  local_c = 0;
  local_14 = 0;
  local_18 = 0;
  local_10 = 1;
  gs_SetLight(2,&local_18);
}
#undef local_18
#pragma pop_macro("local_18")
#undef local_14
#pragma pop_macro("local_14")
#undef local_10
#pragma pop_macro("local_10")
#undef local_c
#pragma pop_macro("local_c")
#undef local_b
#pragma pop_macro("local_b")
#undef local_a
#pragma pop_macro("local_a")

/* clear_dust_globals_two_rand_mod_90_clear_4_slot_shorts_800de84c @0x800de84c (OV00, 288 bytes)
 * func_0x800161dc()%0x5a twice; loop clears shorts at stride 0x10 */
void (clear_dust_globals_two_rand_mod_90_clear_4_slot_shorts_800de84c)(void)
{
    int32_t iVar1;
    int32_t iVar2;
  g_dust_active_flag = 0;
  g_stage_dust_enabled = g_clear_rect_index == '\a';
  g_fx_motion_dust_1 = 0;
  g_fx_motion_dust_tbl = 0;
  g_fx_motion_dust_3 = 0;
  g_fx_motion_dust_2 = 0;
  iVar1 = biosA0_rand();
  g_fx_dust_timer_tbl = (short)iVar1 + (short)(iVar1 / 0x5a) * -0x5a;
  iVar1 = biosA0_rand();
  iVar2 = 0x30;
  g_fx_dust_speed_threshold = 0x2000;
  g_fx_dust_timer_1 = (short)iVar1 + (short)(iVar1 / 0x5a) * -0x5a;
  do {
    *(undefined2 *)DOA_P(((int)&g_fx_particle_slot_active + iVar2)) = 0;
    iVar2 = iVar2 + -0x10;
  } while (-1 < iVar2);
}

/* zero_halfwords_stride_0x10_five_entries_800de96c @0x800de96c (OV00, 36 bytes)
 * iVar1 0x30 down by 0x10, stores 0 halfword */
void (zero_halfwords_stride_0x10_five_entries_800de96c)(void)
{
    int32_t iVar1;
  iVar1 = 0x30;
  do {
    *(undefined2 *)DOA_P(((int)&g_fx_particle_slot_active + iVar1)) = 0;
    iVar1 = iVar1 + -0x10;
  } while (-1 < iVar1);
}

/* fx_UpdateMotionDust @0x800dea20 (OV00, 892 bytes)
 * tracks joint speed change per fighter, spawns dust via FUN_800df228, decrements timers */
#pragma push_macro("local_40")
#undef local_40
#define local_40 (*(int16_t (*)[4])DOA_P(_esp + (-64)))
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(int16_t *)DOA_P(_esp + (-56)))
#pragma push_macro("local_36")
#undef local_36
#define local_36 (*(int16_t *)DOA_P(_esp + (-54)))
#pragma push_macro("local_34")
#undef local_34
#define local_34 (*(int16_t *)DOA_P(_esp + (-52)))
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(int32_t * *)DOA_P(_esp + (-48)))
void (fx_UpdateMotionDust)(void)
{
    const uint32_t _esp = g_doa_sp + 80;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
    int16_t * psVar5;
    int32_t iVar6;
    int32_t iVar7;
    int32_t iVar8;
    int32_t iVar9;
    int32_t * piVar10;
    int32_t iVar11;
  if (g_dust_active_flag != '\0') {
    iVar11 = 0;
    local_30 = (undefined4 *)DOA_P(&g_fighter_pos_offset_x);
    psVar5 = &g_fx_motion_dust_tbl;
    iVar4 = 0;
    piVar10 = &DAT_800ef964;
    iVar9 = 0;
    iVar8 = 0;
    iVar7 = 0;
    local_34 = 0;
    local_38 = 0;
    local_36 = 4;
    do {
      if (g_game_paused == '\0') {
        iVar1 = 3;
        if (g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar7 + -0x25] == 1) {
          iVar1 = 5;
          iVar6 = 0xb;
        }
        else {
          iVar6 = 9;
        }
        if (g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar7 + -0x11] == 0) {
          iVar2 = iVar1 * 0x20 + iVar8;
          iVar1 = *(int *)DOA_P((&g_fighter_pos_x_base + iVar2)) - *(int *)DOA_P((&g_fighter_prev_pos_x_base + iVar2));
          iVar3 = iVar1 * iVar1 + (*(int *)DOA_P((&g_fighter_pos_z_base + iVar2)) - *(int *)DOA_P((&g_fighter_prev_pos_z_base + iVar2))) * (*(int *)DOA_P((&g_fighter_pos_z_base + iVar2)) - *(int *)DOA_P((&g_fighter_prev_pos_z_base + iVar2)));
          iVar1 = *(int *)DOA_P(((int)&DAT_800ef960 + iVar9)) - iVar3;
          if (iVar1 < 0) {
            iVar1 = -iVar1;
          }
          if (((g_fx_dust_speed_threshold < iVar1) && (*(int *)DOA_P((iVar2 + -0x7ff7a5a4)) < 0x4e2)) && (*psVar5 == 0)) {
            local_40[1] = 1000;
            local_40[0] = (short)*(int *)DOA_P((&g_fighter_pos_x_base + iVar2)) - (short)*local_30;
            local_40[2] = (short)*(undefined4 *)DOA_P((&g_fighter_pos_z_base + iVar2)) - (short)local_30[1] ;
            *(undefined2 *)DOA_P(((int)&g_fx_motion_dust_tbl + iVar4)) = 3;
            fx_AddParticleSlot(local_40,&local_38,0x2014);
          }
          iVar6 = iVar6 * 0x20 + iVar8;
          iVar2 = *(int *)DOA_P((&g_fighter_pos_x_base + iVar6));
          *(int *)DOA_P(((int)&DAT_800ef960 + iVar9)) = iVar3;
          iVar1 = iVar2 - *(int *)DOA_P((&g_fighter_prev_pos_x_base + iVar6));
          iVar3 = iVar1 * iVar1 + (*(int *)DOA_P((&g_fighter_pos_z_base + iVar6)) - *(int *)DOA_P((&g_fighter_prev_pos_z_base + iVar6))) * (*(int *)DOA_P((&g_fighter_pos_z_base + iVar6)) - *(int *)DOA_P((&g_fighter_prev_pos_z_base + iVar6)));
          iVar1 = *piVar10 - iVar3;
          if (iVar1 < 0) {
            iVar1 = -iVar1;
          }
          if (((g_fx_dust_speed_threshold < iVar1) && (*(int *)DOA_P((iVar6 + -0x7ff7a5a4)) < 0x4e2)) && (*psVar5 == 0)) {
            local_40[1] = 1000;
            local_40[0] = (short)iVar2 - (short)*local_30;
            local_40[2] = (short)*(undefined4 *)DOA_P((&g_fighter_pos_z_base + iVar6)) - (short)local_30[1] ;
            *(undefined2 *)DOA_P(((int)&g_fx_motion_dust_tbl + iVar4)) = 3;
            fx_AddParticleSlot(local_40,&local_38,0x2014);
          }
          *piVar10 = iVar3;
        }
        if (*psVar5 != 0) {
          *(short *)DOA_P(((int)&g_fx_motion_dust_tbl + iVar4)) = *psVar5 + -1;
        }
        if (*(short *)DOA_P(((int)&g_fx_motion_dust_1 + iVar4)) != 0) {
          *(short *)DOA_P(((int)&g_fx_motion_dust_1 + iVar4)) = *(short *)DOA_P(((int)&g_fx_motion_dust_1 + iVar4)) + -1;
        }
      }
      psVar5 = psVar5 + 2;
      iVar4 = iVar4 + 4;
      piVar10 = piVar10 + 2;
      iVar9 = iVar9 + 8;
      iVar8 = iVar8 + 0x1e0;
      iVar11 = iVar11 + 1;
      iVar7 = iVar7 + 0x58;
    } while (iVar11 < 2);
  }
}
#undef local_40
#pragma pop_macro("local_40")
#undef local_38
#pragma pop_macro("local_38")
#undef local_36
#pragma pop_macro("local_36")
#undef local_34
#pragma pop_macro("local_34")
#undef local_30
#pragma pop_macro("local_30")

/* fx_UpdateDustTriggers @0x800ded9c (OV00, 424 bytes)
 * per fighter timers, triggers ground dust via FUN_800def44 on landing or knock states */
#pragma push_macro("g_fx_dust_timer_tbl")
#undef g_fx_dust_timer_tbl
#define g_fx_dust_timer_tbl DOA_G(int16_t, 0x800f7084u)
void (fx_UpdateDustTriggers)(void)
{
    const uint32_t _esp = g_doa_sp + 48;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t bVar1;
    int32_t iVar2;
    uint32_t uVar3;
    int16_t * psVar4;
    uint8_t * pcVar5;
    int32_t iVar6;
  if ((g_stage_dust_enabled != '\0') && (uVar3 = 0, g_game_paused == '\0')) {
    pcVar5 = tbl_dust_triggers;
    iVar2 = 0;
    iVar6 = 0;
    psVar4 = &g_fx_dust_timer_tbl;
    do {
      if (1 < (int)uVar3) {
        return;
      }
      if ((g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar2 + -0xd] == 0) || ((uint32_t)(1) < (uint32_t)(g_screen_mode - 1)) ) {
LAB_800deee4:
        *pcVar5 = g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar2 + -0x22];
      }
      else {
        bVar1 = g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar2 + -0x28];
        if (((bVar1 != 0) && (bVar1 != 0xc)) || (*(short *)DOA_P(((int)&g_fx_dust_timer_tbl + iVar6)) != 0) ) {
          if ((((uint32_t)(g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar2 + -0x28] - 2) < (uint32_t)(2)) && (g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar2 + -0x22] == 1)) && (*pcVar5 != 1)) {
            fx_spawn_particle_with_budget_check_800def44(uVar3 & 0xff);
          }
          if (0 < *psVar4) {
            *psVar4 = *psVar4 + -1;
          }
          goto LAB_800deee4;
        }
        fx_spawn_particle_with_budget_check_800def44(uVar3 & 0xff);
      }
      pcVar5 = pcVar5 + 1;
      iVar2 = iVar2 + 0x58;
      iVar6 = iVar6 + 2;
      psVar4 = psVar4 + 1;
      uVar3 = uVar3 + 1;
    } while (g_game_paused == '\0');
  }
}
#undef g_fx_dust_timer_tbl
#pragma pop_macro("g_fx_dust_timer_tbl")

/* fx_AddParticleSlot @0x800df228 (OV00, 192 bytes)
 * finds free of 4 particle slots, stores position, velocity and type word, life 32 */
#pragma push_macro("g_fx_particle_slot_active")
#undef g_fx_particle_slot_active
#define g_fx_particle_slot_active DOA_G(int16_t, 0x8010384eu)
void (fx_AddParticleSlot)(int16_t * param_1, int16_t * param_2, int16_t param_3)
{
    const uint32_t _esp = g_doa_sp + 16;   /* entry $sp: this function's stack locals live in guest RAM */
    int16_t uVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    int32_t iVar4;
  uVar2 = 0;
  uVar3 = 0;
  iVar4 = 0;
  do {
    if (*(short *)DOA_P(((int)&g_fx_particle_slot_active + iVar4)) == 0) {
      uVar2 = uVar3;
      break;
    }
    uVar3 = uVar3 + 1;
    iVar4 = iVar4 + 0x10;
  } while ((int)uVar3 < 4);
  uVar2 = uVar2 & 0xff;
  if (3 < (int)uVar3) {
    uVar2 = 0xff;
  }
  if (uVar2 < 4) {
    (&g_fx_particle_slot_active)[uVar2 * 8] = 0x20;
    (&g_fx_particle_slot_base)[uVar2 * 8] = *param_1;
    (&g_fx_particle_slot_field_a)[uVar2 * 8] = param_1[1];
    uVar1 = param_1[2];
    (&g_fx_particle_slot_field_f)[uVar2 * 8] = param_3;
    (&g_fx_particle_slot_field_b)[uVar2 * 8] = uVar1;
    (&g_fx_particle_slot_field_c)[uVar2 * 8] = *param_2;
    (&g_fx_particle_slot_field_d)[uVar2 * 8] = param_2[1];
    (&g_fx_particle_slot_field_e)[uVar2 * 8] = param_2[2];
  }
}
#undef g_fx_particle_slot_active
#pragma pop_macro("g_fx_particle_slot_active")

/* collect_active_slots_offset_draw_call_integrate_vel_life_800df2e8 @0x800df2e8 (OV00, 480 bytes)
 * scans 4 slots stride 0x10, adds g_fighter_pos_offset, func_0x80013048, updates pos by vel, life-1 */
#pragma push_macro("g_fx_particle_slot_base")
#undef g_fx_particle_slot_base
#define g_fx_particle_slot_base DOA_G(int16_t, 0x80103848u)
#pragma push_macro("g_fx_particle_slot_active")
#undef g_fx_particle_slot_active
#define g_fx_particle_slot_active DOA_G(int16_t, 0x8010384eu)
#pragma push_macro("local_20")
#undef local_20
#define local_20 (*(int32_t (*)[6])DOA_P(_esp + (-32)))
void (collect_active_slots_offset_draw_call_integrate_vel_life_800df2e8)(void)
{
    const uint32_t _esp = g_doa_sp + 48;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t cVar1;
    int32_t iVar2;
    int32_t * piVar3;
    int16_t * puVar4;
    int32_t iVar5;
    int16_t * psVar6;
  iVar5 = 0;
  puVar4 = &g_fx_particle_slot_base;
  iVar2 = 0;
  piVar3 = local_20;
  do {
    if (*(short *)DOA_P(((int)&g_fx_particle_slot_active + iVar2)) != 0) {
      *piVar3 = (int)puVar4;
      piVar3 = piVar3 + 1;
      iVar5 = iVar5 + 1;
    }
    iVar2 = iVar2 + 0x10;
    puVar4 = puVar4 + 8;
  } while (iVar2 < 0x40);
  if (iVar5 != 0) {
    piVar3 = local_20;
    piVar3[iVar5] = 0;
    iVar2 = 0;
    if ((_g_fighter_pos_offset_x != 0) || (_g_fighter_pos_offset_z != 0)) {
      do {
        psVar6 = (short *)DOA_P(*piVar3);
        iVar2 = iVar2 + 1;
        if (psVar6 == (short *)DOA_P(0x0)) break;
        *psVar6 = *psVar6 + (short)_g_fighter_pos_offset_x;
        psVar6[2] = psVar6[2] + (short)_g_fighter_pos_offset_z;
        piVar3 = piVar3 + 1;
      } while (iVar2 < 4);
    }
    rtps_points_build_ft4_from_uv_table_80013048 (local_20,&DAT_800f04e8 + g_gfx_draw_buffer_idx * 5, &DAT_801038a8 + g_gfx_draw_buffer_idx * 5,&DAT_80103298 + g_gfx_draw_buffer_idx * 5);
    cVar1 = g_game_paused;
    iVar2 = 0;
    piVar3 = local_20;
    do {
      psVar6 = (short *)DOA_P(*piVar3);
      if (psVar6 == (short *)DOA_P(0x0)) {
        return;
      }
      if ((0 < psVar6[3]) && (cVar1 == '\0')) {
        *psVar6 = *psVar6 + psVar6[4];
        psVar6[1] = psVar6[1] + psVar6[5];
        psVar6[3] = psVar6[3] + -1;
        psVar6[2] = psVar6[2] + psVar6[6];
        if (psVar6[1] < 1000) {
          psVar6[3] = 0;
        }
        if ((psVar6[3] & 3U) == 0) {
          psVar6[7] = psVar6[7] + 1;
        }
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < 4);
  }
}
#undef g_fx_particle_slot_base
#pragma pop_macro("g_fx_particle_slot_base")
#undef g_fx_particle_slot_active
#pragma pop_macro("g_fx_particle_slot_active")
#undef local_20
#pragma pop_macro("local_20")

/* stub_800df4c8 @0x800df4c8 (OV00, 8 bytes)
 * rules: empty: jr ra */
void (stub_800df4c8)(void)
{
  return;
}

/* zero_byte_stride_0x18_two_entries_800df504 @0x800df504 (OV00, 36 bytes)
 * iVar1 0x18 down by 0x18, stores 0 byte */
void (zero_byte_stride_0x18_two_entries_800df504)(void)
{
    int32_t iVar1;
  iVar1 = 0x18;
  do {
    (&DAT_800f4e18)[iVar1] = 0;
    iVar1 = iVar1 + -0x18;
  } while (-1 < iVar1);
}

/* stub_800df530 @0x800df530 (OV00, 8 bytes)
 * rules: empty: jr ra */
void (stub_800df530)(void)
{
  return;
}
