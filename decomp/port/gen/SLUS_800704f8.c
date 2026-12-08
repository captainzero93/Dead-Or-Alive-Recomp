#include "../doa_port.h"
/* SLUS store_byte_call_snd_set_reverb_volume_800704f8 @0x800704f8 size 44 */
#define g_snd_master_volume DOA_G(uint16_t, 0x80093e84u)
static code *const snd_SetReverbVolume __attribute__((unused)) = (code *)(uintptr_t)0x8002d34cu;
#define snd_SetReverbVolume(...) DOA_CALL(0x8002d34cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800704f8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t param_1 = (uint16_t)(a0);
  g_snd_master_volume = param_1 & 0xff;
  snd_SetReverbVolume(g_snd_master_volume,g_snd_master_volume);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_800704f8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_800704f8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_snd_master_volume
#undef snd_SetReverbVolume
