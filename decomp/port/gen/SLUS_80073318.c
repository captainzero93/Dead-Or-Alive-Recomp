#include "../doa_port.h"
#define PTR_s__MOVIE_EXE_1_80084ea8 (*(char (*)[1])0x80084ea8u)
/* SLUS game_StateResultsMovie @0x80073318 size 360 */
#define gsym_80084ea8 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x80084ea8u)))
#define g_title_fight_flag_a DOA_G(uint8_t, 0x80085790u)
#define g_title_fight_flag_b DOA_G(uint8_t, 0x80085791u)
#define g_result_wait_flag DOA_G(uint8_t, 0x8008e128u)
#define g_gpu_clear_pending DOA_G(uint8_t, 0x8008e3edu)
#define g_mode_result_flag DOA_G(uint32_t, 0x800853d8u)
#define g_mode_result_timer DOA_G(uint32_t, 0x800853dcu)
#define g_stage_anim_tex_id DOA_G(uint8_t, 0x8008e6c8u)
#define g_battle_scene_active DOA_G(uint8_t, 0x800940d4u)
#define g_fight_end_type DOA_G(uint8_t, 0x800939deu)
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define g_result_timer_reload DOA_G(uint8_t, 0x8008e2eau)
#define g_bgm_volume_l DOA_G(uint32_t, 0x80093b4cu)
#define g_bgm_volume_r DOA_G(uint32_t, 0x80093b50u)
static code *const call_thread_close_slots_3_4_6_5_7_8_9_0xb_0xc_80073b80 __attribute__((unused)) = (code *)(uintptr_t)0x80073b80u;
static code *const exe_LoadAndExec __attribute__((unused)) = (code *)(uintptr_t)0x80076838u;
static code *const rank_ComputeRankIndex __attribute__((unused)) = (code *)(uintptr_t)0x80073d00u;
#define call_thread_close_slots_3_4_6_5_7_8_9_0xb_0xc_80073b80(...) DOA_CALL(0x80073b80u __VA_OPT__(,) __VA_ARGS__)
#define rank_ComputeRankIndex(...) DOA_CALL(0x80073d00u __VA_OPT__(,) __VA_ARGS__)
#define exe_LoadAndExec(...) DOA_CALL(0x80076838u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_80073318_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
    int32_t iVar1;
    uint32_t uVar2;
  g_gpu_clear_pending = 0;
  if (g_mode_result_timer != 0) goto LAB_80073414;
  uVar2 = (uint)g_game_mode;
  g_stage_anim_tex_id = 0xff;
  if (uVar2 == 2) {
    exe_LoadAndExec(&PTR_s__MOVIE_EXE_1_80084ea8,1,param_3,param_4);
    g_mode_result_timer = 1;
    g_result_timer_reload = 0;
    g_result_wait_flag = 0;
LAB_800733d8:
    g_fight_end_type = 3;
    g_title_fight_flag_a = 0;
    g_title_fight_flag_b = 0;
  }
  else if ((uVar2 == 3) || (uVar2 - 5 < 2)) {
    iVar1 = rank_ComputeRankIndex(uVar2);
    if (9 < iVar1) {
      g_mode_result_timer = 0xb4;
      goto LAB_800733d8;
    }
    g_battle_scene_active = 4;
  }
  g_bgm_volume_l = 12000;
  g_bgm_volume_r = 12000;
  if (g_mode_result_timer == 0) {
    g_bgm_volume_l = 12000;
    g_bgm_volume_r = 12000;
    return g_doa_last;
  }
LAB_80073414:
  g_mode_result_timer = g_mode_result_timer + -1;
  if (g_mode_result_timer == 0) {
    g_stage_anim_tex_id = 0xff;
    g_title_fight_flag_a = 0;
    g_title_fight_flag_b = 0;
    g_battle_scene_active = 5;
    g_mode_result_flag = 0;
    call_thread_close_slots_3_4_6_5_7_8_9_0xb_0xc_80073b80();
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_80073318(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_80073318_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef gsym_80084ea8
#undef g_title_fight_flag_a
#undef g_title_fight_flag_b
#undef g_result_wait_flag
#undef g_gpu_clear_pending
#undef g_mode_result_flag
#undef g_mode_result_timer
#undef g_stage_anim_tex_id
#undef g_battle_scene_active
#undef g_fight_end_type
#undef g_game_mode
#undef g_result_timer_reload
#undef g_bgm_volume_l
#undef g_bgm_volume_r
#undef call_thread_close_slots_3_4_6_5_7_8_9_0xb_0xc_80073b80
#undef rank_ComputeRankIndex
#undef exe_LoadAndExec
