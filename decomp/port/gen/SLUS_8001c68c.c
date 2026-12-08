#include "../doa_port.h"
/* SLUS gs_GetActiveBuffer @0x8001c68c size 16 */
#define g_gs_active_buffer DOA_G(int16_t, 0x8004c240u)
static uint64_t P_8001c68c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
  return DOA_RET((int)g_gs_active_buffer);

    return 0;
}
uint64_t P_SLUS_8001c68c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_8001c68c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_gs_active_buffer
