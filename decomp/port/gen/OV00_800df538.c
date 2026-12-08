#include "../doa_port.h"
/* OV00 effect_UpdateByType @0x800df538 size 364 */
#define DAT_80102240 DOA_G(uint8_t, 0x80102240u)
#define g_game_paused DOA_G(uint8_t, 0x8008e37cu)
static code *const effect_DrawEightPieces __attribute__((unused)) = (code *)(uintptr_t)0x800e17c8u;
static code *const effect_DrawSixteenPieces __attribute__((unused)) = (code *)(uintptr_t)0x800e1474u;
static code *const effect_UpdateByType __attribute__((unused)) = (code *)(uintptr_t)0x800df538u;
static code *const init_effect_records_by_kind_800df6a4 __attribute__((unused)) = (code *)(uintptr_t)0x800df6a4u;
static code *const init_sixteen_piece_array_800e0244 __attribute__((unused)) = (code *)(uintptr_t)0x800e0244u;
static code *const loop16_switch_by_byte_sincos_velocity_update_800e08f0 __attribute__((unused)) = (code *)(uintptr_t)0x800e08f0u;
static code *const loop8_switch_state_update_fields_sintable_800dfbf0 __attribute__((unused)) = (code *)(uintptr_t)0x800dfbf0u;
static code *const loop_forever_thread_sleep_1_8006b58c __attribute__((unused)) = (code *)(uintptr_t)0x8006b58cu;
static code *const switch_state_over_16_entries_update_counters_800e0e50 __attribute__((unused)) = (code *)(uintptr_t)0x800e0e50u;
static code *const update_eight_entry_state_machine_stride_0x3c_800dfde8 __attribute__((unused)) = (code *)(uintptr_t)0x800dfde8u;
#define loop_forever_thread_sleep_1_8006b58c(...) DOA_CALL(0x8006b58cu __VA_OPT__(,) __VA_ARGS__)
#define effect_UpdateByType(...) DOA_CALL(0x800df538u __VA_OPT__(,) __VA_ARGS__)
#define init_effect_records_by_kind_800df6a4(...) DOA_CALL(0x800df6a4u __VA_OPT__(,) __VA_ARGS__)
#define loop8_switch_state_update_fields_sintable_800dfbf0(...) DOA_CALL(0x800dfbf0u __VA_OPT__(,) __VA_ARGS__)
#define update_eight_entry_state_machine_stride_0x3c_800dfde8(...) DOA_CALL(0x800dfde8u __VA_OPT__(,) __VA_ARGS__)
#define init_sixteen_piece_array_800e0244(...) DOA_CALL(0x800e0244u __VA_OPT__(,) __VA_ARGS__)
#define loop16_switch_by_byte_sincos_velocity_update_800e08f0(...) DOA_CALL(0x800e08f0u __VA_OPT__(,) __VA_ARGS__)
#define switch_state_over_16_entries_update_counters_800e0e50(...) DOA_CALL(0x800e0e50u __VA_OPT__(,) __VA_ARGS__)
#define effect_DrawSixteenPieces(...) DOA_CALL(0x800e1474u __VA_OPT__(,) __VA_ARGS__)
#define effect_DrawEightPieces(...) DOA_CALL(0x800e17c8u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800df538_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int16_t * param_1 = (int16_t *)DOA_P(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
  switch(param_1[1]) {
  case 0:
  case 1:
  case 6:
  case 7:
    init_effect_records_by_kind_800df6a4(param_1,param_2,param_3,param_4);
    if (*param_1 != 0) {
      if (g_game_paused == '\0') {
        loop8_switch_state_update_fields_sintable_800dfbf0(param_1);
      }
      effect_DrawEightPieces(param_1);
      if ((param_1[1] == 6) && (*(short *)DOA_P((&DAT_80102240 + param_1[4] * 0xe)) != 0)) {
        effect_UpdateByType((short *)DOA_P((&DAT_80102240 + param_1[4] * 0xe)),param_2,param_3,param_4);
      }
      if (g_game_paused == '\0') {
        update_eight_entry_state_machine_stride_0x3c_800dfde8(param_1);
      }
    }
    break;
  case 2:
  case 3:
  case 5:
    init_sixteen_piece_array_800e0244(param_1);
    if (0 < *param_1) {
      if (g_game_paused == '\0') {
        loop16_switch_by_byte_sincos_velocity_update_800e08f0(param_1);
      }
      effect_DrawSixteenPieces(param_1);
      if (g_game_paused == '\0') {
        switch_state_over_16_entries_update_counters_800e0e50(param_1);
      }
    }
    break;
  case 4:
    *param_1 = 0;
    break;
  default:
    loop_forever_thread_sleep_1_8006b58c();
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800df538(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_800df538_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_80102240
#undef g_game_paused
#undef loop_forever_thread_sleep_1_8006b58c
#undef effect_UpdateByType
#undef init_effect_records_by_kind_800df6a4
#undef loop8_switch_state_update_fields_sintable_800dfbf0
#undef update_eight_entry_state_machine_stride_0x3c_800dfde8
#undef init_sixteen_piece_array_800e0244
#undef loop16_switch_by_byte_sincos_velocity_update_800e08f0
#undef switch_state_over_16_entries_update_counters_800e0e50
#undef effect_DrawSixteenPieces
#undef effect_DrawEightPieces
