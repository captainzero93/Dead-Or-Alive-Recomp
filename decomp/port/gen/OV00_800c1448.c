#include "../doa_port.h"
/* OV00 init_p1_p2_globals_then_hud_setroundwinmarkers_800c1448 @0x800c1448 size 1636 */
#define g_ranking_player_index DOA_G(uint8_t, 0x8008e374u)
#define g_life_max_p1 DOA_G(uint8_t, 0x8008e464u)
#define _g_life_max_p1 DOA_G(uint16_t, 0x8008e464u)   /* asm: halfword accesses only */
#define g_life_max_p2 DOA_G(uint8_t, 0x8008e466u)
#define _g_life_max_p2 DOA_G(uint16_t, 0x8008e466u)   /* asm: halfword accesses only */
#define g_continue_count DOA_G(uint8_t, 0x80085e1au)
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define g_fight_intro_phase DOA_G(uint8_t, 0x80093a70u)
#define g_kumite_mode_flag DOA_G(uint8_t, 0x801038d0u)
static code *const hud_SetRoundWinMarkers __attribute__((unused)) = (code *)(uintptr_t)0x800af064u;
#define hud_SetRoundWinMarkers(...) DOA_CALL(0x800af064u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800c1448_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
  if ((g_p1_00_is_human[0].hdr.g_player_char_id == 0xc) && (g_fight_intro_phase == '\0')) {
    g_p1_00_is_human[0].st.g_fighter_pos_x = -0x2c2;
    g_p1_00_is_human[0].st.g_fighter_pos_z = -0xeb;
  }
  else {
    if ((g_p1_00_is_human[0].hdr.g_player_char_id == 4) && (g_fight_intro_phase == '\0')) {
      g_p1_00_is_human[0].st.g_fighter_pos_x = -0x2be;
    }
    else {
      g_p1_00_is_human[0].st.g_fighter_pos_x = -1000;
      if ((g_p1_00_is_human[0].hdr.g_player_char_id == 0xb) && (g_p1_00_is_human[0].st.g_fighter_pos_x = -1000, g_fight_intro_phase == '\0')) {
        g_p1_00_is_human[0].st.g_fighter_pos_x = -0x2de;
      }
    }
    g_p1_00_is_human[0].st.g_fighter_pos_z = 0;
  }
  g_p1_00_is_human[0].st.g_fighter_pos_y = 1000;
  if ((g_game_mode == '\x05') && (g_p1_00_is_human[0].hdr.g_player_ctrl_type == 1)) {
    if ((g_continue_count == '\0') || (DOA_SETPART(g_p1_00_is_human[0].st.g_fighter_hp, 0, 2, (ushort)g_p1_00_is_human[0].st.g_fighter_hp + (_g_life_max_p1 >> 2)), _g_life_max_p1 < (ushort)g_p1_00_is_human[0].st.g_fighter_hp)) {
LAB_800c15d4:
      DOA_SETPART(g_p1_00_is_human[0].st.g_fighter_hp, 0, 2, _g_life_max_p1);
    }
  }
  else if ((g_game_mode != '\t') || ((g_kumite_mode_flag == '\0' || (g_ranking_player_index != '\0')))) goto LAB_800c15d4;
  g_p1_00_is_human[0].st.g_fighter_anim_speed = 1000;
  g_p1_00_is_human[0].st.g_fighter_rot_a = 0;
  g_p1_00_is_human[0].st.g_fighter_rot_b = 0;
  g_p1_00_is_human[0].st.g_fighter_rot_y = 0;
  DOA_SETPART(g_p1_00_is_human[0].st.g_fighter_hp, 2, 2, 0);
  DOA_SETPART(g_p1_00_is_human[0].st.g_fighter_hp_delay, 0, 2, 0);
  DOA_SETPART(g_p1_00_is_human[0].st.g_fighter_hp_delay, 2, 2, 0);
  g_p1_00_is_human[0].st.g_fighter_state_main = 0;
  g_p1_00_is_human[0].st.g_fighter_side_flag = 0;
  g_p1_00_is_human[0].st.g_fighter_hit_id = 0;
  g_p1_00_is_human[0].st.g_fighter_action_state = 0;
  g_p1_00_is_human[0].st.g_fighter_facing_dir = 0;
  g_p1_00_is_human[0].st.g_fighter_distance_flag = 0;
  g_p1_00_is_human[0].st.g_fighter_motion_cmd_param = 0;
  g_p1_00_is_human[0].st.g_fighter_turn_flag = 0;
  g_p1_00_is_human[0].st.g_fighter_flag_3c42 = 0;
  g_p1_00_is_human[0].st.g_fighter_flag_3c43 = 0;
  g_p1_00_is_human[0].st.g_fighter_turn_state = 0;
  g_p1_00_is_human[0].st.g_fighter_flag_3c46 = 0;
  g_p1_00_is_human[0].st.g_fighter_flag_3c47 = 0;
  g_p1_00_is_human[0].st.g_fighter_launched_flag = 0;
  g_p1_00_is_human[0].st.g_fighter_knockdown_flag = 0;
  g_p1_00_is_human[0].st.g_fighter_counter_flag = 0;
  g_p1_00_is_human[0].st.g_fighter_airborne_flag = 0;
  g_p1_00_is_human[0].st.g_fighter_hold_throw_type = 0;
  g_p1_00_is_human[0].st.g_fighter_hold_throw_variant = 0;
  g_p1_00_is_human[0].st.g_fighter_knockback_type = 0;
  g_p1_00_is_human[0].st.g_fighter_flag_3c4f = 0;
  g_p1_00_is_human[0].st.g_fighter_hit_reaction_flag = 0;
  g_p1_00_is_human[0].st.g_fighter_flag_3c51 = 0;
  g_p1_00_is_human[0].st.g_fighter_flag_3c52 = 0;
  g_p1_00_is_human[0].st.g_fighter_flag_3c53 = 0;
  g_p1_00_is_human[0].st.g_fighter_hitsphere_active = 0;
  g_p1_00_is_human[0].st.g_fighter_flag_3c55 = 0;
  g_p1_00_is_human[0].st.g_fighter_active_flag = 1;
  g_p1_00_is_human[0].st.g_fighter_flag_3c56 = 0;
  g_p1_00_is_human[0].st.g_fighter_flag_3c57 = 0;
  g_p1_00_is_human[0].st.g_fighter_hit_effect_flag = 0;
  g_p1_00_is_human[0].st.g_fighter_flag_3c5a = 0;
  g_p1_00_is_human[0].st.g_fighter_flag_3c5b = 0;
  g_p1_00_is_human[0].st.g_fighter_turn_src = 0;
  g_p1_00_is_human[0].st.g_fighter_flag_3c5e = 0;
  g_p1_00_is_human[0].st.g_fighter_throw_flag = 0;
  g_p1_00_is_human[0].st.g_fighter_flag_3c60 = 0;
  g_p1_00_is_human[0].st.g_fighter_damage_flag = 0;
  g_p1_00_is_human[0].st.g_fighter_damage_hit_flag = 0;
  g_p1_00_is_human[0].st.g_fighter_rounds_won = 0;
  g_p1_00_is_human[0].st.g_fighter_ko_flag = 0;
  g_p1_00_is_human[0].st.g_fighter_flag_3c65[0] = 0;
  if ((g_p1_00_is_human[1].hdr.g_player_char_id == 0xc) && (g_fight_intro_phase == '\0')) {
    g_p1_00_is_human[1].st.g_fighter_pos_x = 0x2c2;
    g_p1_00_is_human[1].st.g_fighter_pos_z = 0xeb;
  }
  else {
    if ((g_p1_00_is_human[1].hdr.g_player_char_id == 4) && (g_fight_intro_phase == '\0')) {
      g_p1_00_is_human[1].st.g_fighter_pos_x = 0x2be;
    }
    else if ((g_p1_00_is_human[1].hdr.g_player_char_id == 0xb) && (g_fight_intro_phase == '\0')) {
      g_p1_00_is_human[1].st.g_fighter_pos_x = 0x2de;
    }
    else {
      g_p1_00_is_human[1].st.g_fighter_pos_x = 1000;
    }
    g_p1_00_is_human[1].st.g_fighter_pos_z = 0;
  }
  g_p1_00_is_human[1].st.g_fighter_pos_y = 1000;
  if ((g_game_mode == '\x05') && (g_p1_00_is_human[1].hdr.g_player_ctrl_type == 1)) {
    if ((g_continue_count != '\0') && (DOA_SETPART(g_p1_00_is_human[1].st.g_fighter_hp, 0, 2, (ushort)g_p1_00_is_human[1].st.g_fighter_hp + (_g_life_max_p2 >> 2)), (ushort)g_p1_00_is_human[1].st.g_fighter_hp <= _g_life_max_p2)) goto LAB_800c1904;
  }
  else if ((g_game_mode == '\t') && ((g_kumite_mode_flag != '\0' && (g_ranking_player_index == '\x01')))) goto LAB_800c1904;
  DOA_SETPART(g_p1_00_is_human[1].st.g_fighter_hp, 0, 2, _g_life_max_p2);
