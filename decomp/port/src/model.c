/* model: readable C for the tested model functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "model.h"

/* model_ResetPartSprings @0x800a678c (OV00, 272 bytes)
 * resets spring state for model parts */
void (model_ResetPartSprings)(uint32_t param_1)
{
    int16_t uVar1;
    int32_t iVar2;
    int16_t * puVar3;
    int16_t * puVar4;
    int32_t iVar5;
    uint8_t * pbVar6;
    int16_t * puVar7;
    int32_t iVar8;
  iVar2 = (param_1 & 0xff) * 0x63c;
  puVar7 = (undefined2 *)DOA_P((&DAT_800feb58 + iVar2));
  iVar8 = 0;
  pbVar6 = &DAT_800fea8b + iVar2;
  do {
    iVar2 = 1;
    if (pbVar6[-2] == 0) {
      puVar7 = puVar7 + (uint)*pbVar6 * 0x45;
    }
    else if (1 < *pbVar6) {
      puVar4 = puVar7 + 0x44;
      do {
        iVar5 = 0;
        *puVar7 = *(undefined2 *)DOA_P((pbVar6 + 0x25));
        uVar1 = *(undefined2 *)DOA_P((pbVar6 + 0x27));
        puVar4[-0x42] = 0;
        puVar4[-0x41] = 0;
        *puVar4 = 0;
        puVar4[-0x43] = uVar1;
        puVar3 = puVar7;
        do {
          puVar3[4] = 0;
          puVar3[5] = 0;
          puVar3[0x24] = 0;
          puVar3[0x25] = 0;
          iVar5 = iVar5 + 1;
          puVar3 = puVar3 + 2;
        } while (iVar5 < 0x10);
        iVar2 = iVar2 + 1;
        *puVar4 = 0;
        puVar4 = puVar4 + 0x45;
        puVar7 = puVar7 + 0x45;
      } while (iVar2 < (int)(uint)*pbVar6);
    }
    iVar8 = iVar8 + 1;
    pbVar6 = pbVar6 + 0x34;
  } while (iVar8 < 4);
  g_part_spring_reset_flag = 1;
}

/* model_DisableParts @0x800a6a2c (OV00, 212 bytes)
 * clears enable flags on model parts */
void (model_DisableParts)(uint32_t param_1)
{
    uint8_t * puVar1;
    uint32_t uVar2;
    int32_t iVar3;
  puVar1 = &DAT_800fea88 + (param_1 & 0xff) * 0x63c;
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    *puVar1 = 0;
    puVar1[3] = 0;
    puVar1 = puVar1 + 0x34;
  } while (iVar3 < 4);
  uVar2 = param_1 & 0xff;
  if ((&DAT_800f4ed0)[uVar2 * 0x7f4] == '\x01') {
    (&g_fighter_p1_parts_disabled_flag)[uVar2 * 0x538] = 1;
  }
  else {
    (&g_fighter_p1_parts_disabled_flag)[uVar2 * 0x538] = 0;
  }
}

/* clear_byte_plus1_four_entries_stride_0x34_800a6b00 @0x800a6b00 (OV00, 72 bytes)
 * base param*0x63c, 4 iterations step 0x34 store 0 at +1 */
void (clear_byte_plus1_four_entries_stride_0x34_800a6b00)(uint32_t param_1)
{
    uint8_t * puVar1;
    int32_t iVar2;
  puVar1 = &DAT_800fea88 + (param_1 & 0xff) * 0x63c;
  iVar2 = 3;
  do {
    puVar1[1] = 0;
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + 0x34;
  } while (-1 < iVar2);
}

/* clear_byte_flag_by_g_p1_char_id_and_costume_800a6b48 @0x800a6b48 (OV00, 220 bytes)
 * compares g_p1_01_char_id 5/1/0xc and costume values, zeroes bytes */
void (clear_byte_flag_by_g_p1_char_id_and_costume_800a6b48)(uint32_t param_1)
{
    uint8_t bVar1;
    int32_t iVar2;
    uint32_t uVar3;
  uVar3 = param_1 & 0xff;
  iVar2 = uVar3 * 0x63c;
  if ((g_cfg_lighting == '\0') && (g_game_mode != '\a')) {
    return;
  }
  bVar1 = g_p1_00_is_human[uVar3].hdr.g_player_char_id;
  uVar3 = (uint)g_p1_00_is_human[uVar3].hdr.g_player_costume;
  if (bVar1 == 5) {
    if (uVar3 == 7) goto LAB_800a6c18;
  }
  else {
    if (bVar1 == 1) {
      if (uVar3 - 3 < 2) {
        (&DAT_800feaf1)[iVar2] = 0;
        return;
      }
      return;
    }
    if (bVar1 != 0xc) {
      return;
    }
  }
  if (uVar3 != 0xd) {
    return;
  }
  (&DAT_800feabd)[iVar2] = 0;
LAB_800a6c18:
  (&DAT_800feaf1)[iVar2] = 0;
}

/* atan2_height_over_horizontal_dist_with_fold_800a6c24 @0x800a6c24 (OV00, 272 bytes)
 * calls math_Atan2 and gte_RotateVec3 with sqrt-like helper, folds result via 0x800 and 0x1000 minus */
#pragma push_macro("local_20")
#undef local_20
#define local_20 (*(int32_t *)DOA_P(_esp + (-32)))
#pragma push_macro("local_1c")
#undef local_1c
#define local_1c (*(int32_t *)DOA_P(_esp + (-28)))
#pragma push_macro("local_18")
#undef local_18
#define local_18 (*(int32_t *)DOA_P(_esp + (-24)))
int32_t (atan2_height_over_horizontal_dist_with_fold_800a6c24)(uint32_t param_1, uint32_t param_2)
{
    const uint32_t _esp = g_doa_sp + 48;   /* entry $sp: this function's stack locals live in guest RAM */
    int16_t sVar1;
    int32_t iVar2;
    int32_t uVar3;
    int32_t * piVar4;
  piVar4 = (int *)DOA_P((&g_fighter_world_pos_x + (param_1 & 0xff) * 0x168 + (param_2 & 0xff) * 0xc));
  gte_RotateVec3(0,0,0xfffffc18,&local_20);
  iVar2 = piVar4[1];
  uVar3 = sqrt_lzcs_normalize_tbl_sqrt_lookup_80011e24 ((*piVar4 - local_20) * (*piVar4 - local_20) + (local_18 - piVar4[2]) * (local_18 - piVar4[2]));
  iVar2 = compute_angle_from_two_ints_table_lookup_800a7d8c(local_1c - iVar2,uVar3);
  if ((iVar2 - 0x201U & 0xffff) < 0x3ff) {
    sVar1 = 0x800 - (short)iVar2;
  }
  else if ((iVar2 - 0xa01U & 0xffff) < 0x3ff) {
    sVar1 = 0x1000 - (short)iVar2;
  }
  else {
    sVar1 = 0;
  }
  return (int)sVar1;
}
#undef local_20
#pragma pop_macro("local_20")
#undef local_1c
#pragma pop_macro("local_1c")
#undef local_18
#pragma pop_macro("local_18")

/* model_UpdateSpringAxis @0x800a7414 (OV00, 1180 bytes)
 * spring update along one axis for first spring item */
