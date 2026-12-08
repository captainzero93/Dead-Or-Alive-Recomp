#include "../doa_port.h"
/* SLUS sfx_QueueRequest @0x8006f064 size 36 */
#define buf_sfx_queue_id DOA_G(uint8_t, 0x80085730u)
#define buf_sfx_queue_param DOA_G(uint16_t, 0x80085732u)
#define g_sfx_queue_count DOA_G(int16_t, 0x80085904u)   /* asm: signed loads */
static uint64_t P_8006f064_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t param_1 = (uint8_t)(a0);
    uint16_t param_2 = (uint16_t)(a1);
  (&buf_sfx_queue_id)[(int16_t)g_sfx_queue_count * 4] = param_1;
  (&buf_sfx_queue_param)[(int16_t)g_sfx_queue_count * 2] = param_2;
  g_sfx_queue_count = g_sfx_queue_count + 1;
  return 0;

    return 0;
}
uint64_t P_SLUS_8006f064(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_8006f064_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef buf_sfx_queue_id
#undef buf_sfx_queue_param
#undef g_sfx_queue_count
