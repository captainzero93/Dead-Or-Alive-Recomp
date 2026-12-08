#include "../doa_port.h"
/* SLUS call_snd_seqclose0_allvoicesreset_zero_8_buf_sfx_voice_a_800705c4 @0x800705c4 size 108 */
#define g_sfx_queue_count DOA_G(uint16_t, 0x80085904u)
#define buf_sfx_voice_active DOA_G(uint8_t, 0x8008e130u)
#define g_snd_current_seq DOA_G(int16_t, 0x80085e24u)   /* asm: signed loads */
static code *const call_snd_seqclosereset_arg_and_0_8002c18c __attribute__((unused)) = (code *)(uintptr_t)0x8002c18cu;
static code *const snd_AllVoicesReset __attribute__((unused)) = (code *)(uintptr_t)0x8002ca4cu;
#define call_snd_seqclosereset_arg_and_0_8002c18c(...) DOA_CALL(0x8002c18cu __VA_OPT__(,) __VA_ARGS__)
#define snd_AllVoicesReset(...) DOA_CALL(0x8002ca4cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800705c4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t iVar1;
    int32_t iVar2;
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
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_800705c4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_800705c4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_sfx_queue_count
#undef buf_sfx_voice_active
#undef g_snd_current_seq
#undef call_snd_seqclosereset_arg_and_0_8002c18c
#undef snd_AllVoicesReset
