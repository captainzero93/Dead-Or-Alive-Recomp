#include "../doa_port.h"
/* OV00 fight_select_reaction_moves_800d66c8 @0x800d66c8 size 1924 */
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define g_cam_facing_angle DOA_G(int32_t, 0x80085914u)
static code *const fight_ChooseCounterMove __attribute__((unused)) = (code *)(uintptr_t)0x800d6e4cu;
static code *const fight_StartHitReaction __attribute__((unused)) = (code *)(uintptr_t)0x800d7da4u;
static code *const fight_StartPairedMoves __attribute__((unused)) = (code *)(uintptr_t)0x800d80b0u;
static code *const fight_copy_fields_to_fighter_check_life_800d7bdc __attribute__((unused)) = (code *)(uintptr_t)0x800d7bdcu;
static code *const fighter_StartMoveAndLoadHit __attribute__((unused)) = (code *)(uintptr_t)0x800da5bcu;
static code *const fighter_start_move_side0_800da738 __attribute__((unused)) = (code *)(uintptr_t)0x800da738u;
static code *const move_compare_entry_byte_0d_800daccc __attribute__((unused)) = (code *)(uintptr_t)0x800dacccu;
static code *const read_byte_helper_table_row_stride_0xc_800d8834 __attribute__((unused)) = (code *)(uintptr_t)0x800d8834u;
static code *const select_move_id_from_opponent_state_800d82b4 __attribute__((unused)) = (code *)(uintptr_t)0x800d82b4u;
#define fight_ChooseCounterMove(...) DOA_CALL(0x800d6e4cu __VA_OPT__(,) __VA_ARGS__)
#define fight_copy_fields_to_fighter_check_life_800d7bdc(...) DOA_CALL(0x800d7bdcu __VA_OPT__(,) __VA_ARGS__)
#define fight_StartHitReaction(...) DOA_CALL(0x800d7da4u __VA_OPT__(,) __VA_ARGS__)
#define fight_StartPairedMoves(...) DOA_CALL(0x800d80b0u __VA_OPT__(,) __VA_ARGS__)
#define select_move_id_from_opponent_state_800d82b4(...) DOA_CALL(0x800d82b4u __VA_OPT__(,) __VA_ARGS__)
#define read_byte_helper_table_row_stride_0xc_800d8834(...) DOA_CALL(0x800d8834u __VA_OPT__(,) __VA_ARGS__)
#define fighter_StartMoveAndLoadHit(...) DOA_CALL(0x800da5bcu __VA_OPT__(,) __VA_ARGS__)
#define fighter_start_move_side0_800da738(...) DOA_CALL(0x800da738u __VA_OPT__(,) __VA_ARGS__)
#define move_compare_entry_byte_0d_800daccc(...) DOA_CALL(0x800dacccu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800d66c8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t cVar1;
    uint8_t bVar2;
    uint8_t uVar3;
    uint32_t uVar4;
    int32_t uVar5;
    int32_t uVar6;
  if (g_p1_00_is_human[1].st.g_fighter_flag_3c47 == 1) {
    if ((uint32_t)(g_p1_00_is_human[1].st.g_fighter_action_state - 2) < (uint32_t)(2)) {
      if (g_p1_00_is_human[0].st.g_fighter_flag_3c47 == 1) {
        if ((uint32_t)(g_p1_00_is_human[0].st.g_fighter_action_state - 2) < (uint32_t)(2)) {
          uVar4 = move_compare_entry_byte_0d_800daccc();
          if ((uVar4 & 0xff) != 2) {
            if ((uVar4 & 0xff) == 0) {
              cVar1 = fight_ChooseCounterMove(1);
            }
            else {
              cVar1 = fight_ChooseCounterMove(0);
              if (cVar1 == 0x01) {
                cVar1 = fight_ChooseCounterMove(1);
                if (cVar1 != 0x01) goto LAB_800d6910;
                fight_copy_fields_to_fighter_check_life_800d7bdc(0);
                goto LAB_800d6cc8;
              }
              cVar1 = fight_ChooseCounterMove(1);
            }
            goto joined_r0x800d6cc0;
          }
          cVar1 = fight_ChooseCounterMove(0);
        }
        else if (g_p1_00_is_human[0].st.g_fighter_action_state == 0xe) {
          cVar1 = fight_ChooseCounterMove(0);
        }
        else {
          bVar2 = select_move_id_from_opponent_state_800d82b4(0);
          uVar5 = 0;
          if (bVar2 < 0xfe) {
            uVar6 = 1;
            goto LAB_800d6e30;
          }
          if (bVar2 == 0xfe) goto LAB_800d68ac;
          cVar1 = fight_ChooseCounterMove(0);
        }
      }
      else if ((g_p1_00_is_human[0].st.g_fighter_action_state == 5) && (g_p1_00_is_human[0].st.g_fighter_flag_3c43 == 1)) {
        bVar2 = select_move_id_from_opponent_state_800d82b4(0);
        uVar5 = 0;
        if (bVar2 < 0xfe) {
          uVar6 = 1;
          goto LAB_800d6e30;
        }
        if (bVar2 == 0xfe) {
LAB_800d68ac:
          g_p1_00_is_human[0].st.g_fighter_flag_3c45 = 0;
          fighter_StartMoveAndLoadHit(0x8c,0);
          g_p1_00_is_human[0].st.g_fighter_rot_a = g_cam_facing_angle & 0xfff;
          return 0;
        }
        cVar1 = fight_ChooseCounterMove(0);
      }
      else {
        cVar1 = fight_ChooseCounterMove(0);
      }
      if (cVar1 != 0x01) {
        return 0;
      }
LAB_800d6910:
      fight_copy_fields_to_fighter_check_life_800d7bdc(0);
      return 0;
    }
    if (g_p1_00_is_human[1].st.g_fighter_action_state == 0xe) {
      if (g_p1_00_is_human[0].st.g_fighter_flag_3c47 != 1) {
        if (((g_p1_00_is_human[0].st.g_fighter_action_state != 0xd) && (g_p1_00_is_human[0].st.g_fighter_action_state != 9)) && (g_p1_00_is_human[0].st.g_fighter_action_state != 0xc)) {
          if (g_p1_00_is_human[0].st.g_fighter_action_state != 3) {
            return 0;
          }
          if ((uint32_t)(0x17) < (uint32_t)(g_p1_00_is_human[0].st.g_fighter_state_main - 0x67)) {
            return 0;
          }
          if (g_p1_00_is_human[0].st.g_fighter_hitsphere_active != 1) {
            return 0;
          }
        }
        fight_StartHitReaction(1);
        return 0;
      }
      if ((uint32_t)(1) < (uint32_t)(g_p1_00_is_human[0].st.g_fighter_action_state - 2)) {
        return 0;
      }
      cVar1 = fight_ChooseCounterMove(1);
    }
    else {
      if (g_p1_00_is_human[0].st.g_fighter_flag_3c47 != 1) {
        if ((g_p1_00_is_human[0].st.g_fighter_action_state == 5) && (g_p1_00_is_human[0].st.g_fighter_flag_3c43 != 2)) {
          if ((uint32_t)(g_p1_00_is_human[0].st.g_fighter_state_main - 0x34) < (uint32_t)(5)) {
            if ((uint32_t)(g_p1_00_is_human[1].st.g_fighter_state_main - 0x34) < (uint32_t)(5)) {
              return 0;
            }
            bVar2 = select_move_id_from_opponent_state_800d82b4(1);
            uVar5 = 1;
            if (0xfd < bVar2) {
              return 0;
            }
            uVar6 = 0;
            goto LAB_800d6e30;
          }
          if ((uint32_t)(g_p1_00_is_human[1].st.g_fighter_state_main - 0x34) < (uint32_t)(5)) {
            return 0;
          }
          goto LAB_800d6d7c;
        }
        if ((uint32_t)(g_p1_00_is_human[0].st.g_fighter_action_state - 2) < (uint32_t)(2)) {
          bVar2 = select_move_id_from_opponent_state_800d82b4(1);
          uVar5 = 1;
          if (0xfd < bVar2) {
            return 0;
          }
          uVar6 = 1;
        }
        else {
          bVar2 = select_move_id_from_opponent_state_800d82b4(1);
          uVar5 = 1;
          if (0xfd < bVar2) {
            return 0;
          }
          uVar6 = 0;
        }
        goto LAB_800d6e30;
      }
      if ((uint32_t)(1) < (uint32_t)(g_p1_00_is_human[0].st.g_fighter_action_state - 2)) {
        if (g_p1_00_is_human[0].st.g_fighter_action_state == 0xe) {
          return 0;
        }
        if ((uint32_t)(g_p1_00_is_human[0].st.g_fighter_state_main - 0x34) < (uint32_t)(5)) {
          if ((uint32_t)(g_p1_00_is_human[1].st.g_fighter_state_main - 0x34) < (uint32_t)(5)) {
            return 0;
          }
          bVar2 = select_move_id_from_opponent_state_800d82b4(1);
          uVar5 = 1;
          if (0xfd < bVar2) {
            return 0;
          }
          uVar6 = 0;
          goto LAB_800d6e30;
        }
        goto joined_r0x800d6d74;
      }
      bVar2 = select_move_id_from_opponent_state_800d82b4(1);
      uVar5 = 1;
      if (bVar2 < 0xfe) {
        uVar6 = 1;
        goto LAB_800d6e30;
      }
      if (bVar2 == 0xfe) goto LAB_800d6c60;
      cVar1 = fight_ChooseCounterMove(1);
    }
  }
  else {
    if (g_p1_00_is_human[0].st.g_fighter_flag_3c47 != 1) {
      return 0;
    }
    if ((uint32_t)(1) < (uint32_t)(g_p1_00_is_human[0].st.g_fighter_action_state - 2)) {
      if (g_p1_00_is_human[0].st.g_fighter_action_state == 0xe) {
        if (((g_p1_00_is_human[1].st.g_fighter_action_state == 0xd) || (g_p1_00_is_human[1].st.g_fighter_action_state == 9)) || (g_p1_00_is_human[1].st.g_fighter_action_state == 0xc)) {
          fight_StartHitReaction(0);
          return 0;
        }
        return 0;
      }
      if ((g_p1_00_is_human[1].st.g_fighter_action_state == 5) && (g_p1_00_is_human[0].st.g_fighter_flag_3c43 != 2)) {
        if ((uint32_t)(g_p1_00_is_human[0].st.g_fighter_state_main - 0x34) < (uint32_t)(5)) {
          return 0;
        }
joined_r0x800d6d74:
        if ((uint32_t)(4) < (uint32_t)(g_p1_00_is_human[1].st.g_fighter_state_main - 0x34)) {
LAB_800d6d7c:
          if (g_p1_00_is_human[0].st.g_fighter_facing_dir == g_p1_00_is_human[1].st.g_fighter_facing_dir) {
            g_p1_00_is_human[0].st.g_fighter_flag_3c45 = 0;
            uVar3 = read_byte_helper_table_row_stride_0xc_800d8834(10,0);
            fighter_start_move_side0_800da738(uVar3,0);
            g_p1_00_is_human[1].st.g_fighter_flag_3c45 = 0;
            uVar3 = read_byte_helper_table_row_stride_0xc_800d8834(10,1);
            fighter_start_move_side0_800da738(uVar3,1);
            return 0;
          }
          return 0;
        }
      }
      else if ((uint32_t)(g_p1_00_is_human[1].st.g_fighter_action_state - 2) < (uint32_t)(2)) {
        bVar2 = select_move_id_from_opponent_state_800d82b4(0);
        uVar5 = 0;
        if (0xfd < bVar2) {
          return 0;
        }
        uVar6 = 1;
        goto LAB_800d6e30;
      }
      bVar2 = select_move_id_from_opponent_state_800d82b4(0);
      uVar5 = 0;
      if (0xfd < bVar2) {
        return 0;
      }
      uVar6 = 0;
LAB_800d6e30:
      fight_StartPairedMoves(bVar2,uVar5,uVar6);
      return 0;
    }
    if ((g_p1_00_is_human[1].st.g_fighter_action_state == 5) && (g_p1_00_is_human[1].st.g_fighter_flag_3c43 == 1)) {
      bVar2 = select_move_id_from_opponent_state_800d82b4(1);
      uVar5 = 1;
      if (bVar2 < 0xfe) {
        uVar6 = 1;
        goto LAB_800d6e30;
      }
      if (bVar2 == 0xfe) {
LAB_800d6c60:
        g_p1_00_is_human[1].st.g_fighter_flag_3c45 = 0;
        fighter_StartMoveAndLoadHit(0x8c,1);
        g_p1_00_is_human[1].st.g_fighter_rot_a = g_cam_facing_angle + 0x800 & 0xfff;
        return 0;
      }
      cVar1 = fight_ChooseCounterMove(1);
    }
    else {
      cVar1 = fight_ChooseCounterMove(1);
    }
  }
joined_r0x800d6cc0:
  if (cVar1 != 0x01) {
    return 0;
  }
LAB_800d6cc8:
  fight_copy_fields_to_fighter_check_life_800d7bdc(1);
  return 0;

    return 0;
}
uint64_t P_OV00_800d66c8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_800d66c8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_p1_00_is_human
#undef g_cam_facing_angle
#undef fight_ChooseCounterMove
#undef fight_copy_fields_to_fighter_check_life_800d7bdc
#undef fight_StartHitReaction
#undef fight_StartPairedMoves
#undef select_move_id_from_opponent_state_800d82b4
#undef read_byte_helper_table_row_stride_0xc_800d8834
#undef fighter_StartMoveAndLoadHit
#undef fighter_start_move_side0_800da738
#undef move_compare_entry_byte_0d_800daccc