#pragma push_macro("local_58")
#undef local_58
#define local_58 (*(uint16_t *)DOA_P(_esp + (-88)))
#pragma push_macro("local_54")
#undef local_54
#define local_54 (*(uint16_t *)DOA_P(_esp + (-84)))
#pragma push_macro("local_50")
#undef local_50
#define local_50 (*(int32_t *)DOA_P(_esp + (-80)))
#pragma push_macro("local_4c")
#undef local_4c
#define local_4c (*(int32_t *)DOA_P(_esp + (-76)))
#pragma push_macro("local_48")
#undef local_48
#define local_48 (*(int32_t *)DOA_P(_esp + (-72)))
void (model_UpdateSpringAxis)(int32_t param_1, uint16_t * param_2, int32_t param_3, uint16_t * param_4)
{
    const uint32_t _esp = g_doa_sp + 120;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t bVar1;
    int16_t sVar2;
    int16_t sVar3;
    int32_t uVar4;
    int32_t iVar5;
    uint16_t uVar6;
    uint32_t uVar7;
  if (*(uint8_t *)DOA_P((param_1 + 1)) == '\0') {
    *param_2 = *(ushort *)DOA_P((param_1 + 0x28));
    param_2[1] = *(ushort *)DOA_P((param_1 + 0x2a));
  }
  else {
    if ((g_fight_demo_mode_flag == 0x01) || (g_part_spring_reset_flag == 0x01)) {
      local_50 = _g_fighter_pos_offset_x;
      local_4c = *(int *)DOA_P((param_1 + 4));
      local_48 = _g_fighter_pos_offset_z;
    }
    else {
      local_50 = (*(int *)DOA_P((param_1 + 0x18)) - *(int *)DOA_P((param_3 + 0x14))) + _g_fighter_pos_offset_x;
      local_4c = (*(int *)DOA_P((param_1 + 0x1c)) - *(int *)DOA_P((param_3 + 0x18))) + *(int *)DOA_P((param_1 + 4));
      local_48 = (*(int *)DOA_P((param_1 + 0x20)) - *(int *)DOA_P((param_3 + 0x1c))) + _g_fighter_pos_offset_z;
    }
    *(undefined4 *)DOA_P((param_1 + 0x18)) = *(undefined4 *)DOA_P((param_3 + 0x14));
    *(undefined4 *)DOA_P((param_1 + 0x1c)) = *(undefined4 *)DOA_P((param_3 + 0x18));
    *(undefined4 *)DOA_P((param_1 + 0x20)) = *(undefined4 *)DOA_P((param_3 + 0x1c));
    gte_RotateVecByMatrix(param_3,&local_50,&local_50);
    local_50 = local_50 + *(short *)DOA_P((param_1 + 0xc));
    local_4c = local_4c + *(short *)DOA_P((param_1 + 0xe));
    local_48 = local_48 + *(short *)DOA_P((param_1 + 0x10));
    if (g_spring_chain_active == 0) {
      if ((*(byte *)DOA_P((param_1 + 1)) & 1) != 0) {
        uVar4 = compute_angle_from_two_ints_table_lookup_800a7d8c(local_4c,local_48);
        local_58 = (ushort)uVar4;
      }
      if ((*(byte *)DOA_P((param_1 + 1)) & 2) != 0) {
        uVar4 = sqrt_lzcs_normalize_tbl_sqrt_lookup_80011e24 (local_4c * local_4c + local_48 * local_48);
        uVar4 = compute_angle_from_two_ints_table_lookup_800a7d8c(uVar4,-local_50);
        local_54 = (ushort)uVar4;
      }
    }
    else {
      local_54 = 0;
      local_58 = g_spring_axis_angle;
    }
    if (local_4c < 0) {
      local_4c = -local_4c;
    }
    if (local_48 < 0) {
      local_48 = -local_48;
    }
    local_4c = local_4c + local_48;
    if (local_50 < 0) {
      local_50 = -local_50;
    }
    if ((*(byte *)DOA_P((param_1 + 1)) & 1) == 0) {
      *param_2 = 0;
    }
    else {
      param_2[(short)param_2[0x44] * 2 + 4] = local_58;
      uVar6 = *param_2;
      sVar2 = RSIN_AT(((int)(short)local_58 - (int)(short)uVar6 & 0xfffU) * 4);
      uVar7 = (uint)*(byte *)DOA_P((param_1 + 8));
      if ((uVar7 == 0xffffffff) && (local_4c * sVar2 == -0x80000000)) {
        trap(0x1800);
      }
      sVar3 = *(short *)DOA_P((param_1 + 0x28));
      bVar1 = *(byte *)DOA_P((param_1 + 0xb));
      param_2[(short)param_2[0x44] * 2 + 0x24] = (ushort)local_4c;
      iVar5 = (uint)param_2[2] + (doa_divs((local_4c * sVar2), (int)uVar7) >> 7) + ((int)sVar3 - (int)(short)uVar6 >> (bVar1 & 0x1f));
      param_2[2] = (ushort)iVar5;
      iVar5 = (uint)*param_2 + iVar5;
      *param_2 = (ushort)iVar5;
      uVar6 = param_4[1];
      iVar5 = iVar5 * 0x10000 >> 0x10;
      if (((short)uVar6 < iVar5) || (uVar6 = *param_4, iVar5 < (short)uVar6)) {
        *param_2 = uVar6;
        param_2[2] = 0;
      }
      param_2[2] = param_2[2] - (short)((int)(short)param_2[2] >> (*(byte *)DOA_P((param_1 + 10)) & 0x1f));
    }
    if ((*(byte *)DOA_P((param_1 + 1)) & 2) == 0) {
      param_2[1] = 0;
    }
    else {
      param_2[(short)param_2[0x44] * 2 + 5] = local_54;
      uVar6 = param_2[1];
      iVar5 = (local_4c + local_50) * (int)RSIN_AT(((int)(short)local_54 - (int)(short)uVar6 & 0xfffU) * 4);
      uVar7 = (uint)*(byte *)DOA_P((param_1 + 8));
      if ((uVar7 == 0xffffffff) && (iVar5 == -0x80000000)) {
        trap(0x1800);
      }
      sVar2 = *(short *)DOA_P((param_1 + 0x2a));
      bVar1 = *(byte *)DOA_P((param_1 + 0xb));
      param_2[(short)param_2[0x44] * 2 + 0x25] = (ushort)(local_4c + local_50);
      iVar5 = (uint)param_2[3] + (doa_divs(iVar5, (int)uVar7) >> 7) + ((int)sVar2 - (int)(short)uVar6 >> (bVar1 & 0x1f));
      param_2[3] = (ushort)iVar5;
      iVar5 = (uint)param_2[1] + iVar5;
      param_2[1] = (ushort)iVar5;
      uVar6 = param_4[3];
      iVar5 = iVar5 * 0x10000 >> 0x10;
      if (((short)uVar6 < iVar5) || (uVar6 = param_4[2], iVar5 < (short)uVar6)) {
        param_2[1] = uVar6;
        param_2[3] = 0;
      }
      param_2[3] = param_2[3] - (short)((int)(short)param_2[3] >> (*(byte *)DOA_P((param_1 + 10)) & 0x1f));
    }
    param_2[0x44] = param_2[0x44] + 1 & 0xf;
  }
}
#undef local_58
#pragma pop_macro("local_58")
#undef local_54
#pragma pop_macro("local_54")
#undef local_50
#pragma pop_macro("local_50")
#undef local_4c
#pragma pop_macro("local_4c")
#undef local_48
#pragma pop_macro("local_48")

/* update_two_axis_ring16_clamped_shift_damping_800a78b0 @0x800a78b0 (OV00, 880 bytes)
 * u16 pairs, ring index &0xf, _g_spring_chain_active, clamp +-0x555 */
void (update_two_axis_ring16_clamped_shift_damping_800a78b0)(int32_t param_1, uint16_t * param_2, uint16_t * param_3)
{
    uint16_t uVar1;
    int32_t iVar2;
    uint16_t uVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    int32_t iVar6;
    uint16_t * puVar7;
  puVar7 = param_2 + -0x45;
  if (*(byte *)DOA_P((param_1 + 1)) == 0) {
    *param_2 = *(ushort *)DOA_P((param_1 + 0x28));
    param_2[1] = *(ushort *)DOA_P((param_1 + 0x2a));
    return;
  }
  uVar4 = (uint)param_2[-1] - (uint)*(byte *)DOA_P((param_1 + 9)) & 0xf;
  if ((*(byte *)DOA_P((param_1 + 1)) & 1) == 0) {
    *param_2 = 0;
  }
  else {
    uVar3 = puVar7[uVar4 * 2 + 0x24];
    uVar1 = puVar7[uVar4 * 2 + 4];
    if (g_spring_chain_active != 0) {
      uVar1 = g_spring_axis_angle;
    }
    param_2[(short)param_2[0x44] * 2 + 4] = uVar1;
    param_2[(short)param_2[0x44] * 2 + 0x24] = uVar3;
    iVar2 = (int)(short)uVar3 * (int)RSIN_AT(((int)(short)uVar1 - (int)(short)*param_2 & 0xfffU) * 4);
    uVar5 = (uint)*(byte *)DOA_P((param_1 + 8));
    if ((uVar5 == 0xffffffff) && (iVar2 == -0x80000000)) {
      trap(0x1800);
    }
    iVar2 = (uint)param_2[2] + (doa_divs(iVar2, (int)uVar5) >> 7) + ((int)(short)param_2[-0x45] - (int)(short)*param_2 >> (*(byte *)DOA_P((param_1 + 0xb)) & 0x1f)) ;
    iVar6 = (uint)*param_2 + iVar2;
    *param_2 = (ushort)iVar6;
    param_2[2] = (ushort)iVar2;
    uVar3 = param_3[1];
    iVar2 = iVar6 * 0x10000 >> 0x10;
    if (((short)uVar3 < iVar2) || (uVar3 = *param_3, iVar2 < (short)uVar3)) {
      *param_2 = uVar3;
      param_2[2] = 0;
    }
    uVar3 = *puVar7;
    if ((short)uVar3 + 0x555 < (int)(short)*param_2) {
      uVar1 = uVar3 + 0x555;
LAB_800a7a54:
      *param_2 = uVar1;
      param_2[2] = 0;
    }
    else {
      uVar1 = uVar3 - 0x555;
      if ((int)(short)*param_2 < (short)uVar3 + -0x555) goto LAB_800a7a54;
    }
    param_2[2] = param_2[2] - (short)((int)(short)param_2[2] >> (*(byte *)DOA_P((param_1 + 10)) & 0x1f));
  }
  if ((*(byte *)DOA_P((param_1 + 1)) & 2) == 0) {
    param_2[1] = 0;
  }
  else {
    uVar3 = puVar7[uVar4 * 2 + 5];
    uVar1 = puVar7[uVar4 * 2 + 0x25];
    if (g_spring_chain_active != 0) {
      uVar3 = 0;
    }
    param_2[(short)param_2[0x44] * 2 + 5] = uVar3;
    param_2[(short)param_2[0x44] * 2 + 0x25] = uVar1;
    iVar2 = (int)(short)uVar1 * (int)RSIN_AT(((int)(short)uVar3 - (int)(short)param_2[1] & 0xfffU) * 4);
    uVar4 = (uint)*(byte *)DOA_P((param_1 + 8));
    if ((uVar4 == 0xffffffff) && (iVar2 == -0x80000000)) {
      trap(0x1800);
    }
    iVar2 = (uint)param_2[3] + (doa_divs(iVar2, (int)uVar4) >> 7) + ((int)(short)param_2[-0x44] - (int)(short)param_2[1] >> (*(byte *)DOA_P((param_1 + 0xb)) & 0x1f));
    iVar6 = (uint)param_2[1] + iVar2;
    param_2[1] = (ushort)iVar6;
    param_2[3] = (ushort)iVar2;
    uVar3 = param_3[3];
    iVar2 = iVar6 * 0x10000 >> 0x10;
    if (((short)uVar3 < iVar2) || (uVar3 = param_3[2], iVar2 < (short)uVar3)) {
      param_2[1] = uVar3;
      param_2[3] = 0;
    }
    param_2[3] = param_2[3] - (short)((int)(short)param_2[3] >> (*(byte *)DOA_P((param_1 + 10)) & 0x1f));
    uVar3 = param_2[-0x44];
    if ((short)uVar3 + 0x555 < (int)(short)param_2[1]) {
      uVar1 = uVar3 + 0x555;
    }
    else {
      uVar1 = uVar3 - 0x555;
      if ((short)uVar3 + -0x555 <= (int)(short)param_2[1]) goto LAB_800a7c00;
    }
    param_2[1] = uVar1;
    param_2[3] = 0;
  }
LAB_800a7c00:
  param_2[0x44] = param_2[0x44] + 1 & 0xf;
}

