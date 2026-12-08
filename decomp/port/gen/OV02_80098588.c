#include "../doa_port.h"
/* OV02 opt_FightingOrderMenu @0x80098588 size 1596 */
#define s_Dead_or_Alive_800a04d0 (*(uint8_t (*)[16])0x800a04d0u)
#define s_Extra_Config_800a0568 (*(uint8_t (*)[13])0x800a0568u)
#define s_Default_800a05da (*(uint8_t (*)[8])0x800a05dau)
#define s_FIGHTING_ORDER_800a06f7 (*(uint8_t (*)[15])0x800a06f7u)
#define DAT_800a0f28 DOA_G(uint8_t, 0x800a0f28u)
#define DAT_800a0f3e DOA_G(uint8_t, 0x800a0f3eu)
#define s_option_menu_item_list DOA_G(uint8_t, 0x800a05b4u)
#define tbl_option_default_values_b DOA_G(uint8_t, 0x80083424u)
#define g_menu_title_x DOA_G(uint16_t, 0x800a1848u)
#define g_gs_screen_w DOA_G(uint32_t, 0x80049eb4u)
#define g_menu_title_y DOA_G(uint16_t, 0x800a184au)
#define g_menu_title_text DOA_G(uint32_t, 0x800a184cu)
#define g_menu_title_color DOA_G(uint16_t, 0x800a1850u)
#define g_opt_saved_array DOA_G(uint8_t, 0x80092ce3u)
#define g_cfg_roster_page_a DOA_G(uint8_t, 0x80092cc8u)
#define g_pad_held_p1 DOA_G(uint16_t, 0x8008e390u)
#define g_cfg_roster_page_b DOA_G(uint8_t, 0x80092cc9u)
#define g_menu_cursor_color DOA_G(uint16_t, 0x800a1b2eu)
#define g_pad_press_p1 DOA_G(uint16_t, 0x8008e394u)
#define g_pad_held_p2 DOA_G(uint16_t, 0x8008e398u)
#define g_pad_press_p2 DOA_G(uint16_t, 0x8008e39cu)
static code *const opt_AddBackgroundTiles __attribute__((unused)) = (code *)(uintptr_t)0x80099c98u;
static code *const opt_DrawConfirmExitFooter __attribute__((unused)) = (code *)(uintptr_t)0x8009efd4u;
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
#define opt_DrawConfirmExitFooter(...) DOA_CALL(0x8009efd4u __VA_OPT__(,) __VA_ARGS__)
#define opt_DrawConfirmExitFooter_2(...) DOA_CALL(0x8009f364u __VA_OPT__(,) __VA_ARGS__)
#define local_b8 (*(uint16_t *)DOA_P(_esp + (-184)))
#define local_b6 (*(uint16_t *)DOA_P(_esp + (-182)))
#define local_b4 (*(int16_t *)DOA_P(_esp + (-180)))
#define local_b2 (*(uint16_t *)DOA_P(_esp + (-178)))
#define local_b0 (*(uint16_t *)DOA_P(_esp + (-176)))
#define local_ae (*(uint16_t *)DOA_P(_esp + (-174)))
#define local_a8 (*(uint16_t (*)[54])DOA_P(_esp + (-168)))
#define local_3c (*(uint16_t *)DOA_P(_esp + (-60)))
#define local_3a (*(uint16_t *)DOA_P(_esp + (-58)))
#define local_38 (*(int16_t *)DOA_P(_esp + (-56)))
#define local_36 (*(uint16_t *)DOA_P(_esp + (-54)))
#define local_34 (*(uint16_t *)DOA_P(_esp + (-52)))
#define local_32 (*(uint16_t *)DOA_P(_esp + (-50)))
#define local_30 (*(uint8_t *)DOA_P(_esp + (-48)))
static uint64_t P_80098588_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t bVar1;
    int16_t sVar2;
    uint8_t cVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint16_t uVar6;
    uint16_t uVar7;
    uint16_t * puVar8;
    uint32_t uVar9;
    uint8_t bVar10;
    uint8_t bVar11;
  local_b6 = 9;
  local_b0 = 10;
  local_b8 = 0;
  local_b4 = 0;
  local_b2 = 0;
  local_ae = 5;
  if (g_cfg_roster_page_b == '\0') {
    local_30 = 8;
    if (g_cfg_roster_page_a != '\0') {
      local_30 = 9;
    }
  }
  else {
    local_30 = 10;
  }
  bVar11 = local_30;
  bVar10 = 0;
  uVar9 = 5;
  uVar4 = 0;
  do {
    bVar1 = *(byte *)DOA_P(((byte)(&g_opt_saved_array)[uVar4] + 0x800833f0));
    uVar6 = (ushort)bVar1;
    uVar7 = (ushort)bVar1;
    if (g_cfg_roster_page_b == '\0') {
      if (bVar1 == 10) {
        uVar7 = 9;
        goto LAB_80098660;
      }
    }
    else {
LAB_80098660:
      uVar6 = uVar7;
    }
    uVar4 = (uint)bVar10;
    bVar10 = bVar10 + 1;
    local_a8[uVar4 * 6] = 1;
    local_a8[uVar4 * 6 + 1] = (ushort)bVar11;
    local_a8[uVar4 * 6 + 2] = uVar6;
    local_a8[uVar4 * 6 + 3] = 0;
    local_a8[uVar4 * 6 + 4] = 0x14;
    local_a8[uVar4 * 6 + 5] = 5;
    uVar4 = (uint)bVar10;
    if (8 < bVar10) {
      local_3c = 1;
      local_3a = 1;
      local_34 = 0x14;
      local_38 = 0;
      local_36 = 0;
      local_32 = 5;
      do {
        puVar8 = local_a8;
        thread_Sleep(1);
        stub_80099bc4();
        opt_AddBackgroundTiles();
        cVar3 = return_pad_press_bit4_clear_call_func_if_set_80098dc0();
        pad_mask_update_short_index_wrap_with_repeat_800999f4(2,local_a8 + local_b4 * 6);
        if (local_b4 == 9) {
          if (local_38 == 0) {
            opt_DrawConfirmExitFooter(0x9050);
          }
          else {
            opt_DrawConfirmExitFooter(0x8050);
          }
        }
        else {
          opt_DrawConfirmExitFooter_2(0x9010);
        }
        bVar11 = 100;
        g_menu_title_y = 0xff40;
        g_menu_title_color = 3;
        g_menu_title_text = DOA_U(s_Extra_Config_800a0568);
        g_menu_title_x = 0x70 - (short)(g_gs_screen_w / 2);
        text_DrawString(&g_menu_title_x,5,(short)puVar8,(short)uVar9);
        g_menu_title_y = 0xff68;
        g_menu_title_text = DOA_U(s_FIGHTING_ORDER_800a06f7);
        g_menu_title_x = 0x90 - (short)(g_gs_screen_w / 2);
        text_DrawString(&g_menu_title_x,2,(short)puVar8,(short)uVar9);
        g_menu_title_x = 0xff60;
        g_menu_title_y = -0x78;
        do {
          if ((uint)bVar11 == (int)local_b4 + 100U) {
            g_menu_title_color = g_menu_cursor_color;
          }
          else {
            g_menu_title_color = 3;
          }
          g_menu_title_text = DOA_U(s_Dead_or_Alive_800a04d0 + (uint)bVar11 * 0x13);
          text_DrawString(&g_menu_title_x,2,(short)puVar8,(short)uVar9);
          bVar11 = bVar11 + 1;
          g_menu_title_y = g_menu_title_y + 0x18;
        } while (bVar11 < 0x6d);
        g_menu_title_x = 0xff60;
        g_menu_title_y = 0x60;
        if ((local_b4 == 9) && (local_38 == 0)) {
          g_menu_title_color = g_menu_cursor_color;
        }
        else {
          g_menu_title_color = 3;
        }
        g_menu_title_text = DOA_U(&s_option_menu_item_list);
        text_DrawString(&g_menu_title_x,2,(short)puVar8,(short)uVar9);
        g_menu_title_x = 0xffe0;
        g_menu_title_y = 0x60;
        if ((local_b4 == 9) && (local_38 == 1)) {
          g_menu_title_color = g_menu_cursor_color;
        }
        else {
          g_menu_title_color = 3;
        }
        g_menu_title_text = DOA_U(s_Default_800a05da);
        text_DrawString(&g_menu_title_x,2,(short)puVar8,(short)uVar9);
        bVar11 = 0;
        g_menu_title_x = 0x10;
        g_menu_title_y = -0x78;
        g_menu_title_color = 3;
        do {
          if (g_cfg_roster_page_b == '\0') {
            sVar2 = *(short *)DOA_P((&DAT_800a0f28 + (short)local_a8[(uint)bVar11 * 6 + 2] * 2));
          }
          else {
            sVar2 = *(short *)DOA_P((&DAT_800a0f3e + (short)local_a8[(uint)bVar11 * 6 + 2] * 2));
          }
          g_menu_title_text = DOA_U(s_Dead_or_Alive_800a04d0 + sVar2 * 0x13);
          text_DrawString(&g_menu_title_x,2,(short)puVar8,(short)uVar9);
          bVar11 = bVar11 + 1;
          g_menu_title_y = g_menu_title_y + 0x18;
        } while (bVar11 < 9);
        if (local_38 == 1) {
          if (((g_pad_press_p1 | g_pad_press_p2) & 0x40) != 0) {
            sound_PlaySfx(0,0x24);
            bVar11 = local_30;
            bVar10 = 0;
            uVar9 = 0x14;
            uVar4 = 0;
            do {
              uVar7 = (ushort)bVar10;
              bVar10 = bVar10 + 1;
              local_a8[uVar4 * 6] = 1;
              local_a8[uVar4 * 6 + 1] = (ushort)bVar11;
              local_a8[uVar4 * 6 + 2] = uVar7;
              local_a8[uVar4 * 6 + 3] = 0;
              local_a8[uVar4 * 6 + 4] = 0x14;
              local_a8[uVar4 * 6 + 5] = 5;
              uVar4 = (uint)bVar10;
            } while (bVar10 < 9);
          }
        }
        else {
          pad_mask_update_short_index_wrap_with_repeat_800999f4(2,&local_b8);
          if ((local_b4 == 9) && (((g_pad_held_p1 | g_pad_held_p2) & 0x40) != 0)) {
            sound_PlaySfx(0,0x24);
            cVar3 = '\0';
          }
        }
      } while (cVar3 == 0x01);
      bVar11 = 0;
      uVar4 = 0;
      do {
        uVar4 = (uint)(byte)local_a8[uVar4 * 6 + 2];
        if (((g_cfg_roster_page_a != '\0') && (g_cfg_roster_page_b == '\0')) && (uVar4 == 9)) {
          uVar4 = 10;
        }
        uVar5 = (uint)bVar11;
        bVar11 = bVar11 + 1;
        (&g_opt_saved_array)[uVar5] = (&tbl_option_default_values_b)[uVar4];
        uVar4 = (uint)bVar11;
      } while (bVar11 < 0xb);
      return g_doa_last;
    }
  } while( true );

    return g_doa_last;
}
uint64_t P_OV02_80098588(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 200;
    uint64_t r = P_80098588_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_Dead_or_Alive_800a04d0
#undef s_Extra_Config_800a0568
#undef s_Default_800a05da
#undef s_FIGHTING_ORDER_800a06f7
#undef DAT_800a0f28
#undef DAT_800a0f3e
#undef s_option_menu_item_list
#undef tbl_option_default_values_b
#undef g_menu_title_x
#undef g_gs_screen_w
#undef g_menu_title_y
#undef g_menu_title_text
#undef g_menu_title_color
#undef g_opt_saved_array
#undef g_cfg_roster_page_a
#undef g_pad_held_p1
#undef g_cfg_roster_page_b
#undef g_menu_cursor_color
#undef g_pad_press_p1
#undef g_pad_held_p2
#undef g_pad_press_p2
#undef thread_Sleep
#undef sound_PlaySfx
#undef text_DrawString
#undef return_pad_press_bit4_clear_call_func_if_set_80098dc0
#undef pad_mask_update_short_index_wrap_with_repeat_800999f4
#undef stub_80099bc4
#undef opt_AddBackgroundTiles
#undef opt_DrawConfirmExitFooter
#undef opt_DrawConfirmExitFooter_2
#undef local_b8
#undef local_b6
#undef local_b4
#undef local_b2
#undef local_b0
#undef local_ae
#undef local_a8
#undef local_3c
#undef local_3a
#undef local_38
#undef local_36
#undef local_34
#undef local_32
#undef local_30
