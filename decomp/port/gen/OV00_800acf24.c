#include "../doa_port.h"
/* OV00 game_DrawMainLoop @0x800acf24 size 552 */
#define DAT_801037f8 DOA_G(uint8_t, 0x801037f8u)
#define g_scratchpad_ptr DOA_G(uint32_t, 0x800fdd08u)
#define DAT_80103810 DOA_G(uint8_t, 0x80103810u)
#define buf_spad_vec_x DOA_G(uint8_t, 0x1f800000u)
#define _buf_spad_vec_x DOA_G(int32_t, 0x1f800000u)
#define g_menu_init_flag DOA_G(uint8_t, 0x80093e80u)
#define g_gfx_draw_buffer_idx DOA_G(uint8_t, 0x8008dedcu)
#define _g_gfx_draw_buffer_idx DOA_G(int32_t, 0x8008dedcu)
#define buf_gpu_ot_link_a DOA_G(uint8_t, 0x80093e08u)
#define buf_gpu_ot_link_ptr DOA_G(uint8_t, 0x80093e0cu)
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define buf_gpu_ot_clear_table DOA_G(uint8_t, 0x80093e30u)
#define g_screen_mode DOA_G(uint8_t, 0x800943e3u)
static code *const gpu_LinkOTPrim __attribute__((unused)) = (code *)(uintptr_t)0x800acee8u;
static code *const gs_InitOtHeader __attribute__((unused)) = (code *)(uintptr_t)0x8001d04cu;
static code *const gs_LinkOtTags __attribute__((unused)) = (code *)(uintptr_t)0x8001d0acu;
static code *const hud_UpdateLifeGaugeWidths __attribute__((unused)) = (code *)(uintptr_t)0x800ade20u;
static code *const hud_UpdateMessageBanner __attribute__((unused)) = (code *)(uintptr_t)0x800af20cu;
static code *const hud_build_timer_digit_sprites_800ad7f8 __attribute__((unused)) = (code *)(uintptr_t)0x800ad7f8u;
static code *const hud_map_substate_to_message_800ad164 __attribute__((unused)) = (code *)(uintptr_t)0x800ad164u;
static code *const hud_queue_life_gauge_prims_800af72c __attribute__((unused)) = (code *)(uintptr_t)0x800af72cu;
static code *const init_prim_buffers_set_const_fields_loops_800ae138 __attribute__((unused)) = (code *)(uintptr_t)0x800ae138u;
static code *const loop_2_players_update_counter_and_push_ptrs_to_scratchpa_800ada44 __attribute__((unused)) = (code *)(uintptr_t)0x800ada44u;
static code *const menu_DrawPauseMenu __attribute__((unused)) = (code *)(uintptr_t)0x800afc7cu;
static code *const push_two_ptrs_to_scratchpad_800addac __attribute__((unused)) = (code *)(uintptr_t)0x800addacu;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
static code *const write_time_digit_bytes_and_push_ptrs_800ad454 __attribute__((unused)) = (code *)(uintptr_t)0x800ad454u;
static code *const zero_global_and_two_byte_arrays_conditional_800ae0c8 __attribute__((unused)) = (code *)(uintptr_t)0x800ae0c8u;
#define g_scratchpad_ptr__raw DOA_G(uint32_t, 0x800fdd08u)
#define gs_InitOtHeader(...) DOA_CALL(0x8001d04cu __VA_OPT__(,) __VA_ARGS__)
#define gs_LinkOtTags(...) DOA_CALL(0x8001d0acu __VA_OPT__(,) __VA_ARGS__)
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define gpu_LinkOTPrim(...) DOA_CALL(0x800acee8u __VA_OPT__(,) __VA_ARGS__)
#define hud_map_substate_to_message_800ad164(...) DOA_CALL(0x800ad164u __VA_OPT__(,) __VA_ARGS__)
#define write_time_digit_bytes_and_push_ptrs_800ad454(...) DOA_CALL(0x800ad454u __VA_OPT__(,) __VA_ARGS__)
#define hud_build_timer_digit_sprites_800ad7f8(...) DOA_CALL(0x800ad7f8u __VA_OPT__(,) __VA_ARGS__)
#define loop_2_players_update_counter_and_push_ptrs_to_scratchpa_800ada44(...) DOA_CALL(0x800ada44u __VA_OPT__(,) __VA_ARGS__)
#define push_two_ptrs_to_scratchpad_800addac(...) DOA_CALL(0x800addacu __VA_OPT__(,) __VA_ARGS__)
#define hud_UpdateLifeGaugeWidths(...) DOA_CALL(0x800ade20u __VA_OPT__(,) __VA_ARGS__)
#define zero_global_and_two_byte_arrays_conditional_800ae0c8(...) DOA_CALL(0x800ae0c8u __VA_OPT__(,) __VA_ARGS__)
#define init_prim_buffers_set_const_fields_loops_800ae138(...) DOA_CALL(0x800ae138u __VA_OPT__(,) __VA_ARGS__)
#define hud_UpdateMessageBanner(...) DOA_CALL(0x800af20cu __VA_OPT__(,) __VA_ARGS__)
#define hud_queue_life_gauge_prims_800af72c(...) DOA_CALL(0x800af72cu __VA_OPT__(,) __VA_ARGS__)
#define menu_DrawPauseMenu(...) DOA_CALL(0x800afc7cu __VA_OPT__(,) __VA_ARGS__)
static void dml_step(void)
{   /* one pass of the draw loop after thread_Sleep(1) */
    uint32_t a3 = 0;   /* menu_DrawPauseMenu gets leftover registers in the original; text_DrawString overwrites them */
    int32_t * piVar1;
    uint32_t * puVar2;
    int32_t iVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint16_t uVar6;
    uint8_t * puVar7;
    uVar4 = 0;
    uVar5 = 1;
    puVar7 = &buf_gpu_ot_link_a + _g_gfx_draw_buffer_idx * 0x14;
    gs_InitOtHeader(0,1,puVar7);
    uVar6 = SUB42(puVar7,0);
    g_scratchpad_ptr__raw = DOA_U((int *)DOA_P(&buf_spad_vec_x));
    hud_map_substate_to_message_800ad164();
    menu_DrawPauseMenu(uVar4,uVar5,uVar6,a3);
    hud_UpdateMessageBanner();
    puVar2 = ((uint32_t *)DOA_P(g_scratchpad_ptr__raw)) + 1;
    *((uint32_t *)DOA_P(g_scratchpad_ptr__raw)) = (int)(&DAT_80103810 + _g_gfx_draw_buffer_idx * 0x24);
    g_scratchpad_ptr__raw = DOA_U(puVar2);
    if (g_menu_init_flag == '\0') {
      if (g_game_mode == 7) {
        hud_queue_life_gauge_prims_800af72c();
      }
      else if ((uint32_t)(1) < (uint32_t)(g_screen_mode - 3)) {
        if ((uint32_t)(g_game_mode - 2) < (uint32_t)(2)) {
          write_time_digit_bytes_and_push_ptrs_800ad454();
        }
        hud_UpdateLifeGaugeWidths();
        hud_build_timer_digit_sprites_800ad7f8();
        loop_2_players_update_counter_and_push_ptrs_to_scratchpa_800ada44();
        push_two_ptrs_to_scratchpad_800addac();
      }
    }
    puVar2 = ((uint32_t *)DOA_P(g_scratchpad_ptr__raw)) + 1;
    *((uint32_t *)DOA_P(g_scratchpad_ptr__raw)) = (int)(&DAT_801037f8 + _g_gfx_draw_buffer_idx * 0x24);
    g_scratchpad_ptr__raw = DOA_U(puVar2);
    *((uint32_t *)DOA_P(g_scratchpad_ptr__raw)) = 0;
    g_scratchpad_ptr__raw = DOA_U((int *)DOA_P(&buf_spad_vec_x));
    piVar1 = ((uint32_t *)DOA_P(g_scratchpad_ptr__raw));
    iVar3 = _buf_spad_vec_x;
    while (iVar3 != 0) {
      g_scratchpad_ptr__raw = DOA_U(piVar1 + 1);
      gpu_LinkOTPrim(*(undefined4 *)DOA_P((&buf_gpu_ot_link_ptr + _g_gfx_draw_buffer_idx * 0x14)),*piVar1);
      piVar1 = ((uint32_t *)DOA_P(g_scratchpad_ptr__raw));
      iVar3 = *((uint32_t *)DOA_P(g_scratchpad_ptr__raw));
    }
    g_scratchpad_ptr__raw = DOA_U(piVar1);
    gs_LinkOtTags(&buf_gpu_ot_link_a + _g_gfx_draw_buffer_idx * 0x14, &buf_gpu_ot_clear_table + _g_gfx_draw_buffer_idx * 0x14);
}
uint64_t P_OV00_800acf24(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{   /* fiber version (no coroutine runtime) */
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    init_prim_buffers_set_const_fields_loops_800ae138();
    zero_global_and_two_byte_arrays_conditional_800ae0c8();
    for (;;) { thread_Sleep(1); dml_step(); }
}
int co_800acf24(DoaCo *F)
{   /* game_DrawMainLoop as a coroutine (thread loop: a fiber native leaks a parked job when the thread is restarted) */
    CO_BEGIN(F)
    init_prim_buffers_set_const_fields_loops_800ae138();
    zero_global_and_two_byte_arrays_conditional_800ae0c8();
    for (;;) {
        CO_SLEEP(F, 1, 1);
        dml_step();
    }
    CO_END(F)
}
#undef DAT_801037f8
#undef g_scratchpad_ptr
#undef DAT_80103810
#undef buf_spad_vec_x
#undef _buf_spad_vec_x
#undef g_menu_init_flag
#undef g_gfx_draw_buffer_idx
#undef _g_gfx_draw_buffer_idx
#undef buf_gpu_ot_link_a
#undef buf_gpu_ot_link_ptr
#undef g_game_mode
#undef buf_gpu_ot_clear_table
#undef g_screen_mode
#undef g_scratchpad_ptr__raw
#undef gs_InitOtHeader
#undef gs_LinkOtTags
#undef thread_Sleep
#undef gpu_LinkOTPrim
#undef hud_map_substate_to_message_800ad164
#undef write_time_digit_bytes_and_push_ptrs_800ad454
#undef hud_build_timer_digit_sprites_800ad7f8
#undef loop_2_players_update_counter_and_push_ptrs_to_scratchpa_800ada44
#undef push_two_ptrs_to_scratchpad_800addac
#undef hud_UpdateLifeGaugeWidths
#undef zero_global_and_two_byte_arrays_conditional_800ae0c8
#undef init_prim_buffers_set_const_fields_loops_800ae138
#undef hud_UpdateMessageBanner
#undef hud_queue_life_gauge_prims_800af72c
#undef menu_DrawPauseMenu
