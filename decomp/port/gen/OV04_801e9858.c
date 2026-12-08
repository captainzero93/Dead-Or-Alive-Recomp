#include "../doa_port.h"
/* OV04 dbgpad_DrawFrameCounters @0x801e9858 size 1244 */
#define g_dbgpad_state DOA_G(uint16_t, 0x801ea96cu)
#define g_fight_mode_flags (*(DOA_Player (*)[2])0x80093c10u)
#define g_active_fighter_index DOA_G(uint8_t, 0x801034c4u)
#define g_dbgpad_prev_counter DOA_G(uint16_t, 0x801eb634u)
#define g_dbgpad_counter_src DOA_G(uint16_t, 0x801eb636u)
#define g_dbgpad_cur_counter DOA_G(uint16_t, 0x801eb63au)
#define g_dbgpad_counter_copy DOA_G(uint16_t, 0x801eb63cu)
#define g_dbgpad_counter_value DOA_G(uint16_t, 0x801eb63eu)
#define g_dbgpad_other_fighter_index DOA_G(uint8_t, 0x801eb640u)
#define g_dbgpad_small_string_cursor DOA_G(uint32_t, 0x801eb644u)
#define g_dbgpad_life_trail DOA_G(uint16_t, 0x801eb638u)
#define buf_dbgpad_counter_digits DOA_G(uint8_t, 0x801e9048u)
#define g_dbgpad_counter_end0 DOA_G(uint8_t, 0x801e904au)
#define g_dbgpad_counter_end1 DOA_G(uint8_t, 0x801e904bu)
static code *const draw_string_chars_loop_skip_space_12px_step_801ea024 __attribute__((unused)) = (code *)(uintptr_t)0x801ea024u;
#define draw_string_chars_loop_skip_space_12px_step_801ea024(...) DOA_CALL(0x801ea024u __VA_OPT__(,) __VA_ARGS__)
#define local_18 (*(uint16_t *)DOA_P(_esp + (-24)))
#define local_16 (*(int16_t *)DOA_P(_esp + (-22)))
#define local_14 (*(uint32_t *)DOA_P(_esp + (-20)))
#define local_10 (*(uint16_t *)DOA_P(_esp + (-16)))
static uint64_t P_801e9858_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t iVar1;
    bool bVar2;
    uint16_t uVar3;
    int16_t sVar4;
    uint32_t uVar5;
    int32_t iVar6;
    uint32_t uVar7;
    int32_t iVar8;
    int32_t iVar9;
    int32_t iVar10;
  uVar7 = (uint)g_dbgpad_other_fighter_index;
  g_dbgpad_small_string_cursor = 0;
  uVar3 = *(ushort *)DOA_P(((int)&g_fight_mode_flags[uVar7].st.g_fighter_hp_delay + 2));
  g_dbgpad_counter_value = uVar3;
  if (g_fight_mode_flags[g_active_fighter_index].st.g_fighter_damage_hit_flag == 1) {
    g_dbgpad_cur_counter = (ushort)g_fight_mode_flags[g_active_fighter_index].st.g_fighter_rounds_won;
    bVar2 = true;
  }
  else {
    if (((g_dbgpad_state == 0xc) || (g_dbgpad_state == 0xf)) && (g_fight_mode_flags[uVar7].st.g_fighter_action_state == 0xf)) {
      uVar5 = (uint)*(ushort *)DOA_P(((int)&g_fight_mode_flags[uVar7].st.g_fighter_hp + 2));
      iVar9 = uVar3 + uVar5;
      if (uVar5 != 0) {
        uVar3 = (ushort)iVar9;
        iVar8 = (int)(short)g_dbgpad_life_trail;
        g_dbgpad_counter_value = uVar3;
        *(ushort *)DOA_P(((int)&g_fight_mode_flags[uVar7].st.g_fighter_hp + 2)) = uVar3;
        bVar2 = true;
        if (iVar8 < iVar9 * 0x10000 >> 0x10) {
          g_dbgpad_life_trail = uVar3;
        }
        goto LAB_801e9a28;
      }
      g_dbgpad_state = 0xc;
      bVar2 = false;
    }
    else {
      if ((g_dbgpad_state != 0) && (bVar2 = true, g_dbgpad_state != 0xd)) goto LAB_801e9a28;
      bVar2 = true;
      if (g_fight_mode_flags[g_dbgpad_other_fighter_index].st.g_fighter_action_state == 0xf) {
        g_dbgpad_counter_value = *(ushort *)DOA_P(((int)&g_fight_mode_flags[g_dbgpad_other_fighter_index].st.g_fighter_hp + 2)) ;
        bVar2 = true;
        if (g_dbgpad_counter_value != 0) goto LAB_801e9a28;
        bVar2 = false;
        g_dbgpad_state = 0;
      }
    }
    g_dbgpad_counter_value = uVar3;
  }
