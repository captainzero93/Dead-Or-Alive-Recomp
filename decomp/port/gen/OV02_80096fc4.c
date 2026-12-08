#include "../doa_port.h"
/* OV02 opt_DrawExtraConfig @0x80096fc4 size 1692 */
#define s_Dead_or_Alive_800a04d0 (*(char (*)[16])0x800a04d0u)
#define g_menu_title_text DOA_G(uint32_t, 0x800a184cu)
#define gsym_800a0509 (*(char (*)[10])0x800a0509u)
#define g_menu_title_color DOA_G(uint16_t, 0x800a1850u)
#define s_Extra_Config_800a0568 (*(char (*)[13])0x800a0568u)
#define s_Default_800a05da (*(char (*)[8])0x800a05dau)
#define s_EXTRA_VOICE_800a0e50 (*(char (*)[12])0x800a0e50u)
#define s_CG_GALLERY_800a0e89 (*(char (*)[11])0x800a0e89u)
#define s_TOTAL_RUN_TIME_800a0ed5 (*(char (*)[15])0x800a0ed5u)
#define DAT_800a0efc DOA_G(uint8_t, 0x800a0efcu)
#define DAT_800a0f04 DOA_G(uint8_t, 0x800a0f04u)
#define g_menu_cursor_color DOA_G(uint16_t, 0x800a1b2eu)
#define gsym_800a0f0c (*(char (*)[12])0x800a0f0cu)
#define DAT_800a0f18 DOA_G(uint8_t, 0x800a0f18u)
#define DAT_800a0f20 DOA_G(uint8_t, 0x800a0f20u)
#define g_play_time_seconds_2f50 DOA_G(uint8_t, 0x80092f50u)
#define _g_play_time_seconds_2f50 DOA_G(uint32_t, 0x80092f50u)
#define s_option_menu_item_list DOA_G(uint8_t, 0x800a05b4u)
#define g_opt_unlock_flags_a DOA_G(uint8_t, 0x80092cdbu)
#define g_menu_title_x DOA_G(uint16_t, 0x800a1848u)
#define g_gs_screen_w DOA_G(uint8_t, 0x80049eb4u)
#define _g_gs_screen_w DOA_G(int32_t, 0x80049eb4u)
#define g_menu_title_y DOA_G(uint16_t, 0x800a184au)
static code *const pad_mask_update_short_index_wrap_with_repeat_800999f4 __attribute__((unused)) = (code *)(uintptr_t)0x800999f4u;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
static code *const write_decimal_left_space_padded_80099e68 __attribute__((unused)) = (code *)(uintptr_t)0x80099e68u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define pad_mask_update_short_index_wrap_with_repeat_800999f4(...) DOA_CALL(0x800999f4u __VA_OPT__(,) __VA_ARGS__)
#define write_decimal_left_space_padded_80099e68(...) DOA_CALL(0x80099e68u __VA_OPT__(,) __VA_ARGS__)
#define local_28 (*(uint8_t *)DOA_P(_esp + (-40)))
#define local_27 (*(uint8_t *)DOA_P(_esp + (-39)))
#define local_26 (*(uint8_t *)DOA_P(_esp + (-38)))
#define local_25 (*(char *)DOA_P(_esp + (-37)))
#define local_24 (*(char *)DOA_P(_esp + (-36)))
#define local_23 (*(uint8_t *)DOA_P(_esp + (-35)))
#define local_22 (*(char *)DOA_P(_esp + (-34)))
#define local_21 (*(char *)DOA_P(_esp + (-33)))
#define local_20 (*(uint8_t *)DOA_P(_esp + (-32)))
#define s___________800a0509 (*(char (*)[1])0x800a0509u)
static uint64_t P_80096fc4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
    char cVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint16_t uVar4;
    uint16_t uVar5;
    int32_t iVar6;
    int16_t sVar7;
  if (*(short *)DOA_P((param_2 + 0x58)) == 0) {
    pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1);
  }
  iVar6 = 0x1d;
  sVar7 = 0;
  g_menu_title_y = 0xff40;
  g_menu_title_color = 3;
  g_menu_title_text = DOA_U(s_Extra_Config_800a0568);
  g_menu_title_x = 0x70 - (short)(_g_gs_screen_w / 2);
  text_DrawString(&g_menu_title_x,5,(short)param_3,(short)param_4);
  g_menu_title_x = 0xff30;
  g_menu_title_y = -0x90;
  do {
    g_menu_title_color = 3;
    if ((int)(short)iVar6 == *(short *)DOA_P((param_1 + 4)) + 0x1d) {
      g_menu_title_color = g_menu_cursor_color;
    }
    uVar2 = (uint)sVar7;
    if (((int)(uint)g_opt_unlock_flags_a >> (uVar2 & 0x1f) & 1U) == 0) {
      g_menu_title_text = DOA_U(s___________800a0509);
    }
    else if ((int)uVar2 < 5) {
      g_menu_title_text = DOA_U(s_Dead_or_Alive_800a04d0 + (short)iVar6 * 0x13);
    }
    else if (uVar2 == 5) {
      g_menu_title_text = DOA_U(s_EXTRA_VOICE_800a0e50);
    }
    else {
      g_menu_title_text = DOA_U(s_CG_GALLERY_800a0e89);
    }
    text_DrawString(&g_menu_title_x,2,(short)param_3,(short)param_4);
    uVar4 = (undefined2)param_3;
    uVar5 = (undefined2)param_4;
    iVar6 = iVar6 + 1;
    g_menu_title_y = g_menu_title_y + 0x18;
    sVar7 = sVar7 + 1;
  } while (iVar6 * 0x10000 >> 0x10 < 0x24);
  g_menu_title_x = 0xff60;
  g_menu_title_y = 0x18;
  g_menu_title_color = 3;
  if ((*(short *)DOA_P((param_1 + 4)) == 7) && (g_menu_title_color = 3, *(short *)DOA_P((param_2 + 0x58)) == 0)) {
    g_menu_title_color = g_menu_cursor_color;
  }
  g_menu_title_text = DOA_U(&s_option_menu_item_list);
  text_DrawString(&g_menu_title_x,2,uVar4,uVar5);
  g_menu_title_x = 0xffe0;
  g_menu_title_y = 0x18;
  if ((*(short *)DOA_P((param_1 + 4)) == 7) && (*(short *)DOA_P((param_2 + 0x58)) == 1)) {
    g_menu_title_color = g_menu_cursor_color;
  }
  else {
    g_menu_title_color = 3;
  }
  g_menu_title_text = DOA_U(s_Default_800a05da);
  text_DrawString(&g_menu_title_x,2,uVar4,uVar5);
  g_menu_title_y = 0x60;
  g_menu_title_color = 3;
  g_menu_title_x = 0xff74;
  g_menu_title_text = DOA_U(s_TOTAL_RUN_TIME_800a0ed5);
  text_DrawString(&g_menu_title_x,2,uVar4,uVar5);
  if (_g_play_time_seconds_2f50 < 360000) {
    write_decimal_left_space_padded_80099e68(&local_28,(_g_play_time_seconds_2f50 / 0xe10) % 100,2);
    uVar4 = 0xcccd;
    uVar2 = _g_play_time_seconds_2f50 % 0x3c;
    uVar5 = (undefined2)((ulonglong)uVar2 * 0xcccccccd >> 0x20);
    uVar3 = (_g_play_time_seconds_2f50 / 0x3c) % 0x3c;
    cVar1 = (char)(uVar2 / 10);
    local_22 = cVar1 + '0';
    local_21 = (char)uVar2 + cVar1 * -10 + '0';
    cVar1 = (char)(uVar3 / 10);
    local_25 = cVar1 + '0';
    local_24 = (char)uVar3 + cVar1 * -10 + '0';
  }
  else {
    local_28 = 0x39;
    local_27 = 0x39;
    local_25 = '5';
    local_24 = '9';
    local_22 = '5';
    local_21 = '9';
  }
  local_20 = 0;
  local_23 = 0x23;
  local_26 = 0x3a;
  g_menu_title_x = 0x60;
  g_menu_title_text = DOA_U(&local_28);
  text_DrawString(&g_menu_title_x,2,uVar4,uVar5);
  g_menu_title_x = 0x40;
  g_menu_title_y = -0x90;
  g_menu_title_color = 3;
  g_menu_title_text = DOA_U(s_Dead_or_Alive_800a04d0 + *(short *)DOA_P((&DAT_800a0f20 + *(short *)DOA_P((param_2 + 4)) * 2)) * 0x13);
  if ((g_opt_unlock_flags_a & 1) != 0) {
    text_DrawString(&g_menu_title_x,2,uVar4,uVar5);
  }
  g_menu_title_y = g_menu_title_y + 0x18;
  g_menu_title_text = DOA_U(s_Dead_or_Alive_800a04d0 + *(short *)DOA_P((&DAT_800a0f04 + *(short *)DOA_P((param_2 + 0x10)) * 2)) * 0x13);
  if ((g_opt_unlock_flags_a >> 1 & 1) != 0) {
    text_DrawString(&g_menu_title_x,2,uVar4,uVar5);
  }
  g_menu_title_y = g_menu_title_y + 0x18;
  g_menu_title_text = DOA_U(s_Dead_or_Alive_800a04d0 + DOA_G(int16_t, 0x800a0f0cu + 2 * (*(short *)DOA_P((param_2 + 0x1c)))) * 0x13);
  if ((g_opt_unlock_flags_a >> 2 & 1) != 0) {
    text_DrawString(&g_menu_title_x,2,uVar4,uVar5);
  }
  g_menu_title_y = g_menu_title_y + 0x18;
  g_menu_title_text = DOA_U(s_Dead_or_Alive_800a04d0 + *(short *)DOA_P((&DAT_800a0f18 + *(short *)DOA_P((param_2 + 0x28)) * 2)) * 0x13);
  if ((g_opt_unlock_flags_a >> 3 & 1) != 0) {
    text_DrawString(&g_menu_title_x,2,uVar4,uVar5);
  }
  g_menu_title_y = g_menu_title_y + 0x18;
  g_menu_title_text = DOA_U(s_Dead_or_Alive_800a04d0 + *(short *)DOA_P((&DAT_800a0efc + *(short *)DOA_P((param_2 + 0x34)) * 2)) * 0x13);
  if ((g_opt_unlock_flags_a >> 4 & 1) != 0) {
    text_DrawString(&g_menu_title_x,2,uVar4,uVar5);
  }
  g_menu_title_y = g_menu_title_y + 0x48;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV02_80096fc4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 56;
    uint64_t r = P_80096fc4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_Dead_or_Alive_800a04d0
#undef g_menu_title_text
#undef gsym_800a0509
#undef g_menu_title_color
#undef s_Extra_Config_800a0568
#undef s_Default_800a05da
#undef s_EXTRA_VOICE_800a0e50
#undef s_CG_GALLERY_800a0e89
#undef s_TOTAL_RUN_TIME_800a0ed5
#undef DAT_800a0efc
#undef DAT_800a0f04
#undef g_menu_cursor_color
#undef gsym_800a0f0c
#undef DAT_800a0f18
#undef DAT_800a0f20
#undef g_play_time_seconds_2f50
#undef _g_play_time_seconds_2f50
#undef s_option_menu_item_list
#undef g_opt_unlock_flags_a
#undef g_menu_title_x
#undef g_gs_screen_w
#undef _g_gs_screen_w
#undef g_menu_title_y
#undef text_DrawString
#undef pad_mask_update_short_index_wrap_with_repeat_800999f4
#undef write_decimal_left_space_padded_80099e68
#undef local_28
#undef local_27
#undef local_26
#undef local_25
#undef local_24
#undef local_23
#undef local_22
#undef local_21
#undef local_20
