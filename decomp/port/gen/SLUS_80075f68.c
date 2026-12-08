#include "../doa_port.h"
/* SLUS game_AfterFightFlow @0x80075f68 size 724 */
#define g_sel_char_slots DOA_G(uint8_t, 0x800932c8u)
#define g_player0_header (*(DOA_Player (*)[2])0x80093c10u)
#define g_battle_active_flag DOA_G(uint8_t, 0x80085e1eu)
#define g_after_fight_flag DOA_G(uint8_t, 0x80085e20u)
#define g_gpu_clear_pending DOA_G(uint8_t, 0x8008e3edu)
#define g_char_costume_p1 DOA_G(uint8_t, 0x80092b98u)
#define g_match_active DOA_G(uint8_t, 0x80093eb2u)
#define g_battle_scene_active DOA_G(uint8_t, 0x800940d4u)
#define g_continue_input_flag DOA_G(uint8_t, 0x8008e2ebu)
#define g_cfg_vibration DOA_G(uint8_t, 0x80092cd4u)
#define g_fight_thread_entry DOA_G(uint8_t, 0x80094734u)
static code *const ResetGraph __attribute__((unused)) = (code *)(uintptr_t)0x8001876cu;
static code *const cd_load_if_not_resident_slot1_8006cb2c __attribute__((unused)) = (code *)(uintptr_t)0x8006cb2cu;
static code *const fight_MainLoop __attribute__((unused)) = (code *)(uintptr_t)0x800bff2cu;
static code *const fx_StartWipeFromTable __attribute__((unused)) = (code *)(uintptr_t)0x8007e5d0u;
static code *const game_EnterPause __attribute__((unused)) = (code *)(uintptr_t)0x8006d320u;
static code *const game_ExitPause __attribute__((unused)) = (code *)(uintptr_t)0x8006d39cu;
static code *const gpu_ClearFrameBuffers __attribute__((unused)) = (code *)(uintptr_t)0x8006ae38u;
static code *const select_screen_main_loop_800794ac __attribute__((unused)) = (code *)(uintptr_t)0x800794acu;
static code *const thread_Close __attribute__((unused)) = (code *)(uintptr_t)0x8004d1a8u;
static code *const thread_Open __attribute__((unused)) = (code *)(uintptr_t)0x8004cef8u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
#define ResetGraph(...) DOA_CALL(0x8001876cu __VA_OPT__(,) __VA_ARGS__)
#define thread_Open(...) DOA_CALL(0x8004cef8u __VA_OPT__(,) __VA_ARGS__)
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define thread_Close(...) DOA_CALL(0x8004d1a8u __VA_OPT__(,) __VA_ARGS__)
#define gpu_ClearFrameBuffers(...) DOA_CALL(0x8006ae38u __VA_OPT__(,) __VA_ARGS__)
#define cd_load_if_not_resident_slot1_8006cb2c(...) DOA_CALL(0x8006cb2cu __VA_OPT__(,) __VA_ARGS__)
#define game_EnterPause(...) DOA_CALL(0x8006d320u __VA_OPT__(,) __VA_ARGS__)
#define game_ExitPause(...) DOA_CALL(0x8006d39cu __VA_OPT__(,) __VA_ARGS__)
#define fx_StartWipeFromTable(...) DOA_CALL(0x8007e5d0u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_80075f68_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t uVar1;
    code * pcVar2;
    uint32_t unaff_s0 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    uint32_t unaff_s1 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
  g_player0_header[0].hdr.g_player_round_wins = 0;
  g_player0_header[1].hdr.g_player_round_wins = 0;
  if (g_after_fight_flag != '\x01') {
    game_EnterPause();
    thread_Sleep(1);
    game_EnterPause();
    thread_Sleep(1);
    game_ExitPause();
    thread_Close(3);
    thread_Close(4);
    thread_Close(6);
    thread_Close(5);
    thread_Close(7);
    thread_Close(8);
    thread_Close(9);
    thread_Close(0xb);
    thread_Close(0xc);
    g_gpu_clear_pending = 0;
    thread_Close(0xd);
    thread_Sleep(1);
    g_continue_input_flag = 0;
    g_battle_scene_active = 0;
    if (g_cfg_vibration == '\x01') {
      fx_StartWipeFromTable();
      pcVar2 = select_screen_main_loop_800794ac;
    }
    else {
      ResetGraph(1);
      gpu_ClearFrameBuffers();
      cd_load_if_not_resident_slot1_8006cb2c();
      pcVar2 = (code *)DOA_P(&g_fight_thread_entry);
    }
    thread_Open(pcVar2,3);
    g_match_active = 1;
    return g_doa_last;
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
  thread_Close(0xd);
  gpu_ClearFrameBuffers();
  thread_Sleep(1);
  if (g_battle_active_flag == '\0') {
    if (g_player0_header[0].hdr.g_player_ctrl_type == 1) {
      if (g_player0_header[1].hdr.g_player_ctrl_type == 1) {
        unaff_s1 = 0;
        goto LAB_80076090;
      }
      if (g_player0_header[1].hdr.g_player_ctrl_type == 0) goto LAB_80076084;
    }
    if ((g_player0_header[0].hdr.g_player_ctrl_type != 0) || (g_player0_header[1].hdr.g_player_ctrl_type != 1)) goto LAB_8007609c;
    unaff_s1 = 1;
  }
  else {
    unaff_s1 = 1;
    if (g_battle_active_flag == '\x01') {
LAB_80076084:
      unaff_s1 = 0;
      unaff_s0 = 0;
      goto LAB_8007609c;
    }
  }
LAB_80076090:
  unaff_s0 = 1;
LAB_8007609c:
  for (; uVar1 = unaff_s1 & 0xff, uVar1 <= (unaff_s0 & 0xff); unaff_s1 = unaff_s1 + 1) {
    g_player0_header[uVar1].hdr.g_player_char_id = (&g_sel_char_slots)[uVar1];
    g_player0_header[uVar1].hdr.g_player_costume = (&g_char_costume_p1)[uVar1];
  }
  g_battle_scene_active = 1;
  g_gpu_clear_pending = 0;
  thread_Open(fight_MainLoop,3);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_80075f68(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_80075f68_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_sel_char_slots
#undef g_player0_header
#undef g_battle_active_flag
#undef g_after_fight_flag
#undef g_gpu_clear_pending
#undef g_char_costume_p1
#undef g_match_active
#undef g_battle_scene_active
#undef g_continue_input_flag
#undef g_cfg_vibration
#undef g_fight_thread_entry
#undef ResetGraph
#undef thread_Open
#undef thread_Sleep
#undef thread_Close
#undef gpu_ClearFrameBuffers
#undef cd_load_if_not_resident_slot1_8006cb2c
#undef game_EnterPause
#undef game_ExitPause
#undef fx_StartWipeFromTable
