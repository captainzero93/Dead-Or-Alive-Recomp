#include "../doa_port.h"
/* SLUS rank_ComputeRankIndex @0x80073d00 size 792 */
#define g_play_time_hours DOA_G(uint8_t, 0x80092858u)
#define g_kumite_stage_idx DOA_G(uint8_t, 0x800943e2u)
#define g_time_attack_best_a DOA_G(int32_t, 0x80092cf0u)
#define g_play_time_minutes DOA_G(uint8_t, 0x80092868u)
#define g_time_attack_best_b DOA_G(int32_t, 0x80092d40u)
#define tbl_fighter_slot_map (*(uint8_t (*)[14])0x800833c8u)
#define g_title_fight_flag_a DOA_G(uint8_t, 0x80085790u)
#define g_time_attack_best_c DOA_G(int32_t, 0x80092d98u)
#define g_survival_win_count DOA_G(uint8_t, 0x8009286eu)
#define g_time_attack_best_d DOA_G(int32_t, 0x80092de8u)
#define g_player0_header (*(DOA_Player (*)[2])0x80093c10u)
#define g_survival_score_rank_a DOA_G(int32_t, 0x80092e40u)
#define g_survival_score_rank_b DOA_G(int32_t, 0x80092e90u)
#define g_ranking_slot_index DOA_G(uint8_t, 0x80092875u)
#define g_kumite_record_a DOA_G(int32_t, 0x80092ee0u)
#define g_kumite_record_b DOA_G(int32_t, 0x80092ef5u)
#define g_kumite_record_c DOA_G(int32_t, 0x80092f0au)
#define buf_rank_name_src DOA_G(int32_t, 0x8008e320u)
#define g_time_attack_char_times DOA_G(int32_t, 0x80092fb4u)
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define g_play_time_seconds DOA_G(uint8_t, 0x8008fc8cu)
static code *const loop_forever_thread_sleep_1_8006b58c __attribute__((unused)) = (code *)(uintptr_t)0x8006b58cu;
#define loop_forever_thread_sleep_1_8006b58c(...) DOA_CALL(0x8006b58cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_80073d00_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t * param_1 = (uint32_t *)DOA_P(a0);
    char cVar1;
    int32_t iVar2;
    uint32_t uVar3;
    uint32_t * puVar4;
    uint32_t uVar5;
    uint8_t bVar6;
    uint32_t unaff_s0 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    uint32_t uVar7;
  if (g_game_mode == 5) {
    puVar4 = &g_survival_score_rank_b;
    bVar6 = 0;
    if ((&g_title_fight_flag_a)[g_ranking_slot_index] == '\0') {
      puVar4 = &g_survival_score_rank_a;
    }
    uVar5 = 0;
    do {
      if ((uint)puVar4[uVar5 * 2] < (uint)g_survival_win_count) {
        return DOA_RET((uint)bVar6);
      }
      bVar6 = bVar6 + 1;
      uVar5 = (uint)bVar6;
    } while (bVar6 < 10);
    return DOA_RET(uVar5);
  }
  if (g_game_mode < 6) {
    if (g_game_mode == 3) {
      cVar1 = (&g_title_fight_flag_a)[g_ranking_slot_index];
      uVar5 = (uint)g_play_time_hours * 0xe10 + (uint)g_play_time_minutes * 0x3c + (uint)g_play_time_seconds;
      if (cVar1 != '\0') {
        puVar4 = &g_time_attack_best_c;
      }
      else {
        puVar4 = &g_time_attack_best_a;
      }
      uVar7 = 0;
      uVar3 = 0;
      do {
        iVar2 = uVar3 * 2;
        uVar3 = uVar7 & 0xff;
        if (uVar5 < (uint)puVar4[iVar2]) break;
        uVar7 = uVar7 + 1;
        uVar3 = uVar7 & 0xff;
      } while ((uVar7 & 0xff) < 10);
      if (uVar3 == 0) {
        bVar6 = 0;
        uVar3 = 0;
        do {
          bVar6 = bVar6 + 1;
          (&g_time_attack_char_times)[(uint)(cVar1 != '\0') * 0xb + uVar3] = (&buf_rank_name_src)[uVar3];
          uVar3 = (uint)bVar6;
        } while (bVar6 < 0xb);
      }
      puVar4 = &g_time_attack_best_d;
      if ((&g_title_fight_flag_a)[g_ranking_slot_index] == '\0') {
        puVar4 = &g_time_attack_best_b;
      }
      if ((uint)puVar4[(uint)tbl_fighter_slot_map [g_player0_header[g_ranking_slot_index].hdr.g_player_char_id] * 2] <= uVar5) {
        return DOA_RET(uVar7 & 0xff);
      }
      unaff_s0 = 0;
      goto LAB_80074000;
    }
  }
  else if (g_game_mode == 6) {
    if (g_kumite_stage_idx == 1) {
      param_1 = &g_kumite_record_b;
    }
    else if (g_kumite_stage_idx < 2) {
      if (g_kumite_stage_idx == 0) {
        param_1 = &g_kumite_record_a;
      }
    }
    else if (g_kumite_stage_idx == 2) {
      param_1 = &g_kumite_record_c;
    }
    bVar6 = 0;
    uVar5 = 0;
    do {
      if (*(byte *)DOA_P(((int)param_1 + uVar5 * 7 + 1)) < g_survival_win_count) break;
      bVar6 = bVar6 + 1;
      uVar5 = (uint)bVar6;
    } while (bVar6 < 3);
    if (bVar6 != 3) {
      return DOA_RET((uint)bVar6);
    }
    unaff_s0 = 10;
    goto LAB_80074000;
  }
  loop_forever_thread_sleep_1_8006b58c();
LAB_80074000:
  return DOA_RET(unaff_s0 & 0xff);

    return 0;
}
uint64_t P_SLUS_80073d00(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_80073d00_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_play_time_hours
#undef g_kumite_stage_idx
#undef g_time_attack_best_a
#undef g_play_time_minutes
#undef g_time_attack_best_b
#undef tbl_fighter_slot_map
#undef g_title_fight_flag_a
#undef g_time_attack_best_c
#undef g_survival_win_count
#undef g_time_attack_best_d
#undef g_player0_header
#undef g_survival_score_rank_a
#undef g_survival_score_rank_b
#undef g_ranking_slot_index
#undef g_kumite_record_a
#undef g_kumite_record_b
#undef g_kumite_record_c
#undef buf_rank_name_src
#undef g_time_attack_char_times
#undef g_game_mode
#undef g_play_time_seconds
#undef loop_forever_thread_sleep_1_8006b58c