/* model_DrawFighterParts @0x800a8360 (OV00, 1212 bytes)
 * dispatches per-part primitive type 0x801a 0x8018 0x29 0x803a and draws */
void (model_DrawFighterParts)(uint32_t param_1, int32_t * param_2, int32_t param_3, int32_t param_4)
{
    uint16_t uVar1;
    bool bVar2;
    int32_t uVar3;
    int32_t iVar4;
    uint32_t uVar5;
    int32_t iVar6;
    int32_t iVar7;
    uint32_t uVar8;
    uint32_t uVar9;
    uint32_t uVar10;
    int32_t uVar11;
    int32_t uVar12;
    int32_t iVar13;
    uint32_t uVar14;
    int32_t iVar15;
    uint32_t uVar16;
    uint32_t uVar17;
    uint8_t * local_60;
    int32_t local_38;
    uint32_t * local_30;
  uVar5 = param_1 & 0xff;
  iVar4 = uVar5 * 0x538;
  bVar2 = false;
  if ((&DAT_800f4ed0)[uVar5 * 0x7f4] == '\x01') {
    bVar2 = (byte)(&DAT_800f4ed1)[uVar5 * 0x7f4] - 0xe != (uint)(byte)(&g_fighter_p1_parts_disabled_flag)[iVar4];
  }
  local_38 = 0x5b;
  uVar16 = 7;
  local_30 = (uint *)DOA_P((&DAT_80102850 + iVar4));
  do {
    uVar8 = local_30[1];
    if (uVar16 == 7) {
      uVar17 = (uint)(byte)(&g_fighter_p1_parts_disabled_flag)[iVar4];
    }
    else {
      uVar17 = *local_30;
    }
    if ((uVar16 == 0) && (uVar17 == 10)) {
      local_60 = &DAT_800e951c;
    }
    else {
      local_60 = (undefined1 *)DOA_P((local_38 + -0x7ff16b4c));
    }
    uVar14 = 0;
    if (uVar17 != 0) {
      do {
        uVar9 = (uint)(byte)local_60[uVar14];
        if (uVar16 == 2) {
          uVar10 = (uint)(byte)(&g_fighter_reaction_lo_tbl)[uVar5 * 2];
          uVar14 = uVar17;
        }
        else if (uVar16 == 4) {
          uVar10 = (uint)(byte)(&g_fighter_reaction_hi_tbl)[uVar5 * 2];
          uVar14 = uVar17;
        }
        else {
          uVar10 = uVar14;
          if (((bVar2) && (uVar16 == 7)) && (uVar14 == uVar17 - 1)) {
            uVar9 = (uint)(byte)(&DAT_800f4ed1)[uVar5 * 0x7f4];
            uVar10 = uVar9 - 0xf;
          }
        }
        iVar15 = uVar8 + (uVar10 & 0xff) * 0x18;
        if (*(int *)DOA_P((iVar15 + 8)) != 0) {
          if (((uVar16 < 2) || (uVar16 == 3)) && ((uVar14 == uVar17 - 1 && (iVar6 = *(int *)DOA_P((*(int *)DOA_P((iVar15 + 0xc)) + 4)) + *(int *)DOA_P((iVar15 + 8)), *(short *)DOA_P((iVar6 + 2)) == -0x7fa6)))) {
            param_4 = g_gfx_draw_buffer_idx;
            model_DrawGT3Tex(iVar6,param_2[1],*param_2,g_gfx_draw_buffer_idx);
          }
          else {
            gte_LoadRotMatrix(&g_gs_light_m00);
            iVar6 = param_3 + uVar9 * 0x20;
            gte_BuildLightMatrix(iVar6);
            iVar13 = 0;
            gte_LoadRotTrans_2(&g_gs_refview_cur0);
            gte_MulMatrixLoad(iVar6);
            iVar6 = (int)(((uVar10 & 0xff) + local_38) * 0x10000) >> 0xf;
            gte_TransformVerticesRTPT (*(undefined4 *)DOA_P((uVar8 + 8)), (uint)*(ushort *)DOA_P((iVar6 + *(int *)DOA_P((&DAT_80102d48 + iVar4)))), (uint)*(ushort *)DOA_P((iVar6 + *(int *)DOA_P((&DAT_80102d4c + iVar4)))),param_4);
            uVar3 = g_gfx_draw_buffer_idx;
            uVar12 = param_2[1];
            iVar6 = *((int32_t *)DOA_P(*(uint32_t *)DOA_P((iVar15 + 0xc))));
            uVar11 = *param_2;
            if (0 < iVar6) {
              do {
                iVar7 = *(int *)DOA_P((iVar13 * 4 + *(int *)DOA_P((iVar15 + 0xc)) + 4)) + *(int *)DOA_P((iVar15 + 8));
                uVar1 = *(ushort *)DOA_P((iVar7 + 2));
                if (uVar1 == 0x801a) {
                  param_4 = uVar3;
                  model_DrawGT3Alpha(iVar7,uVar12,uVar11,uVar3);
                }
                else if (uVar1 < 0x801b) {
                  if (uVar1 == 0x8018) {
                    param_4 = uVar3;
                    model_DrawFT3(iVar7,uVar12,uVar11,uVar3);
                  }
                  else if (uVar1 < 0x8019) {
                    if (uVar1 == 0x29) {
                      param_4 = uVar3;
                      model_DrawFT4(iVar7,uVar12,uVar11,uVar3);
                    }
                  }
                  else {
                    param_4 = uVar3;
                    model_DrawPolyF3(iVar7,uVar12,uVar11,uVar3);
                  }
                }
                else if (uVar1 == 0x803a) {
                  param_4 = uVar3;
                  model_DrawGT3Flat(iVar7,uVar12,uVar11,uVar3);
                }
                else if (uVar1 < 0x803b) {
                  if (uVar1 == 0x801b) {
                    param_4 = uVar3;
                    model_DrawGT4Lit(iVar7,uVar12,uVar11,uVar3);
                  }
                }
                else if (uVar1 == 0x803b) {
                  param_4 = uVar3;
                  model_DrawGT4Flat(iVar7,uVar12,uVar11,uVar3);
                }
                iVar13 = iVar13 + 1;
              } while (iVar13 < iVar6);
            }
          }
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar17);
    }
    local_38 = local_38 + -0xd;
    uVar16 = uVar16 - 1;
    local_30 = local_30 + -2;
  } while (-1 < (int)uVar16);
}

/* loop_four_gte_matrix_ops_sqrt_atan2_800a9a10 @0x800a9a10 (OV00, 1204 bytes)
 * do-while step 0x10 <0x40, math_SqrtLZCS, math_Atan2_3, gte_* calls */
#pragma push_macro("auStack_58")
#undef auStack_58
#define auStack_58 (*(uint8_t (*)[32])DOA_P(_esp + (-88)))
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(int32_t *)DOA_P(_esp + (-56)))
void (loop_four_gte_matrix_ops_sqrt_atan2_800a9a10)(int32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 112;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t * puVar1;
    int32_t * piVar2;
    int32_t uVar3;
    uint32_t uVar4;
    int32_t iVar5;
    int32_t iVar6;
    int32_t * puVar7;
    int32_t iVar8;
    int32_t iVar9;
    int32_t * puVar10;
    int32_t iVar11;
    int32_t iVar12;
  local_38 = param_1 * 0x58;
  iVar12 = param_1 * 0x340;
  iVar11 = 0;
  puVar10 = &DAT_800ff920 + param_1 * 0xc4;
  do {
    if ((g_screen_mode != '\x03') && ((g_p1_00_is_human[0].st.g_fighter_flag_3c65[local_38 + -0x2a] == 1 || (g_p1_00_is_human[0].st.g_fighter_flag_3c65[local_38 + -0x28] == 0xc)))) {
      puVar10[-5] = puVar10[-5] + (puVar10[-0xb] - puVar10[-8]);
      puVar10[-3] = puVar10[-3] + (puVar10[-9] - puVar10[-6]);
    }
    iVar8 = puVar10[-5] - puVar10[-0xb];
    iVar9 = puVar10[-10] - puVar10[-4];
    iVar6 = puVar10[-9] - puVar10[-3];
    uVar3 = math_SqrtLZCS(iVar8 * iVar8 + iVar9 * iVar9 + iVar6 * iVar6);
    puVar10[-0xf] = uVar3;
    uVar4 = atan2_table_lookup_octant_div_800aa2d8(iVar6,iVar8);
    iVar5 = (uVar4 & 0xfff) * 4;
    uVar3 = atan2_table_lookup_octant_div_800aa2d8 (RSIN_AT(iVar5) * iVar8 + RCOS_AT(iVar5) * iVar6,iVar9 * 0x1000);
    iVar6 = puVar10[-0xf];
    iVar5 = puVar10[-0xd] << 0xc;
    if ((int)puVar10[-0xd] < iVar6) {
      iVar8 = doa_divs(iVar5, iVar6);
      iVar5 = (puVar10[-5] - puVar10[-0xb]) * iVar8;
      if (iVar5 < 0) {
        iVar5 = iVar5 + 0xfff;
      }
      iVar6 = (puVar10[-4] - puVar10[-10]) * iVar8;
      puVar10[-5] = puVar10[-0xb] + (iVar5 >> 0xc);
      if (iVar6 < 0) {
        iVar6 = iVar6 + 0xfff;
      }
      iVar8 = (puVar10[-3] - puVar10[-9]) * iVar8;
      puVar10[-4] = puVar10[-10] + (iVar6 >> 0xc);
      if (iVar8 < 0) {
        iVar8 = iVar8 + 0xfff;
      }
      puVar10[-3] = puVar10[-9] + (iVar8 >> 0xc);
      puVar10[-0xf] = puVar10[-0xd];
    }
    iVar5 = (int)*(short *)DOA_P(((((puVar10[-0xf] + 3) * 0x200) / 1000) * 2 + puVar10[0x1c]));
    gte_SetTransIdentity(puVar10[-0xb],puVar10[-10],puVar10[-9]);
    gte_ScaleMatrix((&g_fighter_yaw_speed_tbl)[param_1],0x1000,(&g_fighter_yaw_speed_tbl)[param_1]);
    gte_StoreRotTrans_2(auStack_58);
    gte_RotMatrixRoll((int)(short)uVar4);
    gte_RotMatrixYaw_2((int)(short)uVar3);
    gte_RotMatrixPitch_2(puVar10[-0x10]);
    gte_RotMatrixRoll(iVar5);
    gte_StoreRotTrans_2(&DAT_800fc6d0 + iVar12 + *(int *)DOA_P(((int)&DAT_800e9528 + iVar11)) * 0x20);
    gte_LoadRotTrans_3(auStack_58);
    gte_TranslateByRotatedVec_2 (puVar10[-5] - puVar10[-0xb],puVar10[-4] - puVar10[-10],puVar10[-3] - puVar10[-9]);
    gte_RotMatrixRoll((&DAT_80102260)[param_1]);
    puVar7 = (undefined4 *)DOA_P( (&DAT_800f6400 + param_1 * 0xb4 + *(int *)DOA_P(((int)&DAT_800e9530 + iVar11)) * 0xc));
    gte_RotMatrixPitch_2(puVar7[2]);
    gte_RotMatrixRoll(puVar7[1]);
    gte_RotMatrixYaw_2(*puVar7);
    gte_StoreRotTrans_2(&DAT_800fc6d0 + iVar12 + *(int *)DOA_P(((int)&DAT_800e952c + iVar11)) * 0x20);
    gte_LoadRotTrans_3(auStack_58);
    gte_TranslateByRotatedVec_2 (puVar10[-5] - puVar10[-0xb],puVar10[-4] - puVar10[-10],puVar10[-3] - puVar10[-9]);
    gte_RotMatrixRoll((int)(short)uVar4);
    gte_RotMatrixYaw_2((int)(short)uVar3);
    gte_RotMatrixPitch_2(puVar10[-0x10]);
    gte_RotMatrixRoll(0x800 - iVar5);
    puVar7 = puVar10 + -2;
    puVar1 = puVar10 + -1;
    uVar3 = *puVar10;
    puVar10 = puVar10 + 0x31;
    gte_TranslateByRotatedVec_2(*puVar7,*puVar1,uVar3);
    piVar2 = (int *)DOA_P(((int)&DAT_800e9534 + iVar11));
    iVar11 = iVar11 + 0x10;
    gte_StoreRotTrans_2(&DAT_800fc6d0 + iVar12 + *piVar2 * 0x20);
  } while (iVar11 < 0x40);
}
#undef auStack_58
#pragma pop_macro("auStack_58")
#undef local_38
#pragma pop_macro("local_38")

