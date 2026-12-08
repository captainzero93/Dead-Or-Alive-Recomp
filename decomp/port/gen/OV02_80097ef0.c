#include "../doa_port.h"
/* OV02 opt_StageListMenu @0x80097ef0 size 816 */
#define s_Extra_Config_800a0568 (*(char (*)[13])0x800a0568u)
#define s_CG_GALLERY_800a0e89 (*(char (*)[11])0x800a0e89u)
#define PTR_s_BASS_1_800a0f80 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800a0f80u)))
#define s_option_menu_item_list DOA_G(uint8_t, 0x800a05b4u)
#define g_menu_title_x DOA_G(uint16_t, 0x800a1848u)
#define g_menu_title_y DOA_G(uint16_t, 0x800a184au)
#define g_gs_screen_w DOA_G(uint32_t, 0x80049eb4u)
#define g_menu_title_text DOA_G(uint32_t, 0x800a184cu)
#define g_menu_title_color DOA_G(uint16_t, 0x800a1850u)
#define g_menu_cursor_color DOA_G(uint16_t, 0x800a1b2eu)
#define g_memcard_file_open DOA_G(uint8_t, 0x800a1b30u)
#define g_pad_press_p1 DOA_G(uint16_t, 0x8008e394u)
#define g_pad_press_p2 DOA_G(uint16_t, 0x8008e39cu)
static code *const call_func_then_call_ptr_stage_preview_callback_80098220 __attribute__((unused)) = (code *)(uintptr_t)0x80098220u;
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
#define call_func_then_call_ptr_stage_preview_callback_80098220(...) DOA_CALL(0x80098220u __VA_OPT__(,) __VA_ARGS__)
#define return_pad_press_bit4_clear_call_func_if_set_80098dc0(...) DOA_CALL(0x80098dc0u __VA_OPT__(,) __VA_ARGS__)
#define pad_mask_update_short_index_wrap_with_repeat_800999f4(...) DOA_CALL(0x800999f4u __VA_OPT__(,) __VA_ARGS__)
#define stub_80099bc4(...) DOA_CALL(0x80099bc4u __VA_OPT__(,) __VA_ARGS__)
#define opt_AddBackgroundTiles(...) DOA_CALL(0x80099c98u __VA_OPT__(,) __VA_ARGS__)
#define opt_DrawConfirmExitFooter_2(...) DOA_CALL(0x8009f364u __VA_OPT__(,) __VA_ARGS__)
#define local_50 (*(uint16_t *)DOA_P(_esp + (-80)))
#define local_4e (*(uint16_t *)DOA_P(_esp + (-78)))
#define local_4c (*(int16_t *)DOA_P(_esp + (-76)))
#define local_4a (*(uint16_t *)DOA_P(_esp + (-74)))
#define local_48 (*(uint16_t *)DOA_P(_esp + (-72)))
#define local_46 (*(uint16_t *)DOA_P(_esp + (-70)))
static uint64_t P_80097ef0_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    char * param_3 = (char *)DOA_P(a2);
    uint16_t param_4 = (uint16_t)(a3);
    char cVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    int32_t iVar4;
    uint16_t uVar5;
    uint32_t uVar6;
    uint32_t uVar7;
  uVar7 = 0;
  local_4e = 0x16;
  local_48 = 10;
  local_50 = 0;
  local_4c = 0;
  local_4a = 0;
  local_46 = 5;
  do {
    uVar5 = SUB42(param_3,0);
    thread_Sleep(1);
    stub_80099bc4();
    opt_AddBackgroundTiles();
    cVar1 = return_pad_press_bit4_clear_call_func_if_set_80098dc0();
    pad_mask_update_short_index_wrap_with_repeat_800999f4(2,&local_50);
    opt_DrawConfirmExitFooter_2(0x1050);
    iVar4 = (int)local_4c;
    if ((iVar4 < (int)((uVar7 & 0xff) + 1)) && (uVar7 = iVar4 - 1, iVar4 < 1)) {
      uVar7 = 0;
    }
    iVar4 = (int)local_4c;
    if (((int)((uVar7 & 0xff) + 8) < iVar4) && (uVar7 = iVar4 - 8, 0x13 < iVar4)) {
      uVar7 = 0xc;
    }
    if (((g_pad_press_p1 | g_pad_press_p2) & 0x40) == 0) {
LAB_8009805c:
    }
    else {
      sound_PlaySfx(0,0x24);
      if (0x15 < local_4c) {
        cVar1 = '\0';
        goto LAB_8009805c;
      }
      call_func_then_call_ptr_stage_preview_callback_80098220();
      if (g_memcard_file_open != '\0') goto LAB_8009805c;
    }
    g_menu_title_y = 0xff40;
    g_menu_title_color = 3;
    g_menu_title_text = DOA_U(s_Extra_Config_800a0568);
    g_menu_title_x = 0x70 - (short)(g_gs_screen_w / 2);
    text_DrawString(&g_menu_title_x,5,uVar5,param_4);
    param_3 = s_CG_GALLERY_800a0e89;
    g_menu_title_y = 0xff68;
    g_menu_title_text = DOA_U(s_CG_GALLERY_800a0e89);
    g_menu_title_x = 0xb0 - (short)(g_gs_screen_w / 2);
    text_DrawString(&g_menu_title_x,2,0xe89,param_4);
    g_menu_title_y = -0x60;
    uVar2 = uVar7 & 0xff;
    uVar3 = uVar2 + 10;
    uVar6 = uVar7;
    while( true ) {
      g_menu_title_color = g_menu_cursor_color;
      if (uVar3 <= uVar2) break;
      g_menu_title_x = 0xff60;
      if ((uVar6 & 0xff) != (int)local_4c) {
        g_menu_title_color = 3;
      }
      g_menu_title_text = (((uint32_t *)DOA_P(0x800a0f80u)))[(uVar6 & 0xff) * 3];
      text_DrawString(&g_menu_title_x,2,(short)param_3,param_4);
      uVar6 = uVar6 + 1;
      g_menu_title_y = g_menu_title_y + 0x12;
      uVar2 = uVar6 & 0xff;
    }
    g_menu_title_x = 0xffc0;
    g_menu_title_y = g_menu_title_y + 0x18;
    if (local_4c != 0x16) {
      g_menu_title_color = 3;
    }
    g_menu_title_text = DOA_U(&s_option_menu_item_list);
    text_DrawString(&g_menu_title_x,2,(short)param_3,param_4);
    if (cVar1 != '\x01') {
      return g_doa_last;
    }
  } while( true );

    return g_doa_last;
}
uint64_t P_OV02_80097ef0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 96;
    uint64_t r = P_80097ef0_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_Extra_Config_800a0568
#undef s_CG_GALLERY_800a0e89
#undef PTR_s_BASS_1_800a0f80
#undef s_option_menu_item_list
#undef g_menu_title_x
#undef g_menu_title_y
#undef g_gs_screen_w
#undef g_menu_title_text
#undef g_menu_title_color
#undef g_menu_cursor_color
#undef g_memcard_file_open
#undef g_pad_press_p1
#undef g_pad_press_p2
#undef thread_Sleep
#undef sound_PlaySfx
#undef text_DrawString
#undef call_func_then_call_ptr_stage_preview_callback_80098220
#undef return_pad_press_bit4_clear_call_func_if_set_80098dc0
#undef pad_mask_update_short_index_wrap_with_repeat_800999f4
#undef stub_80099bc4
#undef opt_AddBackgroundTiles
#undef opt_DrawConfirmExitFooter_2
#undef local_50
#undef local_4e
#undef local_4c
#undef local_4a
#undef local_48
#undef local_46
