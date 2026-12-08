/* hit: readable C for the tested hit functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "hit.h"

/* hit_ResolveTradePriority @0x800bddec (OV00, 656 bytes)
 * compares per-move priority values of both fighters, stores trade result bytes 0, 1 or 2 */
void (hit_ResolveTradePriority)(void)
{
    int32_t iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uint8_t * puVar5;
    uint8_t * pbVar6;
    int32_t iVar7;
  uVar4 = 0;
  puVar5 = &g_trade_hit_flag_p1;
  pbVar6 = &g_p1_00_is_human[0].st.g_fighter_state_main;
  iVar7 = 0;
  do {
    uVar3 = uVar4;
    if (g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar7 + -0x2a] == 1) {
      uVar3 = uVar4 ^ 1;
    }
    uVar2 = (uint)g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar7 + -0x28];
    if (((uVar2 - 7 < 2) || (uVar2 == 9)) || (uVar2 == 0xf)) {
      iVar1 = move_GetEntryPtr(uVar4,(uint8_t)uVar3,*pbVar6);
      if (g_p1_00_is_human[uVar4 ^ 1].st.g_fighter_facing_dir != 1) goto LAB_800bdf58;
      *puVar5 = *(undefined1 *)DOA_P((iVar1 + 6));
    }
    else {
      iVar1 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((uint8_t)uVar3,0);
      uVar3 = (uint)g_p1_00_is_human[uVar4 ^ 1].st.g_fighter_action_state;
      if ((uVar3 == 0xc) || ((g_p1_00_is_human[uVar4 ^ 1].st.g_fighter_facing_dir == 1 && (1 < uVar3 - 2)))) {
        *puVar5 = *(undefined1 *)DOA_P(((uint)*pbVar6 * 8 + iVar1 + 6));
      }
      else {
        iVar1 = (uint)*pbVar6 * 8 + iVar1;
LAB_800bdf58:
        *puVar5 = *(undefined1 *)DOA_P((iVar1 + 5));
      }
    }
    puVar5 = puVar5 + 1;
    pbVar6 = pbVar6 + 0x58;
    uVar4 = uVar4 + 1;
    iVar7 = iVar7 + 0x58;
    if (1 < (int)uVar4) {
      uVar4 = (uint)g_trade_hit_flag_p1;
      if (uVar4 == 0xff) {
        return;
      }
      uVar3 = (uint)g_trade_hit_flag_p2;
      if (uVar3 == 0xff) {
        return;
      }
      if (uVar4 == uVar3) {
        if ((&DAT_800ebbe0)[g_p1_00_is_human[0].hdr.g_player_char_id] == (&DAT_800ebbe0)[g_p1_00_is_human[1].hdr.g_player_char_id]) {
          g_trade_priority_p1 = 1;
          g_trade_priority_p2 = 1;
          return;
        }
        if ((byte)(&DAT_800ebbe0)[g_p1_00_is_human[1].hdr.g_player_char_id] < (byte)(&DAT_800ebbe0)[g_p1_00_is_human[0].hdr.g_player_char_id]) {
          g_trade_priority_p1 = 2;
          g_trade_priority_p2 = 0;
          return;
        }
      }
      else if (*(int *)DOA_P((&DAT_800eba44 + uVar3 * 4)) < *(int *)DOA_P((&DAT_800eba44 + uVar4 * 4))) {
        g_trade_priority_p1 = 2;
        g_trade_priority_p2 = 0;
        return;
      }
      g_trade_priority_p2 = 2;
      g_trade_priority_p1 = 0;
      return;
    }
  } while( true );
}

/* hit_CheckAttackVsBody @0x800dc144 (OV00, 948 bytes)
 * tests attacker hit volumes against defender body volumes, sphere or capsule, sets hit flags and level */
