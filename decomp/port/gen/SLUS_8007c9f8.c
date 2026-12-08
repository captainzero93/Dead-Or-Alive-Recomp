#include "../doa_port.h"
/* SLUS vs_DrawResultTable @0x8007c9f8 size 2612 */
#define s_AGAIN_8008521c (*(uint8_t (*)[6])0x8008521cu)
#define s_CHARACTER_SELECT_80085234 (*(uint8_t (*)[17])0x80085234u)
#define s_VERSUS_RESULT_8008525c (*(uint8_t (*)[14])0x8008525cu)
#define s_vs_report_line_a DOA_G(uint8_t, 0x80085218u)
#define s_vs_report_line_b DOA_G(uint8_t, 0x80085224u)
#define s_vs_report_line_c DOA_G(uint8_t, 0x80085228u)
#define s_vs_report_line_d DOA_G(uint8_t, 0x80085230u)
#define s_vs_report_line_e DOA_G(uint8_t, 0x80085248u)
#define s_vs_result_label_a DOA_G(uint8_t, 0x8008526cu)
#define s_vs_result_label_b DOA_G(uint8_t, 0x80085270u)
#define tbl_vs_result_string_ptrs ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x80085278u)))
#define tbl_vs_result_col_y0 DOA_G(uint8_t, 0x800852a4u)
#define tbl_vs_result_col_y1 DOA_G(uint8_t, 0x800852a5u)
#define buf_vs_result_scores_p1 DOA_G(uint8_t, 0x80085408u)
#define g_gs_screen_w DOA_G(uint32_t, 0x80049eb4u)
#define tbl_vs_result_row_x DOA_G(uint8_t, 0x800852bcu)
#define buf_vs_result_scores_p2 DOA_G(uint8_t, 0x80085413u)
#define g_gs_screen_h DOA_G(uint32_t, 0x80049eb8u)
#define buf_vs_result_scores_p1_b DOA_G(uint8_t, 0x8008541eu)
#define buf_vs_result_scores_p2_b DOA_G(uint8_t, 0x80085429u)
#define g_cfg_roster_page_a DOA_G(uint8_t, 0x80092cc8u)
#define g_cfg_roster_page_b DOA_G(uint8_t, 0x80092cc9u)
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_100 (*(uint8_t *)DOA_P(_esp + (-256)))
#define local_ff (*(uint8_t *)DOA_P(_esp + (-255)))
#define local_fe (*(uint8_t *)DOA_P(_esp + (-254)))
#define local_f8 (*(int16_t *)DOA_P(_esp + (-248)))
#define local_f6 (*(int16_t *)DOA_P(_esp + (-246)))
#define local_f4__raw (*(uint32_t *)DOA_P(_esp + (-244)))
#define local_f0 (*(uint16_t *)DOA_P(_esp + (-240)))
#define local_e8 (*(int16_t *)DOA_P(_esp + (-232)))
#define local_e6 (*(int16_t *)DOA_P(_esp + (-230)))
#define local_e4__raw (*(uint32_t *)DOA_P(_esp + (-228)))
#define local_e0 (*(uint16_t *)DOA_P(_esp + (-224)))
#define local_d8 (*(int16_t *)DOA_P(_esp + (-216)))
#define local_d6 (*(uint16_t *)DOA_P(_esp + (-214)))
#define local_d4__raw (*(uint32_t *)DOA_P(_esp + (-212)))
#define local_d0 (*(uint16_t *)DOA_P(_esp + (-208)))
#define local_c8 (*(int16_t *)DOA_P(_esp + (-200)))
#define local_c6 (*(int16_t *)DOA_P(_esp + (-198)))
#define local_c4__raw (*(uint32_t *)DOA_P(_esp + (-196)))
#define local_c0 (*(uint16_t *)DOA_P(_esp + (-192)))
#define local_b8 (*(int16_t *)DOA_P(_esp + (-184)))
#define local_b6 (*(int16_t *)DOA_P(_esp + (-182)))
#define local_b4__raw (*(uint32_t *)DOA_P(_esp + (-180)))
#define local_b0 (*(uint16_t *)DOA_P(_esp + (-176)))
#define local_a8 (*(int16_t *)DOA_P(_esp + (-168)))
#define local_a6 (*(int16_t *)DOA_P(_esp + (-166)))
#define local_a4__raw (*(uint32_t *)DOA_P(_esp + (-164)))
#define local_a0 (*(uint16_t *)DOA_P(_esp + (-160)))
#define local_98 (*(int16_t *)DOA_P(_esp + (-152)))
#define local_96 (*(int16_t *)DOA_P(_esp + (-150)))
#define local_94__raw (*(uint32_t *)DOA_P(_esp + (-148)))
#define local_90 (*(uint16_t *)DOA_P(_esp + (-144)))
#define local_88 (*(int16_t *)DOA_P(_esp + (-136)))
#define local_86 (*(int16_t *)DOA_P(_esp + (-134)))
#define local_84__raw (*(uint32_t *)DOA_P(_esp + (-132)))
#define local_80 (*(uint16_t *)DOA_P(_esp + (-128)))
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
static uint64_t P_8007c9f8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
    int32_t param_4 = (int32_t)(a3);
    uint32_t uVar1;
    uint16_t uVar2;
    int32_t iVar3;
    int32_t iVar4;
    int16_t sVar5;
    int32_t iVar6;
    uint8_t * pbVar7;
    uint32_t * ppuVar8;
    uint8_t * pbVar9;
  iVar4 = 0;
  iVar6 = 0xea;
  pbVar7 = &buf_vs_result_scores_p2_b;
  pbVar9 = &buf_vs_result_scores_p1_b;
  do {
    if (((iVar4 != 9) || (g_cfg_roster_page_a != '\0')) && ((iVar4 != 10 || (g_cfg_roster_page_b != '\0')))) {
      uVar1 = (*pbVar9 / 10) % 10;
      local_100 = (uint8_t)uVar1 + '0';
      if (uVar1 == 0) {
        local_100 = ' ';
      }
      local_f4__raw = DOA_U(&local_100);
      local_fe = 0;
      local_f0 = 3;
      sVar5 = (short)(g_gs_screen_w / 2);
      local_f8 = 0x118 - sVar5;
      local_f6 = (short)iVar6 - (short)(g_gs_screen_h / 2);
      iVar3 = (uint)*pbVar9 % 10 + 0x30;
      local_ff = (undefined1)iVar3;
      text_DrawString(&local_f8,3,sVar5,(short)iVar3);
      uVar1 = (*pbVar7 / 10) % 10;
      local_100 = (uint8_t)uVar1 + '0';
      if (uVar1 == 0) {
        local_100 = ' ';
      }
      local_e4__raw = DOA_U(&local_100);
      local_fe = 0;
      local_e0 = 3;
      param_3 = iVar6 - g_gs_screen_h / 2;
      iVar6 = iVar6 + 0xe;
      local_e8 = 0x148 - (short)(g_gs_screen_w / 2);
      local_e6 = (short)param_3;
      param_4 = (uint)*pbVar7 % 10 + 0x30;
      local_ff = (undefined1)param_4;
      text_DrawString(&local_e8,3,local_e6,(short)param_4);
    }
    pbVar7 = pbVar7 + 1;
    iVar4 = iVar4 + 1;
    pbVar9 = pbVar9 + 1;
  } while (iVar4 < 0xb);
  iVar4 = 0;
  iVar6 = 0xea;
  pbVar7 = &buf_vs_result_scores_p2;
  pbVar9 = &buf_vs_result_scores_p1;
  do {
    if (((iVar4 != 9) || (g_cfg_roster_page_a != '\0')) && ((iVar4 != 10 || (g_cfg_roster_page_b != '\0')))) {
      uVar1 = (*pbVar9 / 10) % 10;
      local_100 = (uint8_t)uVar1 + '0';
      if (uVar1 == 0) {
        local_100 = ' ';
      }
      local_f4__raw = DOA_U(&local_100);
      local_fe = 0;
      local_f0 = 3;
      sVar5 = (short)(g_gs_screen_w / 2);
      local_f8 = 0xa0 - sVar5;
      local_f6 = (short)iVar6 - (short)(g_gs_screen_h / 2);
      iVar3 = (uint)*pbVar9 % 10 + 0x30;
      local_ff = (undefined1)iVar3;
      text_DrawString(&local_f8,3,sVar5,(short)iVar3);
      uVar1 = (*pbVar7 / 10) % 10;
      local_100 = (uint8_t)uVar1 + '0';
      if (uVar1 == 0) {
        local_100 = ' ';
      }
      local_d4__raw = DOA_U(&local_100);
      local_fe = 0;
      local_d0 = 3;
      param_3 = iVar6 - g_gs_screen_h / 2;
      iVar6 = iVar6 + 0xe;
      local_d8 = 0xd0 - (short)(g_gs_screen_w / 2);
      local_d6 = (undefined2)param_3;
      param_4 = (uint)*pbVar7 % 10 + 0x30;
      local_ff = (undefined1)param_4;
      text_DrawString(&local_d8,3,local_d6,(short)param_4);
    }
    pbVar7 = pbVar7 + 1;
    iVar4 = iVar4 + 1;
    pbVar9 = pbVar9 + 1;
  } while (iVar4 < 0xb);
  iVar4 = 0;
  sVar5 = 0xea;
  iVar6 = 0;
  ppuVar8 = ((uint32_t *)DOA_P(0x80085278u));
  do {
    if (((iVar4 != 9) || (g_cfg_roster_page_a != '\0')) && ((iVar4 != 10 || (g_cfg_roster_page_b != '\0')))) {
      local_f8 = ((byte)(&tbl_vs_result_row_x)[iVar4] + 0x20) - (short)(g_gs_screen_w / 2);
      local_f6 = sVar5 - (short)(g_gs_screen_h / 2);
      local_f4__raw = DOA_U(((uint8_t *)DOA_P(*ppuVar8)));
      sVar5 = sVar5 + 0xe;
      local_f0 = (ushort)(byte)(&tbl_vs_result_col_y0)[iVar6];
      text_DrawString(&local_f8,3,(short)param_3,(short)param_4);
    }
    iVar6 = iVar6 + 2;
    iVar4 = iVar4 + 1;
    ppuVar8 = ppuVar8 + 1;
  } while (iVar4 < 0xb);
  iVar4 = 0;
  sVar5 = 0xea;
  iVar6 = 0;
  ppuVar8 = ((uint32_t *)DOA_P(0x80085278u));
  do {
    if (((iVar4 != 9) || (g_cfg_roster_page_a != '\0')) && ((iVar4 != 10 || (g_cfg_roster_page_b != '\0')))) {
      local_f8 = ((byte)(&tbl_vs_result_row_x)[iVar4] + 0x180) - (short)(g_gs_screen_w / 2);
      local_f6 = sVar5 - (short)(g_gs_screen_h / 2);
      local_f4__raw = DOA_U(((uint8_t *)DOA_P(*ppuVar8)));
      sVar5 = sVar5 + 0xe;
      local_f0 = (ushort)(byte)(&tbl_vs_result_col_y1)[iVar6];
      text_DrawString(&local_f8,3,(short)param_3,(short)param_4);
    }
    uVar2 = (undefined2)param_4;
    iVar6 = iVar6 + 2;
    iVar4 = iVar4 + 1;
    ppuVar8 = ppuVar8 + 1;
  } while (iVar4 < 0xb);
  local_f4__raw = DOA_U(&s_vs_result_label_a);
  local_f0 = 1;
  sVar5 = (short)(g_gs_screen_w / 2);
  local_f8 = 0x98 - sVar5;
  local_f6 = 0xdc - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_f8,3,sVar5,uVar2);
  local_e4__raw = DOA_U(&s_vs_result_label_a);
  local_e0 = 1;
  sVar5 = (short)(g_gs_screen_w / 2);
  local_e8 = 0x110 - sVar5;
  local_e6 = 0xdc - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_e8,3,sVar5,uVar2);
  local_c4__raw = DOA_U(&s_vs_result_label_b);
  local_c0 = 2;
  sVar5 = (short)(g_gs_screen_w / 2);
  local_c8 = 200 - sVar5;
  local_c6 = 0xdc - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_c8,3,sVar5,uVar2);
  local_b4__raw = DOA_U(&s_vs_result_label_b);
  local_b0 = 2;
  sVar5 = (short)(g_gs_screen_w / 2);
  local_b8 = 0x140 - sVar5;
  local_b6 = 0xdc - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_b8,3,sVar5,uVar2);
  local_a4__raw = DOA_U(&s_vs_report_line_a);
  local_a0 = 5;
  local_a8 = 0x16c - (short)(g_gs_screen_w / 2);
  local_a6 = 0x1a8 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_a8,5,sVar5,uVar2);
  local_94__raw = DOA_U(s_CHARACTER_SELECT_80085234);
  local_90 = 3;
  local_98 = 0x58 - (short)(g_gs_screen_w / 2);
  local_96 = 0x1b0 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_98,3,sVar5,uVar2);
  local_84__raw = DOA_U(&s_vs_report_line_b);
  local_80 = 5;
  local_88 = 0x40 - (short)(g_gs_screen_w / 2);
  local_86 = 0x1a8 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_88,5,sVar5,uVar2);
  local_74__raw = DOA_U(&s_vs_report_line_c);
  local_70 = 3;
  local_78 = 0x184 - (short)(g_gs_screen_w / 2);
  local_76 = 400 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_78,3,sVar5,uVar2);
  local_64__raw = DOA_U(&s_vs_report_line_d);
  local_60 = 5;
  local_68 = 0x16c - (short)(g_gs_screen_w / 2);
  local_66 = 0x188 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_68,5,sVar5,uVar2);
  local_54__raw = DOA_U(s_AGAIN_8008521c);
  local_50 = 3;
  local_58 = 0x184 - (short)(g_gs_screen_w / 2);
  local_56 = 0x1b0 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_58,3,sVar5,uVar2);
  local_44__raw = DOA_U(&s_vs_report_line_e);
  local_40 = 5;
  local_48 = 0x40 - (short)(g_gs_screen_w / 2);
  local_46 = 0x188 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_48,5,sVar5,uVar2);
  local_34__raw = DOA_U(s_VERSUS_RESULT_8008525c);
  local_30 = 3;
  local_38 = 0x58 - (short)(g_gs_screen_w / 2);
  local_36 = 400 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_38,3,sVar5,uVar2);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8007c9f8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 272;
    uint64_t r = P_8007c9f8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_AGAIN_8008521c
