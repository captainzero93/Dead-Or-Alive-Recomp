#include "../doa_port.h"
/* SLUS vs_DrawReportScreen @0x8007c454 size 36 */
#define s_PLAYER1_80069158 (*(uint8_t (*)[8])0x80069158u)
#define s_PLAYER2_80069160 (*(uint8_t (*)[8])0x80069160u)
#define s_VERSUS_RESULT_80085208 (*(uint8_t (*)[14])0x80085208u)
#define s_AGAIN_8008521c (*(uint8_t (*)[6])0x8008521cu)
#define s_CHARACTER_SELECT_80085234 (*(uint8_t (*)[17])0x80085234u)
#define s_VERSUS_REPORT_8008524c (*(uint8_t (*)[14])0x8008524cu)
#define s_vs_report_line_a DOA_G(uint8_t, 0x80085218u)
#define s_vs_report_line_b DOA_G(uint8_t, 0x80085224u)
#define s_vs_report_line_c DOA_G(uint8_t, 0x80085228u)
#define s_vs_report_line_d DOA_G(uint8_t, 0x80085230u)
#define s_vs_report_line_e DOA_G(uint8_t, 0x80085248u)
#define g_gs_screen_w DOA_G(uint32_t, 0x80049eb4u)
#define g_gs_screen_h DOA_G(uint32_t, 0x80049eb8u)
#define g_vs_report_total_ones DOA_G(uint8_t, 0x80085434u)
#define g_vs_report_total_tens DOA_G(uint8_t, 0x80085435u)
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define cStack_e0 (*(uint8_t *)DOA_P(_esp + (-224)))
#define cStack_df (*(uint8_t *)DOA_P(_esp + (-223)))
#define uStack_de (*(uint8_t *)DOA_P(_esp + (-222)))
#define cStack_dd (*(uint8_t *)DOA_P(_esp + (-221)))
#define cStack_dc (*(uint8_t *)DOA_P(_esp + (-220)))
#define uStack_db (*(uint8_t *)DOA_P(_esp + (-219)))
#define sStack_d8 (*(int16_t *)DOA_P(_esp + (-216)))
#define sStack_d6 (*(int16_t *)DOA_P(_esp + (-214)))
#define pcStack_d4__raw (*(uint32_t *)DOA_P(_esp + (-212)))
#define uStack_d0 (*(uint16_t *)DOA_P(_esp + (-208)))
#define sStack_c8 (*(int16_t *)DOA_P(_esp + (-200)))
#define sStack_c6 (*(int16_t *)DOA_P(_esp + (-198)))
#define pcStack_c4__raw (*(uint32_t *)DOA_P(_esp + (-196)))
#define uStack_c0 (*(uint16_t *)DOA_P(_esp + (-192)))
#define sStack_b8 (*(int16_t *)DOA_P(_esp + (-184)))
#define sStack_b6 (*(int16_t *)DOA_P(_esp + (-182)))
#define puStack_b4__raw (*(uint32_t *)DOA_P(_esp + (-180)))
#define uStack_b0 (*(uint16_t *)DOA_P(_esp + (-176)))
#define sStack_a8 (*(int16_t *)DOA_P(_esp + (-168)))
#define sStack_a6 (*(int16_t *)DOA_P(_esp + (-166)))
#define pcStack_a4__raw (*(uint32_t *)DOA_P(_esp + (-164)))
#define uStack_a0 (*(uint16_t *)DOA_P(_esp + (-160)))
#define sStack_98 (*(int16_t *)DOA_P(_esp + (-152)))
#define sStack_96 (*(int16_t *)DOA_P(_esp + (-150)))
#define puStack_94__raw (*(uint32_t *)DOA_P(_esp + (-148)))
#define uStack_90 (*(uint16_t *)DOA_P(_esp + (-144)))
#define sStack_88 (*(int16_t *)DOA_P(_esp + (-136)))
#define sStack_86 (*(int16_t *)DOA_P(_esp + (-134)))
#define puStack_84__raw (*(uint32_t *)DOA_P(_esp + (-132)))
#define uStack_80 (*(uint16_t *)DOA_P(_esp + (-128)))
#define sStack_78 (*(int16_t *)DOA_P(_esp + (-120)))
#define sStack_76 (*(int16_t *)DOA_P(_esp + (-118)))
#define puStack_74__raw (*(uint32_t *)DOA_P(_esp + (-116)))
#define uStack_70 (*(uint16_t *)DOA_P(_esp + (-112)))
#define sStack_68 (*(int16_t *)DOA_P(_esp + (-104)))
#define sStack_66 (*(int16_t *)DOA_P(_esp + (-102)))
#define pcStack_64__raw (*(uint32_t *)DOA_P(_esp + (-100)))
#define uStack_60 (*(uint16_t *)DOA_P(_esp + (-96)))
#define sStack_58 (*(int16_t *)DOA_P(_esp + (-88)))
#define sStack_56 (*(int16_t *)DOA_P(_esp + (-86)))
#define puStack_54__raw (*(uint32_t *)DOA_P(_esp + (-84)))
#define uStack_50 (*(uint16_t *)DOA_P(_esp + (-80)))
#define sStack_48 (*(int16_t *)DOA_P(_esp + (-72)))
#define sStack_46 (*(int16_t *)DOA_P(_esp + (-70)))
#define pcStack_44__raw (*(uint32_t *)DOA_P(_esp + (-68)))
#define uStack_40 (*(uint16_t *)DOA_P(_esp + (-64)))
#define sStack_38 (*(int16_t *)DOA_P(_esp + (-56)))
#define sStack_36 (*(int16_t *)DOA_P(_esp + (-54)))
#define pcStack_34__raw (*(uint32_t *)DOA_P(_esp + (-52)))
#define uStack_30 (*(uint16_t *)DOA_P(_esp + (-48)))
static uint64_t P_8007c454_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t uVar1;
    int16_t sVar2;
    uint16_t uVar3;
    uint32_t uVar4;
  uVar1 = (g_vs_report_total_ones / 10) % 10;
  if (uVar1 == 0) {
    cStack_e0 = ' ';
  }
  else {
    cStack_e0 = (uint8_t)uVar1 + '0';
  }
  uVar4 = (uint)g_vs_report_total_tens;
  uStack_de = 0x2d;
  cStack_df = g_vs_report_total_ones % 10 + 0x30;
  uVar1 = (uVar4 / 10) % 10;
  if (uVar1 == 0) {
    cStack_dd = g_vs_report_total_tens + (uint8_t)(uVar4 / 10) * -10;
    cStack_dc = ' ';
  }
  else {
    cStack_dd = (uint8_t)uVar1;
    cStack_dc = g_vs_report_total_tens % 10 + 0x30;
  }
  cStack_dd = cStack_dd + '0';
  pcStack_d4__raw = DOA_U(&cStack_e0);
  uStack_db = 0;
  uStack_d0 = 3;
  sVar2 = (short)(g_gs_screen_w / 2);
  sStack_d8 = 0xa6 - sVar2;
  sStack_d6 = 0x150 - (short)(g_gs_screen_h / 2);
  text_DrawString(&sStack_d8,4,sVar2,(ushort)g_vs_report_total_tens);
  pcStack_d4__raw = DOA_U(s_PLAYER1_80069158);
  uStack_d0 = 3;
  sVar2 = (short)(g_gs_screen_w / 2);
  sStack_d8 = 0x24 - sVar2;
  sStack_d6 = 0x158 - (short)(g_gs_screen_h / 2);
  uVar3 = (undefined2)uVar4;
  text_DrawString(&sStack_d8,2,sVar2,uVar3);
  pcStack_c4__raw = DOA_U(s_PLAYER2_80069160);
  uStack_c0 = 3;
  sVar2 = (short)(g_gs_screen_w / 2);
  sStack_c8 = 0x170 - sVar2;
  sStack_c6 = 0x158 - (short)(g_gs_screen_h / 2);
  text_DrawString(&sStack_c8,2,sVar2,uVar3);
  puStack_b4__raw = DOA_U(&s_vs_report_line_a);
  uStack_b0 = 5;
  sStack_b8 = 0x16c - (short)(g_gs_screen_w / 2);
  sStack_b6 = 0x1a8 - (short)(g_gs_screen_h / 2);
  text_DrawString(&sStack_b8,5,sVar2,uVar3);
  pcStack_a4__raw = DOA_U(s_CHARACTER_SELECT_80085234);
  uStack_a0 = 3;
  sStack_a8 = 0x58 - (short)(g_gs_screen_w / 2);
  sStack_a6 = 0x1b0 - (short)(g_gs_screen_h / 2);
  text_DrawString(&sStack_a8,3,sVar2,uVar3);
  puStack_94__raw = DOA_U(&s_vs_report_line_b);
  uStack_90 = 5;
  sStack_98 = 0x40 - (short)(g_gs_screen_w / 2);
  sStack_96 = 0x1a8 - (short)(g_gs_screen_h / 2);
  text_DrawString(&sStack_98,5,sVar2,uVar3);
  puStack_84__raw = DOA_U(&s_vs_report_line_c);
  uStack_80 = 3;
  sStack_88 = 0x184 - (short)(g_gs_screen_w / 2);
  sStack_86 = 400 - (short)(g_gs_screen_h / 2);
  text_DrawString(&sStack_88,3,sVar2,uVar3);
  puStack_74__raw = DOA_U(&s_vs_report_line_d);
  uStack_70 = 5;
  sStack_78 = 0x16c - (short)(g_gs_screen_w / 2);
  sStack_76 = 0x188 - (short)(g_gs_screen_h / 2);
  text_DrawString(&sStack_78,5,sVar2,uVar3);
  pcStack_64__raw = DOA_U(s_AGAIN_8008521c);
  uStack_60 = 3;
  sStack_68 = 0x184 - (short)(g_gs_screen_w / 2);
  sStack_66 = 0x1b0 - (short)(g_gs_screen_h / 2);
  text_DrawString(&sStack_68,3,sVar2,uVar3);
  puStack_54__raw = DOA_U(&s_vs_report_line_e);
  uStack_50 = 5;
  sStack_58 = 0x40 - (short)(g_gs_screen_w / 2);
  sStack_56 = 0x188 - (short)(g_gs_screen_h / 2);
  text_DrawString(&sStack_58,5,sVar2,uVar3);
  pcStack_44__raw = DOA_U(s_VERSUS_REPORT_8008524c);
  uStack_40 = 3;
  sStack_48 = 0x58 - (short)(g_gs_screen_w / 2);
  sStack_46 = 400 - (short)(g_gs_screen_h / 2);
  text_DrawString(&sStack_48,3,sVar2,uVar3);
  pcStack_34__raw = DOA_U(s_VERSUS_RESULT_80085208);
  uStack_30 = 3;
  sVar2 = (short)(g_gs_screen_w / 2);
  sStack_38 = 100 - sVar2;
  sStack_36 = 0x40 - (short)(g_gs_screen_h / 2);
  text_DrawString(&sStack_38,5,sVar2,uVar3);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8007c454(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 240;   /* real frame 0xf0 (prologue at 8007c478) */
    uint64_t r = P_8007c454_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_PLAYER1_80069158
#undef s_PLAYER2_80069160
#undef s_VERSUS_RESULT_80085208
#undef s_AGAIN_8008521c
#undef s_CHARACTER_SELECT_80085234
#undef s_VERSUS_REPORT_8008524c
#undef s_vs_report_line_a
#undef s_vs_report_line_b
#undef s_vs_report_line_c
#undef s_vs_report_line_d
#undef s_vs_report_line_e
#undef g_gs_screen_w
#undef g_gs_screen_h
#undef g_vs_report_total_ones
#undef g_vs_report_total_tens
#undef text_DrawString
#undef cStack_e0
#undef cStack_df
#undef uStack_de
#undef cStack_dd
#undef cStack_dc
#undef uStack_db
#undef sStack_d8
#undef sStack_d6
#undef pcStack_d4__raw
#undef uStack_d0
#undef sStack_c8
#undef sStack_c6
#undef pcStack_c4__raw
#undef uStack_c0
#undef sStack_b8
#undef sStack_b6
#undef puStack_b4__raw
#undef uStack_b0
#undef sStack_a8
#undef sStack_a6
#undef pcStack_a4__raw
#undef uStack_a0
#undef sStack_98
#undef sStack_96
#undef puStack_94__raw
#undef uStack_90
#undef sStack_88
#undef sStack_86
#undef puStack_84__raw
#undef uStack_80
#undef sStack_78
#undef sStack_76
#undef puStack_74__raw
#undef uStack_70
#undef sStack_68
#undef sStack_66
#undef pcStack_64__raw
#undef uStack_60
#undef sStack_58
#undef sStack_56
#undef puStack_54__raw
#undef uStack_50
#undef sStack_48
#undef sStack_46
#undef pcStack_44__raw
#undef uStack_40
#undef sStack_38
#undef sStack_36
#undef pcStack_34__raw
#undef uStack_30
