#include "../doa_port.h"
/* OV00 fight_StartPairedMoves @0x800d80b0 size 516 */
#define g_cam_facing_angle DOA_G(uint8_t, 0x80085914u)
#define _g_cam_facing_angle DOA_G(int32_t, 0x80085914u)
#define g_paired_move_flag DOA_G(uint8_t, 0x800ef934u)
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define tbl_motion_joint_flags (*(int16_t (*)[2])0x80092898u)
static code *const loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc __attribute__((unused)) = (code *)(uintptr_t)0x8006adbcu;
static code *const move_GetCurrentTable0Byte4 __attribute__((unused)) = (code *)(uintptr_t)0x800d9a68u;
static code *const move_GetTable0Byte3ById __attribute__((unused)) = (code *)(uintptr_t)0x800d9c20u;
static code *const set_pos_xz_from_other_minus_sincos_times_value_800da240 __attribute__((unused)) = (code *)(uintptr_t)0x800da240u;
#define loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(...) DOA_CALL(0x8006adbcu __VA_OPT__(,) __VA_ARGS__)
#define move_GetCurrentTable0Byte4(...) DOA_CALL(0x800d9a68u __VA_OPT__(,) __VA_ARGS__)
#define move_GetTable0Byte3ById(...) DOA_CALL(0x800d9c20u __VA_OPT__(,) __VA_ARGS__)
#define set_pos_xz_from_other_minus_sincos_times_value_800da240(...) DOA_CALL(0x800da240u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800d80b0_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t param_1 = (uint8_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
    uint8_t bVar1;
    uint8_t bVar2;
    int32_t iVar3;
    uint32_t uVar4;
    bool bVar5;
    uint32_t uVar6;
    uint32_t unaff_s8 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
  uVar6 = param_2 ^ 1;
  if (param_3 == 1) {
    iVar3 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((char)uVar6,2);
    bVar1 = move_GetCurrentTable0Byte4(uVar6);
    unaff_s8 = (uint)*(byte *)DOA_P(((uint)bVar1 * 0x13 + iVar3 + 0x10));
  }
  g_p1_00_is_human[param_2].st.g_fighter_state_main = param_1;
  g_p1_00_is_human[uVar6].st.g_fighter_state_main = param_1 + 1;
  if (g_p1_00_is_human[param_2].st.g_fighter_side_flag == 0) {
    g_p1_00_is_human[uVar6].st.g_fighter_side_flag = 1;
  }
  g_p1_00_is_human[param_2].st.g_fighter_flag_3c45 = 0;
  g_p1_00_is_human[uVar6].st.g_fighter_flag_3c45 = 0;
  g_p1_00_is_human[param_2].st.g_fighter_hit_id = 0xff;
  g_p1_00_is_human[uVar6].st.g_fighter_hit_id = 0xff;
  g_p1_00_is_human[param_2].st.g_fighter_flag_3c46 = 1;
  g_p1_00_is_human[uVar6].st.g_fighter_flag_3c46 = 1;
  bVar1 = g_p1_00_is_human[param_2].st.g_fighter_action_state;
  bVar2 = move_GetTable0Byte3ById((uint)g_p1_00_is_human[param_2].st.g_fighter_state_main,param_2);
  g_p1_00_is_human[param_2].st.g_fighter_action_state = bVar2;
  bVar2 = move_GetTable0Byte3ById((uint)g_p1_00_is_human[uVar6].st.g_fighter_state_main,uVar6);
  g_p1_00_is_human[uVar6].st.g_fighter_action_state = bVar2;
  g_p1_00_is_human[uVar6].st.g_fighter_pos_y = g_p1_00_is_human[param_2].st.g_fighter_pos_y;
  if (bVar1 == 5) {
    uVar4 = _g_cam_facing_angle;
    if (param_2 != 0) {
      uVar4 = _g_cam_facing_angle + 0x800;
    }
    g_p1_00_is_human[param_2].st.g_fighter_rot_a = uVar4 & 0xfff;
    if (param_3 == 0) {
      g_p1_00_is_human[param_2].st.g_fighter_turn_state = g_p1_00_is_human[uVar6].st.g_fighter_turn_state;
    }
    else {
      bVar5 = tbl_motion_joint_flags[uVar6] != 1;
      if (unaff_s8 == 1) {
        bVar5 = !bVar5;
      }
      *(bool *)DOA_P((uVar6 * 0x58 + -0x7ff6c3bc)) = bVar5;
      *(bool *)DOA_P((param_2 * 0x58 + -0x7ff6c3bc)) = bVar5;
    }
    g_p1_00_is_human[uVar6].st.g_fighter_rot_a = g_p1_00_is_human[param_2].st.g_fighter_rot_a;
    g_p1_00_is_human[param_2].st.g_fighter_ko_flag = 1;
    g_p1_00_is_human[param_2].st.g_fighter_damage_hit_flag = 1;
    g_p1_00_is_human[param_2].st.g_fighter_rounds_won = 0;
    set_pos_xz_from_other_minus_sincos_times_value_800da240(param_2);
  }
  g_p1_00_is_human[uVar6].st.g_fighter_flag_3c60 = 0;
  g_paired_move_flag = 1;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800d80b0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 56;
    uint64_t r = P_800d80b0_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_cam_facing_angle
#undef _g_cam_facing_angle
#undef g_paired_move_flag
#undef g_p1_00_is_human
#undef tbl_motion_joint_flags
#undef loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc
#undef move_GetCurrentTable0Byte4
#undef move_GetTable0Byte3ById
#undef set_pos_xz_from_other_minus_sincos_times_value_800da240
