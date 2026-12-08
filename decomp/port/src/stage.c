/* stage: readable C for the tested stage functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "stage.h"

/* stage_InitTileWrap @0x800bc720 (OV00, 36 bytes)
 * sets stage tile index 12, clears tile column and row offsets */
void (stage_InitTileWrap)(void)
{
  g_stage_tile_wrap_count = 0xc;
  g_tile_wrap_shift_x = 0;
  g_tile_wrap_shift_z = 0;
}

/* stage_CalcTileWrapShift @0x800bc744 (OV00, 684 bytes)
 * when fighters pass 3000 either axis picks 4000 shift and steps tile index, ring wrap scrolling */
void (stage_CalcTileWrapShift)(void)
{
    uint8_t bVar1;
    uint32_t uVar2;
    int32_t iVar3;
    uint8_t bVar4;
    int32_t iVar5;
  _g_fighter_pos_offset_x = 0;
  _g_fighter_pos_offset_z = 0;
  if ((g_screen_mode == '\x04') && (uVar2 = (uint)g_ranking_player_index, uVar2 < 2)) {
    iVar3 = g_p1_00_is_human[uVar2].st.g_fighter_pos_x;
    iVar5 = g_p1_00_is_human[uVar2].st.g_fighter_pos_z;
  }
  else {
    iVar3 = g_p1_00_is_human[0].st.g_fighter_pos_x + g_p1_00_is_human[1].st.g_fighter_pos_x >> 1;
    iVar5 = g_p1_00_is_human[0].st.g_fighter_pos_z + g_p1_00_is_human[1].st.g_fighter_pos_z >> 1;
  }
  if ((5999 < iVar3 + 3000U) || (5999 < iVar5 + 3000U)) {
    if (iVar3 < -3000) {
      if ((uint)g_stage_tile_wrap_count % 5 == 0) {
        g_tile_wrap_shift_x = g_tile_wrap_shift_x + -1;
        g_stage_tile_wrap_count = g_stage_tile_wrap_count + 5;
      }
      g_stage_tile_wrap_count = g_stage_tile_wrap_count - 1;
      _g_fighter_pos_offset_x = 4000;
    }
    else if (2999 < iVar3) {
      bVar4 = g_stage_tile_wrap_count + 1;
      bVar1 = g_stage_tile_wrap_count - 4;
      g_stage_tile_wrap_count = bVar4;
      if ((uint)bVar4 % 5 == 0) {
        g_tile_wrap_shift_x = g_tile_wrap_shift_x + 1;
        g_stage_tile_wrap_count = bVar1;
      }
      _g_fighter_pos_offset_x = 0xfffff060;
    }
    if (iVar5 < -3000) {
      bVar1 = g_stage_tile_wrap_count + 5;
      bVar4 = g_stage_tile_wrap_count - 0x14;
      g_stage_tile_wrap_count = bVar1;
      if (0x18 < bVar1) {
        g_tile_wrap_shift_z = g_tile_wrap_shift_z + -1;
        g_stage_tile_wrap_count = bVar4;
      }
      _g_fighter_pos_offset_z = 4000;
    }
    else if (2999 < iVar5) {
      _g_cam_param_c_target = _g_cam_param_c_target + -4000;
      if (g_stage_tile_wrap_count < 5) {
        g_tile_wrap_shift_z = g_tile_wrap_shift_z + 1;
        g_stage_tile_wrap_count = g_stage_tile_wrap_count + 0x19;
      }
      g_stage_tile_wrap_count = g_stage_tile_wrap_count - 5;
      _g_fighter_pos_offset_z = 0xfffff060;
    }
  }
}

/* stage_ApplyTileWrapShift @0x800bc9f0 (OV00, 536 bytes)
 * adds wrap shift to fighters camera and 15 object entries on x and z */
void (stage_ApplyTileWrapShift)(void)
{
    int32_t * piVar1;
    int32_t * piVar2;
    int32_t * piVar3;
    int32_t * piVar4;
    int32_t iVar5;
  if (_g_fighter_pos_offset_x != 0) {
    iVar5 = 0;
    piVar1 = (int *)DOA_P(&tbl_stage_wrap_shift_c);
    piVar4 = (int *)DOA_P(&g_fighter_prev_pos_x_base);
    piVar3 = (int *)DOA_P(&tbl_stage_wrap_shift_a);
    piVar2 = (int *)DOA_P(&g_fighter_pos_x_base);
    g_p1_00_is_human[0].st.g_fighter_pos_x = g_p1_00_is_human[0].st.g_fighter_pos_x + _g_fighter_pos_offset_x;
    g_p1_00_is_human[1].st.g_fighter_pos_x = g_p1_00_is_human[1].st.g_fighter_pos_x + _g_fighter_pos_offset_x;
    g_cam_target_x_71e0 = g_cam_target_x_71e0 + _g_fighter_pos_offset_x;
    g_smooth_fighter_x_p1 = g_smooth_fighter_x_p1 + _g_fighter_pos_offset_x;
    g_smooth_fighter_x_p2 = g_smooth_fighter_x_p2 + _g_fighter_pos_offset_x;
    _g_cam_param_a_target = _g_cam_param_a_target + _g_fighter_pos_offset_x;
    do {
      iVar5 = iVar5 + 1;
      *piVar2 = *piVar2 + _g_fighter_pos_offset_x;
      piVar2 = piVar2 + 8;
      *piVar3 = *piVar3 + _g_fighter_pos_offset_x;
      piVar3 = piVar3 + 8;
      *piVar4 = *piVar4 + _g_fighter_pos_offset_x;
      piVar4 = piVar4 + 8;
      *piVar1 = *piVar1 + _g_fighter_pos_offset_x;
      piVar1 = piVar1 + 8;
    } while (iVar5 < 0xf);
  }
  if (_g_fighter_pos_offset_z != 0) {
    iVar5 = 0;
    piVar1 = (int *)DOA_P(&tbl_stage_wrap_shift_d);
    piVar4 = (int *)DOA_P(&g_fighter_prev_pos_z_base);
    piVar3 = (int *)DOA_P(&tbl_stage_wrap_shift_b);
    piVar2 = (int *)DOA_P(&g_fighter_pos_z_base);
    g_p1_00_is_human[0].st.g_fighter_pos_z = g_p1_00_is_human[0].st.g_fighter_pos_z + _g_fighter_pos_offset_z;
    g_p1_00_is_human[1].st.g_fighter_pos_z = g_p1_00_is_human[1].st.g_fighter_pos_z + _g_fighter_pos_offset_z;
    g_cam_target_z_74e8 = g_cam_target_z_74e8 + _g_fighter_pos_offset_z;
    g_smooth_fighter_z_p1 = g_smooth_fighter_z_p1 + _g_fighter_pos_offset_z;
    g_smooth_fighter_z_p2 = g_smooth_fighter_z_p2 + _g_fighter_pos_offset_z;
    _g_cam_param_c_target = _g_cam_param_c_target + _g_fighter_pos_offset_z;
    do {
      iVar5 = iVar5 + 1;
      *piVar2 = *piVar2 + _g_fighter_pos_offset_z;
      piVar2 = piVar2 + 8;
      *piVar3 = *piVar3 + _g_fighter_pos_offset_z;
      piVar3 = piVar3 + 8;
      *piVar4 = *piVar4 + _g_fighter_pos_offset_z;
      piVar4 = piVar4 + 8;
      *piVar1 = *piVar1 + _g_fighter_pos_offset_z;
      piVar1 = piVar1 + 8;
    } while (iVar5 < 0xf);
  }
}

