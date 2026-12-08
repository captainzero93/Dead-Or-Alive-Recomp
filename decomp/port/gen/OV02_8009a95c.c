#include "../doa_port.h"
/* OV02 rec_DrawBestTimes @0x8009a95c size 2256 */
#define s_NORMAL_800a1514 (*(char (*)[7])0x800a1514u)
#define g_menu_title_text DOA_G(uint32_t, 0x800a184cu)
#define s_BURST_800a1520 (*(char (*)[6])0x800a1520u)
#define g_menu_title_color DOA_G(uint16_t, 0x800a1850u)
#define DAT_800a152c DOA_G(uint8_t, 0x800a152cu)
#define g_time_attack_best_a DOA_G(uint8_t, 0x80092cf0u)
#define DAT_800a1538 DOA_G(uint8_t, 0x800a1538u)
#define DAT_800a1544 DOA_G(uint8_t, 0x800a1544u)
#define g_time_attack_best_c DOA_G(uint8_t, 0x80092d98u)
#define s_CHARACTER_800a1550 (*(char (*)[10])0x800a1550u)
#define DAT_800a15bc DOA_G(uint8_t, 0x800a15bcu)
#define s_TIME_ATTACK_RANKING_800a15f4 (*(char (*)[20])0x800a15f4u)
#define g_menu_title_x DOA_G(uint16_t, 0x800a1848u)
#define g_menu_title_y DOA_G(uint16_t, 0x800a184au)
static code *const fill_prim_struct_from_table_row_stride10_call_func_0x800_8009eac0 __attribute__((unused)) = (code *)(uintptr_t)0x8009eac0u;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define fill_prim_struct_from_table_row_stride10_call_func_0x800_8009eac0(...) DOA_CALL(0x8009eac0u __VA_OPT__(,) __VA_ARGS__)
#define acStack_8030 (*(char (*)[32768])DOA_P(_esp + (-32816)))
#define local_30 (*(char (*)[8])DOA_P(_esp + (-48)))
#define builtin_strncpy(d, s, n) __builtin_memcpy(&(d), (s), (n))
static uint64_t P_8009a95c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    char param_1 = (char)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint16_t param_3 = (uint16_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
    int16_t sVar1;
    uint32_t uVar2;
    int32_t iVar3;
    int32_t iVar4;
    uint16_t uVar5;
    uint32_t * puVar6;
    char * pcVar7;
    uint32_t * puVar8;
  g_menu_title_x = 0xff24;
  g_menu_title_y = 0xff30;
  g_menu_title_color = 3;
  g_menu_title_text = DOA_U(s_TIME_ATTACK_RANKING_800a15f4);
  text_DrawString(&g_menu_title_x,5,param_3,param_4);
  g_menu_title_x = 0xffdc;
  g_menu_title_y = 0xff50;
  if (param_1 == '\0') {
    g_menu_title_text = DOA_U(s_NORMAL_800a1514);
  }
  else {
    g_menu_title_text = DOA_U(s_BURST_800a1520);
  }
  text_DrawString(&g_menu_title_x,3,param_3,param_4);
  g_menu_title_y = 0xffc0;
  g_menu_title_x = 0xff30;
  g_menu_title_text = DOA_U(&DAT_800a152c);
  text_DrawString(&g_menu_title_x,3,param_3,param_4);
  g_menu_title_x = 0xffa0;
  g_menu_title_text = DOA_U(&DAT_800a1538);
  text_DrawString(&g_menu_title_x,3,param_3,param_4);
  g_menu_title_x = 8;
  g_menu_title_text = DOA_U(&DAT_800a1544);
  text_DrawString(&g_menu_title_x,3,param_3,param_4);
  g_menu_title_x = 0x58;
  g_menu_title_text = DOA_U(s_CHARACTER_800a1550);
  text_DrawString(&g_menu_title_x,3,param_3,param_4);
  puVar8 = (uint *)DOA_P(&g_time_attack_best_c);
  if (param_1 == '\0') {
    puVar8 = (uint *)DOA_P(&g_time_attack_best_a);
  }
  uVar5 = 0xff5c;
  fill_prim_struct_from_table_row_stride10_call_func_0x800_8009eac0 ((uint)(byte)puVar8[1],0xa8,0xff5c);
  g_menu_title_x = 0xff08;
  g_menu_title_y = 0xff80;
  g_menu_title_color = 3;
  g_menu_title_text = DOA_U(&DAT_800a15bc);
  text_DrawString(&g_menu_title_x,5,uVar5,param_4);
  g_menu_title_text = DOA_U(local_30);
  if (*puVar8 == 360000) {
    builtin_strncpy(local_30,"--#",4);
    g_menu_title_x = 0xff80;
    text_DrawString(&g_menu_title_x,5,uVar5,param_4);
    builtin_strncpy(local_30,"--\"",4);
    g_menu_title_x = 0xffc0;
    text_DrawString(&g_menu_title_x,5,uVar5,param_4);
    local_30[0] = '-';
    local_30[1] = 0x2d;
  }
  else {
    uVar2 = *puVar8 / 36000;
    local_30[0] = (char)uVar2 + (char)(uVar2 / 10) * -10 + '0';
    local_30[3] = 0;
    local_30[2] = 0x23;
    g_menu_title_x = 0xff80;
    iVar3 = (*puVar8 / 0xe10) % 10 + 0x30;
    local_30[1] = (char)iVar3;
    text_DrawString(&g_menu_title_x,5,(short)iVar3,param_4);
    local_30[0] = (char)((*puVar8 % 0xe10) / 600) + '0';
    local_30[3] = 0;
    local_30[2] = 0x22;
    g_menu_title_x = 0xffc0;
    iVar3 = ((*puVar8 % 0xe10) / 0x3c) % 10 + 0x30;
    local_30[1] = (char)iVar3;
    text_DrawString(&g_menu_title_x,5,(short)iVar3,param_4);
    local_30[0] = (char)((*puVar8 % 0x3c) / 6) + '0';
    iVar3 = (((*puVar8 % 0x3c) * 100) / 0x3c) % 10 + 0x30;
    uVar5 = (undefined2)iVar3;
    local_30[1] = (char)iVar3;
  }
  local_30[2] = 0;
  g_menu_title_x = 0;
  text_DrawString(&g_menu_title_x,5,uVar5,param_4);
  iVar3 = 0;
  pcVar7 = local_30;
  do {
    sVar1 = (short)iVar3;
    iVar3 = iVar3 + 1;
    pcVar7[sVar1] = *(char *)DOA_P(((int)puVar8 + sVar1 + 5));
  } while (iVar3 * 0x10000 >> 0x10 < 3);
  local_30[3] = 0;
  g_menu_title_x = 0x48;
  puVar6 = puVar8;
  text_DrawString(&g_menu_title_x,5,(short)puVar8,(short)pcVar7);
  iVar3 = 1;
  g_menu_title_y = -0x30;
  do {
    g_menu_title_x = 0xff28;
    g_menu_title_text = DOA_U(&DAT_800a15bc + (short)iVar3 * 5);
    uVar5 = SUB42(puVar6,0);
    text_DrawString(&g_menu_title_x,2,uVar5,(short)pcVar7);
    puVar6 = puVar8 + (short)iVar3 * 2;
    g_menu_title_text = DOA_U(local_30);
    if (*puVar6 == 360000) {
      builtin_strncpy(local_30,"--#",4);
      g_menu_title_x = 0xff80;
      text_DrawString(&g_menu_title_x,2,uVar5,(short)pcVar7);
      builtin_strncpy(local_30,"--\"",4);
      g_menu_title_x = 0xffa8;
      text_DrawString(&g_menu_title_x,2,uVar5,(short)pcVar7);
      local_30[0] = '-';
      local_30[1] = 0x2d;
    }
    else {
      uVar2 = *puVar6 / 36000;
      local_30[0] = (char)uVar2 + (char)(uVar2 / 10) * -10 + '0';
      local_30[3] = 0;
      local_30[2] = 0x23;
      g_menu_title_x = 0xff80;
      iVar4 = (*puVar6 / 0xe10) % 10 + 0x30;
      local_30[1] = (char)iVar4;
      text_DrawString(&g_menu_title_x,2,(short)iVar4,(short)pcVar7);
      local_30[0] = (char)((*puVar6 % 0xe10) / 600) + '0';
      local_30[3] = 0;
      local_30[2] = 0x22;
      g_menu_title_x = 0xffa8;
      iVar4 = ((*puVar6 % 0xe10) / 0x3c) % 10 + 0x30;
      local_30[1] = (char)iVar4;
      text_DrawString(&g_menu_title_x,2,(short)iVar4,(short)pcVar7);
      local_30[0] = (char)((*puVar6 % 0x3c) / 6) + '0';
      iVar4 = (((*puVar6 % 0x3c) * 100) / 0x3c) % 10 + 0x30;
      uVar5 = (undefined2)iVar4;
      local_30[1] = (char)iVar4;
    }
    local_30[2] = 0;
    g_menu_title_x = 0xffd0;
    text_DrawString(&g_menu_title_x,2,uVar5,(short)pcVar7);
    iVar4 = 0;
    puVar6 = (uint *)DOA_P((((iVar3 << 0x10) >> 0xd) + (int)puVar8));
    do {
      sVar1 = (short)iVar4;
      iVar4 = iVar4 + 1;
      local_30[sVar1] = *(char *)DOA_P(((int)puVar6 + sVar1 + 5));
    } while (iVar4 * 0x10000 >> 0x10 < 3);
    local_30[3] = 0;
    g_menu_title_x = 8;
    text_DrawString(&g_menu_title_x,2,(short)puVar6,(short)pcVar7);
    g_menu_title_x = 0x50;
    g_menu_title_text = DOA_U((char *)DOA_P(((uint)*(byte *)DOA_P(((int)puVar8 + ((iVar3 << 0x10) >> 0xd) + 4)) * 10 + -0x7ff5e974)));
    text_DrawString(&g_menu_title_x,2,(short)puVar6,(short)pcVar7);
    iVar3 = iVar3 + 1;
    g_menu_title_y = g_menu_title_y + 0x12;
  } while (iVar3 * 0x10000 >> 0x10 < 10);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV02_8009a95c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 64;
    uint64_t r = P_8009a95c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_NORMAL_800a1514
#undef g_menu_title_text
#undef s_BURST_800a1520
#undef g_menu_title_color
#undef DAT_800a152c
#undef g_time_attack_best_a
#undef DAT_800a1538
#undef DAT_800a1544
#undef g_time_attack_best_c
#undef s_CHARACTER_800a1550
#undef DAT_800a15bc
#undef s_TIME_ATTACK_RANKING_800a15f4
#undef g_menu_title_x
#undef g_menu_title_y
#undef text_DrawString
#undef fill_prim_struct_from_table_row_stride10_call_func_0x800_8009eac0
#undef acStack_8030
#undef local_30
