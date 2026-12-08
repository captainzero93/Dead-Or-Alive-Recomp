#include "../doa_port.h"
/* SLUS gs_SetLightMode @0x8001cf6c size 124 */
#define g_gs_light_mode_a DOA_G(uint32_t, 0x8004b9b0u)
static code *const biosA0_printf __attribute__((unused)) = (code *)(uintptr_t)0x800161fcu;
#define biosA0_printf(...) DOA_CALL(0x800161fcu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8001cf6c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
  if (param_1 == 1) {
LAB_8001cfc0:
    g_gs_light_mode_a = param_1;
  }
  else {
    if (param_1 < 2) {
      if (param_1 == 0) {
        g_gs_light_mode_a = 0;
        return g_doa_last;
      }
    }
    else if ((param_1 == 2) || (param_1 == 3)) goto LAB_8001cfc0;
    biosA0_printf();
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8001cf6c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_8001cf6c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_gs_light_mode_a
#undef biosA0_printf
