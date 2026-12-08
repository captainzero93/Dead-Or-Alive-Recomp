#include "../doa_port.h"
/* SLUS loop_24_call_snd_keyoffvoice_80070658 @0x80070658 size 76 */
static code *const snd_KeyOffVoice __attribute__((unused)) = (code *)(uintptr_t)0x8002d28cu;
#define snd_KeyOffVoice(...) DOA_CALL(0x8002d28cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_80070658_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t iVar1;
    int32_t iVar2;
  iVar2 = 0;
  iVar1 = 0;
  do {
    snd_KeyOffVoice((short)((uint)iVar1 >> 0x10));
    iVar2 = iVar2 + 1;
    iVar1 = iVar2 * 0x10000;
  } while (iVar2 * 0x10000 >> 0x10 < 0x18);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_80070658(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_80070658_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef snd_KeyOffVoice
