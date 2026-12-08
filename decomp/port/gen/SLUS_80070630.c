#include "../doa_port.h"
/* SLUS call_snd_removetickcallback_then_snd_quit_80070630 @0x80070630 size 40 */
static code *const remove_snd_tick_callback_critical_section_8002806c __attribute__((unused)) = (code *)(uintptr_t)0x8002806cu;
static code *const snd_Quit __attribute__((unused)) = (code *)(uintptr_t)0x8002a82cu;
#define remove_snd_tick_callback_critical_section_8002806c(...) DOA_CALL(0x8002806cu __VA_OPT__(,) __VA_ARGS__)
#define snd_Quit(...) DOA_CALL(0x8002a82cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_80070630_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
  remove_snd_tick_callback_critical_section_8002806c();
  snd_Quit();
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_80070630(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_80070630_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef remove_snd_tick_callback_critical_section_8002806c
#undef snd_Quit
