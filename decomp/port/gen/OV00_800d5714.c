#include "../doa_port.h"
/* OV00 fight_resolve_paired_move_end_800d5714 @0x800d5714 size 1208 */
#define DAT_800fddb4 DOA_G(uint8_t, 0x800fddb4u)
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define g_screen_mode DOA_G(uint8_t, 0x800943e3u)
#define g_fighter_head_pos_x DOA_G(uint8_t, 0x80094114u)
#define g_fighter_head_pos_y DOA_G(uint8_t, 0x8009411cu)
#define g_fight_hold_lock DOA_G(uint8_t, 0x8008e2dcu)
static code *const compute_atan_math_Atan2_of_negated_offsets_mask_0xf_800db354 __attribute__((unused)) = (code *)(uintptr_t)0x800db354u;
static code *const fight_StartPairedMoves __attribute__((unused)) = (code *)(uintptr_t)0x800d80b0u;
static code *const fight_swap_paired_move_ids_800d9728 __attribute__((unused)) = (code *)(uintptr_t)0x800d9728u;
static code *const fighter_IsFacingAway __attribute__((unused)) = (code *)(uintptr_t)0x800daf64u;
static code *const fighter_StartMoveAndLoadHit __attribute__((unused)) = (code *)(uintptr_t)0x800da5bcu;
static code *const fighter_StartMoveSided __attribute__((unused)) = (code *)(uintptr_t)0x800da674u;
static code *const fighter_reset_move_from_table_800d93bc __attribute__((unused)) = (code *)(uintptr_t)0x800d93bcu;
static code *const math_Atan2 __attribute__((unused)) = (code *)(uintptr_t)0x80023b3cu;
static code *const move_GetTable0Byte3ById __attribute__((unused)) = (code *)(uintptr_t)0x800d9c20u;
static code *const move_get_opp_table_byte5_800da930 __attribute__((unused)) = (code *)(uintptr_t)0x800da930u;
#define math_Atan2(...) DOA_CALL(0x80023b3cu __VA_OPT__(,) __VA_ARGS__)
#define fight_StartPairedMoves(...) DOA_CALL(0x800d80b0u __VA_OPT__(,) __VA_ARGS__)
#define fighter_reset_move_from_table_800d93bc(...) DOA_CALL(0x800d93bcu __VA_OPT__(,) __VA_ARGS__)
#define fight_swap_paired_move_ids_800d9728(...) DOA_CALL(0x800d9728u __VA_OPT__(,) __VA_ARGS__)
#define move_GetTable0Byte3ById(...) DOA_CALL(0x800d9c20u __VA_OPT__(,) __VA_ARGS__)
#define fighter_StartMoveAndLoadHit(...) DOA_CALL(0x800da5bcu __VA_OPT__(,) __VA_ARGS__)
#define fighter_StartMoveSided(...) DOA_CALL(0x800da674u __VA_OPT__(,) __VA_ARGS__)
#define move_get_opp_table_byte5_800da930(...) DOA_CALL(0x800da930u __VA_OPT__(,) __VA_ARGS__)
#define fighter_IsFacingAway(...) DOA_CALL(0x800daf64u __VA_OPT__(,) __VA_ARGS__)
#define compute_atan_math_Atan2_of_negated_offsets_mask_0xf_800db354(...) DOA_CALL(0x800db354u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800d5714_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint16_t uVar1;
    bool bVar2;
    uint8_t cVar3;
    uint8_t uVar4;
    uint8_t bVar5;
    uint8_t uVar6;
    uint32_t uVar7;
    int32_t iVar8;
    int32_t iVar9;
    uint32_t uVar10;
  uVar10 = param_1 ^ 1;
  bVar5 = g_p1_00_is_human[param_1].st.g_fighter_flag_3c45;
  if (bVar5 == 1) {
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
    fighter_reset_move_from_table_800d93bc(param_1);
  }
  else if (bVar5 == 2) {
    if (g_p1_00_is_human[param_1].st.g_fighter_hit_id != 0xff) {
      bVar5 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
      g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 3;
      cVar3 = move_GetTable0Byte3ById((uint)bVar5,param_1);
      if (cVar3 == 0x04) {
        if ((((g_p1_00_is_human[param_1].st.g_fighter_action_state != 4) || (uVar7 = (uint)g_p1_00_is_human[uVar10].st.g_fighter_hit_id, uVar7 == 0xff)) || (cVar3 = move_GetTable0Byte3ById(uVar7,uVar10), cVar3 != '\n')) || ((short)g_p1_00_is_human[uVar10].st.g_fighter_hp == 0)) goto LAB_800d58ec;
        fight_swap_paired_move_ids_800d9728(uVar10);
      }
      else if (cVar3 == 0x06) {
        if (((g_p1_00_is_human[param_1].st.g_fighter_action_state == 6) && (uVar7 = (uint)g_p1_00_is_human[uVar10].st.g_fighter_hit_id, uVar7 != 0xff)) && ((cVar3 = move_GetTable0Byte3ById(uVar7,uVar10), cVar3 == '\v' && ((short)g_p1_00_is_human[uVar10].st.g_fighter_hp != 0)))) {
          bVar5 = g_p1_00_is_human[uVar10].st.g_fighter_hit_id;
        }
        else {
          bVar5 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
          uVar10 = param_1;
        }
LAB_800d5920:
        fight_StartPairedMoves(bVar5,uVar10,0);
      }
    }
  }
  else if (((g_p1_00_is_human[uVar10].st.g_fighter_flag_3c45 == 2) && (uVar7 = (uint)g_p1_00_is_human[param_1].st.g_fighter_hit_id, uVar7 != 0xff)) && ((short)g_p1_00_is_human[param_1].st.g_fighter_hp != 0)) {
    cVar3 = move_GetTable0Byte3ById(uVar7,param_1);
    if ((cVar3 == 0x04) && (g_p1_00_is_human[uVar10].st.g_fighter_action_state == 4)) {
      g_p1_00_is_human[uVar10].st.g_fighter_flag_3c45 = 3;
LAB_800d58ec:
      fight_swap_paired_move_ids_800d9728(param_1);
    }
    else if ((cVar3 == 0x06) && (g_p1_00_is_human[uVar10].st.g_fighter_action_state == 6)) {
      g_p1_00_is_human[uVar10].st.g_fighter_flag_3c45 = 3;
      bVar5 = g_p1_00_is_human[param_1].st.g_fighter_hit_id;
      uVar10 = param_1;
      goto LAB_800d5920;
    }
  }
  if (g_p1_00_is_human[param_1].st.g_fighter_hit_effect_flag != 1) {
    return 0;
  }
  if ((g_fight_hold_lock == 0) && (*(ushort *)DOA_P(((int)&g_p1_00_is_human[param_1].st.g_fighter_hp + 2)) < (ushort)g_p1_00_is_human[param_1].st.g_fighter_hp)) {
    return 0;
  }
  cVar3 = move_get_opp_table_byte5_800da930(param_1);
  if (cVar3 != 0x01) {
    return 0;
  }
  if (g_p1_00_is_human[param_1].st.g_fighter_distance_flag == 0) {
    iVar9 = g_p1_00_is_human[param_1].st.g_fighter_pos_x - *(int *)DOA_P((&g_fighter_head_pos_x + param_1 * 0x168));
    iVar8 = g_p1_00_is_human[param_1].st.g_fighter_pos_z - *(int *)DOA_P((&g_fighter_head_pos_y + param_1 * 0x168));
  }
  else {
    iVar9 = *(int *)DOA_P((&g_fighter_head_pos_x + param_1 * 0x168)) - g_p1_00_is_human[param_1].st.g_fighter_pos_x;
    iVar8 = *(int *)DOA_P((&g_fighter_head_pos_y + param_1 * 0x168)) - g_p1_00_is_human[param_1].st.g_fighter_pos_z;
  }
  uVar10 = math_Atan2(iVar8,iVar9);
  bVar5 = g_p1_00_is_human[param_1].st.g_fighter_flag_3c5b;
  g_p1_00_is_human[param_1].st.g_fighter_rot_a = uVar10 & 0xfff;
  g_p1_00_is_human[param_1].st.g_fighter_rot_y = uVar10 & 0xfff;
  if (bVar5 != 0) {
    (&DAT_800fddb4)[param_1] = bVar5;
  }
  if ((g_p1_00_is_human[param_1].st.g_fighter_flag_3c60 == 0) || ((ushort)g_p1_00_is_human[param_1].st.g_fighter_hp <= *(ushort *)DOA_P(((int)&g_p1_00_is_human[param_1].st.g_fighter_hp + 2)))) {
    uVar1 = (ushort)g_p1_00_is_human[param_1].st.g_fighter_hp;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c4f = 1;
    g_p1_00_is_human[param_1].st.g_fighter_knockback_type = 0;
    if ((uVar1 == 0) || ((g_screen_mode == 0x01 && (uVar1 <= *(ushort *)DOA_P(((int)&g_p1_00_is_human[param_1].st.g_fighter_hp + 2)))))) {
      uVar4 = 0x77;
      if (g_p1_00_is_human[param_1].st.g_fighter_distance_flag == 0) {
        uVar4 = 0x76;
      }
    }
    else {
      if (g_p1_00_is_human[param_1].st.g_fighter_distance_flag == 0) {
        if (g_fight_hold_lock == 1) {
          uVar4 = 0x74;
          goto LAB_800d5b18;
        }
        if (g_fight_hold_lock < 2) {
          return 0;
        }
        uVar4 = 0x76;
      }
      else {
        if (g_fight_hold_lock == 1) {
          uVar4 = 0x75;
          goto LAB_800d5b18;
        }
        if (g_fight_hold_lock < 2) {
          return 0;
        }
        uVar4 = 0x77;
      }
      if (g_fight_hold_lock != 2) {
        return 0;
      }
    }
LAB_800d5b18:
    fighter_StartMoveSided(uVar4,param_1);
    return 0;
  }
  uVar10 = compute_atan_math_Atan2_of_negated_offsets_mask_0xf_800db354(param_1 & 0xff);
  bVar2 = (g_p1_00_is_human[param_1].st.g_fighter_rot_a - (uVar10 & 0xfff) & 0xfff) < 0x800;
  if (g_p1_00_is_human[param_1].st.g_fighter_distance_flag == 0) {
    uVar4 = fighter_IsFacingAway(param_1);
    uVar6 = 0x1f;
    if (CONCAT31(g_doa_v0,uVar4) != 1) {
LAB_800d5b9c:
      fighter_StartMoveAndLoadHit(uVar6,param_1);
      *(bool *)DOA_P((param_1 * 0x58 + -0x7ff6c3bc)) = bVar2;
      return 0;
    }
    uVar4 = 0x1e;
  }
  else {
    uVar4 = fighter_IsFacingAway(param_1);
    uVar6 = 0x20;
    if (CONCAT31(g_doa_v0,uVar4) != 1) goto LAB_800d5b9c;
    uVar4 = 0x21;
  }
  fighter_StartMoveAndLoadHit(uVar4,param_1);
  *(bool *)DOA_P((param_1 * 0x58 + -0x7ff6c3bc)) = !bVar2;
  return 0;

    return 0;
}
uint64_t P_OV00_800d5714(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 40;
    uint64_t r = P_800d5714_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800fddb4
#undef g_p1_00_is_human
#undef g_screen_mode
#undef g_fighter_head_pos_x
#undef g_fighter_head_pos_y
#undef g_fight_hold_lock
#undef math_Atan2
#undef fight_StartPairedMoves
#undef fighter_reset_move_from_table_800d93bc
#undef fight_swap_paired_move_ids_800d9728
#undef move_GetTable0Byte3ById
#undef fighter_StartMoveAndLoadHit
#undef fighter_StartMoveSided
#undef move_get_opp_table_byte5_800da930
#undef fighter_IsFacingAway
#undef compute_atan_math_Atan2_of_negated_offsets_mask_0xf_800db354
