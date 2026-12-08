#include "../doa_port.h"
/* OV03 congrats_insert_record_entry_801e9474 @0x801e9474 size 1092 */
#define DAT_801ec518 DOA_G(int32_t, 0x801ec518u)
#define DAT_801ec2a4 DOA_G(uint8_t, 0x801ec2a4u)
#define DAT_801ec2a5 DOA_G(uint8_t, 0x801ec2a5u)
#define DAT_801ec2a6 DOA_G(uint8_t, 0x801ec2a6u)
#define g_title_fight_flag_a DOA_G(uint8_t, 0x80085790u)
#define DAT_801ec51c DOA_G(uint32_t, 0x801ec51cu)
#define DAT_801ec4cc DOA_G(int32_t, 0x801ec4ccu)
#define g_survival_win_count DOA_G(uint8_t, 0x8009286eu)
#define g_orbit_fighter_index DOA_G(uint8_t, 0x801ebe84u)
#define g_kumite_menu_step DOA_G(uint8_t, 0x800943e2u)
#define g_time_attack_best_a DOA_G(uint8_t, 0x80092cf0u)
#define g_time_attack_best_b DOA_G(uint8_t, 0x80092d40u)
#define g_time_attack_best_c DOA_G(uint8_t, 0x80092d98u)
#define g_time_attack_best_d DOA_G(uint8_t, 0x80092de8u)
#define g_survival_score_rank_a DOA_G(uint8_t, 0x80092e40u)
#define g_survival_score_rank_b DOA_G(uint8_t, 0x80092e90u)
#define g_kumite_record_a DOA_G(uint8_t, 0x80092ee0u)
#define g_kumite_record_b DOA_G(uint8_t, 0x80092ef5u)
#define g_kumite_record_c DOA_G(uint8_t, 0x80092f0au)
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define tbl_fighter_slot_map (*(uint8_t (*)[14])0x800833c8u)
static code *const loop_forever_thread_sleep_1_8006b58c __attribute__((unused)) = (code *)(uintptr_t)0x8006b58cu;
#define loop_forever_thread_sleep_1_8006b58c(...) DOA_CALL(0x8006b58cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_801e9474_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t bVar1;
    char * pcVar2;
    uint32_t * puVar3;
    uint32_t * puVar4;
    int32_t iVar5;
    uint8_t * in_t0 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    uint8_t * puVar6;
    char in_t1 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
  if (g_game_mode == 5) {
    puVar6 = &g_survival_score_rank_b;
    if ((&g_title_fight_flag_a)[g_orbit_fighter_index] == '\0') {
      puVar6 = &g_survival_score_rank_a;
    }
    iVar5 = 9;
    if (DAT_801ec518 < 9) {
      puVar4 = (undefined4 *)DOA_P((puVar6 + 0x48));
      do {
        *puVar4 = puVar4[-2];
        puVar4[1] = puVar4[-1];
        iVar5 = iVar5 + -1;
        puVar4 = puVar4 + -2;
      } while (DAT_801ec518 < iVar5);
    }
    puVar3 = (uint *)DOA_P((puVar6 + iVar5 * 8));
    *(byte *)DOA_P((puVar3 + 1)) = g_p1_00_is_human[g_orbit_fighter_index].hdr.g_player_char_id;
    *puVar3 = (uint)g_survival_win_count;
    *(char *)DOA_P(((int)puVar3 + 5)) = DOA_U(DAT_801ec2a4);
    *(char *)DOA_P(((int)puVar3 + 6)) = DOA_U(DAT_801ec2a5);
    *(char *)DOA_P(((int)puVar3 + 7)) = DOA_U(DAT_801ec2a6);
  }
  else {
    if (g_game_mode < 6) {
      if (g_game_mode == 3) {
        puVar6 = &g_time_attack_best_c;
        if ((&g_title_fight_flag_a)[g_orbit_fighter_index] == '\0') {
          puVar6 = &g_time_attack_best_a;
        }
        iVar5 = 9;
        if (DAT_801ec518 < 9) {
          puVar4 = (undefined4 *)DOA_P((puVar6 + 0x48));
          do {
            *puVar4 = puVar4[-2];
            puVar4[1] = puVar4[-1];
            iVar5 = iVar5 + -1;
            puVar4 = puVar4 + -2;
          } while (DAT_801ec518 < iVar5);
        }
        if (DAT_801ec518 < 10) {
          puVar4 = (undefined4 *)DOA_P((puVar6 + iVar5 * 8));
          *(byte *)DOA_P((puVar4 + 1)) = g_p1_00_is_human[g_orbit_fighter_index].hdr.g_player_char_id;
          *puVar4 = DAT_801ec51c;
          *(char *)DOA_P(((int)puVar4 + 5)) = DOA_U(DAT_801ec2a4);
          *(char *)DOA_P(((int)puVar4 + 6)) = DOA_U(DAT_801ec2a5);
          *(char *)DOA_P(((int)puVar4 + 7)) = DOA_U(DAT_801ec2a6);
        }
        if (DAT_801ec4cc != 1) {
          return g_doa_last;
        }
        puVar6 = &g_time_attack_best_d;
        if ((&g_title_fight_flag_a)[g_orbit_fighter_index] == '\0') {
          puVar6 = &g_time_attack_best_b;
        }
        bVar1 = g_p1_00_is_human[g_orbit_fighter_index].hdr.g_player_char_id;
        puVar4 = (undefined4 *)DOA_P((puVar6 + (uint)tbl_fighter_slot_map[bVar1] * 8));
        *(byte *)DOA_P((puVar4 + 1)) = bVar1;
        *puVar4 = DAT_801ec51c;
        *(char *)DOA_P(((int)puVar4 + 5)) = DOA_U(DAT_801ec2a4);
        *(char *)DOA_P(((int)puVar4 + 6)) = DOA_U(DAT_801ec2a5);
        *(char *)DOA_P(((int)puVar4 + 7)) = DOA_U(DAT_801ec2a6);
        return g_doa_last;
      }
    }
    else if (g_game_mode == 6) {
      if (g_kumite_menu_step == 1) {
        in_t0 = &g_kumite_record_b;
        in_t1 = '2';
      }
      else if (g_kumite_menu_step < 2) {
        if (g_kumite_menu_step == 0) {
          in_t0 = &g_kumite_record_a;
          in_t1 = '\x1e';
        }
      }
      else if (g_kumite_menu_step == 2) {
        in_t0 = &g_kumite_record_c;
        in_t1 = 'd';
      }
      iVar5 = 2;
      if (DAT_801ec518 < 2) {
        puVar4 = (undefined4 *)DOA_P((in_t0 + 0xe));
        do {
          *puVar4 = *(undefined4 *)DOA_P(((int)puVar4 + -7));
          *(undefined *)DOA_P((puVar4 + 1)) = *(undefined *)DOA_P(((int)puVar4 + -3));
          *(undefined *)DOA_P(((int)puVar4 + 5)) = *(undefined *)DOA_P(((int)puVar4 + -2));
          *(undefined *)DOA_P(((int)puVar4 + 6)) = *(undefined *)DOA_P(((int)puVar4 + -1));
          iVar5 = iVar5 + -1;
          puVar4 = (undefined4 *)DOA_P(((int)puVar4 + -7));
        } while (DAT_801ec518 < iVar5);
      }
      bVar1 = g_p1_00_is_human[g_orbit_fighter_index].hdr.g_player_char_id;
      pcVar2 = in_t0 + iVar5 * 7;
      *pcVar2 = in_t1;
      pcVar2[3] = bVar1;
      pcVar2[1] = g_survival_win_count;
      pcVar2[2] = in_t1 - g_survival_win_count;
      pcVar2[4] = DOA_U(DAT_801ec2a4);
      pcVar2[5] = DOA_U(DAT_801ec2a5);
      pcVar2[6] = DOA_U(DAT_801ec2a6);
      return g_doa_last;
    }
    loop_forever_thread_sleep_1_8006b58c();
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV03_801e9474(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_801e9474_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_801ec518
#undef DAT_801ec2a4
#undef DAT_801ec2a5
#undef DAT_801ec2a6
#undef g_title_fight_flag_a
#undef DAT_801ec51c
#undef DAT_801ec4cc
#undef g_survival_win_count
#undef g_orbit_fighter_index
#undef g_kumite_menu_step
#undef g_time_attack_best_a
#undef g_time_attack_best_b
#undef g_time_attack_best_c
#undef g_time_attack_best_d
#undef g_survival_score_rank_a
#undef g_survival_score_rank_b
#undef g_kumite_record_a
#undef g_kumite_record_b
#undef g_kumite_record_c
#undef g_game_mode
#undef g_p1_00_is_human
#undef tbl_fighter_slot_map
#undef loop_forever_thread_sleep_1_8006b58c
