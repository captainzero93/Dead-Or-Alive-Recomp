#include "../doa_port.h"
/* SLUS loop_voice_ranges_call_snd_keyonvoice_if_busy_800706a4 @0x800706a4 size 452 */
#define g_sfx_voice_busy DOA_G(int8_t, 0x800932b0u)   /* asm: signed loads */
static code *const snd_KeyOnVoice __attribute__((unused)) = (code *)(uintptr_t)0x8002cf2cu;
#define snd_KeyOnVoice(...) DOA_CALL(0x8002cf2cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800706a4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    char param_1 = (char)(a0);
    int32_t iVar1;
    int32_t iVar2;
  if (param_1 == '\0') {
    iVar2 = 6;
    iVar1 = 0x60000;
    do {
      iVar1 = iVar1 >> 0x10;
      if ((&g_sfx_voice_busy)[iVar1] == '\x01') {
        snd_KeyOnVoice(iVar1,0,0,0,0x24,0,0,0);
        (&g_sfx_voice_busy)[iVar1] = 0;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar2 * 0x10000;
    } while (iVar2 * 0x10000 >> 0x10 < 0xf);
  }
  else {
    iVar1 = 0xf;
    if (param_1 == '\x01') {
      iVar2 = 0xf0000;
      do {
        iVar2 = iVar2 >> 0x10;
        if ((&g_sfx_voice_busy)[iVar2] == '\x01') {
          snd_KeyOnVoice(iVar2,0,0,0,0x24,0,0,0);
          (&g_sfx_voice_busy)[iVar2] = 0;
        }
        iVar1 = iVar1 + 1;
        iVar2 = iVar1 * 0x10000;
      } while (iVar1 * 0x10000 >> 0x10 < 0x18);
    }
    else {
      iVar2 = 0;
      iVar1 = 0;
      do {
        iVar1 = iVar1 >> 0x10;
        if ((&g_sfx_voice_busy)[iVar1] == '\x01') {
          snd_KeyOnVoice(iVar1,0,0,0,0x24,0,0,0);
          (&g_sfx_voice_busy)[iVar1] = 0;
        }
        iVar2 = iVar2 + 1;
        iVar1 = iVar2 * 0x10000;
      } while (iVar2 * 0x10000 >> 0x10 < 6);
    }
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_800706a4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 56;
    uint64_t r = P_800706a4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_sfx_voice_busy
#undef snd_KeyOnVoice
