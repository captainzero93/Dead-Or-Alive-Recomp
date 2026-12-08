#include "../doa_port.h"
/* SLUS sound_SetCdVolumeB @0x80070574 size 80 */
#define g_cd_vol_left_l DOA_G(uint8_t, 0x800656d0u)
#define g_cd_vol_left_r DOA_G(uint8_t, 0x800656d1u)
#define g_cd_vol_right_r DOA_G(uint8_t, 0x800656d2u)
#define g_cd_vol_right_l DOA_G(uint8_t, 0x800656d3u)
static code *const call_cd_reset_state_return_one_80024664 __attribute__((unused)) = (code *)(uintptr_t)0x80024664u;
static code *const snd_SetMonoOn __attribute__((unused)) = (code *)(uintptr_t)0x80030c6cu;
#define call_cd_reset_state_return_one_80024664(...) DOA_CALL(0x80024664u __VA_OPT__(,) __VA_ARGS__)
#define snd_SetMonoOn(...) DOA_CALL(0x80030c6cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_80070574_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
  g_cd_vol_left_l = 0x5f;
  g_cd_vol_left_r = 0x5f;
  g_cd_vol_right_r = 0x5f;
  g_cd_vol_right_l = 0x5f;
  call_cd_reset_state_return_one_80024664(&g_cd_vol_left_l);
  snd_SetMonoOn();
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_80070574(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_80070574_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_cd_vol_left_l
#undef g_cd_vol_left_r
#undef g_cd_vol_right_r
#undef g_cd_vol_right_l
#undef call_cd_reset_state_return_one_80024664
#undef snd_SetMonoOn
