#include "../doa_port.h"
/* OV00 cam_RunCameraMode @0x800b1644 size 1148 */
#define DAT_800efa0a DOA_G(uint8_t, 0x800efa0au)
#define g_cam_mode_change_flag DOA_G(uint8_t, 0x800fea05u)
#define DAT_800efa0b DOA_G(uint8_t, 0x800efa0bu)
#define g_cam_target_fighter DOA_G(uint8_t, 0x800fea06u)
#define DAT_800efa0c DOA_G(uint16_t, 0x800efa0cu)
#define DAT_800f0402 DOA_G(uint8_t, 0x800f0402u)
#define g_cam_mode_state DOA_G(uint8_t, 0x800f633cu)
#define g_cam_follow_flag DOA_G(uint8_t, 0x800fc68cu)
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define g_cam_default_follow_flag DOA_G(uint8_t, 0x800fff95u)
#define g_cam_mode_timer DOA_G(uint16_t, 0x800fea00u)
#define g_cam_mode_sub_timer DOA_G(uint16_t, 0x800fea02u)
#define g_cam_mode_toggle DOA_G(uint8_t, 0x800fd4f8u)
#define g_cam_mode_prev DOA_G(uint8_t, 0x800fea04u)
static code *const biosA0_rand __attribute__((unused)) = (code *)(uintptr_t)0x800161dcu;
static code *const cam_SelectModeFromTable __attribute__((unused)) = (code *)(uintptr_t)0x800b1f38u;
static code *const cam_UpdateMode2Midpoint __attribute__((unused)) = (code *)(uintptr_t)0x800b3354u;
static code *const cam_fighter_midpoint_follow_800b3710 __attribute__((unused)) = (code *)(uintptr_t)0x800b3710u;
static code *const cam_orbit_offset_half_fightdist_800b31fc __attribute__((unused)) = (code *)(uintptr_t)0x800b31fcu;
static code *const cam_random_orbit_follow_update_800b2854 __attribute__((unused)) = (code *)(uintptr_t)0x800b2854u;
static code *const cam_random_side_orbit_update_800b2c10 __attribute__((unused)) = (code *)(uintptr_t)0x800b2c10u;
static code *const cam_update_fixed_side_offset_800b29d8 __attribute__((unused)) = (code *)(uintptr_t)0x800b29d8u;
static code *const cam_update_orbit_offset_0x100_800b2aec __attribute__((unused)) = (code *)(uintptr_t)0x800b2aecu;
static code *const cam_update_orbit_offset_0x900_800b30a4 __attribute__((unused)) = (code *)(uintptr_t)0x800b30a4u;
static code *const cam_update_random_orbit_800b262c __attribute__((unused)) = (code *)(uintptr_t)0x800b262cu;
static code *const cam_update_random_orbit_800b2e10 __attribute__((unused)) = (code *)(uintptr_t)0x800b2e10u;
#define biosA0_rand(...) DOA_CALL(0x800161dcu __VA_OPT__(,) __VA_ARGS__)
#define cam_SelectModeFromTable(...) DOA_CALL(0x800b1f38u __VA_OPT__(,) __VA_ARGS__)
#define cam_update_random_orbit_800b262c(...) DOA_CALL(0x800b262cu __VA_OPT__(,) __VA_ARGS__)
#define cam_random_orbit_follow_update_800b2854(...) DOA_CALL(0x800b2854u __VA_OPT__(,) __VA_ARGS__)
#define cam_update_fixed_side_offset_800b29d8(...) DOA_CALL(0x800b29d8u __VA_OPT__(,) __VA_ARGS__)
#define cam_update_orbit_offset_0x100_800b2aec(...) DOA_CALL(0x800b2aecu __VA_OPT__(,) __VA_ARGS__)
#define cam_random_side_orbit_update_800b2c10(...) DOA_CALL(0x800b2c10u __VA_OPT__(,) __VA_ARGS__)
#define cam_update_random_orbit_800b2e10(...) DOA_CALL(0x800b2e10u __VA_OPT__(,) __VA_ARGS__)
#define cam_update_orbit_offset_0x900_800b30a4(...) DOA_CALL(0x800b30a4u __VA_OPT__(,) __VA_ARGS__)
#define cam_orbit_offset_half_fightdist_800b31fc(...) DOA_CALL(0x800b31fcu __VA_OPT__(,) __VA_ARGS__)
#define cam_UpdateMode2Midpoint(...) DOA_CALL(0x800b3354u __VA_OPT__(,) __VA_ARGS__)
#define cam_fighter_midpoint_follow_800b3710(...) DOA_CALL(0x800b3710u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800b1644_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t * param_1 = (uint8_t *)DOA_P(a0);
    bool bVar1;
    uint8_t bVar2;
    int16_t sVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint8_t * pbVar6;
    uint8_t * pcVar7;
    int32_t iVar8;
    int32_t iVar9;
    uint32_t uVar10;
  if (g_cam_mode_sub_timer != 0) {
    g_cam_mode_sub_timer = g_cam_mode_sub_timer + -1;
  }
  sVar3 = g_cam_mode_timer + -1;
  if (((g_cam_mode_timer == 0) || (bVar1 = g_cam_mode_timer == 1, g_cam_mode_timer = sVar3, bVar1)) && (g_cam_mode_prev != 0xff)) {
    g_cam_mode_prev = -1;
    g_cam_mode_change_flag = 0x01;
  }
  uVar10 = 0;
  pcVar7 = &DAT_800f0402;
  pbVar6 = &g_p1_00_is_human[0].st.g_fighter_action_state;
  iVar9 = 0;
  iVar8 = 0;
  do {
    if ((&DAT_800efa0b)[iVar8] != g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar9 + -0x2b]) {
      bVar2 = *pbVar6;
      if (bVar2 == 6) {
        if (g_p1_00_is_human[uVar10 ^ 1].st.g_fighter_action_state != 0xb) {
          bVar2 = *pbVar6;
          goto code_r0x800b1780;
        }
        if (*pcVar7 != '\v') {
LAB_800b194c:
          cam_SelectModeFromTable(uVar10 & 0xff);
          g_cam_target_fighter = (uint8_t)uVar10;
          break;
        }
      }
      else {
code_r0x800b1780:
        if ((bVar2 != 4) || (g_p1_00_is_human[uVar10 ^ 1].st.g_fighter_action_state != 10)) goto LAB_800b17dc;
        if (*pcVar7 != '\n') goto LAB_800b194c;
      }
      g_cam_mode_prev = -1;
      g_cam_mode_change_flag = 0x01;
LAB_800b17d0:
      g_cam_mode_timer = 0;
      break;
    }
