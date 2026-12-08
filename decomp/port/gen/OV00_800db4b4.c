#include "../doa_port.h"
/* OV00 pad_clear_vibration_state_800db4b4 @0x800db4b4 size 120 */
#define g_pad_vib_active_p1 DOA_G(uint8_t, 0x800fd68cu)
#define g_pad_vib_active_p2 DOA_G(uint8_t, 0x800fd68du)
#define g_pad_vib_state_p1 DOA_G(uint8_t, 0x800fd68eu)
#define g_pad_vib_state_p2 DOA_G(uint8_t, 0x800fd68fu)
#define g_pad_vib_timer_0 DOA_G(uint8_t, 0x800fd694u)
#define g_pad_vib_timer_1 DOA_G(uint8_t, 0x800fd695u)
#define g_pad_vib_timer_2 DOA_G(uint8_t, 0x800fd696u)
#define g_pad_vib_timer_3 DOA_G(uint8_t, 0x800fd697u)
static code *const pad_SetRumble __attribute__((unused)) = (code *)(uintptr_t)0x8006ac50u;
#define pad_SetRumble(...) DOA_CALL(0x8006ac50u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800db4b4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
  g_pad_vib_active_p2 = 0;
  g_pad_vib_active_p1 = 0;
  g_pad_vib_state_p1 = 0;
  g_pad_vib_state_p2 = 0;
  g_pad_vib_timer_1 = 0;
  g_pad_vib_timer_0 = 0;
  g_pad_vib_timer_2 = 0;
  g_pad_vib_timer_3 = 0;
  pad_SetRumble(0,0,0);
  pad_SetRumble(1,0,0);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800db4b4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_800db4b4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_pad_vib_active_p1
#undef g_pad_vib_active_p2
#undef g_pad_vib_state_p1
#undef g_pad_vib_state_p2
#undef g_pad_vib_timer_0
#undef g_pad_vib_timer_1
#undef g_pad_vib_timer_2
#undef g_pad_vib_timer_3
#undef pad_SetRumble