/* stage_UpdateTileFromCameraYaw @0x800bcc08 (OV00, 644 bytes)
 * picks adjacent stage tile by camera yaw quadrant, applies shift via GTE matrix, returns tile */
uint8_t (stage_UpdateTileFromCameraYaw)(void)
{
    uint8_t bVar1;
    uint8_t bVar2;
    uint32_t uVar3;
    int32_t iVar4;
    int32_t iVar5;
  iVar5 = 0;
  uVar3 = g_cam_yaw & 0xfff;
  g_tile_cur_x = g_tile_wrap_shift_x;
  g_stage_tile_id = g_stage_tile_wrap_count;
  g_tile_cur_z = g_tile_wrap_shift_z;
  iVar4 = 0;
  if (((g_screen_mode == '\x04') && (g_ranking_player_index < 2)) && ((uint32_t)(1) < (uint32_t)(g_fight_setup_mode - 2))) {
    if (0x99c < uVar3 - 0x300) {
      if (g_stage_tile_wrap_count < 5) {
        g_tile_cur_z = g_tile_wrap_shift_z + 1;
        g_stage_tile_id = g_stage_tile_wrap_count + 0x19;
      }
      iVar5 = 4000;
      g_stage_tile_id = g_stage_tile_id - 5;
    }
    if (uVar3 - 0x101 < 0x5ff) {
      if ((uint)g_stage_tile_id % 5 == 0) {
        g_tile_cur_x = g_tile_wrap_shift_x + -1;
        g_stage_tile_id = g_stage_tile_id + 5;
      }
      iVar4 = -4000;
      g_stage_tile_id = g_stage_tile_id - 1;
    }
    if (uVar3 - 0x501 < 0x5ff) {
      bVar1 = g_stage_tile_id + 5;
      bVar2 = g_stage_tile_id - 0x14;
      g_stage_tile_id = bVar1;
      if (0x18 < bVar1) {
        g_tile_cur_z = g_tile_cur_z + -1;
        g_stage_tile_id = bVar2;
      }
      iVar5 = iVar5 + -4000;
    }
    if (uVar3 - 0x901 < 0x5ff) {
      bVar2 = g_stage_tile_id + 1;
      bVar1 = g_stage_tile_id - 4;
      g_stage_tile_id = bVar2;
      if ((uint)bVar2 % 5 == 0) {
        g_tile_cur_x = g_tile_cur_x + 1;
        g_stage_tile_id = bVar1;
      }
      iVar4 = iVar4 + 4000;
    }
    PushMatrix();
    gte_LoadRotMatrixTrans(&buf_refview_saved);
    gte_mvmva_rt_ir_negate_y_8003a1a0(iVar4,0,iVar5);
    gte_read_rot_matrix_8001effc(&buf_refview_saved);
    PopMatrix();
  }
  return g_stage_tile_id;
}

/* call_func_with_three_g_light_ambient_shorts_800e25bc @0x800e25bc (OV00, 56 bytes)
 * passes _g_light_ambient_r/g/b */
void (call_func_with_three_g_light_ambient_shorts_800e25bc)(void)
{
  call_setfarcolor_with_args_shr4_8001cfec ((int)g_light_ambient_r,(int)g_light_ambient_g,(int)g_light_ambient_b);
}

/* stage_build_scroll_layer_packets_800e25f4 @0x800e25f4 (OV00, 1188 bytes)
 * computes scroll offsets from _g_cam_yaw_saved and fills packet fields by draw buffer idx; ordering table link
 * not visible (truncated) */
