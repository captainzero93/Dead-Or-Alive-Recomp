#include "../doa_port.h"
/* SLUS sound_Init @0x800709f0 size 444 */
#define tbl_snd_vab_ids_b DOA_G(uint16_t, 0x8008de32u)
#define g_opt_sfx_volume DOA_G(uint8_t, 0x80092cdau)
#define g_snd_master_volume DOA_G(uint16_t, 0x80093e84u)
#define g_cd_vol_left_l DOA_G(uint8_t, 0x800656d0u)
#define g_cd_vol_left_r DOA_G(uint8_t, 0x800656d1u)
#define g_sfx_queue_count DOA_G(uint16_t, 0x80085904u)
#define tbl_snd_vab_slot DOA_G(uint16_t, 0x800928f8u)
#define g_cd_vol_right_r DOA_G(uint8_t, 0x800656d2u)
#define g_cd_vol_right_l DOA_G(uint8_t, 0x800656d3u)
#define g_snd_init_param DOA_G(uint16_t, 0x800939dcu)
#define buf_sfx_voice_active DOA_G(uint8_t, 0x8008e130u)
#define g_sfx_master_volume DOA_G(uint8_t, 0x80093b48u)
#define g_snd_vab_current DOA_G(uint16_t, 0x8008e460u)
#define g_sound_init_param DOA_G(uint16_t, 0x800907d8u)
#define g_snd_current_seq DOA_G(int16_t, 0x80085e24u)   /* asm: signed loads */
#define g_snd_effect_id DOA_G(uint16_t, 0x80092870u)
#define g_snd_voice_table DOA_G(uint8_t, 0x80093d50u)
#define tbl_snd_vab_ids DOA_G(int16_t, 0x8008de30u)
static code *const call_cd_reset_state_return_one_80024664 __attribute__((unused)) = (code *)(uintptr_t)0x80024664u;
static code *const call_snd_seqclosereset_arg_and_0_8002c18c __attribute__((unused)) = (code *)(uintptr_t)0x8002c18cu;
static code *const call_snd_setupticktimer_1_8002acec __attribute__((unused)) = (code *)(uintptr_t)0x8002acecu;
static code *const snd_AllVoicesReset __attribute__((unused)) = (code *)(uintptr_t)0x8002ca4cu;
static code *const snd_InitSystem __attribute__((unused)) = (code *)(uintptr_t)0x8002820cu;
static code *const snd_ReverbOn __attribute__((unused)) = (code *)(uintptr_t)0x8002d4ecu;
static code *const snd_SetMasterVolume_8002aa2c __attribute__((unused)) = (code *)(uintptr_t)0x8002aa2cu;
static code *const snd_SetMonoOff __attribute__((unused)) = (code *)(uintptr_t)0x80030c7cu;
static code *const snd_SetReverbType __attribute__((unused)) = (code *)(uintptr_t)0x8002d3dcu;
static code *const snd_SetReverbVolume __attribute__((unused)) = (code *)(uintptr_t)0x8002d34cu;
static code *const snd_SetTableSize __attribute__((unused)) = (code *)(uintptr_t)0x8002c2fcu;
static code *const snd_SetTickMode __attribute__((unused)) = (code *)(uintptr_t)0x8002c51cu;
static code *const snd_SetVmFlag __attribute__((unused)) = (code *)(uintptr_t)0x80030c5cu;
static code *const snd_SetVoiceMax __attribute__((unused)) = (code *)(uintptr_t)0x80030c8cu;
static code *const spu_ClearReverbWorkArea __attribute__((unused)) = (code *)(uintptr_t)0x80033c4cu;
static code *const spu_malloc_fixed_block_or_halt_80070c18 __attribute__((unused)) = (code *)(uintptr_t)0x80070c18u;
#define call_cd_reset_state_return_one_80024664(...) DOA_CALL(0x80024664u __VA_OPT__(,) __VA_ARGS__)
#define snd_InitSystem(...) DOA_CALL(0x8002820cu __VA_OPT__(,) __VA_ARGS__)
#define snd_SetMasterVolume_8002aa2c(...) DOA_CALL(0x8002aa2cu __VA_OPT__(,) __VA_ARGS__)
#define call_snd_setupticktimer_1_8002acec(...) DOA_CALL(0x8002acecu __VA_OPT__(,) __VA_ARGS__)
#define call_snd_seqclosereset_arg_and_0_8002c18c(...) DOA_CALL(0x8002c18cu __VA_OPT__(,) __VA_ARGS__)
#define snd_SetTableSize(...) DOA_CALL(0x8002c2fcu __VA_OPT__(,) __VA_ARGS__)
#define snd_SetTickMode(...) DOA_CALL(0x8002c51cu __VA_OPT__(,) __VA_ARGS__)
#define snd_AllVoicesReset(...) DOA_CALL(0x8002ca4cu __VA_OPT__(,) __VA_ARGS__)
#define snd_SetReverbVolume(...) DOA_CALL(0x8002d34cu __VA_OPT__(,) __VA_ARGS__)
#define snd_SetReverbType(...) DOA_CALL(0x8002d3dcu __VA_OPT__(,) __VA_ARGS__)
#define snd_ReverbOn(...) DOA_CALL(0x8002d4ecu __VA_OPT__(,) __VA_ARGS__)
#define snd_SetVmFlag(...) DOA_CALL(0x80030c5cu __VA_OPT__(,) __VA_ARGS__)
#define snd_SetMonoOff(...) DOA_CALL(0x80030c7cu __VA_OPT__(,) __VA_ARGS__)
#define snd_SetVoiceMax(...) DOA_CALL(0x80030c8cu __VA_OPT__(,) __VA_ARGS__)
#define spu_ClearReverbWorkArea(...) DOA_CALL(0x80033c4cu __VA_OPT__(,) __VA_ARGS__)
#define spu_malloc_fixed_block_or_halt_80070c18(...) DOA_CALL(0x80070c18u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800709f0_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t iVar1;
    int32_t iVar2;
    uint32_t uVar3;
    uint32_t uVar4;
  g_snd_current_seq = 0;
  snd_InitSystem();
  uVar3 = 1;
  uVar4 = 1;
  snd_SetTableSize(&g_snd_voice_table,1,1);
  snd_SetTickMode(1);
  snd_SetVmFlag(0);
  call_snd_seqclosereset_arg_and_0_8002c18c(g_snd_current_seq);
  snd_AllVoicesReset();
  iVar2 = 0;
  g_sfx_queue_count = 0;
  iVar1 = 0;
  do {
    (&buf_sfx_voice_active)[iVar1 >> 0xd] = 0;
    iVar2 = iVar2 + 1;
    iVar1 = iVar2 * 0x10000;
  } while (iVar2 * 0x10000 >> 0x10 < 8);
  snd_SetVoiceMax(0);
  g_cd_vol_left_l = 0x7f;
  g_cd_vol_left_r = 0;
  g_cd_vol_right_r = 0x7f;
  g_cd_vol_right_l = 0;
  call_cd_reset_state_return_one_80024664(&g_cd_vol_left_l);
  snd_SetMonoOff();
  g_snd_init_param = 4;
  snd_SetReverbType(4,uVar3,uVar4);
  do {
    iVar1 = spu_ClearReverbWorkArea(4,uVar3,uVar4);
  } while (iVar1 == -1);
  snd_ReverbOn();
  g_snd_master_volume = 0;
  snd_SetReverbVolume(0,0);
  g_sound_init_param = 0x30;
  snd_SetMasterVolume_8002aa2c(0x30,0x30);
  call_snd_setupticktimer_1_8002acec();
  iVar2 = 0;
  iVar1 = 0;
  do {
    *(undefined2 *)DOA_P(((int)&tbl_snd_vab_slot + (iVar1 >> 0xf))) = 0xffff;
    iVar2 = iVar2 + 1;
    iVar1 = iVar2 * 0x10000;
  } while (iVar2 * 0x10000 >> 0x10 < 8);
  g_snd_vab_current = 0;
  g_snd_effect_id = 0;
  tbl_snd_vab_ids = 0;
  tbl_snd_vab_ids_b = 0;
  g_sfx_master_volume = g_opt_sfx_volume;
  spu_malloc_fixed_block_or_halt_80070c18();
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_800709f0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_800709f0_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef tbl_snd_vab_ids_b
#undef g_opt_sfx_volume
#undef g_snd_master_volume
#undef g_cd_vol_left_l
#undef g_cd_vol_left_r
#undef g_sfx_queue_count
#undef tbl_snd_vab_slot
#undef g_cd_vol_right_r
#undef g_cd_vol_right_l
#undef g_snd_init_param
#undef buf_sfx_voice_active
#undef g_sfx_master_volume
#undef g_snd_vab_current
#undef g_sound_init_param
#undef g_snd_current_seq
#undef g_snd_effect_id
#undef g_snd_voice_table
#undef tbl_snd_vab_ids
#undef call_cd_reset_state_return_one_80024664
#undef snd_InitSystem
#undef snd_SetMasterVolume_8002aa2c
#undef call_snd_setupticktimer_1_8002acec
#undef call_snd_seqclosereset_arg_and_0_8002c18c
#undef snd_SetTableSize
#undef snd_SetTickMode
#undef snd_AllVoicesReset
#undef snd_SetReverbVolume
#undef snd_SetReverbType
#undef snd_ReverbOn
#undef snd_SetVmFlag
#undef snd_SetMonoOff
#undef snd_SetVoiceMax
#undef spu_ClearReverbWorkArea
#undef spu_malloc_fixed_block_or_halt_80070c18
