#include "../doa_port.h"
/* OV02 opt_MenuMain @0x800949d4 size 760 */
#define g_vsync_interlace_flag DOA_G(uint8_t, 0x800940d4u)
#define g_opt_menu_cursor_cfg DOA_G(uint8_t, 0x8009300cu)
#define g_pad_press_p1 DOA_G(uint16_t, 0x8008e394u)
#define g_pad_press_p2 DOA_G(uint16_t, 0x8008e39cu)
static code *const gpu_ClearFrameBuffers __attribute__((unused)) = (code *)(uintptr_t)0x8006ae38u;
static code *const load_image_by_index_mod_0x16_set_g_menu_cursor_color_80099bcc __attribute__((unused)) = (code *)(uintptr_t)0x80099bccu;
static code *const opt_AddBackgroundTiles __attribute__((unused)) = (code *)(uintptr_t)0x80099c98u;
static code *const opt_AudioConfigMenu __attribute__((unused)) = (code *)(uintptr_t)0x8009527cu;
static code *const opt_DrawMainMenu __attribute__((unused)) = (code *)(uintptr_t)0x80094cccu;
static code *const opt_ExtraConfigMenu __attribute__((unused)) = (code *)(uintptr_t)0x80095510u;
static code *const opt_GameConfigMenu __attribute__((unused)) = (code *)(uintptr_t)0x80094ee0u;
static code *const opt_KeyConfigEntry __attribute__((unused)) = (code *)(uintptr_t)0x80096418u;
static code *const opt_MemoryCardMenu __attribute__((unused)) = (code *)(uintptr_t)0x80095a5cu;
static code *const opt_RecordsMenu __attribute__((unused)) = (code *)(uintptr_t)0x80095cf8u;
static code *const opt_ResetPageIndex __attribute__((unused)) = (code *)(uintptr_t)0x8009ed28u;
static code *const pad_mask_update_short_index_wrap_with_repeat_800999f4 __attribute__((unused)) = (code *)(uintptr_t)0x800999f4u;
static code *const return_pad_press_bit4_clear_call_func_if_set_80098dc0 __attribute__((unused)) = (code *)(uintptr_t)0x80098dc0u;
static code *const sound_PlaySfx __attribute__((unused)) = (code *)(uintptr_t)0x800708b8u;
static code *const stub_80099bc4 __attribute__((unused)) = (code *)(uintptr_t)0x80099bc4u;
static code *const thread_ExitSelf __attribute__((unused)) = (code *)(uintptr_t)0x8004d128u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define thread_ExitSelf(...) DOA_CALL(0x8004d128u __VA_OPT__(,) __VA_ARGS__)
#define gpu_ClearFrameBuffers(...) DOA_CALL(0x8006ae38u __VA_OPT__(,) __VA_ARGS__)
#define sound_PlaySfx(...) DOA_CALL(0x800708b8u __VA_OPT__(,) __VA_ARGS__)
#define opt_DrawMainMenu(...) DOA_CALL(0x80094cccu __VA_OPT__(,) __VA_ARGS__)
#define opt_GameConfigMenu(...) DOA_CALL(0x80094ee0u __VA_OPT__(,) __VA_ARGS__)
#define opt_AudioConfigMenu(...) DOA_CALL(0x8009527cu __VA_OPT__(,) __VA_ARGS__)
#define opt_ExtraConfigMenu(...) DOA_CALL(0x80095510u __VA_OPT__(,) __VA_ARGS__)
#define opt_MemoryCardMenu(...) DOA_CALL(0x80095a5cu __VA_OPT__(,) __VA_ARGS__)
#define opt_RecordsMenu(...) DOA_CALL(0x80095cf8u __VA_OPT__(,) __VA_ARGS__)
#define opt_KeyConfigEntry(...) DOA_CALL(0x80096418u __VA_OPT__(,) __VA_ARGS__)
#define return_pad_press_bit4_clear_call_func_if_set_80098dc0(...) DOA_CALL(0x80098dc0u __VA_OPT__(,) __VA_ARGS__)
#define pad_mask_update_short_index_wrap_with_repeat_800999f4(...) DOA_CALL(0x800999f4u __VA_OPT__(,) __VA_ARGS__)
#define stub_80099bc4(...) DOA_CALL(0x80099bc4u __VA_OPT__(,) __VA_ARGS__)
#define load_image_by_index_mod_0x16_set_g_menu_cursor_color_80099bcc(...) DOA_CALL(0x80099bccu __VA_OPT__(,) __VA_ARGS__)
#define opt_AddBackgroundTiles(...) DOA_CALL(0x80099c98u __VA_OPT__(,) __VA_ARGS__)
#define opt_ResetPageIndex(...) DOA_CALL(0x8009ed28u __VA_OPT__(,) __VA_ARGS__)
#define local_40 (*(uint16_t *)DOA_P(_esp + (-64)))
#define local_3e (*(uint16_t *)DOA_P(_esp + (-62)))
#define local_3c (*(int16_t *)DOA_P(_esp + (-60)))
#define local_3a (*(uint16_t *)DOA_P(_esp + (-58)))
#define local_38 (*(uint16_t *)DOA_P(_esp + (-56)))
#define local_36 (*(uint16_t *)DOA_P(_esp + (-54)))
#define local_30 (*(uint16_t *)DOA_P(_esp + (-48)))
#define local_2e (*(uint16_t *)DOA_P(_esp + (-46)))
#define local_2c (*(uint16_t *)DOA_P(_esp + (-44)))
#define local_2a (*(uint16_t *)DOA_P(_esp + (-42)))
#define local_28 (*(uint16_t *)DOA_P(_esp + (-40)))
#define local_26 (*(uint16_t *)DOA_P(_esp + (-38)))
static uint64_t P_800949d4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
    bool bVar1;
    int16_t sVar2;
    uint16_t uVar3;
    uint8_t cVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    uint8_t cVar7;
  local_40 = 0;
  local_3e = 7;
  local_3c = 0;
  local_3a = 0;
  local_38 = 10;
  local_36 = 5;
  if (g_opt_menu_cursor_cfg < 0x16) {
    local_2c = (ushort)g_opt_menu_cursor_cfg;
  }
  else {
    local_2c = 0x16;
  }
  local_2e = 0x16;
  local_30 = 1;
  local_2a = 0;
  local_28 = 10;
  local_26 = 5;
  opt_ResetPageIndex();
  cVar7 = 0x04;
  gpu_ClearFrameBuffers();
  load_image_by_index_mod_0x16_set_g_menu_cursor_color_80099bcc((uint)(byte)local_2c);
  do {
    thread_Sleep(1);
    stub_80099bc4();
    opt_AddBackgroundTiles();
    bVar1 = cVar7 == '\0';
    cVar7 = cVar7 + -1;
    if (bVar1) {
      cVar7 = '\0';
    }
    cVar4 = return_pad_press_bit4_clear_call_func_if_set_80098dc0();
    uVar3 = local_2c;
    sVar2 = local_3c;
    pad_mask_update_short_index_wrap_with_repeat_800999f4(2,&local_40);
    if (local_3c == 6) {
      pad_mask_update_short_index_wrap_with_repeat_800999f4(2,&local_30);
      if ((short)local_2c < 0x16) {
        g_opt_menu_cursor_cfg = (byte)local_2c;
      }
      else {
        g_opt_menu_cursor_cfg = 0xff;
      }
    }
    opt_DrawMainMenu(local_3c,local_2c,(short)param_3,(short)param_4);
    if ((sVar2 != local_3c) || (uVar3 != local_2c)) {
      cVar7 = 0x04;
    }
    if (((g_pad_press_p1 | g_pad_press_p2) & 0x40) != 0) {
      switch(local_3c) {
      case 0:
        sound_PlaySfx(0,0x24);
        opt_GameConfigMenu();
        break;
      case 1:
        uVar5 = 0;
        uVar6 = 0x24;
        sound_PlaySfx(0,0x24);
        opt_AudioConfigMenu(uVar5,uVar6,param_3,(short)param_4);
        break;
      case 2:
        uVar5 = 0;
        uVar6 = 0x24;
        sound_PlaySfx(0,0x24);
        opt_KeyConfigEntry(uVar5,uVar6,param_3,(short)param_4);
        break;
      case 3:
        sound_PlaySfx(0,0x24);
        opt_ExtraConfigMenu();
        break;
      case 4:
        uVar5 = 0;
        uVar6 = 0x24;
        sound_PlaySfx(0,0x24);
        opt_MemoryCardMenu(uVar5,uVar6,param_3,(short)param_4);
        if (g_opt_menu_cursor_cfg < 0x16) {
          local_2c = (ushort)g_opt_menu_cursor_cfg;
        }
        else {
          local_2c = 0x16;
        }
        break;
      case 5:
        uVar5 = 0;
        uVar6 = 0x24;
        sound_PlaySfx(0,0x24);
        opt_RecordsMenu(uVar5,uVar6,param_3,param_4);
        break;
      case 6:
        if (cVar7 == '\0') {
          sound_PlaySfx(0,0x24);
          cVar7 = 0x04;
          load_image_by_index_mod_0x16_set_g_menu_cursor_color_80099bcc((uint)(byte)local_2c);
        }
        break;
      case 7:
        sound_PlaySfx(0,0x24);
        cVar4 = '\0';
      }
    }
  } while (cVar4 == 0x01);
  g_vsync_interlace_flag = 5;
  thread_ExitSelf();
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV02_800949d4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 80;
    uint64_t r = P_800949d4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_vsync_interlace_flag
#undef g_opt_menu_cursor_cfg
#undef g_pad_press_p1
#undef g_pad_press_p2
#undef thread_Sleep
#undef thread_ExitSelf
#undef gpu_ClearFrameBuffers
#undef sound_PlaySfx
#undef opt_DrawMainMenu
#undef opt_GameConfigMenu
#undef opt_AudioConfigMenu
#undef opt_ExtraConfigMenu
#undef opt_MemoryCardMenu
#undef opt_RecordsMenu
#undef opt_KeyConfigEntry
#undef return_pad_press_bit4_clear_call_func_if_set_80098dc0
#undef pad_mask_update_short_index_wrap_with_repeat_800999f4
#undef stub_80099bc4
#undef load_image_by_index_mod_0x16_set_g_menu_cursor_color_80099bcc
#undef opt_AddBackgroundTiles
#undef opt_ResetPageIndex
#undef local_40
#undef local_3e
#undef local_3c
#undef local_3a
#undef local_38
#undef local_36
#undef local_30
#undef local_2e
#undef local_2c
#undef local_2a
#undef local_28
#undef local_26