#pragma push_macro("local_40")
#undef local_40
#define local_40 (*(int16_t *)DOA_P(_esp + (-64)))
#pragma push_macro("local_3e")
#undef local_3e
#define local_3e (*(int16_t *)DOA_P(_esp + (-62)))
#pragma push_macro("local_3c")
#undef local_3c
#define local_3c (*(int16_t *)DOA_P(_esp + (-60)))
#pragma push_macro("auStack_38")
#undef auStack_38
#define auStack_38 (*(uint8_t (*)[2])DOA_P(_esp + (-56)))
#pragma push_macro("local_36")
#undef local_36
#define local_36 (*(int16_t *)DOA_P(_esp + (-54)))
#pragma push_macro("auStack_34")
#undef auStack_34
#define auStack_34 (*(uint8_t (*)[4])DOA_P(_esp + (-52)))
#pragma push_macro("auStack_30")
#undef auStack_30
#define auStack_30 (*(uint8_t (*)[8])DOA_P(_esp + (-48)))
void (stage_build_scroll_layer_packets_800e25f4)(void)
{
    const uint32_t _esp = g_doa_sp + 80;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t bVar1;
    uint16_t uVar2;
    int16_t sVar3;
    int16_t sVar4;
    bool bVar5;
    uint8_t bVar6;
    int32_t iVar7;
    int16_t sVar8;
    int32_t iVar9;
    uint32_t uVar10;
    int32_t iVar11;
    int32_t iVar12;
    int16_t sVar13;
    uint16_t uVar14;
    uint32_t uVar15;
    uint32_t uVar16;
  iVar7 = g_gfx_draw_buffer_idx;
  uVar2 = *(ushort *)DOA_P((&DAT_800ef0fc + (uint)g_clear_rect_index * 2));
  uVar16 = (uint)uVar2;
  uVar14 = *(ushort *)DOA_P((&DAT_800ef11c + (uint)g_clear_rect_index * 4));
  PushMatrix();
  gte_LoadRotMatrixTrans(&buf_refview_saved);
  gte_mvmva_rt_ir_negate_y_8003a1a0(_g_cam_param_a_target,0,_g_cam_param_c_target);
  gte_rot_matrix_by_table_angle_c_8003a588(_g_cam_yaw_saved);
  gte_mvmva_rt_ir_negate_y_8003a1a0(0,1000,(_g_cam_param_b_target * 3 >> 2) + 13000);
  local_40 = 0;
  local_3e = 0;
  local_3c = 0;
  gte_rtps_single_return_flag_8001f91c(&local_40,auStack_38,auStack_34,auStack_30);
  PopMatrix();
  uVar15 = ((uint)uVar14 * (_g_cam_yaw_saved & 0xfff ^ 0xfff)) / 10000 + (int)*(short *)DOA_P((&DAT_800ef19c + (uint)g_clear_rect_index * 2));
  if (uVar16 <= uVar15) {
    uVar15 = uVar15 - uVar16;
    do {
      bVar5 = uVar16 <= uVar15;
      uVar15 = uVar15 - uVar16;
    } while (bVar5);
    uVar15 = uVar15 + uVar16;
  }
  uVar14 = 0;
  uVar10 = (uint)g_clear_rect_index;
  sVar3 = *(short *)DOA_P((&DAT_800ef17c + uVar10 * 2));
  g_stage_scroll_offset = local_36 + 300 + *(short *)DOA_P((&DAT_800ef15c + uVar10 * 2));
  bVar1 = (&DAT_800eed74)[uVar10];
  if ((&DAT_800eec74)[uVar10] != '\0') {
    uVar10 = 0;
    do {
      iVar11 = uVar10 * 4 + (uint)bVar1 * 0x3c;
      iVar9 = *(ushort *)DOA_P((&DAT_800eedc0 + iVar11)) - uVar15;
      sVar13 = (short)iVar9;
      iVar9 = iVar9 * 0x10000 >> 0x10;
      if ((iVar9 < 0) && ((int)((uint)*(ushort *)DOA_P((&DAT_800eec84 + iVar11)) + iVar9) < -0x100)) {
        if (*(ushort *)DOA_P((&DAT_800eedc0 + iVar11)) < 0x100) {
          if (iVar9 < (int)(uVar16 - 0x100)) {
            sVar13 = uVar2 + sVar13;
          }
          goto LAB_800e2844;
        }
      }
      else {
LAB_800e2844:
        iVar9 = (uint)uVar14 * 4 + (uint)bVar1 * 0x3c;
        if (((int)sVar13 <= (int)(*(ushort *)DOA_P((&DAT_800eec84 + iVar9)) + 0x100)) || (sVar13 = sVar13 - uVar2, (int)(uVar16 - 0x200) < (int)(uint)*(ushort *)DOA_P((&DAT_800eedc0 + iVar9)))) {
          iVar11 = iVar7 * 0x4b + (uint)uVar14 * 5;
          sVar8 = *(short *)DOA_P((&DAT_800eedc2 + iVar9));
          iVar12 = iVar11 * 8;
          *(short *)DOA_P((&DAT_800fce88 + iVar12)) = sVar13;
          sVar8 = sVar8 + local_36 + sVar3;
          *(short *)DOA_P((&DAT_800fce8a + iVar12)) = sVar8;
          sVar4 = *(short *)DOA_P((&DAT_800eec84 + iVar9));
          *(short *)DOA_P((&DAT_800fce92 + iVar12)) = sVar8;
          *(short *)DOA_P((&DAT_800fce98 + iVar12)) = sVar13;
          *(short *)DOA_P((&DAT_800fce90 + iVar12)) = sVar13 + sVar4;
          *(short *)DOA_P((&DAT_800fce9a + iVar12)) = sVar8 + *(short *)DOA_P((&DAT_800eec86 + iVar9)) * 2;
          *(short *)DOA_P((&DAT_800fcea0 + iVar12)) = sVar13 + *(short *)DOA_P((&DAT_800eec84 + iVar9));
          bVar6 = g_clear_rect_index;
          *(short *)DOA_P((&DAT_800fcea2 + iVar12)) = sVar8 + *(short *)DOA_P((&DAT_800eec86 + iVar9)) * 2;
          if (bVar6 == 9) {
            if (0x41 < g_stage_scroll_counter) {
              g_stage_scroll_counter = 0;
            }
            (&DAT_800fce8e)[iVar11 * 4] = *(undefined2 *)DOA_P( ((int)&DAT_800ef0d0 + ((uint)((ulonglong)g_stage_scroll_counter * 0xaaaaaaab >> 0x20) & 0x1fe)));
          }
          AddPrim((&DAT_800f65a4)[iVar7 * 5],&DAT_800fce80 + iVar7 * 600 + (uint)uVar14 * 0x28);
        }
      }
      uVar14 = uVar14 + 1;
      uVar10 = (uint)uVar14;
    } while (uVar14 < (byte)(&DAT_800eec74)[g_clear_rect_index]);
  }
  gs_LinkOtTags(&DAT_800f65a0 + g_gfx_draw_buffer_idx * 5, &buf_gpu_ot_clear_table + g_gfx_draw_buffer_idx * 5);
}
#undef local_40
#pragma pop_macro("local_40")
#undef local_3e
#pragma pop_macro("local_3e")
#undef local_3c
#pragma pop_macro("local_3c")
#undef auStack_38
#pragma pop_macro("auStack_38")
#undef local_36
#pragma pop_macro("local_36")
#undef auStack_34
#pragma pop_macro("auStack_34")
#undef auStack_30
#pragma pop_macro("auStack_30")

/* stub_800e2a98 @0x800e2a98 (OV00, 8 bytes)
 * rules: empty: jr ra */
void (stub_800e2a98)(void)
{
  return;
}