/* model_InitFighterAnim @0x800ab190 (OV00, 964 bytes)
 * looks up fighter anim data by id in table and initializes animation state */
uint32_t (model_InitFighterAnim)(uint32_t param_1)
{
    uint8_t * pbVar1;
    uint8_t bVar2;
    uint8_t bVar3;
    int16_t uVar4;
    int32_t iVar5;
    int32_t iVar6;
    int16_t * puVar7;
    uint32_t uVar8;
    uint32_t uVar9;
    int16_t * puVar10;
    DOA_AnimInit * pDVar11;
    uint8_t * puVar12;
    int32_t iVar13;
    uint8_t * pbVar14;
    int32_t iVar15;
    int32_t iVar16;
    uint8_t * puVar17;
    int16_t * puVar18;
    uint8_t * pbVar19;
  pDVar11 = tbl_fighter_anim_init;
  uVar8 = param_1 & 0xff;
  iVar5 = uVar8 * 0x7f4;
  bVar2 = g_p1_00_is_human[uVar8].hdr.g_player_char_id;
  uVar8 = (uint)g_p1_00_is_human[uVar8].hdr.g_player_costume;
  puVar17 = &DAT_800f4ed0 + iVar5;
  *puVar17 = 0;
  while ((pbVar19 = &pDVar11->char_id, *pbVar19 != bVar2 || (pDVar11->costume != uVar8))) {
    pDVar11 = pDVar11 + 1;
    if (*pbVar19 == 0xff) {
      return 0;
    }
  }
  *puVar17 = 1;
  *(undefined4 *)DOA_P((&DAT_800f56b0 + iVar5)) = 0;
  *(undefined4 *)DOA_P((&DAT_800f56b4 + iVar5)) = 0;
  *(undefined4 *)DOA_P((&DAT_800f56b8 + iVar5)) = 0;
  pbVar19 = (uint8_t *)DOA_P(pDVar11->data);
  (&DAT_800f4ed3)[iVar5] = pbVar19[4];
  (&DAT_800f4ed2)[iVar5] = pbVar19[5];
  bVar3 = pbVar19[0xb];
  (&DAT_800f4ed9)[iVar5] = bVar3;
  if (bVar3 != 0) {
    puVar12 = puVar17;
    pbVar14 = pbVar19;
    iVar6 = 0;
    do {
      puVar17[iVar6 + 10] = pbVar19[iVar6 + 0xc];
      iVar16 = iVar6 + 1;
      puVar17[iVar6 + 0x12] = pbVar19[iVar6 + 0x14];
      pbVar1 = pbVar14 + 0x2e;
      pbVar14 = pbVar14 + 2;
      *(undefined2 *)DOA_P((puVar12 + 0x2e)) = *(undefined2 *)DOA_P(pbVar1);
      puVar12 = puVar12 + 2;
      iVar6 = iVar16;
    } while (iVar16 < (int)(uint)(byte)(&DAT_800f4ed9)[iVar5]);
  }
  uVar9 = (uint)*pbVar19;
  iVar6 = (param_1 & 0xff) * 0x538;
  (&DAT_800f4ed1)[iVar5] = *pbVar19;
  if (*(int *)DOA_P((&DAT_80102d48 + iVar6)) == 0) {
    iVar6 = *(int *)DOA_P((uVar9 * 0x18 + iVar6 + -0x7fefd7d4));
    iVar16 = (uint)*(ushort *)DOA_P((pbVar19 + 2)) << 3;
  }
  else if (uVar9 < 0xf) {
    iVar6 = *(int *)DOA_P((&DAT_80102868 + uVar9 * 0x18 + iVar6));
    iVar16 = (uint)*(ushort *)DOA_P((pbVar19 + 2)) << 3;
  }
  else {
    iVar6 = *(int *)DOA_P((*(int *)DOA_P((&DAT_80102854 + iVar6)) + 0x10));
    iVar16 = (uint)*(ushort *)DOA_P((pbVar19 + 2)) << 3;
  }
  *(int *)DOA_P((&DAT_800f4f10 + iVar5)) = iVar6 + iVar16;
  (&DAT_800f4ed5)[iVar5] = pbVar19[7];
  *(undefined4 *)DOA_P((&DAT_800f4eec + iVar5)) = *(undefined4 *)DOA_P((pbVar19 + 0x1c));
  (&DAT_800f4ed4)[iVar5] = pbVar19[6];
  (&DAT_800f4ed6)[iVar5] = pbVar19[8];
  (&DAT_800f4ed7)[iVar5] = pbVar19[9];
  (&DAT_800f4ed8)[iVar5] = pbVar19[10];
  *(undefined4 *)DOA_P((&DAT_800f4ef0 + iVar5)) = *(undefined4 *)DOA_P((pbVar19 + 0x20));
  *(undefined4 *)DOA_P((&DAT_800f4ef4 + iVar5)) = *(undefined4 *)DOA_P((pbVar19 + 0x24));
  *(undefined2 *)DOA_P((&DAT_800f4ef8 + iVar5)) = *(undefined2 *)DOA_P((pbVar19 + 0x28));
  *(undefined2 *)DOA_P((&DAT_800f4efa + iVar5)) = *(undefined2 *)DOA_P((pbVar19 + 0x2a));
  *(undefined2 *)DOA_P((&DAT_800f4efc + iVar5)) = *(undefined2 *)DOA_P((pbVar19 + 0x2c));
  *(undefined4 *)DOA_P((&DAT_800f4f14 + iVar5)) = *(undefined4 *)DOA_P((pbVar19 + 0x40));
  *(undefined4 *)DOA_P((&DAT_800f4f18 + iVar5)) = *(undefined4 *)DOA_P((pbVar19 + 0x44));
  *(undefined4 *)DOA_P((&DAT_800f4f20 + iVar5)) = *(undefined4 *)DOA_P((pbVar19 + 0x4c));
  *(undefined4 *)DOA_P((&DAT_800f4f24 + iVar5)) = *(undefined4 *)DOA_P((pbVar19 + 0x50));
  *(undefined4 *)DOA_P((&DAT_800f4f1c + iVar5)) = *(undefined4 *)DOA_P((pbVar19 + 0x48));
  *(undefined4 *)DOA_P((&DAT_800f4f2c + iVar5)) = *(undefined4 *)DOA_P((pbVar19 + 0x54));
  puVar18 = ((int16_t *)DOA_P(*(uint32_t *)DOA_P((pbVar19 + 0x54))));
  iVar6 = 0;
  if ((&DAT_800f4ed9)[iVar5] != '\0') {
    iVar16 = 0x60;
    puVar12 = puVar17;
    do {
      iVar15 = 0;
      if (puVar12[10] != '\0') {
        puVar10 = (undefined2 *)DOA_P((puVar17 + iVar16));
        do {
          *puVar10 = 0;
          puVar10[1] = 0;
          iVar13 = 0xf;
          puVar10[2] = *puVar18;
          uVar4 = puVar18[1];
          puVar7 = puVar10 + 0xf;
          puVar10[0x14] = 0;
          puVar10[3] = uVar4;
          do {
            puVar7[4] = 0;
            iVar13 = iVar13 + -1;
            puVar7 = puVar7 + -1;
          } while (-1 < iVar13);
          puVar18 = puVar18 + 2;
          iVar15 = iVar15 + 1;
          puVar10 = puVar10 + 0x1e;
        } while (iVar15 < (int)(uint)(byte)puVar12[10]);
      }
      puVar12 = puVar12 + 1;
      iVar6 = iVar6 + 1;
      iVar16 = iVar16 + 0xf0;
    } while (iVar6 < (int)(uint)(byte)(&DAT_800f4ed9)[iVar5]);
  }
  if ((bVar2 == 5) && (uVar8 - 10 < 2)) {
    (&DAT_800f56c2)[iVar5] = 1;
  }
  else if ((bVar2 == 0xc) && (uVar8 - 9 < 2)) {
    (&DAT_800f56c2)[iVar5] = 2;
    *(uint32_t *)DOA_P((&DAT_800f66e0 + (param_1 & 0xff) * 4)) = DOA_U(pbVar19 + 0x14);
  }
  else {
    (&DAT_800f56c2)[iVar5] = 0;
  }
  g_model_anim_reset_flag = 1;
  return 1;
}

