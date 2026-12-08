#include "../doa_port.h"
#define s_RANK_IN___8006918c (*(char (*)[1])0x8006918cu)
/* SLUS survival_RunResultScreen @0x8007e618 size 652 */
#define gsym_8006918c (*(uint8_t (*)[10])0x8006918cu)
#define g_ranking_player_index DOA_G(uint8_t, 0x8008e374u)
#define s_PLEASE_WAIT_80069198 (*(uint8_t (*)[12])0x80069198u)
#define g_gs_screen_w DOA_G(uint32_t, 0x80049eb4u)
#define g_gs_screen_h DOA_G(uint32_t, 0x80049eb8u)
#define g_cd_audio_state DOA_G(uint16_t, 0x80051570u)
#define g_ranking_slot_index DOA_G(uint8_t, 0x80092875u)
#define g_cd_init_state DOA_G(uint16_t, 0x80068b1au)
#define g_gpu_clear_pending DOA_G(uint8_t, 0x8008e3edu)
#define g_clear_rect_index DOA_G(uint8_t, 0x80085a14u)
static code *const cd_PlayTrack __attribute__((unused)) = (code *)(uintptr_t)0x80050324u;
static code *const cd_set_audio_state_clear_track_800503b0 __attribute__((unused)) = (code *)(uintptr_t)0x800503b0u;
static code *const gfx_QueueMoveImageRect __attribute__((unused)) = (code *)(uintptr_t)0x80082aa8u;
static code *const gfx_sort_sprite_and_tile_80082b78 __attribute__((unused)) = (code *)(uintptr_t)0x80082b78u;
static code *const return_pad_press_bit_0x40_for_player_chosen_by_g_continu_8007e91c __attribute__((unused)) = (code *)(uintptr_t)0x8007e91cu;
static code *const sort_tiles_stepped_loop_8007d42c __attribute__((unused)) = (code *)(uintptr_t)0x8007d42cu;
static code *const sound_PlaySfx __attribute__((unused)) = (code *)(uintptr_t)0x800708b8u;
static code *const stub_8002713c __attribute__((unused)) = (code *)(uintptr_t)0x8002713cu;
static code *const survival_DrawResultScreen __attribute__((unused)) = (code *)(uintptr_t)0x8007e980u;
static code *const survival_SumWins __attribute__((unused)) = (code *)(uintptr_t)0x8007e8a4u;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
static code *const vs_LookupWipeColor __attribute__((unused)) = (code *)(uintptr_t)0x8007d610u;
#define stub_8002713c(...) DOA_CALL(0x8002713cu __VA_OPT__(,) __VA_ARGS__)
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define cd_PlayTrack(...) DOA_CALL(0x80050324u __VA_OPT__(,) __VA_ARGS__)
#define cd_set_audio_state_clear_track_800503b0(...) DOA_CALL(0x800503b0u __VA_OPT__(,) __VA_ARGS__)
#define sound_PlaySfx(...) DOA_CALL(0x800708b8u __VA_OPT__(,) __VA_ARGS__)
#define sort_tiles_stepped_loop_8007d42c(...) DOA_CALL(0x8007d42cu __VA_OPT__(,) __VA_ARGS__)
#define vs_LookupWipeColor(...) DOA_CALL(0x8007d610u __VA_OPT__(,) __VA_ARGS__)
#define survival_SumWins(...) DOA_CALL(0x8007e8a4u __VA_OPT__(,) __VA_ARGS__)
#define return_pad_press_bit_0x40_for_player_chosen_by_g_continu_8007e91c(...) DOA_CALL(0x8007e91cu __VA_OPT__(,) __VA_ARGS__)
#define survival_DrawResultScreen(...) DOA_CALL(0x8007e980u __VA_OPT__(,) __VA_ARGS__)
#define gfx_QueueMoveImageRect(...) DOA_CALL(0x80082aa8u __VA_OPT__(,) __VA_ARGS__)
#define gfx_sort_sprite_and_tile_80082b78(...) DOA_CALL(0x80082b78u __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_28 (*(int16_t *)DOA_P(_esp + (-40)))
#define local_26 (*(int16_t *)DOA_P(_esp + (-38)))
#define local_24__raw (*(uint32_t *)DOA_P(_esp + (-36)))
#define local_20 (*(uint16_t *)DOA_P(_esp + (-32)))
static uint64_t P_8007e618_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t param_1 = (uint8_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
    bool bVar1;
    int16_t sVar2;
    uint8_t cVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    int32_t iVar6;
  survival_SumWins();
  cVar3 = vs_LookupWipeColor(g_clear_rect_index);
  uVar4 = 0x1de;
  uVar5 = (uint)(byte)(cVar3 + 0x20U);
  sort_tiles_stepped_loop_8007d42c(2,0x1de,cVar3 + 0x20U);
  bVar1 = false;
  gfx_QueueMoveImageRect();
  iVar6 = 0;
  if (g_ranking_player_index != g_ranking_slot_index) {
    cd_set_audio_state_clear_track_800503b0();
  }
  do {
    survival_DrawResultScreen(param_1,uVar4,uVar5,(short)param_4);
    g_gpu_clear_pending = 0;
    thread_Sleep(1);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 2);
  do {
    g_gpu_clear_pending = 0;
    cVar3 = return_pad_press_bit_0x40_for_player_chosen_by_g_continu_8007e91c();
    if ((!bVar1) && (g_cd_audio_state == 4 && g_cd_init_state == 0)) {
      cd_PlayTrack(0x1b,0);
      bVar1 = true;
    }
    gfx_sort_sprite_and_tile_80082b78();
    if (param_1 != '\0') {
      iVar6 = stub_8002713c(0xffffffff);
      param_4 = (undefined4)((ulonglong)((longlong)iVar6 * 0x66666667) >> 0x20);
      if ((iVar6 / 0x14 & 1U) != 0) {
        local_24__raw = DOA_U(s_RANK_IN___8006918c);
        local_20 = 3;
        sVar2 = (short)(g_gs_screen_w / 2);
        local_28 = 0x94 - sVar2;
        local_26 = 0x1a0 - (short)(g_gs_screen_h / 2);
        text_DrawString(&local_28,5,sVar2,(short)((ulonglong)((longlong)iVar6 * 0x66666667) >> 0x20) );
      }
    }
    thread_Sleep(1);
  } while (cVar3 == '\0');
  sound_PlaySfx(0,0x24);
  if (bVar1) {
    cd_set_audio_state_clear_track_800503b0();
  }
  if (param_1 != '\0') {
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      gfx_sort_sprite_and_tile_80082b78();
      local_24__raw = DOA_U(s_PLEASE_WAIT_80069198);
      local_20 = 3;
      sVar2 = (short)(g_gs_screen_w / 2);
      local_28 = 0x7c - sVar2;
      local_26 = 0x1a0 - (short)(g_gs_screen_h / 2);
      text_DrawString(&local_28,5,sVar2,(short)param_4);
      g_gpu_clear_pending = 0;
      thread_Sleep(1);
    } while (iVar6 < 2);
  }
  g_gpu_clear_pending = 0;
  return DOA_RET(cVar3);

    return 0;
}
uint64_t P_SLUS_8007e618(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 56;
    uint64_t r = P_8007e618_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef gsym_8006918c
#undef g_ranking_player_index
#undef s_PLEASE_WAIT_80069198
#undef g_gs_screen_w
#undef g_gs_screen_h
#undef g_cd_audio_state
#undef g_ranking_slot_index
#undef g_cd_init_state
#undef g_gpu_clear_pending
#undef g_clear_rect_index
#undef stub_8002713c
#undef thread_Sleep
#undef cd_PlayTrack
#undef cd_set_audio_state_clear_track_800503b0
#undef sound_PlaySfx
#undef sort_tiles_stepped_loop_8007d42c
#undef vs_LookupWipeColor
#undef survival_SumWins
#undef return_pad_press_bit_0x40_for_player_chosen_by_g_continu_8007e91c
#undef survival_DrawResultScreen
#undef gfx_QueueMoveImageRect
#undef gfx_sort_sprite_and_tile_80082b78
#undef text_DrawString
#undef local_28
#undef local_26
#undef local_24__raw
#undef local_20
