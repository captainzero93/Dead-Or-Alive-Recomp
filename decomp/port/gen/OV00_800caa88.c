#include "../doa_port.h"
/* OV00 cpu_ExecScriptOpcodes @0x800caa88 size 1024 */
#define DAT_800f0544 DOA_G(uint8_t, 0x800f0544u)
#define DAT_800f793c DOA_G(uint8_t, 0x800f793cu)
#define DAT_800fce60 DOA_G(uint8_t, 0x800fce60u)
#define buf_spad_vec_x DOA_G(uint8_t, 0x1f800000u)
#define _buf_spad_vec_x DOA_G(int32_t, 0x1f800000u)
#define buf_spad_vec_y DOA_G(uint8_t, 0x1f800004u)
#define buf_spad_script_flag_a DOA_G(uint8_t, 0x1f800005u)
#define buf_spad_script_word_a DOA_G(uint8_t, 0x1f800006u)
#define buf_spad_script_slot_prev DOA_G(uint8_t, 0x1f800007u)
#define buf_spad_vec_z DOA_G(uint8_t, 0x1f800008u)
#define buf_spad_script_slot_copy DOA_G(uint8_t, 0x1f800009u)
#define buf_spad_script_slot_next_copy DOA_G(uint8_t, 0x1f80000au)
#define g_cpu_action_id DOA_G(uint8_t, 0x800fd518u)
#define buf_spad_vec_w DOA_G(uint8_t, 0x1f80000cu)
#define _buf_spad_vec_w DOA_G(uint16_t, 0x1f80000cu)   /* asm: halfword accesses only */
#define buf_spad_script_word_b DOA_G(uint8_t, 0x1f80000eu)
#define _buf_spad_script_word_b DOA_G(uint16_t, 0x1f80000eu)   /* asm: halfword accesses only */
#define buf_spad_vec_pos_z_delta DOA_G(uint8_t, 0x1f800010u)
#define _buf_spad_vec_pos_z_delta DOA_G(uint16_t, 0x1f800010u)   /* asm: halfword accesses only */
#define buf_spad_script_word_b_copy DOA_G(uint8_t, 0x1f800012u)
#define _buf_spad_script_word_b_copy DOA_G(uint16_t, 0x1f800012u)   /* asm: halfword accesses only */
#define buf_spad_rotated_vec DOA_G(uint8_t, 0x1f800014u)
#define _buf_spad_rotated_vec DOA_G(uint16_t, 0x1f800014u)   /* asm: halfword accesses only */
#define ptr_cur_fighter_input DOA_G(int32_t, 0x800f0428u)
#define g_cur_player_idx DOA_G(uint8_t, 0x801034c4u)
static code *const add_arg_to_fields_0x10_0xe_advance_ring_idx_loop_800cb18c __attribute__((unused)) = (code *)(uintptr_t)0x800cb18cu;
static code *const ai_ScriptCheckCurrentMove __attribute__((unused)) = (code *)(uintptr_t)0x800ccf3cu;
static code *const ai_ScriptCheckFacingMode __attribute__((unused)) = (code *)(uintptr_t)0x800cd294u;
static code *const ai_ScriptCheckMoveAndFrame __attribute__((unused)) = (code *)(uintptr_t)0x800ccdecu;
static code *const ai_ScriptCheckMoveEqual __attribute__((unused)) = (code *)(uintptr_t)0x800cce60u;
static code *const ai_ScriptCheckMoveStateWindow __attribute__((unused)) = (code *)(uintptr_t)0x800ccea0u;
static code *const ai_ScriptCheckPosBelowLimit __attribute__((unused)) = (code *)(uintptr_t)0x800cd104u;
static code *const ai_ScriptCheckPosBelowLimitAlt __attribute__((unused)) = (code *)(uintptr_t)0x800cd16cu;
static code *const ai_ScriptCheckStateAndQueuedMove __attribute__((unused)) = (code *)(uintptr_t)0x800cd1d4u;
static code *const ai_ScriptCheckValueInRange __attribute__((unused)) = (code *)(uintptr_t)0x800cd20cu;
static code *const ai_ScriptPopWord __attribute__((unused)) = (code *)(uintptr_t)0x800cb2c4u;
static code *const ai_ScriptPopWordStepBack __attribute__((unused)) = (code *)(uintptr_t)0x800cb2e0u;
static code *const ai_ScriptSetFlagCopyByte __attribute__((unused)) = (code *)(uintptr_t)0x800cd4b8u;
static code *const ai_ScriptSetFlagIfNoField43 __attribute__((unused)) = (code *)(uintptr_t)0x800cd26cu;
static code *const ai_script_store_move_condition_inverted_800cd020 __attribute__((unused)) = (code *)(uintptr_t)0x800cd020u;
static code *const loop_step_ring_until_high_nibble_of_either_arg_800cca54 __attribute__((unused)) = (code *)(uintptr_t)0x800cca54u;
static code *const loop_step_ring_until_nibble_matches_or_abort_800cc1c8 __attribute__((unused)) = (code *)(uintptr_t)0x800cc1c8u;
static code *const pop_byte_loop_step_ring_back_until_nibble_match_no_sync_800cb748 __attribute__((unused)) = (code *)(uintptr_t)0x800cb748u;
static code *const pop_byte_loop_step_ring_back_until_nibblepair_match_800cbabc __attribute__((unused)) = (code *)(uintptr_t)0x800cbabcu;
static code *const pop_byte_loop_step_ring_until_byte2_match_or_abort_800cc8b8 __attribute__((unused)) = (code *)(uintptr_t)0x800cc8b8u;
static code *const pop_byte_loop_step_ring_until_masked_byte3_match_or_abor_800cc46c __attribute__((unused)) = (code *)(uintptr_t)0x800cc46cu;
static code *const pop_byte_mirror_bits_seek_ring_entry_matching_any_bit_800cb960 __attribute__((unused)) = (code *)(uintptr_t)0x800cb960u;
static code *const pop_byte_scan_ring_abort_on_stray_nibble_800cc62c __attribute__((unused)) = (code *)(uintptr_t)0x800cc62cu;
static code *const pop_byte_scan_ring_until_high_or_low_nibble_match_800cb3c4 __attribute__((unused)) = (code *)(uintptr_t)0x800cb3c4u;
static code *const pop_byte_scan_ring_via_input_getbuffernibblepair_800ccc54 __attribute__((unused)) = (code *)(uintptr_t)0x800ccc54u;
static code *const pop_two_bytes_seek_ring_entry_matching_all_bits_then_ski_800cbf58 __attribute__((unused)) = (code *)(uintptr_t)0x800cbf58u;
static code *const script_pop_byte_compare_opponent_fields_range_800ccf78 __attribute__((unused)) = (code *)(uintptr_t)0x800ccf78u;
static code *const script_pop_mask_count_match_ring_then_skip_800cbc34 __attribute__((unused)) = (code *)(uintptr_t)0x800cbc34u;
static code *const script_pop_mask_wait_ring_entry_and_mask_800cb5e4 __attribute__((unused)) = (code *)(uintptr_t)0x800cb5e4u;
static code *const set_byte_plus4_if_byte_at_g_cur_player_idx_is_1_800cd0d8 __attribute__((unused)) = (code *)(uintptr_t)0x800cd0d8u;
static code *const set_field_4_to_1_if_per_player_byte_zero_800cd0ac __attribute__((unused)) = (code *)(uintptr_t)0x800cd0acu;
#define add_arg_to_fields_0x10_0xe_advance_ring_idx_loop_800cb18c(...) DOA_CALL(0x800cb18cu __VA_OPT__(,) __VA_ARGS__)
#define ai_ScriptPopWord(...) DOA_CALL(0x800cb2c4u __VA_OPT__(,) __VA_ARGS__)
#define ai_ScriptPopWordStepBack(...) DOA_CALL(0x800cb2e0u __VA_OPT__(,) __VA_ARGS__)
#define pop_byte_scan_ring_until_high_or_low_nibble_match_800cb3c4(...) DOA_CALL(0x800cb3c4u __VA_OPT__(,) __VA_ARGS__)
#define script_pop_mask_wait_ring_entry_and_mask_800cb5e4(...) DOA_CALL(0x800cb5e4u __VA_OPT__(,) __VA_ARGS__)
#define pop_byte_loop_step_ring_back_until_nibble_match_no_sync_800cb748(...) DOA_CALL(0x800cb748u __VA_OPT__(,) __VA_ARGS__)
#define pop_byte_mirror_bits_seek_ring_entry_matching_any_bit_800cb960(...) DOA_CALL(0x800cb960u __VA_OPT__(,) __VA_ARGS__)
#define pop_byte_loop_step_ring_back_until_nibblepair_match_800cbabc(...) DOA_CALL(0x800cbabcu __VA_OPT__(,) __VA_ARGS__)
#define script_pop_mask_count_match_ring_then_skip_800cbc34(...) DOA_CALL(0x800cbc34u __VA_OPT__(,) __VA_ARGS__)
#define pop_two_bytes_seek_ring_entry_matching_all_bits_then_ski_800cbf58(...) DOA_CALL(0x800cbf58u __VA_OPT__(,) __VA_ARGS__)
#define loop_step_ring_until_nibble_matches_or_abort_800cc1c8(...) DOA_CALL(0x800cc1c8u __VA_OPT__(,) __VA_ARGS__)
#define pop_byte_loop_step_ring_until_masked_byte3_match_or_abor_800cc46c(...) DOA_CALL(0x800cc46cu __VA_OPT__(,) __VA_ARGS__)
#define pop_byte_scan_ring_abort_on_stray_nibble_800cc62c(...) DOA_CALL(0x800cc62cu __VA_OPT__(,) __VA_ARGS__)
#define pop_byte_loop_step_ring_until_byte2_match_or_abort_800cc8b8(...) DOA_CALL(0x800cc8b8u __VA_OPT__(,) __VA_ARGS__)
#define loop_step_ring_until_high_nibble_of_either_arg_800cca54(...) DOA_CALL(0x800cca54u __VA_OPT__(,) __VA_ARGS__)
#define pop_byte_scan_ring_via_input_getbuffernibblepair_800ccc54(...) DOA_CALL(0x800ccc54u __VA_OPT__(,) __VA_ARGS__)
#define ai_ScriptCheckMoveAndFrame(...) DOA_CALL(0x800ccdecu __VA_OPT__(,) __VA_ARGS__)
#define ai_ScriptCheckMoveEqual(...) DOA_CALL(0x800cce60u __VA_OPT__(,) __VA_ARGS__)
#define ai_ScriptCheckMoveStateWindow(...) DOA_CALL(0x800ccea0u __VA_OPT__(,) __VA_ARGS__)
#define ai_ScriptCheckCurrentMove(...) DOA_CALL(0x800ccf3cu __VA_OPT__(,) __VA_ARGS__)
#define script_pop_byte_compare_opponent_fields_range_800ccf78(...) DOA_CALL(0x800ccf78u __VA_OPT__(,) __VA_ARGS__)
#define ai_script_store_move_condition_inverted_800cd020(...) DOA_CALL(0x800cd020u __VA_OPT__(,) __VA_ARGS__)
#define set_field_4_to_1_if_per_player_byte_zero_800cd0ac(...) DOA_CALL(0x800cd0acu __VA_OPT__(,) __VA_ARGS__)
#define set_byte_plus4_if_byte_at_g_cur_player_idx_is_1_800cd0d8(...) DOA_CALL(0x800cd0d8u __VA_OPT__(,) __VA_ARGS__)
#define ai_ScriptCheckPosBelowLimit(...) DOA_CALL(0x800cd104u __VA_OPT__(,) __VA_ARGS__)
#define ai_ScriptCheckPosBelowLimitAlt(...) DOA_CALL(0x800cd16cu __VA_OPT__(,) __VA_ARGS__)
#define ai_ScriptCheckStateAndQueuedMove(...) DOA_CALL(0x800cd1d4u __VA_OPT__(,) __VA_ARGS__)
#define ai_ScriptCheckValueInRange(...) DOA_CALL(0x800cd20cu __VA_OPT__(,) __VA_ARGS__)
#define ai_ScriptSetFlagIfNoField43(...) DOA_CALL(0x800cd26cu __VA_OPT__(,) __VA_ARGS__)
#define ai_ScriptCheckFacingMode(...) DOA_CALL(0x800cd294u __VA_OPT__(,) __VA_ARGS__)
#define ai_ScriptSetFlagCopyByte(...) DOA_CALL(0x800cd4b8u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800caa88_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t param_1 = (uint16_t)(a0);
    uint32_t * param_2 = (uint32_t *)DOA_P(a1);
    uint8_t * puVar1;
  _buf_spad_vec_x = *param_2;   /* raw guest word: DOA_U(DOA_P(0)) would store 0x80000000 */
  buf_spad_vec_y = '\0';
  buf_spad_script_flag_a = '\0';
  _buf_spad_vec_w = 0;
  _buf_spad_script_word_b = 0;
  _buf_spad_vec_pos_z_delta = 0;
  buf_spad_script_word_a = 0;
  buf_spad_script_slot_prev = *(char *)DOA_P((ptr_cur_fighter_input + 0x40));
  buf_spad_vec_z = buf_spad_script_slot_prev - 1U & 0xf;
  add_arg_to_fields_0x10_0xe_advance_ring_idx_loop_800cb18c(param_1 & 0xff,0x1f800000);
  _buf_spad_script_word_b_copy = _buf_spad_script_word_b;
  _buf_spad_rotated_vec = _buf_spad_vec_pos_z_delta;
  buf_spad_script_slot_copy = buf_spad_script_slot_prev;
  buf_spad_script_slot_next_copy = buf_spad_vec_z;
  puVar1 = (uint8_t *)DOA_P(_buf_spad_vec_x);
  do {
    while( true ) {
      if (puVar1 == (undefined1 *)DOA_P(0x0)) {
        _buf_spad_vec_x = 0;   /* NULL stays 0 (was DOA_U(puVar1) = 0x80000000) */
        return g_doa_last;
      }
      _buf_spad_vec_x = DOA_U(puVar1 + -1);
      switch(*puVar1) {
      case 0:
        ai_ScriptPopWord(0x1f800000);
        break;
      case 1:
        ai_ScriptPopWordStepBack(0x1f800000);
        break;
      case 2:
        pop_byte_scan_ring_until_high_or_low_nibble_match_800cb3c4(0x1f800000);
        break;
      case 3:
        script_pop_mask_wait_ring_entry_and_mask_800cb5e4(0x1f800000);
        break;
      case 4:
        pop_byte_loop_step_ring_back_until_nibble_match_no_sync_800cb748(0x1f800000);
        break;
      case 5:
        pop_byte_mirror_bits_seek_ring_entry_matching_any_bit_800cb960(0x1f800000);
        break;
      case 6:
        pop_byte_loop_step_ring_back_until_nibblepair_match_800cbabc(0x1f800000);
        break;
      case 7:
        script_pop_mask_count_match_ring_then_skip_800cbc34(0x1f800000);
        break;
      case 8:
        pop_two_bytes_seek_ring_entry_matching_all_bits_then_ski_800cbf58(0x1f800000);
        break;
      case 9:
        loop_step_ring_until_nibble_matches_or_abort_800cc1c8(0x1f800000);
        break;
      case 10:
        pop_byte_loop_step_ring_until_masked_byte3_match_or_abor_800cc46c(0x1f800000);
        break;
      case 0xb:
        pop_byte_scan_ring_abort_on_stray_nibble_800cc62c(0x1f800000);
        break;
      case 0xc:
        pop_byte_loop_step_ring_until_byte2_match_or_abort_800cc8b8(0x1f800000);
        break;
      case 0xd:
        loop_step_ring_until_high_nibble_of_either_arg_800cca54(0x1f800000);
        break;
      case 0xe:
        pop_byte_scan_ring_via_input_getbuffernibblepair_800ccc54(0x1f800000);
        break;
      case 0xf:
        ai_ScriptCheckMoveAndFrame(0x1f800000);
        break;
      case 0x10:
        ai_ScriptCheckMoveEqual(0x1f800000);
        break;
      case 0x11:
        ai_ScriptCheckMoveStateWindow(0x1f800000);
        break;
      case 0x12:
        ai_ScriptCheckCurrentMove(0x1f800000);
        break;
      case 0x13:
        script_pop_byte_compare_opponent_fields_range_800ccf78(0x1f800000);
        break;
      case 0x14:
        ai_script_store_move_condition_inverted_800cd020(0x1f800000);
        break;
      case 0x15:
        set_field_4_to_1_if_per_player_byte_zero_800cd0ac(0x1f800000);
        break;
      case 0x16:
        ai_ScriptSetFlagIfNoField43(0x1f800000);
        break;
      case 0x17:
        ai_ScriptCheckPosBelowLimitAlt(0x1f800000);
        break;
      case 0x18:
        ai_ScriptCheckPosBelowLimit(0x1f800000);
        break;
      case 0x19:
        ai_ScriptCheckStateAndQueuedMove(0x1f800000);
        break;
      case 0x1a:
        ai_ScriptCheckValueInRange(0x1f800000);
        break;
      case 0x1c:
        ai_ScriptCheckFacingMode(0x1f800000);
        break;
      case 0x1d:
        (&DAT_800f793c)[g_cur_player_idx] = 0;
        break;
      case 0x1e:
        ai_ScriptSetFlagCopyByte(0x1f800000);
        break;
      case 0x1f:
        set_byte_plus4_if_byte_at_g_cur_player_idx_is_1_800cd0d8(0x1f800000);
      }
      if (buf_spad_vec_y != '\x01') break;
      param_2 = param_2 + 1;
      puVar1 = (undefined1 *)DOA_P(*param_2);
      buf_spad_vec_y = '\0';
      _buf_spad_vec_w = 0;
      buf_spad_script_word_a = 0;
      buf_spad_script_slot_prev = buf_spad_script_slot_copy;
      buf_spad_vec_z = buf_spad_script_slot_next_copy;
      _buf_spad_script_word_b = _buf_spad_script_word_b_copy;
      _buf_spad_vec_pos_z_delta = _buf_spad_rotated_vec;
    }
    puVar1 = (uint8_t *)DOA_P(_buf_spad_vec_x);
  } while (buf_spad_script_flag_a != '\x01');
  if (((char)(&DAT_800f0544)[g_cur_player_idx] < 4) && (g_cpu_action_id != 0xff)) {
    (&DAT_800fce60)[(int)(char)(&DAT_800f0544)[g_cur_player_idx] + (uint)g_cur_player_idx * 4] = g_cpu_action_id;
    (&DAT_800f0544)[g_cur_player_idx] = (&DAT_800f0544)[g_cur_player_idx] + '\x01';
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800caa88(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_800caa88_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800f0544
#undef DAT_800f793c
#undef DAT_800fce60
#undef buf_spad_vec_x
#undef _buf_spad_vec_x
#undef buf_spad_vec_y
#undef buf_spad_script_flag_a
#undef buf_spad_script_word_a
#undef buf_spad_script_slot_prev
#undef buf_spad_vec_z
#undef buf_spad_script_slot_copy
#undef buf_spad_script_slot_next_copy
#undef g_cpu_action_id
#undef buf_spad_vec_w
#undef _buf_spad_vec_w
#undef buf_spad_script_word_b
#undef _buf_spad_script_word_b
#undef buf_spad_vec_pos_z_delta
#undef _buf_spad_vec_pos_z_delta
#undef buf_spad_script_word_b_copy
#undef _buf_spad_script_word_b_copy
#undef buf_spad_rotated_vec
#undef _buf_spad_rotated_vec
#undef ptr_cur_fighter_input
#undef g_cur_player_idx
#undef add_arg_to_fields_0x10_0xe_advance_ring_idx_loop_800cb18c
#undef ai_ScriptPopWord
#undef ai_ScriptPopWordStepBack
#undef pop_byte_scan_ring_until_high_or_low_nibble_match_800cb3c4
#undef script_pop_mask_wait_ring_entry_and_mask_800cb5e4
#undef pop_byte_loop_step_ring_back_until_nibble_match_no_sync_800cb748
#undef pop_byte_mirror_bits_seek_ring_entry_matching_any_bit_800cb960
#undef pop_byte_loop_step_ring_back_until_nibblepair_match_800cbabc
#undef script_pop_mask_count_match_ring_then_skip_800cbc34
#undef pop_two_bytes_seek_ring_entry_matching_all_bits_then_ski_800cbf58
#undef loop_step_ring_until_nibble_matches_or_abort_800cc1c8
#undef pop_byte_loop_step_ring_until_masked_byte3_match_or_abor_800cc46c
#undef pop_byte_scan_ring_abort_on_stray_nibble_800cc62c
#undef pop_byte_loop_step_ring_until_byte2_match_or_abort_800cc8b8
#undef loop_step_ring_until_high_nibble_of_either_arg_800cca54
#undef pop_byte_scan_ring_via_input_getbuffernibblepair_800ccc54
#undef ai_ScriptCheckMoveAndFrame
#undef ai_ScriptCheckMoveEqual
#undef ai_ScriptCheckMoveStateWindow
#undef ai_ScriptCheckCurrentMove
#undef script_pop_byte_compare_opponent_fields_range_800ccf78
#undef ai_script_store_move_condition_inverted_800cd020
#undef set_field_4_to_1_if_per_player_byte_zero_800cd0ac
#undef set_byte_plus4_if_byte_at_g_cur_player_idx_is_1_800cd0d8
#undef ai_ScriptCheckPosBelowLimit
#undef ai_ScriptCheckPosBelowLimitAlt
#undef ai_ScriptCheckStateAndQueuedMove
#undef ai_ScriptCheckValueInRange
#undef ai_ScriptSetFlagIfNoField43
#undef ai_ScriptCheckFacingMode
#undef ai_ScriptSetFlagCopyByte
