#include "../doa_port.h"
/* OV04 dbgpad_ClearHistory @0x801e982c size 44 */
#define g_dbgpad_history_count DOA_G(uint32_t, 0x801ea950u)
#define buf_dbgpad_history_tail DOA_G(uint32_t, 0x801ea94cu)
static uint64_t P_801e982c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t * puVar1;
    int32_t iVar2;
  iVar2 = 0xf;
  puVar1 = &buf_dbgpad_history_tail;
  do {
    *puVar1 = 0;
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + -1;
  } while (-1 < iVar2);
  g_dbgpad_history_count = 0;
  return 0;

    return 0;
}
uint64_t P_OV04_801e982c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_801e982c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_dbgpad_history_count
#undef buf_dbgpad_history_tail