/* loop_entries_switch_type_0_1_4_5_6_7_call_funcs_800e2aa0 @0x800e2aa0 (OV00, 468 bytes) */
void (loop_entries_switch_type_0_1_4_5_6_7_call_funcs_800e2aa0)(int32_t param_1, int32_t * param_2)
{
    int32_t iVar1;
    uint32_t * puVar2;
    uint32_t uVar3;
  if (*(int *)DOA_P((param_1 + 8)) != 0) {
    puVar2 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((param_1 + 0xc))));
    uVar3 = 0;
    if (*puVar2 != 0) {
      iVar1 = 0;
      do {
        iVar1 = *(int *)DOA_P(((int)puVar2 + iVar1 + 4)) + *(int *)DOA_P((param_1 + 8));
        switch(*(undefined2 *)DOA_P((iVar1 + 2))) {
        case 0:
          gte_DrawTriStripC(iVar1,param_2[1],*param_2,g_gfx_draw_buffer_idx,0,0,0,0);
          break;
        case 1:
          gte_DrawGouraudStripC(iVar1,param_2[1],*param_2,g_gfx_draw_buffer_idx,0,0,0,0);
          break;
        case 4:
          gte_DrawTriStripA(iVar1,param_2[1],*param_2,g_gfx_draw_buffer_idx,0,0,0,0);
          break;
        case 5:
          gte_DrawGouraudStripA(iVar1,param_2[1],*param_2,g_gfx_draw_buffer_idx,0,0,0,0);
          break;
        case 6:
          gte_DrawTriStripB(iVar1,param_2[1],*param_2,g_gfx_draw_buffer_idx,0,0,0,0);
          break;
        case 7:
          gte_DrawGouraudStripB(iVar1,param_2[1],*param_2,g_gfx_draw_buffer_idx,0,0,0,0);
        }
        puVar2 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((param_1 + 0xc))));
        uVar3 = uVar3 + 1;
        iVar1 = uVar3 * 4;
      } while (uVar3 < *puVar2);
    }
  }
}

/* init_three_double_buffer_structs_800e2c84 @0x800e2c84 (OV00, 340 bytes)
 * sets size 1 and buffer ptr in 3 pairs, calls func 8001d04c; ordering table not shown */
void (init_three_double_buffer_structs_800e2c84)(void)
{
    int32_t iVar1;
    int32_t iVar2;
    uint8_t * puVar3;
    int32_t * puVar4;
  iVar2 = 0;
  puVar4 = &DAT_800ffef0;
  puVar3 = &DAT_800fd588;
  iVar1 = 0;
  do {
    *(undefined4 *)DOA_P(((int)&DAT_800ffef0 + iVar1)) = 1;
    *(uint32_t *)DOA_P(((int)&DAT_800ffef4 + iVar1)) = DOA_U(puVar3);
    gs_InitOtHeader(0,3,puVar4);
    puVar4 = puVar4 + 5;
    puVar3 = puVar3 + 8;
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x14;
  } while (iVar2 < 2);
  iVar2 = 0;
  puVar4 = &DAT_800f03c8;
  puVar3 = &DAT_800fd4b8;
  iVar1 = 0;
  do {
    *(undefined4 *)DOA_P(((int)&DAT_800f03c8 + iVar1)) = 1;
    *(uint32_t *)DOA_P(((int)&DAT_800f03cc + iVar1)) = DOA_U(puVar3);
    gs_InitOtHeader(0,6,puVar4);
    puVar4 = puVar4 + 5;
    puVar3 = puVar3 + 8;
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x14;
  } while (iVar2 < 2);
  iVar2 = 0;
  puVar4 = &DAT_800f65a0;
  puVar3 = &DAT_800fff28;
  iVar1 = 0;
  do {
    *(undefined4 *)DOA_P(((int)&DAT_800f65a0 + iVar1)) = 1;
    *(uint32_t *)DOA_P(((int)&DAT_800f65a4 + iVar1)) = DOA_U(puVar3);
    gs_InitOtHeader(0,7,puVar4);
    puVar4 = puVar4 + 5;
    puVar3 = puVar3 + 8;
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x14;
  } while (iVar2 < 2);
}

/* stage_RestartScene @0x800e2dd8 (OV00, 56 bytes)
 * resets frame counter, camera reset, clears pending flag, reloads stage resources */
void (stage_RestartScene)(void)
{
  g_stage_frame_counter = 0;
  stage_ResetCamera();
  g_stage_scene_active = 0;
  stage_InitResources();
}

/* stage_ResetCamera @0x800e2e18 (OV00, 92 bytes)
 * clears transition timer, sets mode 1, loads camera and light data for clamped stage id */
void (stage_ResetCamera)(void)
{
    uint32_t uVar1;
  g_camera_fade_timer = 0;
  g_stage_scene_state = 1;
  uVar1 = get_clear_rect_index_clamped_800e3510();
  if ((uVar1 & 0xff) < 3) {
    uVar1 = 0;
  }
  stage_LoadCameraAndLights(uVar1 & 0xff);
}

/* stage_LoadCameraAndLights @0x800e2e74 (OV00, 928 bytes)
 * copies camera setup table row, sets three lights, fog colours, ambient and projection */
