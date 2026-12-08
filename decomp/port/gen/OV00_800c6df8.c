#include "../doa_port.h"
/* OV00 fight_UpdateAllFighters @0x800c6df8 size 4048 */
#define PTR_DAT_800ec634 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800ec634u)))
#define DAT_800ec648 DOA_G(uint8_t, 0x800ec648u)
#define DAT_800f0400 DOA_G(uint8_t, 0x800f0400u)
#define DAT_800f0402 DOA_G(uint8_t, 0x800f0402u)
#define DAT_800f4df8 DOA_G(uint16_t, 0x800f4df8u)
#define g_fight_update_flag DOA_G(uint8_t, 0x800f66d8u)
#define DAT_800f62f8 DOA_G(uint8_t, 0x800f62f8u)
#define DAT_800f71ac DOA_G(uint16_t, 0x800f71acu)
#define DAT_800f793c DOA_G(uint8_t, 0x800f793cu)
#define buf_pad_raw_type_code DOA_G(uint8_t, 0x80092a38u)
#define DAT_800f7d48 DOA_G(uint16_t, 0x800f7d48u)
#define g_continue_count DOA_G(uint8_t, 0x80085e1au)
#define DAT_800fc648 DOA_G(uint8_t, 0x800fc648u)
#define DAT_800fc660 DOA_G(uint8_t, 0x800fc660u)
#define DAT_800fc6a4 DOA_G(uint16_t, 0x800fc6a4u)
#define g_cpu_action_id DOA_G(uint8_t, 0x800fd518u)
#define DAT_800fc6c4 DOA_G(uint16_t, 0x800fc6c4u)
#define DAT_800fce4c DOA_G(uint16_t, 0x800fce4cu)
#define DAT_800fd528 DOA_G(uint8_t, 0x800fd528u)
#define DAT_800fd52c DOA_G(uint16_t, 0x800fd52cu)
#define DAT_800fd530 DOA_G(uint16_t, 0x800fd530u)
#define DAT_800fd9d4 DOA_G(uint16_t, 0x800fd9d4u)
#define g_cpu_active_flag_p1 DOA_G(uint8_t, 0x800f7096u)
#define DAT_800fda24 DOA_G(uint8_t, 0x800fda24u)
#define DAT_800fdcc0 DOA_G(uint8_t, 0x800fdcc0u)
#define g_cpu_active_flag_p2 DOA_G(uint8_t, 0x800f7097u)
#define DAT_800fdd14 DOA_G(uint8_t, 0x800fdd14u)
#define DAT_800fdd88 DOA_G(uint8_t, 0x800fdd88u)
#define DAT_800ff708 DOA_G(int16_t, 0x800ff708u)
#define DAT_800ff712 DOA_G(uint8_t, 0x800ff712u)
#define DAT_801001da DOA_G(uint8_t, 0x801001dau)
#define DAT_80102292 DOA_G(uint8_t, 0x80102292u)
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define DAT_80103288 DOA_G(uint8_t, 0x80103288u)
#define DAT_801037c8 DOA_G(uint8_t, 0x801037c8u)
#define g_prev_round_state DOA_G(uint8_t, 0x800f71bau)
#define DAT_801037d8 DOA_G(int16_t, 0x801037d8u)
#define DAT_80103a0c DOA_G(uint8_t, 0x80103a0cu)
#define g_cur_player_idx DOA_G(uint8_t, 0x801034c4u)
#define g_cpu_facing_flag DOA_G(uint8_t, 0x801036f9u)
#define g_ai_counter_tbl DOA_G(uint16_t, 0x80103738u)
#define buf_pad_prev_state DOA_G(uint8_t, 0x80093b44u)
#define g_ai_counter_idx_tbl DOA_G(uint8_t, 0x80103778u)
#define g_prev_game_state_flag DOA_G(uint8_t, 0x800fd6a0u)
#define buf_pad_cur_state DOA_G(uint8_t, 0x80093be4u)
#define g_fight_player_mask DOA_G(uint16_t, 0x801037e0u)
#define g_ranking_player_index DOA_G(uint8_t, 0x8008e374u)
#define g_round_win_flag DOA_G(uint8_t, 0x80085a20u)
#define g_game_paused DOA_G(uint8_t, 0x8008e37cu)
#define ptr_cur_fighter_input DOA_G(int32_t, 0x800f0428u)
#define g_opponent_index DOA_G(uint8_t, 0x800f0468u)
#define g_hitbox_param_a DOA_G(uint8_t, 0x8008ded4u)
#define _g_hitbox_param_a DOA_G(uint16_t, 0x8008ded4u)   /* asm: halfword accesses only */
#define g_hitbox_param_c DOA_G(uint8_t, 0x8008ded6u)
#define _g_hitbox_param_c DOA_G(uint16_t, 0x8008ded6u)   /* asm: halfword accesses only */
#define g_hitbox_param_b DOA_G(uint8_t, 0x8008e2e4u)
#define _g_hitbox_param_b DOA_G(uint16_t, 0x8008e2e4u)   /* asm: halfword accesses only */
#define g_cpu_match_active DOA_G(uint8_t, 0x8008e364u)
#define g_ai_params_ptr DOA_G(int32_t, 0x800fea7cu)
#define ptr_opponent_fighter DOA_G(int32_t, 0x800f4eccu)
#define g_cpu_difficulty DOA_G(uint8_t, 0x800939d9u)
#define g_screen_mode DOA_G(uint8_t, 0x800943e3u)
#define g_option_screen_index DOA_G(uint8_t, 0x800ff700u)
#define g_cur_fighter_ptr__raw DOA_G(uint32_t, 0x80102284u)
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
static code *const ai_UpdateCpuMain __attribute__((unused)) = (code *)(uintptr_t)0x800cd854u;
static code *const cpu_UpdateFighterAi __attribute__((unused)) = (code *)(uintptr_t)0x800c8c3cu;
static code *const fight_ResetOnRoundStateChange __attribute__((unused)) = (code *)(uintptr_t)0x800c7df4u;
static code *const fighter_UpdateFacingBothSides __attribute__((unused)) = (code *)(uintptr_t)0x800c7f9cu;
static code *const input_ClearMoveQueue __attribute__((unused)) = (code *)(uintptr_t)0x800cd4d8u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
static code *const zero_hitbox_params_then_load_four_shorts_if_type_800db104 __attribute__((unused)) = (code *)(uintptr_t)0x800db104u;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define fight_ResetOnRoundStateChange(...) DOA_CALL(0x800c7df4u __VA_OPT__(,) __VA_ARGS__)
#define fighter_UpdateFacingBothSides(...) DOA_CALL(0x800c7f9cu __VA_OPT__(,) __VA_ARGS__)
#define cpu_UpdateFighterAi(...) DOA_CALL(0x800c8c3cu __VA_OPT__(,) __VA_ARGS__)
#define input_ClearMoveQueue(...) DOA_CALL(0x800cd4d8u __VA_OPT__(,) __VA_ARGS__)
#define ai_UpdateCpuMain(...) DOA_CALL(0x800cd854u __VA_OPT__(,) __VA_ARGS__)
#define zero_hitbox_params_then_load_four_shorts_if_type_800db104(...) DOA_CALL(0x800db104u __VA_OPT__(,) __VA_ARGS__)
/* fight_UpdateAllFighters 800c6df8: thread main split for the coroutine native (one guest wait: thread_Sleep(1) at 800c6f74).
 * s4/s6 (Ghidra unaff_s4/s6) carry over between loop passes: kept in DoaCo v[0]/v[1] (thread-start s4/s6 from F->se). */
