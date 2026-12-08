#include "../doa_port.h"
#define PTR_s__OMAKE_BASS1_BMP_1_800a0f7c (*(char (*)[1])0x800a0f7cu)
/* OV02 mc_RunStateMachine @0x8009fba8 size 220 */
#define gsym_800a0f7c ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800a0f7cu)))
#define g_memcard_sector_pump_busy DOA_G(uint8_t, 0x800a1854u)
#define g_memcard_filename_ptr DOA_G(uint32_t, 0x800a1b28u)
#define g_memcard_state DOA_G(uint8_t, 0x800a1b2cu)
#define tbl_random_table_end (*(uint32_t (*)[80])0x800949b8u)
#define g_memcard_file_open DOA_G(uint8_t, 0x800a1b30u)
#define g_memcard_card_ready DOA_G(uint8_t, 0x800a1b31u)
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8009fba8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    uint32_t uVar1;
  if (param_1 < 0) {
    g_memcard_state = 5;
  }
  else {
    g_memcard_state = 1;
  }
  g_memcard_filename_ptr = DOA_U((&PTR_s__OMAKE_BASS1_BMP_1_800a0f7c)[param_1 * 3]);
  g_memcard_card_ready = 0;
  g_memcard_file_open = 0;
  g_memcard_sector_pump_busy = 0;
  do {
    if (g_memcard_state == 0) {
      return g_doa_last;
    }
    thread_Sleep(1);
    uVar1 = (int)((g_memcard_state - 1) * 0x1000000) >> 0x18;
  } while (4 < uVar1);
                    
                    
  DOA_CALLP(tbl_random_table_end[uVar1 + 2]);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV02_8009fba8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_8009fba8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef gsym_800a0f7c
#undef g_memcard_sector_pump_busy
#undef g_memcard_filename_ptr
#undef g_memcard_state
#undef tbl_random_table_end
#undef g_memcard_file_open
#undef g_memcard_card_ready
#undef thread_Sleep
