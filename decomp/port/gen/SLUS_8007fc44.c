#include "../doa_port.h"
/* SLUS report_DrawTimeAttack @0x8007fc44 size 2276 */
#define s_TOTAL_TIME_80069240 (*(uint8_t (*)[11])0x80069240u)
#define s_NEXT_CARD_8006924c (*(uint8_t (*)[10])0x8006924cu)
#define g_continue_count DOA_G(uint8_t, 0x80085e1au)
#define g_play_time_minutes DOA_G(uint8_t, 0x80092868u)
#define s_TIME_ATTACK_REPORT_80069258 (*(uint8_t (*)[19])0x80069258u)
#define s_FASTEST_LAP_8006926c (*(uint8_t (*)[12])0x8006926cu)
#define g_title_fight_flag_a DOA_G(uint8_t, 0x80085790u)
#define g_player0_header (*(DOA_Player (*)[2])0x80093c10u)
#define tbl_report_char_ptrs ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x80085388u)))
#define g_gpu_clear_pending DOA_G(uint8_t, 0x8008e3edu)
#define g_time_attack_char_times DOA_G(uint32_t, 0x80092fb4u)
#define g_gs_screen_w DOA_G(uint32_t, 0x80049eb4u)
#define g_gs_screen_h DOA_G(uint32_t, 0x80049eb8u)
#define g_play_time_seconds DOA_G(uint8_t, 0x8008fc8cu)
#define g_play_time_hours DOA_G(uint8_t, 0x80092858u)
#define g_report_wipe_index DOA_G(uint8_t, 0x80085448u)
static code *const sort_tiles_stepped_loop_8007d42c __attribute__((unused)) = (code *)(uintptr_t)0x8007d42cu;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
static code *const vs_LookupWipeColor __attribute__((unused)) = (code *)(uintptr_t)0x8007d610u;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define sort_tiles_stepped_loop_8007d42c(...) DOA_CALL(0x8007d42cu __VA_OPT__(,) __VA_ARGS__)
#define vs_LookupWipeColor(...) DOA_CALL(0x8007d610u __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_b0 (*(uint8_t (*)[16])DOA_P(_esp + (-176)))
#define local_a0 (*(int16_t *)DOA_P(_esp + (-160)))
#define local_9e (*(int16_t *)DOA_P(_esp + (-158)))
#define local_9c__raw (*(uint32_t *)DOA_P(_esp + (-156)))
#define local_98 (*(uint16_t *)DOA_P(_esp + (-152)))
#define local_90 (*(int16_t *)DOA_P(_esp + (-144)))
#define local_8e (*(int16_t *)DOA_P(_esp + (-142)))
#define local_8c__raw (*(uint32_t *)DOA_P(_esp + (-140)))
#define local_88 (*(uint16_t *)DOA_P(_esp + (-136)))
#define local_80 (*(int16_t *)DOA_P(_esp + (-128)))
#define local_7e (*(int16_t *)DOA_P(_esp + (-126)))
#define local_7c__raw (*(uint32_t *)DOA_P(_esp + (-124)))
#define local_78 (*(uint16_t *)DOA_P(_esp + (-120)))
#define local_70 (*(int16_t *)DOA_P(_esp + (-112)))
#define local_6e (*(int16_t *)DOA_P(_esp + (-110)))
#define local_6c__raw (*(uint32_t *)DOA_P(_esp + (-108)))
#define local_68 (*(uint16_t *)DOA_P(_esp + (-104)))
#define local_60 (*(int16_t *)DOA_P(_esp + (-96)))
#define local_5e (*(int16_t *)DOA_P(_esp + (-94)))
#define local_5c__raw (*(uint32_t *)DOA_P(_esp + (-92)))
#define local_58 (*(uint16_t *)DOA_P(_esp + (-88)))
#define local_50 (*(int16_t *)DOA_P(_esp + (-80)))
#define local_4e (*(int16_t *)DOA_P(_esp + (-78)))
#define local_4c__raw (*(uint32_t *)DOA_P(_esp + (-76)))
#define local_48 (*(uint16_t *)DOA_P(_esp + (-72)))
#define local_40 (*(int16_t *)DOA_P(_esp + (-64)))
#define local_3e (*(int16_t *)DOA_P(_esp + (-62)))
#define local_3c__raw (*(uint32_t *)DOA_P(_esp + (-60)))
#define local_38 (*(uint16_t *)DOA_P(_esp + (-56)))
#define local_30 (*(uint8_t *)DOA_P(_esp + (-48)))
static uint64_t P_8007fc44_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t param_1 = (uint8_t)(a0);
    uint8_t bVar1;
    uint32_t uVar2;
    int32_t iVar3;
    uint16_t uVar4;
    int16_t sVar5;
    int32_t iVar6;
    uint32_t uVar7;
    uint8_t * pcVar8;
    int32_t iVar9;
    uint32_t uVar10;
    uint32_t uVar11;
    int32_t iVar12;
    int32_t iVar13;
  bVar1 = g_continue_count - 1;
  if (g_continue_count == '\n') {
    bVar1 = 8;
  }
  uVar2 = (&g_time_attack_char_times) [(uint)(byte)(&g_title_fight_flag_a)[param_1] * 0xb + (uint)bVar1];
  uVar7 = (undefined4)((ulonglong)uVar2 * 0x88888889 >> 0x20);
  iVar12 = 0;
  uVar10 = uVar2 / 0xe10;
  iVar9 = uVar2 / 0x3c + uVar10 * -0x3c;
  uVar11 = ((uVar2 % 0x3c) * 100) / 0x3c;
  local_30 = param_1;
  bVar1 = vs_LookupWipeColor(g_report_wipe_index);
  uVar2 = (uint)bVar1;
  sort_tiles_stepped_loop_8007d42c(0x58,0x162,bVar1);
  do {
    local_9c__raw = DOA_U(s_TIME_ATTACK_REPORT_80069258);
    local_98 = 0;
    local_a0 = 0xa8 - (short)(g_gs_screen_w / 2);
    local_9e = 0x168 - (short)(g_gs_screen_h / 2);
    uVar4 = (undefined2)uVar2;
    text_DrawString(&local_a0,2,uVar4,(short)uVar7);
    local_8c__raw = DOA_U(s_TOTAL_TIME_80069240);
    local_88 = 3;
    local_90 = 0xa8 - (short)(g_gs_screen_w / 2);
    local_8e = 0x182 - (short)(g_gs_screen_h / 2);
    text_DrawString(&local_90,2,uVar4,(short)uVar7);
    iVar3 = 1;
    iVar6 = 0;
    do {
      iVar6 = iVar6 + -1;
      iVar3 = iVar3 * 10;
    } while (-1 < iVar6);
    iVar6 = 0;
    pcVar8 = local_b0;
    do {
      iVar6 = iVar6 + 1;
      if (iVar3 == 0) break;
      iVar13 = (int)(uint)g_play_time_hours / iVar3;
      if (iVar3 == 0) {
        trap(0x1c00);
      }
      if ((iVar3 == -1) && (g_play_time_hours == 0x80000000)) {
        trap(0x1800);
      }
      uVar7 = (undefined4)((ulonglong)((longlong)iVar13 * 0x66666667) >> 0x20);
      iVar3 = iVar3 / 10;
      *pcVar8 = (uint8_t)iVar13 + (uint8_t)(iVar13 / 10) * -10 + '0';
      pcVar8 = pcVar8 + 1;
    } while (iVar6 < 2);
    pcVar8 = local_b0 + 3;
    iVar3 = 1;
    iVar6 = 0;
    do {
      iVar6 = iVar6 + -1;
      iVar3 = iVar3 * 10;
    } while (-1 < iVar6);
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      if (iVar3 == 0) break;
      iVar13 = (int)(uint)g_play_time_minutes / iVar3;
      if (iVar3 == 0) {
        trap(0x1c00);
      }
      if ((iVar3 == -1) && (g_play_time_minutes == 0x80000000)) {
        trap(0x1800);
      }
      uVar7 = (undefined4)((ulonglong)((longlong)iVar13 * 0x66666667) >> 0x20);
      iVar3 = iVar3 / 10;
      *pcVar8 = (uint8_t)iVar13 + (uint8_t)(iVar13 / 10) * -10 + '0';
      pcVar8 = pcVar8 + 1;
    } while (iVar6 < 2);
    iVar3 = 1;
    iVar6 = 0;
    pcVar8 = local_b0 + 6;
    uVar2 = ((uint)g_play_time_seconds * 100) / 0x3c;
    do {
      iVar6 = iVar6 + -1;
      iVar3 = iVar3 * 10;
    } while (-1 < iVar6);
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      if (iVar3 == 0) break;
      iVar13 = (int)uVar2 / iVar3;
      if (iVar3 == 0) {
        trap(0x1c00);
      }
      if ((iVar3 == -1) && (uVar2 == 0x80000000)) {
        trap(0x1800);
      }
      uVar7 = (undefined4)((ulonglong)((longlong)iVar13 * 0x66666667) >> 0x20);
      iVar3 = iVar3 / 10;
      *pcVar8 = (uint8_t)iVar13 + (uint8_t)(iVar13 / 10) * -10 + '0';
      pcVar8 = pcVar8 + 1;
    } while (iVar6 < 2);
    local_b0[2] = 0x23;
    local_b0[8] = 0;
    local_b0[5] = 0x22;
    local_78 = 3;
    local_80 = 0x168 - (short)(g_gs_screen_w / 2);
    sVar5 = (short)(g_gs_screen_h / 2);
    local_7e = 0x182 - sVar5;
    local_7c__raw = DOA_U(local_b0);
    text_DrawString(&local_80,2,sVar5,(short)uVar7);
    local_6c__raw = DOA_U(s_FASTEST_LAP_8006926c);
    local_68 = 3;
    local_70 = 0xa8 - (short)(g_gs_screen_w / 2);
    local_6e = 0x19c - (short)(g_gs_screen_h / 2);
    text_DrawString(&local_70,2,sVar5,(short)uVar7);
    iVar3 = 1;
    iVar6 = 0;
    do {
      iVar6 = iVar6 + -1;
      iVar3 = iVar3 * 10;
    } while (-1 < iVar6);
    iVar6 = 0;
    pcVar8 = local_b0;
    do {
      iVar6 = iVar6 + 1;
      if (iVar3 == 0) break;
      iVar13 = (int)uVar10 / iVar3;
      if (iVar3 == 0) {
        trap(0x1c00);
      }
      if ((iVar3 == -1) && (uVar10 == 0x80000000)) {
        trap(0x1800);
      }
      uVar7 = (undefined4)((ulonglong)((longlong)iVar13 * 0x66666667) >> 0x20);
      iVar3 = iVar3 / 10;
      *pcVar8 = (uint8_t)iVar13 + (uint8_t)(iVar13 / 10) * -10 + '0';
      pcVar8 = pcVar8 + 1;
    } while (iVar6 < 2);
    pcVar8 = local_b0 + 3;
    iVar3 = 1;
    iVar6 = 0;
    do {
      iVar6 = iVar6 + -1;
      iVar3 = iVar3 * 10;
    } while (-1 < iVar6);
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      if (iVar3 == 0) break;
      iVar13 = iVar9 / iVar3;
      if (iVar3 == 0) {
        trap(0x1c00);
      }
      if ((iVar3 == -1) && (iVar9 == -0x80000000)) {
        trap(0x1800);
      }
      uVar7 = (undefined4)((ulonglong)((longlong)iVar13 * 0x66666667) >> 0x20);
      iVar3 = iVar3 / 10;
      *pcVar8 = (uint8_t)iVar13 + (uint8_t)(iVar13 / 10) * -10 + '0';
      pcVar8 = pcVar8 + 1;
    } while (iVar6 < 2);
    pcVar8 = local_b0 + 6;
    iVar3 = 1;
    iVar6 = 0;
    do {
      iVar6 = iVar6 + -1;
      iVar3 = iVar3 * 10;
    } while (-1 < iVar6);
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      if (iVar3 == 0) break;
      iVar13 = (int)uVar11 / iVar3;
      if (iVar3 == 0) {
        trap(0x1c00);
      }
      if ((iVar3 == -1) && (uVar11 == 0x80000000)) {
        trap(0x1800);
      }
      uVar7 = (undefined4)((ulonglong)((longlong)iVar13 * 0x66666667) >> 0x20);
      iVar3 = iVar3 / 10;
      *pcVar8 = (uint8_t)iVar13 + (uint8_t)(iVar13 / 10) * -10 + '0';
      pcVar8 = pcVar8 + 1;
    } while (iVar6 < 2);
    local_b0[2] = 0x23;
    local_b0[8] = 0;
    local_b0[5] = 0x22;
    local_58 = 3;
    local_60 = 0x168 - (short)(g_gs_screen_w / 2);
    uVar2 = g_gs_screen_h / 2;
    local_5e = 0x19c - (short)uVar2;
    local_5c__raw = DOA_U(local_b0);
    text_DrawString(&local_60,2,(short)uVar2,(short)uVar7);
    local_4c__raw = DOA_U(s_NEXT_CARD_8006924c);
    local_48 = 3;
    local_50 = 0xa8 - (short)(g_gs_screen_w / 2);
    local_4e = 0x1b6 - (short)(g_gs_screen_h / 2);
    text_DrawString(&local_50,2,(short)uVar2,(short)uVar7);
    iVar12 = iVar12 + 1;
    local_40 = 0x168 - (short)(g_gs_screen_w / 2);
    local_3e = 0x1b6 - (short)(g_gs_screen_h / 2);
    local_3c__raw = DOA_U((((uint32_t *)DOA_P(0x80085388u)))[g_player0_header[local_30 ^ 1].hdr.g_player_char_id]);
    local_38 = 3;
    text_DrawString(&local_40,2,(short)uVar2,(short)uVar7);
    g_gpu_clear_pending = 0;
    thread_Sleep(1);
    if (1 < iVar12) {
      return g_doa_last;
    }
  } while( true );

    return g_doa_last;
}
uint64_t P_SLUS_8007fc44(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 192;
    uint64_t r = P_8007fc44_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_TOTAL_TIME_80069240
#undef s_NEXT_CARD_8006924c
#undef g_continue_count
#undef g_play_time_minutes
#undef s_TIME_ATTACK_REPORT_80069258
#undef s_FASTEST_LAP_8006926c
#undef g_title_fight_flag_a
#undef g_player0_header
#undef tbl_report_char_ptrs
#undef g_gpu_clear_pending
#undef g_time_attack_char_times
#undef g_gs_screen_w
#undef g_gs_screen_h
#undef g_play_time_seconds
#undef g_play_time_hours
#undef g_report_wipe_index
#undef thread_Sleep
#undef sort_tiles_stepped_loop_8007d42c
#undef vs_LookupWipeColor
#undef text_DrawString
#undef local_b0
#undef local_a0
#undef local_9e
#undef local_9c__raw
#undef local_98
#undef local_90
#undef local_8e
#undef local_8c__raw
#undef local_88
#undef local_80
#undef local_7e
#undef local_7c__raw
#undef local_78
#undef local_70
#undef local_6e
#undef local_6c__raw
#undef local_68
#undef local_60
#undef local_5e
#undef local_5c__raw
#undef local_58
#undef local_50
#undef local_4e
#undef local_4c__raw
#undef local_48
#undef local_40
#undef local_3e
#undef local_3c__raw
#undef local_38
#undef local_30
