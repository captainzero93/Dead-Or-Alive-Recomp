#include "../doa_port.h"
/* OV03 congrats_start_win_pose_801eb3a4 @0x801eb3a4 size 1080 */
#define DAT_801e9018 DOA_G(uint32_t, 0x801e9018u)
#define DAT_801e901c DOA_G(uint32_t, 0x801e901cu)
#define DAT_801e9020 DOA_G(uint32_t, 0x801e9020u)
#define DAT_801e9024 DOA_G(uint32_t, 0x801e9024u)
#define g_main_loop_state DOA_G(uint8_t, 0x8008e2e9u)
#define DAT_801e9028 DOA_G(uint32_t, 0x801e9028u)
#define DAT_801e902c DOA_G(uint32_t, 0x801e902cu)
#define DAT_801e9030 DOA_G(uint32_t, 0x801e9030u)
#define DAT_80093eb0 DOA_G(uint8_t, 0x80093eb0u)
#define g_win_streak DOA_G(uint8_t, 0x80093bdcu)
#define g_orbit_fighter_index DOA_G(uint8_t, 0x801ebe84u)
#define g_screen_mode DOA_G(uint8_t, 0x800943e3u)
#define g_game_substate DOA_G(uint8_t, 0x800939deu)
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
static code *const gfx_init_four_tables_for_draw_buffer_801ebcb0 __attribute__((unused)) = (code *)(uintptr_t)0x801ebcb0u;
static code *const loop_alloc_fx_findfreeslot_fill_fields_from_list_800ddd08 __attribute__((unused)) = (code *)(uintptr_t)0x800ddd08u;
static code *const move_GetEntryHalf0 __attribute__((unused)) = (code *)(uintptr_t)0x800dafd4u;
static code *const sfx_QueueRequest __attribute__((unused)) = (code *)(uintptr_t)0x8006f064u;
static code *const stage_DrawFloorTiles __attribute__((unused)) = (code *)(uintptr_t)0x800e419cu;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define sfx_QueueRequest(...) DOA_CALL(0x8006f064u __VA_OPT__(,) __VA_ARGS__)
#define move_GetEntryHalf0(...) DOA_CALL(0x800dafd4u __VA_OPT__(,) __VA_ARGS__)
#define loop_alloc_fx_findfreeslot_fill_fields_from_list_800ddd08(...) DOA_CALL(0x800ddd08u __VA_OPT__(,) __VA_ARGS__)
#define stage_DrawFloorTiles(...) DOA_CALL(0x800e419cu __VA_OPT__(,) __VA_ARGS__)
#define gfx_init_four_tables_for_draw_buffer_801ebcb0(...) DOA_CALL(0x801ebcb0u __VA_OPT__(,) __VA_ARGS__)
#define local_28 (*(uint32_t *)DOA_P(_esp + (-40)))
#define local_24 (*(uint32_t *)DOA_P(_esp + (-36)))
#define local_20 (*(uint32_t *)DOA_P(_esp + (-32)))
#define local_1c (*(uint32_t *)DOA_P(_esp + (-28)))
#define local_18 (*(uint32_t *)DOA_P(_esp + (-24)))
#define local_14 (*(uint32_t *)DOA_P(_esp + (-20)))
#define local_10 (*(uint32_t *)DOA_P(_esp + (-16)))
static uint64_t P_801eb3a4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t bVar1;
    int16_t sVar2;
    uint32_t uVar3;
    int32_t iVar4;
  local_28 = DAT_801e9018;
  local_24 = DAT_801e901c;
  local_20 = DAT_801e9020;
  local_1c = DAT_801e9024;
  local_18 = DAT_801e9028;
  local_14 = DAT_801e902c;
  local_10 = DAT_801e9030;
  if ((g_win_streak == '\0') && (g_game_mode == '\x03')) {
    sVar2 = *(short *)DOA_P(((int)&local_28 + (uint)g_p1_00_is_human[g_orbit_fighter_index].hdr.g_player_char_id * 2));
  }
  else {
    sVar2 = 0x2094;
  }
  g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_motion_id = sVar2;
  g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_flag_3c46 = 1;
  sfx_QueueRequest(0xff,6);
  loop_alloc_fx_findfreeslot_fill_fields_from_list_800ddd08(g_orbit_fighter_index);
  thread_Sleep(1);
  gfx_init_four_tables_for_draw_buffer_801ebcb0();
  stage_DrawFloorTiles();
  DAT_80093eb0 = 0;
  g_main_loop_state = 0xe;
  if ((g_win_streak == '\0') && (g_main_loop_state = 0xe, g_game_mode == '\x03')) {
    g_main_loop_state = 0x10;
  }
  g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_hit_effect_flag = 0;
  thread_Sleep(1);
  gfx_init_four_tables_for_draw_buffer_801ebcb0();
  stage_DrawFloorTiles();
  iVar4 = 0;
  if ((g_win_streak == '\0') && (g_game_mode == '\x03')) {
    bVar1 = g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_flag_3c45;
    while (bVar1 != 1) {
      thread_Sleep(1);
      uVar3 = (uint)g_orbit_fighter_index;
      if (((g_p1_00_is_human[uVar3].st.g_fighter_state_main != 0) || (g_p1_00_is_human[uVar3].st.g_fighter_flag_3c45 == 1)) && (g_p1_00_is_human[uVar3].hdr.g_player_char_id == 0)) {
        g_p1_00_is_human[uVar3].st.g_fighter_state_main = 0;
        g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_action_state = 0;
        g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_side_flag = 0;
        sVar2 = move_GetEntryHalf0((uint)g_orbit_fighter_index);
        uVar3 = (uint)g_orbit_fighter_index;
        g_p1_00_is_human[uVar3].st.g_fighter_motion_id = sVar2;
        if (uVar3 == 1) {
          g_p1_00_is_human[1].st.g_fighter_motion_id = g_p1_00_is_human[1].st.g_fighter_motion_id + 0x400;
        }
        g_p1_00_is_human[uVar3].st.g_fighter_flag_3c46 = 1;
      }
      gfx_init_four_tables_for_draw_buffer_801ebcb0();
      stage_DrawFloorTiles();
      bVar1 = g_p1_00_is_human[g_orbit_fighter_index].st.g_fighter_flag_3c45;
    }
    iVar4 = 0;
  }
  do {
    thread_Sleep(1);
    iVar4 = iVar4 + 1;
    gfx_init_four_tables_for_draw_buffer_801ebcb0();
    stage_DrawFloorTiles();
  } while (iVar4 < 0x75);
  g_screen_mode = 4;
  g_game_substate = 3;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV03_801eb3a4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 56;
    uint64_t r = P_801eb3a4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_801e9018
#undef DAT_801e901c
#undef DAT_801e9020
#undef DAT_801e9024
#undef g_main_loop_state
#undef DAT_801e9028
#undef DAT_801e902c
#undef DAT_801e9030
#undef DAT_80093eb0
#undef g_win_streak
#undef g_orbit_fighter_index
#undef g_screen_mode
#undef g_game_substate
#undef g_game_mode
#undef g_p1_00_is_human
#undef thread_Sleep
#undef sfx_QueueRequest
#undef move_GetEntryHalf0
#undef loop_alloc_fx_findfreeslot_fill_fields_from_list_800ddd08
#undef stage_DrawFloorTiles
#undef gfx_init_four_tables_for_draw_buffer_801ebcb0
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