static void fua_init(uint32_t _esp)
{
    (void)_esp;
    uint8_t bVar1;
    int16_t sVar2;
    uint16_t uVar3;
    int32_t iVar4;
    uint16_t uVar5;
    DOA_Player * pDVar6;
    int32_t iVar7;
    uint16_t * puVar8;
    uint16_t uVar9;
    uint8_t * puVar10;
    uint32_t uVar11;
    uint16_t * puVar12;
    uint32_t uVar13;
  g_cur_player_idx = 0;
  do {
    input_ClearMoveQueue();
    g_p1_00_is_human[g_cur_player_idx].st.g_fighter_hit_id = 0xff;
    (&DAT_80102292)[g_cur_player_idx] = 0xff;
    (&DAT_801037c8)[g_cur_player_idx] = 0xff;
    (&DAT_800f0400)[g_cur_player_idx] = 0xff;
    (&DAT_800f62f8)[g_cur_player_idx] = 0xff;
    (&DAT_800f0402)[g_cur_player_idx] = 0;
    (&DAT_800fc648)[g_cur_player_idx] = 0;
    (&DAT_800fdd88)[g_cur_player_idx] = 0;
    (&DAT_80103a0c)[g_cur_player_idx] = 0;
    g_cur_player_idx = g_cur_player_idx + 1;
  } while (g_cur_player_idx < 2);
  g_fight_update_flag = 0;
  g_cpu_facing_flag = 0;
  g_option_screen_index = g_cpu_match_active == 4;
}
static void fua_step(uint32_t _esp, uint32_t *s4p, uint32_t *s6p)
{
    (void)_esp; uint32_t unaff_s4 = *s4p, unaff_s6 = *s6p;
    uint8_t bVar1;
    int16_t sVar2;
    uint16_t uVar3;
    int32_t iVar4;
    uint16_t uVar5;
    DOA_Player * pDVar6;
    int32_t iVar7;
    uint16_t * puVar8;
    uint16_t uVar9;
    uint8_t * puVar10;
    uint32_t uVar11;
    uint16_t * puVar12;
    uint32_t uVar13;
    fight_ResetOnRoundStateChange();
    if (g_game_mode == '\a') {
      if (g_option_screen_index < 6) {
        g_continue_count = 0;
      }
      else {
        g_continue_count = 8;
      }
      if (10 < g_option_screen_index) {
        g_cpu_difficulty = g_option_screen_index - 0xb;
      }
    }
    fighter_UpdateFacingBothSides();
    if (g_game_mode == '\0') {
      g_ai_params_ptr = DOA_U(&DAT_800ec648);
    }
    else {
      if (g_game_mode == '\x06') {
        puVar10 = (uint8_t *)DOA_P(((uint32_t *)DOA_P(0x800ec634u))[g_cpu_match_active]);
        iVar7 = (g_continue_count & 7) * 0x18 + 0x30;
      }
      else {
        if (g_game_mode == '\x05') {
          uVar13 = (uint)g_continue_count % 10;
          puVar10 = (uint8_t *)DOA_P(((uint32_t *)DOA_P(0x800ec634u))[g_cpu_match_active]);
        }
        else {
          uVar13 = (uint)g_continue_count;
          puVar10 = (uint8_t *)DOA_P(((uint32_t *)DOA_P(0x800ec634u))[g_cpu_match_active]);
        }
        iVar7 = uVar13 * 0x18;
      }
      g_ai_params_ptr = DOA_U(puVar10 + iVar7);
    }
    g_cur_player_idx = 0;
    do {
      uVar13 = (uint)g_cur_player_idx;
      bVar1 = g_p1_00_is_human[uVar13].st.g_fighter_action_state;
      if (((bVar1 == 4) || (bVar1 == 6)) && (g_p1_00_is_human[uVar13].st.g_fighter_hit_id != 0xff)) {
        (&DAT_801001da)[uVar13 ^ 1] = 0;
      }
      uVar13 = (uint)g_cur_player_idx;
      if ((((&DAT_800fc660)[uVar13] == '\x02') && (g_p1_00_is_human[uVar13].st.g_fighter_flag_3c45 == 0)) && (g_p1_00_is_human[uVar13].st.g_fighter_state_main == (&DAT_800f62f8)[uVar13])) {
        (&DAT_800fd528)[uVar13] = 0;
        (&DAT_801001da)[g_cur_player_idx] = 0;
      }
      sVar2 = (&DAT_800fd9d4)[g_cur_player_idx];
      if (sVar2 != 0) {
        (&DAT_800fd9d4)[g_cur_player_idx] = sVar2 + -1;
      }
      g_cur_player_idx = g_cur_player_idx + 1;
    } while (g_cur_player_idx < 2);
    g_cur_player_idx = 0;
    do {
      uVar13 = (uint)g_cur_player_idx;
      iVar7 = uVar13 * 0x42;
      if (*(ushort *)DOA_P((&buf_pad_cur_state + uVar13 * 2)) != (ushort)*(byte *)DOA_P((&g_ai_counter_tbl + uVar13 * 0x21 + (uint)(byte)(&g_ai_counter_idx_tbl)[iVar7] * 2 + 1))) {
        uVar11 = (byte)(&g_ai_counter_idx_tbl)[iVar7] + 1 & 0xf;
        (&g_ai_counter_idx_tbl)[iVar7] = (char)uVar11;
        *(char *)DOA_P((&g_ai_counter_tbl + uVar13 * 0x21 + uVar11 * 2 + 1)) = (char)*(undefined2 *)DOA_P((&buf_pad_cur_state + (uint)g_cur_player_idx * 2));
        *(char *)DOA_P(((int)&g_ai_counter_tbl + (uint)(byte)(&g_ai_counter_idx_tbl)[iVar7] * 4 + iVar7 + 3)) = (char)*(undefined2 *)DOA_P((&buf_pad_raw_type_code + (uint)g_cur_player_idx * 2));
        if ((*(ushort *)DOA_P((&buf_pad_cur_state + (uint)g_cur_player_idx * 2)) & 0xf0) != (*(ushort *)DOA_P((&buf_pad_prev_state + (uint)g_cur_player_idx * 2)) & 0xf0)) {
          iVar4 = (uint)(byte)(&g_ai_counter_idx_tbl)[iVar7] * 4 + iVar7;
          *(byte *)DOA_P(((int)&g_ai_counter_tbl + iVar4 + 3)) = *(byte *)DOA_P(((int)&g_ai_counter_tbl + iVar4 + 3)) | (byte)*(ushort *)DOA_P((&buf_pad_cur_state + (uint)g_cur_player_idx * 2)) & 0xf0;
        }
        (&g_ai_counter_tbl)[uVar13 * 0x21 + (uint)(byte)(&g_ai_counter_idx_tbl)[iVar7] * 2] = 0;
        puVar8 = &g_ai_counter_tbl + uVar13 * 0x21 + ((byte)(&g_ai_counter_idx_tbl)[iVar7] + 1 & 0xf) * 2;
        *(undefined1 *)DOA_P((puVar8 + 1)) = 0;
        *(undefined1 *)DOA_P(((int)puVar8 + 3)) = 0;
        *puVar8 = 999;
      }
      puVar12 = &g_ai_counter_tbl + uVar13 * 0x21 + (uint)(byte)(&g_ai_counter_idx_tbl)[iVar7] * 2;
      uVar3 = *puVar12;
      if (uVar3 < 999) {
        *puVar12 = uVar3 + 1;
      }
      uVar13 = (uint)g_cur_player_idx;
      bVar1 = g_p1_00_is_human[uVar13].st.g_fighter_state_main;
      if (((&DAT_800f62f8)[uVar13] != bVar1) || ((g_p1_00_is_human[uVar13].st.g_fighter_action_state == 9 && (g_p1_00_is_human[uVar13].st.g_fighter_throw_flag == 1)))) {
        (&DAT_801037c8)[uVar13] = bVar1;
        g_p1_00_is_human[g_cur_player_idx].st.g_fighter_flag_3c5e = 0;
        (&DAT_801001da)[g_cur_player_idx] = 1;
        uVar11 = (uint)g_cur_player_idx;
        uVar13 = (uint)g_p1_00_is_human[uVar11].st.g_fighter_action_state;
        if ((uVar13 == 0xd) || ((uVar13 - 2 < 2 && (1u < (uint32_t)((byte)(&DAT_800f0402)[uVar11] - 2))))) {
          if ((&DAT_800f793c)[uVar11] == '\x01') {
            (&DAT_800fd528)[uVar11] = 0;
          }
          else {
            (&DAT_800fd528)[uVar11] = 1;
          }
          (&DAT_800f793c)[g_cur_player_idx] = 0;
        }
        (&g_cpu_active_flag_p1)[g_cur_player_idx] = 0;
        uVar13 = (uint)g_cur_player_idx;
        (&DAT_800f71ac)[uVar13] = (&DAT_800fd530)[uVar13];
        (&DAT_800fd530)[uVar13] = 0;
        bVar1 = g_p1_00_is_human[uVar13].st.g_fighter_action_state;
        if ((((bVar1 == 4) || (bVar1 == 10)) || (bVar1 == 6)) || (bVar1 == 0xb)) {
          uVar13 = (uint)g_cur_player_idx;
          if (g_p1_00_is_human[uVar13].st.g_fighter_action_state == (&DAT_800f0402)[uVar13]) {
            uVar11 = (uint)g_fight_player_mask;
            (&DAT_800fd9d4)[uVar13] = (short)(0x10 - uVar11);
            if ((int)((0x10 - uVar11) * 0x10000) < 0) {
              (&DAT_800fd9d4)[uVar13] = 0;
            }
          }
          else {
            (&DAT_800fd9d4)[uVar13] = 0xf;
          }
          (&DAT_800f7d48)[g_cur_player_idx] = (&DAT_800fd9d4)[g_cur_player_idx];
        }
      }
      uVar11 = (uint)g_cur_player_idx;
      uVar13 = (uint)g_p1_00_is_human[uVar11].st.g_fighter_action_state;
      if ((uVar13 - 2 < 2) || (uVar13 == 5)) {
        uVar13 = (uint)g_p1_00_is_human[uVar11].st.g_fighter_state_main;
        if (uVar13 != (byte)(&DAT_800f62f8)[uVar11]) {
          zero_hitbox_params_then_load_four_shorts_if_type_800db104(uVar13,g_cur_player_idx);
          uVar5 = _g_hitbox_param_b;
          uVar9 = _g_hitbox_param_c;
          uVar13 = (uint)g_cur_player_idx;
          (&DAT_800fc6a4)[uVar13] = _g_hitbox_param_a;
          (&DAT_800fd52c)[uVar13] = uVar5;
          (&DAT_800fc6c4)[uVar13] = uVar9;
          (&DAT_800ff708)[uVar13] = (&DAT_800fc6a4)[uVar13];
        }
        uVar13 = (uint)g_cur_player_idx;
        bVar1 = g_p1_00_is_human[uVar13].st.g_fighter_flag_3c43;
        if (bVar1 == (&DAT_800ff712)[uVar13]) goto LAB_800c77b8;
        if (bVar1 == 1) {
          uVar9 = (&DAT_800fd52c)[uVar13];
code_r0x800c77b4:
          (&DAT_800ff708)[uVar13] = uVar9;
        }
        else if (bVar1 < 2) {
          if (bVar1 == 0) {
            uVar9 = (&DAT_800fc6a4)[uVar13];
            goto code_r0x800c77b4;
          }
        }
        else if (bVar1 == 2) {
          uVar9 = (&DAT_800fc6c4)[uVar13];
          goto code_r0x800c77b4;
        }
LAB_800c77b8:
        if (g_game_paused == '\0') {
          (&DAT_800ff708)[g_cur_player_idx] = (&DAT_800ff708)[g_cur_player_idx] + -1;
        }
        uVar11 = (uint)g_cur_player_idx;
      }
      g_cur_fighter_ptr__raw = DOA_U(g_p1_00_is_human + uVar11);
      bVar1 = g_p1_00_is_human[uVar11].st.g_fighter_action_state;
      if (((bVar1 == 4) || (bVar1 == 6)) && (g_p1_00_is_human[uVar11].st.g_fighter_flag_3c45 == 2)) {
        if ((&DAT_800fc660)[uVar11] == '\0') {
          g_fight_player_mask = 0;
        }
        g_fight_player_mask = g_fight_player_mask + 1;
      }
      uVar13 = (uint)g_cur_player_idx;
      if ((&DAT_80103a0c)[uVar13] == g_p1_00_is_human[uVar13].st.g_fighter_facing_dir) {
        sVar2 = (&DAT_801037d8)[uVar13];
        if (sVar2 < 999) {
          (&DAT_801037d8)[uVar13] = sVar2 + 1;
        }
      }
      else {
        (&DAT_801037d8)[uVar13] = 0;
      }
      sVar2 = (&DAT_800f4df8)[g_cur_player_idx];
      if (sVar2 < 999) {
        (&DAT_800f4df8)[g_cur_player_idx] = sVar2 + 1;
      }
      if (g_game_paused == '\0') {
        uVar3 = (&DAT_800fd530)[g_cur_player_idx];
        if (uVar3 < 999) {
          (&DAT_800fd530)[g_cur_player_idx] = uVar3 + 1;
        }
      }
      g_cur_player_idx = g_cur_player_idx + 1;
    } while (g_cur_player_idx < 2);
    g_cur_player_idx = 0;
    do {
      uVar13 = (uint)g_cur_player_idx;
      g_cpu_action_id = 0xff;
      g_cur_fighter_ptr__raw = DOA_U(g_p1_00_is_human + uVar13);
      ptr_opponent_fighter = DOA_U(g_p1_00_is_human + (uVar13 ^ 1));
      g_opponent_index = (undefined1)(uVar13 ^ 1);
      ptr_cur_fighter_input = DOA_U(&g_ai_counter_tbl + uVar13 * 0x21);
      if ((g_screen_mode == '\x01') || ((g_screen_mode == '\x02' && (g_ranking_player_index == uVar13)))) {
        if ((((DOA_Player *)DOA_P(g_cur_fighter_ptr__raw))->hdr).g_player_ctrl_type == 1) {
          cpu_UpdateFighterAi();
        }
        else {
          ai_UpdateCpuMain();
        }
      }
      (&DAT_800fdd14)[g_cur_player_idx] = g_cpu_action_id;
      g_cur_player_idx = g_cur_player_idx + 1;
    } while (g_cur_player_idx < 2);
    if ((g_p1_00_is_human[0].st.g_fighter_action_state == 4) || (g_p1_00_is_human[0].st.g_fighter_action_state == 6)) {
      unaff_s6 = 0;
      unaff_s4 = 1;
    }
    else if ((g_p1_00_is_human[1].st.g_fighter_action_state == 4) || (g_p1_00_is_human[1].st.g_fighter_action_state == 6)) {
      unaff_s6 = 1;
      unaff_s4 = 0;
    }
    if (g_cpu_active_flag_p1 != g_cpu_active_flag_p2) {
      if ((&g_cpu_active_flag_p1)[unaff_s6 & 0xff] == '\x01') {
        (&DAT_800fd9d4)[unaff_s4 & 0xff] = 0;
      }
      else {
        (&DAT_800fd9d4)[unaff_s6 & 0xff] = 0;
        g_p1_00_is_human[unaff_s4 & 0xff].st.g_fighter_hit_id = 0xff;
      }
    }
    g_cpu_active_flag_p1 = '\0';
    g_cpu_active_flag_p2 = '\0';
    g_cur_player_idx = 0;
    do {
      uVar13 = (uint)g_cur_player_idx;
      g_cur_fighter_ptr__raw = DOA_U(g_p1_00_is_human + uVar13);
      if ((&DAT_800fdd14)[uVar13] != 0xff) {
        (&DAT_80102292)[uVar13] = (&DAT_800fdd14)[uVar13];
        (&DAT_800f4df8)[g_cur_player_idx] = 0;
      }
      (&DAT_800f0402)[g_cur_player_idx] = (((DOA_Player *)DOA_P(g_cur_fighter_ptr__raw))->st).g_fighter_action_state;
      (&DAT_800ff712)[g_cur_player_idx] = (((DOA_Player *)DOA_P(g_cur_fighter_ptr__raw))->st).g_fighter_flag_3c43;
      (&DAT_800f62f8)[g_cur_player_idx] = (((DOA_Player *)DOA_P(g_cur_fighter_ptr__raw))->st).g_fighter_state_main;
      (&DAT_800f0400)[g_cur_player_idx] = (((DOA_Player *)DOA_P(g_cur_fighter_ptr__raw))->st).g_fighter_hit_id;
      pDVar6 = ((DOA_Player *)DOA_P(g_cur_fighter_ptr__raw));
      uVar13 = (uint)g_cur_player_idx;
      (&DAT_800fce4c)[uVar13] = (short)(((DOA_Player *)DOA_P(g_cur_fighter_ptr__raw))->st).g_fighter_hp;
      (&DAT_800fdcc0)[uVar13] = (pDVar6->st).g_fighter_flag_3c51;
      (&DAT_800fc660)[g_cur_player_idx] = (((DOA_Player *)DOA_P(g_cur_fighter_ptr__raw))->st).g_fighter_flag_3c45;
      (&DAT_80103a0c)[g_cur_player_idx] = (((DOA_Player *)DOA_P(g_cur_fighter_ptr__raw))->st).g_fighter_facing_dir;
      (&DAT_800fda24)[g_cur_player_idx] = (((DOA_Player *)DOA_P(g_cur_fighter_ptr__raw))->st).g_fighter_hitsphere_active;
      (&DAT_800fc648)[g_cur_player_idx] = (&DAT_800fdd88)[g_cur_player_idx];
      (&DAT_800fdd88)[g_cur_player_idx] = (&DAT_80103288)[g_cur_player_idx];
      g_cur_player_idx = g_cur_player_idx + 1;
    } while (g_cur_player_idx < 2);
    g_prev_game_state_flag = g_round_win_flag;
    g_prev_round_state = g_screen_mode;
  *s4p = unaff_s4; *s6p = unaff_s6;
}
uint64_t P_OV00_800c6df8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{   /* fiber version (no coroutine runtime) */
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 72;
    uint32_t s4 = 0, s6 = 0;
    fua_init(esp);
    for (;;) { DOA_CALL(0x8004d014u, 1); fua_step(esp, &s4, &s6); }
}
int co_800c6df8(DoaCo *F)
{
    CO_BEGIN(F)
    F->v[0] = F->se[4]; F->v[1] = F->se[6];   /* s4/s6 as the thread started: the original reads them before its first set (both players outside action states 4/6) */
    fua_init(F->esp);
    for (;;) {
        CO_SLEEP(F, 1, 1);
        fua_step(F->esp, &F->v[0], &F->v[1]);
    }
    CO_END(F)
}
#undef PTR_DAT_800ec634
#undef DAT_800ec648
#undef DAT_800f0400
#undef DAT_800f0402
#undef DAT_800f4df8
#undef g_fight_update_flag
#undef DAT_800f62f8
#undef DAT_800f71ac
#undef DAT_800f793c
#undef buf_pad_raw_type_code
#undef DAT_800f7d48
#undef g_continue_count
#undef DAT_800fc648
#undef DAT_800fc660
#undef DAT_800fc6a4
#undef g_cpu_action_id
#undef DAT_800fc6c4
#undef DAT_800fce4c
#undef DAT_800fd528
#undef DAT_800fd52c
#undef DAT_800fd530
#undef DAT_800fd9d4
#undef g_cpu_active_flag_p1
#undef DAT_800fda24
#undef DAT_800fdcc0
#undef g_cpu_active_flag_p2
#undef DAT_800fdd14
#undef DAT_800fdd88
#undef DAT_800ff708
#undef DAT_800ff712
#undef DAT_801001da
#undef DAT_80102292
#undef g_game_mode
#undef DAT_80103288
#undef DAT_801037c8
#undef g_prev_round_state
#undef DAT_801037d8
#undef DAT_80103a0c
#undef g_cur_player_idx
#undef g_cpu_facing_flag
#undef g_ai_counter_tbl
#undef buf_pad_prev_state
#undef g_ai_counter_idx_tbl
#undef g_prev_game_state_flag
#undef buf_pad_cur_state
#undef g_fight_player_mask
#undef g_ranking_player_index
#undef g_round_win_flag
#undef g_game_paused
#undef ptr_cur_fighter_input
#undef g_opponent_index
#undef g_hitbox_param_a
#undef _g_hitbox_param_a
#undef g_hitbox_param_c
#undef _g_hitbox_param_c
#undef g_hitbox_param_b
#undef _g_hitbox_param_b
#undef g_cpu_match_active
#undef g_ai_params_ptr
#undef ptr_opponent_fighter
#undef g_cpu_difficulty
#undef g_screen_mode
#undef g_option_screen_index
#undef g_cur_fighter_ptr__raw
#undef g_p1_00_is_human
#undef thread_Sleep
#undef fight_ResetOnRoundStateChange
#undef fighter_UpdateFacingBothSides
#undef cpu_UpdateFighterAi
#undef input_ClearMoveQueue
#undef ai_UpdateCpuMain
#undef zero_hitbox_params_then_load_four_shorts_if_type_800db104
