#include "../doa_port.h"
/* OV00 pad_UpdateVibrationScripts @0x800db578 size 1900 */
#define DAT_800fd688 DOA_G(uint32_t, 0x800fd688u)
#define tbl_vibration_script_8 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800eca48u)))
#define tbl_vibration_script_9 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800eca4cu)))
#define tbl_vibration_script_10 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800eca50u)))
#define tbl_vibration_script_11 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800eca54u)))
#define g_game_paused DOA_G(uint8_t, 0x8008e37cu)
#define g_pad_vib_enable_p1 DOA_G(uint8_t, 0x800ff8c8u)
#define g_pad_vib_active_p1 DOA_G(uint8_t, 0x800fd68cu)
#define g_pad_vib_enable_p2 DOA_G(uint8_t, 0x800ff8c9u)
#define g_pad_vib_active_p2 DOA_G(uint8_t, 0x800fd68du)
#define tbl_vibration_script_0 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800eca28u)))
#define g_pad_vib_state_p1 DOA_G(uint8_t, 0x800fd68eu)
#define tbl_vibration_script_1 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800eca2cu)))
#define g_pad_vib_state_p2 DOA_G(uint8_t, 0x800fd68fu)
#define tbl_vibration_script_2 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800eca30u)))
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define tbl_vibration_script_3 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800eca34u)))
#define g_result_timer DOA_G(uint8_t, 0x80093ed0u)
#define _g_result_timer DOA_G(int32_t, 0x80093ed0u)
#define tbl_vibration_script_4 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800eca38u)))
#define tbl_vibration_script_5 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800eca3cu)))
#define tbl_vibration_script_6 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800eca40u)))
#define tbl_vibration_script_7 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800eca44u)))
static code *const pad_SetRumble __attribute__((unused)) = (code *)(uintptr_t)0x8006ac50u;
static code *const return_value_times_per_mille_by_switch_div_1000_800d8f4c __attribute__((unused)) = (code *)(uintptr_t)0x800d8f4cu;
#define pad_SetRumble(...) DOA_CALL(0x8006ac50u __VA_OPT__(,) __VA_ARGS__)
#define return_value_times_per_mille_by_switch_div_1000_800d8f4c(...) DOA_CALL(0x800d8f4cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800db578_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t bVar1;
    uint8_t uVar2;
    uint8_t * puVar3;
    uint8_t * puVar4;
    int32_t iVar5;
    uint8_t * puVar6;
    uint8_t * puVar7;
    uint32_t uVar8;
    uint32_t uVar9;
    int32_t iVar10;
  if ((g_game_paused == '\x01') || (uVar9 = 0, _g_result_timer != 0)) {
    pad_SetRumble(0,0,0);
    pad_SetRumble(1,0,0);
  }
  else {
    iVar10 = 0;
    do {
      puVar7 = tbl_vibration_script_6;
      puVar4 = tbl_vibration_script_4;
      puVar3 = tbl_vibration_script_3;
      puVar6 = tbl_vibration_script_2;
      if (g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar10 + -0x1f] != 1) {
        uVar8 = uVar9 ^ 1;
        if ((&g_pad_vib_enable_p1)[uVar9] == '\0') {
          if ((g_p1_00_is_human[uVar8].st.g_fighter_hit_effect_flag == 1) || (((g_p1_00_is_human[uVar8].st.g_fighter_flag_3c46 == 1 && (g_p1_00_is_human[uVar8].st.g_fighter_action_state == 9)) && ((uint32_t)(g_p1_00_is_human[uVar8].st.g_fighter_state_main - 0x74) < (uint32_t)(4))))) {
            iVar5 = (uVar9 & 0xff) << 3;
            puVar7 = tbl_vibration_script_8;
            goto LAB_800dbb1c;
          }
        }
        else if ((uint32_t)(g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar10 + -0x28] - 10) < (uint32_t)(2)) {
          iVar5 = (uVar9 & 0xff) * 8;
          (&g_pad_vib_active_p1)[iVar5] = 1;
          (&g_pad_vib_active_p2)[iVar5] = 0;
          (&DAT_800fd688)[(uVar9 & 0xff) * 2] = DOA_U(puVar7);
          bVar1 = g_p1_00_is_human[uVar9 ^ 1].st.g_fighter_action_state;
          if ((bVar1 == 4) || (bVar1 == 6)) {
            uVar9 = (uVar9 ^ 1) & 0xff;
            puVar6 = tbl_vibration_script_7;
            goto LAB_800dba64;
          }
        }
        goto LAB_800dbb44;
      }
      if ((g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar10 + -0x28] == 9) && ((uint32_t)(g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar10 + -0x2b] - 0x74) < (uint32_t)(4))) {
        iVar5 = (uVar9 & 0xff) << 3;
        puVar7 = tbl_vibration_script_0;
LAB_800dbb1c:
        (&g_pad_vib_active_p1)[iVar5] = 1;
        (&g_pad_vib_active_p2)[iVar5] = 0;
        *(uint32_t *)DOA_P(((int)&DAT_800fd688 + iVar5)) = DOA_U(puVar7);
      }
      else {
        puVar7 = tbl_vibration_script_1;
        if ((g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar10 + -5] == 1) && ((g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar10 + -0x28] == 0xd && ((uint32_t)(g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar10 + -0x2b] - 0x1e) < (uint32_t)(4))))) {
          iVar5 = (uVar9 & 0xff) << 3;
          goto LAB_800dbb1c;
        }
        uVar8 = (uint)g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar10 + -0x28];
        if (uVar8 == 9) {
          if ((byte)(g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar10 + -0x2b] + 0x61) < 0x17) {
            iVar5 = (uVar9 & 0xff) << 3;
            goto LAB_800dbb1c;
          }
          bVar1 = g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar10 + -0x17];
          if ((uint32_t)(bVar1 - 8) < (uint32_t)(2)) {
            g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar10 + -0x17] = 0;
          }
          uVar8 = return_value_times_per_mille_by_switch_div_1000_800d8f4c(uVar9);
          g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar10 + -0x17] = bVar1;
          puVar3 = tbl_vibration_script_9;
          puVar6 = tbl_vibration_script_2;
          if ((uVar8 & 0xffff) < 0x28) {
            iVar5 = (uVar9 & 0xff) * 8;
            (&g_pad_vib_active_p1)[iVar5] = 1;
            (&g_pad_vib_active_p2)[iVar5] = 0;
            (&DAT_800fd688)[(uVar9 & 0xff) * 2] = DOA_U(puVar6);
            bVar1 = g_p1_00_is_human[uVar9 ^ 1].st.g_fighter_action_state;
            if (((bVar1 == 3) || (bVar1 == 0xe)) || (bVar1 == 2)) {
              uVar9 = (uVar9 ^ 1) & 0xff;
              puVar6 = tbl_vibration_script_5;
              goto LAB_800dba64;
            }
          }
          else {
            iVar5 = (uVar9 & 0xff) * 8;
            (&g_pad_vib_active_p1)[iVar5] = 1;
            (&g_pad_vib_active_p2)[iVar5] = 0;
            (&DAT_800fd688)[(uVar9 & 0xff) * 2] = DOA_U(puVar3);
            bVar1 = g_p1_00_is_human[uVar9 ^ 1].st.g_fighter_action_state;
            if (((bVar1 == 3) || (bVar1 == 0xe)) || (bVar1 == 2)) {
              uVar9 = (uVar9 ^ 1) & 0xff;
              puVar6 = tbl_vibration_script_11;
LAB_800dba64:
              iVar10 = uVar9 << 3;
              goto LAB_800dba68;
            }
          }
        }
        else if (uVar8 == 8) {
          iVar5 = (uVar9 & 0xff) * 8;
          (&g_pad_vib_active_p1)[iVar5] = 1;
          (&g_pad_vib_active_p2)[iVar5] = 0;
          (&DAT_800fd688)[(uVar9 & 0xff) * 2] = DOA_U(puVar3);
          if ((uint32_t)(g_p1_00_is_human[uVar9 ^ 1].st.g_fighter_action_state - 2) < (uint32_t)(2)) {
            iVar10 = ((uVar9 ^ 1) & 0xff) << 3;
            puVar6 = tbl_vibration_script_5;
LAB_800dba68:
            (&g_pad_vib_active_p1)[iVar10] = 1;
            (&g_pad_vib_active_p2)[iVar10] = 0;
            *(uint32_t *)DOA_P(((int)&DAT_800fd688 + iVar10)) = DOA_U(puVar6);
            break;
          }
        }
        else if (uVar8 == 7) {
          iVar5 = (uVar9 & 0xff) * 8;
          (&g_pad_vib_active_p1)[iVar5] = 1;
          (&g_pad_vib_active_p2)[iVar5] = 0;
          (&DAT_800fd688)[(uVar9 & 0xff) * 2] = DOA_U(puVar4);
          if ((uint32_t)(g_p1_00_is_human[uVar9 ^ 1].st.g_fighter_action_state - 2) < (uint32_t)(2)) {
            iVar10 = ((uVar9 ^ 1) & 0xff) << 3;
            puVar6 = tbl_vibration_script_5;
            goto LAB_800dba68;
          }
        }
        else if (uVar8 == 0xf) {
          iVar5 = (uVar9 & 0xff) * 8;
          (&g_pad_vib_active_p1)[iVar5] = 1;
          (&g_pad_vib_active_p2)[iVar5] = 0;
          (&DAT_800fd688)[(uVar9 & 0xff) * 2] = DOA_U(puVar6);
          if (g_p1_00_is_human[uVar9 ^ 1].st.g_fighter_action_state == 0xe) {
            uVar9 = (uVar9 ^ 1) & 0xff;
            puVar6 = tbl_vibration_script_5;
            goto LAB_800dba64;
          }
        }
        else if (uVar8 - 10 < 2) {
          iVar5 = (uVar9 & 0xff) << 3;
          puVar7 = tbl_vibration_script_10;
          goto LAB_800dbb1c;
        }
      }