LAB_800c1904:
  g_p1_00_is_human[1].st.g_fighter_anim_speed = 1000;
  g_p1_00_is_human[1].st.g_fighter_rot_a = 0x800;
  g_p1_00_is_human[1].st.g_fighter_rot_b = 0x800;
  g_p1_00_is_human[1].st.g_fighter_rot_y = 0x800;
  DOA_SETPART(g_p1_00_is_human[1].st.g_fighter_hp, 2, 2, 0);
  DOA_SETPART(g_p1_00_is_human[1].st.g_fighter_hp_delay, 0, 2, 0);
  DOA_SETPART(g_p1_00_is_human[1].st.g_fighter_hp_delay, 2, 2, 0);
  g_p1_00_is_human[1].st.g_fighter_state_main = 0;
  g_p1_00_is_human[1].st.g_fighter_side_flag = 0;
  g_p1_00_is_human[1].st.g_fighter_hit_id = 0;
  g_p1_00_is_human[1].st.g_fighter_action_state = 0;
  g_p1_00_is_human[1].st.g_fighter_facing_dir = 0;
  g_p1_00_is_human[1].st.g_fighter_distance_flag = 0;
  g_p1_00_is_human[1].st.g_fighter_motion_cmd_param = 0;
  g_p1_00_is_human[1].st.g_fighter_turn_flag = 0;
  g_p1_00_is_human[1].st.g_fighter_flag_3c42 = 0;
  g_p1_00_is_human[1].st.g_fighter_flag_3c43 = 0;
  g_p1_00_is_human[1].st.g_fighter_turn_state = 0;
  g_p1_00_is_human[1].st.g_fighter_flag_3c46 = 0;
  g_p1_00_is_human[1].st.g_fighter_flag_3c47 = 0;
  g_p1_00_is_human[1].st.g_fighter_launched_flag = 0;
  g_p1_00_is_human[1].st.g_fighter_knockdown_flag = 0;
  g_p1_00_is_human[1].st.g_fighter_counter_flag = 0;
  g_p1_00_is_human[1].st.g_fighter_airborne_flag = 0;
  g_p1_00_is_human[1].st.g_fighter_hold_throw_type = 0;
  g_p1_00_is_human[1].st.g_fighter_hold_throw_variant = 0;
  g_p1_00_is_human[1].st.g_fighter_knockback_type = 0;
  g_p1_00_is_human[1].st.g_fighter_flag_3c4f = 0;
  g_p1_00_is_human[1].st.g_fighter_hit_reaction_flag = 0;
  g_p1_00_is_human[1].st.g_fighter_flag_3c51 = 0;
  g_p1_00_is_human[1].st.g_fighter_flag_3c52 = 0;
  g_p1_00_is_human[1].st.g_fighter_flag_3c53 = 0;
  g_p1_00_is_human[1].st.g_fighter_hitsphere_active = 0;
  g_p1_00_is_human[1].st.g_fighter_flag_3c55 = 0;
  g_p1_00_is_human[1].st.g_fighter_flag_3c56 = 0;
  g_p1_00_is_human[1].st.g_fighter_flag_3c57 = 0;
  g_p1_00_is_human[1].st.g_fighter_active_flag = 1;
  g_p1_00_is_human[1].st.g_fighter_hit_effect_flag = 0;
  g_p1_00_is_human[1].st.g_fighter_flag_3c5a = 0;
  g_p1_00_is_human[1].st.g_fighter_flag_3c5b = 0;
  g_p1_00_is_human[1].st.g_fighter_turn_src = 0;
  g_p1_00_is_human[1].st.g_fighter_flag_3c5e = 0;
  g_p1_00_is_human[1].st.g_fighter_throw_flag = 0;
  g_p1_00_is_human[1].st.g_fighter_flag_3c60 = 0;
  g_p1_00_is_human[1].st.g_fighter_damage_flag = 0;
  g_p1_00_is_human[1].st.g_fighter_damage_hit_flag = 0;
  g_p1_00_is_human[1].st.g_fighter_rounds_won = 0;
  g_p1_00_is_human[1].st.g_fighter_ko_flag = 0;
  g_p1_00_is_human[1].st.g_fighter_flag_3c65[0] = 0;
  hud_SetRoundWinMarkers();
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800c1448(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_800c1448_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_ranking_player_index
#undef g_life_max_p1
#undef _g_life_max_p1
#undef g_life_max_p2
#undef _g_life_max_p2
#undef g_continue_count
#undef g_game_mode
#undef g_p1_00_is_human
#undef g_fight_intro_phase
#undef g_kumite_mode_flag
#undef hud_SetRoundWinMarkers
