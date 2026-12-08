#include "../doa_port.h"
/* SLUS sfx_UpdateQueue @0x8006ec08 size 588 */
#define g_sfx_voice_busy DOA_G(uint8_t, 0x800932b0u)
#define buf_sfx_queue_id DOA_G(uint8_t, 0x80085730u)
#define buf_sfx_queue_param DOA_G(uint16_t, 0x80085732u)
#define buf_spu_key_status DOA_G(uint8_t, 0x8008e468u)
#define g_sfx_queue_count DOA_G(uint16_t, 0x80085904u)
#define buf_sfx_voice_active DOA_G(uint8_t, 0x8008e130u)
#define buf_sfx_voice_active_b DOA_G(uint8_t, 0x8008e131u)
static code *const SpuGetAllKeysStatus __attribute__((unused)) = (code *)(uintptr_t)0x80034650u;
static code *const loop_forever_thread_sleep_1_8006b58c __attribute__((unused)) = (code *)(uintptr_t)0x8006b58cu;
static code *const select_sfx_entry_by_bank_and_id_8006f0b4 __attribute__((unused)) = (code *)(uintptr_t)0x8006f0b4u;
static code *const snd_select_sfx_table_8006fa44 __attribute__((unused)) = (code *)(uintptr_t)0x8006fa44u;
#define SpuGetAllKeysStatus(...) DOA_CALL(0x80034650u __VA_OPT__(,) __VA_ARGS__)
#define loop_forever_thread_sleep_1_8006b58c(...) DOA_CALL(0x8006b58cu __VA_OPT__(,) __VA_ARGS__)
#define select_sfx_entry_by_bank_and_id_8006f0b4(...) DOA_CALL(0x8006f0b4u __VA_OPT__(,) __VA_ARGS__)
#define snd_select_sfx_table_8006fa44(...) DOA_CALL(0x8006fa44u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8006ec08_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    char cVar1;
    uint16_t uVar2;
    int16_t sVar3;
    int32_t iVar4;
    uint32_t uVar5;
    char * pcVar6;
    uint8_t * pbVar7;
    char * pcVar8;
    int32_t iVar9;
    uint16_t * puVar10;
  SpuGetAllKeysStatus(&buf_spu_key_status);
  iVar9 = 0;
  iVar4 = 0;
  do {
    if (((&buf_spu_key_status)[iVar4 >> 0x10] == '\0') || ((&buf_spu_key_status)[iVar4 >> 0x10] == '\x03')) {
      (&g_sfx_voice_busy)[iVar4 >> 0x10] = 0;
    }
    iVar9 = iVar9 + 1;
    iVar4 = iVar9 * 0x10000;
  } while (iVar9 * 0x10000 >> 0x10 < 0x18);
  pcVar8 = &buf_sfx_queue_id;
  if (0 < (short)g_sfx_queue_count) {
    puVar10 = &buf_sfx_queue_param;
    do {
      if ((*pcVar8 == -1) && (((uVar5 = *puVar10 & 0xff, (*puVar10 & 0xff00) == 0x2000 || (uVar5 - 0x1c < 2)) || (uVar5 == 0x1b)))) {
        pcVar6 = &buf_sfx_voice_active;
        if (buf_sfx_voice_active != '\0') {
          sVar3 = 1;
          do {
            pcVar6 = pcVar6 + 8;
            if (7 < sVar3) {
              loop_forever_thread_sleep_1_8006b58c();
            }
            sVar3 = sVar3 + 1;
          } while (*pcVar6 != '\0');
        }
        *pcVar6 = '\x02';
        pcVar6[1] = '\x03';
        pcVar6[2] = '\x06';
        cVar1 = *pcVar8;
        pcVar6[4] = '0';
        pcVar6[5] = '\0';
        pcVar6[3] = cVar1;
        *(ushort *)DOA_P((pcVar6 + 6)) = *puVar10;
      }
      uVar2 = *puVar10;
      puVar10 = puVar10 + 2;
      select_sfx_entry_by_bank_and_id_8006f0b4(*pcVar8,(uint)uVar2);
      g_sfx_queue_count = g_sfx_queue_count - 1;
      pcVar8 = pcVar8 + 4;
    } while (0 < (int)((uint)g_sfx_queue_count << 0x10));
  }
  pbVar7 = (byte *)DOA_P(&buf_sfx_voice_active);
  iVar4 = 0;
  pcVar8 = &buf_sfx_voice_active_b;
  do {
    if ((*pbVar7 != 0) && (cVar1 = *pcVar8, *pcVar8 = cVar1 + -1, (char)(cVar1 + -1) == '\0')) {
      snd_select_sfx_table_8006fa44 (pcVar8[2],(uint)*(ushort *)DOA_P((pcVar8 + 5)), 0x7f - (uint)*(ushort *)DOA_P((pcVar8 + 3)) * (2 - (uint)*pbVar7) & 0xffff);
      *pbVar7 = *pbVar7 - 1;
      *pcVar8 = pcVar8[1];
    }
    pcVar8 = pcVar8 + 8;
    iVar4 = iVar4 + 1;
    pbVar7 = pbVar7 + 8;
  } while (iVar4 * 0x10000 >> 0x10 < 8);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8006ec08(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 40;
    uint64_t r = P_8006ec08_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_sfx_voice_busy
#undef buf_sfx_queue_id
#undef buf_sfx_queue_param
#undef buf_spu_key_status
#undef g_sfx_queue_count
#undef buf_sfx_voice_active
#undef buf_sfx_voice_active_b
#undef SpuGetAllKeysStatus
#undef loop_forever_thread_sleep_1_8006b58c
#undef select_sfx_entry_by_bank_and_id_8006f0b4
#undef snd_select_sfx_table_8006fa44
