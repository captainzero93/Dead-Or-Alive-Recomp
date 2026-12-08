#include "../doa_port.h"
/* OV00 fight_UpdateState7 @0x800d5bcc size 436 */
#define DAT_800ef932 DOA_G(uint8_t, 0x800ef932u)
#define DAT_800f7d4c DOA_G(uint8_t, 0x800f7d4cu)
#define g_hitbox_param_c DOA_G(uint8_t, 0x8008ded6u)
#define _g_hitbox_param_c DOA_G(uint16_t, 0x8008ded6u)   /* asm: halfword accesses only */
#define g_hitbox_param_b DOA_G(uint8_t, 0x8008e2e4u)
#define _g_hitbox_param_b DOA_G(uint16_t, 0x8008e2e4u)   /* asm: halfword accesses only */
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
static code *const copy_four_shorts_to_g_hitbox_param_a_to_d_800dadd0 __attribute__((unused)) = (code *)(uintptr_t)0x800dadd0u;
static code *const fight_apply_queued_move_resolve_clash_800d4d0c __attribute__((unused)) = (code *)(uintptr_t)0x800d4d0cu;
static code *const fighter_reset_move_from_table_800d93bc __attribute__((unused)) = (code *)(uintptr_t)0x800d93bcu;
static code *const loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc __attribute__((unused)) = (code *)(uintptr_t)0x8006adbcu;
#define loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc(...) DOA_CALL(0x8006adbcu __VA_OPT__(,) __VA_ARGS__)
#define fight_apply_queued_move_resolve_clash_800d4d0c(...) DOA_CALL(0x800d4d0cu __VA_OPT__(,) __VA_ARGS__)
#define fighter_reset_move_from_table_800d93bc(...) DOA_CALL(0x800d93bcu __VA_OPT__(,) __VA_ARGS__)
#define copy_four_shorts_to_g_hitbox_param_a_to_d_800dadd0(...) DOA_CALL(0x800dadd0u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800d5bcc_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    DOA_Player * pDVar1;
    uint32_t uVar2;
    int32_t iVar3;
    uint32_t uVar4;
  uVar4 = param_1 ^ 1;
  if (g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 == 1) {
    g_p1_00_is_human[param_1].st.g_fighter_flag_3c45 = 0;
    fighter_reset_move_from_table_800d93bc(param_1);
  }
  if ((g_p1_00_is_human[param_1].st.g_fighter_flag_3c51 == 1) && (g_p1_00_is_human[param_1].st.g_fighter_hit_id != 0xff)) {
    pDVar1 = g_p1_00_is_human + param_1;
    DOA_SETPART(uVar2, 0, 1, (pDVar1->st).g_fighter_hit_id);
    DOA_SETPART(uVar2, 1, 1, (pDVar1->st).g_fighter_action_state);
    DOA_SETPART(uVar2, 2, 1, (pDVar1->st).g_fighter_facing_dir);
    DOA_SETPART(uVar2, 3, 1, (pDVar1->st).g_fighter_distance_flag);
    if (((uVar2 & 0xff00ff) == 2) || ((uVar2 & 0xff00ff) == 0x1000c)) {
      g_p1_00_is_human[param_1].st.g_fighter_hit_id = 0xff;
    }
    else {
      g_p1_00_is_human[param_1].st.g_fighter_side_flag = 0;
      g_p1_00_is_human[param_1].st.g_fighter_flag_3c65[0] = 1;
      fight_apply_queued_move_resolve_clash_800d4d0c(param_1);
    }
  }
  if (((g_p1_00_is_human[param_1].st.g_fighter_action_state == 7) && (g_p1_00_is_human[param_1].st.g_fighter_state_main < 0x26)) && (g_p1_00_is_human[param_1].st.g_fighter_flag_3c51 == 0)) {
    copy_four_shorts_to_g_hitbox_param_a_to_d_800dadd0 ((uint)(byte)(&DAT_800ef932)[uVar4],(char)uVar4);
    iVar3 = loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc((char)uVar4,2);
    iVar3 = ((uint)_g_hitbox_param_b + (uint)_g_hitbox_param_c + -1) - (int)*(char *)DOA_P(((uint)(byte)(&DAT_800f7d4c)[uVar4] * 0x13 + iVar3 + 0xe));
    if (iVar3 < 3) {
      g_p1_00_is_human[param_1].st.g_fighter_anim_speed = 15000;
    }
    else {
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        trap(0x1c00);
      }
      g_p1_00_is_human[param_1].st.g_fighter_anim_speed = 14000 / iVar3;
    }
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800d5bcc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 40;
    uint64_t r = P_800d5bcc_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800ef932
#undef DAT_800f7d4c
#undef g_hitbox_param_c
#undef _g_hitbox_param_c
#undef g_hitbox_param_b
#undef _g_hitbox_param_b
#undef g_p1_00_is_human
#undef loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc
#undef fight_apply_queued_move_resolve_clash_800d4d0c
#undef fighter_reset_move_from_table_800d93bc
#undef copy_four_shorts_to_g_hitbox_param_a_to_d_800dadd0
