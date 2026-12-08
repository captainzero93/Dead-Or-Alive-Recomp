#include "../doa_port.h"
/* SLUS vs_RunResultScreen @0x8007c0f4 size 336 */
#define g_gpu_clear_pending DOA_G(uint8_t, 0x8008e3edu)
#define g_mode_loop_started DOA_G(uint8_t, 0x80093cd4u)
#define g_clear_rect_index DOA_G(uint8_t, 0x80085a14u)
#define g_cd_audio_state DOA_G(int16_t, 0x80051570u)   /* asm: signed loads */
#define g_cd_init_state DOA_G(int16_t, 0x80068b1au)   /* asm: signed loads */
#define g_vs_result_state DOA_G(uint8_t, 0x80085436u)
static code *const cd_PlayTrack __attribute__((unused)) = (code *)(uintptr_t)0x80050324u;
static code *const cd_set_audio_state_clear_track_800503b0 __attribute__((unused)) = (code *)(uintptr_t)0x800503b0u;
static code *const return_code_from_or_pad_press_bits_0x10_0x20_8007c410 __attribute__((unused)) = (code *)(uintptr_t)0x8007c410u;
static code *const sort_tiles_stepped_loop_8007d42c __attribute__((unused)) = (code *)(uintptr_t)0x8007d42cu;
static code *const sound_PlaySfx __attribute__((unused)) = (code *)(uintptr_t)0x800708b8u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
static code *const vs_ComputeResultTotals __attribute__((unused)) = (code *)(uintptr_t)0x8007c244u;
static code *const vs_ExitResultTransition __attribute__((unused)) = (code *)(uintptr_t)0x8007e18cu;
static code *const vs_LookupWipeColor __attribute__((unused)) = (code *)(uintptr_t)0x8007d610u;
static code *const vs_ResultScreenStateMachine __attribute__((unused)) = (code *)(uintptr_t)0x8007d63cu;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define cd_PlayTrack(...) DOA_CALL(0x80050324u __VA_OPT__(,) __VA_ARGS__)
#define cd_set_audio_state_clear_track_800503b0(...) DOA_CALL(0x800503b0u __VA_OPT__(,) __VA_ARGS__)
#define sound_PlaySfx(...) DOA_CALL(0x800708b8u __VA_OPT__(,) __VA_ARGS__)
#define vs_ComputeResultTotals(...) DOA_CALL(0x8007c244u __VA_OPT__(,) __VA_ARGS__)
#define return_code_from_or_pad_press_bits_0x10_0x20_8007c410(...) DOA_CALL(0x8007c410u __VA_OPT__(,) __VA_ARGS__)
#define sort_tiles_stepped_loop_8007d42c(...) DOA_CALL(0x8007d42cu __VA_OPT__(,) __VA_ARGS__)
#define vs_LookupWipeColor(...) DOA_CALL(0x8007d610u __VA_OPT__(,) __VA_ARGS__)
#define vs_ResultScreenStateMachine(...) DOA_CALL(0x8007d63cu __VA_OPT__(,) __VA_ARGS__)
#define vs_ExitResultTransition(...) DOA_CALL(0x8007e18cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8007c0f4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    bool bVar1;
    uint8_t bVar2;
    uint16_t uVar3;
    uint32_t uVar5;
    uint32_t uVar6;
    uint32_t uVar4;
  uVar3 = 0;
  vs_ComputeResultTotals();
  bVar1 = false;
  bVar2 = vs_LookupWipeColor(g_clear_rect_index);
  uVar4 = (uint)bVar2;
  uVar6 = 0x13a;
  sort_tiles_stepped_loop_8007d42c(0x80,0x13a,bVar2);
  do {
    g_gpu_clear_pending = 0;
    uVar5 = vs_ResultScreenStateMachine((uint)g_vs_result_state,uVar6,uVar4,a3);
    g_vs_result_state = (byte)uVar5;
    if (((uVar5 & 0xff) != 3) && ((uVar5 & 0xff) != 6)) {
      uVar3 = return_code_from_or_pad_press_bits_0x10_0x20_8007c410();
    }
    if ((!bVar1) && (g_cd_audio_state == 4 && g_cd_init_state == 0)) {
      uVar6 = 0;
      cd_PlayTrack(0x1b,0);
      bVar1 = true;
    }
    thread_Sleep(1);
  } while ((uVar3 & 0xff) == 0);
  if (bVar1) {
    cd_set_audio_state_clear_track_800503b0();
  }
  if (((uVar3 & 1) != 0) && ((uVar3 & 2) != 0)) {
    uVar3 = 2;
  }
  sound_PlaySfx(0,0x24);
  if ((uVar3 & 2) != 0) {
    vs_ExitResultTransition();
  }
  g_gpu_clear_pending = 0;
  g_mode_loop_started = 1;
  return DOA_RET(uVar3 & 3);

    return 0;
}
uint64_t P_SLUS_8007c0f4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_8007c0f4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_gpu_clear_pending
#undef g_mode_loop_started
#undef g_clear_rect_index
#undef g_cd_audio_state
#undef g_cd_init_state
#undef g_vs_result_state
#undef thread_Sleep
#undef cd_PlayTrack
#undef cd_set_audio_state_clear_track_800503b0
#undef sound_PlaySfx
#undef vs_ComputeResultTotals
#undef return_code_from_or_pad_press_bits_0x10_0x20_8007c410
#undef sort_tiles_stepped_loop_8007d42c
#undef vs_LookupWipeColor
#undef vs_ResultScreenStateMachine
#undef vs_ExitResultTransition
