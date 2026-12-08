#include "../doa_port.h"
/* OV00 init_loop2_clear_block_set_g_fx_slot_vars_double_if_scre_800dcfa0 @0x800dcfa0 size 552 */
#define PTR_DAT_800edf90 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800edf90u)))
#define DAT_800edfc0 DOA_G(uint8_t, 0x800edfc0u)
#define DAT_800f04e8 DOA_G(int32_t, 0x800f04e8u)
#define DAT_800f04ec DOA_G(uint32_t, 0x800f04ecu)
#define DAT_800f7198 DOA_G(uint8_t, 0x800f7198u)
#define DAT_800f7530 DOA_G(int32_t, 0x800f7530u)
#define DAT_800fd6b8 DOA_G(uint8_t, 0x800fd6b8u)
#define DAT_80103298 DOA_G(int32_t, 0x80103298u)
#define DAT_8010329c DOA_G(uint32_t, 0x8010329cu)
#define g_fx_slot_far_limit_a DOA_G(int32_t, 0x800f792cu)
#define g_fx_slot_far_dist DOA_G(int32_t, 0x8010001cu)
#define g_fx_slot_base DOA_G(int32_t, 0x800f7504u)
#define g_fx_slot_far_limit_b DOA_G(int32_t, 0x800f7930u)
#define g_gs_screen_h DOA_G(uint8_t, 0x80049eb8u)
#define _g_gs_screen_h DOA_G(int32_t, 0x80049eb8u)
#define g_fx_fighter_effect_flag DOA_G(uint8_t, 0x800fd9ddu)
#define g_fx_fighter_effect_id DOA_G(uint8_t, 0x801001cdu)
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define g_fx_spawn_counter DOA_G(int16_t, 0x800ef972u)
static code *const fill_bytes_align_then_words_80013318 __attribute__((unused)) = (code *)(uintptr_t)0x80013318u;
static code *const fill_color_table_call_fx_seteffectlistptr_by_g_clear_rec_800dd1ec __attribute__((unused)) = (code *)(uintptr_t)0x800dd1ecu;
#define fill_bytes_align_then_words_80013318(...) DOA_CALL(0x80013318u __VA_OPT__(,) __VA_ARGS__)
#define fill_color_table_call_fx_seteffectlistptr_by_g_clear_rec_800dd1ec(...) DOA_CALL(0x800dd1ecu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800dcfa0_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t uVar1;
    uint8_t bVar2;
    int32_t iVar3;
  bVar2 = 0;
  uVar1 = 0;
  do {
    bVar2 = bVar2 + 1;
    (&DAT_8010329c)[uVar1 * 5] = DOA_U(&DAT_800f7198 + uVar1 * 8);
    (&DAT_80103298)[uVar1 * 5] = 1;
    (&DAT_800f04e8)[uVar1 * 5] = 1;
    (&DAT_800f04ec)[uVar1 * 5] = DOA_U(&DAT_800fd6b8 + uVar1 * 0x10);
    uVar1 = (uint)bVar2;
  } while (bVar2 < 2);
  fill_bytes_align_then_words_80013318(&DAT_800f7530,0,0x340);
  fill_color_table_call_fx_seteffectlistptr_by_g_clear_rec_800dd1ec();
  g_fx_slot_far_dist = 80000;
  g_fx_spawn_counter = 0;
  g_fx_slot_far_limit_b = 20000;
  if (0xf0 < _g_gs_screen_h) {
    g_fx_slot_far_dist = 160000;
    g_fx_slot_far_limit_b = 40000;
  }
  iVar3 = (uint)(byte)(*(uint8_t *)DOA_P(DOA_G(uint32_t, 0x800edf90u + 4u * ((byte)(&DAT_800edfc0)[g_p1_00_is_human[1].hdr.g_player_char_id])) + (g_p1_00_is_human[1].hdr.g_player_costume))) * -0x21c + 0x247d4 + (uint)(byte)(*(uint8_t *)DOA_P(DOA_G(uint32_t, 0x800edf90u + 4u * ((byte)(&DAT_800edfc0)[g_p1_00_is_human[0].hdr.g_player_char_id])) + (g_p1_00_is_human[0].hdr.g_player_costume))) * -0x21c;
  g_fx_slot_far_limit_a = iVar3 + 22000;
  g_fx_slot_base = iVar3 + -0x1000;
  if (g_fx_slot_far_limit_a < 0x4000) {
    g_fx_slot_far_limit_a = 0x4000;
  }
  if (g_fx_slot_base < 0) {
    g_fx_slot_base = 0;
  }
  if (0xf0 < _g_gs_screen_h) {
    g_fx_slot_far_limit_a = g_fx_slot_far_limit_a << 1;
    g_fx_slot_base = g_fx_slot_base << 1;
  }
  g_fx_fighter_effect_id = 0xff;
  g_fx_fighter_effect_flag = 0;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800dcfa0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_800dcfa0_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef PTR_DAT_800edf90
#undef DAT_800edfc0
#undef DAT_800f04e8
#undef DAT_800f04ec
#undef DAT_800f7198
#undef DAT_800f7530
#undef DAT_800fd6b8
#undef DAT_80103298
#undef DAT_8010329c
#undef g_fx_slot_far_limit_a
#undef g_fx_slot_far_dist
#undef g_fx_slot_base
#undef g_fx_slot_far_limit_b
#undef g_gs_screen_h
#undef _g_gs_screen_h
#undef g_fx_fighter_effect_flag
#undef g_fx_fighter_effect_id
#undef g_p1_00_is_human
#undef g_fx_spawn_counter
#undef fill_bytes_align_then_words_80013318
#undef fill_color_table_call_fx_seteffectlistptr_by_g_clear_rec_800dd1ec
