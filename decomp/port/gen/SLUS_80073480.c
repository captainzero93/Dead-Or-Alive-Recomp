#include "../doa_port.h"
/* SLUS call_cd_loadifnotresident_and_func_801e9034_set_globals_80073480 @0x80073480 size 212 */
#define g_title_fight_flag_a DOA_G(uint8_t, 0x80085790u)
#define g_title_fight_flag_b DOA_G(uint8_t, 0x80085791u)
#define g_cd_file_id_overlay_end DOA_G(uint32_t, 0x80010010u)
#define g_total_score DOA_G(uint32_t, 0x80092f4cu)
#define g_gpu_clear_pending DOA_G(uint8_t, 0x8008e3edu)
#define g_mode_result_flag DOA_G(uint32_t, 0x800853d8u)
#define g_mode_result_timer DOA_G(uint32_t, 0x800853dcu)
#define g_play_time_frames DOA_G(uint32_t, 0x80085a18u)
#define g_battle_scene_active DOA_G(uint8_t, 0x800940d4u)
#define g_fight_end_type DOA_G(uint8_t, 0x800939deu)
#define g_mcard_busy DOA_G(uint8_t, 0x800943ddu)
#define g_bgm_volume_l DOA_G(uint32_t, 0x80093b4cu)
#define g_bgm_volume_r DOA_G(uint32_t, 0x80093b50u)
static code *const call_thread_close_slots_3_4_6_5_7_8_9_0xb_0xc_80073b80 __attribute__((unused)) = (code *)(uintptr_t)0x80073b80u;
static code *const compare_code_then_fade_read_8004cc60 __attribute__((unused)) = (code *)(uintptr_t)0x8004cc60u;
#define compare_code_then_fade_read_8004cc60(...) DOA_CALL(0x8004cc60u __VA_OPT__(,) __VA_ARGS__)
#define call_thread_close_slots_3_4_6_5_7_8_9_0xb_0xc_80073b80(...) DOA_CALL(0x80073b80u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_80073480_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t iVar1;
  g_gpu_clear_pending = 0;
  g_mcard_busy = 1;
  compare_code_then_fade_read_8004cc60(3,g_cd_file_id_overlay_end);
  g_mcard_busy = 0;
  DOA_CALL(0x801e9034u);
  g_fight_end_type = 3;
  g_mode_result_timer = 0xb4;
  g_bgm_volume_l = 12000;
  g_bgm_volume_r = 12000;
  g_title_fight_flag_a = 0;
  g_title_fight_flag_b = 0;
  g_battle_scene_active = 5;
  g_mode_result_flag = 0;
  call_thread_close_slots_3_4_6_5_7_8_9_0xb_0xc_80073b80();
  iVar1 = g_play_time_frames;
  g_play_time_frames = 0;
  g_total_score = g_total_score + iVar1;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_80073480(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_80073480_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_title_fight_flag_a
#undef g_title_fight_flag_b
#undef g_cd_file_id_overlay_end
#undef g_total_score
#undef g_gpu_clear_pending
#undef g_mode_result_flag
#undef g_mode_result_timer
#undef g_play_time_frames
#undef g_battle_scene_active
#undef g_fight_end_type
#undef g_mcard_busy
#undef g_bgm_volume_l
#undef g_bgm_volume_r
#undef compare_code_then_fade_read_8004cc60
#undef call_thread_close_slots_3_4_6_5_7_8_9_0xb_0xc_80073b80
