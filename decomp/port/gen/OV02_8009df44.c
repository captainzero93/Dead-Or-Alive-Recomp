#include "../doa_port.h"
/* OV02 draw_text_rows_div_mod_time_values_8009df44 @0x8009df44 size 1476 */
#define s_NORMAL_800a1514 (*(char (*)[7])0x800a1514u)
#define g_menu_title_text DOA_G(uint32_t, 0x800a184cu)
#define s_BURST_800a1520 (*(char (*)[6])0x800a1520u)
#define g_menu_title_color DOA_G(uint16_t, 0x800a1850u)
#define DAT_800a1538 DOA_G(uint8_t, 0x800a1538u)
#define DAT_800a1544 DOA_G(uint8_t, 0x800a1544u)
#define g_time_attack_best_b DOA_G(uint8_t, 0x80092d40u)
#define s_CHARACTER_800a1550 (*(char (*)[10])0x800a1550u)
#define s_TIME_ATTACK_RANKING_800a15f4 (*(char (*)[20])0x800a15f4u)
#define g_time_attack_best_d DOA_G(uint8_t, 0x80092de8u)
#define s_CHARACTER_RANKING_800a166c (*(char (*)[18])0x800a166cu)
#define g_cfg_roster_page_a DOA_G(uint8_t, 0x80092cc8u)
#define g_cfg_roster_page_b DOA_G(uint8_t, 0x80092cc9u)
#define g_menu_title_x DOA_G(uint16_t, 0x800a1848u)
#define g_menu_title_y DOA_G(uint16_t, 0x800a184au)
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define acStack_8030 (*(char (*)[32768])DOA_P(_esp + (-32816)))
#define local_30 (*(char (*)[8])DOA_P(_esp + (-48)))
#define builtin_strncpy(d, s, n) __builtin_memcpy(&(d), (s), (n))
static uint64_t P_8009df44_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    char param_1 = (char)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint8_t * param_3 = (uint8_t *)DOA_P(a2);
    uint32_t param_4 = (uint32_t)(a3);
    int16_t sVar1;
    uint32_t uVar2;
    int32_t iVar3;
    uint16_t uVar4;
    uint32_t * puVar5;
    int32_t iVar6;
    uint8_t * puVar7;
  g_menu_title_x = 0xff24;
  g_menu_title_y = 0xff30;
  g_menu_title_color = 3;
  g_menu_title_text = DOA_U(s_TIME_ATTACK_RANKING_800a15f4);
  text_DrawString(&g_menu_title_x,5,(short)param_3,(short)param_4);
  g_menu_title_x = 0xff9c;
  g_menu_title_y = 0xff68;
  g_menu_title_text = DOA_U(s_CHARACTER_RANKING_800a166c);
  text_DrawString(&g_menu_title_x,3,(short)param_3,(short)param_4);
  g_menu_title_x = 0xffdc;
  g_menu_title_y = 0xff50;
  if (param_1 == '\0') {
    g_menu_title_text = DOA_U(s_NORMAL_800a1514);
  }
  else {
    g_menu_title_text = DOA_U(s_BURST_800a1520);
  }
  text_DrawString(&g_menu_title_x,3,(short)param_3,(short)param_4);
  g_menu_title_y = 0xff90;
  g_menu_title_x = 0xff60;
  g_menu_title_text = DOA_U(s_CHARACTER_800a1550);
  text_DrawString(&g_menu_title_x,3,(short)param_3,(short)param_4);
  g_menu_title_x = 0x10;
  g_menu_title_text = DOA_U(&DAT_800a1538);
  text_DrawString(&g_menu_title_x,3,(short)param_3,(short)param_4);
  g_menu_title_x = 0x78;
  g_menu_title_text = DOA_U(&DAT_800a1544);
  text_DrawString(&g_menu_title_x,3,(short)param_3,(short)param_4);
  puVar7 = &g_time_attack_best_d;
  if (param_1 == '\0') {
    puVar7 = &g_time_attack_best_b;
  }
  g_menu_title_y = -0x60;
  iVar6 = 0;
  do {
    uVar4 = SUB42(param_3,0);
    sVar1 = (short)iVar6;
    if (((g_cfg_roster_page_b != '\0') || (*(char *)DOA_P((sVar1 + -0x7ff7cc28)) != '\r')) && ((g_cfg_roster_page_a != '\0' || (*(char *)DOA_P((sVar1 + -0x7ff7cc28)) != '\v')))) {
      g_menu_title_x = 0xff58;
      g_menu_title_text = DOA_U((char *)DOA_P(((uint)*(byte *)DOA_P((sVar1 + -0x7ff7cc28)) * 10 + -0x7ff5e974)));
      text_DrawString(&g_menu_title_x,2,uVar4,(short)param_4);
      puVar5 = (uint *)DOA_P((puVar7 + sVar1 * 8));
      g_menu_title_text = DOA_U(local_30);
      if (*puVar5 == 360000) {
        builtin_strncpy(local_30,"--#",4);
        g_menu_title_x = 0xfff0;
        text_DrawString(&g_menu_title_x,2,uVar4,(short)param_4);
        builtin_strncpy(local_30,"--\"",4);
        g_menu_title_x = 0x18;
        text_DrawString(&g_menu_title_x,2,uVar4,(short)param_4);
        local_30[0] = '-';
        local_30[1] = 0x2d;
      }
      else {
        uVar2 = *puVar5 / 36000;
        local_30[0] = (char)uVar2 + (char)(uVar2 / 10) * -10 + '0';
        local_30[3] = 0;
        local_30[2] = 0x23;
        g_menu_title_x = 0xfff0;
        iVar3 = (*puVar5 / 0xe10) % 10 + 0x30;
        local_30[1] = (char)iVar3;
        text_DrawString(&g_menu_title_x,2,(short)iVar3, (short)((ulonglong)(*puVar5 / 0xe10) * 0xcccccccd >> 0x20));
        local_30[0] = (char)((*puVar5 % 0xe10) / 600) + '0';
        uVar2 = (*puVar5 % 0xe10) / 0x3c;
        local_30[3] = 0;
        local_30[2] = 0x22;
        g_menu_title_x = 0x18;
        iVar3 = uVar2 % 10 + 0x30;
        local_30[1] = (char)iVar3;
        text_DrawString(&g_menu_title_x,2,(short)iVar3, (short)((ulonglong)uVar2 * 0xcccccccd >> 0x20));
        local_30[0] = (char)((*puVar5 % 0x3c) / 6) + '0';
        uVar2 = ((*puVar5 % 0x3c) * 100) / 0x3c;
        param_4 = (undefined4)((ulonglong)uVar2 * 0xcccccccd >> 0x20);
        iVar3 = uVar2 % 10 + 0x30;
        uVar4 = (undefined2)iVar3;
        local_30[1] = (char)iVar3;
      }
      local_30[2] = 0;
      g_menu_title_x = 0x40;
      text_DrawString(&g_menu_title_x,2,uVar4,(short)param_4);
      iVar3 = 0;
      param_3 = puVar7 + ((iVar6 << 0x10) >> 0xd);
      do {
        sVar1 = (short)iVar3;
        iVar3 = iVar3 + 1;
        local_30[sVar1] = param_3[sVar1 + 5];
      } while (iVar3 * 0x10000 >> 0x10 < 3);
      local_30[3] = 0;
      g_menu_title_x = 0x78;
      text_DrawString(&g_menu_title_x,2,(short)param_3,(short)param_4);
      g_menu_title_y = g_menu_title_y + 0x12;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 * 0x10000 >> 0x10 < 0xb);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV02_8009df44(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 64;
    uint64_t r = P_8009df44_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_NORMAL_800a1514
#undef g_menu_title_text
#undef s_BURST_800a1520
#undef g_menu_title_color
#undef DAT_800a1538
#undef DAT_800a1544
#undef g_time_attack_best_b
#undef s_CHARACTER_800a1550
#undef s_TIME_ATTACK_RANKING_800a15f4
#undef g_time_attack_best_d
#undef s_CHARACTER_RANKING_800a166c
#undef g_cfg_roster_page_a
#undef g_cfg_roster_page_b
#undef g_menu_title_x
#undef g_menu_title_y
#undef text_DrawString
#undef acStack_8030
#undef local_30
