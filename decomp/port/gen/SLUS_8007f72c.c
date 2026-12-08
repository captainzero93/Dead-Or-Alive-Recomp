#include "../doa_port.h"
/* SLUS report_DrawTournament @0x8007f72c size 1304 */
#define s_TOURNAMENT_REPORT_8006922c (*(uint8_t (*)[18])0x8006922cu)
#define s_TOTAL_TIME_80069240 (*(uint8_t (*)[11])0x80069240u)
#define g_play_time_minutes DOA_G(uint8_t, 0x80092868u)
#define s_NEXT_CARD_8006924c (*(uint8_t (*)[10])0x8006924cu)
#define g_player0_header (*(DOA_Player (*)[2])0x80093c10u)
#define g_gs_screen_w DOA_G(uint32_t, 0x80049eb4u)
#define g_gs_screen_h DOA_G(uint32_t, 0x80049eb8u)
#define g_play_time_seconds DOA_G(uint8_t, 0x8008fc8cu)
#define tbl_report_char_ptrs ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x80085388u)))
#define g_play_time_hours DOA_G(uint8_t, 0x80092858u)
#define g_gpu_clear_pending DOA_G(uint8_t, 0x8008e3edu)
#define g_report_wipe_index DOA_G(uint8_t, 0x80085448u)
static code *const sort_tiles_stepped_loop_8007d42c __attribute__((unused)) = (code *)(uintptr_t)0x8007d42cu;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
static code *const vs_LookupWipeColor __attribute__((unused)) = (code *)(uintptr_t)0x8007d610u;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define sort_tiles_stepped_loop_8007d42c(...) DOA_CALL(0x8007d42cu __VA_OPT__(,) __VA_ARGS__)
#define vs_LookupWipeColor(...) DOA_CALL(0x8007d610u __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_88 (*(uint8_t (*)[16])DOA_P(_esp + (-136)))
#define local_78 (*(int16_t *)DOA_P(_esp + (-120)))
#define local_76 (*(int16_t *)DOA_P(_esp + (-118)))
#define local_74__raw (*(uint32_t *)DOA_P(_esp + (-116)))
#define local_70 (*(uint16_t *)DOA_P(_esp + (-112)))
#define local_68 (*(int16_t *)DOA_P(_esp + (-104)))
#define local_66 (*(int16_t *)DOA_P(_esp + (-102)))
#define local_64__raw (*(uint32_t *)DOA_P(_esp + (-100)))
#define local_60 (*(uint16_t *)DOA_P(_esp + (-96)))
#define local_58 (*(int16_t *)DOA_P(_esp + (-88)))
#define local_56 (*(int16_t *)DOA_P(_esp + (-86)))
#define local_54__raw (*(uint32_t *)DOA_P(_esp + (-84)))
#define local_50 (*(uint16_t *)DOA_P(_esp + (-80)))
#define local_48 (*(int16_t *)DOA_P(_esp + (-72)))
#define local_46 (*(int16_t *)DOA_P(_esp + (-70)))
#define local_44__raw (*(uint32_t *)DOA_P(_esp + (-68)))
#define local_40 (*(uint16_t *)DOA_P(_esp + (-64)))
#define local_38 (*(int16_t *)DOA_P(_esp + (-56)))
#define local_36 (*(int16_t *)DOA_P(_esp + (-54)))
#define local_34__raw (*(uint32_t *)DOA_P(_esp + (-52)))
#define local_30 (*(uint16_t *)DOA_P(_esp + (-48)))
static uint64_t P_8007f72c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
    uint8_t bVar1;
    int32_t iVar2;
    uint16_t uVar3;
    int32_t iVar4;
    uint32_t uVar5;
    uint8_t * pcVar6;
    int32_t iVar7;
    int32_t iVar8;
  iVar7 = 0;
  bVar1 = vs_LookupWipeColor(g_report_wipe_index);
  uVar5 = (uint)bVar1;
  sort_tiles_stepped_loop_8007d42c(0x58,0x162,bVar1);
  do {
    local_74__raw = DOA_U(s_TOURNAMENT_REPORT_8006922c);
    local_70 = 0;
    local_78 = 0xa8 - (short)(g_gs_screen_w / 2);
    local_76 = 0x168 - (short)(g_gs_screen_h / 2);
    uVar3 = (undefined2)uVar5;
    text_DrawString(&local_78,2,uVar3,(short)param_4);
    local_64__raw = DOA_U(s_TOTAL_TIME_80069240);
    local_60 = 3;
    local_68 = 0xa8 - (short)(g_gs_screen_w / 2);
    local_66 = 0x182 - (short)(g_gs_screen_h / 2);
    text_DrawString(&local_68,2,uVar3,(short)param_4);
    iVar2 = 1;
    iVar4 = 0;
    do {
      iVar4 = iVar4 + -1;
      iVar2 = iVar2 * 10;
    } while (-1 < iVar4);
    iVar4 = 0;
    pcVar6 = local_88;
    do {
      iVar4 = iVar4 + 1;
      if (iVar2 == 0) break;
      iVar8 = (int)(uint)g_play_time_hours / iVar2;
      if (iVar2 == 0) {
        trap(0x1c00);
      }
      if ((iVar2 == -1) && (g_play_time_hours == 0x80000000)) {
        trap(0x1800);
      }
      param_4 = (undefined4)((ulonglong)((longlong)iVar8 * 0x66666667) >> 0x20);
      iVar2 = iVar2 / 10;
      *pcVar6 = (uint8_t)iVar8 + (uint8_t)(iVar8 / 10) * -10 + '0';
      pcVar6 = pcVar6 + 1;
    } while (iVar4 < 2);
    pcVar6 = local_88 + 3;
    iVar2 = 1;
    iVar4 = 0;
    do {
      iVar4 = iVar4 + -1;
      iVar2 = iVar2 * 10;
    } while (-1 < iVar4);
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      if (iVar2 == 0) break;
      iVar8 = (int)(uint)g_play_time_minutes / iVar2;
      if (iVar2 == 0) {
        trap(0x1c00);
      }
      if ((iVar2 == -1) && (g_play_time_minutes == 0x80000000)) {
        trap(0x1800);
      }
      param_4 = (undefined4)((ulonglong)((longlong)iVar8 * 0x66666667) >> 0x20);
      iVar2 = iVar2 / 10;
      *pcVar6 = (uint8_t)iVar8 + (uint8_t)(iVar8 / 10) * -10 + '0';
      pcVar6 = pcVar6 + 1;
    } while (iVar4 < 2);
    iVar2 = 1;
    iVar4 = 0;
    pcVar6 = local_88 + 6;
    uVar5 = ((uint)g_play_time_seconds * 100) / 0x3c;
    do {
      iVar4 = iVar4 + -1;
      iVar2 = iVar2 * 10;
    } while (-1 < iVar4);
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      if (iVar2 == 0) break;
      iVar8 = (int)uVar5 / iVar2;
      if (iVar2 == 0) {
        trap(0x1c00);
      }
      if ((iVar2 == -1) && (uVar5 == 0x80000000)) {
        trap(0x1800);
      }
      param_4 = (undefined4)((ulonglong)((longlong)iVar8 * 0x66666667) >> 0x20);
      iVar2 = iVar2 / 10;
      *pcVar6 = (uint8_t)iVar8 + (uint8_t)(iVar8 / 10) * -10 + '0';
      pcVar6 = pcVar6 + 1;
    } while (iVar4 < 2);
    local_88[2] = 0x23;
    local_88[8] = 0;
    local_88[5] = 0x22;
    local_50 = 3;
    local_58 = 0x168 - (short)(g_gs_screen_w / 2);
    uVar5 = g_gs_screen_h / 2;
    local_56 = 0x182 - (short)uVar5;
    local_54__raw = DOA_U(local_88);
    text_DrawString(&local_58,2,(short)uVar5,(short)param_4);
    local_44__raw = DOA_U(s_NEXT_CARD_8006924c);
    local_40 = 3;
    local_48 = 0xa8 - (short)(g_gs_screen_w / 2);
    local_46 = 0x19c - (short)(g_gs_screen_h / 2);
    text_DrawString(&local_48,2,(short)uVar5,(short)param_4);
    iVar7 = iVar7 + 1;
    local_38 = 0x168 - (short)(g_gs_screen_w / 2);
    local_36 = 0x19c - (short)(g_gs_screen_h / 2);
    local_34__raw = DOA_U((((uint32_t *)DOA_P(0x80085388u)))[g_player0_header[(param_1 ^ 1) & 0xff].hdr.g_player_char_id]);
    local_30 = 3;
    text_DrawString(&local_38,2,(short)uVar5,(short)param_4);
    g_gpu_clear_pending = 0;
    thread_Sleep(1);
    if (1 < iVar7) {
      return g_doa_last;
    }
  } while( true );

    return g_doa_last;
}
uint64_t P_SLUS_8007f72c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 152;
    uint64_t r = P_8007f72c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_TOURNAMENT_REPORT_8006922c
#undef s_TOTAL_TIME_80069240
#undef g_play_time_minutes
#undef s_NEXT_CARD_8006924c
#undef g_player0_header
#undef g_gs_screen_w
#undef g_gs_screen_h
#undef g_play_time_seconds
#undef tbl_report_char_ptrs
#undef g_play_time_hours
#undef g_gpu_clear_pending
#undef g_report_wipe_index
#undef thread_Sleep
#undef sort_tiles_stepped_loop_8007d42c
#undef vs_LookupWipeColor
#undef text_DrawString
#undef local_88
#undef local_78
#undef local_76
#undef local_74__raw
#undef local_70
#undef local_68
#undef local_66
#undef local_64__raw
#undef local_60
#undef local_58
#undef local_56
#undef local_54__raw
#undef local_50
#undef local_48
#undef local_46
#undef local_44__raw
#undef local_40
#undef local_38
#undef local_36
#undef local_34__raw
#undef local_30
