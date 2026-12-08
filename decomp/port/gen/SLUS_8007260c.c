#include "../doa_port.h"
/* SLUS title_LoadBackground @0x8007260c size 420 */
#define g_title_bg_data DOA_G(uint8_t, 0x80093e60u)
#define g_team_battle_buf_a DOA_G(uint8_t, 0x8012d000u)
#define g_ot_hdr_title DOA_G(int32_t, 0x800939b0u)
#define g_ot_hdr_title_39b4 DOA_G(uint32_t, 0x800939b4u)
#define g_exe_loaded_flag DOA_G(uint8_t, 0x8008e360u)
#define g_title_bg_variant DOA_G(uint8_t, 0x80085a40u)
#define g_mcard_busy DOA_G(uint8_t, 0x800943ddu)
static code *const DrawSync __attribute__((unused)) = (code *)(uintptr_t)0x80018ae8u;
static code *const cd_FadeAndReadFile __attribute__((unused)) = (code *)(uintptr_t)0x8004c8e4u;
static code *const gpu_ClearFrameBuffers __attribute__((unused)) = (code *)(uintptr_t)0x8006ae38u;
static code *const gs_InitOtHeader __attribute__((unused)) = (code *)(uintptr_t)0x8001d04cu;
static code *const loop_tim_blocks_id_0x10_loadimage_8003685c __attribute__((unused)) = (code *)(uintptr_t)0x8003685cu;
static code *const snd_LoadVab __attribute__((unused)) = (code *)(uintptr_t)0x8006ee54u;
static code *const store_byte_call_snd_set_reverb_volume_800704f8 __attribute__((unused)) = (code *)(uintptr_t)0x800704f8u;
#define DrawSync(...) DOA_CALL(0x80018ae8u __VA_OPT__(,) __VA_ARGS__)
#define gs_InitOtHeader(...) DOA_CALL(0x8001d04cu __VA_OPT__(,) __VA_ARGS__)
#define loop_tim_blocks_id_0x10_loadimage_8003685c(...) DOA_CALL(0x8003685cu __VA_OPT__(,) __VA_ARGS__)
#define cd_FadeAndReadFile(...) DOA_CALL(0x8004c8e4u __VA_OPT__(,) __VA_ARGS__)
#define gpu_ClearFrameBuffers(...) DOA_CALL(0x8006ae38u __VA_OPT__(,) __VA_ARGS__)
#define snd_LoadVab(...) DOA_CALL(0x8006ee54u __VA_OPT__(,) __VA_ARGS__)
#define store_byte_call_snd_set_reverb_volume_800704f8(...) DOA_CALL(0x800704f8u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8007260c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int16_t unaff_s0 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    int32_t iVar1;
    uint8_t * puVar2;
    uint32_t * puVar3;
    int32_t iVar4;
  if (g_exe_loaded_flag == '\0') {
    gpu_ClearFrameBuffers();
  }
  else {
    g_exe_loaded_flag = '\0';
  }
  store_byte_call_snd_set_reverb_volume_800704f8(0);
  g_mcard_busy = 1;
  cd_FadeAndReadFile(6,&g_team_battle_buf_a);
  loop_tim_blocks_id_0x10_loadimage_8003685c(&g_team_battle_buf_a);
  DrawSync(0);
  if (g_title_bg_variant != 0) {
    switch(g_title_bg_variant & 0x7f) {
    case 0:
      unaff_s0 = 8;
      break;
    case 1:
      unaff_s0 = 0x10;
      break;
    case 2:
      unaff_s0 = 0xc;
      break;
    case 4:
      unaff_s0 = 10;
      break;
    case 5:
      unaff_s0 = 0x19;
      break;
    case 6:
      unaff_s0 = 0x15;
      break;
    case 8:
      unaff_s0 = 0x13;
      break;
    case 9:
      unaff_s0 = 0x22;
      break;
    case 0xb:
      unaff_s0 = 0x17;
      break;
    case 0xc:
      unaff_s0 = 4;
      break;
    case 0xd:
      unaff_s0 = 0x27;
    }
    snd_LoadVab((int)unaff_s0,2,&g_team_battle_buf_a);
  }
  iVar4 = 0;
  puVar3 = &g_ot_hdr_title;
  puVar2 = &g_title_bg_data;
  iVar1 = 0;
  do {
    *(undefined4 *)DOA_P(((int)&g_ot_hdr_title + iVar1)) = 2;
    *(uint32_t *)DOA_P(((int)&g_ot_hdr_title_39b4 + iVar1)) = DOA_U(puVar2);
    gs_InitOtHeader(0,3,puVar3);
    puVar3 = puVar3 + 5;
    puVar2 = puVar2 + 0x10;
    iVar4 = iVar4 + 1;
    iVar1 = iVar1 + 0x14;
  } while (iVar4 < 2);
  g_mcard_busy = 0;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8007260c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 40;
    uint64_t r = P_8007260c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_title_bg_data
#undef g_team_battle_buf_a
#undef g_ot_hdr_title
#undef g_ot_hdr_title_39b4
#undef g_exe_loaded_flag
#undef g_title_bg_variant
#undef g_mcard_busy
#undef DrawSync
#undef gs_InitOtHeader
#undef loop_tim_blocks_id_0x10_loadimage_8003685c
#undef cd_FadeAndReadFile
#undef gpu_ClearFrameBuffers
#undef snd_LoadVab
#undef store_byte_call_snd_set_reverb_volume_800704f8
