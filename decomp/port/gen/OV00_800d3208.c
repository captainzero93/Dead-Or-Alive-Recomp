#include "../doa_port.h"
/* OV00 ai_set_timer_by_state_800d3208 @0x800d3208 size 568 */
#define DAT_800f0402 DOA_G(uint8_t, 0x800f0402u)
#define g_ai_cur_fighter_ptr DOA_G(uint32_t, 0x800fdd10u)
#define g_cpu_difficulty DOA_G(uint8_t, 0x800939d9u)
#define g_cpu_match_active DOA_G(uint8_t, 0x8008e364u)
#define g_cur_player_idx DOA_G(uint8_t, 0x801034c4u)
#define g_ai_params_ptr DOA_G(int32_t, 0x800fea7cu)
static code *const ai_CheckStateCondition __attribute__((unused)) = (code *)(uintptr_t)0x800d3778u;
static code *const biosA0_rand __attribute__((unused)) = (code *)(uintptr_t)0x800161dcu;
static code *const random_call_mod_arg_masked16_800c8b28 __attribute__((unused)) = (code *)(uintptr_t)0x800c8b28u;
#define g_ai_cur_fighter_ptr__raw DOA_G(uint32_t, 0x800fdd10u)
#define biosA0_rand(...) DOA_CALL(0x800161dcu __VA_OPT__(,) __VA_ARGS__)
#define random_call_mod_arg_masked16_800c8b28(...) DOA_CALL(0x800c8b28u __VA_OPT__(,) __VA_ARGS__)
#define ai_CheckStateCondition(...) DOA_CALL(0x800d3778u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800d3208_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t bVar1;
    int16_t * psVar2;
    uint8_t bVar3;
    bool bVar4;
    uint32_t uVar5;
    uint32_t uVar6;
  if (*(char *)DOA_P(((int)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x17)) == '\x01') {
    uVar5 = random_call_mod_arg_masked16_800c8b28((uint)((uint8_t *)DOA_P(g_ai_params_ptr))[3]);
    psVar2 = ((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw));
    uVar6 = (uint)g_cur_player_idx;
    *((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) = (ushort)((uint8_t *)DOA_P(g_ai_params_ptr))[2] + (short)uVar5;
    if (((uint32_t)((byte)(&DAT_800f0402)[uVar6] - 7) < (uint32_t)(6)) || ((byte)(&DAT_800f0402)[uVar6] == 0xf)) {
      *psVar2 = 0;
    }
  }
  else if (((uint32_t)((byte)(&DAT_800f0402)[g_cur_player_idx] - 7) < (uint32_t)(6)) || ((byte)(&DAT_800f0402)[g_cur_player_idx] == 0xf)) {
    bVar1 = *(byte *)DOA_P(((int)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x21));
    bVar4 = false;
    if (bVar1 != 0) {
      bVar3 = biosA0_rand();
      bVar4 = false;
      if (bVar3 <= bVar1) {
        bVar4 = true;
      }
    }
    if ((!bVar4) || (uVar6 = ai_CheckStateCondition((char)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw))[0x10]), (uVar6 & 0xff) != 1)) {
      bVar1 = *(byte *)DOA_P(((int)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) + 0x23));
      bVar4 = false;
      if (bVar1 != 0) {
        bVar3 = biosA0_rand();
        bVar4 = false;
        if (bVar3 <= bVar1) {
          bVar4 = true;
        }
      }
      if (((!bVar4) || (uVar6 = ai_CheckStateCondition((char)((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw))[0x11]), (uVar6 & 0xff) != 1)) && ((g_cpu_difficulty < 3 || (g_cpu_match_active == '\0')))) {
        *((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) = 7 - (ushort)g_cpu_difficulty;
        return g_doa_last;
      }
    }
    *((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) = 0;
  }
  else {
    uVar5 = random_call_mod_arg_masked16_800c8b28((uint)((uint8_t *)DOA_P(g_ai_params_ptr))[1]);
    *((int16_t *)DOA_P(g_ai_cur_fighter_ptr__raw)) = (ushort)(*(uint8_t *)DOA_P(g_ai_params_ptr)) + (short)uVar5;
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800d3208(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_800d3208_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800f0402
#undef g_ai_cur_fighter_ptr
#undef g_cpu_difficulty
#undef g_cpu_match_active
#undef g_cur_player_idx
#undef g_ai_params_ptr
#undef g_ai_cur_fighter_ptr__raw
#undef biosA0_rand
#undef random_call_mod_arg_masked16_800c8b28
#undef ai_CheckStateCondition
