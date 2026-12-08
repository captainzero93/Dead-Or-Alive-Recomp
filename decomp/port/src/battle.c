/* battle: readable C for the tested battle functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "battle.h"

/* battle_scene_tick_reset_to_title_a_8006c5c0 @0x8006c5c0 (SLUS, 204 bytes)
 * keys on g_battle_scene_active; mode 4 not shown */
void (battle_scene_tick_reset_to_title_a_8006c5c0)(int32_t param_1, int32_t param_2, int16_t param_3, int16_t param_4)
{
  if (g_battle_scene_active != '\0') {
    game_UpdatePause();
    stage_UpdateAnimatedTextures();
  }
  if (g_battle_scene_active == '\x05') {
    mcard_RunSaveMenuChecked(param_1,param_2,param_3,param_4);
    g_stage_anim_tex_id = 0xff;
    g_menu_enable_flag = 1;
    g_clear_color_b0 = 0;
    g_clear_color_g0 = 0;
    g_clear_color_r0 = 0;
    g_clear_color_b1 = 0;
    g_clear_color_g1 = 0;
    g_clear_color_r1 = 0;
    g_game_mode = 0;
    g_menu_state = 3;
    thread_Open(DOA_FN(title_ModeLoop),2);
    g_screen_clear_enable = 0;
    g_fade_state = 0;
  }
}

/* battle_scene_tick_dispatch_8006c68c @0x8006c68c (SLUS, 204 bytes)
 * pause and animated-texture calls, reset when g_battle_scene_active==5; mode 3 not shown */
void (battle_scene_tick_dispatch_8006c68c)(int32_t param_1, int32_t param_2, int16_t param_3, int16_t param_4)
{
  if (g_battle_scene_active != '\0') {
    game_UpdatePause();
    stage_UpdateAnimatedTextures();
  }
  if (g_battle_scene_active == '\x05') {
    mcard_RunSaveMenuChecked(param_1,param_2,param_3,param_4);
    g_stage_anim_tex_id = 0xff;
    g_menu_enable_flag = 1;
    g_clear_color_b0 = 0;
    g_clear_color_g0 = 0;
    g_clear_color_r0 = 0;
    g_clear_color_b1 = 0;
    g_clear_color_g1 = 0;
    g_clear_color_r1 = 0;
    g_game_mode = 0;
    g_menu_state = 3;
    thread_Open(DOA_FN(title_ModeLoop),2);
    g_screen_clear_enable = 0;
    g_fade_state = 0;
  }
}

/* mode_Tick5 @0x8006c758 (SLUS, 204 bytes)
 * mode 5 per-frame: pause handling, animated tiles, on result 5 reset and return to menu */
void (mode_Tick5)(int32_t param_1, int32_t param_2, int16_t param_3, int16_t param_4)
{
  if (g_battle_scene_active != '\0') {
    game_UpdatePause();
    stage_UpdateAnimatedTextures();
  }
  if (g_battle_scene_active == '\x05') {
    mcard_RunSaveMenuChecked(param_1,param_2,param_3,param_4);
    g_stage_anim_tex_id = 0xff;
    g_menu_enable_flag = 1;
    g_clear_color_b0 = 0;
    g_clear_color_g0 = 0;
    g_clear_color_r0 = 0;
    g_clear_color_b1 = 0;
    g_clear_color_g1 = 0;
    g_clear_color_r1 = 0;
    g_game_mode = 0;
    g_menu_state = 3;
    thread_Open(DOA_FN(title_ModeLoop),2);
    g_screen_clear_enable = 0;
    g_fade_state = 0;
  }
}

/* scene_pause_update_reset_on_result5_8006c824 @0x8006c824 (SLUS, 204 bytes)
 * keyed on g_battle_scene_active, mode 6 not shown */
void (scene_pause_update_reset_on_result5_8006c824)(int32_t param_1, int32_t param_2, int16_t param_3, int16_t param_4)
{
  if (g_battle_scene_active != '\0') {
    game_UpdatePause();
    stage_UpdateAnimatedTextures();
  }
  if (g_battle_scene_active == '\x05') {
    mcard_RunSaveMenuChecked(param_1,param_2,param_3,param_4);
    g_stage_anim_tex_id = 0xff;
    g_menu_enable_flag = 1;
    g_clear_color_b0 = 0;
    g_clear_color_g0 = 0;
    g_clear_color_r0 = 0;
    g_clear_color_b1 = 0;
    g_clear_color_g1 = 0;
    g_clear_color_r1 = 0;
    g_game_mode = 0;
    g_menu_state = 3;
    thread_Open(DOA_FN(title_ModeLoop),2);
    g_screen_clear_enable = 0;
    g_fade_state = 0;
  }
}

/* battle_scene_tick_reset_to_title_b_8006c8f0 @0x8006c8f0 (SLUS, 204 bytes)
 * keys on g_battle_scene_active; mode 7 not shown */
void (battle_scene_tick_reset_to_title_b_8006c8f0)(int32_t param_1, int32_t param_2, int16_t param_3, int16_t param_4)
{
  if (g_battle_scene_active != '\0') {
    game_UpdatePause();
    stage_UpdateAnimatedTextures();
  }
  if (g_battle_scene_active == '\x05') {
    mcard_RunSaveMenuChecked(param_1,param_2,param_3,param_4);
    g_stage_anim_tex_id = 0xff;
    g_menu_enable_flag = 1;
    g_clear_color_b0 = 0;
    g_clear_color_g0 = 0;
    g_clear_color_r0 = 0;
    g_clear_color_b1 = 0;
    g_clear_color_g1 = 0;
    g_clear_color_r1 = 0;
    g_game_mode = 0;
    g_menu_state = 3;
    thread_Open(DOA_FN(title_ModeLoop),2);
    g_screen_clear_enable = 0;
    g_fade_state = 0;
  }
}

/* mode_Tick8 @0x8006c9bc (SLUS, 164 bytes)
 * mode 8: only waits for result 5 then resets and returns to menu */
void (mode_Tick8)(void)
{
  if (g_battle_scene_active == '\x05') {
    g_stage_anim_tex_id = 0xff;
    g_menu_enable_flag = 1;
    g_clear_color_b0 = 0;
    g_clear_color_g0 = 0;
    g_clear_color_r0 = 0;
    g_clear_color_b1 = 0;
    g_clear_color_g1 = 0;
    g_clear_color_r1 = 0;
    g_game_mode = 0;
    g_menu_state = 3;
    thread_Open(DOA_FN(title_ModeLoop),2);
    g_screen_clear_enable = 0;
    g_fade_state = 0;
  }
}
