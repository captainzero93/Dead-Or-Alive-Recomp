#include "../doa_port.h"
/* OV03 congrats_scene_main_801e9034 @0x801e9034 size 348 */
#define DAT_801ebe85 DOA_G(uint8_t, 0x801ebe85u)
#define DAT_801ec2b0 DOA_G(uint32_t, 0x801ec2b0u)
#define DAT_801ec2a0 DOA_G(uint8_t, 0x801ec2a0u)
#define DAT_801ec2a2 DOA_G(uint8_t, 0x801ec2a2u)
#define DAT_801ec2a1 DOA_G(uint8_t, 0x801ec2a1u)
#define g_interlace_field_flag DOA_G(uint8_t, 0x800940d4u)
#define g_game_substate DOA_G(uint8_t, 0x800939deu)
#define g_orbit_fighter_index DOA_G(uint8_t, 0x801ebe84u)
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define g_ranking_slot_index DOA_G(uint8_t, 0x80092875u)
static code *const cd_PlayTrack __attribute__((unused)) = (code *)(uintptr_t)0x80050324u;
static code *const clamp_winner_pos_to_area_801eb9d0 __attribute__((unused)) = (code *)(uintptr_t)0x801eb9d0u;
static code *const congrats_cam_zoom_by_pad_801eb7dc __attribute__((unused)) = (code *)(uintptr_t)0x801eb7dcu;
static code *const congrats_draw_text_and_markers_801ea428 __attribute__((unused)) = (code *)(uintptr_t)0x801ea428u;
static code *const congrats_find_record_rank_by_mode_801e91f8 __attribute__((unused)) = (code *)(uintptr_t)0x801e91f8u;
static code *const congrats_insert_record_entry_801e9474 __attribute__((unused)) = (code *)(uintptr_t)0x801e9474u;
static code *const congrats_player_move_by_pad_801e9db4 __attribute__((unused)) = (code *)(uintptr_t)0x801e9db4u;
static code *const congrats_scene_init_801e98b8 __attribute__((unused)) = (code *)(uintptr_t)0x801e98b8u;
static code *const congrats_start_win_pose_801eb3a4 __attribute__((unused)) = (code *)(uintptr_t)0x801eb3a4u;
static code *const congrats_update_floor_cell_from_pos_801ea9e0 __attribute__((unused)) = (code *)(uintptr_t)0x801ea9e0u;
static code *const congrats_update_marker_positions_801eafa0 __attribute__((unused)) = (code *)(uintptr_t)0x801eafa0u;
static code *const gfx_init_four_tables_for_draw_buffer_801ebcb0 __attribute__((unused)) = (code *)(uintptr_t)0x801ebcb0u;
static code *const stage_DrawFloorTiles __attribute__((unused)) = (code *)(uintptr_t)0x800e419cu;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define cd_PlayTrack(...) DOA_CALL(0x80050324u __VA_OPT__(,) __VA_ARGS__)
#define stage_DrawFloorTiles(...) DOA_CALL(0x800e419cu __VA_OPT__(,) __VA_ARGS__)
#define congrats_find_record_rank_by_mode_801e91f8(...) DOA_CALL(0x801e91f8u __VA_OPT__(,) __VA_ARGS__)
#define congrats_insert_record_entry_801e9474(...) DOA_CALL(0x801e9474u __VA_OPT__(,) __VA_ARGS__)
#define congrats_scene_init_801e98b8(...) DOA_CALL(0x801e98b8u __VA_OPT__(,) __VA_ARGS__)
#define congrats_player_move_by_pad_801e9db4(...) DOA_CALL(0x801e9db4u __VA_OPT__(,) __VA_ARGS__)
#define congrats_draw_text_and_markers_801ea428(...) DOA_CALL(0x801ea428u __VA_OPT__(,) __VA_ARGS__)
#define congrats_update_floor_cell_from_pos_801ea9e0(...) DOA_CALL(0x801ea9e0u __VA_OPT__(,) __VA_ARGS__)
#define congrats_update_marker_positions_801eafa0(...) DOA_CALL(0x801eafa0u __VA_OPT__(,) __VA_ARGS__)
#define congrats_start_win_pose_801eb3a4(...) DOA_CALL(0x801eb3a4u __VA_OPT__(,) __VA_ARGS__)
#define congrats_cam_zoom_by_pad_801eb7dc(...) DOA_CALL(0x801eb7dcu __VA_OPT__(,) __VA_ARGS__)
#define clamp_winner_pos_to_area_801eb9d0(...) DOA_CALL(0x801eb9d0u __VA_OPT__(,) __VA_ARGS__)
#define gfx_init_four_tables_for_draw_buffer_801ebcb0(...) DOA_CALL(0x801ebcb0u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_801e9034_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
    uint32_t uVar1;
  g_interlace_field_flag = 4;
  g_orbit_fighter_index = g_ranking_slot_index;
  DAT_801ebe85 = g_ranking_slot_index ^ 1;
  congrats_find_record_rank_by_mode_801e91f8(param_1,param_2,param_3);
  congrats_scene_init_801e98b8(param_1,param_2,param_3,param_4);
  DAT_801ec2b0 = 0;
  cd_PlayTrack(0x11,0);
  do {
    thread_Sleep(1);
    g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_hit_effect_flag = 0;
    g_p1_00_is_human[g_orbit_fighter_index ^ 1].st.g_fighter_active_flag = 0;
    gfx_init_four_tables_for_draw_buffer_801ebcb0();
    if (DAT_801ec2a0 == '\0') {
      stage_DrawFloorTiles();
      congrats_update_floor_cell_from_pos_801ea9e0();
      DAT_801ec2a1 = DAT_801ec2a2;
      congrats_player_move_by_pad_801e9db4();
      clamp_winner_pos_to_area_801eb9d0();
      congrats_cam_zoom_by_pad_801eb7dc();
      congrats_update_marker_positions_801eafa0();
      congrats_draw_text_and_markers_801ea428();
    }
    else {
      congrats_start_win_pose_801eb3a4();
    }
    uVar1 = (uint)g_orbit_fighter_index;
    g_p1_00_is_human[uVar1 ^ 1].st.g_fighter_pos_x = g_p1_00_is_human[uVar1].st.g_fighter_pos_x;
    g_p1_00_is_human[uVar1 ^ 1].st.g_fighter_pos_z = g_p1_00_is_human[uVar1].st.g_fighter_pos_z;
  } while (g_game_substate != 0x03);
  congrats_insert_record_entry_801e9474();
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV03_801e9034(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_801e9034_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_801ebe85
#undef DAT_801ec2b0
#undef DAT_801ec2a0
#undef DAT_801ec2a2
#undef DAT_801ec2a1
#undef g_interlace_field_flag
#undef g_game_substate
#undef g_orbit_fighter_index
#undef g_p1_00_is_human
#undef g_ranking_slot_index
#undef thread_Sleep
#undef cd_PlayTrack
#undef stage_DrawFloorTiles
#undef congrats_find_record_rank_by_mode_801e91f8
#undef congrats_insert_record_entry_801e9474
#undef congrats_scene_init_801e98b8
#undef congrats_player_move_by_pad_801e9db4
#undef congrats_draw_text_and_markers_801ea428
#undef congrats_update_floor_cell_from_pos_801ea9e0
#undef congrats_update_marker_positions_801eafa0
#undef congrats_start_win_pose_801eb3a4
#undef congrats_cam_zoom_by_pad_801eb7dc
#undef clamp_winner_pos_to_area_801eb9d0
#undef gfx_init_four_tables_for_draw_buffer_801ebcb0
