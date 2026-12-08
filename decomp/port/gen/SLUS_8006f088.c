#include "../doa_port.h"
/* SLUS sfx_QueueRequest_2 @0x8006f088 size 44 */
#define g_sfx_queue_count DOA_G(uint16_t, 0x80085904u)
#define buf_sfx_queue_param DOA_G(uint16_t, 0x80085732u)
static uint64_t P_8006f088_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint16_t param_2 = (uint16_t)(a1);
  (&buf_sfx_queue_param)[g_doa_v0 * 2] = param_2;
  g_sfx_queue_count = (short)g_doa_v0 + 1;
  return 0;

    return 0;
}
uint64_t P_SLUS_8006f088(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_8006f088_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_sfx_queue_count
#undef buf_sfx_queue_param
