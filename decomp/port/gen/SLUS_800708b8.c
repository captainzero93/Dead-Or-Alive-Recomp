#include "../doa_port.h"
/* SLUS sound_PlaySfx @0x800708b8 size 312 */
#define tbl_sfx_a (*(DOA_SfxEntry (*)[46])0x80083dc0u)
#define tbl_sfx_b (*(DOA_SfxEntry (*)[8])0x80083ed4u)
#define tbl_sfx_c (*(DOA_SfxEntry (*)[8])0x80083f04u)
#define tbl_sfx_d (*(DOA_SfxEntry (*)[8])0x80083f34u)
#define tbl_sfx_e (*(DOA_SfxEntry (*)[18])0x80084260u)
#define g_snd_effect_id DOA_G(int16_t, 0x80092870u)   /* asm: signed loads */
#define g_sfx_master_volume DOA_G(int8_t, 0x80093b48u)   /* asm: signed loads */   /* asm: signed loads */
static code *const snd_KeyOnVoice __attribute__((unused)) = (code *)(uintptr_t)0x8002cf2cu;
#define snd_KeyOnVoice(...) DOA_CALL(0x8002cf2cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800708b8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t param_1 = (uint8_t)(a0);
    int16_t param_2 = (int16_t)(a1);
    DOA_SfxEntry * pDVar1;
    uint8_t * in_v1 = (uint8_t *)DOA_P(0);   /* REGIN: unknown sound bank uses the caller's v1 in the original; guest address 0 here */
    int32_t iVar2;
  if (param_1 == 0) {
    pDVar1 = tbl_sfx_a;
    iVar2 = param_2 * 6;
  }
  else if (param_1 == 1) {
    if (g_snd_effect_id == 0x127) {
      pDVar1 = tbl_sfx_c;
      iVar2 = param_2 * 6;
    }
    else if (g_snd_effect_id < 0x128) {
      if (g_snd_effect_id != 0x126) goto LAB_800709ac;
      pDVar1 = tbl_sfx_b;
      iVar2 = param_2 * 6;
    }
    else {
      if (g_snd_effect_id != 0x128) goto LAB_800709ac;
      pDVar1 = tbl_sfx_d;
      iVar2 = param_2 * 6;
    }
  }
  else {
    iVar2 = param_2 * 6;
    pDVar1 = tbl_sfx_e;
  }
  in_v1 = &pDVar1->f_0 + iVar2;
LAB_800709ac:
  snd_KeyOnVoice(0,(ushort)param_1,(ushort)*in_v1,*(short *)DOA_P((in_v1 + 4))   /* asm 800709b0: lh, passed whole */,(ushort)in_v1[1], (ushort)in_v1[2],(short)g_sfx_master_volume,(short)g_sfx_master_volume);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_800708b8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 48;
    uint64_t r = P_800708b8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef tbl_sfx_a
#undef tbl_sfx_b
#undef tbl_sfx_c
#undef tbl_sfx_d
#undef tbl_sfx_e
#undef g_snd_effect_id
#undef g_sfx_master_volume
#undef snd_KeyOnVoice