#undef s_CHARACTER_SELECT_80085234
#undef s_VERSUS_RESULT_8008525c
#undef s_vs_report_line_a
#undef s_vs_report_line_b
#undef s_vs_report_line_c
#undef s_vs_report_line_d
#undef s_vs_report_line_e
#undef s_vs_result_label_a
#undef s_vs_result_label_b
#undef tbl_vs_result_string_ptrs
#undef tbl_vs_result_col_y0
#undef tbl_vs_result_col_y1
#undef buf_vs_result_scores_p1
#undef g_gs_screen_w
#undef tbl_vs_result_row_x
#undef buf_vs_result_scores_p2
#undef g_gs_screen_h
#undef buf_vs_result_scores_p1_b
#undef buf_vs_result_scores_p2_b
#undef g_cfg_roster_page_a
#undef g_cfg_roster_page_b
#undef text_DrawString
#undef local_100
#undef local_ff
#undef local_fe
#undef local_f8
#undef local_f6
#undef local_f4__raw
#undef local_f0
#undef local_e8
#undef local_e6
#undef local_e4__raw
#undef local_e0
#undef local_d8
#undef local_d6
#undef local_d4__raw
#undef local_d0
#undef local_c8
#undef local_c6
#undef local_c4__raw
#undef local_c0
#undef local_b8
#undef local_b6
#undef local_b4__raw
#undef local_b0
#undef local_a8
#undef local_a6
#undef local_a4__raw
#undef local_a0
#undef local_98
#undef local_96
#undef local_94__raw
#undef local_90
#undef local_88
#undef local_86
#undef local_84__raw
#undef local_80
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
