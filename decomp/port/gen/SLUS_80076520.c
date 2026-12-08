#include "../doa_port.h"
#define s_RANK_IN___80068ec4 (*(char (*)[1])0x80068ec4u)
/* SLUS ranking_ShowEntryScreenB @0x80076520 size 792 */
#define gsym_80068ec4 (*(char (*)[10])0x80068ec4u)
#define s_PLEASE_WAIT_80068ed0 (*(char (*)[12])0x80068ed0u)
#define g_gpu_clear_pending DOA_G(uint8_t, 0x8008e3edu)
#define g_clear_rect_index DOA_G(uint8_t, 0x80085a14u)
#define g_ranking_player_index DOA_G(uint8_t, 0x8008e374u)
#define g_gs_screen_w DOA_G(int32_t, 0x80049eb4u)
#define g_gs_screen_h DOA_G(int32_t, 0x80049eb8u)
#define g_cd_audio_state DOA_G(int16_t, 0x80051570u)
#define g_ranking_slot_index DOA_G(uint8_t, 0x80092875u)
#define g_pad_press_p1 DOA_G(uint16_t, 0x8008e394u)
#define g_cd_init_state DOA_G(int16_t, 0x80068b1au)   /* asm: signed loads */
static code *const cd_PlayTrack __attribute__((unused)) = (code *)(uintptr_t)0x80050324u;
static code *const cd_set_audio_state_clear_track_800503b0 __attribute__((unused)) = (code *)(uintptr_t)0x800503b0u;
static code *const game_EnterPause __attribute__((unused)) = (code *)(uintptr_t)0x8006d320u;
static code *const game_ExitPause __attribute__((unused)) = (code *)(uintptr_t)0x8006d39cu;
static code *const gfx_QueueMoveImageRect __attribute__((unused)) = (code *)(uintptr_t)0x80082aa8u;
static code *const gfx_sort_sprite_and_tile_80082b78 __attribute__((unused)) = (code *)(uintptr_t)0x80082b78u;
static code *const rank_ComputeRankIndex __attribute__((unused)) = (code *)(uintptr_t)0x80073d00u;
static code *const sort_tiles_stepped_loop_8007d42c __attribute__((unused)) = (code *)(uintptr_t)0x8007d42cu;
static code *const sound_PlaySfx __attribute__((unused)) = (code *)(uintptr_t)0x800708b8u;
static code *const stub_8002713c __attribute__((unused)) = (code *)(uintptr_t)0x8002713cu;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
static code *const thread_Close __attribute__((unused)) = (code *)(uintptr_t)0x8004d1a8u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
static code *const timeattack_DrawResultScreen __attribute__((unused)) = (code *)(uintptr_t)0x800c6094u;
static code *const vs_LookupWipeColor __attribute__((unused)) = (code *)(uintptr_t)0x8007d610u;
#define stub_8002713c(...) DOA_CALL(0x8002713cu __VA_OPT__(,) __VA_ARGS__)
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define thread_Close(...) DOA_CALL(0x8004d1a8u __VA_OPT__(,) __VA_ARGS__)
#define cd_PlayTrack(...) DOA_CALL(0x80050324u __VA_OPT__(,) __VA_ARGS__)
#define cd_set_audio_state_clear_track_800503b0(...) DOA_CALL(0x800503b0u __VA_OPT__(,) __VA_ARGS__)
#define game_EnterPause(...) DOA_CALL(0x8006d320u __VA_OPT__(,) __VA_ARGS__)
#define game_ExitPause(...) DOA_CALL(0x8006d39cu __VA_OPT__(,) __VA_ARGS__)
#define sound_PlaySfx(...) DOA_CALL(0x800708b8u __VA_OPT__(,) __VA_ARGS__)
#define rank_ComputeRankIndex(...) DOA_CALL(0x80073d00u __VA_OPT__(,) __VA_ARGS__)
#define sort_tiles_stepped_loop_8007d42c(...) DOA_CALL(0x8007d42cu __VA_OPT__(,) __VA_ARGS__)
#define vs_LookupWipeColor(...) DOA_CALL(0x8007d610u __VA_OPT__(,) __VA_ARGS__)
#define gfx_QueueMoveImageRect(...) DOA_CALL(0x80082aa8u __VA_OPT__(,) __VA_ARGS__)
#define gfx_sort_sprite_and_tile_80082b78(...) DOA_CALL(0x80082b78u __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define timeattack_DrawResultScreen(...) DOA_CALL(0x800c6094u __VA_OPT__(,) __VA_ARGS__)
#define local_30 (*(int16_t *)DOA_P(_esp + (-48)))
#define local_2e (*(int16_t *)DOA_P(_esp + (-46)))
#define local_2c__raw (*(uint32_t *)DOA_P(_esp + (-44)))
#define local_28 (*(uint16_t *)DOA_P(_esp + (-40)))
#define local_20 (*(int16_t *)DOA_P(_esp + (-32)))
#define local_1e (*(int16_t *)DOA_P(_esp + (-30)))
#define local_1c__raw (*(uint32_t *)DOA_P(_esp + (-28)))
#define local_18 (*(uint16_t *)DOA_P(_esp + (-24)))
static uint64_t P_80076520_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    bool bVar1;
    bool bVar2;
    int16_t sVar3;
    char cVar4;
    int32_t iVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    uint32_t in_a3 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
  game_EnterPause();
  thread_Sleep(1);
  bVar2 = false;
  game_EnterPause();
  uVar6 = 1;
  thread_Sleep(1);
  game_ExitPause();
  iVar5 = rank_ComputeRankIndex(uVar6);
  bVar1 = iVar5 < 10;
  thread_Close(3);
  thread_Close(4);
  thread_Close(6);
  thread_Close(5);
  thread_Close(7);
  thread_Close(8);
  thread_Close(9);
  thread_Close(0xb);
  thread_Close(0xc);
  cVar4 = vs_LookupWipeColor(g_clear_rect_index);
  uVar6 = 0x1de;
  uVar7 = (uint)(byte)(cVar4 + 0x10U);
  sort_tiles_stepped_loop_8007d42c(2,0x1de,cVar4 + 0x10U);
  gfx_QueueMoveImageRect();
  iVar5 = 0;
  if (g_ranking_player_index != g_ranking_slot_index) {
    cd_set_audio_state_clear_track_800503b0();
  }
  do {
    g_gpu_clear_pending = 0;
    thread_Sleep(1);
    timeattack_DrawResultScreen(bVar1,uVar6,(short)uVar7,(short)in_a3);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  while( true ) {
    g_gpu_clear_pending = 0;
    thread_Sleep(1);
    if (((&g_pad_press_p1)[(uint)g_ranking_slot_index * 4] & 0x40) != 0) break;
    if ((!bVar2) && (g_cd_audio_state == 4 && g_cd_init_state == 0)) {
      cd_PlayTrack(0x1b,0);
      bVar2 = true;
    }
    if (bVar1) {
      iVar5 = stub_8002713c(0xffffffff);
      in_a3 = (undefined4)((ulonglong)((longlong)iVar5 * 0x66666667) >> 0x20);
      if ((iVar5 / 0x14 & 1U) == 0) {
        gfx_sort_sprite_and_tile_80082b78();
      }
      else {
        local_2c__raw = DOA_U(s_RANK_IN___80068ec4);
        local_28 = 3;
        sVar3 = (short)(g_gs_screen_w / 2);
        local_30 = 0x94 - sVar3;
        local_2e = 0x1a0 - (short)(g_gs_screen_h / 2);
        text_DrawString(&local_30,5,sVar3,(short)((ulonglong)((longlong)iVar5 * 0x66666667) >> 0x20) );
      }
    }
  }
  if (bVar2) {
    cd_set_audio_state_clear_track_800503b0();
  }
  sound_PlaySfx(0,0x24);
  if (bVar1) {
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 1;
      gfx_sort_sprite_and_tile_80082b78();
      local_1c__raw = DOA_U(s_PLEASE_WAIT_80068ed0);
      local_18 = 3;
      sVar3 = (short)(g_gs_screen_w / 2);
      local_20 = 0x7c - sVar3;
      local_1e = 0x1a0 - (short)(g_gs_screen_h / 2);
      text_DrawString(&local_20,5,sVar3,(short)in_a3);
      g_gpu_clear_pending = 0;
      thread_Sleep(1);
    } while (iVar5 < 2);
  }
  g_gpu_clear_pending = 0;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_80076520(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 64;
    uint64_t r = P_80076520_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef gsym_80068ec4
#undef s_PLEASE_WAIT_80068ed0
#undef g_gpu_clear_pending
#undef g_clear_rect_index
#undef g_ranking_player_index
#undef g_gs_screen_w
#undef g_gs_screen_h
#undef g_cd_audio_state
#undef g_ranking_slot_index
#undef g_pad_press_p1
#undef g_cd_init_state
#undef stub_8002713c
#undef thread_Sleep
#undef thread_Close
#undef cd_PlayTrack
#undef cd_set_audio_state_clear_track_800503b0
#undef game_EnterPause
#undef game_ExitPause
#undef sound_PlaySfx
#undef rank_ComputeRankIndex
#undef sort_tiles_stepped_loop_8007d42c
#undef vs_LookupWipeColor
#undef gfx_QueueMoveImageRect
#undef gfx_sort_sprite_and_tile_80082b78
#undef text_DrawString
#undef timeattack_DrawResultScreen
#undef local_30
#undef local_2e
#undef local_2c__raw
#undef local_28
#undef local_20
#undef local_1e
#undef local_1c__raw
#undef local_18
