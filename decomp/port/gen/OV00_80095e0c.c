#include "../doa_port.h"
/* OV00 fighter_update_action_entry_s0_80095e0c @0x80095e0c size 308 */
#define DAT_800f7e68 DOA_G(uint8_t, 0x800f7e68u)
#define DAT_800fc65c DOA_G(int16_t, 0x800fc65cu)
#define DAT_800fea78 DOA_G(uint8_t, 0x800fea78u)
#define g_game_paused DOA_G(uint8_t, 0x8008e37cu)
#define DAT_800ff790 DOA_G(uint8_t, 0x800ff790u)
#define DAT_80100010 DOA_G(int32_t, 0x80100010u)
#define DAT_801001d8 DOA_G(uint8_t, 0x801001d8u)
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
static code *const fighter_FinishFrameUpdate __attribute__((unused)) = (code *)(uintptr_t)0x80097d28u;
static code *const fighter_PackStateSnapshot __attribute__((unused)) = (code *)(uintptr_t)0x800a0624u;
static code *const fighter_StepMotionFrames __attribute__((unused)) = (code *)(uintptr_t)0x80095f40u;
static code *const fighter_UpdateTransform __attribute__((unused)) = (code *)(uintptr_t)0x8009d8e4u;
static code *const fighter_decode_packed_motion_values_8009ee84 __attribute__((unused)) = (code *)(uintptr_t)0x8009ee84u;
static code *const fighter_flip_and_step_deltas_8009fdf4 __attribute__((unused)) = (code *)(uintptr_t)0x8009fdf4u;
static code *const loop_call_step_once_n_times_scaled_by_speed_8009e4b4 __attribute__((unused)) = (code *)(uintptr_t)0x8009e4b4u;
#define fighter_StepMotionFrames(...) DOA_CALL(0x80095f40u __VA_OPT__(,) __VA_ARGS__)
#define fighter_FinishFrameUpdate(...) DOA_CALL(0x80097d28u __VA_OPT__(,) __VA_ARGS__)
#define fighter_UpdateTransform(...) DOA_CALL(0x8009d8e4u __VA_OPT__(,) __VA_ARGS__)
#define loop_call_step_once_n_times_scaled_by_speed_8009e4b4(...) DOA_CALL(0x8009e4b4u __VA_OPT__(,) __VA_ARGS__)
#define fighter_decode_packed_motion_values_8009ee84(...) DOA_CALL(0x8009ee84u __VA_OPT__(,) __VA_ARGS__)
#define fighter_flip_and_step_deltas_8009fdf4(...) DOA_CALL(0x8009fdf4u __VA_OPT__(,) __VA_ARGS__)
#define fighter_PackStateSnapshot(...) DOA_CALL(0x800a0624u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_80095e0c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t unaff_s0 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
  if ((&DAT_800fc65c)[unaff_s0] == 0) {
    if ((&DAT_800ff790)[unaff_s0] != '\x02') {
      fighter_StepMotionFrames(unaff_s0);
    }
  }
  else {
    if ((&DAT_800fea78)[unaff_s0] == '\0') {
      fighter_flip_and_step_deltas_8009fdf4(unaff_s0);
    }
    else {
      fighter_decode_packed_motion_values_8009ee84(unaff_s0);
    }
    loop_call_step_once_n_times_scaled_by_speed_8009e4b4(unaff_s0);
  }
  if (((&DAT_801001d8)[unaff_s0] == '\0') || ((&DAT_800f7e68)[unaff_s0] == '\0')) {
    (&DAT_80100010)[unaff_s0] = g_p1_00_is_human[unaff_s0].st.g_fighter_rot_a;
  }
  fighter_UpdateTransform(unaff_s0);
  if ((g_game_paused == '\0') && (fighter_PackStateSnapshot(unaff_s0), g_game_paused == '\0')) {
    fighter_FinishFrameUpdate(unaff_s0);
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_80095e0c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_80095e0c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800f7e68
#undef DAT_800fc65c
#undef DAT_800fea78
#undef g_game_paused
#undef DAT_800ff790
#undef DAT_80100010
#undef DAT_801001d8
#undef g_p1_00_is_human
#undef fighter_StepMotionFrames
#undef fighter_FinishFrameUpdate
#undef fighter_UpdateTransform
#undef loop_call_step_once_n_times_scaled_by_speed_8009e4b4
#undef fighter_decode_packed_motion_values_8009ee84
#undef fighter_flip_and_step_deltas_8009fdf4
#undef fighter_PackStateSnapshot
