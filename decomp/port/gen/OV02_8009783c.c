#include "../doa_port.h"
/* OV02 opt_ExtraSecretMenu @0x8009783c size 1644 */
#define s_Dead_or_Alive_800a04d0 (*(uint8_t (*)[16])0x800a04d0u)
#define g_option_action_flags DOA_G(uint16_t, 0x80092f90u)
#define s_Extra_Config_800a0568 (*(uint8_t (*)[13])0x800a0568u)
#define g_voice_set_flags DOA_G(uint8_t, 0x80092fa6u)
#define s_Default_800a05da (*(uint8_t (*)[8])0x800a05dau)
#define s_EXTRA_VOICE_800a0e50 (*(uint8_t (*)[12])0x800a0e50u)
#define s_STANDARD_800a0e63 (*(uint8_t (*)[9])0x800a0e63u)
#define s_EXTRA_800a0e76 (*(uint8_t (*)[6])0x800a0e76u)
#define DAT_800a0ee8 DOA_G(uint8_t, 0x800a0ee8u)
#define u_SKLQMOPRNUT_800a0f58 (*(uint8_t (*)[24])0x800a0f58u)
#define s_option_menu_item_list DOA_G(uint8_t, 0x800a05b4u)
#define DAT_800a0f70 DOA_G(uint8_t, 0x800a0f70u)
#define g_menu_title_x DOA_G(uint16_t, 0x800a1848u)
#define g_gs_screen_w DOA_G(uint32_t, 0x80049eb4u)
#define g_menu_title_y DOA_G(uint16_t, 0x800a184au)
#define g_menu_title_text DOA_G(uint32_t, 0x800a184cu)
#define g_menu_title_color DOA_G(uint16_t, 0x800a1850u)
#define g_cfg_roster_page_a DOA_G(uint8_t, 0x80092cc8u)
#define g_cfg_roster_page_b DOA_G(uint8_t, 0x80092cc9u)
#define g_menu_cursor_color DOA_G(uint16_t, 0x800a1b2eu)
#define g_pad_press_p1 DOA_G(uint16_t, 0x8008e394u)
#define g_pad_press_p2 DOA_G(uint16_t, 0x8008e39cu)
#define tbl_fighter_slot_map (*(uint8_t (*)[14])0x800833c8u)
static code *const opt_AddBackgroundTiles __attribute__((unused)) = (code *)(uintptr_t)0x80099c98u;
static code *const opt_DrawConfirmExitFooter_2 __attribute__((unused)) = (code *)(uintptr_t)0x8009f364u;
static code *const pad_mask_update_short_index_wrap_with_repeat_800999f4 __attribute__((unused)) = (code *)(uintptr_t)0x800999f4u;
static code *const return_pad_press_bit4_clear_call_func_if_set_80098dc0 __attribute__((unused)) = (code *)(uintptr_t)0x80098dc0u;
static code *const sound_PlaySfx __attribute__((unused)) = (code *)(uintptr_t)0x800708b8u;
static code *const stub_80099bc4 __attribute__((unused)) = (code *)(uintptr_t)0x80099bc4u;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define sound_PlaySfx(...) DOA_CALL(0x800708b8u __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define return_pad_press_bit4_clear_call_func_if_set_80098dc0(...) DOA_CALL(0x80098dc0u __VA_OPT__(,) __VA_ARGS__)
#define pad_mask_update_short_index_wrap_with_repeat_800999f4(...) DOA_CALL(0x800999f4u __VA_OPT__(,) __VA_ARGS__)
#define stub_80099bc4(...) DOA_CALL(0x80099bc4u __VA_OPT__(,) __VA_ARGS__)
#define opt_AddBackgroundTiles(...) DOA_CALL(0x80099c98u __VA_OPT__(,) __VA_ARGS__)
#define opt_DrawConfirmExitFooter_2(...) DOA_CALL(0x8009f364u __VA_OPT__(,) __VA_ARGS__)
#define local_e0 (*(uint16_t *)DOA_P(_esp + (-224)))
#define local_de (*(uint16_t *)DOA_P(_esp + (-222)))
#define local_dc (*(int16_t *)DOA_P(_esp + (-220)))
#define local_da (*(uint16_t *)DOA_P(_esp + (-218)))
#define local_d8 (*(uint16_t *)DOA_P(_esp + (-216)))
#define local_d6 (*(uint16_t *)DOA_P(_esp + (-214)))
#define local_d0 (*(uint16_t (*)[68])DOA_P(_esp + (-208)))
#define local_48 (*(uint8_t *)DOA_P(_esp + (-72)))
#define local_40 (*(int16_t *)DOA_P(_esp + (-64)))
#define local_30 (*(int32_t *)DOA_P(_esp + (-48)))
static uint64_t P_8009783c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint16_t * param_3 = (uint16_t *)DOA_P(a2);
    uint32_t param_4 = (uint32_t)(a3);
    bool bVar1;
    uint32_t uVar2;
    int32_t iVar3;
    uint32_t uVar4;
    uint8_t bVar5;
    uint32_t uVar6;
    int32_t iVar7;
  if (g_cfg_roster_page_b == '\0') {
    iVar7 = 10;
    if (g_cfg_roster_page_a != '\0') {
      iVar7 = 0xb;
    }
  }
  else {
    iVar7 = 0xc;
  }
  uVar6 = 0;
  local_d8 = 10;
  local_d6 = 5;
  local_e0 = 0;
  local_de = (undefined2)iVar7;
  local_dc = 0;
  local_da = 0;
  if (-1 < iVar7 + -2) {
    param_3 = local_d0;
    param_4 = 5;
    uVar2 = 0;
    do {
      bVar5 = (&DAT_800a0f70)[uVar2];
      param_3[uVar2 * 6] = 1;
      local_d0[uVar2 * 6 + 1] = 1;
      bVar5 = (&g_voice_set_flags)[tbl_fighter_slot_map[bVar5]];
      uVar6 = uVar6 + 1;
      local_d0[uVar2 * 6 + 3] = 0;
      local_d0[uVar2 * 6 + 4] = 0x14;
      local_d0[uVar2 * 6 + 5] = 5;
      local_d0[uVar2 * 6 + 2] = (ushort)bVar5;
      uVar2 = uVar6 & 0xff;
    } while ((int)(uVar6 & 0xff) <= iVar7 + -2);
  }
  bVar1 = -1 < iVar7 + -2;
  local_40 = 0;
  local_30 = iVar7 + -1;
  do {
    thread_Sleep(1);
    stub_80099bc4();
    opt_AddBackgroundTiles();
    local_48 = return_pad_press_bit4_clear_call_func_if_set_80098dc0();
    pad_mask_update_short_index_wrap_with_repeat_800999f4(2,&local_e0);
    uVar4 = 0x9010;
    if (10 < local_dc) {
      uVar4 = 0x1050;
    }
    opt_DrawConfirmExitFooter_2(uVar4);
    if (local_40 != local_dc) {
      local_40 = local_dc;
      uVar6 = 0;
      if (bVar1) {
        do {
          uVar2 = uVar6 & 0xff;
          uVar6 = uVar6 + 1;
          local_d0[uVar2 * 6 + 3] = 10;
        } while ((int)(uVar6 & 0xff) <= iVar7 + -2);
      }
    }
    iVar3 = (int)local_dc;
    if (iVar3 < local_30) {
      if ((&g_option_action_flags)[tbl_fighter_slot_map[(byte)(&DAT_800a0f70)[iVar3]]] == 0) {
        if (((g_pad_press_p1 | g_pad_press_p2) & 0xa000) != 0) {
          sound_PlaySfx(0,0x23);
        }
      }
      else {
        pad_mask_update_short_index_wrap_with_repeat_800999f4(2,local_d0 + iVar3 * 6);
      }
    }
    uVar6 = 0;
    if (bVar1) {
      uVar2 = 0;
      do {
        uVar6 = uVar6 + 1;
        (&g_voice_set_flags)[tbl_fighter_slot_map[(byte)(&DAT_800a0f70)[uVar2]]] = (uint8_t)local_d0[uVar2 * 6 + 2];
        uVar2 = uVar6 & 0xff;
      } while ((int)(uVar6 & 0xff) <= iVar7 + -2);
    }
    iVar3 = (int)local_dc;
    if (local_30 == iVar3) {
      if (((g_pad_press_p1 | g_pad_press_p2) & 0x40) != 0) {
        sound_PlaySfx(0,0x24);
        bVar5 = 0;
        uVar6 = 0;
        do {
          bVar5 = bVar5 + 1;
          local_d0[uVar6 * 6 + 2] = 0;
          (&g_voice_set_flags)[uVar6] = 0;
          uVar6 = (uint)bVar5;
        } while (bVar5 < 0xb);
      }
      iVar3 = (int)local_dc;
    }
    if ((iVar7 == iVar3) && (((g_pad_press_p1 | g_pad_press_p2) & 0x40) != 0)) {
      sound_PlaySfx(0,0x24);
      local_48 = '\0';
    }
    g_menu_title_y = 0xff40;
    g_menu_title_color = 3;
    g_menu_title_text = DOA_U(s_Extra_Config_800a0568);
    g_menu_title_x = 0x70 - (short)(g_gs_screen_w / 2);
    text_DrawString(&g_menu_title_x,5,(short)param_3,(short)param_4);
    g_menu_title_y = -0x98;
    g_menu_title_text = DOA_U(s_EXTRA_VOICE_800a0e50);
    g_menu_title_x = 0xa8 - (short)(g_gs_screen_w / 2);
    text_DrawString(&g_menu_title_x,2,(short)param_3,(short)param_4);
    g_menu_title_x = 0;
    g_menu_title_text = DOA_U(s_STANDARD_800a0e63);
    g_menu_title_y = g_menu_title_y + 0x20;
    text_DrawString(&g_menu_title_x,2,(short)param_3,(short)param_4);
    g_menu_title_x = 0x96;
    g_menu_title_text = DOA_U(s_EXTRA_800a0e76);
    text_DrawString(&g_menu_title_x,2,(short)param_3,(short)param_4);
    g_menu_title_y = g_menu_title_y + 0x18;
    uVar6 = 0;
    if (bVar1) {
      uVar2 = 0;
      do {
        bVar5 = (&DAT_800a0f70)[uVar2];
        g_menu_title_x = 0xff20;
        if (uVar2 == (int)local_dc) {
          g_menu_title_color = g_menu_cursor_color;
        }
        else {
          g_menu_title_color = 3;
          if ((&g_option_action_flags)[tbl_fighter_slot_map[bVar5]] == 0) {
            g_menu_title_color = 4;
          }
        }
        g_menu_title_text = DOA_U(s_Dead_or_Alive_800a04d0 + u_SKLQMOPRNUT_800a0f58[uVar6 & 0xff] * 0x13);
        text_DrawString(&g_menu_title_x,2,(short)param_3,(short)param_4);
        g_menu_title_x = 0xae;
        if ((&g_voice_set_flags)[tbl_fighter_slot_map[bVar5]] == '\0') {
          g_menu_title_x = 0x40;
        }
        g_menu_title_text = DOA_U(&DAT_800a0ee8);
        text_DrawString(&g_menu_title_x,2,(short)param_3,(short)param_4);
        uVar6 = uVar6 + 1;
        g_menu_title_y = g_menu_title_y + 0x12;
        uVar2 = uVar6 & 0xff;
      } while ((int)(uVar6 & 0xff) <= iVar7 + -2);
    }
    g_menu_title_color = 3;
    if ((uVar6 & 0xff) == (int)local_dc) {
      g_menu_title_color = g_menu_cursor_color;
    }
    g_menu_title_x = 0xff30;
    g_menu_title_text = DOA_U(s_Default_800a05da);
    text_DrawString(&g_menu_title_x,2,(short)param_3,(short)param_4);
    g_menu_title_y = g_menu_title_y + 0x18;
    g_menu_title_color = 3;
    if ((uVar6 & 0xff) + 1 == (int)local_dc) {
      g_menu_title_color = g_menu_cursor_color;
    }
    g_menu_title_x = 0xff30;
    g_menu_title_text = DOA_U(&s_option_menu_item_list);
    text_DrawString(&g_menu_title_x,2,(short)param_3,(short)param_4);
  } while (local_48 == 0x01);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV02_8009783c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 240;
    uint64_t r = P_8009783c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_Dead_or_Alive_800a04d0
#undef g_option_action_flags
#undef s_Extra_Config_800a0568
#undef g_voice_set_flags
#undef s_Default_800a05da
#undef s_EXTRA_VOICE_800a0e50
#undef s_STANDARD_800a0e63
#undef s_EXTRA_800a0e76
#undef DAT_800a0ee8
#undef u_SKLQMOPRNUT_800a0f58
#undef s_option_menu_item_list
#undef DAT_800a0f70
#undef g_menu_title_x
#undef g_gs_screen_w
#undef g_menu_title_y
#undef g_menu_title_text
#undef g_menu_title_color
#undef g_cfg_roster_page_a
#undef g_cfg_roster_page_b
#undef g_menu_cursor_color
#undef g_pad_press_p1
#undef g_pad_press_p2
#undef tbl_fighter_slot_map
#undef thread_Sleep
#undef sound_PlaySfx
#undef text_DrawString
#undef return_pad_press_bit4_clear_call_func_if_set_80098dc0
#undef pad_mask_update_short_index_wrap_with_repeat_800999f4
#undef stub_80099bc4
#undef opt_AddBackgroundTiles
#undef opt_DrawConfirmExitFooter_2
#undef local_e0
#undef local_de
#undef local_dc
#undef local_da
#undef local_d8
#undef local_d6
#undef local_d0
#undef local_48
#undef local_40
#undef local_30
