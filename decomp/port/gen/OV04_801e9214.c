#include "../doa_port.h"
/* OV04 dbgpad_Update @0x801e9214 size 276 */
#define DAT_801eb618 DOA_G(uint8_t, 0x801eb618u)
#define DAT_801eb648 DOA_G(uint8_t, 0x801eb648u)
#define g_game_paused DOA_G(uint8_t, 0x8008e37cu)
#define g_dbgpad_other_fighter_index DOA_G(uint8_t, 0x801eb640u)
#define g_gfx_draw_buffer_idx DOA_G(uint8_t, 0x8008dedcu)
#define _g_gfx_draw_buffer_idx DOA_G(int32_t, 0x8008dedcu)
#define g_dbgpad_enable DOA_G(int8_t, 0x80084f27u)   /* asm: signed loads */
#define g_fight_mode_flags (*(DOA_Player (*)[2])0x80093c10u)
#define g_active_fighter_index DOA_G(uint8_t, 0x801034c4u)
#define g_dbgpad_string_cursor DOA_G(uint32_t, 0x801eb630u)
#define buf_gpu_draw_prims DOA_G(uint8_t, 0x80093e34u)
static code *const AddPrim __attribute__((unused)) = (code *)(uintptr_t)0x800181b8u;
static code *const dbgpad_DrawFrameCounters __attribute__((unused)) = (code *)(uintptr_t)0x801e9858u;
static code *const dbgpad_UpdateHistoryStub __attribute__((unused)) = (code *)(uintptr_t)0x801e9328u;
#define AddPrim(...) DOA_CALL(0x800181b8u __VA_OPT__(,) __VA_ARGS__)
#define dbgpad_UpdateHistoryStub(...) DOA_CALL(0x801e9328u __VA_OPT__(,) __VA_ARGS__)
#define dbgpad_DrawFrameCounters(...) DOA_CALL(0x801e9858u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_801e9214_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
  g_active_fighter_index = g_fight_mode_flags[0].hdr.g_player_ctrl_type != 1;
  g_dbgpad_other_fighter_index = !(bool)g_active_fighter_index;
  g_dbgpad_string_cursor = 0;
  if ((g_dbgpad_enable != '\0') && (g_game_paused == '\0')) {
    dbgpad_UpdateHistoryStub(param_1,param_2,param_3,param_4);
    AddPrim(*(undefined4 *)DOA_P((&buf_gpu_draw_prims + _g_gfx_draw_buffer_idx * 0x14)), &DAT_801eb618 + _g_gfx_draw_buffer_idx * 0xc);
  }
  dbgpad_DrawFrameCounters();
  AddPrim(*(undefined4 *)DOA_P((&buf_gpu_draw_prims + _g_gfx_draw_buffer_idx * 0x14)), &DAT_801eb648 + _g_gfx_draw_buffer_idx * 0xc);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV04_801e9214(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_801e9214_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_801eb618
#undef DAT_801eb648
#undef g_game_paused
#undef g_dbgpad_other_fighter_index
#undef g_gfx_draw_buffer_idx
#undef _g_gfx_draw_buffer_idx
#undef g_dbgpad_enable
#undef g_fight_mode_flags
#undef g_active_fighter_index
#undef g_dbgpad_string_cursor
#undef buf_gpu_draw_prims
#undef AddPrim
#undef dbgpad_UpdateHistoryStub
#undef dbgpad_DrawFrameCounters