uint32_t (hit_CheckAttackVsBody)(uint32_t param_1)
{
    uint8_t cVar1;
    uint8_t cVar2;
    uint8_t bVar3;
    uint8_t uVar4;
    uint32_t uVar5;
    int32_t iVar6;
    int32_t iVar7;
    int32_t iVar8;
    int32_t iVar9;
    int32_t iVar10;
    int32_t iVar11;
    int32_t iVar12;
    uint32_t uVar13;
    int32_t iVar14;
  iVar7 = 0;
  iVar8 = 0;
  uVar13 = param_1 ^ 1;
  iVar12 = 0;
  iVar14 = 0;
  do {
    cVar1 = *(uint8_t *)DOA_P((*(int *)DOA_P((iVar12 + (&g_hit_body_table_ptr_a)[param_1])) * 2 + param_1 * 0x1e + -0x7ff71930));
    if (cVar1 != '\0') {
      iVar9 = 0;
      iVar11 = 0;
      iVar10 = 0;
      do {
        iVar6 = iVar9 * 4;
        cVar2 = *(uint8_t *)DOA_P(((uVar13 * 0xf + *(int *)DOA_P((iVar6 + (&g_hit_body_table_ptr_a)[uVar13]))) * 2 + -0x7ff71b78));
        if (cVar2 == '\0') {
LAB_800dc430:
          if (iVar7 != 0) {
            *(uint8_t *)DOA_P((param_1 + 0x80085a50)) = (uint8_t)iVar8;
            hit_SetHitLevelFromPart(uVar13,iVar9);
            bVar3 = g_p1_00_is_human[param_1].st.g_fighter_action_state;
            g_p1_00_is_human[param_1].st.g_fighter_flag_3c47 = 1;
            if (bVar3 == 5) {
              return 0;
            }
            *(undefined1 *)DOA_P((param_1 + 0x8008e2f4)) = 1;
            return 0;
          }
        }
        else {
          if (cVar1 == 0x01) {
            if (cVar2 == 0x03) {
              uVar4 = hit_CapsuleSphereTest (uVar13 * 0x168 + iVar10 + -0x7ff6c928, *(undefined4 *)DOA_P((iVar6 + uVar13 * 0x3c + -0x7ff721c8)), param_1 * 0xb4 + iVar14 + -0x7ff7a868, *(undefined4 *)DOA_P((iVar12 + param_1 * 0x3c + -0x7ff6d640)));
              iVar7 = CONCAT31(g_doa_v0,uVar4);
            }
            else if (cVar2 == 0x01) {
              iVar7 = test_abs_diffs_then_squared_dist_le_sum_radius_squared_800dc604 (param_1 * 0xb4 + iVar14 + -0x7ff7a868, *(undefined4 *)DOA_P((iVar12 + param_1 * 0x3c + -0x7ff6d640)), uVar13 * 0xb4 + iVar11 + -0x7ff7aa40, *(undefined4 *)DOA_P((iVar6 + uVar13 * 0x3c + -0x7ff6d6d0)));
            }
          }
          if (iVar7 != 0) {
            uVar5 = (uint)g_fighter_slot_index;
            (&DAT_800fd9e0)[param_1 * 3] = g_hit_point_x;
            (&DAT_800fd9e4)[param_1 * 3] = g_hit_point_y;
            (&DAT_800fd9e8)[param_1 * 3] = g_hit_point_z;
            iVar6 = uVar5 * 0xbc + -0x7fe18000 + param_1 * 0x5c;
            *(short *)DOA_P((iVar6 + 0x52)) = (short)(&DAT_800fd9e0)[param_1 * 3];
            *(short *)DOA_P((iVar6 + 0x54)) = (short)(&DAT_800fd9e4)[param_1 * 3];
            *(short *)DOA_P((iVar6 + 0x56)) = (short)(&DAT_800fd9e8)[param_1 * 3];
            goto LAB_800dc430;
          }
        }
        iVar11 = iVar11 + 0xc;
        iVar9 = iVar9 + 1;
        iVar10 = iVar10 + 0x18;
      } while (iVar9 < 0xf);
    }
    iVar12 = iVar12 + 4;
    iVar8 = iVar8 + 1;
    iVar14 = iVar14 + 0xc;
    if (0xe < iVar8) {
      return 0;
    }
  } while( true );
}

/* hit_SetHitLevelFromPart @0x800dc4f8 (OV00, 152 bytes)
 * stores hit level 0 1 or 2 per fighter from body part index */
void (hit_SetHitLevelFromPart)(int32_t param_1, int32_t param_2)
{
    uint8_t bVar1;
  if (param_2 == 1) {
    g_p1_00_is_human[param_1].st.g_fighter_hit_reaction_flag = 0;
  }
  else {
    if ((((param_2 == 3) || (param_2 == 7)) || (param_2 == 9)) || (param_2 == 0xd)) {
      bVar1 = 2;
    }
    else {
      bVar1 = 1;
    }
    g_p1_00_is_human[param_1].st.g_fighter_hit_reaction_flag = bVar1;
  }
}

