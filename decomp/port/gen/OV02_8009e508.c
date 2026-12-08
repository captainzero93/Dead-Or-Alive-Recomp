#include "../doa_port.h"
/* OV02 rec_DrawScoreRanking @0x8009e508 size 1464 */
#define s_NORMAL_800a1514 (*(uint8_t (*)[7])0x800a1514u)
#define s_BURST_800a1520 (*(uint8_t (*)[6])0x800a1520u)
#define DAT_800a152c DOA_G(uint8_t, 0x800a152cu)
#define DAT_800a1544 DOA_G(uint8_t, 0x800a1544u)
#define s_CHARACTER_800a1550 (*(uint8_t (*)[10])0x800a1550u)
#define DAT_800a1568 DOA_G(uint8_t, 0x800a1568u)
#define DAT_800a15b0 DOA_G(uint8_t, 0x800a15b0u)
#define DAT_800a15bc DOA_G(uint8_t, 0x800a15bcu)
#define s_SURVIVAL_RANKING_800a164e (*(uint8_t (*)[17])0x800a164eu)
#define g_menu_title_x DOA_G(uint16_t, 0x800a1848u)
#define g_menu_title_y DOA_G(uint16_t, 0x800a184au)
#define g_menu_title_text DOA_G(uint32_t, 0x800a184cu)
#define g_menu_title_color DOA_G(uint16_t, 0x800a1850u)
#define g_survival_score_rank_a DOA_G(uint32_t, 0x80092e40u)
#define g_survival_score_rank_b DOA_G(uint32_t, 0x80092e90u)
static code *const fill_prim_struct_from_table_row_stride10_call_func_0x800_8009eac0 __attribute__((unused)) = (code *)(uintptr_t)0x8009eac0u;
static code *const return_10_pow_n_loop_80099f54 __attribute__((unused)) = (code *)(uintptr_t)0x80099f54u;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define return_10_pow_n_loop_80099f54(...) DOA_CALL(0x80099f54u __VA_OPT__(,) __VA_ARGS__)
#define fill_prim_struct_from_table_row_stride10_call_func_0x800_8009eac0(...) DOA_CALL(0x8009eac0u __VA_OPT__(,) __VA_ARGS__)
#define acStack_8030 (*(uint8_t (*)[32768])DOA_P(_esp + (-32816)))
#define local_30 (*(uint8_t (*)[8])DOA_P(_esp + (-48)))
static uint64_t P_8009e508_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t param_1 = (uint8_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint16_t param_3 = (uint16_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
    uint32_t uVar1;
    int32_t iVar2;
    uint32_t uVar3;
    int32_t iVar4;
    uint32_t uVar5;
    int16_t sVar6;
    uint16_t uVar7;
    uint32_t uVar8;
    uint32_t * puVar9;
    uint16_t uVar10;
    uint32_t uVar11;
    uint8_t * pcVar12;
    uint8_t * pcVar13;
    uint32_t * puVar14;
  g_menu_title_x = 0xff44;
  g_menu_title_y = 0xff30;
  g_menu_title_color = 3;
  g_menu_title_text = DOA_U(s_SURVIVAL_RANKING_800a164e);
  text_DrawString(&g_menu_title_x,5,param_3,(short)param_4);
  g_menu_title_x = 0xffdc;
  g_menu_title_y = 0xff50;
  if (param_1 == '\0') {
    g_menu_title_text = DOA_U(s_NORMAL_800a1514);
  }
  else {
    g_menu_title_text = DOA_U(s_BURST_800a1520);
  }
  text_DrawString(&g_menu_title_x,3,param_3,(short)param_4);
  g_menu_title_y = 0xffc0;
  g_menu_title_x = 0xff30;
  g_menu_title_text = DOA_U(&DAT_800a152c);
  text_DrawString(&g_menu_title_x,3,param_3,(short)param_4);
  g_menu_title_x = 0xff98;
  g_menu_title_text = DOA_U(&DAT_800a1568);
  text_DrawString(&g_menu_title_x,3,param_3,(short)param_4);
  g_menu_title_x = 8;
  g_menu_title_text = DOA_U(&DAT_800a1544);
  text_DrawString(&g_menu_title_x,3,param_3,(short)param_4);
  g_menu_title_x = 0x58;
  g_menu_title_text = DOA_U(s_CHARACTER_800a1550);
  text_DrawString(&g_menu_title_x,3,param_3,(short)param_4);
  puVar14 = &g_survival_score_rank_b;
  if (param_1 == '\0') {
    puVar14 = &g_survival_score_rank_a;
  }
  uVar11 = 1;
  uVar8 = 0xffffff5c;
  fill_prim_struct_from_table_row_stride10_call_func_0x800_8009eac0 ((uint)(byte)puVar14[1],0xa8,0xff5c);
  g_menu_title_x = 0xff08;
  g_menu_title_y = 0xff80;
  g_menu_title_color = 3;
  g_menu_title_text = DOA_U(&DAT_800a15bc);
  text_DrawString(&g_menu_title_x,5,(short)uVar8,(short)param_4);
  pcVar12 = local_30;
  uVar5 = *puVar14;
  local_30[0] = '0';
  g_menu_title_text = DOA_U(pcVar12);
  while( true ) {
    uVar1 = return_10_pow_n_loop_80099f54((int)(short)uVar11);
    uVar10 = (undefined2)param_4;
    uVar7 = (undefined2)uVar8;
    uVar3 = uVar11;
    if (uVar5 < uVar1) break;
    uVar11 = uVar11 + 1;
  }
  for (; (uVar3 & 0xff) < 3; uVar3 = uVar3 + 1) {
    *pcVar12 = ' ';
    pcVar12 = pcVar12 + 1;
  }
  iVar2 = uVar11 << 0x10;
  while (0 < iVar2) {
    uVar11 = uVar11 - 1;
    iVar2 = (int)(uVar11 * 0x10000) >> 0x10;
    uVar3 = return_10_pow_n_loop_80099f54(iVar2);
    uVar10 = (undefined2)param_4;
    uVar7 = (undefined2)uVar8;
    uVar1 = uVar5 / uVar3;
    uVar5 = uVar5 % uVar3;
    if (uVar3 == 0) {
      trap(0x1c00);
    }
    *pcVar12 = (uint8_t)uVar1 + '0';
    pcVar12 = pcVar12 + 1;
  }
  *pcVar12 = '\0';
  g_menu_title_x = 0xff78;
  text_DrawString(&g_menu_title_x,5,uVar7,uVar10);
  g_menu_title_x = 0xffd0;
  if (*puVar14 < 2) {
    g_menu_title_text = DOA_U(&DAT_800a15b0);
  }
  else {
    g_menu_title_text = DOA_U(&DAT_800a1568);
  }
  text_DrawString(&g_menu_title_x,5,uVar7,uVar10);
  iVar2 = 0;
  pcVar12 = local_30;
  do {
    sVar6 = (short)iVar2;
    iVar2 = iVar2 + 1;
    pcVar12[sVar6] = *(uint8_t *)DOA_P(((int)puVar14 + sVar6 + 5));
  } while (iVar2 * 0x10000 >> 0x10 < 3);
  local_30[3] = 0;
  g_menu_title_x = 0x48;
  puVar9 = puVar14;
  g_menu_title_text = DOA_U(local_30);
  text_DrawString(&g_menu_title_x,5,(short)puVar14,(short)pcVar12);
  iVar2 = 1;
  g_menu_title_y = -0x30;
  do {
    g_menu_title_x = 0xff28;
    g_menu_title_text = DOA_U(&DAT_800a15bc + (short)iVar2 * 5);
    text_DrawString(&g_menu_title_x,2,(short)puVar9,(short)pcVar12);
    uVar11 = 1;
    uVar5 = puVar14[(short)iVar2 * 2];
    local_30[0] = '0';
    g_menu_title_text = DOA_U(local_30);
    while( true ) {
      uVar1 = return_10_pow_n_loop_80099f54((int)(short)uVar11);
      uVar7 = SUB42(puVar9,0);
      pcVar13 = local_30;
      uVar3 = uVar11;
      if (uVar5 < uVar1) break;
      uVar11 = uVar11 + 1;
    }
    for (; (uVar3 & 0xff) < 3; uVar3 = uVar3 + 1) {
      *pcVar13 = ' ';
      pcVar13 = pcVar13 + 1;
    }
    iVar4 = uVar11 << 0x10;
    while (0 < iVar4) {
      uVar11 = uVar11 - 1;
      iVar4 = (int)(uVar11 * 0x10000) >> 0x10;
      uVar3 = return_10_pow_n_loop_80099f54(iVar4);
      uVar7 = SUB42(puVar9,0);
      uVar1 = uVar5 / uVar3;
      uVar5 = uVar5 % uVar3;
      if (uVar3 == 0) {
        trap(0x1c00);
      }
      *pcVar13 = (uint8_t)uVar1 + '0';
      pcVar13 = pcVar13 + 1;
    }
    *pcVar13 = '\0';
    g_menu_title_x = 0xff70;
    text_DrawString(&g_menu_title_x,2,uVar7,(short)pcVar12);
    g_menu_title_x = 0xffb0;
    if (*(uint *)DOA_P((((iVar2 << 0x10) >> 0xd) + (int)puVar14)) < 2) {
      g_menu_title_text = DOA_U(&DAT_800a15b0);
    }
    else {
      g_menu_title_text = DOA_U(&DAT_800a1568);
    }
    text_DrawString(&g_menu_title_x,2,uVar7,(short)pcVar12);
    iVar4 = 0;
    puVar9 = (uint *)DOA_P((((iVar2 << 0x10) >> 0xd) + (int)puVar14));
    do {
      sVar6 = (short)iVar4;
      iVar4 = iVar4 + 1;
      local_30[sVar6] = *(uint8_t *)DOA_P(((int)puVar9 + sVar6 + 5));
    } while (iVar4 * 0x10000 >> 0x10 < 3);
    local_30[3] = 0;
    g_menu_title_x = 8;
    g_menu_title_text = DOA_U(local_30);
    text_DrawString(&g_menu_title_x,2,(short)puVar9,(short)pcVar12);
    g_menu_title_x = 0x50;
    g_menu_title_text = DOA_U((uint8_t *)DOA_P(((uint)*(byte *)DOA_P(((int)puVar14 + ((iVar2 << 0x10) >> 0xd) + 4)) * 10 + -0x7ff5e974)));
    text_DrawString(&g_menu_title_x,2,(short)puVar9,(short)pcVar12);
    iVar2 = iVar2 + 1;
    g_menu_title_y = g_menu_title_y + 0x12;
  } while (iVar2 * 0x10000 >> 0x10 < 10);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV02_8009e508(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 64;
    uint64_t r = P_8009e508_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_NORMAL_800a1514
#undef s_BURST_800a1520
#undef DAT_800a152c
#undef DAT_800a1544
#undef s_CHARACTER_800a1550
#undef DAT_800a1568
#undef DAT_800a15b0
#undef DAT_800a15bc
#undef s_SURVIVAL_RANKING_800a164e
#undef g_menu_title_x
#undef g_menu_title_y
#undef g_menu_title_text
#undef g_menu_title_color
#undef g_survival_score_rank_a
#undef g_survival_score_rank_b
#undef text_DrawString
#undef return_10_pow_n_loop_80099f54
#undef fill_prim_struct_from_table_row_stride10_call_func_0x800_8009eac0
#undef acStack_8030
#undef local_30