LAB_800dbb44:
      uVar9 = uVar9 + 1;
      iVar10 = iVar10 + 0x58;
    } while ((int)uVar9 < 2);
    uVar9 = 0;
    iVar10 = 0;
    iVar5 = 0;
    g_pad_vib_enable_p1 = 0;
    g_pad_vib_enable_p2 = 0;
    do {
      if ((g_p1_00_is_human[0].st.g_fighter_flag_3c65[iVar5 + -0x55] != 0) && ((&g_pad_vib_active_p1)[iVar10] == '\x01')) {
        if ((&g_pad_vib_active_p2)[iVar10] == '\0') {
          if (*((char *)DOA_P(*(uint32_t *)DOA_P(((int)&DAT_800fd688 + iVar10)))) == -1) {
            (&g_pad_vib_active_p1)[iVar10] = 0;
            (&g_pad_vib_active_p2)[iVar10] = 0;
            (&g_pad_vib_state_p1)[iVar10] = 0;
            (&g_pad_vib_state_p2)[iVar10] = 0;
          }
          else {
            (&g_pad_vib_active_p2)[iVar10] = *((char *)DOA_P(*(uint32_t *)DOA_P(((int)&DAT_800fd688 + iVar10))));
            (&g_pad_vib_state_p1)[iVar10] = *(undefined1 *)DOA_P((*(int *)DOA_P(((int)&DAT_800fd688 + iVar10)) + 1));
            uVar2 = *(undefined1 *)DOA_P((*(int *)DOA_P(((int)&DAT_800fd688 + iVar10)) + 2));
            *(int *)DOA_P(((int)&DAT_800fd688 + iVar10)) = *(int *)DOA_P(((int)&DAT_800fd688 + iVar10)) + 3;
            (&g_pad_vib_state_p2)[iVar10] = uVar2;
          }
        }
        else {
          (&g_pad_vib_active_p2)[iVar10] = (&g_pad_vib_active_p2)[iVar10] + -1;
        }
        pad_SetRumble(uVar9 & 0xff,(ushort)(byte)(&g_pad_vib_state_p1)[iVar10], (ushort)(byte)(&g_pad_vib_state_p2)[iVar10]);
      }
      iVar10 = iVar10 + 8;
      uVar9 = uVar9 + 1;
      iVar5 = iVar5 + 0x58;
    } while ((int)uVar9 < 2);
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800db578(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 48;
    uint64_t r = P_800db578_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800fd688
#undef tbl_vibration_script_8
#undef tbl_vibration_script_9
#undef tbl_vibration_script_10
#undef tbl_vibration_script_11
#undef g_game_paused
#undef g_pad_vib_enable_p1
#undef g_pad_vib_active_p1
#undef g_pad_vib_enable_p2
#undef g_pad_vib_active_p2
#undef tbl_vibration_script_0
#undef g_pad_vib_state_p1
#undef tbl_vibration_script_1
#undef g_pad_vib_state_p2
#undef tbl_vibration_script_2
#undef g_p1_00_is_human
#undef tbl_vibration_script_3
#undef g_result_timer
#undef _g_result_timer
#undef tbl_vibration_script_4
#undef tbl_vibration_script_5
#undef tbl_vibration_script_6
#undef tbl_vibration_script_7
#undef pad_SetRumble
#undef return_value_times_per_mille_by_switch_div_1000_800d8f4c
