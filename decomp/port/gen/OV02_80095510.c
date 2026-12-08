#include "../doa_port.h"
/* OV02 opt_ExtraConfigMenu @0x80095510 size 1356 */
#define g_opt_extra_cfg_e DOA_G(uint8_t, 0x80092ce1u)
#define s_NOW_SYSTEM_VOICE_LOADING_80094744 DOA_G(uint8_t, 0x80094744u)
#define g_menu_title_text DOA_G(uint32_t, 0x800a184cu)
#define g_menu_title_color DOA_G(uint16_t, 0x800a1850u)
#define g_menu_cursor_color DOA_G(uint16_t, 0x800a1b2eu)
#define g_cfg_extra_mode DOA_G(uint8_t, 0x80092ccbu)
#define g_opt_unlock_flags_a DOA_G(uint8_t, 0x80092cdbu)
#define g_opt_extra_cfg_a DOA_G(uint8_t, 0x80092cddu)
#define g_memcard_menu_entered DOA_G(uint8_t, 0x800943ddu)
#define g_opt_player_control DOA_G(uint8_t, 0x80092cdeu)
#define g_menu_title_x DOA_G(uint16_t, 0x800a1848u)
#define g_opt_fight_mode_param DOA_G(uint8_t, 0x80092cdfu)
#define g_opt_round_setting DOA_G(uint8_t, 0x80092ce0u)
#define g_menu_title_y DOA_G(uint16_t, 0x800a184au)
static code *const call_menu_updatecursor_2_arg0_80097790 __attribute__((unused)) = (code *)(uintptr_t)0x80097790u;
static code *const call_menu_updatecursor_2_param_8009776c __attribute__((unused)) = (code *)(uintptr_t)0x8009776cu;
static code *const call_menu_updatecursor_mode_2_80097748 __attribute__((unused)) = (code *)(uintptr_t)0x80097748u;
static code *const menu_updatecursor_pad_check_reset_fields_zero_11_bytes_80098488 __attribute__((unused)) = (code *)(uintptr_t)0x80098488u;
static code *const opt_AddBackgroundTiles __attribute__((unused)) = (code *)(uintptr_t)0x80099c98u;
static code *const opt_DrawConfirmExitFooter __attribute__((unused)) = (code *)(uintptr_t)0x8009efd4u;
static code *const opt_DrawConfirmExitFooter_2 __attribute__((unused)) = (code *)(uintptr_t)0x8009f364u;
static code *const opt_DrawExtraConfig __attribute__((unused)) = (code *)(uintptr_t)0x80096fc4u;
static code *const opt_ExtraSubmenuEntry __attribute__((unused)) = (code *)(uintptr_t)0x800977f4u;
static code *const opt_LockedItemBeep __attribute__((unused)) = (code *)(uintptr_t)0x800977b4u;
static code *const opt_StageListEntry __attribute__((unused)) = (code *)(uintptr_t)0x80097ea8u;
static code *const opt_UpdateExtraExclusiveItem __attribute__((unused)) = (code *)(uintptr_t)0x80097660u;
static code *const opt_UpdateExtraModeItem __attribute__((unused)) = (code *)(uintptr_t)0x800983d4u;
static code *const return_pad_press_bit4_clear_call_func_if_set_80098dc0 __attribute__((unused)) = (code *)(uintptr_t)0x80098dc0u;
static code *const snd_LoadVab __attribute__((unused)) = (code *)(uintptr_t)0x8006ee54u;
static code *const stub_80099bc4 __attribute__((unused)) = (code *)(uintptr_t)0x80099bc4u;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define snd_LoadVab(...) DOA_CALL(0x8006ee54u __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define opt_DrawExtraConfig(...) DOA_CALL(0x80096fc4u __VA_OPT__(,) __VA_ARGS__)
#define opt_UpdateExtraExclusiveItem(...) DOA_CALL(0x80097660u __VA_OPT__(,) __VA_ARGS__)
#define call_menu_updatecursor_mode_2_80097748(...) DOA_CALL(0x80097748u __VA_OPT__(,) __VA_ARGS__)
#define call_menu_updatecursor_2_param_8009776c(...) DOA_CALL(0x8009776cu __VA_OPT__(,) __VA_ARGS__)
#define call_menu_updatecursor_2_arg0_80097790(...) DOA_CALL(0x80097790u __VA_OPT__(,) __VA_ARGS__)
#define opt_LockedItemBeep(...) DOA_CALL(0x800977b4u __VA_OPT__(,) __VA_ARGS__)
#define opt_ExtraSubmenuEntry(...) DOA_CALL(0x800977f4u __VA_OPT__(,) __VA_ARGS__)
#define opt_StageListEntry(...) DOA_CALL(0x80097ea8u __VA_OPT__(,) __VA_ARGS__)
#define opt_UpdateExtraModeItem(...) DOA_CALL(0x800983d4u __VA_OPT__(,) __VA_ARGS__)
#define menu_updatecursor_pad_check_reset_fields_zero_11_bytes_80098488(...) DOA_CALL(0x80098488u __VA_OPT__(,) __VA_ARGS__)
#define return_pad_press_bit4_clear_call_func_if_set_80098dc0(...) DOA_CALL(0x80098dc0u __VA_OPT__(,) __VA_ARGS__)
#define stub_80099bc4(...) DOA_CALL(0x80099bc4u __VA_OPT__(,) __VA_ARGS__)
#define opt_AddBackgroundTiles(...) DOA_CALL(0x80099c98u __VA_OPT__(,) __VA_ARGS__)
#define opt_DrawConfirmExitFooter(...) DOA_CALL(0x8009efd4u __VA_OPT__(,) __VA_ARGS__)
#define opt_DrawConfirmExitFooter_2(...) DOA_CALL(0x8009f364u __VA_OPT__(,) __VA_ARGS__)
#define local_98 (*(uint16_t *)DOA_P(_esp + (-152)))
#define local_96 (*(uint16_t *)DOA_P(_esp + (-150)))
#define local_94 (*(int16_t *)DOA_P(_esp + (-148)))
#define local_92 (*(uint16_t *)DOA_P(_esp + (-146)))
#define local_90 (*(uint16_t *)DOA_P(_esp + (-144)))
#define local_8e (*(uint16_t *)DOA_P(_esp + (-142)))
#define local_88 (*(uint16_t *)DOA_P(_esp + (-136)))
#define local_86 (*(uint16_t *)DOA_P(_esp + (-134)))
#define local_84 (*(uint16_t *)DOA_P(_esp + (-132)))
#define local_82 (*(uint16_t *)DOA_P(_esp + (-130)))
#define local_80 (*(uint16_t *)DOA_P(_esp + (-128)))
#define local_7e (*(uint16_t *)DOA_P(_esp + (-126)))
#define local_7c (*(uint16_t *)DOA_P(_esp + (-124)))
#define local_7a (*(uint16_t *)DOA_P(_esp + (-122)))
#define local_78 (*(uint16_t *)DOA_P(_esp + (-120)))
#define local_76 (*(uint16_t *)DOA_P(_esp + (-118)))
#define local_74 (*(uint16_t *)DOA_P(_esp + (-116)))
#define local_72 (*(uint16_t *)DOA_P(_esp + (-114)))
#define local_70 (*(uint16_t *)DOA_P(_esp + (-112)))
#define local_6e (*(uint16_t *)DOA_P(_esp + (-110)))
#define local_6c (*(uint16_t *)DOA_P(_esp + (-108)))
#define local_6a (*(uint16_t *)DOA_P(_esp + (-106)))
#define local_68 (*(uint16_t *)DOA_P(_esp + (-104)))
#define local_66 (*(uint16_t *)DOA_P(_esp + (-102)))
#define local_64 (*(uint16_t *)DOA_P(_esp + (-100)))
#define local_62 (*(uint16_t *)DOA_P(_esp + (-98)))
#define local_60 (*(uint16_t *)DOA_P(_esp + (-96)))
#define local_5e (*(uint16_t *)DOA_P(_esp + (-94)))
#define local_5c (*(uint16_t *)DOA_P(_esp + (-92)))
#define local_5a (*(uint16_t *)DOA_P(_esp + (-90)))
#define local_58 (*(uint16_t *)DOA_P(_esp + (-88)))
#define local_56 (*(uint16_t *)DOA_P(_esp + (-86)))
#define local_54 (*(uint16_t *)DOA_P(_esp + (-84)))
#define local_52 (*(uint16_t *)DOA_P(_esp + (-82)))
#define local_50 (*(uint16_t *)DOA_P(_esp + (-80)))
#define local_4e (*(uint16_t *)DOA_P(_esp + (-78)))
#define auStack_4c (*(uint8_t (*)[12])DOA_P(_esp + (-76)))
#define auStack_40 (*(uint8_t (*)[12])DOA_P(_esp + (-64)))
#define local_34 (*(uint16_t *)DOA_P(_esp + (-52)))
#define local_32 (*(uint16_t *)DOA_P(_esp + (-50)))
#define local_30 (*(int16_t *)DOA_P(_esp + (-48)))
#define local_2e (*(uint16_t *)DOA_P(_esp + (-46)))
#define local_2c (*(uint16_t *)DOA_P(_esp + (-44)))
#define local_2a (*(uint16_t *)DOA_P(_esp + (-42)))
#define local_28 (*(char (*)[4])DOA_P(_esp + (-40)))
#define local_24 (*(char (*)[4])DOA_P(_esp + (-36)))
#define local_20 (*(char (*)[4])DOA_P(_esp + (-32)))
#define local_1c (*(char (*)[4])DOA_P(_esp + (-28)))
#define local_18 (*(char (*)[4])DOA_P(_esp + (-24)))
#define local_14 (*(char (*)[4])DOA_P(_esp + (-20)))
#define local_10 (*(char *)DOA_P(_esp + (-16)))
static uint64_t P_80095510_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    char cVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint16_t * puVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    uint8_t bVar7;
  for (int i = 0; i < 0x19; i++) DOA_G(uint8_t, _esp - 40 + i) = DOA_G(uint8_t, 0x80094744u + i);   /* "NOW SYSTEM VOICE LOADING" to local_28.. */
  local_96 = 7;
  uVar5 = 2;
  uVar6 = (uint)g_cfg_extra_mode;
  local_90 = 10;
  local_98 = 0;
  local_94 = 0;
  local_92 = 0;
  local_8e = 5;
  local_88 = 1;
  local_86 = 2;
  local_82 = 0;
  local_80 = 0x14;
  local_7e = 5;
  local_7c = 1;
  local_7a = 2;
  local_76 = 0;
  local_74 = 0x14;
  local_72 = 5;
  local_70 = 1;
  local_6e = 4;
  local_6a = 0;
  local_68 = 0x14;
  local_66 = 5;
  local_64 = 1;
  local_62 = 2;
  local_84 = (ushort)g_cfg_extra_mode;
  local_78 = (ushort)g_opt_player_control;
  local_6c = (ushort)g_opt_fight_mode_param;
  local_60 = (ushort)g_opt_round_setting;
  local_5e = 0;
  local_5c = 0x14;
  local_5a = 5;
  local_58 = 1;
  local_56 = 2;
  local_52 = 0;
  local_50 = 0x14;
  local_4e = 5;
  local_34 = 1;
  local_32 = 1;
  local_30 = 0;
  local_2e = 0;
  local_2c = 0x14;
  local_2a = 5;
  local_54 = (ushort)g_opt_extra_cfg_a;
  do {
    thread_Sleep(1);
    stub_80099bc4();
    opt_AddBackgroundTiles();
    cVar1 = return_pad_press_bit4_clear_call_func_if_set_80098dc0();
    puVar4 = &local_88;
    opt_DrawExtraConfig(&local_98,puVar4,uVar5,uVar6);
    uVar2 = (uint)local_94;
    if (uVar2 == 6) {
      bVar7 = g_opt_unlock_flags_a >> 6;
joined_r0x8009576c:
      uVar3 = 0x1050;
      if ((bVar7 & 1) == 0) {
LAB_80095798:
        uVar3 = 0x1010;
      }
LAB_8009579c:
      opt_DrawConfirmExitFooter_2(uVar3);
    }
    else {
      if (uVar2 != 7) {
        if (uVar2 == 0) {
          if ((g_opt_unlock_flags_a & 1) == 0) goto LAB_80095798;
          uVar3 = 0x9010;
          if (local_84 == 2) {
            uVar3 = 0x9050;
          }
        }
        else {
          if (uVar2 == 5) {
            bVar7 = g_opt_unlock_flags_a >> 5;
            goto joined_r0x8009576c;
          }
          uVar3 = 0x9010;
          if (((int)(uint)g_opt_unlock_flags_a >> (uVar2 & 0x1f) & 1U) == 0) goto LAB_80095798;
        }
        goto LAB_8009579c;
      }
      if (local_30 == 0) {
        opt_DrawConfirmExitFooter(0x9050);
      }
      else {
        opt_DrawConfirmExitFooter(0x8050);
      }
    }
    switch(local_94) {
    case 0:
      if ((g_opt_unlock_flags_a & 1) == 0) {
LAB_800958f4:
        opt_LockedItemBeep();
      }
      else {
        opt_UpdateExtraModeItem(&local_88);
      }
      break;
    case 1:
      if ((g_opt_unlock_flags_a >> 1 & 1) == 0) goto LAB_800958f4;
      call_menu_updatecursor_mode_2_80097748(&local_7c);
      break;
    case 2:
      if ((g_opt_unlock_flags_a >> 2 & 1) == 0) goto LAB_800958f4;
      call_menu_updatecursor_2_param_8009776c(&local_70);
      break;
    case 3:
      if ((g_opt_unlock_flags_a >> 3 & 1) == 0) goto LAB_800958f4;
      call_menu_updatecursor_2_arg0_80097790(&local_64);
      break;
    case 4:
      if ((g_opt_unlock_flags_a >> 4 & 1) == 0) goto LAB_800958f4;
      opt_UpdateExtraExclusiveItem(&local_58);
      break;
    case 5:
      if ((g_opt_unlock_flags_a >> 5 & 1) == 0) goto LAB_800958f4;
      opt_ExtraSubmenuEntry(auStack_4c,puVar4,uVar5,uVar6);
      break;
    case 6:
      if ((g_opt_unlock_flags_a >> 6 & 1) == 0) goto LAB_800958f4;
      opt_StageListEntry(auStack_40,puVar4,uVar5,(short)uVar6);
      break;
    case 7:
      cVar1 = menu_updatecursor_pad_check_reset_fields_zero_11_bytes_80098488(&local_88);
    }
  } while (cVar1 != '\0');
  bVar7 = 0;
  if (g_opt_extra_cfg_a == local_54) goto LAB_80095a04;
  g_menu_title_x = 0xff50;
  g_menu_title_y = 0xfff0;
  g_menu_title_text = _esp - 40;   /* &local_28 */
  g_menu_title_color = g_menu_cursor_color;
  do {
    thread_Sleep(1);
    text_DrawString(&g_menu_title_x,2,(short)uVar5,(short)uVar6);
    bVar7 = bVar7 + 1;
  } while (bVar7 < 0x3c);
  g_memcard_menu_entered = 1;
  if (local_54 == 1) {
    uVar5 = 2;
LAB_800959ec:
    snd_LoadVab(uVar5,1,0x8012d000);
  }
  else if ((short)local_54 < 2) {
    uVar5 = 1;
    if (local_54 == 0) goto LAB_800959ec;
  }
  else {
    uVar5 = 3;
    if (local_54 == 2) goto LAB_800959ec;
  }
  g_memcard_menu_entered = 0;
LAB_80095a04:
  g_opt_extra_cfg_e = (char)local_84;
  g_opt_player_control = (char)local_78;
  g_opt_fight_mode_param = (char)local_6c;
  g_opt_round_setting = (char)local_60;
  g_opt_extra_cfg_a = (char)local_54;
  g_cfg_extra_mode = (char)local_84;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV02_80095510(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 168;
    uint64_t r = P_80095510_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_opt_extra_cfg_e
#undef s_NOW_SYSTEM_VOICE_LOADING_80094744
#undef g_menu_title_text
#undef g_menu_title_color
#undef g_menu_cursor_color
#undef g_cfg_extra_mode
#undef g_opt_unlock_flags_a
#undef g_opt_extra_cfg_a
#undef g_memcard_menu_entered
#undef g_opt_player_control
#undef g_menu_title_x
#undef g_opt_fight_mode_param
#undef g_opt_round_setting
#undef g_menu_title_y
#undef thread_Sleep
#undef snd_LoadVab
#undef text_DrawString
#undef opt_DrawExtraConfig
#undef opt_UpdateExtraExclusiveItem
#undef call_menu_updatecursor_mode_2_80097748
#undef call_menu_updatecursor_2_param_8009776c
#undef call_menu_updatecursor_2_arg0_80097790
#undef opt_LockedItemBeep
#undef opt_ExtraSubmenuEntry
#undef opt_StageListEntry
#undef opt_UpdateExtraModeItem
#undef menu_updatecursor_pad_check_reset_fields_zero_11_bytes_80098488
#undef return_pad_press_bit4_clear_call_func_if_set_80098dc0
#undef stub_80099bc4
#undef opt_AddBackgroundTiles
#undef opt_DrawConfirmExitFooter
#undef opt_DrawConfirmExitFooter_2
#undef local_98
#undef local_96
#undef local_94
#undef local_92
#undef local_90
#undef local_8e
#undef local_88
#undef local_86
#undef local_84
#undef local_82
#undef local_80
#undef local_7e
#undef local_7c
#undef local_7a
#undef local_78
#undef local_76
#undef local_74
#undef local_72
#undef local_70
#undef local_6e
#undef local_6c
#undef local_6a
#undef local_68
#undef local_66
#undef local_64
#undef local_62
#undef local_60
#undef local_5e
#undef local_5c
#undef local_5a
#undef local_58
#undef local_56
#undef local_54
#undef local_52
#undef local_50
#undef local_4e
#undef auStack_4c
#undef auStack_40
#undef local_34
#undef local_32
#undef local_30
#undef local_2e
#undef local_2c
#undef local_2a
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