LAB_801e9a28:
  if (bVar2) {
    g_dbgpad_state = (ushort)g_fight_mode_flags[g_dbgpad_other_fighter_index].st.g_fighter_action_state;
  }
  if ((g_dbgpad_prev_counter != g_dbgpad_cur_counter) && (g_dbgpad_cur_counter == 0)) {
    g_dbgpad_counter_copy = g_dbgpad_counter_src;
  }
  iVar8 = 0;
  iVar9 = 100;
  uVar7 = (uint)g_dbgpad_life_trail;
  local_16 = -0xc0;
  local_10 = 3;
  local_18 = 0xff70;
  g_dbgpad_counter_src = g_dbgpad_counter_value;
  g_dbgpad_prev_counter = g_dbgpad_cur_counter;
  do {
    iVar6 = (int)(short)iVar9;
    iVar10 = (int)(short)uVar7 / iVar6;
    if (iVar6 == 0) {
      trap(0x1c00);
    }
    if ((iVar6 == -1) && ((short)uVar7 == -0x80000000)) {
      trap(0x1800);
    }
    sVar4 = (short)iVar8;
    iVar8 = iVar8 + 1;
    iVar1 = iVar10 * iVar9;
    (&buf_dbgpad_counter_digits)[sVar4] = (uint8_t)iVar10 + '0';
    iVar9 = iVar6 / 10;
    uVar7 = uVar7 - iVar1;
  } while (iVar8 * 0x10000 >> 0x10 < 3);
  g_dbgpad_counter_end1 = 0;
  local_14 = DOA_U(&buf_dbgpad_counter_digits);
  draw_string_chars_loop_skip_space_12px_step_801ea024(&local_18);
  iVar9 = 100;
  iVar8 = 0;
  uVar7 = (uint)g_dbgpad_counter_value;
  local_18 = 0xff70;
  local_16 = local_16 + 0x10;
  do {
    iVar6 = (int)(short)iVar9;
    iVar10 = (int)(short)uVar7 / iVar6;
    if (iVar6 == 0) {
      trap(0x1c00);
    }
    if ((iVar6 == -1) && ((short)uVar7 == -0x80000000)) {
      trap(0x1800);
    }
    sVar4 = (short)iVar8;
    iVar8 = iVar8 + 1;
    iVar1 = iVar10 * iVar9;
    (&buf_dbgpad_counter_digits)[sVar4] = (uint8_t)iVar10 + '0';
    iVar9 = iVar6 / 10;
    uVar7 = uVar7 - iVar1;
  } while (iVar8 * 0x10000 >> 0x10 < 3);
  g_dbgpad_counter_end1 = 0;
  local_14 = DOA_U(&buf_dbgpad_counter_digits);
  draw_string_chars_loop_skip_space_12px_step_801ea024(&local_18);
  iVar9 = 10;
  iVar8 = 0;
  uVar7 = (uint)g_dbgpad_cur_counter;
  local_18 = 0xff7c;
  local_16 = local_16 + 0x10;
  do {
    iVar6 = (int)(short)iVar9;
    iVar10 = (int)(short)uVar7 / iVar6;
    if (iVar6 == 0) {
      trap(0x1c00);
    }
    if ((iVar6 == -1) && ((short)uVar7 == -0x80000000)) {
      trap(0x1800);
    }
    sVar4 = (short)iVar8;
    iVar8 = iVar8 + 1;
    iVar1 = iVar10 * iVar9;
    (&buf_dbgpad_counter_digits)[sVar4] = (uint8_t)iVar10 + '0';
    iVar9 = iVar6 / 10;
    uVar7 = uVar7 - iVar1;
  } while (iVar8 * 0x10000 >> 0x10 < 2);
  g_dbgpad_counter_end0 = 0;
  local_14 = DOA_U(&buf_dbgpad_counter_digits);
  draw_string_chars_loop_skip_space_12px_step_801ea024(&local_18);
  return 0;

    return 0;
}
uint64_t P_OV04_801e9858(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 40;
    uint64_t r = P_801e9858_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_dbgpad_state
#undef g_fight_mode_flags
#undef g_active_fighter_index
#undef g_dbgpad_prev_counter
#undef g_dbgpad_counter_src
#undef g_dbgpad_cur_counter
#undef g_dbgpad_counter_copy
#undef g_dbgpad_counter_value
#undef g_dbgpad_other_fighter_index
#undef g_dbgpad_small_string_cursor
#undef g_dbgpad_life_trail
#undef buf_dbgpad_counter_digits
#undef g_dbgpad_counter_end0
#undef g_dbgpad_counter_end1
#undef draw_string_chars_loop_skip_space_12px_step_801ea024
#undef local_18
#undef local_16
#undef local_14
#undef local_10
