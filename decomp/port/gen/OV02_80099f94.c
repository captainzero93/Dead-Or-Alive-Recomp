#include "../doa_port.h"
#define s_WIN_LOSE_800a1598 (*(char (*)[1])0x800a1598u)
/* OV02 draw_text_and_padded_decimals_three_blocks_via_math_pow1_80099f94 @0x80099f94 size 2504 */
#define DAT_800a152c DOA_G(uint8_t, 0x800a152cu)
#define DAT_800a1544 DOA_G(uint8_t, 0x800a1544u)
#define s_CHARACTER_800a1550 (*(uint8_t (*)[10])0x800a1550u)
#define s_30_KUMITE_800a1574 (*(uint8_t (*)[10])0x800a1574u)
#define s_50_KUMITE_800a1580 (*(uint8_t (*)[10])0x800a1580u)
#define s_100_KUMITE_800a158c (*(uint8_t (*)[11])0x800a158cu)
#define gsym_800a1598 (*(uint8_t (*)[9])0x800a1598u)
#define DAT_800a15bc DOA_G(uint8_t, 0x800a15bcu)
#define s_KUMITE_RANKING_800a1630 (*(uint8_t (*)[15])0x800a1630u)
#define g_menu_title_x DOA_G(uint16_t, 0x800a1848u)
#define g_menu_title_y DOA_G(uint16_t, 0x800a184au)
#define g_menu_title_text DOA_G(uint32_t, 0x800a184cu)
#define g_menu_title_color DOA_G(uint16_t, 0x800a1850u)
#define g_kumite_record_a DOA_G(uint32_t, 0x80092ee0u)
#define g_kumite_record_b DOA_G(uint32_t, 0x80092ef5u)
#define g_kumite_record_c DOA_G(uint32_t, 0x80092f0au)
static code *const return_10_pow_n_loop_80099f54 __attribute__((unused)) = (code *)(uintptr_t)0x80099f54u;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define return_10_pow_n_loop_80099f54(...) DOA_CALL(0x80099f54u __VA_OPT__(,) __VA_ARGS__)
#define acStack_8030 (*(uint8_t (*)[32768])DOA_P(_esp + (-32816)))
#define local_30 (*(uint8_t (*)[8])DOA_P(_esp + (-48)))
static uint64_t P_80099f94_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
    int16_t sVar1;
    uint32_t uVar2;
    int32_t iVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint16_t uVar6;
    int16_t sVar7;
    uint32_t uVar8;
    uint8_t * pcVar9;
    uint8_t * pcVar10;
    int32_t iVar11;
  g_menu_title_x = 0xff58;
  g_menu_title_color = 3;
  g_menu_title_y = 0xff30;
  g_menu_title_text = DOA_U(s_KUMITE_RANKING_800a1630);
  text_DrawString(&g_menu_title_x,5,(short)param_3,param_4);
  g_menu_title_y = 0xff78;
  g_menu_title_x = 0xff30;
  g_menu_title_text = DOA_U(&DAT_800a152c);
  text_DrawString(&g_menu_title_x,3,(short)param_3,param_4);
  g_menu_title_x = 0xff84;
  g_menu_title_text = DOA_U(s_WIN_LOSE_800a1598);
  text_DrawString(&g_menu_title_x,3,(short)param_3,param_4);
  g_menu_title_x = 8;
  g_menu_title_text = DOA_U(&DAT_800a1544);
  text_DrawString(&g_menu_title_x,3,(short)param_3,param_4);
  g_menu_title_x = 0x58;
  g_menu_title_text = DOA_U(s_CHARACTER_800a1550);
  text_DrawString(&g_menu_title_x,3,(short)param_3,param_4);
  g_menu_title_x = 0xffcc;
  g_menu_title_y = 0xff60;
  g_menu_title_text = DOA_U(s_30_KUMITE_800a1574);
  text_DrawString(&g_menu_title_x,3,(short)param_3,param_4);
  iVar11 = 0;
  g_menu_title_y = -0x78;
  do {
    sVar7 = (short)iVar11;
    g_menu_title_x = 0xff30;
    g_menu_title_text = DOA_U(&DAT_800a15bc + sVar7 * 5);
    text_DrawString(&g_menu_title_x,2,(short)param_3,param_4);
    uVar8 = 1;
    uVar5 = (uint)*(byte *)DOA_P(((int)&g_kumite_record_a + sVar7 * 7 + 1));
    local_30[0] = '0';
    g_menu_title_text = DOA_U(local_30);
    while (uVar2 = return_10_pow_n_loop_80099f54((int)(short)uVar8), uVar4 = uVar8, pcVar9 = local_30, uVar2 <= uVar5) {
      uVar8 = uVar8 + 1;
    }
    for (; iVar3 = uVar8 << 0x10, (uVar4 & 0xff) < 2; uVar4 = uVar4 + 1) {
      *pcVar9 = ' ';
      pcVar9 = pcVar9 + 1;
    }
    while (0 < iVar3) {
      uVar8 = uVar8 - 1;
      iVar3 = (int)(uVar8 * 0x10000) >> 0x10;
      uVar4 = return_10_pow_n_loop_80099f54(iVar3);
      uVar2 = uVar5 / uVar4;
      uVar5 = uVar5 % uVar4;
      if (uVar4 == 0) {
        trap(0x1c00);
      }
      *pcVar9 = (uint8_t)uVar2 + '0';
      pcVar9 = pcVar9 + 1;
    }
    pcVar10 = local_30 + 3;
    uVar8 = 1;
    *pcVar9 = '\0';
    local_30[2] = 0x2d;
    uVar5 = (uint)*(byte *)DOA_P(((int)&g_kumite_record_a + sVar7 * 7 + 2));
    local_30[3] = 0x30;
    while( true ) {
      uVar2 = return_10_pow_n_loop_80099f54((int)(short)uVar8);
      uVar6 = (undefined2)param_3;
      uVar4 = uVar8;
      if (uVar5 < uVar2) break;
      uVar8 = uVar8 + 1;
    }
    for (; iVar3 = uVar8 << 0x10, (uVar4 & 0xff) < 2; uVar4 = uVar4 + 1) {
      *pcVar10 = ' ';
      pcVar10 = pcVar10 + 1;
    }
    while (0 < iVar3) {
      uVar8 = uVar8 - 1;
      iVar3 = (int)(uVar8 * 0x10000) >> 0x10;
      uVar4 = return_10_pow_n_loop_80099f54(iVar3);
      uVar6 = (undefined2)param_3;
      uVar2 = uVar5 / uVar4;
      uVar5 = uVar5 % uVar4;
      if (uVar4 == 0) {
        trap(0x1c00);
      }
      *pcVar10 = (uint8_t)uVar2 + '0';
      pcVar10 = pcVar10 + 1;
    }
    *pcVar10 = '\0';
    g_menu_title_x = 0xff8c;
    text_DrawString(&g_menu_title_x,2,uVar6,param_4);
    iVar3 = 0;
    param_3 = (int)&g_kumite_record_a + sVar7 * 7;
    do {
      sVar1 = (short)iVar3;
      iVar3 = iVar3 + 1;
      local_30[sVar1] = *(uint8_t *)DOA_P((param_3 + sVar1 + 4));
    } while (iVar3 * 0x10000 >> 0x10 < 3);
    local_30[3] = 0;
    g_menu_title_x = 8;
    text_DrawString(&g_menu_title_x,2,(short)param_3,param_4);
    g_menu_title_x = 0x50;
    g_menu_title_text = DOA_U((uint8_t *)DOA_P(((uint)*(byte *)DOA_P(((int)&g_kumite_record_a + sVar7 * 7 + 3)) * 10 + -0x7ff5e974)));
    text_DrawString(&g_menu_title_x,2,(short)param_3,param_4);
    iVar11 = iVar11 + 1;
    g_menu_title_y = g_menu_title_y + 0x12;
  } while (iVar11 * 0x10000 >> 0x10 < 3);
  g_menu_title_x = 0xffcc;
  g_menu_title_y = 0xffd8;
  g_menu_title_text = DOA_U(s_50_KUMITE_800a1580);
  text_DrawString(&g_menu_title_x,3,(short)param_3,param_4);
  iVar11 = 0;
  g_menu_title_y = -0x10;
  do {
    sVar7 = (short)iVar11;
    g_menu_title_x = 0xff30;
    g_menu_title_text = DOA_U(&DAT_800a15bc + sVar7 * 5);
    text_DrawString(&g_menu_title_x,2,(short)param_3,param_4);
    uVar8 = 1;
    uVar5 = (uint)*(byte *)DOA_P(((int)&g_kumite_record_b + sVar7 * 7 + 1));
    local_30[0] = '0';
    g_menu_title_text = DOA_U(local_30);
    while (uVar2 = return_10_pow_n_loop_80099f54((int)(short)uVar8), uVar4 = uVar8, pcVar9 = local_30, uVar2 <= uVar5) {
      uVar8 = uVar8 + 1;
    }
    for (; iVar3 = uVar8 << 0x10, (uVar4 & 0xff) < 2; uVar4 = uVar4 + 1) {
      *pcVar9 = ' ';
      pcVar9 = pcVar9 + 1;
    }
    while (0 < iVar3) {
      uVar8 = uVar8 - 1;
      iVar3 = (int)(uVar8 * 0x10000) >> 0x10;
      uVar4 = return_10_pow_n_loop_80099f54(iVar3);
      uVar2 = uVar5 / uVar4;
      uVar5 = uVar5 % uVar4;
      if (uVar4 == 0) {
        trap(0x1c00);
      }
      *pcVar9 = (uint8_t)uVar2 + '0';
      pcVar9 = pcVar9 + 1;
    }
    pcVar10 = local_30 + 3;
    uVar8 = 1;
    *pcVar9 = '\0';
    local_30[2] = 0x2d;
    uVar5 = (uint)*(byte *)DOA_P(((int)&g_kumite_record_b + sVar7 * 7 + 2));
    local_30[3] = 0x30;
    while( true ) {
      uVar2 = return_10_pow_n_loop_80099f54((int)(short)uVar8);
      uVar6 = (undefined2)param_3;
      uVar4 = uVar8;
      if (uVar5 < uVar2) break;
      uVar8 = uVar8 + 1;
    }
    for (; iVar3 = uVar8 << 0x10, (uVar4 & 0xff) < 2; uVar4 = uVar4 + 1) {
      *pcVar10 = ' ';
      pcVar10 = pcVar10 + 1;
    }
    while (0 < iVar3) {
      uVar8 = uVar8 - 1;
      iVar3 = (int)(uVar8 * 0x10000) >> 0x10;
      uVar4 = return_10_pow_n_loop_80099f54(iVar3);
      uVar6 = (undefined2)param_3;
      uVar2 = uVar5 / uVar4;
      uVar5 = uVar5 % uVar4;
      if (uVar4 == 0) {
        trap(0x1c00);
      }
      *pcVar10 = (uint8_t)uVar2 + '0';
      pcVar10 = pcVar10 + 1;
    }
    *pcVar10 = '\0';
    g_menu_title_x = 0xff8c;
    text_DrawString(&g_menu_title_x,2,uVar6,param_4);
    iVar3 = 0;
    param_3 = (int)&g_kumite_record_b + sVar7 * 7;
    do {
      sVar1 = (short)iVar3;
      iVar3 = iVar3 + 1;
      local_30[sVar1] = *(uint8_t *)DOA_P((param_3 + sVar1 + 4));
    } while (iVar3 * 0x10000 >> 0x10 < 3);
    local_30[3] = 0;
    g_menu_title_x = 8;
    text_DrawString(&g_menu_title_x,2,(short)param_3,param_4);
    g_menu_title_x = 0x50;
    g_menu_title_text = DOA_U((uint8_t *)DOA_P(((uint)*(byte *)DOA_P(((int)&g_kumite_record_b + sVar7 * 7 + 3)) * 10 + -0x7ff5e974)));
    text_DrawString(&g_menu_title_x,2,(short)param_3,param_4);
    iVar11 = iVar11 + 1;
    g_menu_title_y = g_menu_title_y + 0x12;
  } while (iVar11 * 0x10000 >> 0x10 < 3);
  g_menu_title_x = 0xffc0;
  g_menu_title_y = 0x40;
  g_menu_title_text = DOA_U(s_100_KUMITE_800a158c);
  text_DrawString(&g_menu_title_x,3,(short)param_3,param_4);
  iVar11 = 0;
  g_menu_title_y = 0x58;
  do {
    sVar7 = (short)iVar11;
    g_menu_title_x = 0xff30;
    g_menu_title_text = DOA_U(&DAT_800a15bc + sVar7 * 5);
    text_DrawString(&g_menu_title_x,2,(short)param_3,param_4);
    uVar8 = 1;
    uVar5 = (uint)*(byte *)DOA_P(((int)&g_kumite_record_c + sVar7 * 7 + 1));
    local_30[0] = '0';
    g_menu_title_text = DOA_U(local_30);
    while (uVar2 = return_10_pow_n_loop_80099f54((int)(short)uVar8), uVar4 = uVar8, pcVar9 = local_30, uVar2 <= uVar5) {
      uVar8 = uVar8 + 1;
    }
    for (; iVar3 = uVar8 << 0x10, (uVar4 & 0xff) < 3; uVar4 = uVar4 + 1) {
      *pcVar9 = ' ';
      pcVar9 = pcVar9 + 1;
    }
    while (0 < iVar3) {
      uVar8 = uVar8 - 1;
      iVar3 = (int)(uVar8 * 0x10000) >> 0x10;
      uVar4 = return_10_pow_n_loop_80099f54(iVar3);
      uVar2 = uVar5 / uVar4;
      uVar5 = uVar5 % uVar4;
      if (uVar4 == 0) {
        trap(0x1c00);
      }
      *pcVar9 = (uint8_t)uVar2 + '0';
      pcVar9 = pcVar9 + 1;
    }
    pcVar10 = local_30 + 4;
    uVar8 = 1;
    *pcVar9 = '\0';
    local_30[3] = 0x2d;
    uVar5 = (uint)*(byte *)DOA_P(((int)&g_kumite_record_c + sVar7 * 7 + 2));
    local_30[4] = 0x30;
    while( true ) {
      uVar2 = return_10_pow_n_loop_80099f54((int)(short)uVar8);
      uVar6 = (undefined2)param_3;
      uVar4 = uVar8;
      if (uVar5 < uVar2) break;
      uVar8 = uVar8 + 1;
    }
    for (; iVar3 = uVar8 << 0x10, (uVar4 & 0xff) < 3; uVar4 = uVar4 + 1) {
      *pcVar10 = ' ';
      pcVar10 = pcVar10 + 1;
    }
    while (0 < iVar3) {
      uVar8 = uVar8 - 1;
      iVar3 = (int)(uVar8 * 0x10000) >> 0x10;
      uVar4 = return_10_pow_n_loop_80099f54(iVar3);
      uVar6 = (undefined2)param_3;
      uVar2 = uVar5 / uVar4;
      uVar5 = uVar5 % uVar4;
      if (uVar4 == 0) {
        trap(0x1c00);
      }
      *pcVar10 = (uint8_t)uVar2 + '0';
      pcVar10 = pcVar10 + 1;
    }
    *pcVar10 = '\0';
    g_menu_title_x = 0xff7c;
    text_DrawString(&g_menu_title_x,2,uVar6,param_4);
    iVar3 = 0;
    param_3 = (int)&g_kumite_record_c + sVar7 * 7;
    do {
      sVar1 = (short)iVar3;
      iVar3 = iVar3 + 1;
      local_30[sVar1] = *(uint8_t *)DOA_P((param_3 + sVar1 + 4));
    } while (iVar3 * 0x10000 >> 0x10 < 3);
    local_30[3] = 0;
    g_menu_title_x = 8;
    text_DrawString(&g_menu_title_x,2,(short)param_3,param_4);
    g_menu_title_x = 0x50;
    g_menu_title_text = DOA_U((uint8_t *)DOA_P(((uint)*(byte *)DOA_P(((int)&g_kumite_record_c + sVar7 * 7 + 3)) * 10 + -0x7ff5e974)));
    text_DrawString(&g_menu_title_x,2,(short)param_3,param_4);
    iVar11 = iVar11 + 1;
    g_menu_title_y = g_menu_title_y + 0x12;
  } while (iVar11 * 0x10000 >> 0x10 < 3);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV02_80099f94(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 64;
    uint64_t r = P_80099f94_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800a152c
#undef DAT_800a1544
#undef s_CHARACTER_800a1550
#undef s_30_KUMITE_800a1574
#undef s_50_KUMITE_800a1580
#undef s_100_KUMITE_800a158c
#undef gsym_800a1598
#undef DAT_800a15bc
#undef s_KUMITE_RANKING_800a1630
#undef g_menu_title_x
#undef g_menu_title_y
#undef g_menu_title_text
#undef g_menu_title_color
#undef g_kumite_record_a
#undef g_kumite_record_b
#undef g_kumite_record_c
#undef text_DrawString
#undef return_10_pow_n_loop_80099f54
#undef acStack_8030
#undef local_30
