#include "../doa_port.h"
/* OV04 dbgpad_Init @0x801e9190 size 132 */
#define g_dbgpad_cur_counter DOA_G(uint16_t, 0x801eb63au)
#define g_battle_dbgpad_flag DOA_G(uint8_t, 0x800939aau)
#define g_dbgpad_counter_value DOA_G(uint16_t, 0x801eb63eu)
#define g_dbgpad_small_string_cursor DOA_G(uint32_t, 0x801eb644u)
#define g_dbgpad_state DOA_G(uint16_t, 0x801ea96cu)
#define g_dbgpad_history_active DOA_G(uint16_t, 0x801ea96eu)
#define g_dbgpad_life_trail DOA_G(uint16_t, 0x801eb638u)
#define g_dbgpad_string_cursor DOA_G(uint32_t, 0x801eb630u)
#define g_dbgpad_prev_counter DOA_G(uint16_t, 0x801eb634u)
#define g_dbgpad_counter_src DOA_G(uint16_t, 0x801eb636u)
static code *const dbgpad_ClearHistory __attribute__((unused)) = (code *)(uintptr_t)0x801e982cu;
static code *const dbgpad_InitFontTables __attribute__((unused)) = (code *)(uintptr_t)0x801ea614u;
static code *const text_InitFontPrims __attribute__((unused)) = (code *)(uintptr_t)0x80083080u;
#define text_InitFontPrims(...) DOA_CALL(0x80083080u __VA_OPT__(,) __VA_ARGS__)
#define dbgpad_ClearHistory(...) DOA_CALL(0x801e982cu __VA_OPT__(,) __VA_ARGS__)
#define dbgpad_InitFontTables(...) DOA_CALL(0x801ea614u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_801e9190_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
  text_InitFontPrims();
  dbgpad_InitFontTables();
  dbgpad_ClearHistory();
  g_dbgpad_life_trail = 0;
  g_dbgpad_counter_value = 0;
  g_dbgpad_cur_counter = 0;
  g_dbgpad_counter_src = 0;
  g_dbgpad_prev_counter = 0;
  g_dbgpad_string_cursor = 0;
  g_dbgpad_small_string_cursor = 0;
  g_dbgpad_state = 0;
  g_dbgpad_history_active = 0;
  g_battle_dbgpad_flag = 1;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV04_801e9190(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_801e9190_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_dbgpad_cur_counter
#undef g_battle_dbgpad_flag
#undef g_dbgpad_counter_value
#undef g_dbgpad_small_string_cursor
#undef g_dbgpad_state
#undef g_dbgpad_history_active
#undef g_dbgpad_life_trail
#undef g_dbgpad_string_cursor
#undef g_dbgpad_prev_counter
#undef g_dbgpad_counter_src
#undef text_InitFontPrims
#undef dbgpad_ClearHistory
#undef dbgpad_InitFontTables
