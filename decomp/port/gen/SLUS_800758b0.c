#include "../doa_port.h"
/* SLUS ranking_pad_wait_start_match_800758b0 @0x800758b0 size 772 */
#define g_play_time_hours DOA_G(uint8_t, 0x80092858u)
#define g_match_start_flag DOA_G(uint8_t, 0x8008dec0u)
#define g_ranking_player_index DOA_G(uint8_t, 0x8008e374u)
#define g_match_frame_counter DOA_G(uint8_t, 0x80093bdcu)
#define g_continue_count DOA_G(uint8_t, 0x80085e1au)
#define g_play_time_minutes DOA_G(uint8_t, 0x80092868u)
#define g_player0_header (*(DOA_Player (*)[2])0x80093c10u)
#define g_pad_press_p1 DOA_G(uint16_t, 0x8008e394u)
#define g_pad_press_p2 DOA_G(uint16_t, 0x8008e39cu)
#define g_match_type DOA_G(uint8_t, 0x80093e86u)
#define g_gpu_clear_pending DOA_G(uint8_t, 0x8008e3edu)
#define g_clear_rect_index DOA_G(uint8_t, 0x80085a14u)
#define g_return_title_flag DOA_G(uint8_t, 0x80085a3du)
#define g_match_active DOA_G(uint8_t, 0x80093eb2u)
#define g_battle_scene_active DOA_G(uint8_t, 0x800940d4u)
#define g_state_init_flag_a DOA_G(uint8_t, 0x8008e362u)
#define g_state_init_flag_b DOA_G(uint8_t, 0x8008e363u)
#define g_cd_audio_state DOA_G(int16_t, 0x80051570u)   /* asm: signed loads */
#define g_play_time_seconds DOA_G(uint8_t, 0x8008fc8cu)
#define g_prev_ctrl_type_p0 DOA_G(uint8_t, 0x800943dau)
#define g_prev_ctrl_type_p1 DOA_G(uint8_t, 0x800943dbu)
#define g_cd_init_state DOA_G(int16_t, 0x80068b1au)   /* asm: signed loads */
#define g_fight_thread_entry DOA_G(uint8_t, 0x80094734u)
#define g_mcard_busy DOA_G(uint8_t, 0x800943ddu)
static code *const cd_PlayTrack __attribute__((unused)) = (code *)(uintptr_t)0x80050324u;
static code *const cd_load_if_not_resident_slot1_8006cb2c __attribute__((unused)) = (code *)(uintptr_t)0x8006cb2cu;
static code *const cd_set_audio_state_clear_track_800503b0 __attribute__((unused)) = (code *)(uintptr_t)0x800503b0u;
static code *const gpu_ClearFrameBuffers __attribute__((unused)) = (code *)(uintptr_t)0x8006ae38u;
static code *const sort_tiles_stepped_loop_8007d42c __attribute__((unused)) = (code *)(uintptr_t)0x8007d42cu;
static code *const sound_PlaySfx __attribute__((unused)) = (code *)(uintptr_t)0x800708b8u;
static code *const team_DrawBattleResult __attribute__((unused)) = (code *)(uintptr_t)0x800c5094u;
static code *const thread_Close __attribute__((unused)) = (code *)(uintptr_t)0x8004d1a8u;
static code *const thread_ExitSelf __attribute__((unused)) = (code *)(uintptr_t)0x8004d128u;
static code *const thread_Open __attribute__((unused)) = (code *)(uintptr_t)0x8004cef8u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
static code *const vs_LookupWipeColor __attribute__((unused)) = (code *)(uintptr_t)0x8007d610u;
#define thread_Open(...) DOA_CALL(0x8004cef8u __VA_OPT__(,) __VA_ARGS__)
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define thread_ExitSelf(...) DOA_CALL(0x8004d128u __VA_OPT__(,) __VA_ARGS__)
#define thread_Close(...) DOA_CALL(0x8004d1a8u __VA_OPT__(,) __VA_ARGS__)
#define cd_PlayTrack(...) DOA_CALL(0x80050324u __VA_OPT__(,) __VA_ARGS__)
#define cd_set_audio_state_clear_track_800503b0(...) DOA_CALL(0x800503b0u __VA_OPT__(,) __VA_ARGS__)
#define gpu_ClearFrameBuffers(...) DOA_CALL(0x8006ae38u __VA_OPT__(,) __VA_ARGS__)
#define cd_load_if_not_resident_slot1_8006cb2c(...) DOA_CALL(0x8006cb2cu __VA_OPT__(,) __VA_ARGS__)
#define sound_PlaySfx(...) DOA_CALL(0x800708b8u __VA_OPT__(,) __VA_ARGS__)
#define sort_tiles_stepped_loop_8007d42c(...) DOA_CALL(0x8007d42cu __VA_OPT__(,) __VA_ARGS__)
#define vs_LookupWipeColor(...) DOA_CALL(0x8007d610u __VA_OPT__(,) __VA_ARGS__)
#define team_DrawBattleResult(...) DOA_CALL(0x800c5094u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800758b0_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    bool bVar1;
    char cVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    int32_t iVar6;
    uint16_t uVar7;
    uint16_t uVar8;
  bVar1 = false;
  uVar7 = 0;
  cVar2 = vs_LookupWipeColor(g_clear_rect_index);
  uVar4 = 0x1de;
  uVar5 = (uint)(byte)(cVar2 + 0x10U);
  sort_tiles_stepped_loop_8007d42c(2,0x1de,cVar2 + 0x10U);
  uVar8 = 0;
  if ((&g_prev_ctrl_type_p0)[g_ranking_player_index] != '\x01') {
    cd_set_audio_state_clear_track_800503b0();
  }
  iVar6 = 0;
  do {
    g_gpu_clear_pending = 0;
    uVar3 = 1;
    thread_Sleep(1);
    iVar6 = iVar6 + 1;
    team_DrawBattleResult(uVar3,uVar4,uVar5,a3);
  } while (iVar6 < 4);
  g_mcard_busy = 1;
  while( true ) {
    g_gpu_clear_pending = 0;
    thread_Sleep(1);
    if (g_prev_ctrl_type_p0 == '\x01') {
      uVar7 = g_pad_press_p1;
    }
    if (g_prev_ctrl_type_p1 == '\x01') {
      uVar8 = g_pad_press_p2;
    }
    uVar7 = uVar7 | uVar8;
    if ((uVar7 & 0x40) != 0) break;
    if ((uVar7 & 0x10) != 0) {
      g_battle_scene_active = '\x05';
LAB_80075a04:
      if (bVar1) {
        cd_set_audio_state_clear_track_800503b0();
      }
      sound_PlaySfx(0,0x24);
      g_mcard_busy = 0;
      if (g_battle_scene_active == '\x05') {
        thread_ExitSelf();
      }
      else {
        if (g_prev_ctrl_type_p0 == '\x01') {
          g_player0_header[0].hdr.g_player_ctrl_type = 1;
          g_state_init_flag_a = 1;
        }
        if (g_prev_ctrl_type_p1 == '\x01') {
          g_player0_header[1].hdr.g_player_ctrl_type = 1;
          g_state_init_flag_b = 1;
        }
        g_match_type = 0;
        if ((g_prev_ctrl_type_p0 == '\x01') && (g_prev_ctrl_type_p1 == '\x01')) {
          g_match_type = 1;
        }
        thread_Close(3);
        thread_Close(4);
        thread_Close(6);
        thread_Close(5);
        thread_Close(7);
        thread_Close(8);
        thread_Close(9);
        thread_Close(0xb);
        thread_Close(0xc);
        g_match_start_flag = 0;
        gpu_ClearFrameBuffers();
        cd_load_if_not_resident_slot1_8006cb2c();
        thread_Open(&g_fight_thread_entry,3);
        g_continue_count = 0;
        g_return_title_flag = 1;
        g_play_time_hours = 0;
        g_play_time_minutes = 0;
        g_play_time_seconds = 0;
        g_match_frame_counter = 0;
        g_match_active = 1;
      }
      return g_doa_last;
    }
    if ((!bVar1) && (g_cd_audio_state == 4 && g_cd_init_state == 0)) {
      cd_PlayTrack(0x1b,0);
      bVar1 = true;
    }
  }
  g_battle_scene_active = '\0';
  goto LAB_80075a04;

    return g_doa_last;
}
uint64_t P_SLUS_800758b0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 40;
    uint64_t r = P_800758b0_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_play_time_hours
#undef g_match_start_flag
#undef g_ranking_player_index
#undef g_match_frame_counter
#undef g_continue_count
#undef g_play_time_minutes
#undef g_player0_header
#undef g_pad_press_p1
#undef g_pad_press_p2
#undef g_match_type
#undef g_gpu_clear_pending
#undef g_clear_rect_index
#undef g_return_title_flag
#undef g_match_active
#undef g_battle_scene_active
#undef g_state_init_flag_a
#undef g_state_init_flag_b
#undef g_cd_audio_state
#undef g_play_time_seconds
#undef g_prev_ctrl_type_p0
#undef g_prev_ctrl_type_p1
#undef g_cd_init_state
#undef g_fight_thread_entry
#undef g_mcard_busy
#undef thread_Open
#undef thread_Sleep
#undef thread_ExitSelf
#undef thread_Close
#undef cd_PlayTrack
#undef cd_set_audio_state_clear_track_800503b0
#undef gpu_ClearFrameBuffers
#undef cd_load_if_not_resident_slot1_8006cb2c
#undef sound_PlaySfx
#undef sort_tiles_stepped_loop_8007d42c
#undef vs_LookupWipeColor
#undef team_DrawBattleResult
