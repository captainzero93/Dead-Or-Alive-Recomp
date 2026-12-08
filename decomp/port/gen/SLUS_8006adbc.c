#include "../doa_port.h"
/* SLUS loop_forever_if_args_out_of_range_or_table_entry_null_8006adbc @0x8006adbc size 124 */
#define g_team_battle_buf_a DOA_G(uint32_t, 0x8012d000u)
#define g_team_battle_buf_b DOA_G(uint32_t, 0x8018a800u)
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8006adbc_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t param_1 = (uint8_t)(a0);
    uint8_t param_2 = (uint8_t)(a1);
    uint32_t * puVar1;
  if ((1 < param_1) || (0x18 < param_2)) {
    do {
      thread_Sleep(1);
    } while( true );
  }
  puVar1 = &g_team_battle_buf_b;
  if (param_1 == 0) {
    puVar1 = &g_team_battle_buf_a;
  }
  if (puVar1[param_2] != 0) {
    return puVar1[param_2];
  }
  do {
    thread_Sleep(1);
  } while( true );

    return 0;
}
uint64_t P_SLUS_8006adbc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_8006adbc_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_team_battle_buf_a
#undef g_team_battle_buf_b
#undef thread_Sleep