#pragma push_macro("g_light_ambient_r")
#undef g_light_ambient_r
#define g_light_ambient_r DOA_G(uint16_t, 0x800f6e78u)
#pragma push_macro("g_light_ambient_g")
#undef g_light_ambient_g
#define g_light_ambient_g DOA_G(uint16_t, 0x800f6e7au)
#pragma push_macro("g_light_ambient_b")
#undef g_light_ambient_b
#define g_light_ambient_b DOA_G(uint16_t, 0x800f6e7cu)
#pragma push_macro("local_20")
#undef local_20
#define local_20 (*(int32_t *)DOA_P(_esp + (-32)))
#pragma push_macro("local_1c")
#undef local_1c
#define local_1c (*(int32_t *)DOA_P(_esp + (-28)))
#pragma push_macro("local_18")
#undef local_18
#define local_18 (*(int32_t *)DOA_P(_esp + (-24)))
void (stage_LoadCameraAndLights)(uint32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 56;   /* entry $sp: this function's stack locals live in guest RAM */
    int16_t * psVar1;
    int16_t * psVar2;
    uint8_t * puVar3;
    int32_t iVar4;
    int32_t iVar5;
    int32_t iVar6;
    int32_t uVar7;
    int32_t uVar8;
    uint32_t uVar9;
    int32_t uVar10;
    uint32_t uVar11;
    int32_t * puVar12;
    int32_t * puVar13;
    int32_t iVar14;
    int32_t iVar15;
  puVar13 = &g_stage_light_block;
  iVar6 = (param_1 & 0xff) * 0x24;
  puVar12 = (undefined4 *)DOA_P((&DAT_800ee2c4 + iVar6));
  do {
    uVar7 = puVar12[1];
    uVar8 = puVar12[2];
    uVar10 = puVar12[3];
    *puVar13 = *puVar12;
    puVar13[1] = uVar7;
    puVar13[2] = uVar8;
    puVar13[3] = uVar10;
    puVar12 = puVar12 + 4;
    puVar13 = puVar13 + 4;
  } while (puVar12 != (undefined4 *)DOA_P((&DAT_800ee2e4 + iVar6)));
  *puVar13 = *puVar12;
  iVar14 = 0;
  iVar6 = 0;
  do {
    psVar1 = (short *)DOA_P(((int)&g_light_dir_x + iVar14));
    psVar2 = (short *)DOA_P(((int)&g_light_dir_y + iVar14));
    puVar3 = (undefined1 *)DOA_P(((int)&g_light_color_r + iVar14));
    iVar4 = iVar14 + 1;
    iVar15 = iVar6 + 1;
    iVar5 = iVar14 + 2;
    iVar14 = iVar14 + 8;
    compute_vec3_from_two_sin_table_lookups_call_func_8001c9_800e3214 (iVar6,(int)*psVar1,(int)*psVar2,*puVar3, *(undefined1 *)DOA_P(((int)&g_light_color_r + iVar4)), *(undefined1 *)DOA_P(((int)&g_light_color_r + iVar5)));
    iVar6 = iVar15;
  } while (iVar15 < 3);
  write_three_words_from_sintable_two_angles_800e403c ((int)g_light_dir_x,(int)g_light_dir_y,&local_20);
  _g_stage_camera_x = local_20;
  _g_stage_camera_y = local_1c;
  _g_stage_camera_z = local_18;
  call_setfarcolor_with_args_shr4_8001cfec ((int)DOA_GETPART(g_stage_light_block, 2, 2),(int)g_stage_ambient_g,(int)g_stage_ambient_b);
  iVar6 = (param_1 & 0xff) * 6;
  g_light_ambient_r = *(undefined2 *)DOA_P((&DAT_800ee264 + iVar6));
  uVar11 = (uint)g_p1_00_is_human[0].hdr.g_player_char_id;
  g_light_ambient_g = *(undefined2 *)DOA_P((&DAT_800ee266 + iVar6));
  g_light_ambient_b = *(undefined2 *)DOA_P((&DAT_800ee268 + iVar6));
  g_stage_cam_lights_flag = 0;
  iVar6 = (uint)g_p1_00_is_human[0].hdr.g_player_costume * 3;
  g_limb_light_tbl_0 = (ushort)(byte)(&DAT_800ee554)[iVar6 + (uint)tbl_fighter_slot_map[uVar11] * 0x30] << 4;
  g_limb_light_tbl_1 = (ushort)(byte)(&DAT_800ee555)[iVar6 + (uint)tbl_fighter_slot_map[uVar11] * 0x30] << 4;
  uVar9 = (uint)g_p1_00_is_human[1].hdr.g_player_char_id;
  g_limb_light_tbl_2 = (ushort)(byte)(&DAT_800ee556)[iVar6 + (uint)tbl_fighter_slot_map[uVar11] * 0x30] << 4;
  iVar6 = (uint)g_p1_00_is_human[1].hdr.g_player_costume * 3;
  g_limb_light_tbl_3 = (ushort)(byte)(&DAT_800ee554)[iVar6 + (uint)tbl_fighter_slot_map[uVar9] * 0x30] << 4;
  g_limb_light_tbl_4 = (ushort)(byte)(&DAT_800ee555)[iVar6 + (uint)tbl_fighter_slot_map[uVar9] * 0x30] << 4;
  g_light2_dir_x = 0xbee;
  g_light2_dir_y = 0xb95;
  g_light2_color_r = 0xf5;
  g_light2_color_g = 0xf5;
  g_limb_light_tbl_5 = (ushort)(byte)(&DAT_800ee556)[iVar6 + (uint)tbl_fighter_slot_map[uVar9] * 0x30] << 4;
  g_light2_color_b = 0xf5;
  gs_SetLightMode(0);
  SetBackColor((uint)g_stage_light_color_r,(uint)g_stage_light_color_g,(uint)g_stage_light_color_b);
  compute_clamped_dq_values_call_setdqa_setdqb_8001e58c(5000,10000,600);
}
#undef g_light_ambient_r
#pragma pop_macro("g_light_ambient_r")
#undef g_light_ambient_g
#pragma pop_macro("g_light_ambient_g")
#undef g_light_ambient_b
#pragma pop_macro("g_light_ambient_b")
#undef local_20
#pragma pop_macro("local_20")
#undef local_1c
#pragma pop_macro("local_1c")
#undef local_18
#pragma pop_macro("local_18")

