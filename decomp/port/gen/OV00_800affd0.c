#include "../doa_port.h"
/* OV00 game_InitRoundVars @0x800affd0 size 156 */
#define g_play_time_hours DOA_G(uint8_t, 0x80092858u)
#define g_round_var_saved_c DOA_G(uint8_t, 0x800f60fcu)
#define g_play_time_minutes DOA_G(uint8_t, 0x80092868u)
#define g_round_win_count_p1 DOA_G(uint16_t, 0x801032c4u)
#define g_round_win_count_p2 DOA_G(uint16_t, 0x801032c6u)
#define g_round_win_flag DOA_G(uint8_t, 0x80085a20u)
#define g_round_win_flag_p1 DOA_G(uint8_t, 0x800f7d4eu)
#define g_round_win_flag_p2 DOA_G(uint8_t, 0x800f7d4fu)
#define g_prev_round_start_flag DOA_G(uint8_t, 0x800f7e01u)
#define g_round_var_saved_a DOA_G(uint8_t, 0x800f4e48u)
#define g_round_active_flag DOA_G(uint8_t, 0x801034a4u)
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define g_round_counter DOA_G(uint8_t, 0x80102295u)
#define g_round_var_saved_b DOA_G(uint8_t, 0x800f5ebcu)
#define g_round_timer_run_flag DOA_G(uint8_t, 0x800f71c8u)
#define g_play_time_seconds DOA_G(uint8_t, 0x8008fc8cu)
#define g_round_var_saved DOA_G(uint8_t, 0x800fdc28u)
static uint64_t P_800affd0_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
  g_round_active_flag = 0;
  g_round_win_count_p1 = 0;
  g_round_win_count_p2 = 0;
  g_round_win_flag_p1 = 1;
  g_round_win_flag_p2 = 1;
  g_round_timer_run_flag = 0;
  DOA_SETPART(g_p1_00_is_human[0].st.g_fighter_hp_delay, 2, 2, 0);
  DOA_SETPART(g_p1_00_is_human[1].st.g_fighter_hp_delay, 2, 2, 0);
  g_prev_round_start_flag = g_round_win_flag;
  g_round_var_saved_b = g_play_time_hours;
  g_round_var_saved_c = g_play_time_minutes;
  g_round_var_saved_a = g_play_time_seconds;
  g_round_var_saved = g_round_counter;
  return 0;

    return 0;
}
uint64_t P_OV00_800affd0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_800affd0_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_play_time_hours
#undef g_round_var_saved_c
#undef g_play_time_minutes
#undef g_round_win_count_p1
#undef g_round_win_count_p2
#undef g_round_win_flag
#undef g_round_win_flag_p1
#undef g_round_win_flag_p2
#undef g_prev_round_start_flag
#undef g_round_var_saved_a
#undef g_round_active_flag
#undef g_p1_00_is_human
#undef g_round_counter
#undef g_round_var_saved_b
#undef g_round_timer_run_flag
#undef g_play_time_seconds
#undef g_round_var_saved