/* model_ClearAnimState @0x800ab554 (OV00, 48 bytes)
 * zeroes animation state fields */
void (model_ClearAnimState)(uint32_t param_1)
{
    int32_t iVar1;
    uint8_t * pcVar2;
    uint8_t * pcVar3;
    int32_t iVar4;
    int32_t iVar5;
    uint8_t * pcVar6;
    int32_t iVar7;
    uint8_t * pcVar8;
    int32_t iVar9;
  iVar1 = (param_1 & 0xff) * 0x7f4;
  pcVar8 = &DAT_800f4ed0 + iVar1;
  if (*pcVar8 != '\0') {
    iVar7 = 0;
    if ((&DAT_800f4ed9)[iVar1] != '\0') {
      iVar9 = 0x60;
      pcVar6 = pcVar8;
      do {
        iVar5 = 0;
        if (pcVar6[10] != '\0') {
          pcVar3 = pcVar8 + iVar9;
          do {
            iVar4 = 0xf;
            pcVar2 = pcVar3 + 0x1e;
            pcVar3[0] = '\0';
            pcVar3[1] = '\0';
            pcVar3[2] = '\0';
            pcVar3[3] = '\0';
            pcVar3[0x28] = '\0';
            pcVar3[0x29] = '\0';
            do {
              pcVar2[8] = '\0';
              pcVar2[9] = '\0';
              iVar4 = iVar4 + -1;
              pcVar2 = pcVar2 + -2;
            } while (-1 < iVar4);
            iVar5 = iVar5 + 1;
            pcVar3 = pcVar3 + 0x3c;
          } while (iVar5 < (int)(uint)(byte)pcVar6[10]);
        }
        pcVar6 = pcVar6 + 1;
        iVar7 = iVar7 + 1;
        iVar9 = iVar9 + 0xf0;
      } while (iVar7 < (int)(uint)(byte)(&DAT_800f4ed9)[iVar1]);
    }
    g_model_anim_reset_flag = 1;
  }
}