/* call_hit_spheresphere_test_with_indexed_tables_800dc590 @0x800dc590 (OV00, 116 bytes)
 * args from _g_hit_sphere_pos_tbl_a/b and idx_tbl_a/b */
void (call_hit_spheresphere_test_with_indexed_tables_800dc590)(int32_t param_1, int32_t param_2)
{
  test_abs_diffs_then_squared_dist_le_sum_radius_squared_800dc604 (g_hit_sphere_pos_tbl_a + param_1 * 0xc, *(undefined4 *)DOA_P((g_hit_sphere_idx_tbl_a + param_1 * 4)), g_hit_sphere_pos_tbl_b + param_2 * 0xc, *(undefined4 *)DOA_P((g_hit_sphere_idx_tbl_b + param_2 * 4)));
}

/* test_abs_diffs_then_squared_dist_le_sum_radius_squared_800dc604 @0x800dc604 (OV00, 236 bytes)
 * box abs-diff checks, then dx2+dy2+dz2<=r2; stores _g_hit_point_x/y/z */
uint32_t (test_abs_diffs_then_squared_dist_le_sum_radius_squared_800dc604)(int32_t * param_1, int32_t param_2, int32_t * param_3, int32_t param_4)
{
    int32_t iVar1;
    int32_t uVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t iVar5;
  iVar5 = param_2 + param_4;
  iVar3 = *param_1;
  g_hit_point_y = param_3[1];
  iVar4 = param_1[2];
  g_hit_point_x = *param_3;
  g_hit_point_z = param_3[2];
  iVar1 = param_1[1] - g_hit_point_y;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  uVar2 = 0;
  if (iVar1 <= iVar5) {
    iVar1 = iVar3 - g_hit_point_x;
    if (iVar1 < 0) {
      iVar1 = g_hit_point_x - iVar3;
    }
    uVar2 = 0;
    if (iVar1 <= iVar5) {
      iVar1 = iVar4 - g_hit_point_z;
      if (iVar1 < 0) {
        iVar1 = g_hit_point_z - iVar4;
      }
      uVar2 = 0;
      if ((iVar1 <= iVar5) && (iVar1 = param_1[1] - g_hit_point_y, uVar2 = 0, (iVar3 - g_hit_point_x) * (iVar3 - g_hit_point_x) + iVar1 * iVar1 + (iVar4 - g_hit_point_z) * (iVar4 - g_hit_point_z) <= iVar5 * iVar5)) {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}

/* hit_CapsuleSphereTest @0x800dc6f0 (OV00, 364 bytes)
 * checks sphere position against capsule end planes, then segment distance test */
uint8_t (hit_CapsuleSphereTest)(int32_t * param_1, int32_t param_2, int32_t * param_3, int32_t param_4)
{
    uint8_t uVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
  iVar2 = *param_1 - param_1[3];
  iVar4 = param_1[1] - param_1[4];
  iVar3 = param_1[2] - param_1[5];
  uVar1 = 0;
  if (iVar2 * (*param_3 - *param_1) + iVar4 * (param_3[1] - param_1[1]) + iVar3 * (param_3[2] - param_1[2]) < 1) {
    if (-iVar2 * (*param_3 - param_1[3]) + -iVar4 * (param_3[1] - param_1[4]) + -iVar3 * (param_3[2] - param_1[5]) < 1) {
      uVar1 = hit_CapsuleClosestPointTest(param_1,param_2,param_3,param_4);
    }
  }
  return uVar1;
}

/* hit_CapsuleClosestPointTest @0x800dc85c (OV00, 556 bytes)
 * closest point on capsule segment to sphere center, compares squared radii sum */
bool (hit_CapsuleClosestPointTest)(int32_t * param_1, int32_t param_2, int32_t * param_3, int32_t param_4)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t iVar5;
    int32_t iVar6;
  iVar6 = *param_1 - param_1[3];
  iVar2 = param_1[1] - param_1[4];
  iVar5 = param_1[2] - param_1[5];
  iVar3 = iVar6 * iVar6 + iVar2 * iVar2 + iVar5 * iVar5;
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  iVar1 = (iVar6 * (*param_3 - *param_1) + iVar2 * (param_3[1] - param_1[1]) + iVar5 * (param_3[2] - param_1[2])) * 100;
  iVar4 = (doa_divs(iVar1, iVar3)) * 10;
  iVar3 = (iVar4 * iVar6) / 1000;
  iVar6 = (*param_3 - *param_1) - iVar3;
  iVar2 = (iVar4 * iVar2) / 1000;
  iVar1 = (param_3[1] - param_1[1]) - iVar2;
  g_hit_point_x = *param_1 + iVar3;
  iVar3 = (iVar4 * iVar5) / 1000;
  iVar5 = (param_3[2] - param_1[2]) - iVar3;
  g_hit_point_y = param_1[1] + iVar2;
  g_hit_point_z = param_1[2] + iVar3;
  return DOA_U(iVar6 * iVar6 + iVar1 * iVar1 + iVar5 * iVar5 <= (param_2 + param_4) * (param_2 + param_4));
}

/* hit_CheckBodyVsObjects @0x800dcae8 (OV00, 1208 bytes)
 * tests fighter volumes against 15 object volumes in two lists, sets collision flags */
int32_t (hit_CheckBodyVsObjects)(void)
{
    uint8_t uVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t iVar5;
    int32_t iVar6;
    int32_t iVar7;
    int32_t iVar8;
    int32_t * piVar9;
    int32_t * piVar10;
    int32_t iVar11;
    int32_t iVar12;
    int32_t iVar13;
    int32_t iVar14;
    int32_t iVar15;
    int32_t iVar16;
    int32_t iVar17;
  iVar4 = 0;
  iVar16 = 0;
  piVar10 = (int *)DOA_P(&tbl_hit_body_objects);
  piVar9 = (int *)DOA_P(&buf_hit_body_objects);
  iVar8 = 0;
  iVar17 = 0;
  do {
    if ((&tbl_hitobj_enable_flags_b)[*(int *)DOA_P((iVar8 + g_hit_body_table_ptr_b)) * 2] != '\0') {
      iVar12 = 2;
      iVar15 = 0x18;
      iVar11 = 8;
      iVar14 = 0x30;
      iVar13 = 4;
      do {
        if (*(uint8_t *)DOA_P((iVar13 + -0x7ff02b00)) == 0x03) {
          uVar1 = hit_CapsuleSphereTest (iVar14 + -0x7fefcc68,*(undefined4 *)DOA_P((iVar11 + -0x7ff031e0)), &tbl_hit_body_objects + iVar17,*piVar9);
          iVar4 = CONCAT31(g_doa_v0,uVar1);
        }
        else if (*(uint8_t *)DOA_P((iVar13 + -0x7ff02b00)) == 0x01) {
          iVar7 = *piVar10;
          g_hit_point_y = *(int *)DOA_P((iVar15 + -0x7ff0fb7c));
          iVar6 = piVar10[2];
          g_hit_point_x = *(int *)DOA_P((iVar15 + -0x7ff0fb80));
          g_hit_point_z = *(int *)DOA_P((iVar15 + -0x7ff0fb78));
          iVar4 = piVar10[1] - g_hit_point_y;
          iVar5 = *piVar9 + *(int *)DOA_P((iVar11 + -0x7ff022e8));
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          iVar2 = iVar7 - g_hit_point_x;
          if (iVar5 < iVar4) {
            iVar4 = 0;
          }
          else {
            if (iVar2 < 0) {
              iVar2 = g_hit_point_x - iVar7;
            }
            iVar3 = iVar6 - g_hit_point_z;
            iVar4 = 0;
            if (iVar2 <= iVar5) {
              if (iVar3 < 0) {
                iVar3 = g_hit_point_z - iVar6;
              }
              if ((iVar3 <= iVar5) && (iVar2 = piVar10[1] - g_hit_point_y, iVar4 = 0, (iVar7 - g_hit_point_x) * (iVar7 - g_hit_point_x) + iVar2 * iVar2 + (iVar6 - g_hit_point_z) * (iVar6 - g_hit_point_z) <= iVar5 * iVar5)) {
                iVar4 = 1;
              }
            }
          }
        }
        if (iVar4 != 0) {
          g_p1_00_is_human[0].st.g_fighter_launched_flag = 1;
          g_p1_00_is_human[1].st.g_fighter_launched_flag = 1;
          return iVar4;
        }
        iVar15 = iVar15 + 0xc;
        iVar11 = iVar11 + 4;
        iVar14 = iVar14 + 0x18;
        iVar12 = iVar12 + 1;
        iVar13 = iVar13 + 2;
      } while (iVar12 < 4);
    }
    piVar10 = piVar10 + 3;
    piVar9 = piVar9 + 1;
    iVar8 = iVar8 + 4;
    iVar16 = iVar16 + 1;
    iVar17 = iVar17 + 0xc;
  } while (iVar16 < 0xf);
  iVar16 = 0;
  piVar10 = (int *)DOA_P(&tbl_fighter_bone_rot);
  piVar9 = (int *)DOA_P(&buf_bone_rot_table_c);
  iVar8 = 0;
  iVar17 = 0;
  do {
    if ((&tbl_reaction_enable_flags)[*(int *)DOA_P((iVar8 + g_hit_body_table_ptr_a)) * 2] != '\0') {
      iVar12 = 2;
      iVar15 = 0x18;
      iVar11 = 8;
      iVar14 = 0x30;
      iVar13 = 4;
      do {
        if (*(uint8_t *)DOA_P((iVar13 + -0x7ff02af8)) == 0x03) {
          uVar1 = hit_CapsuleSphereTest (iVar14 + -0x7fefcc08,*(undefined4 *)DOA_P((iVar11 + -0x7ff031d0)), &tbl_fighter_bone_rot + iVar17,*piVar9);
          iVar4 = CONCAT31(g_doa_v0,uVar1);
        }
        else if (*(uint8_t *)DOA_P((iVar13 + -0x7ff02af8)) == 0x01) {
          iVar7 = *piVar10;
          g_hit_point_y = *(int *)DOA_P((iVar15 + -0x7ff0fb4c));
          iVar6 = piVar10[2];
          g_hit_point_x = *(int *)DOA_P((iVar15 + -0x7ff0fb50));
          g_hit_point_z = *(int *)DOA_P((iVar15 + -0x7ff0fb48));
          iVar4 = piVar10[1] - g_hit_point_y;
          iVar5 = *piVar9 + *(int *)DOA_P((iVar11 + -0x7ff022d8));
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          iVar2 = iVar7 - g_hit_point_x;
          if (iVar5 < iVar4) {
            iVar4 = 0;
          }
          else {
            if (iVar2 < 0) {
              iVar2 = g_hit_point_x - iVar7;
            }
            iVar3 = iVar6 - g_hit_point_z;
            iVar4 = 0;
            if (iVar2 <= iVar5) {
              if (iVar3 < 0) {
                iVar3 = g_hit_point_z - iVar6;
              }
              if ((iVar3 <= iVar5) && (iVar2 = piVar10[1] - g_hit_point_y, iVar4 = 0, (iVar7 - g_hit_point_x) * (iVar7 - g_hit_point_x) + iVar2 * iVar2 + (iVar6 - g_hit_point_z) * (iVar6 - g_hit_point_z) <= iVar5 * iVar5)) {
                iVar4 = 1;
              }
            }
          }
        }
        if (iVar4 != 0) {
          g_p1_00_is_human[0].st.g_fighter_launched_flag = 1;
          g_p1_00_is_human[1].st.g_fighter_launched_flag = 1;
          return iVar4;
        }
        iVar15 = iVar15 + 0xc;
        iVar11 = iVar11 + 4;
        iVar14 = iVar14 + 0x18;
        iVar12 = iVar12 + 1;
        iVar13 = iVar13 + 2;
      } while (iVar12 < 4);
    }
    piVar10 = piVar10 + 3;
    piVar9 = piVar9 + 1;
    iVar8 = iVar8 + 4;
    iVar16 = iVar16 + 1;
    iVar17 = iVar17 + 0xc;
    if (0xe < iVar16) {
      return iVar4;
    }
  } while( true );
}

/* clear_byte_16_entries_stride_0x34_800dd1c8 @0x800dd1c8 (OV00, 36 bytes)
 * iVar1 from 0x30c step -0x34 stores 0 */
void (clear_byte_16_entries_stride_0x34_800dd1c8)(void)
{
    int32_t iVar1;
  iVar1 = 0x30c;
  do {
    (&DAT_800f755c)[iVar1] = 0;
    iVar1 = iVar1 + -0x34;
  } while (-1 < iVar1);
}

/* fill_color_table_call_fx_seteffectlistptr_by_g_clear_rec_800dd1ec @0x800dd1ec (OV00, 700 bytes)
 * g_cfg_lighting branch; fx_SetEffectListPtr(i,4,n) twice per case */
void (fill_color_table_call_fx_seteffectlistptr_by_g_clear_rec_800dd1ec)(void)
{
    int32_t iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
  if (g_cfg_lighting == '\x01') {
    iVar1 = 0;
    do {
      *(undefined4 *)DOA_P(((int)&DAT_800fda38 + iVar1)) = _tbl_main_const_11d8c;
      *(undefined4 *)DOA_P(((int)&DAT_800fda3c + iVar1)) = _tbl_main_const_11d8c;
      *(undefined4 *)DOA_P(((int)&DAT_800fda40 + iVar1)) = _tbl_main_const_11d8c;
      *(undefined4 *)DOA_P(((int)&DAT_800fda44 + iVar1)) = _tbl_main_const_11d8c;
      *(undefined4 *)DOA_P(((int)&DAT_800fda48 + iVar1)) = _tbl_main_const_11d78;
      *(undefined4 *)DOA_P(((int)&DAT_800fda4c + iVar1)) = _tbl_main_const_11d80;
      *(undefined4 *)DOA_P(((int)&DAT_800fda50 + iVar1)) = _tbl_main_const_11d84;
      *(undefined4 *)DOA_P(((int)&DAT_800fda54 + iVar1)) = _tbl_main_const_11d88;
      iVar1 = iVar1 + 0x20;
    } while (iVar1 < 0x40);
  }
  else {
    iVar1 = 0;
    do {
      *(undefined4 *)DOA_P(((int)&DAT_800fda38 + iVar1)) = _tbl_main_const_11d8c;
      *(undefined4 *)DOA_P(((int)&DAT_800fda3c + iVar1)) = _tbl_main_const_11d8c;
      *(undefined4 *)DOA_P(((int)&DAT_800fda40 + iVar1)) = _tbl_main_const_11d8c;
      *(undefined4 *)DOA_P(((int)&DAT_800fda44 + iVar1)) = _tbl_main_const_11d8c;
      *(undefined4 *)DOA_P(((int)&DAT_800fda48 + iVar1)) = _tbl_main_const_11d78;
      *(undefined4 *)DOA_P(((int)&DAT_800fda4c + iVar1)) = _tbl_main_const_11d8c;
      *(undefined4 *)DOA_P(((int)&DAT_800fda50 + iVar1)) = _tbl_main_const_11d84;
      *(undefined4 *)DOA_P(((int)&DAT_800fda54 + iVar1)) = _tbl_main_const_11d88;
      iVar1 = iVar1 + 0x20;
    } while (iVar1 < 0x40);
  }
  if (g_clear_rect_index == '\0') {
    uVar3 = 0;
    uVar2 = 0;
    do {
      store_table_word_into_slot_table_by_three_byte_args_800de4c0(uVar2,4,0xe);
      uVar3 = uVar3 + 1;
      uVar2 = uVar3 & 0xff;
    } while ((int)uVar3 < 2);
  }
  if (g_clear_rect_index == '\x01') {
    uVar3 = 0;
    uVar2 = 0;
    do {
      store_table_word_into_slot_table_by_three_byte_args_800de4c0(uVar2,4,0x10);
      uVar3 = uVar3 + 1;
      uVar2 = uVar3 & 0xff;
    } while ((int)uVar3 < 2);
  }
  if (g_clear_rect_index == '\x02') {
    uVar3 = 0;
    uVar2 = 0;
    do {
      store_table_word_into_slot_table_by_three_byte_args_800de4c0(uVar2,4,0xc);
      uVar3 = uVar3 + 1;
      uVar2 = uVar3 & 0xff;
    } while ((int)uVar3 < 2);
  }
  if (g_clear_rect_index == '\x06') {
    uVar3 = 0;
    uVar2 = 0;
    do {
      store_table_word_into_slot_table_by_three_byte_args_800de4c0(uVar2,4,0xc);
      uVar3 = uVar3 + 1;
      uVar2 = uVar3 & 0xff;
    } while ((int)uVar3 < 2);
  }
  if (g_clear_rect_index == '\a') {
    uVar3 = 0;
    uVar2 = 0;
    do {
      store_table_word_into_slot_table_by_three_byte_args_800de4c0(uVar2,4,0xc);
      uVar3 = uVar3 + 1;
      uVar2 = uVar3 & 0xff;
    } while ((int)uVar3 < 2);
  }
  uVar2 = 0;
  if (g_clear_rect_index == '\f') {
    uVar3 = 0;
    do {
      store_table_word_into_slot_table_by_three_byte_args_800de4c0(uVar3,4,0xc);
      uVar2 = uVar2 + 1;
      uVar3 = uVar2 & 0xff;
    } while ((int)uVar2 < 2);
  }
}

/* find_free_slot_of_16_else_lowest_byte_800dd4a8 @0x800dd4a8 (OV00, 232 bytes)
 * scan stride 0x34 for zero byte, else min signed byte at +2 */
#pragma push_macro("DAT_800f755c")
#undef DAT_800f755c
#define DAT_800f755c DOA_G(int8_t, 0x800f755cu)
uint32_t (find_free_slot_of_16_else_lowest_byte_800dd4a8)(void)
{
    const uint32_t _esp = g_doa_sp + 16;   /* entry $sp: this function's stack locals live in guest RAM */
    char cVar1;
    uint32_t uVar2;
    int32_t iVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    char cVar6;
  uVar5 = 0;
  uVar2 = 0;
  do {
    iVar3 = uVar2 * 0x34;
    uVar2 = uVar5 & 0xff;
    if ((&DAT_800f755c)[iVar3] == '\0') break;
    uVar5 = uVar5 + 1;
    uVar2 = uVar5 & 0xff;
  } while ((uVar5 & 0xff) < 0x10);
  uVar5 = uVar5 & 0xff;
  if (0xf < uVar2) {
    uVar2 = 0;
    cVar6 = '\x7f';
    uVar4 = 0;
    uVar5 = 0;
    do {
      cVar1 = (&DAT_800f755e)[uVar5 * 0x34];
      if ((-1 < cVar1) && (cVar1 < cVar6)) {
        uVar2 = uVar4;
        cVar6 = cVar1;
      }
      uVar4 = uVar4 + 1;
      uVar5 = uVar4 & 0xff;
    } while ((uVar4 & 0xff) < 0x10);
    uVar5 = uVar2 & 0xff;
    if (0xf < (uVar2 & 0xff)) {
      uVar5 = uVar2 & 0xf;
    }
  }
  return uVar5;
}
#undef DAT_800f755c
#pragma pop_macro("DAT_800f755c")

/* call_fx_findfreeslot_init_0x34_byte_slot_fields_const_50_800dd590 @0x800dd590 (OV00, 216 bytes) */
#pragma push_macro("DAT_800f755e")
#undef DAT_800f755e
#define DAT_800f755e DOA_G(uint8_t, 0x800f755eu)
void (call_fx_findfreeslot_init_0x34_byte_slot_fields_const_50_800dd590)(uint8_t param_1, uint32_t param_2)
{
    const uint32_t _esp = g_doa_sp + 32;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t uVar1;
    uint32_t uVar2;
    int32_t iVar3;
    int32_t uVar4;
  uVar2 = find_free_slot_of_16_else_lowest_byte_800dd4a8();
  iVar3 = (uVar2 & 0xff) * 0x34;
  (&DAT_800f755c)[iVar3] = 0xff;
  *(undefined4 *)DOA_P((&DAT_800f7550 + iVar3)) = 500;
  (&DAT_800f755d)[iVar3] = 0xff;
  (&DAT_800f7560)[iVar3] = param_1;
  *(undefined4 *)DOA_P((&DAT_800f753c + iVar3)) = 0x2e808080;
  (&DAT_800f7563)[iVar3] = 0;
  *(undefined2 *)DOA_P((&DAT_800f7548 + iVar3)) = 0;
  *(undefined2 *)DOA_P((&DAT_800f754a + iVar3)) = 0;
  *(undefined2 *)DOA_P((&DAT_800f754c + iVar3)) = 0;
  (&DAT_800f755e)[iVar3] = 0x78;
  (&DAT_800f755f)[iVar3] = 0;
  uVar1 = g_stage_tile_wrap_count;
  uVar4 = *(undefined4 *)DOA_P((&DAT_80011ce8 + (param_2 & 0xff) * 4));
  (&DAT_800f7562)[iVar3] = 0x20;
  (&DAT_800f7556)[iVar3] = 0;
  (&DAT_800f7555)[iVar3] = 0;
  (&DAT_800f7554)[iVar3] = 0;
  (&DAT_800f7557)[iVar3] = 0;
  *(undefined4 *)DOA_P((&DAT_800f7558 + iVar3)) = uVar4;
  (&DAT_800f7561)[iVar3] = uVar1;
}
#undef DAT_800f755e
#pragma pop_macro("DAT_800f755e")