/* compute_vec3_from_two_sin_table_lookups_call_func_8001c9_800e3214 @0x800e3214 (OV00, 204 bytes)
 * local_18/14/10 from sin table products then func_0x8001c9fc */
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
void (compute_vec3_from_two_sin_table_lookups_call_func_8001c9_800e3214)(int32_t param_1, uint32_t param_2, uint32_t param_3, uint8_t param_4, uint8_t param_5, uint8_t param_6)
{
    const uint32_t _esp = g_doa_sp + 40;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
  iVar1 = (param_2 & 0xfff) * 4;
  local_18 = (int)RCOS_AT((param_3 & 0xfff) * 4) * (int)RCOS_AT(iVar1);
  if (local_18 < 0) {
    local_18 = local_18 + 0xfff;
  }
  local_18 = local_18 >> 0xc;
  local_14 = (int)RSIN_AT((-param_3 & 0xfff) * 4);
  local_10 = (int)RCOS_AT((param_3 & 0xfff) * 4) * (int)RSIN_AT(iVar1);
  if (local_10 < 0) {
    local_10 = local_10 + 0xfff;
  }
  local_10 = local_10 >> 0xc;
  local_b = param_5;
  local_a = param_6;
  local_c = param_4;
  gs_SetLight(param_1,&local_18);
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

/* stage_InitResources @0x800e32e0 (OV00, 224 bytes)
 * loads stage sound, flags, background tiles and sprites then camera and lights */
void (stage_InitResources)(void)
{
    uint32_t uVar1;
    int32_t iVar2;
    int32_t iVar3;
    uint32_t uVar4;
  uVar1 = get_clear_rect_index_clamped_800e3510();
  uVar4 = uVar1 & 0xff;
  store_byte_call_snd_set_reverb_volume_800704f8((ushort)(byte)(&DAT_800eec64)[uVar4]);
  copy_six_table_bytes_to_g_clear_color_800e33c0(uVar4);
  loop_2x25_store_fighter_getmodeldataptr_result_stride_0x_800e3450();
  g_stage_anim_tex_id = tbl_stage_anim_tex_id_by_stage[uVar4];
  iVar3 = 0;
  iVar2 = 0;
  do {
    iVar3 = iVar3 + 1;
    (&tbl_stage_anim_tex_frame_a)[iVar2 >> 0x10] = 0;
    (&tbl_stage_anim_tex_frame_b)[iVar2 >> 0x10] = 0;
    iVar2 = iVar3 * 0x10000;
  } while (iVar3 * 0x10000 >> 0x10 < 8);
  g_depth_range_offset = *(undefined4 *)DOA_P((&DAT_800ee514 + (uVar1 & 0xff) * 4));
  g_stage_scroll_counter = 0;
  init_sprite_packet_fields_nested_loops_then_init_small_l_800e3540();
  stage_LoadCameraAndLights(uVar1 & 0xff);
}

/* copy_six_table_bytes_to_g_clear_color_800e33c0 @0x800e33c0 (OV00, 144 bytes)
 * writes g_clear_color_b0..r1 from table index*6 */
void (copy_six_table_bytes_to_g_clear_color_800e33c0)(uint32_t param_1)
{
    int32_t iVar1;
  iVar1 = (param_1 & 0xff) * 6;
  g_clear_color_b0 = (&DAT_800ee204)[iVar1];
  g_clear_color_g0 = (&DAT_800ee205)[iVar1];
  g_clear_color_r0 = (&DAT_800ee206)[iVar1];
  g_clear_color_b1 = (&DAT_800ee207)[iVar1];
  g_clear_color_g1 = (&DAT_800ee208)[iVar1];
  g_clear_color_r1 = (&DAT_800ee209)[iVar1];
}

/* loop_2x25_store_fighter_getmodeldataptr_result_stride_0x_800e3450 @0x800e3450 (OV00, 192 bytes)
 * fighter_GetModelDataPtr results stored, loops 2 and 0x19 */
void (loop_2x25_store_fighter_getmodeldataptr_result_stride_0x_800e3450)(void)
{
    int32_t uVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t iVar5;
    int32_t iVar6;
    int32_t iVar7;
  iVar7 = 0;
  iVar5 = 0;
  iVar6 = 0;
  do {
    iVar2 = 0;
    iVar3 = 0;
    iVar4 = iVar5;
    do {
      uVar1 = return_param3_if_arg0_is_0x42_80095b44 (iVar6 + iVar2 * 0x200 + -0x7fed9800,&DAT_800f058c + iVar5 + iVar3);
      *(undefined4 *)DOA_P(((int)&DAT_800f0588 + iVar4)) = uVar1;
      iVar4 = iVar4 + 0x124;
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x124;
    } while (iVar2 < 0x19);
    iVar5 = iVar5 + 0x1c84;
    iVar7 = iVar7 + 1;
    iVar6 = iVar6 + 0x3200;
  } while (iVar7 < 2);
}

/* get_clear_rect_index_clamped_800e3510 @0x800e3510 (OV00, 48 bytes)
 * returns g_clear_rect_index or 0 if >15; not visibly a stage id */
uint32_t (get_clear_rect_index_clamped_800e3510)(void)
{
    uint32_t uVar1;
  uVar1 = (uint)g_clear_rect_index;
  if (0xf < uVar1) {
    uVar1 = 0;
  }
  return uVar1;
}

/* init_sprite_packet_fields_nested_loops_then_init_small_l_800e3540 @0x800e3540 (OV00, 1248 bytes)
 * nested loops calling func_0x80018320/80018294 then 0x800198f8/80018384 */
void (init_sprite_packet_fields_nested_loops_then_init_small_l_800e3540)(void)
{
    int16_t uVar1;
    int32_t iVar2;
    uint32_t uVar3;
    int32_t iVar4;
    int32_t iVar5;
    int32_t iVar6;
    int32_t iVar7;
    int32_t iVar8;
    int32_t iVar9;
  iVar8 = 0;
  do {
    iVar7 = 0;
    if ((&DAT_800eec74)[g_clear_rect_index] != '\0') {
      iVar9 = (int)(short)iVar8;
      do {
        iVar5 = (int)(short)iVar7;
        iVar6 = iVar5 * 4;
        set_len9_code_0x2c_80018320(&DAT_800fce80 + iVar9 * 600 + iVar5 * 0x28);
        set_or_clear_bit0_of_byte7_80018294(&DAT_800fce80 + iVar9 * 600 + iVar5 * 0x28,1);
        uVar3 = (uint)g_clear_rect_index;
        iVar4 = iVar5 * 0x28 + iVar9 * 600;
        (&DAT_800fce96)[iVar9 * 300 + iVar5 * 0x14] = *(undefined2 *)DOA_P((&DAT_800eefa0 + iVar5 * 2 + (uint)(byte)(&DAT_800ef018)[uVar3] * 0x1e));
        uVar1 = *(undefined2 *)DOA_P( (&DAT_800ef028 + iVar5 * 2 + (uint)(byte)(&DAT_800ef0c0)[uVar3] * 0x1e));
        (&DAT_800fce84)[iVar4] = 0x80;
        (&DAT_800fce85)[iVar4] = 0x80;
        (&DAT_800fce86)[iVar4] = 0x80;
        uVar3 = (uint)g_clear_rect_index;
        (&DAT_800fce8e)[iVar9 * 300 + iVar5 * 0x14] = uVar1;
        iVar2 = (uint)(byte)(&DAT_800eed74)[uVar3] * 0x3c;
        if ((&DAT_800eed84)[iVar5 + (uint)(byte)(&DAT_800eed74)[uVar3] * 0xf] == '\0') {
          iVar5 = iVar6 + iVar2;
          (&DAT_800fce8c)[iVar4] = (uint8_t)*(undefined2 *)DOA_P((&DAT_800eeeb0 + iVar5));
          (&DAT_800fce8d)[iVar4] = (uint8_t)*(undefined2 *)DOA_P((&DAT_800eeeb2 + iVar5));
          (&DAT_800fce94)[iVar4] = (&DAT_800eeeb0)[iVar5] + (&DAT_800eec84)[iVar5] + -1;
          (&DAT_800fce95)[iVar4] = (uint8_t)*(undefined2 *)DOA_P((&DAT_800eeeb2 + iVar5));
          (&DAT_800fce9c)[iVar4] = (uint8_t)*(undefined2 *)DOA_P((&DAT_800eeeb0 + iVar5));
          (&DAT_800fce9d)[iVar4] = (&DAT_800eeeb2)[iVar5] + (&DAT_800eec86)[iVar5];
          (&DAT_800fcea4)[iVar4] = (&DAT_800eeeb0)[iVar5] + (&DAT_800eec84)[iVar5] + -1;
        }
        else {
          iVar5 = iVar6 + iVar2;
          (&DAT_800fce94)[iVar4] = (uint8_t)*(undefined2 *)DOA_P((&DAT_800eeeb0 + iVar5));
          (&DAT_800fce8d)[iVar4] = (uint8_t)*(undefined2 *)DOA_P((&DAT_800eeeb2 + iVar5));
          (&DAT_800fce8c)[iVar4] = (&DAT_800eeeb0)[iVar5] + (&DAT_800eec84)[iVar5] + -1;
          (&DAT_800fce95)[iVar4] = (uint8_t)*(undefined2 *)DOA_P((&DAT_800eeeb2 + iVar5));
          (&DAT_800fcea4)[iVar4] = (uint8_t)*(undefined2 *)DOA_P((&DAT_800eeeb0 + iVar5));
          (&DAT_800fce9d)[iVar4] = (&DAT_800eeeb2)[iVar5] + (&DAT_800eec86)[iVar5];
          (&DAT_800fce9c)[iVar4] = (&DAT_800eeeb0)[iVar5] + (&DAT_800eec84)[iVar5] + -1;
        }
        (&DAT_800fcea5)[iVar4] = (&DAT_800eeeb2)[iVar6 + iVar2] + (&DAT_800eec86)[iVar6 + iVar2];
        iVar7 = iVar7 + 1;
      } while (iVar7 * 0x10000 >> 0x10 < (int)(uint)(byte)(&DAT_800eec74)[g_clear_rect_index]);
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 * 0x10000 >> 0x10 < 2);
  iVar8 = 0;
  do {
    iVar7 = (int)(short)iVar8;
    SetDrawMode(&DAT_80103488 + iVar7 * 0xc,0,0,0xf,0);
    iVar2 = 0;
    iVar9 = 0;
    do {
      iVar9 = iVar9 >> 0x10;
      set_len4_code_0x64_80018384(&DAT_80100050 + iVar7 * 0xb4 + iVar9 * 0x14);
      iVar2 = iVar2 + 1;
      (&DAT_80100060)[iVar7 * 0x5a + iVar9 * 10] = 0x40;
      (&DAT_80100062)[iVar7 * 0x5a + iVar9 * 10] = 0x20;
      iVar9 = iVar2 * 0x10000;
    } while (iVar2 * 0x10000 >> 0x10 < 9);
    iVar8 = iVar8 + 1;
  } while (iVar8 * 0x10000 >> 0x10 < 2);
}

/* stage_begin_flash_each_flagged_fighter_800e3cac @0x800e3cac (OV00, 184 bytes)
 * loops 2 fighters, calls stage_SaveCameraAndBeginFlash; hit not shown */
void (stage_begin_flash_each_flagged_fighter_800e3cac)(void)
{
    int32_t iVar1;
    int32_t iVar2;
  iVar1 = 0;
  iVar2 = 0;
  do {
    if (g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar2 + -0xc] != 0) {
      swap_light_globals_set_timer_0x60_800e3d64();
      if ((((g_interlace_field_flag != '\x02') || (g_mode_init_e35c != '\0')) && (g_interlace_field_flag != '\x03')) && (g_game_paused == '\0')) {
        sfx_QueueRequest(0xff,6);
      }
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x58;
  } while (iVar1 < 2);
}

/* compute_two_angles_store_g_light_dir_x_y_800e3f58 @0x800e3f58 (OV00, 228 bytes)
 * two func_0x80023b3c calls, stores to g_light_dir_x and g_light_dir_y at index*8 */
#pragma push_macro("g_light_dir_x")
#undef g_light_dir_x
#define g_light_dir_x DOA_G(uint16_t, 0x800fc674u)
#pragma push_macro("g_light_dir_y")
#undef g_light_dir_y
#define g_light_dir_y DOA_G(uint16_t, 0x800fc676u)
void (compute_two_angles_store_g_light_dir_x_y_800e3f58)(uint32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4)
{
    const uint32_t _esp = g_doa_sp + 88;   /* entry $sp: this function's stack locals live in guest RAM */
    uint32_t uVar1;
    int32_t iVar2;
    int32_t uVar3;
  uVar1 = math_Atan2(-param_2,param_4);
  iVar2 = (uVar1 & 0xfff) * 4;
  uVar3 = math_Atan2(param_3 << 0xc, (int)RSIN_AT(iVar2) * -param_2 + RCOS_AT(iVar2) * param_4);
  (&g_light_dir_x)[(param_1 & 0xff) * 4] = (short)uVar1;
  (&g_light_dir_y)[(param_1 & 0xff) * 4] = (short)uVar3;
}
#undef g_light_dir_x
#pragma pop_macro("g_light_dir_x")
#undef g_light_dir_y
#pragma pop_macro("g_light_dir_y")

/* write_three_words_from_sintable_two_angles_800e403c @0x800e403c (OV00, 100 bytes)
 * three outputs from sin table entries of (a&0xfff),(b&0xfff), negated products */
void (write_three_words_from_sintable_two_angles_800e403c)(uint32_t param_1, uint32_t param_2, int32_t * param_3)
{
    int32_t iVar1;
    int32_t iVar2;
  iVar1 = (param_1 & 0xfff) * 4;
  iVar2 = (param_2 & 0xfff) * 4;
  *param_3 = -(int)RCOS_AT(iVar1) * (int)RCOS_AT(iVar2);
  param_3[1] = -(int)RSIN_AT(iVar2);
  param_3[2] = -(int)RSIN_AT(iVar1) * (int)RCOS_AT(iVar2);
}

/* return_1_if_abs_2x_or_2z_outside_limit_globals_800e40b8 @0x800e40b8 (OV00, 80 bytes)
 * doubled abs vs g_timer_p1_start,_g_stage_half_width,g_timer_p2_start,_g_stage_half_depth */
uint32_t (return_1_if_abs_2x_or_2z_outside_limit_globals_800e40b8)(int32_t param_1, int32_t param_2)
{
    int32_t uVar1;
    int32_t iVar2;
    int32_t iVar3;
  iVar2 = param_1 * 2;
  if (iVar2 < 0) {
    iVar2 = param_1 * -2;
  }
  iVar3 = param_2 * 2;
  if (iVar3 < 0) {
    iVar3 = param_2 * -2;
  }
  if ((((iVar2 <= g_timer_p1_start) || (uVar1 = 1, g_stage_half_width <= iVar2)) && (uVar1 = 0, g_timer_p2_start < iVar3)) && (uVar1 = 1, g_stage_half_depth <= iVar3)) {
    uVar1 = 0;
  }
  return uVar1;
}

/* return_1_if_arg2_above_g_timer_p2_start_and_below_g_stag_800e4108 @0x800e4108 (OV00, 60 bytes)
 * two compares on param_2 returning 0/1 */
uint32_t (return_1_if_arg2_above_g_timer_p2_start_and_below_g_stag_800e4108)(int32_t param_1, int32_t param_2)
{
    int32_t uVar1;
  uVar1 = 0;
  if ((g_timer_p2_start < param_2) && (uVar1 = 1, g_stage_half_depth <= param_2)) {
    uVar1 = 0;
  }
  return uVar1;
}

/* call_gte_mvmva_rt_ir_negate_y_atan_diff_call_gte_rot_matrix_by_table_angle_c_nega_800e4144 @0x800e4144 (OV00, 88 bytes) */
void (call_gte_mvmva_rt_ir_negate_y_atan_diff_call_gte_rot_matrix_by_table_angle_c_nega_800e4144)(int32_t param_1, int32_t param_2, int32_t param_3)
{
    int32_t iVar1;
  gte_mvmva_rt_ir_negate_y_8003a1a0(param_1,param_2,param_3);
  iVar1 = math_Atan2(param_1 - _g_cam_param_a_target,param_3 - _g_cam_param_c_target);
  gte_rot_matrix_by_table_angle_c_8003a588(-iVar1);
}

/* compute_scaled_color_call_func_8001c9fc_800e4af4 @0x800e4af4 (OV00, 492 bytes)
 * byte table * byte, calls func_0x8001c9fc(1,&local) if outside check true */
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
#define local_14 (*(uint8_t *)DOA_P(_esp + (-20)))
#pragma push_macro("local_13")
#undef local_13
#define local_13 (*(uint8_t *)DOA_P(_esp + (-19)))
#pragma push_macro("local_12")
#undef local_12
#define local_12 (*(uint8_t *)DOA_P(_esp + (-18)))
void (compute_scaled_color_call_func_8001c9fc_800e4af4)(uint32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 48;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t cVar1;
    uint32_t uVar2;
    int32_t iVar3;
    int32_t iVar4;
    uint32_t uVar5;
  uVar5 = (uint)(byte)(&DAT_800ef804)[g_clear_rect_index];
  if (uVar5 != 0xff) {
    iVar3 = g_p1_00_is_human[param_1 & 0xff].st.g_fighter_pos_x;
    iVar4 = g_p1_00_is_human[param_1 & 0xff].st.g_fighter_pos_z;
    cVar1 = pos_exceeds_half_limits_with_tile_shift_800d98a0(iVar3,iVar4);
    if (cVar1 != '\0') {
      if (g_clear_rect_index == 9) {
        uVar2 = return_cell_parity_bits_x_z_div_2000_800e4d3c(iVar3,iVar4);
        local_12 = *(uint8_t *)DOA_P(((uint)(byte)(&DAT_800ef85c)[uVar2 & 0xff] * 0x1e + -0x7ff107a0 + (uint)tbl_stage_anim_tex_frame_b));
        iVar3 = (uVar2 & 0xff) * 3 + uVar5 * 0xc;
        local_14 = (&DAT_800ef814)[iVar3] * local_12;
        local_13 = (&DAT_800ef815)[iVar3] * local_12;
        local_12 = (&DAT_800ef816)[iVar3] * local_12;
      }
      else {
        local_12 = (&DAT_800ef87e)[tbl_stage_anim_tex_frame_b];
        iVar3 = uVar5 * 0xc;
        local_14 = (&DAT_800ef814)[iVar3] * local_12;
        local_13 = (&DAT_800ef815)[iVar3] * local_12;
        local_12 = (&DAT_800ef816)[iVar3] * local_12;
      }
      local_18 = 0;
      local_1c = 0xffffffff;
      local_20 = 0;
      gs_SetLight(1,&local_20);
    }
  }
}
#undef local_20
#pragma pop_macro("local_20")
#undef local_1c
#pragma pop_macro("local_1c")
#undef local_18
#pragma pop_macro("local_18")
#undef local_14
#pragma pop_macro("local_14")
#undef local_13
#pragma pop_macro("local_13")
#undef local_12
#pragma pop_macro("local_12")

/* light_set_light1_black_if_entry_valid_800e4ce0 @0x800e4ce0 (OV00, 92 bytes)
 * zero color for light 1 when table byte != -1; floor tile not shown */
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
void (light_set_light1_black_if_entry_valid_800e4ce0)(void)
{
    const uint32_t _esp = g_doa_sp + 40;   /* entry $sp: this function's stack locals live in guest RAM */
  if ((&DAT_800ef804)[g_clear_rect_index] != 0xff) {
    local_18 = 0;
    local_14 = 0xffffffff;
    local_10 = 0;
    local_c = 0;
    local_b = 0;
    local_a = 0;
    gs_SetLight(1,&local_18);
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
#undef local_b
#pragma pop_macro("local_b")
#undef local_a
#pragma pop_macro("local_a")

/* return_cell_parity_bits_x_z_div_2000_800e4d3c @0x800e4d3c (OV00, 232 bytes)
 * x/2000 and z/2000 parities combined u1+u2*2 &0xff */
uint32_t (return_cell_parity_bits_x_z_div_2000_800e4d3c)(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1;
    uint32_t uVar2;
  if (param_1 < 0) {
    uVar1 = ((param_1 / 2000) / 2) * 2 - param_1 / 2000;
  }
  else {
    uVar1 = (param_1 / 2000) % 2 ^ 1;
  }
  if (param_2 < 0) {
    uVar2 = ((param_2 / 2000) / 2) * 2 - param_2 / 2000 ^ 1;
  }
  else {
    uVar2 = (param_2 / 2000) % 2;
  }
  return DOA_U(uVar1 + uVar2 * 2 & 0xff);
}