/* model_ResetPartAngles @0x800ab620 (OV00, 284 bytes)
 * resets part rotation angles to defaults */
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
void (model_ResetPartAngles)(uint32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 48;   /* entry $sp: this function's stack locals live in guest RAM */
    int16_t uVar1;
    int32_t iVar2;
    int32_t iVar3;
    uint8_t * pcVar4;
    uint8_t * pcVar5;
    int32_t iVar6;
    uint8_t * pcVar7;
    int32_t iVar8;
    int32_t * puVar9;
  puVar9 = &local_20;
  local_20 = g_part_angle_default;
  local_1c = g_part_angle_default_y;
  local_18 = g_part_angle_default_z;
  local_14 = g_part_angle_default_w;
  iVar2 = (param_1 & 0xff) * 0x7f4;
  pcVar7 = &DAT_800f4ed0 + iVar2;
  if (((*pcVar7 != '\0') && ((&g_fighter_yaw_speed_tbl)[param_1 & 0xff] != 0x1000)) && (iVar6 = 0, (&DAT_800f4ed9)[iVar2] != '\0')) {
    iVar8 = 0x60;
    pcVar5 = pcVar7;
    do {
      pcVar4 = pcVar7 + iVar8;
      iVar3 = 0;
      if (pcVar5[10] != '\0') {
        do {
          uVar1 = *(undefined2 *)DOA_P(puVar9);
          iVar3 = iVar3 + 1;
          pcVar4[2] = '\0';
          pcVar4[3] = '\0';
          *(undefined2 *)DOA_P(pcVar4) = uVar1;
          pcVar4 = pcVar4 + 0x3c;
        } while (iVar3 < (int)(uint)(byte)pcVar5[10]);
      }
      puVar9 = (undefined4 *)DOA_P(((int)puVar9 + 2));
      pcVar5 = pcVar5 + 1;
      iVar6 = iVar6 + 1;
      iVar8 = iVar8 + 0xf0;
    } while (iVar6 < (int)(uint)(byte)(&DAT_800f4ed9)[iVar2]);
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

/* model_SetBoneTranslation @0x800ab73c (OV00, 260 bytes)
 * sets bone translation offsets in model part table */
#pragma push_macro("local_10")
#undef local_10
#define local_10 (*(int32_t *)DOA_P(_esp + (-16)))
#pragma push_macro("local_c")
#undef local_c
#define local_c (*(int32_t *)DOA_P(_esp + (-12)))
void (model_SetBoneTranslation)(uint32_t param_1, uint32_t param_2, int16_t * param_3)
{
    const uint32_t _esp = g_doa_sp + 32;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t bVar1;
    int16_t sVar2;
    int32_t iVar3;
    uint32_t uVar4;
    int32_t iVar5;
    int16_t * psVar6;
  local_10 = g_bone_translation_x;
  local_c = g_bone_translation_y;
  bVar1 = *(byte *)DOA_P(((int)&local_10 + (param_2 & 0xff)));
  uVar4 = (uint)bVar1;
  if (uVar4 == 0xff) {
    iVar3 = (int)*param_3;
    iVar5 = (int)param_3[1];
    sVar2 = param_3[2];
  }
  else {
    if ((bVar1 & 0x80) == 0) {
      psVar6 = (short *)DOA_P((*(int *)DOA_P((&DAT_80102868 + (param_1 & 0xff) * 0x538)) + uVar4 * 8));
      iVar3 = (int)*psVar6;
    }
    else {
      iVar3 = 0;
      psVar6 = (short *)DOA_P((*(int *)DOA_P((&DAT_80102868 + (param_1 & 0xff) * 0x538)) + (uVar4 & 0x7f) * 8));
    }
    sVar2 = psVar6[2];
    iVar5 = -(int)psVar6[1];
  }
  gte_SetTransIdentity_2(iVar3,iVar5,(int)sVar2);
}
#undef local_10
#pragma pop_macro("local_10")
#undef local_c
#pragma pop_macro("local_c")

/* model_LoadPartFlagsByMove @0x800ab840 (OV00, 44 bytes)
 * loads model part flags selected by current move id */
uint32_t (model_LoadPartFlagsByMove)(uint32_t param_1, int32_t param_2)
{
    uint8_t uVar1;
    uint32_t uVar2;
    int32_t iVar3;
    uint8_t * puVar4;
    uint8_t * puVar5;
  uVar2 = (uint)(ushort)g_p1_00_is_human[param_1 & 0xff].st.g_fighter_motion_id;
  if (((((uVar2 == 0x29) || (uVar2 == 0x2b)) || (uVar2 == 0x160)) || ((uVar2 == 0x15e || (uVar2 == 0x28)))) || (uVar2 == 0x2f)) {
    puVar5 = (undefined1 *)DOA_P((param_2 + 0x12));
    puVar4 = &tbl_part_flags_by_move_a;
    iVar3 = 0;
    if (*(uint8_t *)DOA_P((param_2 + 9)) != '\0') {
      do {
        uVar1 = *puVar4;
        puVar4 = puVar4 + 1;
        iVar3 = iVar3 + 1;
        *puVar5 = uVar1;
        puVar5 = puVar5 + 1;
      } while (iVar3 < (int)(uint)*(byte *)DOA_P((param_2 + 9)));
      return 1;
    }
  }
  else if (((uVar2 == 0x2a) || (uVar2 - 0x161 < 2)) || (uVar2 == 0x15f)) {
    puVar5 = (undefined1 *)DOA_P((param_2 + 0x12));
    puVar4 = &tbl_part_flags_by_move_b;
    iVar3 = 0;
    if (*(uint8_t *)DOA_P((param_2 + 9)) != '\0') {
      do {
        uVar1 = *puVar4;
        puVar4 = puVar4 + 1;
        iVar3 = iVar3 + 1;
        *puVar5 = uVar1;
        puVar5 = puVar5 + 1;
      } while (iVar3 < (int)(uint)*(byte *)DOA_P((param_2 + 9)));
      return 1;
    }
  }
  else {
    if (uVar2 != 0x2c) {
      return 0;
    }
    puVar5 = (undefined1 *)DOA_P((param_2 + 0x12));
    puVar4 = &tbl_part_flags_by_move_c;
    iVar3 = 0;
    if (*(uint8_t *)DOA_P((param_2 + 9)) != '\0') {
      do {
        uVar1 = *puVar4;
        puVar4 = puVar4 + 1;
        iVar3 = iVar3 + 1;
        *puVar5 = uVar1;
        puVar5 = puVar5 + 1;
      } while (iVar3 < (int)(uint)*(byte *)DOA_P((param_2 + 9)));
    }
  }
  return 1;
}

/* model_UpdateFighterPose @0x800ab9a4 (OV00, 4284 bytes)
 * large per-frame pose update of all fighter bones and parts */
#pragma push_macro("local_118")
#undef local_118
#define local_118 (*(int32_t *)DOA_P(_esp + (-280)))
#pragma push_macro("local_114")
#undef local_114
#define local_114 (*(int32_t *)DOA_P(_esp + (-276)))
#pragma push_macro("local_110")
#undef local_110
#define local_110 (*(int32_t *)DOA_P(_esp + (-272)))
#pragma push_macro("local_108")
#undef local_108
#define local_108 (*(int32_t *)DOA_P(_esp + (-264)))
#pragma push_macro("local_104")
#undef local_104
#define local_104 (*(int32_t *)DOA_P(_esp + (-260)))
#pragma push_macro("local_100")
#undef local_100
#define local_100 (*(int32_t *)DOA_P(_esp + (-256)))
#pragma push_macro("local_f8")
#undef local_f8
#define local_f8 (*(int32_t *)DOA_P(_esp + (-248)))
#pragma push_macro("local_f4")
#undef local_f4
#define local_f4 (*(int32_t *)DOA_P(_esp + (-244)))
#pragma push_macro("local_f0")
#undef local_f0
#define local_f0 (*(uint8_t *)DOA_P(_esp + (-240)))
#pragma push_macro("local_e8")
#undef local_e8
#define local_e8 (*(uint32_t *)DOA_P(_esp + (-232)))
#pragma push_macro("local_e0")
#undef local_e0
#define local_e0 (*(int16_t * *)DOA_P(_esp + (-224)))
#pragma push_macro("local_d8")
#undef local_d8
#define local_d8 (*(int32_t *)DOA_P(_esp + (-216)))
#pragma push_macro("local_d0")
#undef local_d0
#define local_d0 (*(uint8_t * *)DOA_P(_esp + (-208)))
#pragma push_macro("local_c8")
#undef local_c8
#define local_c8 (*(uint8_t * *)DOA_P(_esp + (-200)))
#pragma push_macro("local_b8")
#undef local_b8
#define local_b8 (*(uint32_t *)DOA_P(_esp + (-184)))
#pragma push_macro("local_40")
#undef local_40
#define local_40 (*(char * *)DOA_P(_esp + (-64)))
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(int32_t *)DOA_P(_esp + (-56)))
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(int16_t * *)DOA_P(_esp + (-48)))
void (model_UpdateFighterPose)(uint8_t param_1, int32_t param_2)
{
    const uint32_t _esp = g_doa_sp + 296;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t bVar1;
    uint8_t bVar2;
    uint8_t bVar3;
    uint8_t uVar4;
    int32_t iVar5;
    int32_t * puVar6;
    int16_t * puVar7;
    int32_t iVar8;
    int32_t * puVar9;
    uint32_t uVar10;
    int32_t iVar11;
    uint16_t uVar12;
    int16_t * puVar13;
    int16_t * psVar14;
    int16_t sVar15;
    int32_t uVar16;
    char * pcVar17;
    uint8_t * puVar18;
    int32_t uVar19;
    uint8_t * pbVar20;
    uint8_t * puVar21;
    uint32_t uVar22;
    int32_t uVar23;
    int32_t iVar24;
    int32_t iVar25;
    uint16_t * puVar26;
    uint16_t * puVar27;
    uint16_t * puVar29;
    uint16_t * puVar28;
    char * pcVar30;
    int32_t iVar31;
    int16_t * psVar32;
    uint16_t uVar33;
    uint32_t uVar34;
  uVar22 = (uint)param_1;
  buf_spad_pose_flag_a = '\0';
  buf_spad_pose_flag_b = '\0';
  iVar5 = uVar22 * 0x7f4;
  pcVar30 = &DAT_800f4ed0 + iVar5;
  if (g_model_anim_reset_flag == '\x01') {
    puVar6 = (undefined4 *)DOA_P(((uint)(byte)(&DAT_800f4ed2)[iVar5] * 0x20 + param_2));
    _buf_spad_pose_scale_x = *puVar6;
    _buf_spad_pose_scale_y = puVar6[1];
    _buf_spad_pose_scale_z = puVar6[2];
    _buf_spad_pose_param3 = puVar6[3];
    _buf_spad_pose_param4 = puVar6[4];
    _buf_spad_pose_offset_x = puVar6[5];
    _buf_spad_pose_offset_y = puVar6[6];
    _buf_spad_pose_offset_z = puVar6[7];
    *(int *)DOA_P((&DAT_800f56b0 + iVar5)) = _buf_spad_pose_offset_x;
    *(int *)DOA_P((&DAT_800f56b4 + iVar5)) = _buf_spad_pose_offset_y;
    *(int *)DOA_P((&DAT_800f56b8 + iVar5)) = _buf_spad_pose_offset_z;
    *(undefined2 *)DOA_P((&DAT_800f56c0 + iVar5)) = *(undefined2 *)DOA_P((&DAT_800f666a + uVar22 * 0x3c));
    if (uVar22 == 1) {
      g_model_anim_reset_flag = '\0';
    }
  }
  if (*pcVar30 != '\0') {
    if (0xe < (byte)(&DAT_800f4ed1)[iVar5]) {
      puVar9 = (undefined4 *)DOA_P(((uint)(byte)(&DAT_800f4ed1)[iVar5] * 0x20 + param_2));
      puVar6 = (undefined4 *)DOA_P(((uint)(byte)(&DAT_800f4ed2)[iVar5] * 0x20 + param_2));
      uVar16 = puVar6[1];
      uVar19 = puVar6[2];
      uVar23 = puVar6[3];
      *puVar9 = *puVar6;
      puVar9[1] = uVar16;
      puVar9[2] = uVar19;
      puVar9[3] = uVar23;
      uVar16 = puVar6[5];
      uVar19 = puVar6[6];
      uVar23 = puVar6[7];
      puVar9[4] = puVar6[4];
      puVar9[5] = uVar16;
      puVar9[6] = uVar19;
      puVar9[7] = uVar23;
    }
    if (g_game_paused != '\x01') {
      local_d8 = *(int *)DOA_P((&DAT_800f4f10 + iVar5));
      if ((&DAT_800f56c2)[iVar5] == '\x01') {
        pbVar20 = &tbl_pose_part_flags_base;
        iVar24 = 0;
        iVar25 = *(int *)DOA_P((&DAT_80102868 + (uint)param_1 * 0x538));
        do {
          puVar7 = (undefined2 *)DOA_P((iVar25 + (uint)*pbVar20 * 8));
          puVar13 = (undefined2 *)DOA_P((*(int *)DOA_P((&DAT_800f4f10 + iVar5)) + (uint)pbVar20[1] * 8));
          *puVar13 = *puVar7;
          iVar24 = iVar24 + 1;
          puVar13[1] = puVar7[1];
          puVar13[2] = puVar7[2];
          pbVar20 = pbVar20 + 2;
        } while (iVar24 < 4);
      }
      uVar22 = (uint)param_1;
      if (uVar22 == g_model_pose_fighter_idx) {
        iVar24 = 0;
        local_d0 = ((uint8_t *)DOA_P(*(uint32_t *)DOA_P((&DAT_800f4f18 + iVar5))));
        *(int *)DOA_P((&DAT_800f56b0 + iVar5)) = *(int *)DOA_P((&DAT_800f56b0 + iVar5)) + _g_fighter_pos_offset_x;
        bVar1 = (&DAT_800f4ed9)[iVar5];
        *(int *)DOA_P((&DAT_800f56b8 + iVar5)) = *(int *)DOA_P((&DAT_800f56b8 + iVar5)) + _g_fighter_pos_offset_z;
        if (bVar1 != 0) {
          iVar5 = 0x60;
          do {
            bVar2 = pcVar30[iVar24 + 10];
            iVar25 = 0;
            if (bVar2 != 0) {
              pcVar17 = pcVar30 + iVar5 + 0x34;
              do {
                bVar3 = *local_d0;
                local_d0 = local_d0 + 1;
                puVar7 = (undefined2 *)DOA_P((local_d8 + (uint)bVar3 * 8));
                *puVar7 = (short)*(undefined4 *)DOA_P((pcVar17 + -8));
                iVar25 = iVar25 + 1;
                puVar7[1] = (short)*(undefined4 *)DOA_P((pcVar17 + -4));
                puVar7[2] = (short)*(undefined4 *)DOA_P(pcVar17);
                pcVar17 = pcVar17 + 0x3c;
              } while (iVar25 < (int)(uint)bVar2);
            }
            iVar24 = iVar24 + 1;
            iVar5 = iVar5 + 0xf0;
          } while (iVar24 < (int)(uint)bVar1);
        }
      }
      else {
        local_f0 = param_1;
        if ((&DAT_800f56c2)[iVar5] == '\x02') {
          uVar16 = model_LoadPartFlagsByMove(uVar22,pcVar30);
          buf_spad_pose_flag_b = (char)uVar16;
        }
        puVar6 = (undefined4 *)DOA_P(((uint)(byte)(&DAT_800f4ed2)[iVar5] * 0x20 + param_2));
        _buf_spad_pose_scale_x = *puVar6;
        _buf_spad_pose_scale_y = puVar6[1];
        _buf_spad_pose_scale_z = puVar6[2];
        _buf_spad_pose_param3 = puVar6[3];
        _buf_spad_pose_param4 = puVar6[4];
        _buf_spad_pose_offset_x = puVar6[5];
        _buf_spad_pose_offset_y = puVar6[6];
        _buf_spad_pose_offset_z = puVar6[7];
        buf_spad_vec_z = (*(int *)DOA_P((&DAT_800f56b0 + iVar5)) - _buf_spad_pose_offset_x) + _g_fighter_pos_offset_x;
        buf_spad_vec_w = (*(int *)DOA_P((&DAT_800f56b4 + iVar5)) - _buf_spad_pose_offset_y) + *(int *)DOA_P((&DAT_800f4eec + iVar5));
        buf_spad_vec_pos_z_delta = (*(int *)DOA_P((&DAT_800f56b8 + iVar5)) - _buf_spad_pose_offset_z) + _g_fighter_pos_offset_z;
        local_c8 = &buf_spad_pose_scale_x;
        uVar10 = (uint)*(ushort *)DOA_P((&DAT_800f666a + uVar22 * 0x3c)) - (uint)*(ushort *)DOA_P((&DAT_800f56c0 + iVar5)) & 0xfff;
        if (0x800 < uVar10) {
          uVar10 = 0x1000 - uVar10;
        }
        iVar24 = uVar10 << 0x10;
        if (0x400 < (short)uVar10) {
          iVar24 = (0x800 - uVar10) * 0x10000;
        }
        DOA_SETPART(buf_spad_vec_y, 0, 2, (short)((iVar24 >> 0x10) >> ((byte)(&DAT_800f4ed8)[iVar5] & 0x1f)));
        *(int *)DOA_P((&DAT_800f56b0 + iVar5)) = _buf_spad_pose_offset_x;
        *(int *)DOA_P((&DAT_800f56b4 + iVar5)) = _buf_spad_pose_offset_y;
        *(int *)DOA_P((&DAT_800f56b8 + iVar5)) = _buf_spad_pose_offset_z;
        *(undefined2 *)DOA_P((&DAT_800f56c0 + iVar5)) = *(undefined2 *)DOA_P((&DAT_800f666a + uVar22 * 0x3c));
        iVar31 = uVar22 * 0x168;
        local_118 = *(int *)DOA_P((&g_fighter_limb_b_x + iVar31)) - *(int *)DOA_P((&g_fighter_limb_a_x + iVar31));
        local_114 = *(int *)DOA_P((&g_fighter_limb_a_y + iVar31)) - *(int *)DOA_P((&g_fighter_limb_b_y + iVar31));
        local_110 = *(int *)DOA_P((&g_fighter_limb_b_z + iVar31)) - *(int *)DOA_P((&g_fighter_limb_a_z + iVar31));
        gte_RotateVecByMatrix_2(&buf_spad_pose_scale_x,&local_118,&local_118);
        iVar11 = local_110;
        iVar25 = local_114;
        iVar24 = -local_118;
        uVar10 = atan_lookup_from_two_abs_args_800acbcc(local_110,iVar24);
        iVar8 = (uVar10 & 0xfff) * 4;
        _buf_spad_angle_yaw_hi = (ushort)uVar10;
        uVar10 = atan_lookup_from_two_abs_args_800acbcc (RSIN_AT(iVar8) * iVar24 + RCOS_AT(iVar8) * iVar11,iVar25 << 0xc);
        _buf_spad_angle_yaw_hi = _buf_spad_angle_yaw_hi + 0x800 & 0xfff;
        uVar10 = (uVar10 & 0xffff) - 0x400 & 0xfff;
        _buf_spad_angle_yaw = (ushort)uVar10;
        if (0x800 < uVar10) {
          _buf_spad_angle_yaw = _buf_spad_angle_yaw + -0x1000;
        }
        DOA_SETPART(buf_spad_vec_x, 0, 2, (short)_buf_spad_angle_yaw >> 6);
        _buf_spad_angle_yaw = _buf_spad_angle_yaw - *(short *)DOA_P((&DAT_800f4efc + iVar5));
        local_108 = *(int *)DOA_P((&g_fighter_limb_d_x + iVar31)) - *(int *)DOA_P((&g_fighter_limb_c_x + iVar31));
        local_104 = *(int *)DOA_P((&g_fighter_limb_c_y + iVar31)) - *(int *)DOA_P((&g_fighter_limb_d_y + iVar31));
        local_100 = *(int *)DOA_P((&g_fighter_limb_d_z + iVar31)) - *(int *)DOA_P((&g_fighter_limb_c_z + iVar31));
        gte_RotateVecByMatrix_2(local_c8,&local_108,&local_108);
        iVar11 = local_100;
        iVar25 = local_104;
        iVar24 = -local_108;
        uVar10 = atan_lookup_from_two_abs_args_800acbcc(local_100,iVar24);
        iVar8 = (uVar10 & 0xfff) * 4;
        _buf_spad_angle_pitch_hi = (ushort)uVar10;
        uVar10 = atan_lookup_from_two_abs_args_800acbcc (RSIN_AT(iVar8) * iVar24 + RCOS_AT(iVar8) * iVar11,iVar25 << 0xc);
        _buf_spad_angle_pitch_hi = _buf_spad_angle_pitch_hi + 0x800 & 0xfff;
        uVar10 = (uVar10 & 0xffff) - 0x400 & 0xfff;
        _buf_spad_angle_pitch = (ushort)uVar10;
        if (0x800 < uVar10) {
          _buf_spad_angle_pitch = _buf_spad_angle_pitch + -0x1000;
        }
        DOA_SETPART(buf_spad_vec_x, 2, 2, (short)_buf_spad_angle_pitch >> 6);
        local_e8 = 0;
        _buf_spad_angle_pitch = _buf_spad_angle_pitch - *(short *)DOA_P((&DAT_800f4efc + iVar5));
        local_e0 = ((int16_t *)DOA_P(*(uint32_t *)DOA_P((&DAT_800f4f24 + iVar5))));
        local_d0 = ((uint8_t *)DOA_P(*(uint32_t *)DOA_P((&DAT_800f4f18 + iVar5))));
        psVar32 = ((int16_t *)DOA_P(*(uint32_t *)DOA_P((&DAT_800f4f1c + iVar5))));
        if ((&DAT_800f4ed9)[iVar5] != '\0') {
          local_38 = 0;
          local_30 = local_e0 + 2;
          local_b8 = uVar22;
          local_40 = pcVar30;
          do {
            puVar26 = (ushort *)DOA_P((pcVar30 + local_e8 * 0xf0 + 0x60));
            gte_LoadRotTrans_5(&buf_spad_pose_scale_x);
            gte_RotMatrixRoll_2((int)*(short *)DOA_P((local_38 + *(int *)DOA_P((&DAT_800f4f14 + iVar5)))));
            uVar33 = (*(short *)DOA_P((local_38 + *(int *)DOA_P((&DAT_800f4f14 + iVar5)))) - 0xe3U & 0xfff) - _buf_spad_angle_yaw_hi & 0xfff;
            if (0x800 < uVar33) {
              uVar33 = 0x1000 - uVar33;
            }
            uVar22 = (uint)_buf_spad_angle_yaw - (uint)(ushort)buf_spad_vec_x * ((int)((uint)uVar33 << 0x10) >> 0x14) & 0xfff;
            uVar33 = (ushort)uVar22;
            if (0x800 < uVar22) {
              uVar33 = uVar33 | 0xf000;
            }
            uVar12 = (*(short *)DOA_P((local_38 + *(int *)DOA_P((&DAT_800f4f14 + iVar5)))) + 0xe3U & 0xfff) - _buf_spad_angle_pitch_hi & 0xfff;
            if (0x800 < uVar12) {
              uVar12 = 0x1000 - uVar12;
            }
            uVar22 = (uint)_buf_spad_angle_pitch - (uint)DOA_GETPART(buf_spad_vec_x, 2, 2) * ((int)((uint)uVar12 << 0x10) >> 0x14) & 0xfff;
            uVar12 = (ushort)uVar22;
            if (0x800 < uVar22) {
              uVar12 = uVar12 | 0xf000;
            }
            if ((short)uVar12 < (short)uVar33) {
              uVar33 = uVar12;
            }
            if (*(int *)DOA_P((&g_fighter_world_pos_y + (uint)(byte)(&DAT_800f4ed2)[iVar5] * 0xc + local_b8 * 0x168)) < 0x492) {
              buf_spad_pose_flag_a = '\x01';
              sVar15 = uVar33 + 0x71;
              if ((&DAT_800f4ed2)[iVar5] == '\0') {
                sVar15 = 0;
              }
              iVar24 = 2000;
              uVar22 = (uint)(byte)(&DAT_800f4ed5)[iVar5];
              uVar10 = 1;
            }
            else {
              uVar22 = (uint)(byte)(&DAT_800f4ed5)[iVar5];
              uVar10 = (uint)(byte)(&DAT_800f4ed6)[iVar5];
              gte_StoreRotTrans_3(0x1f800070);
              gte_RotateVecByMatrix_2(0x1f800070,&buf_spad_vec_z,&buf_spad_rotated_vec_out);
              buf_spad_vec_accum_x = buf_spad_vec_accum_x + *(int *)DOA_P((&DAT_800f4ef0 + iVar5));
              _buf_spad_gte_control_regs = (_buf_spad_gte_control_regs + *(int *)DOA_P((&DAT_800f4ef4 + iVar5))) - (int)(short)buf_spad_vec_y;
              uVar16 = atan_lookup_from_two_abs_args_800acbcc (buf_spad_vec_accum_x,_buf_spad_gte_control_regs);
              sVar15 = (short)uVar16;
              iVar24 = buf_spad_vec_accum_x;
              if (buf_spad_vec_accum_x < 0) {
                iVar24 = -buf_spad_vec_accum_x;
              }
              iVar25 = _buf_spad_gte_control_regs;
              if (_buf_spad_gte_control_regs < 0) {
                iVar25 = -_buf_spad_gte_control_regs;
              }
              iVar24 = iVar24 + iVar25;
              if ((local_e8 & 1) != 0) {
                iVar24 = iVar24 + (iVar24 >> ((byte)(&DAT_800f4ed7)[iVar5] & 0x1f));
              }
            }
            iVar25 = (int)sVar15 - (int)(short)*puVar26;
            if (0x7ff < iVar25) {
              iVar25 = iVar25 + -0x1000;
            }
            iVar11 = 0;
            sVar15 = 0;
            if (0 < g_pose_update_limit) {
              iVar8 = 0;
              do {
                sVar15 = (short)iVar11;
                iVar11 = iVar11 + 1;
                if (iVar24 < *(int *)DOA_P(((int)&DAT_800e9494 + (iVar8 >> 0xe)))) break;
                iVar8 = iVar11 * 0x10000;
                sVar15 = (short)iVar11;
              } while (iVar11 * 0x10000 >> 0x10 < g_pose_update_limit);
            }
            iVar24 = iVar25 * (sVar15 + 1);
            uVar34 = doa_divs(iVar24, (int)uVar22);
            sVar15 = (short)uVar34;
            if ((uVar22 == 0xffffffff) && (iVar24 == -0x80000000)) {
              trap(0x1800);
            }
            if (((iVar25 != 0) && ((uVar34 & 0xffff) == 0)) && (sVar15 = -1, -1 < iVar25)) {
              sVar15 = 1;
            }
            uVar12 = puVar26[1];
            puVar26[1] = uVar12 + sVar15;
            *puVar26 = *puVar26 + uVar12 + sVar15;
            puVar26[1] = puVar26[1] - (short)((int)(short)puVar26[1] >> (uVar10 & 0x1f));
            if ((short)*puVar26 < (short)*(ushort *)DOA_P((&DAT_800f4ef8 + iVar5))) {
              *puVar26 = *(ushort *)DOA_P((&DAT_800f4ef8 + iVar5));
              puVar26[1] = 0;
            }
            if ((short)*(ushort *)DOA_P((&DAT_800f4efa + iVar5)) < (short)*puVar26) {
              *puVar26 = *(ushort *)DOA_P((&DAT_800f4efa + iVar5));
              puVar26[1] = 0;
            }
            if ((local_e8 != 0) && ((int)*(short *)DOA_P((pcVar30 + local_38 + 0x2e)) < (int)(((uint)*(ushort *)DOA_P((pcVar30 + (local_e8 - 1) * 0xf0 + 0x60)) - (uint)*puVar26) * 0x10000) >> 0x10)) {
              *puVar26 = *(ushort *)DOA_P((pcVar30 + (local_e8 - 1) * 0xf0 + 0x60)) - *(short *)DOA_P((pcVar30 + local_38 + 0x2e));
              puVar26[1] = 0;
            }
            if ((local_40[0x12] < '\x01') && ((short)uVar33 < (short)*puVar26)) {
              *puVar26 = uVar33;
              puVar26[1] = 0;
            }
            puVar26[(short)puVar26[0x14] + 4] = *puVar26;
            if ((&DAT_800f56c2)[iVar5] == '\x01') {
              local_f8 = g_bone_translation_x;
              local_f4 = g_bone_translation_y;
              bVar1 = *(byte *)DOA_P(((int)&local_f8 + (local_e8 & 0xff)));
              uVar22 = (uint)bVar1;
              if (uVar22 == 0xff) goto LAB_800ac5bc;
              if ((bVar1 & 0x80) == 0) {
                psVar14 = (short *)DOA_P((*(int *)DOA_P((&DAT_80102868 + local_b8 * 0x538)) + uVar22 * 8));
                iVar25 = (int)*psVar14;
                iVar11 = (int)psVar14[2];
                iVar24 = -(int)psVar14[1];
              }
              else {
                iVar25 = 0;
                iVar24 = *(int *)DOA_P((&DAT_80102868 + local_b8 * 0x538)) + (uVar22 & 0x7f) * 8;
                iVar11 = (int)*(short *)DOA_P((iVar24 + 4));
                iVar24 = -(int)*(short *)DOA_P((iVar24 + 2));
              }
            }
            else {
LAB_800ac5bc:
              iVar25 = (int)*local_e0;
              iVar24 = (int)local_30[-1];
              iVar11 = (int)*local_30;
            }
            gte_SetTransIdentity_2(iVar25,iVar24,iVar11);
            local_30 = local_30 + 4;
            local_e0 = local_e0 + 4;
            gte_RotMatrixRoll_2((int)*(short *)DOA_P((local_38 + *(int *)DOA_P((&DAT_800f4f14 + iVar5)))));
            gte_StoreRotTrans_3(0x1f800030);
            uVar12 = *puVar26;
            if ((short)*puVar26 < (short)puVar26[2]) {
              uVar12 = puVar26[2];
            }
            if ((short)puVar26[3] < (short)uVar12) {
              uVar12 = puVar26[3];
            }
            gte_RotMatrixYaw_3((int)(short)uVar12 - (int)*((int16_t *)DOA_P(*(uint32_t *)DOA_P((&DAT_800f4f20 + iVar5)))));
            puVar28 = puVar26 + 0x16;
            if ((&DAT_800f4ed3)[iVar5] == '\0') {
              iVar24 = (int)*psVar32;
            }
            else {
              iVar24 = (int)*psVar32 - ((int)((uint)*puVar26 << 0x10) >> 0x15);
            }
            psVar32 = psVar32 + 1;
            iVar25 = 1;
            gte_RotateVec3_3(0,iVar24,0,puVar28);
            _buf_spad_pose_root_trans_x = *(undefined4 *)DOA_P(puVar28);
            *(int *)DOA_P((puVar26 + 0x18)) = -*(int *)DOA_P((puVar26 + 0x18));
            _buf_spad_pose_root_trans_y = *(undefined4 *)DOA_P((puVar26 + 0x18));
            _buf_spad_pose_root_trans_z = *(undefined4 *)DOA_P((puVar26 + 0x1a));
            psVar14 = (short *)DOA_P((local_d8 + (uint)*local_d0 * 8));
            *psVar14 = (short)((int)*psVar14 + *(int *)DOA_P(puVar28) >> 1);
            psVar14[1] = (short)((int)psVar14[1] + *(int *)DOA_P((puVar26 + 0x18)) >> 1);
            psVar14[2] = (short)((int)psVar14[2] + *(int *)DOA_P((puVar26 + 0x1a)) >> 1);
            puVar26[0x14] = puVar26[0x14] + 1 & 0xf;
            local_d0 = local_d0 + 1;
            if (1 < (byte)local_40[10]) {
              puVar28 = puVar26 + 0x14;
              do {
                puVar29 = puVar28 + 0x1e;
                puVar27 = puVar26 + 0x1e;
                if (buf_spad_pose_flag_a == '\x01') {
                  uVar22 = *puVar29 - 3;
                }
                else {
                  uVar22 = (uint)*puVar29 - (uint)(byte)(&DAT_800f4ed4)[iVar5];
                }
                gte_LoadRotTrans_5(0x1f800030);
                uVar12 = puVar26[(uVar22 & 0xf) + 4];
                *puVar27 = uVar12;
                puVar27[(short)*puVar29 + 4] = uVar12;
                if ((local_40[0x12] <= iVar25) && ((short)uVar33 < (short)*puVar27)) {
                  *puVar27 = uVar33;
                }
                uVar12 = *puVar27;
                if ((short)*puVar27 < (short)puVar28[0xc]) {
                  uVar12 = puVar28[0xc];
                }
                if ((short)puVar28[0xd] < (short)uVar12) {
                  uVar12 = puVar28[0xd];
                }
                gte_RotMatrixYaw_3((int)(short)uVar12 - (int)*(short *)DOA_P((iVar25 * 2 + *(int *)DOA_P((&DAT_800f4f20 + iVar5)))));
                puVar28 = puVar26 + 0x34;
                if ((&DAT_800f4ed3)[iVar5] == '\0') {
                  iVar24 = (int)*psVar32;
                }
                else {
                  iVar24 = (int)*psVar32 - ((int)((uint)*puVar27 << 0x10) >> 0x15);
                }
                psVar32 = psVar32 + 1;
                iVar25 = iVar25 + 1;
                gte_RotateVec3_3(0,iVar24,0,puVar28);
                _buf_spad_pose_root_trans_x = *(undefined4 *)DOA_P(puVar28);
                *(int *)DOA_P((puVar26 + 0x36)) = -*(int *)DOA_P((puVar26 + 0x36));
                _buf_spad_pose_root_trans_y = *(undefined4 *)DOA_P((puVar26 + 0x36));
                _buf_spad_pose_root_trans_z = *(undefined4 *)DOA_P((puVar26 + 0x38));
                psVar14 = (short *)DOA_P((local_d8 + (uint)*local_d0 * 8));
                *psVar14 = (short)((int)*psVar14 + *(int *)DOA_P(puVar28) >> 1);
                psVar14[1] = (short)((int)psVar14[1] + *(int *)DOA_P((puVar26 + 0x36)) >> 1);
                psVar14[2] = (short)((int)psVar14[2] + *(int *)DOA_P((puVar26 + 0x38)) >> 1);
                *puVar29 = *puVar29 + 1 & 0xf;
                local_d0 = local_d0 + 1;
                puVar26 = puVar27;
                puVar28 = puVar29;
              } while (iVar25 < (int)(uint)(byte)local_40[10]);
            }
            local_40 = local_40 + 1;
            local_38 = local_38 + 2;
            local_e8 = local_e8 + 1;
          } while ((int)local_e8 < (int)(uint)(byte)(&DAT_800f4ed9)[iVar5]);
        }
        puVar21 = &DAT_800f4ee2 + iVar5;
        if (buf_spad_pose_flag_b == '\x01') {
          puVar18 = ((uint8_t *)DOA_P(*(uint32_t *)DOA_P((&DAT_800f66e0 + (uint)local_f0 * 4))));
          iVar24 = 0;
          if ((&DAT_800f4ed9)[iVar5] != '\0') {
            do {
              uVar4 = *puVar18;
              puVar18 = puVar18 + 1;
              iVar24 = iVar24 + 1;
              *puVar21 = uVar4;
              puVar21 = puVar21 + 1;
            } while (iVar24 < (int)(uint)(byte)(&DAT_800f4ed9)[iVar5]);
          }
        }
      }
    }
  }
}
#undef local_118
#pragma pop_macro("local_118")
#undef local_114
#pragma pop_macro("local_114")
#undef local_110
#pragma pop_macro("local_110")
#undef local_108
#pragma pop_macro("local_108")
#undef local_104
#pragma pop_macro("local_104")
#undef local_100
#pragma pop_macro("local_100")
#undef local_f8
#pragma pop_macro("local_f8")
#undef local_f4
#pragma pop_macro("local_f4")
#undef local_f0
#pragma pop_macro("local_f0")
#undef local_e8
#pragma pop_macro("local_e8")
#undef local_e0
#pragma pop_macro("local_e0")
#undef local_d8
#pragma pop_macro("local_d8")
#undef local_d0
#pragma pop_macro("local_d0")
#undef local_c8
#pragma pop_macro("local_c8")
#undef local_b8
#pragma pop_macro("local_b8")
#undef local_40
#pragma pop_macro("local_40")
#undef local_38
#pragma pop_macro("local_38")
#undef local_30
#pragma pop_macro("local_30")
