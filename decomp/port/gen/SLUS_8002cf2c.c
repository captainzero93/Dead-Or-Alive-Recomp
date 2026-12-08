#include "../doa_port.h"
/* SLUS snd_KeyOnVoice @0x8002cf2c size 864 */
#define g_snd_tone_vag_base DOA_G(uint8_t, 0x80049f4fu)
#define g_snd_tone_priority DOA_G(uint8_t, 0x80049f52u)
#define g_snd_tone_vol_scale DOA_G(uint8_t, 0x80049f53u)
#define g_snd_tone_fine_tune DOA_G(uint8_t, 0x80049f54u)
#define g_snd_tone_pan DOA_G(uint8_t, 0x80049f55u)
#define g_snd_tone_pitch_range DOA_G(uint8_t, 0x80049f56u)
#define g_snd_tone_prio_flag DOA_G(uint8_t, 0x80049f57u)
#define g_snd_tone_center_note DOA_G(uint8_t, 0x80049f58u)
#define g_snd_tone_shift DOA_G(uint8_t, 0x80049f59u)
#define g_snd_seq_enabled DOA_G(uint32_t, 0x80049e74u)
#define g_snd_tone_adsr_a DOA_G(uint8_t, 0x80049f5au)
#define snd_voice_seq_id (*(DOA_SndVoice (*)[24])0x80049758u)
#define g_snd_tone_adsr_b DOA_G(uint8_t, 0x80049f5bu)
#define g_snd_tone_mode DOA_G(uint8_t, 0x80049f5cu)
#define g_snd_keyon_seq_id DOA_G(uint16_t, 0x80049f5eu)
#define g_snd_tone_vag_idx DOA_G(uint16_t, 0x80049f60u)
#define g_snd_cur_voice DOA_G(uint16_t, 0x80049f62u)
#define g_snd_cur_prog_table DOA_G(uint32_t, 0x80049ea0u)
#define g_snd_cur_vag_table DOA_G(uint32_t, 0x80049eacu)
#define g_snd_tone_count DOA_G(uint8_t, 0x80049f48u)
#define g_snd_keyon_note DOA_G(uint8_t, 0x80049f4au)
#define g_snd_keyon_layer DOA_G(uint8_t, 0x80049f4bu)
#define g_snd_keyon_volume DOA_G(uint8_t, 0x80049f4cu)
#define g_snd_keyon_pan DOA_G(uint8_t, 0x80049f4du)
static code *const snd_NotePitchFine __attribute__((unused)) = (code *)(uintptr_t)0x8002ec30u;
static code *const snd_SelectVabProg __attribute__((unused)) = (code *)(uintptr_t)0x80030b9cu;
static code *const snd_VoiceSetupNoise __attribute__((unused)) = (code *)(uintptr_t)0x8002ee1cu;
static code *const snd_VoiceSetupVolumePitch __attribute__((unused)) = (code *)(uintptr_t)0x8002f4acu;
static code *const snd_voice_set_addr_adsr_8002d6dc __attribute__((unused)) = (code *)(uintptr_t)0x8002d6dcu;
#define snd_voice_set_addr_adsr_8002d6dc(...) DOA_CALL(0x8002d6dcu __VA_OPT__(,) __VA_ARGS__)
#define snd_NotePitchFine(...) DOA_CALL(0x8002ec30u __VA_OPT__(,) __VA_ARGS__)
#define snd_VoiceSetupNoise(...) DOA_CALL(0x8002ee1cu __VA_OPT__(,) __VA_ARGS__)
#define snd_VoiceSetupVolumePitch(...) DOA_CALL(0x8002f4acu __VA_OPT__(,) __VA_ARGS__)
#define snd_SelectVabProg(...) DOA_CALL(0x80030b9cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8002cf2c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint16_t param_2 = (uint16_t)(a1);
    uint16_t param_3 = (uint16_t)(a2);
    char param_4 = (char)(a3);
    uint16_t param_5 = (uint16_t)(a4);
    uint16_t param_6 = (uint16_t)(a5);
    int16_t param_7 = (int16_t)(a6);
    int16_t param_8 = (int16_t)(a7);
    char cVar1;
    int32_t iVar2;
    uint32_t uVar3;
    int16_t sVar4;
    uint8_t * puVar5;
    int32_t iVar6;
  if (g_snd_seq_enabled != 1) {
    g_snd_seq_enabled = 1;
    if (((param_1 & 0xffff) < 0x18) && (iVar2 = snd_SelectVabProg(param_2,param_3), iVar2 == 0)) {
      g_snd_keyon_seq_id = 0x21;
      iVar2 = (int)param_7;
      iVar6 = (int)param_8;
      g_snd_keyon_note = (undefined1)param_5;
      g_snd_keyon_layer = (undefined1)param_6;
      g_snd_keyon_volume = (undefined1)param_7;
      if (iVar2 == iVar6) {
        g_snd_keyon_pan = '@';
      }
      else if (iVar6 < iVar2) {
        g_snd_keyon_pan = (char)((iVar6 << 6) / iVar2);
        if (iVar2 == 0) {
          trap(0x1c00);
        }
        if ((iVar2 == -1) && (iVar6 << 6 == -0x80000000)) {
          trap(0x1800);
        }
      }
      else {
        if (iVar6 == 0) {
          trap(0x1c00);
        }
        if ((iVar6 == -1) && (iVar2 << 6 == -0x80000000)) {
          trap(0x1800);
        }
        g_snd_keyon_volume = (undefined1)param_8;
        g_snd_keyon_pan = '\x7f' - (char)((iVar2 << 6) / iVar6);
      }
      puVar5 = (undefined1 *)DOA_P((((int)((uint)param_3 << 0x10) >> 0xc) + g_snd_cur_prog_table));
      g_snd_tone_priority = puVar5[1];
      g_snd_tone_vol_scale = puVar5[4];
      g_snd_tone_count = *puVar5;
      puVar5 = (undefined1 *)DOA_P( ((((int)param_4 + g_snd_tone_vag_base * 0x10) * 0x10000 >> 0xb) + g_snd_cur_vag_table ));
      g_snd_tone_prio_flag = *puVar5;
      g_snd_tone_vag_idx = *(ushort *)DOA_P((puVar5 + 0x16));
      g_snd_tone_pan = puVar5[2];
      g_snd_tone_pitch_range = puVar5[3];
      g_snd_tone_center_note = puVar5[4];
      g_snd_tone_shift = puVar5[5];
      g_snd_tone_mode = puVar5[1];
      g_snd_tone_adsr_a = puVar5[6];
      g_snd_tone_adsr_b = puVar5[7];
      g_snd_tone_fine_tune = param_4;
      if (g_snd_tone_vag_idx != 0) {
        sVar4 = (short)param_1;
        g_snd_cur_voice = sVar4;
        snd_voice_seq_id[sVar4].f_10 = 0x21;
        snd_voice_seq_id[sVar4].f_18 = param_2;
        cVar1 = g_snd_tone_vag_base;
        snd_voice_seq_id[sVar4].f_14 = param_3;
        snd_voice_seq_id[sVar4].f_12 = (short)cVar1;
        snd_voice_seq_id[sVar4].f_0 = g_snd_tone_vag_idx;
        cVar1 = g_snd_tone_fine_tune;
        snd_voice_seq_id[sVar4].f_e = param_5;
        snd_voice_seq_id[sVar4].f_1d = 1;
        snd_voice_seq_id[sVar4].f_2 = 0;
        snd_voice_seq_id[sVar4].f_16 = (short)cVar1;
        snd_voice_set_addr_adsr_8002d6dc();
        if (g_snd_tone_vag_idx == 0xff) {
          snd_VoiceSetupNoise(param_1 & 0xff);
        }
        else {
          uVar3 = snd_NotePitchFine((uint)param_5,(uint)param_6);
          snd_VoiceSetupVolumePitch(1,(short)uVar3);
        }
        g_snd_seq_enabled = 0;
        return DOA_RET((int)sVar4);
      }
    }
    g_snd_seq_enabled = 0;
  }
  return DOA_RET(0xffffffff);

    return 0;
}
uint64_t P_SLUS_8002cf2c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 64;
    uint64_t r = P_8002cf2c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_snd_tone_vag_base
#undef g_snd_tone_priority
#undef g_snd_tone_vol_scale
#undef g_snd_tone_fine_tune
#undef g_snd_tone_pan
#undef g_snd_tone_pitch_range
#undef g_snd_tone_prio_flag
#undef g_snd_tone_center_note
#undef g_snd_tone_shift
#undef g_snd_seq_enabled
#undef g_snd_tone_adsr_a
#undef snd_voice_seq_id
#undef g_snd_tone_adsr_b
#undef g_snd_tone_mode
#undef g_snd_keyon_seq_id
#undef g_snd_tone_vag_idx
#undef g_snd_cur_voice
#undef g_snd_cur_prog_table
#undef g_snd_cur_vag_table
#undef g_snd_tone_count
#undef g_snd_keyon_note
#undef g_snd_keyon_layer
#undef g_snd_keyon_volume
#undef g_snd_keyon_pan
#undef snd_voice_set_addr_adsr_8002d6dc
#undef snd_NotePitchFine
#undef snd_VoiceSetupNoise
#undef snd_VoiceSetupVolumePitch
#undef snd_SelectVabProg
