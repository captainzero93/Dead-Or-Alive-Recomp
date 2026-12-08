#include "../doa_port.h"
/* SLUS report_DrawKumite @0x80080874 size 2028 */
#define s_NEXT_CARD_8006924c (*(uint8_t (*)[10])0x8006924cu)
#define s_KUMITE_REPORT_80069294 (*(uint8_t (*)[14])0x80069294u)
#define g_continue_count DOA_G(uint8_t, 0x80085e1au)
#define s_MATCH_COUNT_800692a4 (*(uint8_t (*)[12])0x800692a4u)
#define s_WIN_RATE_800692b0 (*(uint8_t (*)[9])0x800692b0u)
#define g_survival_win_count DOA_G(uint8_t, 0x8009286eu)
#define g_player0_header (*(DOA_Player (*)[2])0x80093c10u)
#define tbl_report_char_ptrs ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x80085388u)))
#define g_gpu_clear_pending DOA_G(uint8_t, 0x8008e3edu)
#define g_gs_screen_w DOA_G(uint32_t, 0x80049eb4u)
#define g_gs_screen_h DOA_G(uint32_t, 0x80049eb8u)
#define g_kumite_stage_idx DOA_G(uint8_t, 0x800943e2u)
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
static uint64_t P_80080874_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
    uint8_t bVar1;
    uint32_t uVar2;
    int32_t iVar3;
    uint16_t uVar4;
    int32_t iVar5;
    uint8_t * pcVar6;
    int32_t iVar7;
    int32_t iVar8;
    uint32_t uVar9;
  iVar7 = 0;
  bVar1 = vs_LookupWipeColor(g_report_wipe_index);
  uVar2 = (uint)bVar1;
  sort_tiles_stepped_loop_8007d42c(0x58,0x162,bVar1);
  do {
    local_74__raw = DOA_U(s_KUMITE_REPORT_80069294);
    local_70 = 0;
    local_78 = 0xa8 - (short)(g_gs_screen_w / 2);
    local_76 = 0x168 - (short)(g_gs_screen_h / 2);
    uVar4 = (undefined2)uVar2;
    text_DrawString(&local_78,2,uVar4,(short)param_4);
    local_64__raw = DOA_U(s_MATCH_COUNT_800692a4);
    local_60 = 3;
    local_68 = 0xa8 - (short)(g_gs_screen_w / 2);
    local_66 = 0x182 - (short)(g_gs_screen_h / 2);
    text_DrawString(&local_68,2,uVar4,(short)param_4);
    iVar3 = 1;
    iVar5 = 0;
    do {
      iVar5 = iVar5 + -1;
      iVar3 = iVar3 * 10;
    } while (-1 < iVar5);
    iVar5 = 0;
    pcVar6 = local_88;
    do {
      if (iVar3 == 0) break;
      iVar8 = (int)(uint)g_continue_count / iVar3;
      if (iVar3 == 0) {
        trap(0x1c00);
      }
      if ((iVar3 == -1) && (g_continue_count == 0x80000000)) {
        trap(0x1800);
      }
      param_4 = (undefined4)((ulonglong)((longlong)iVar8 * 0x66666667) >> 0x20);
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 / 10;
      *pcVar6 = (uint8_t)iVar8 + (uint8_t)(iVar8 / 10) * -10 + '0';
      pcVar6 = pcVar6 + 1;
    } while (iVar5 < 2);
    local_88[2] = 0x20;
    local_88[3] = 0x2f;
    local_88[4] = 0x20;
    if (g_kumite_stage_idx == '\0') {
      pcVar6 = local_88 + 5;
      iVar3 = 1;
      iVar5 = 0;
      do {
        iVar5 = iVar5 + -1;
        iVar3 = iVar3 * 10;
      } while (-1 < iVar5);
      iVar5 = 0;
      do {
        if (iVar3 == 0) goto LAB_80080c00;
        iVar8 = 0x1e / iVar3;
        if (iVar3 == 0) {
          trap(0x1c00);
        }
        param_4 = (undefined4)((ulonglong)((longlong)iVar8 * 0x66666667) >> 0x20);
        iVar5 = iVar5 + 1;
        iVar3 = iVar3 / 10;
        *pcVar6 = (uint8_t)iVar8 + (uint8_t)(iVar8 / 10) * -10 + '0';
        pcVar6 = pcVar6 + 1;
      } while (iVar5 < 2);
      local_88[7] = 0;
    }
    else {
      pcVar6 = local_88 + 5;
      if (g_kumite_stage_idx == 0x01) {
        iVar3 = 1;
        iVar5 = 0;
        do {
          iVar5 = iVar5 + -1;
          iVar3 = iVar3 * 10;
        } while (-1 < iVar5);
        iVar5 = 0;
        do {
          if (iVar3 == 0) break;
          iVar8 = 0x32 / iVar3;
          if (iVar3 == 0) {
            trap(0x1c00);
          }
          param_4 = (undefined4)((ulonglong)((longlong)iVar8 * 0x66666667) >> 0x20);
          iVar5 = iVar5 + 1;
          iVar3 = iVar3 / 10;
          *pcVar6 = (uint8_t)iVar8 + (uint8_t)(iVar8 / 10) * -10 + '0';
          pcVar6 = pcVar6 + 1;
        } while (iVar5 < 2);
LAB_80080c00:
        local_88[7] = 0;
      }
      else {
        iVar3 = 1;
        iVar5 = 1;
        do {
          iVar5 = iVar5 + -1;
          iVar3 = iVar3 * 10;
        } while (-1 < iVar5);
        iVar5 = 0;
        do {
          if (iVar3 == 0) break;
          iVar8 = 100 / iVar3;
          if (iVar3 == 0) {
            trap(0x1c00);
          }
          param_4 = (undefined4)((ulonglong)((longlong)iVar8 * 0x66666667) >> 0x20);
          iVar5 = iVar5 + 1;
          iVar3 = iVar3 / 10;
          *pcVar6 = (uint8_t)iVar8 + (uint8_t)(iVar8 / 10) * -10 + '0';
          pcVar6 = pcVar6 + 1;
        } while (iVar5 < 3);
        local_88[8] = 0;
      }
    }
    uVar4 = (undefined2)iVar5;
    if (local_88[0] == '0') {
      local_54__raw = DOA_U(local_88 + 1);
    }
    else {
      local_54__raw = DOA_U(local_88);
    }
    local_50 = 3;
    local_58 = 0x168 - (short)(g_gs_screen_w / 2);
    local_56 = 0x182 - (short)(g_gs_screen_h / 2);
    text_DrawString(&local_58,2,uVar4,(short)param_4);
    local_54__raw = DOA_U(s_WIN_RATE_800692b0);
    local_50 = 3;
    local_58 = 0xa8 - (short)(g_gs_screen_w / 2);
    local_56 = 0x19c - (short)(g_gs_screen_h / 2);
    text_DrawString(&local_58,2,uVar4,(short)param_4);
    pcVar6 = local_88;
    iVar3 = 1;
    iVar5 = 2;
    uVar2 = (uint)g_continue_count;
    uVar9 = ((uint)g_survival_win_count * 1000) / uVar2;
    if (uVar2 == 0) {
      trap(0x1c00);
    }
    if ((uVar2 == 0xffffffff) && ((uint)g_survival_win_count * 1000 == 0x80000000)) {
      trap(0x1800);
    }
    do {
      iVar5 = iVar5 + -1;
      iVar3 = iVar3 * 10;
    } while (-1 < iVar5);
    uVar2 = 0;
    do {
      if (iVar3 == 0) break;
      iVar5 = (int)uVar9 / iVar3;
      if (iVar3 == 0) {
        trap(0x1c00);
      }
      if ((iVar3 == -1) && (uVar9 == 0x80000000)) {
        trap(0x1800);
      }
      param_4 = (undefined4)((ulonglong)((longlong)iVar5 * 0x66666667) >> 0x20);
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 / 10;
      *pcVar6 = (uint8_t)iVar5 + (uint8_t)(iVar5 / 10) * -10 + '0';
      pcVar6 = pcVar6 + 1;
    } while ((int)uVar2 < 4);
    local_88[4] = local_88[3];
    local_88[3] = 0x2e;
    local_88[5] = 0x25;
    local_88[6] = 0;
    if (local_88[0] == '0') {
      local_44__raw = DOA_U(local_88 + 1);
    }
    else {
      local_44__raw = DOA_U(local_88);
    }
    local_40 = 3;
    local_48 = 0x168 - (short)(g_gs_screen_w / 2);
    local_46 = 0x19c - (short)(g_gs_screen_h / 2);
    text_DrawString(&local_48,2,(short)uVar2,(short)param_4);
    local_44__raw = DOA_U(s_NEXT_CARD_8006924c);
    local_40 = 3;
    local_48 = 0xa8 - (short)(g_gs_screen_w / 2);
    local_46 = 0x1b6 - (short)(g_gs_screen_h / 2);
    text_DrawString(&local_48,2,(short)uVar2,(short)param_4);
    iVar7 = iVar7 + 1;
    local_38 = 0x168 - (short)(g_gs_screen_w / 2);
    local_36 = 0x1b6 - (short)(g_gs_screen_h / 2);
    local_34__raw = DOA_U((((uint32_t *)DOA_P(0x80085388u)))[g_player0_header[(param_1 ^ 1) & 0xff].hdr.g_player_char_id]);
    local_30 = 3;
    text_DrawString(&local_38,2,(short)uVar2,(short)param_4);
    g_gpu_clear_pending = 0;
    thread_Sleep(1);
    if (1 < iVar7) {
      return g_doa_last;
    }
  } while( true );

    return g_doa_last;
}
uint64_t P_SLUS_80080874(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 152;
    uint64_t r = P_80080874_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_NEXT_CARD_8006924c
#undef s_KUMITE_REPORT_80069294
#undef g_continue_count
#undef s_MATCH_COUNT_800692a4
#undef s_WIN_RATE_800692b0
#undef g_survival_win_count
#undef g_player0_header
#undef tbl_report_char_ptrs
#undef g_gpu_clear_pending
#undef g_gs_screen_w
#undef g_gs_screen_h
#undef g_kumite_stage_idx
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
