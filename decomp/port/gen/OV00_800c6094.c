#include "../doa_port.h"
/* OV00 timeattack_DrawResultScreen @0x800c6094 size 820 */
#define s_TOTAL_TIME_80094d44 (*(uint8_t (*)[11])0x80094d44u)
#define s_STAGE_80094d58 (*(uint8_t (*)[6])0x80094d58u)
#define s_TIME_ATTACK_RESULT_80094d60 (*(uint8_t (*)[19])0x80094d60u)
#define g_timeattack_stage_min DOA_G(uint8_t, 0x800fd538u)
#define g_timeattack_stage_sec DOA_G(uint8_t, 0x800fd539u)
#define g_timeattack_stage_frame DOA_G(uint8_t, 0x800fd53au)
#define s_result_screen_text_a DOA_G(uint8_t, 0x80094ce8u)
#define s_result_screen_text_b DOA_G(uint8_t, 0x80094cf8u)
#define s_result_screen_text_c DOA_G(uint8_t, 0x80094d00u)
#define g_play_time_seconds DOA_G(uint8_t, 0x8008fc8cu)
#define g_play_time_hours DOA_G(uint8_t, 0x80092858u)
#define s_timeattack_result_text_a DOA_G(uint8_t, 0x80094d50u)
#define g_play_time_minutes DOA_G(uint8_t, 0x80092868u)
#define s_timeattack_result_text_b DOA_G(uint8_t, 0x80094d54u)
static code *const build_sprite_packet_from_byte_table_submit_800c63c8 __attribute__((unused)) = (code *)(uintptr_t)0x800c63c8u;
static code *const clamp_99_split_two_ascii_digits_call_helper_800c64d4 __attribute__((unused)) = (code *)(uintptr_t)0x800c64d4u;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define build_sprite_packet_from_byte_table_submit_800c63c8(...) DOA_CALL(0x800c63c8u __VA_OPT__(,) __VA_ARGS__)
#define clamp_99_split_two_ascii_digits_call_helper_800c64d4(...) DOA_CALL(0x800c64d4u __VA_OPT__(,) __VA_ARGS__)
#define local_48 (*(int16_t *)DOA_P(_esp + (-72)))
#define local_46 (*(int16_t *)DOA_P(_esp + (-70)))
#define local_44__raw (*(uint32_t *)DOA_P(_esp + (-68)))
#define local_40 (*(uint16_t *)DOA_P(_esp + (-64)))
static uint64_t P_800c6094_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t param_1 = (uint8_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint16_t param_3 = (uint16_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
    uint8_t bVar1;
    int16_t sVar2;
    int16_t sVar3;
    int32_t iVar4;
    uint16_t uVar5;
    int16_t sVar6;
    uint16_t uVar7;
    int32_t iVar8;
    int32_t iVar9;
  local_46 = 0x70;
  local_44__raw = DOA_U(s_TOTAL_TIME_80094d44);
  local_48 = -0x18;
  local_40 = 3;
  text_DrawString(&local_48,3,param_3,param_4);
  local_46 = 0x90;
  local_48 = -0x18;
  clamp_99_split_two_ascii_digits_call_helper_800c64d4(g_play_time_hours,&local_48,4);
  local_48 = 0x40;
  clamp_99_split_two_ascii_digits_call_helper_800c64d4(g_play_time_minutes,&local_48,4);
  uVar5 = 4;
  local_48 = 0x98;
  clamp_99_split_two_ascii_digits_call_helper_800c64d4 ((uint8_t)(((uint)g_play_time_seconds * 100) / 0x3c),&local_48,4);
  local_48 = 0x30;
  local_44__raw = DOA_U(&s_timeattack_result_text_a);
  text_DrawString(&local_48,5,uVar5,param_4);
  local_48 = 0x88;
  local_44__raw = DOA_U(&s_timeattack_result_text_b);
  text_DrawString(&local_48,5,uVar5,param_4);
  local_48 = 0x9c;
  local_46 = 0xb8;
  local_44__raw = DOA_U(&s_result_screen_text_a);
  local_40 = 5;
  text_DrawString(&local_48,5,uVar5,param_4);
  local_48 = 0xb4;
  local_46 = 0xc0;
  if (param_1 == '\0') {
    local_44__raw = DOA_U(&s_result_screen_text_b);
  }
  else {
    local_44__raw = DOA_U(&s_result_screen_text_c);
  }
  local_40 = 3;
  text_DrawString(&local_48,3,uVar5,param_4);
  iVar9 = 9;
  iVar8 = 0x36;
  do {
    bVar1 = *(byte *)DOA_P((iVar8 + -0x7ff141f4));
    sVar2 = *(short *)DOA_P((iVar8 + -0x7ff141f8));
    sVar3 = *(short *)DOA_P((iVar8 + -0x7ff141f6));
    iVar8 = iVar8 + -6;
    uVar7 = 0x80;
    sVar6 = sVar3;
    build_sprite_packet_from_byte_table_submit_800c63c8((uint)bVar1,sVar2,sVar3,0x80);
    local_46 = sVar3 + 0x10;
    local_44__raw = DOA_U(s_STAGE_80094d58);
    local_40 = 3;
    local_48 = sVar2 + 0x38;
    text_DrawString(&local_48,3,sVar6,uVar7);
    local_48 = sVar2 + 0x78;
    clamp_99_split_two_ascii_digits_call_helper_800c64d4((uint8_t)iVar9 + 0x01,&local_48,3);
    uVar5 = 3;
    local_46 = sVar3 + 0x30;
    iVar4 = (uint)bVar1 * 3;
    iVar9 = iVar9 + -1;
    local_48 = sVar2 + 0x38;
    clamp_99_split_two_ascii_digits_call_helper_800c64d4 ((&g_timeattack_stage_min)[iVar4],&local_48,3);
    local_48 = sVar2 + 0x50;
    local_44__raw = DOA_U(&s_timeattack_result_text_a);
    text_DrawString(&local_48,2,uVar5,uVar7);
    local_48 = sVar2 + 0x58;
    uVar5 = 3;
    clamp_99_split_two_ascii_digits_call_helper_800c64d4 ((&g_timeattack_stage_sec)[iVar4],&local_48,3);
    local_48 = sVar2 + 0x6f;
    local_44__raw = DOA_U(&s_timeattack_result_text_b);
    text_DrawString(&local_48,2,uVar5,uVar7);
    uVar5 = 3;
    local_48 = sVar2 + 0x78;
    clamp_99_split_two_ascii_digits_call_helper_800c64d4 ((&g_timeattack_stage_frame)[iVar4],&local_48,3);
  } while (-1 < iVar9);
  local_48 = -0xd8;
  local_46 = 0xff38;
  local_44__raw = DOA_U(s_TIME_ATTACK_RESULT_80094d60);
  local_40 = 3;
  text_DrawString(&local_48,5,uVar5,uVar7);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800c6094(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 88;
    uint64_t r = P_800c6094_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_TOTAL_TIME_80094d44
#undef s_STAGE_80094d58
#undef s_TIME_ATTACK_RESULT_80094d60
#undef g_timeattack_stage_min
#undef g_timeattack_stage_sec
#undef g_timeattack_stage_frame
#undef s_result_screen_text_a
#undef s_result_screen_text_b
#undef s_result_screen_text_c
#undef g_play_time_seconds
#undef g_play_time_hours
#undef s_timeattack_result_text_a
#undef g_play_time_minutes
#undef s_timeattack_result_text_b
#undef text_DrawString
#undef build_sprite_packet_from_byte_table_submit_800c63c8
#undef clamp_99_split_two_ascii_digits_call_helper_800c64d4
#undef local_48
#undef local_46
#undef local_44__raw
#undef local_40