LAB_800b17dc:
    uVar4 = uVar10 ^ 1;
    uVar5 = (uint)*(ushort *)DOA_P(((int)&g_p1_00_is_human[uVar4].st.g_fighter_hp + 2));
    if (((uVar5 != 0) && ((int)((ushort)g_p1_00_is_human[uVar4].st.g_fighter_hp - uVar5) < 1)) && (((&DAT_800efa0c)[uVar4 * 3] != 0 && ((((&DAT_800efa0a)[uVar4 * 6] != '\0' && (g_p1_00_is_human[uVar4].st.g_fighter_action_state == 9)) && (g_cam_mode_sub_timer == 0))) ))) {
      cam_SelectModeFromTable(uVar10 & 0xff);
      g_cam_mode_sub_timer = 300;
      g_cam_target_fighter = (uint8_t)uVar10;
      break;
    }
    if (((uint32_t)(g_p1_00_is_human[uVar10 ^ 1].st.g_fighter_state_main - 0x76) < (uint32_t)(2)) && (g_p1_00_is_human[uVar10 ^ 1].st.g_fighter_action_state == 9)) {
      if (g_cam_mode_prev != 0xff) {
        g_cam_mode_change_flag = 0x01;
        g_cam_mode_prev = -1;
      }
      goto LAB_800b17d0;
    }
    pcVar7 = pcVar7 + 1;
    pbVar6 = pbVar6 + 0x58;
    iVar9 = iVar9 + 0x58;
    uVar10 = uVar10 + 1;
    iVar8 = iVar8 + 6;
  } while ((int)uVar10 < 2);
  switch(g_cam_mode_prev) {
  case '\0':
    cam_update_random_orbit_800b262c();
    break;
  case 0x01:
    cam_random_side_orbit_update_800b2c10();
    break;
  case 0x02:
    cam_UpdateMode2Midpoint();
    break;
  case 0x03:
    cam_random_orbit_follow_update_800b2854();
    break;
  case 0x04:
    cam_update_fixed_side_offset_800b29d8();
    break;
  case 0x05:
    cam_update_orbit_offset_0x100_800b2aec();
    break;
  case 0x06:
    if (g_cam_mode_change_flag != '\0') {
      bVar2 = biosA0_rand();
      g_cam_mode_toggle = bVar2 & 1;
    }
    if (g_cam_mode_toggle == 0) {
      cam_orbit_offset_half_fightdist_800b31fc();
    }
    else {
      cam_update_orbit_offset_0x900_800b30a4();
    }
    break;
  case '\a':
    cam_fighter_midpoint_follow_800b3710();
    break;
  case '\b':
    cam_update_random_orbit_800b2e10();
    break;
  default:
    if (g_cam_mode_change_flag == 0x01) {
      g_cam_default_follow_flag = 1;
      if (g_cam_mode_state == '\0') {
        g_cam_follow_flag = 1;
      }
      else if (g_cam_mode_state == 0x01) {
        g_cam_follow_flag = 0;
      }
    }
    DOA_CALLP(param_1);
  }
  g_cam_mode_change_flag = 0;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800b1644(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_800b1644_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800efa0a
#undef g_cam_mode_change_flag
#undef DAT_800efa0b
#undef g_cam_target_fighter
#undef DAT_800efa0c
#undef DAT_800f0402
#undef g_cam_mode_state
#undef g_cam_follow_flag
#undef g_p1_00_is_human
#undef g_cam_default_follow_flag
#undef g_cam_mode_timer
#undef g_cam_mode_sub_timer
#undef g_cam_mode_toggle
#undef g_cam_mode_prev
#undef biosA0_rand
#undef cam_SelectModeFromTable
#undef cam_update_random_orbit_800b262c
#undef cam_random_orbit_follow_update_800b2854
#undef cam_update_fixed_side_offset_800b29d8
#undef cam_update_orbit_offset_0x100_800b2aec
#undef cam_random_side_orbit_update_800b2c10
#undef cam_update_random_orbit_800b2e10
#undef cam_update_orbit_offset_0x900_800b30a4
#undef cam_orbit_offset_half_fightdist_800b31fc
#undef cam_UpdateMode2Midpoint
#undef cam_fighter_midpoint_follow_800b3710
