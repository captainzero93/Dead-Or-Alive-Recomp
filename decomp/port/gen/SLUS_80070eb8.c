#include "../doa_port.h"
/* SLUS title_InitFightState @0x80070eb8 size 264 */
#define g_fight_side_flip DOA_G(uint8_t, 0x80093a80u)
#define g_match_type DOA_G(uint8_t, 0x80093e86u)
#define g_battle_scene_active DOA_G(uint8_t, 0x800940d4u)
#define g_title_fight_flag_a DOA_G(uint8_t, 0x80085790u)
#define g_player0_header (*(DOA_Player (*)[2])0x80093c10u)
#define g_title_fight_flag_b DOA_G(uint8_t, 0x80085791u)
#define g_battle_done_flag DOA_G(uint8_t, 0x80093e58u)
#define g_cd_file_table_ptr_main ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x80010008u)))
static code *const call_thread_sleep_1_then_gs_graph_offset_swap_calls_8006d62c __attribute__((unused)) = (code *)(uintptr_t)0x8006d62cu;
static code *const compare_code_then_fade_read_8004cc60 __attribute__((unused)) = (code *)(uintptr_t)0x8004cc60u;
static code *const fight_MainLoop __attribute__((unused)) = (code *)(uintptr_t)0x800bff2cu;
static code *const game_InitModeGlobals __attribute__((unused)) = (code *)(uintptr_t)0x80073848u;
static code *const gpu_ClearFrameBuffers __attribute__((unused)) = (code *)(uintptr_t)0x8006ae38u;
static code *const player_ResetRecord __attribute__((unused)) = (code *)(uintptr_t)0x80073554u;
static code *const set_fade_rgb_ff0000_reset_prev_chars_80072c28 __attribute__((unused)) = (code *)(uintptr_t)0x80072c28u;
static code *const thread_Open __attribute__((unused)) = (code *)(uintptr_t)0x8004cef8u;
#define compare_code_then_fade_read_8004cc60(...) DOA_CALL(0x8004cc60u __VA_OPT__(,) __VA_ARGS__)
#define thread_Open(...) DOA_CALL(0x8004cef8u __VA_OPT__(,) __VA_ARGS__)
#define gpu_ClearFrameBuffers(...) DOA_CALL(0x8006ae38u __VA_OPT__(,) __VA_ARGS__)
#define call_thread_sleep_1_then_gs_graph_offset_swap_calls_8006d62c(...) DOA_CALL(0x8006d62cu __VA_OPT__(,) __VA_ARGS__)
#define set_fade_rgb_ff0000_reset_prev_chars_80072c28(...) DOA_CALL(0x80072c28u __VA_OPT__(,) __VA_ARGS__)
#define player_ResetRecord(...) DOA_CALL(0x80073554u __VA_OPT__(,) __VA_ARGS__)
#define game_InitModeGlobals(...) DOA_CALL(0x80073848u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_80070eb8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
    DOA_Player * pDVar4;
    DOA_Player * pDVar5;
    DOA_Player * pDVar6;
    DOA_Player * pDVar7;
  compare_code_then_fade_read_8004cc60(0,g_cd_file_table_ptr_main);
  g_fight_side_flip = g_fight_side_flip ^ 1;
  game_InitModeGlobals();
  gpu_ClearFrameBuffers();
  call_thread_sleep_1_then_gs_graph_offset_swap_calls_8006d62c();
  set_fade_rgb_ff0000_reset_prev_chars_80072c28();
  player_ResetRecord(0);
  pDVar5 = g_player0_header + 1;
  pDVar7 = g_player0_header;
  do {
    pDVar6 = pDVar7;
    pDVar4 = pDVar5;
    iVar1 = (pDVar6->st).g_fighter_pos_x;
    iVar2 = (pDVar6->st).g_fighter_pos_y;
    iVar3 = (pDVar6->st).g_fighter_pos_z;
    pDVar4->hdr = pDVar6->hdr;
    (pDVar4->st).g_fighter_pos_x = iVar1;
    (pDVar4->st).g_fighter_pos_y = iVar2;
    (pDVar4->st).g_fighter_pos_z = iVar3;
    pDVar7 = (DOA_Player *)DOA_P(&(pDVar6->st).g_fighter_anim_speed);
    pDVar5 = (DOA_Player *)DOA_P(&(pDVar4->st).g_fighter_anim_speed);
  } while (pDVar7 != (DOA_Player *)DOA_P(&g_player0_header[0].st.g_fighter_flag_3c60));
  iVar1 = (pDVar6->st).g_fighter_rot_a;
  *(undefined4 *)DOA_P(pDVar5) = (*(uint32_t *)((uint8_t *)&g_player0_header[0].st + 76));
  (pDVar4->st).g_fighter_rot_a = iVar1;
  g_match_type = 4;
  g_player0_header[0].hdr.g_player_ctrl_type = 0;
  g_player0_header[1].hdr.g_player_ctrl_type = 0;
  g_title_fight_flag_a = 0;
  g_title_fight_flag_b = 0;
  g_battle_done_flag = 0;
  g_battle_scene_active = 1;
  thread_Open(fight_MainLoop,3);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_80070eb8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_80070eb8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_fight_side_flip
#undef g_match_type
#undef g_battle_scene_active
#undef g_title_fight_flag_a
#undef g_player0_header
#undef g_title_fight_flag_b
#undef g_battle_done_flag
#undef g_cd_file_table_ptr_main
#undef compare_code_then_fade_read_8004cc60
#undef thread_Open
#undef gpu_ClearFrameBuffers
#undef call_thread_sleep_1_then_gs_graph_offset_swap_calls_8006d62c
#undef set_fade_rgb_ff0000_reset_prev_chars_80072c28
#undef player_ResetRecord
#undef game_InitModeGlobals
