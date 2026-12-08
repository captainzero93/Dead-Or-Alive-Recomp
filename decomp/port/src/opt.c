/* opt: readable C for the tested opt functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "opt.h"

/* opt_GameConfigMenu @0x80094ee0 (OV02, 924 bytes)
 * builds item tables for game config options from bytes at 80092ccc, loops with cursor update, saves values back */
#pragma push_macro("local_90")
#undef local_90
#define local_90 (*(int16_t *)DOA_P(_esp + (-144)))
#pragma push_macro("local_8e")
#undef local_8e
#define local_8e (*(int16_t *)DOA_P(_esp + (-142)))
#pragma push_macro("local_8c")
#undef local_8c
#define local_8c (*(int16_t *)DOA_P(_esp + (-140)))
#pragma push_macro("local_8a")
#undef local_8a
#define local_8a (*(int16_t *)DOA_P(_esp + (-138)))
#pragma push_macro("local_88")
#undef local_88
#define local_88 (*(int16_t *)DOA_P(_esp + (-136)))
#pragma push_macro("local_86")
#undef local_86
#define local_86 (*(int16_t *)DOA_P(_esp + (-134)))
#pragma push_macro("local_80")
#undef local_80
#define local_80 (*(int16_t *)DOA_P(_esp + (-128)))
#pragma push_macro("local_7e")
#undef local_7e
#define local_7e (*(int16_t *)DOA_P(_esp + (-126)))
#pragma push_macro("local_7c")
#undef local_7c
#define local_7c (*(uint16_t *)DOA_P(_esp + (-124)))
#pragma push_macro("local_7a")
#undef local_7a
#define local_7a (*(int16_t *)DOA_P(_esp + (-122)))
#pragma push_macro("local_78")
#undef local_78
#define local_78 (*(int16_t *)DOA_P(_esp + (-120)))
#pragma push_macro("local_76")
#undef local_76
#define local_76 (*(int16_t *)DOA_P(_esp + (-118)))
#pragma push_macro("local_74")
#undef local_74
#define local_74 (*(int16_t *)DOA_P(_esp + (-116)))
#pragma push_macro("local_72")
#undef local_72
#define local_72 (*(int16_t *)DOA_P(_esp + (-114)))
#pragma push_macro("local_70")
#undef local_70
#define local_70 (*(uint16_t *)DOA_P(_esp + (-112)))
#pragma push_macro("local_6e")
#undef local_6e
#define local_6e (*(int16_t *)DOA_P(_esp + (-110)))
#pragma push_macro("local_6c")
#undef local_6c
#define local_6c (*(int16_t *)DOA_P(_esp + (-108)))
#pragma push_macro("local_6a")
#undef local_6a
#define local_6a (*(int16_t *)DOA_P(_esp + (-106)))
#pragma push_macro("local_68")
#undef local_68
#define local_68 (*(int16_t *)DOA_P(_esp + (-104)))
#pragma push_macro("local_66")
#undef local_66
#define local_66 (*(int16_t *)DOA_P(_esp + (-102)))
#pragma push_macro("local_64")
#undef local_64
#define local_64 (*(uint16_t *)DOA_P(_esp + (-100)))
#pragma push_macro("local_62")
#undef local_62
#define local_62 (*(int16_t *)DOA_P(_esp + (-98)))
#pragma push_macro("local_60")
#undef local_60
#define local_60 (*(int16_t *)DOA_P(_esp + (-96)))
#pragma push_macro("local_5e")
#undef local_5e
#define local_5e (*(int16_t *)DOA_P(_esp + (-94)))
#pragma push_macro("local_5c")
#undef local_5c
#define local_5c (*(int16_t *)DOA_P(_esp + (-92)))
#pragma push_macro("local_5a")
#undef local_5a
#define local_5a (*(int16_t *)DOA_P(_esp + (-90)))
#pragma push_macro("local_58")
#undef local_58
#define local_58 (*(uint16_t *)DOA_P(_esp + (-88)))
#pragma push_macro("local_56")
#undef local_56
#define local_56 (*(int16_t *)DOA_P(_esp + (-86)))
#pragma push_macro("local_54")
#undef local_54
#define local_54 (*(int16_t *)DOA_P(_esp + (-84)))
#pragma push_macro("local_52")
#undef local_52
#define local_52 (*(int16_t *)DOA_P(_esp + (-82)))
#pragma push_macro("local_50")
#undef local_50
#define local_50 (*(int16_t *)DOA_P(_esp + (-80)))
#pragma push_macro("local_4e")
#undef local_4e
#define local_4e (*(int16_t *)DOA_P(_esp + (-78)))
#pragma push_macro("local_4c")
#undef local_4c
#define local_4c (*(uint16_t *)DOA_P(_esp + (-76)))
#pragma push_macro("local_4a")
#undef local_4a
#define local_4a (*(int16_t *)DOA_P(_esp + (-74)))
#pragma push_macro("local_48")
#undef local_48
#define local_48 (*(int16_t *)DOA_P(_esp + (-72)))
#pragma push_macro("local_46")
#undef local_46
#define local_46 (*(int16_t *)DOA_P(_esp + (-70)))
#pragma push_macro("local_44")
#undef local_44
#define local_44 (*(int16_t *)DOA_P(_esp + (-68)))
#pragma push_macro("local_42")
#undef local_42
#define local_42 (*(int16_t *)DOA_P(_esp + (-66)))
#pragma push_macro("local_40")
#undef local_40
#define local_40 (*(uint16_t *)DOA_P(_esp + (-64)))
#pragma push_macro("local_3e")
#undef local_3e
#define local_3e (*(int16_t *)DOA_P(_esp + (-62)))
#pragma push_macro("local_3c")
#undef local_3c
#define local_3c (*(int16_t *)DOA_P(_esp + (-60)))
#pragma push_macro("local_3a")
#undef local_3a
#define local_3a (*(int16_t *)DOA_P(_esp + (-58)))
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(int16_t *)DOA_P(_esp + (-56)))
#pragma push_macro("local_36")
#undef local_36
#define local_36 (*(int16_t *)DOA_P(_esp + (-54)))
#pragma push_macro("local_34")
#undef local_34
#define local_34 (*(uint16_t *)DOA_P(_esp + (-52)))
#pragma push_macro("local_32")
#undef local_32
#define local_32 (*(int16_t *)DOA_P(_esp + (-50)))
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(int16_t *)DOA_P(_esp + (-48)))
#pragma push_macro("local_2e")
#undef local_2e
#define local_2e (*(int16_t *)DOA_P(_esp + (-46)))
#pragma push_macro("local_2c")
#undef local_2c
#define local_2c (*(int16_t *)DOA_P(_esp + (-44)))
#pragma push_macro("local_2a")
#undef local_2a
#define local_2a (*(int16_t *)DOA_P(_esp + (-42)))
#pragma push_macro("local_28")
#undef local_28
#define local_28 (*(uint16_t *)DOA_P(_esp + (-40)))
#pragma push_macro("local_26")
#undef local_26
#define local_26 (*(int16_t *)DOA_P(_esp + (-38)))
#pragma push_macro("local_24")
#undef local_24
#define local_24 (*(int16_t *)DOA_P(_esp + (-36)))
#pragma push_macro("local_22")
#undef local_22
#define local_22 (*(int16_t *)DOA_P(_esp + (-34)))
#pragma push_macro("local_20")
#undef local_20
#define local_20 (*(int16_t *)DOA_P(_esp + (-32)))
#pragma push_macro("local_1e")
#undef local_1e
#define local_1e (*(int16_t *)DOA_P(_esp + (-30)))
#pragma push_macro("local_1c")
#undef local_1c
#define local_1c (*(uint16_t *)DOA_P(_esp + (-28)))
#pragma push_macro("local_1a")
#undef local_1a
#define local_1a (*(int16_t *)DOA_P(_esp + (-26)))
#pragma push_macro("local_18")
#undef local_18
#define local_18 (*(int16_t *)DOA_P(_esp + (-24)))
#pragma push_macro("local_16")
#undef local_16
#define local_16 (*(int16_t *)DOA_P(_esp + (-22)))
#pragma push_macro("local_14")
#undef local_14
#define local_14 (*(int16_t *)DOA_P(_esp + (-20)))
#pragma push_macro("local_12")
#undef local_12
#define local_12 (*(int16_t *)DOA_P(_esp + (-18)))
#pragma push_macro("local_10")
#undef local_10
#define local_10 (*(int16_t *)DOA_P(_esp + (-16)))
#pragma push_macro("local_e")
#undef local_e
#define local_e (*(int16_t *)DOA_P(_esp + (-14)))
#pragma push_macro("local_c")
#undef local_c
#define local_c (*(int16_t *)DOA_P(_esp + (-12)))
#pragma push_macro("local_a")
#undef local_a
#define local_a (*(int16_t *)DOA_P(_esp + (-10)))
void (opt_GameConfigMenu)(void)
{
    const uint32_t _esp = g_doa_sp + 160;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t cVar1;
    uint32_t uVar2;
    uint32_t uVar3;
  local_8e = 9;
  local_88 = 10;
  local_7e = 3;
  local_90 = 0;
  local_8c = 0;
  local_8a = 0;
  local_86 = 5;
  local_80 = 1;
  local_7a = 0;
  local_78 = 0x14;
  local_76 = 5;
  local_74 = 1;
  local_72 = 5;
  local_6e = 0;
  local_6c = 0x14;
  local_6a = 5;
  local_68 = 1;
  local_66 = 5;
  local_62 = 0;
  local_60 = 0x14;
  local_5e = 5;
  local_5c = 1;
  local_5a = 4;
  local_56 = 0;
  local_54 = 0x14;
  local_7c = (ushort)g_cfg_cpu_match;
  local_70 = (ushort)g_cfg_handicap_p1;
  local_64 = (ushort)g_cfg_handicap_p2;
  local_58 = (ushort)g_cfg_rounds;
  local_52 = 5;
  uVar2 = (uint)g_cfg_after_fight_opt;
  uVar3 = (uint)g_cfg_vibration;
  local_50 = 1;
  local_4e = 4;
  local_4a = 0;
  local_48 = 0x14;
  local_46 = 5;
  local_44 = 1;
  local_42 = 1;
  local_3e = 0;
  local_3c = 0x14;
  local_3a = 5;
  local_38 = 1;
  local_36 = 1;
  local_32 = 0;
  local_30 = 0x14;
  local_2e = 5;
  local_2c = 1;
  local_2a = 1;
  local_26 = 0;
  local_24 = 0x14;
  local_22 = 5;
  local_20 = 1;
  local_1e = 1;
  local_1a = 0;
  local_4c = (ushort)g_cfg_continues;
  local_40 = (ushort)g_cfg_after_fight_opt;
  local_34 = (ushort)g_cfg_vibration;
  local_28 = (ushort)g_cfg_cloth_physics;
  local_1c = (ushort)g_cfg_lighting;
  local_18 = 0x14;
  local_16 = 5;
  local_14 = 1;
  local_12 = 1;
  local_10 = 0;
  local_e = 0;
  local_c = 0x14;
  local_a = 5;
  do {
    thread_Sleep(1);
    stub_80099bc4();
    opt_AddBackgroundTiles();
    cVar1 = return_pad_press_bit4_clear_call_func_if_set_80098dc0();
    opt_DrawGameConfig(&local_90,&local_80,(short)uVar2,(short)uVar3);
    if (local_8c == 9) {
      if (local_10 == 0) {
        opt_DrawConfirmExitFooter(0x9050);
      }
      else {
        opt_DrawConfirmExitFooter(0x8050);
      }
    }
    else {
      opt_DrawConfirmExitFooter_2(0x9010);
    }
    switch(local_8c) {
    case 0:
      call_menu_updatecursor_2_param_800962d4(&local_80);
      break;
    case 1:
      call_menu_updatecursor_2_arg0_800962f8(&local_74);
      break;
    case 2:
      call_menu_updatecursor_2_arg0_800962f8(&local_68);
      break;
    case 3:
      call_menu_updatecursor_2_arg0_8009631c(&local_5c);
      break;
    case 4:
      call_menu_updatecursor_with_2_80096340(&local_50);
      break;
    case 5:
      call_menu_updatecursor_with_2_80096364(&local_44);
      break;
    case 6:
      call_menu_updatecursor_mode_2_80096388(&local_38);
      break;
    case 7:
      call_menu_updatecursor_2_param_800963ac(&local_2c);
      break;
    case 8:
      call_menu_updatecursor_2_arg0_b_800963d0(&local_20);
      break;
    case 9:
      cVar1 = menu_updatecursor_then_pad_bit_checks_write_shorts_80096460(&local_80);
    }
  } while (cVar1 != '\0');
  g_cfg_handicap_p1 = (uint8_t)local_70;
  g_cfg_cpu_match = (uint8_t)local_7c;
  g_cfg_handicap_p2 = (uint8_t)local_64;
  g_cfg_rounds = (uint8_t)local_58;
  g_cfg_continues = (uint8_t)local_4c;
  g_cfg_after_fight_opt = (uint8_t)local_40;
  g_cfg_vibration = (uint8_t)local_34;
  g_cfg_cloth_physics = (uint8_t)local_28;
  g_cfg_lighting = (uint8_t)local_1c;
  g_cfg_handicap_on_p1 = (local_70 & 0xff) != 5;
  g_cfg_handicap_on_p2 = (uint8_t)local_64 != 0x05;
}
#undef local_90
#pragma pop_macro("local_90")
#undef local_8e
#pragma pop_macro("local_8e")
#undef local_8c
#pragma pop_macro("local_8c")
#undef local_8a
#pragma pop_macro("local_8a")
#undef local_88
#pragma pop_macro("local_88")
#undef local_86
#pragma pop_macro("local_86")
#undef local_80
#pragma pop_macro("local_80")
#undef local_7e
#pragma pop_macro("local_7e")
#undef local_7c
#pragma pop_macro("local_7c")
#undef local_7a
#pragma pop_macro("local_7a")
#undef local_78
#pragma pop_macro("local_78")
#undef local_76
#pragma pop_macro("local_76")
#undef local_74
#pragma pop_macro("local_74")
#undef local_72
#pragma pop_macro("local_72")
#undef local_70
#pragma pop_macro("local_70")
#undef local_6e
#pragma pop_macro("local_6e")
#undef local_6c
#pragma pop_macro("local_6c")
#undef local_6a
#pragma pop_macro("local_6a")
#undef local_68
#pragma pop_macro("local_68")
#undef local_66
#pragma pop_macro("local_66")
#undef local_64
#pragma pop_macro("local_64")
#undef local_62
#pragma pop_macro("local_62")
#undef local_60
#pragma pop_macro("local_60")
#undef local_5e
#pragma pop_macro("local_5e")
#undef local_5c
#pragma pop_macro("local_5c")
#undef local_5a
#pragma pop_macro("local_5a")
#undef local_58
#pragma pop_macro("local_58")
#undef local_56
#pragma pop_macro("local_56")
#undef local_54
#pragma pop_macro("local_54")
#undef local_52
#pragma pop_macro("local_52")
#undef local_50
#pragma pop_macro("local_50")
#undef local_4e
#pragma pop_macro("local_4e")
#undef local_4c
#pragma pop_macro("local_4c")
#undef local_4a
#pragma pop_macro("local_4a")
#undef local_48
#pragma pop_macro("local_48")
#undef local_46
#pragma pop_macro("local_46")
#undef local_44
#pragma pop_macro("local_44")
#undef local_42
#pragma pop_macro("local_42")
#undef local_40
#pragma pop_macro("local_40")
#undef local_3e
#pragma pop_macro("local_3e")
#undef local_3c
#pragma pop_macro("local_3c")
#undef local_3a
#pragma pop_macro("local_3a")
#undef local_38
#pragma pop_macro("local_38")
#undef local_36
#pragma pop_macro("local_36")
#undef local_34
#pragma pop_macro("local_34")
#undef local_32
#pragma pop_macro("local_32")
#undef local_30
#pragma pop_macro("local_30")
#undef local_2e
#pragma pop_macro("local_2e")
#undef local_2c
#pragma pop_macro("local_2c")
#undef local_2a
#pragma pop_macro("local_2a")
#undef local_28
#pragma pop_macro("local_28")
#undef local_26
#pragma pop_macro("local_26")
#undef local_24
#pragma pop_macro("local_24")
#undef local_22
#pragma pop_macro("local_22")
#undef local_20
#pragma pop_macro("local_20")
#undef local_1e
#pragma pop_macro("local_1e")
#undef local_1c
#pragma pop_macro("local_1c")
#undef local_1a
#pragma pop_macro("local_1a")
#undef local_18
#pragma pop_macro("local_18")
#undef local_16
#pragma pop_macro("local_16")
#undef local_14
#pragma pop_macro("local_14")
#undef local_12
#pragma pop_macro("local_12")
#undef local_10
#pragma pop_macro("local_10")
#undef local_e
#pragma pop_macro("local_e")
#undef local_c
#pragma pop_macro("local_c")
#undef local_a
#pragma pop_macro("local_a")

/* opt_AudioConfigMenu @0x8009527c (OV02, 660 bytes)
 * sets up audio option item tables, stereo and volume values, loops cursor and handlers, calls per item update */
#pragma push_macro("local_70")
#undef local_70
#define local_70 (*(int16_t *)DOA_P(_esp + (-112)))
#pragma push_macro("local_6e")
#undef local_6e
#define local_6e (*(int16_t *)DOA_P(_esp + (-110)))
#pragma push_macro("local_6c")
#undef local_6c
#define local_6c (*(int16_t *)DOA_P(_esp + (-108)))
#pragma push_macro("local_6a")
#undef local_6a
#define local_6a (*(int16_t *)DOA_P(_esp + (-106)))
#pragma push_macro("local_68")
#undef local_68
#define local_68 (*(int16_t *)DOA_P(_esp + (-104)))
#pragma push_macro("local_66")
#undef local_66
#define local_66 (*(int16_t *)DOA_P(_esp + (-102)))
#pragma push_macro("local_60")
#undef local_60
#define local_60 (*(int16_t *)DOA_P(_esp + (-96)))
#pragma push_macro("local_5e")
#undef local_5e
#define local_5e (*(int16_t *)DOA_P(_esp + (-94)))
#pragma push_macro("local_5c")
#undef local_5c
#define local_5c (*(uint16_t *)DOA_P(_esp + (-92)))
#pragma push_macro("local_5a")
#undef local_5a
#define local_5a (*(int16_t *)DOA_P(_esp + (-90)))
#pragma push_macro("local_58")
#undef local_58
#define local_58 (*(int16_t *)DOA_P(_esp + (-88)))
#pragma push_macro("local_56")
#undef local_56
#define local_56 (*(int16_t *)DOA_P(_esp + (-86)))
#pragma push_macro("local_54")
#undef local_54
#define local_54 (*(int16_t *)DOA_P(_esp + (-84)))
#pragma push_macro("local_52")
#undef local_52
#define local_52 (*(int16_t *)DOA_P(_esp + (-82)))
#pragma push_macro("local_50")
#undef local_50
#define local_50 (*(int16_t *)DOA_P(_esp + (-80)))
#pragma push_macro("local_4e")
#undef local_4e
#define local_4e (*(int16_t *)DOA_P(_esp + (-78)))
#pragma push_macro("local_4c")
#undef local_4c
#define local_4c (*(int16_t *)DOA_P(_esp + (-76)))
#pragma push_macro("local_4a")
#undef local_4a
#define local_4a (*(int16_t *)DOA_P(_esp + (-74)))
#pragma push_macro("local_48")
#undef local_48
#define local_48 (*(int16_t *)DOA_P(_esp + (-72)))
#pragma push_macro("local_46")
#undef local_46
#define local_46 (*(int16_t *)DOA_P(_esp + (-70)))
#pragma push_macro("local_44")
#undef local_44
#define local_44 (*(int16_t *)DOA_P(_esp + (-68)))
#pragma push_macro("local_42")
#undef local_42
#define local_42 (*(int16_t *)DOA_P(_esp + (-66)))
#pragma push_macro("local_40")
#undef local_40
#define local_40 (*(int16_t *)DOA_P(_esp + (-64)))
#pragma push_macro("local_3e")
#undef local_3e
#define local_3e (*(int16_t *)DOA_P(_esp + (-62)))
#pragma push_macro("local_3c")
#undef local_3c
#define local_3c (*(int16_t *)DOA_P(_esp + (-60)))
#pragma push_macro("local_3a")
#undef local_3a
#define local_3a (*(int16_t *)DOA_P(_esp + (-58)))
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(int16_t *)DOA_P(_esp + (-56)))
#pragma push_macro("local_36")
#undef local_36
#define local_36 (*(int16_t *)DOA_P(_esp + (-54)))
#pragma push_macro("local_34")
#undef local_34
#define local_34 (*(int16_t *)DOA_P(_esp + (-52)))
#pragma push_macro("local_32")
#undef local_32
#define local_32 (*(int16_t *)DOA_P(_esp + (-50)))
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(int16_t *)DOA_P(_esp + (-48)))
#pragma push_macro("local_2e")
#undef local_2e
#define local_2e (*(int16_t *)DOA_P(_esp + (-46)))
#pragma push_macro("local_2c")
#undef local_2c
#define local_2c (*(int16_t *)DOA_P(_esp + (-44)))
#pragma push_macro("local_2a")
#undef local_2a
#define local_2a (*(int16_t *)DOA_P(_esp + (-42)))
#pragma push_macro("local_28")
#undef local_28
#define local_28 (*(int16_t *)DOA_P(_esp + (-40)))
#pragma push_macro("local_26")
#undef local_26
#define local_26 (*(int16_t *)DOA_P(_esp + (-38)))
#pragma push_macro("local_24")
#undef local_24
#define local_24 (*(int16_t *)DOA_P(_esp + (-36)))
#pragma push_macro("local_22")
#undef local_22
#define local_22 (*(int16_t *)DOA_P(_esp + (-34)))
#pragma push_macro("local_20")
#undef local_20
#define local_20 (*(int16_t *)DOA_P(_esp + (-32)))
#pragma push_macro("local_1e")
#undef local_1e
#define local_1e (*(int16_t *)DOA_P(_esp + (-30)))
#pragma push_macro("local_1c")
#undef local_1c
#define local_1c (*(int16_t *)DOA_P(_esp + (-28)))
#pragma push_macro("local_1a")
#undef local_1a
#define local_1a (*(int16_t *)DOA_P(_esp + (-26)))
void (opt_AudioConfigMenu)(int32_t param_1, int32_t param_2, int32_t param_3, int16_t param_4)
{
    const uint32_t _esp = g_doa_sp + 128;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t cVar1;
    int32_t uVar2;
    int16_t * puVar3;
    int16_t uVar4;
  uVar4 = 0x1a;
  if (g_cfg_roster_page_b == '\0') {
    uVar4 = 0x18;
  }
  local_68 = 10;
  local_70 = 0;
  local_6e = 5;
  local_6c = 0;
  local_6a = 0;
  local_66 = 5;
  local_60 = 1;
  local_5e = 1;
  local_5a = 0;
  local_58 = 0x14;
  local_56 = 5;
  local_54 = 1;
  local_52 = 7;
  local_5c = (ushort)g_cfg_audio_mode;
  uVar2 = sdiv16_s16_80070868((ushort)g_cfg_music_volume);
  local_50 = (undefined2)uVar2;
  local_4e = 0;
  local_4c = 0x14;
  local_4a = 5;
  local_48 = 1;
  local_46 = 7;
  uVar2 = sdiv16_s16_80070868((ushort)g_opt_sfx_volume);
  local_44 = (undefined2)uVar2;
  local_42 = 0;
  local_40 = 0x14;
  local_3e = 5;
  local_3c = 1;
  local_38 = 0;
  local_36 = 0;
  local_34 = 0x14;
  local_32 = 5;
  local_30 = 1;
  local_2e = 0xb4;
  local_2c = 0;
  local_2a = 0;
  local_28 = 0x14;
  local_26 = 5;
  local_24 = 1;
  local_22 = 1;
  local_20 = 0;
  local_1e = 0;
  local_1c = 0x14;
  local_1a = 5;
  local_3a = uVar4;
  do {
    thread_Sleep(1);
    stub_80099bc4();
    opt_AddBackgroundTiles();
    cVar1 = return_pad_press_bit4_clear_call_func_if_set_80098dc0();
    puVar3 = &local_60;
    opt_DrawAudioConfig(&local_70,puVar3,(short)param_3,param_4);
    if (local_6c < 3) {
      opt_DrawConfirmExitFooter_2(0x9010);
    }
    else if (local_6c == 5) {
      if (local_20 == 0) {
        opt_DrawConfirmExitFooter(0x9050);
      }
      else {
        opt_DrawConfirmExitFooter(0x8050);
      }
    }
    else {
      opt_DrawPlayStopFooter(0x90d0);
    }
    switch(local_6c) {
    case 0:
      call_menu_updatecursor_then_call_func_by_halfword_change_80096884(&local_60);
      g_cfg_audio_mode = (byte)local_5c;
      break;
    case 1:
      opt_update_cd_music_volume_800968f0(&local_54);
      uVar2 = shift_left_4_clamp_to_0x7f_at_0x80_field_80070888(local_50);
      g_cfg_music_volume = (byte)uVar2;
      break;
    case 2:
      opt_UpdateSeVolume(&local_48);
      uVar2 = shift_left_4_clamp_to_0x7f_at_0x80_field_80070888(local_44);
      g_opt_sfx_volume = (byte)uVar2;
      break;
    case 3:
      call_menu_updatecursor_then_branch_on_pad_press_0x40_0x8_80096978(&local_3c);
      break;
    case 4:
      opt_UpdateVoiceTest(&local_30,puVar3,param_3,param_4);
      break;
    case 5:
      cVar1 = opt_AudioConfigExitItem(&local_60);
    }
  } while (cVar1 != '\0');
}
#undef local_70
#pragma pop_macro("local_70")
#undef local_6e
#pragma pop_macro("local_6e")
#undef local_6c
#pragma pop_macro("local_6c")
#undef local_6a
#pragma pop_macro("local_6a")
#undef local_68
#pragma pop_macro("local_68")
#undef local_66
#pragma pop_macro("local_66")
#undef local_60
#pragma pop_macro("local_60")
#undef local_5e
#pragma pop_macro("local_5e")
#undef local_5c
#pragma pop_macro("local_5c")
#undef local_5a
#pragma pop_macro("local_5a")
#undef local_58
#pragma pop_macro("local_58")
#undef local_56
#pragma pop_macro("local_56")
#undef local_54
#pragma pop_macro("local_54")
#undef local_52
#pragma pop_macro("local_52")
#undef local_50
#pragma pop_macro("local_50")
#undef local_4e
#pragma pop_macro("local_4e")
#undef local_4c
#pragma pop_macro("local_4c")
#undef local_4a
#pragma pop_macro("local_4a")
#undef local_48
#pragma pop_macro("local_48")
#undef local_46
#pragma pop_macro("local_46")
#undef local_44
#pragma pop_macro("local_44")
#undef local_42
#pragma pop_macro("local_42")
#undef local_40
#pragma pop_macro("local_40")
#undef local_3e
#pragma pop_macro("local_3e")
#undef local_3c
#pragma pop_macro("local_3c")
#undef local_3a
#pragma pop_macro("local_3a")
#undef local_38
#pragma pop_macro("local_38")
#undef local_36
#pragma pop_macro("local_36")
#undef local_34
#pragma pop_macro("local_34")
#undef local_32
#pragma pop_macro("local_32")
#undef local_30
#pragma pop_macro("local_30")
#undef local_2e
#pragma pop_macro("local_2e")
#undef local_2c
#pragma pop_macro("local_2c")
#undef local_2a
#pragma pop_macro("local_2a")
#undef local_28
#pragma pop_macro("local_28")
#undef local_26
#pragma pop_macro("local_26")
#undef local_24
#pragma pop_macro("local_24")
#undef local_22
#pragma pop_macro("local_22")
#undef local_20
#pragma pop_macro("local_20")
#undef local_1e
#pragma pop_macro("local_1e")
#undef local_1c
#pragma pop_macro("local_1c")
#undef local_1a
#pragma pop_macro("local_1a")

/* opt_MemoryCardMenu @0x80095a5c (OV02, 668 bytes)
 * four item menu with save and load handlers via card helpers, plays 0x24 sound, repeat guard counter, stores
 * selection byte */
#pragma push_macro("local_58")
#undef local_58
#define local_58 (*(int16_t *)DOA_P(_esp + (-88)))
#pragma push_macro("local_56")
#undef local_56
#define local_56 (*(int16_t *)DOA_P(_esp + (-86)))
#pragma push_macro("local_54")
#undef local_54
#define local_54 (*(int16_t *)DOA_P(_esp + (-84)))
#pragma push_macro("local_52")
#undef local_52
#define local_52 (*(int16_t *)DOA_P(_esp + (-82)))
#pragma push_macro("local_50")
#undef local_50
#define local_50 (*(int16_t *)DOA_P(_esp + (-80)))
#pragma push_macro("local_4e")
#undef local_4e
#define local_4e (*(int16_t *)DOA_P(_esp + (-78)))
#pragma push_macro("local_48")
#undef local_48
#define local_48 (*(int16_t *)DOA_P(_esp + (-72)))
#pragma push_macro("local_46")
#undef local_46
#define local_46 (*(int16_t *)DOA_P(_esp + (-70)))
#pragma push_macro("local_44")
#undef local_44
#define local_44 (*(int16_t *)DOA_P(_esp + (-68)))
#pragma push_macro("local_42")
#undef local_42
#define local_42 (*(int16_t *)DOA_P(_esp + (-66)))
#pragma push_macro("local_40")
#undef local_40
#define local_40 (*(int16_t *)DOA_P(_esp + (-64)))
#pragma push_macro("local_3e")
#undef local_3e
#define local_3e (*(int16_t *)DOA_P(_esp + (-62)))
#pragma push_macro("local_3c")
#undef local_3c
#define local_3c (*(int16_t *)DOA_P(_esp + (-60)))
#pragma push_macro("local_3a")
#undef local_3a
#define local_3a (*(int16_t *)DOA_P(_esp + (-58)))
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(int16_t *)DOA_P(_esp + (-56)))
#pragma push_macro("local_36")
#undef local_36
#define local_36 (*(int16_t *)DOA_P(_esp + (-54)))
#pragma push_macro("local_34")
#undef local_34
#define local_34 (*(int16_t *)DOA_P(_esp + (-52)))
#pragma push_macro("local_32")
#undef local_32
#define local_32 (*(int16_t *)DOA_P(_esp + (-50)))
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(int16_t *)DOA_P(_esp + (-48)))
#pragma push_macro("local_2e")
#undef local_2e
#define local_2e (*(int16_t *)DOA_P(_esp + (-46)))
#pragma push_macro("local_2c")
#undef local_2c
#define local_2c (*(uint16_t *)DOA_P(_esp + (-44)))
#pragma push_macro("local_2a")
#undef local_2a
#define local_2a (*(int16_t *)DOA_P(_esp + (-42)))
#pragma push_macro("local_28")
#undef local_28
#define local_28 (*(int16_t *)DOA_P(_esp + (-40)))
#pragma push_macro("local_26")
#undef local_26
#define local_26 (*(int16_t *)DOA_P(_esp + (-38)))
void (opt_MemoryCardMenu)(int32_t param_1, int32_t param_2, uint8_t * param_3, int16_t param_4)
{
    const uint32_t _esp = g_doa_sp + 104;   /* entry $sp: this function's stack locals live in guest RAM */
    bool bVar1;
    int16_t sVar2;
    uint16_t uVar3;
    uint8_t cVar4;
    int32_t uVar5;
    uint8_t cVar6;
  cVar6 = 0x04;
  local_56 = 3;
  local_50 = 10;
  local_58 = 0;
  local_54 = 0;
  local_52 = 0;
  local_4e = 5;
  local_48 = 1;
  local_46 = 0;
  local_44 = 0;
  local_42 = 0;
  local_40 = 0x14;
  local_3e = 5;
  local_3c = 1;
  local_3a = 0;
  local_38 = 0;
  local_36 = 0;
  local_34 = 0x14;
  local_32 = 5;
  local_30 = 1;
  local_2e = 1;
  local_2a = 0;
  local_28 = 0x14;
  local_26 = 5;
  local_2c = (ushort)g_opt_memcard_flag;
  do {
    thread_Sleep(1);
    stub_80099bc4();
    opt_AddBackgroundTiles();
    cVar4 = return_pad_press_bit4_clear_call_func_if_set_80098dc0();
    uVar3 = local_2c;
    sVar2 = local_54;
    bVar1 = cVar6 == '\0';
    cVar6 = cVar6 + -1;
    if (bVar1) {
      cVar6 = '\0';
    }
    opt_DrawMemoryCard(&local_58,&local_48,(short)param_3,param_4);
    uVar5 = 0x1050;
    if (local_54 == 2) {
      uVar5 = 0x9010;
    }
    opt_DrawConfirmExitFooter_2(uVar5);
    if (((g_pad_press_p1 | g_pad_press_p2) & 0x40) != 0) {
      if (local_54 == 1) {
        if (cVar6 == '\0') {
          sound_PlaySfx(0,0x24);
          mcard_RunLoadMenu();
          menu_ApplyAudioSettings();
          if (g_opt_extra_cfg_a == 1) {
            uVar5 = 2;
LAB_80095c50:
            param_3 = &DAT_8012d000;
            snd_LoadVab(uVar5,1,&DAT_8012d000);
            cVar6 = 0x04;
          }
          else if (g_opt_extra_cfg_a < 2) {
            uVar5 = 1;
            if (g_opt_extra_cfg_a == 0) goto LAB_80095c50;
            cVar6 = 0x04;
          }
          else {
            uVar5 = 3;
            if (g_opt_extra_cfg_a == 2) goto LAB_80095c50;
            cVar6 = 0x04;
          }
        }
      }
      else if (local_54 < 2) {
        if ((local_54 == 0) && (cVar6 == '\0')) {
          sound_PlaySfx(0,0x24);
          mcard_RunSaveMenu();
          cVar6 = 0x04;
        }
      }
      else if ((local_54 != 2) && (local_54 == 3)) {
        sound_PlaySfx(0,0x24);
        cVar4 = '\0';
      }
    }
    if (local_54 == 2) {
      pad_mask_update_short_index_wrap_with_repeat_800999f4(2,&local_30);
    }
    if ((sVar2 != local_54) || (uVar3 != local_2c)) {
      cVar6 = 0x04;
    }
    g_opt_memcard_flag = (byte)local_2c;
    if (cVar4 == '\0') {
      return;
    }
  } while( true );
}
#undef local_58
#pragma pop_macro("local_58")
#undef local_56
#pragma pop_macro("local_56")
#undef local_54
#pragma pop_macro("local_54")
#undef local_52
#pragma pop_macro("local_52")
#undef local_50
#pragma pop_macro("local_50")
#undef local_4e
#pragma pop_macro("local_4e")
#undef local_48
#pragma pop_macro("local_48")
#undef local_46
#pragma pop_macro("local_46")
#undef local_44
#pragma pop_macro("local_44")
#undef local_42
#pragma pop_macro("local_42")
#undef local_40
#pragma pop_macro("local_40")
#undef local_3e
#pragma pop_macro("local_3e")
#undef local_3c
#pragma pop_macro("local_3c")
#undef local_3a
#pragma pop_macro("local_3a")
#undef local_38
#pragma pop_macro("local_38")
#undef local_36
#pragma pop_macro("local_36")
#undef local_34
#pragma pop_macro("local_34")
#undef local_32
#pragma pop_macro("local_32")
#undef local_30
#pragma pop_macro("local_30")
#undef local_2e
#pragma pop_macro("local_2e")
#undef local_2c
#pragma pop_macro("local_2c")
#undef local_2a
#pragma pop_macro("local_2a")
#undef local_28
#pragma pop_macro("local_28")
#undef local_26
#pragma pop_macro("local_26")

/* call_menu_updatecursor_2_param_800962d4 @0x800962d4 (OV02, 36 bytes)
 * menu_UpdateCursor(2,param_1) */
void (call_menu_updatecursor_2_param_800962d4)(int32_t param_1)
{
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1);
}

/* call_menu_updatecursor_2_arg0_800962f8 @0x800962f8 (OV02, 36 bytes)
 * menu_UpdateCursor(2,param_1) */
void (call_menu_updatecursor_2_arg0_800962f8)(int32_t param_1)
{
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1);
}

/* call_menu_updatecursor_2_arg0_8009631c @0x8009631c (OV02, 36 bytes)
 * menu_UpdateCursor(2,param_1) */
void (call_menu_updatecursor_2_arg0_8009631c)(int32_t param_1)
{
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1);
}

/* call_menu_updatecursor_with_2_80096340 @0x80096340 (OV02, 36 bytes)
 * body is menu_UpdateCursor(2,param_1) */
void (call_menu_updatecursor_with_2_80096340)(int32_t param_1)
{
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1);
}

/* call_menu_updatecursor_with_2_80096364 @0x80096364 (OV02, 36 bytes)
 * only calls menu_UpdateCursor(2,arg) */
void (call_menu_updatecursor_with_2_80096364)(int32_t param_1)
{
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1);
}

/* call_menu_updatecursor_mode_2_80096388 @0x80096388 (OV02, 36 bytes)
 * single call menu_UpdateCursor(2,p1) */
void (call_menu_updatecursor_mode_2_80096388)(int32_t param_1)
{
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1);
}

/* call_menu_updatecursor_2_param_800963ac @0x800963ac (OV02, 36 bytes)
 * menu_UpdateCursor(2,param_1) */
void (call_menu_updatecursor_2_param_800963ac)(int32_t param_1)
{
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1);
}

/* call_menu_updatecursor_2_arg0_b_800963d0 @0x800963d0 (OV02, 36 bytes)
 * menu_UpdateCursor(2,param_1) */
void (call_menu_updatecursor_2_arg0_b_800963d0)(int32_t param_1)
{
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1);
}

/* call_menu_updatecursor_mode_2_800963f4 @0x800963f4 (OV02, 36 bytes)
 * single call menu_UpdateCursor(2,p1) */
void (call_menu_updatecursor_mode_2_800963f4)(int32_t param_1)
{
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1);
}

/* opt_KeyConfigEntry @0x80096418 (OV02, 72 bytes)
 * if confirm button pressed plays 0x24 sound and enters the button config screen */
void (opt_KeyConfigEntry)(int32_t param_1, int32_t param_2, int32_t param_3, int16_t param_4)
{
    int32_t uVar1;
    int32_t uVar2;
  if (((g_pad_press_p1 | g_pad_press_p2) & 0x40) != 0) {
    uVar1 = 0;
    uVar2 = 0x24;
    sound_PlaySfx(0,0x24);
    opt_KeyConfigMenu(uVar1,uVar2,param_3,param_4);
  }
}

/* menu_updatecursor_then_pad_bit_checks_write_shorts_80096460 @0x80096460 (OV02, 232 bytes)
 * calls menu_UpdateCursor, tests pad bits 0x10/0x40, writes shorts at param+4,0x10..0x64 */
bool (menu_updatecursor_then_pad_bit_checks_write_shorts_80096460)(int32_t param_1)
{
    bool bVar1;
    bool bVar2;
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1 + 0x6c);
  bVar2 = ((g_pad_held_p1 | g_pad_held_p2) & 0x10) == 0;
  if (!bVar2) {
    sound_PlaySfx(0,0x24);
  }
  if (((g_pad_press_p1 | g_pad_press_p2) & 0x40) != 0) {
    bVar1 = *(short *)DOA_P((param_1 + 0x70)) != 0;
    if (bVar1) {
      sound_PlaySfx(0,0x24);
      *(undefined2 *)DOA_P((param_1 + 4)) = 1;
      *(undefined2 *)DOA_P((param_1 + 0x10)) = 2;
      *(undefined2 *)DOA_P((param_1 + 0x1c)) = 2;
      *(undefined2 *)DOA_P((param_1 + 0x28)) = 2;
      *(undefined2 *)DOA_P((param_1 + 0x34)) = 1;
      *(undefined2 *)DOA_P((param_1 + 0x40)) = 1;
      *(undefined2 *)DOA_P((param_1 + 0x4c)) = 1;
      *(undefined2 *)DOA_P((param_1 + 0x58)) = 1;
      *(undefined2 *)DOA_P((param_1 + 100)) = 1;
    }
    else {
      sound_PlaySfx(0,0x24);
    }
    bVar2 = bVar1 && bVar2;
  }
  return bVar2;
}

/* call_menu_updatecursor_then_call_func_by_halfword_change_80096884 @0x80096884 (OV02, 108 bytes)
 * compares old byte +4 to new then calls func_0x80070524 or 80070574 */
void (call_menu_updatecursor_then_call_func_by_halfword_change_80096884)(int32_t param_1)
{
    uint8_t bVar1;
  bVar1 = *(byte *)DOA_P((param_1 + 4));
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1);
  if ((ushort)bVar1 != *(ushort *)DOA_P((param_1 + 4))) {
    if (*(ushort *)DOA_P((param_1 + 4)) == 0) {
      sound_SetCdVolumeA();
    }
    else {
      sound_SetCdVolumeB();
    }
  }
}

/* opt_update_cd_music_volume_800968f0 @0x800968f0 (OV02, 68 bytes)
 * menu_UpdateCursor then writes g_cd_music_volume; BGM not shown */
void (opt_update_cd_music_volume_800968f0)(int32_t param_1)
{
    int32_t uVar1;
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1);
  uVar1 = shift_left_4_clamp_to_0x7f_at_0x80_field_80070888(*(undefined2 *)DOA_P((param_1 + 4)));
  g_cd_music_volume = (uint8_t)uVar1;
}

/* opt_UpdateSeVolume @0x80096934 (OV02, 68 bytes)
 * updates cursor on effects volume item and stores scaled volume into global g_sfx_master_volume */
void (opt_UpdateSeVolume)(int32_t param_1)
{
    int32_t uVar1;
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1);
  uVar1 = shift_left_4_clamp_to_0x7f_at_0x80_field_80070888(*(undefined2 *)DOA_P((param_1 + 4)));
  g_sfx_master_volume = (uint8_t)uVar1;
}

/* call_menu_updatecursor_then_branch_on_pad_press_0x40_0x8_80096978 @0x80096978 (OV02, 184 bytes)
 * uses _g_pad_press_p1 or p2, calls func_0x80050324/800503b0 */
void (call_menu_updatecursor_then_branch_on_pad_press_0x40_0x8_80096978)(int32_t param_1)
{
    bool bVar1;
  bVar1 = g_cfg_roster_page_b != '\0';
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1);
  if (((g_pad_press_p1 | g_pad_press_p2) & 0x40) == 0) {
    if (((g_pad_press_p1 | g_pad_press_p2) & 0x80) != 0) {
      cd_set_audio_state_clear_track_800503b0();
    }
  }
  else {
    cd_PlayTrack((ushort)*(byte *)DOA_P(((uint)bVar1 * 0x1b + -0x7ff5ef7c + (int)*(short *)DOA_P((param_1 + 4)))), 1);
  }
}

/* opt_UpdateVoiceTest @0x80096a30 (OV02, 132 bytes)
 * cursor update, confirm selects voice bank from index and plays sample, back button stops sound */
#pragma push_macro("auStack_10")
#undef auStack_10
#define auStack_10 (*(uint8_t (*)[8])DOA_P(_esp + (-16)))
void (opt_UpdateVoiceTest)(int32_t param_1, int32_t param_2, int32_t param_3, int16_t param_4)
{
    const uint32_t _esp = g_doa_sp + 32;   /* entry $sp: this function's stack locals live in guest RAM */
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1);
  if (((g_pad_press_p1 | g_pad_press_p2) & 0x40) == 0) {
    if (((g_pad_press_p1 | g_pad_press_p2) & 0x80) != 0) {
      call_snd_seqclose0_allvoicesreset_zero_8_buf_sfx_voice_a_800705c4();
    }
  }
  else {
    opt_SelectVoiceBank(auStack_10,(int)*(short *)DOA_P((param_1 + 4)),param_3,param_4);
    switch_on_tbl_snd_vab_ids_pick_table_call_func_8002cf2c_80096c84();
  }
}
#undef auStack_10
#pragma pop_macro("auStack_10")

/* opt_SelectVoiceBank @0x80096ab4 (OV02, 464 bytes)
 * maps sound test index to character group via count table, loads that voice bank if not current */
#pragma push_macro("local_20")
#undef local_20
#define local_20 (*(int32_t *)DOA_P(_esp + (-32)))
#pragma push_macro("local_1c")
#undef local_1c
#define local_1c (*(int32_t *)DOA_P(_esp + (-28)))
#pragma push_macro("local_18")
#undef local_18
#define local_18 (*(int32_t *)DOA_P(_esp + (-24)))
void (opt_SelectVoiceBank)(uint8_t * param_1, int32_t param_2, int32_t param_3, int16_t param_4)
{
    const uint32_t _esp = g_doa_sp + 48;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t cVar1;
    uint32_t uVar2;
    int32_t iVar3;
  local_20 = tbl_voice_bank_val0;
  local_1c = tbl_voice_bank_val1;
  local_18 = tbl_voice_bank_val2;
  uVar2 = 0;
  iVar3 = param_2 << 0x10;
  while (-1 < iVar3) {
    param_2 = param_2 - (uint)*(byte *)DOA_P(((int)&local_20 + (uVar2 & 0xff)));
    uVar2 = uVar2 + 1;
    iVar3 = param_2 * 0x10000;
  }
  uVar2 = uVar2 - 1 & 0xff;
  cVar1 = *(uint8_t *)DOA_P(((int)&local_20 + uVar2));
  switch(uVar2) {
  case 0:
    *param_1 = 0;
    param_4 = 0x125;
    break;
  case 1:
    *param_1 = 1;
    param_4 = 0x126;
    break;
  case 2:
    *param_1 = 0x19;
    param_4 = 0x148;
    break;
  case 3:
    *param_1 = 8;
    param_4 = 0x131;
    break;
  case 4:
    *param_1 = 4;
    param_4 = 0x129;
    break;
  case 5:
    *param_1 = 10;
    param_4 = 0x133;
    break;
  case 6:
    *param_1 = 0xc;
    param_4 = 0x12d;
    break;
  case 7:
    *param_1 = 0x10;
    param_4 = 0x139;
    break;
  case 8:
    *param_1 = 0x13;
    param_4 = 0x13c;
    break;
  case 9:
    *param_1 = 0x15;
    param_4 = 0x137;
    break;
  case 10:
    *param_1 = 0x17;
    param_4 = 0x135;
    break;
  case 0xb:
    *param_1 = 0x20;
    param_4 = 0x13e;
  }
  if (param_4 != tbl_snd_vab_ids) {
    g_memcard_menu_entered = 1;
    snd_LoadVab((uint)*param_1,2,&DAT_8018a800);
    g_memcard_menu_entered = 0;
  }
  param_1[1] = (uint8_t)param_2 + cVar1;
}
#undef local_20
#pragma pop_macro("local_20")
#undef local_1c
#pragma pop_macro("local_1c")
#undef local_18
#pragma pop_macro("local_18")

/* opt_AudioConfigExitItem @0x80096e90 (OV02, 308 bytes)
 * updates exit row, Default choice resets speaker and volume options to defaults and reapplies them */
bool (opt_AudioConfigExitItem)(int32_t param_1)
{
    bool bVar1;
    int32_t uVar2;
    bool bVar3;
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1 + 0x3c);
  bVar3 = ((g_pad_held_p1 | g_pad_held_p2) & 0x10) == 0;
  if (!bVar3) {
    sound_PlaySfx(0,0x24);
  }
  if (((g_pad_press_p1 | g_pad_press_p2) & 0x40) != 0) {
    bVar1 = *(short *)DOA_P((param_1 + 0x40)) != 0;
    if (bVar1) {
      sound_PlaySfx(0,0x24);
      *(undefined2 *)DOA_P((param_1 + 4)) = 0;
      *(undefined2 *)DOA_P((param_1 + 0x10)) = 4;
      *(undefined2 *)DOA_P((param_1 + 0x1c)) = 4;
      *(undefined2 *)DOA_P((param_1 + 0x28)) = 0;
      *(undefined2 *)DOA_P((param_1 + 0x34)) = 0;
      sound_SetCdVolumeA();
      g_cfg_audio_mode = (undefined1)*(undefined2 *)DOA_P((param_1 + 4));
      uVar2 = shift_left_4_clamp_to_0x7f_at_0x80_field_80070888(*(undefined2 *)DOA_P((param_1 + 0x10)));
      g_cfg_music_volume = (undefined1)uVar2;
      uVar2 = shift_left_4_clamp_to_0x7f_at_0x80_field_80070888(*(undefined2 *)DOA_P((param_1 + 0x10)));
      g_cd_music_volume = (undefined1)uVar2;
      uVar2 = shift_left_4_clamp_to_0x7f_at_0x80_field_80070888(*(undefined2 *)DOA_P((param_1 + 0x1c)));
      g_opt_sfx_volume = (undefined1)uVar2;
      uVar2 = shift_left_4_clamp_to_0x7f_at_0x80_field_80070888(*(undefined2 *)DOA_P((param_1 + 0x1c)));
      g_sfx_master_volume = (undefined1)uVar2;
    }
    else {
      sound_PlaySfx(0,0x24);
    }
    bVar3 = bVar1 && bVar3;
  }
  return bVar3;
}

/* opt_UpdateExtraExclusiveItem @0x80097660 (OV02, 232 bytes)
 * cursor update, enforces mutual exclusion between choices using mask byte g_opt_unlock_flags_b */
void (opt_UpdateExtraExclusiveItem)(int32_t param_1)
{
    uint8_t cVar1;
    int16_t sVar2;
    int16_t sVar3;
  cVar1 = *(uint8_t *)DOA_P((param_1 + 4));
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1);
  if ((g_opt_unlock_flags_b & 3) != 0) {
    if ((g_opt_unlock_flags_b & 2) == 0) {
      if ((cVar1 == '\0') && (*(short *)DOA_P((param_1 + 4)) == 2)) {
        *(undefined2 *)DOA_P((param_1 + 4)) = 1;
        return;
      }
      sVar2 = 2;
      if (cVar1 != 0x01) {
        return;
      }
      sVar3 = *(short *)DOA_P((param_1 + 4));
    }
    else {
      if ((g_opt_unlock_flags_b & 1) != 0) {
        return;
      }
      if ((cVar1 == '\0') && (*(short *)DOA_P((param_1 + 4)) == 1)) {
        *(undefined2 *)DOA_P((param_1 + 4)) = 2;
        return;
      }
      sVar2 = 1;
      if (cVar1 != 0x02) {
        return;
      }
      sVar3 = *(short *)DOA_P((param_1 + 4));
    }
    if (sVar3 != sVar2) {
      return;
    }
  }
  *(undefined2 *)DOA_P((param_1 + 4)) = 0;
}

/* call_menu_updatecursor_mode_2_80097748 @0x80097748 (OV02, 36 bytes)
 * single call menu_UpdateCursor(2,p1) */
void (call_menu_updatecursor_mode_2_80097748)(int32_t param_1)
{
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1);
}

/* call_menu_updatecursor_2_param_8009776c @0x8009776c (OV02, 36 bytes)
 * menu_UpdateCursor(2,param_1) */
void (call_menu_updatecursor_2_param_8009776c)(int32_t param_1)
{
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1);
}

/* call_menu_updatecursor_2_arg0_80097790 @0x80097790 (OV02, 36 bytes)
 * menu_UpdateCursor(2,param_1) */
void (call_menu_updatecursor_2_arg0_80097790)(int32_t param_1)
{
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1);
}

/* opt_LockedItemBeep @0x800977b4 (OV02, 64 bytes)
 * on confirm button plays error sound 0x29 for locked extra option entry */
void (opt_LockedItemBeep)(void)
{
  if (((g_pad_press_p1 | g_pad_press_p2) & 0x40) != 0) {
    sound_PlaySfx(0,0x29);
  }
}

/* opt_ExtraSubmenuEntry @0x800977f4 (OV02, 72 bytes)
 * on confirm plays 0x24 sound and opens secret extra submenu function */
void (opt_ExtraSubmenuEntry)(int32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4)
{
    int32_t uVar1;
    int32_t uVar2;
  if (((g_pad_press_p1 | g_pad_press_p2) & 0x40) != 0) {
    uVar1 = 0;
    uVar2 = 0x24;
    sound_PlaySfx(0,0x24);
    opt_ExtraSecretMenu(uVar1,uVar2,param_3,param_4);
  }
}

/* opt_StageListEntry @0x80097ea8 (OV02, 72 bytes)
 * on confirm plays 0x24 sound and opens the stage list menu */
void (opt_StageListEntry)(int32_t param_1, int32_t param_2, int32_t param_3, int16_t param_4)
{
    int32_t uVar1;
    int32_t uVar2;
  if (((g_pad_press_p1 | g_pad_press_p2) & 0x40) != 0) {
    uVar1 = 0;
    uVar2 = 0x24;
    sound_PlaySfx(0,0x24);
    opt_StageListMenu(uVar1,uVar2,param_3,param_4);
  }
}

/* opt_UpdateExtraModeItem @0x800983d4 (OV02, 144 bytes)
 * cursor update, stores selection into g_cfg_extra_mode, value 2 opens fighting order menu on confirm */
void (opt_UpdateExtraModeItem)(int32_t param_1)
{
    int16_t sVar1;
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1);
  g_cfg_extra_mode = (undefined1)*(undefined2 *)DOA_P((param_1 + 4));
  sVar1 = *(short *)DOA_P((param_1 + 4));
  if ((((sVar1 != 1) && (1 < sVar1)) && (sVar1 == 2)) && (((g_pad_press_p1 | g_pad_press_p2) & 0x40) != 0)) {
    sound_PlaySfx(0,0x24);
    opt_FightingOrderMenu();
  }
}

/* call_menu_updatecursor_2_arg0_c_80098464 @0x80098464 (OV02, 36 bytes)
 * menu_UpdateCursor(2,param_1) */
void (call_menu_updatecursor_2_arg0_c_80098464)(int32_t param_1)
{
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1);
}

/* menu_updatecursor_pad_check_reset_fields_zero_11_bytes_80098488 @0x80098488 (OV02, 256 bytes)
 * calls menu_UpdateCursor(2,p+0x54), pad bits 0x10 and 0x40, sets shorts, zeroes 0xb bytes at 0x80092fa6 */
bool (menu_updatecursor_pad_check_reset_fields_zero_11_bytes_80098488)(int32_t param_1)
{
    bool bVar1;
    uint32_t uVar2;
    uint8_t bVar3;
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,param_1 + 0x54);
  bVar1 = ((g_pad_held_p1 | g_pad_held_p2) & 0x10) == 0;
  if (!bVar1) {
    sound_PlaySfx(0,0x24);
  }
  if (((g_pad_press_p1 | g_pad_press_p2) & 0x40) != 0) {
    if (*(short *)DOA_P((param_1 + 0x58)) == 0) {
      sound_PlaySfx(0,0x24);
      bVar1 = false;
    }
    else {
      sound_PlaySfx(0,0x24);
      bVar3 = 0;
      *(undefined2 *)DOA_P((param_1 + 4)) = 0;
      *(undefined2 *)DOA_P((param_1 + 0x10)) = 1;
      *(undefined2 *)DOA_P((param_1 + 0x1c)) = 2;
      *(undefined2 *)DOA_P((param_1 + 0x28)) = 1;
      *(undefined2 *)DOA_P((param_1 + 0x34)) = 0;
      uVar2 = 0;
      do {
        (&g_voice_set_flags)[uVar2] = 0;
        bVar3 = bVar3 + 1;
        uVar2 = (uint)bVar3;
      } while (bVar3 < 0xb);
    }
  }
  return bVar1;
}

/* return_pad_press_bit4_clear_call_func_if_set_80098dc0 @0x80098dc0 (OV02, 72 bytes)
 * (p1 */
bool (return_pad_press_bit4_clear_call_func_if_set_80098dc0)(void)
{
    bool bVar1;
  bVar1 = ((g_pad_press_p1 | g_pad_press_p2) & 0x10) == 0;
  if (!bVar1) {
    sound_PlaySfx(0,0x24);
  }
  return bVar1;
}

/* switch_map_1to7_to_0_1_3_2_5_4_6_default_7_800993e4 @0x800993e4 (OV02, 112 bytes)
 * switch cases return 0,1,3,2,5,4,6, default 7 */
uint32_t (switch_map_1to7_to_0_1_3_2_5_4_6_default_7_800993e4)(int32_t param_1)
{
    int32_t uVar1;
  switch((undefined1)param_1) {
  case 1:
    uVar1 = 0;
    break;
  case 2:
    uVar1 = 1;
    break;
  case 3:
    uVar1 = 3;
    break;
  case 4:
    uVar1 = 2;
    break;
  case 5:
    uVar1 = 5;
    break;
  case 6:
    uVar1 = 4;
    break;
  case 7:
    uVar1 = 6;
    break;
  default:
    uVar1 = 7;
  }
  return uVar1;
}

/* adjust_halfword_by_pad_held_bits_with_wrap_and_hold_coun_800998dc @0x800998dc (OV02, 280 bytes)
 * pad bits 0x1000/0x4000, wrap to 0/max, counter 5 or 10, func_0x800708b8(0,0x23) */
void (adjust_halfword_by_pad_held_bits_with_wrap_and_hold_coun_800998dc)(uint32_t param_1, uint16_t * param_2)
{
    uint16_t uVar1;
    uint16_t uVar2;
    bool bVar3;
    uint32_t uVar4;
    int32_t iVar5;
    uint16_t uVar6;
    uint16_t uVar7;
  uVar6 = *param_2;
  uVar7 = param_2[1];
  uVar1 = param_2[2];
  iVar5 = (uint)uVar7 << 0x10;
  if (uVar7 == 0) {
    uVar2 = (&g_pad_held_p1)[(param_1 & 0xff) * 4];
    if (((uVar2 & 0x1000) != 0) || (iVar5 = 0, (uVar2 & 0x4000) != 0)) {
      uVar7 = 5;
      if (((&g_pad_press_p1)[(param_1 & 0xff) * 4] & 0x5000) != 0) {
        uVar7 = 10;
      }
      if ((uVar2 & 0x1000) == 0) {
        iVar5 = (uint)uVar7 << 0x10;
        if ((uVar2 & 0x4000) == 0) goto LAB_800999bc;
        sound_PlaySfx(0,0x23);
        bVar3 = (short)uVar1 <= (short)uVar6;
        uVar6 = uVar6 + 1;
        if (bVar3) {
          uVar6 = 0;
        }
      }
      else {
        sound_PlaySfx(0,0x23);
        uVar4 = (uint)uVar6;
        uVar6 = uVar6 - 1;
        if ((int)(uVar4 << 0x10) < 1) {
          uVar6 = uVar1;
        }
      }
      iVar5 = (uint)uVar7 << 0x10;
    }
  }
LAB_800999bc:
  if (0 < iVar5) {
    uVar7 = uVar7 - 1;
  }
  param_2[1] = uVar7;
  *param_2 = uVar6;
}

/* pad_mask_update_short_index_wrap_with_repeat_800999f4 @0x800999f4 (OV02, 464 bytes)
 * picks _g_pad_held/press_p1/p2, bit tests 0x1000/0x4000/0x2000/0x8000, inc/dec param_2[2] wrapping, calls
 * func_0x800708b8(0,0x23) */
void (pad_mask_update_short_index_wrap_with_repeat_800999f4)(uint8_t param_1, int16_t * param_2)
{
    uint16_t uVar1;
    uint16_t uVar2;
    uint16_t uVar3;
    uint16_t uVar4;
    uint16_t uVar5;
    uint16_t uVar6;
    uint16_t uVar7;
    uint16_t uVar8;
  if (param_1 == '\0') {
    uVar4 = g_pad_held_p1;
    uVar5 = g_pad_press_p1;
  }
  else if (param_1 == 0x01) {
    uVar4 = g_pad_held_p2;
    uVar5 = g_pad_press_p2;
  }
  else {
    uVar4 = g_pad_held_p1 | g_pad_held_p2;
    uVar5 = g_pad_press_p1 | g_pad_press_p2;
  }
  uVar6 = 0x2000;
  if (*param_2 == 0) {
    uVar6 = 0x4000;
    uVar3 = 0x1000;
  }
  else {
    uVar3 = 0x8000;
  }
  uVar1 = param_2[2];
  uVar8 = param_2[3];
  uVar2 = param_2[1];
  uVar7 = uVar1;
  if ((uVar5 & (uVar6 | uVar3)) == 0) {
    if ((uVar8 != 0) || ((uVar4 & (uVar6 | uVar3)) == 0)) goto LAB_80099b90;
    uVar8 = param_2[5];
    if ((uVar4 & uVar3) == 0) {
      if ((uVar6 & uVar4) == 0) goto LAB_80099b90;
      sound_PlaySfx(0,0x23);
      goto joined_r0x80099b80;
    }
    sound_PlaySfx(0,0x23);
  }
  else {
    uVar8 = param_2[4];
    if ((uVar4 & uVar3) == 0) {
      if ((uVar6 & uVar4) == 0) goto LAB_80099b90;
      sound_PlaySfx(0,0x23);
joined_r0x80099b80:
      uVar7 = uVar1 + 1;
      if ((short)uVar2 <= (short)uVar1) {
        uVar7 = 0;
      }
      goto LAB_80099b90;
    }
    sound_PlaySfx(0,0x23);
  }
  uVar7 = uVar1 - 1;
  if ((int)((uint)uVar1 << 0x10) < 1) {
    uVar7 = uVar2;
  }
LAB_80099b90:
  if (0 < (int)((uint)uVar8 << 0x10)) {
    uVar8 = uVar8 - 1;
  }
  param_2[3] = uVar8;
  param_2[2] = uVar7;
}

/* stub_80099bc4 @0x80099bc4 (OV02, 8 bytes)
 * rules: empty: jr ra */
void (stub_80099bc4)(void)
{
  return;
}

/* load_image_by_index_mod_0x16_set_g_menu_cursor_color_80099bcc @0x80099bcc (OV02, 204 bytes)
 * arg>0x15 -> rand%0x16, loads to 0x8012d000, sets _g_menu_cursor_color */
void (load_image_by_index_mod_0x16_set_g_menu_cursor_color_80099bcc)(uint32_t param_1)
{
    int32_t iVar1;
  if (0x15 < (param_1 & 0xff)) {
    iVar1 = biosA0_rand();
    param_1 = iVar1 % 0x16;
  }
  iVar1 = (param_1 & 0xff) * 0xc;
  g_memcard_menu_entered = 1;
  cd_FadeAndReadFile(*(undefined2 *)DOA_P((&DAT_800a0f84 + iVar1)),&DAT_8012d000);
  loop_tim_blocks_id_0x10_loadimage_8003685c(&DAT_8012d000);
  DrawSync(0);
  g_memcard_menu_entered = 0;
  g_menu_cursor_color = *(undefined2 *)DOA_P((&DAT_800a0f86 + iVar1));
}

/* opt_AddBackgroundTiles @0x80099c98 (OV02, 256 bytes)
 * builds two textured 256 wide tile sprites for menu background and queues them in ordering table */
#pragma push_macro("local_58")
#undef local_58
#define local_58 (*(int32_t *)DOA_P(_esp + (-88)))
#pragma push_macro("local_54")
#undef local_54
#define local_54 (*(int16_t (*)[5])DOA_P(_esp + (-84)))
#pragma push_macro("local_4a")
#undef local_4a
#define local_4a (*(uint8_t (*)[2])DOA_P(_esp + (-74)))
#pragma push_macro("local_48")
#undef local_48
#define local_48 (*(int16_t (*)[2])DOA_P(_esp + (-72)))
#pragma push_macro("local_44")
#undef local_44
#define local_44 (*(uint8_t (*)[4])DOA_P(_esp + (-68)))
#pragma push_macro("local_40")
#undef local_40
#define local_40 (*(int16_t (*)[4])DOA_P(_esp + (-64)))
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(int32_t (*)[10])DOA_P(_esp + (-56)))
void (opt_AddBackgroundTiles)(void)
{
    const uint32_t _esp = g_doa_sp + 104;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
    int16_t * psVar4;
    uint16_t uVar5;
  uVar5 = 0;
  iVar2 = 0;
  do {
    iVar3 = iVar2 >> 0x10;
    iVar1 = iVar3 * 0x24;
    psVar4 = local_54 + iVar3 * 0x12 + -2;
    local_54[iVar3 * 0x12 + 1] = -0xf0;
    local_54[iVar3 * 0x12 + 2] = 0x100;
    local_54[iVar3 * 0x12 + 3] = 0xf0;
    local_48[iVar3 * 0x12] = 0x70;
    local_48[iVar3 * 0x12 + 1] = 0x1e8;
    local_54[iVar3 * 0x12 + 4] = uVar5 + 0x1c;
    local_40[iVar3 * 0x12 + 2] = 0x1000;
    local_40[iVar3 * 0x12 + 3] = 0x2000;
    local_54[iVar3 * 0x12] = (short)((uint)iVar2 >> 0x10) * 0x100 + -0x100;
    local_4a[iVar1] = 0;
    local_4a[iVar1 + 1] = 0;
    local_44[iVar1] = 0x80;
    local_44[iVar1 + 1] = 0x80;
    local_44[iVar1 + 2] = 0x80;
    psVar4[0] = 0;
    psVar4[1] = 0;
    local_40[iVar3 * 0x12] = 0;
    local_40[iVar3 * 0x12 + 1] = 0;
    local_38[iVar3 * 9] = 0;
    gs_SortSprite(psVar4,&g_ot_table + g_gfx_draw_buffer_idx * 5,2);
    uVar5 = uVar5 + 1;
    iVar2 = (uint)uVar5 << 0x10;
  } while ((short)uVar5 < 2);
}
#undef local_58
#pragma pop_macro("local_58")
#undef local_54
#pragma pop_macro("local_54")
#undef local_4a
#pragma pop_macro("local_4a")
#undef local_48
#pragma pop_macro("local_48")
#undef local_44
#pragma pop_macro("local_44")
#undef local_40
#pragma pop_macro("local_40")
#undef local_38
#pragma pop_macro("local_38")

/* write_decimal_digits_math_pow10_nul_terminated_80099d98 @0x80099d98 (OV02, 208 bytes) */
void (write_decimal_digits_math_pow10_nul_terminated_80099d98)(uint8_t * param_1, int32_t param_2)
{
    int32_t iVar1;
    int32_t iVar2;
  iVar2 = 1;
  *param_1 = '0';
  while (iVar1 = return_10_pow_n_loop_80099f54((int)(short)iVar2), iVar1 <= param_2) {
    iVar2 = iVar2 + 1;
  }
  while (iVar2 = iVar2 + -1, -1 < iVar2 * 0x10000) {
    iVar1 = return_10_pow_n_loop_80099f54((int)(short)iVar2);
    *param_1 = (uint8_t)(doa_divs(param_2, iVar1)) + '0';
    param_1 = param_1 + 1;
    param_2 = doa_mods(param_2, iVar1);
  }
  *param_1 = '\0';
}

/* write_decimal_left_space_padded_80099e68 @0x80099e68 (OV02, 236 bytes)
 * math_Pow10 digit loop, spaces up to width, '0'+digit, NUL */
void (write_decimal_left_space_padded_80099e68)(uint8_t * param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t uVar1;
    int32_t iVar2;
    uint32_t uVar3;
    uint32_t uVar4;
  uVar3 = 1;
  *param_1 = '0';
  while (uVar1 = return_10_pow_n_loop_80099f54((int)(short)uVar3), uVar1 <= param_2) {
    uVar3 = uVar3 + 1;
  }
  for (uVar1 = uVar3; (uVar1 & 0xff) < (param_3 & 0xff); uVar1 = uVar1 + 1) {
    *param_1 = ' ';
    param_1 = param_1 + 1;
  }
  iVar2 = uVar3 << 0x10;
  while (0 < iVar2) {
    uVar3 = uVar3 - 1;
    iVar2 = (int)(uVar3 * 0x10000) >> 0x10;
    uVar1 = return_10_pow_n_loop_80099f54(iVar2);
    uVar4 = doa_divu(param_2, uVar1);
    param_2 = doa_modu(param_2, uVar1);
    *param_1 = (uint8_t)uVar4 + '0';
    param_1 = param_1 + 1;
  }
  *param_1 = '\0';
}

/* return_10_pow_n_loop_80099f54 @0x80099f54 (OV02, 56 bytes)
 * multiplies by 10 param_1 times */
int32_t (return_10_pow_n_loop_80099f54)(int32_t param_1)
{
    int32_t iVar1;
    int32_t iVar2;
  iVar1 = 1;
  iVar2 = param_1 << 0x10;
  while (0 < iVar2) {
    iVar1 = iVar1 * 10;
    param_1 = param_1 + -1;
    iVar2 = param_1 * 0x10000;
  }
  return iVar1;
}

/* opt_ResetPageIndex @0x8009ed28 (OV02, 16 bytes)
 * tiny setter, clears page index global g_option_page_index to zero */
void (opt_ResetPageIndex)(void)
{
  g_option_page_index = 0;
}

/* build_poly_struct_queue_via_func_8001b93c_8009ef10 @0x8009ef10 (OV02, 196 bytes)
 * local struct 0x40000000, x/y from args and screen w/h, func_0x8001b93c */
#pragma push_macro("local_18")
#undef local_18
#define local_18 (*(int32_t *)DOA_P(_esp + (-24)))
#pragma push_macro("local_14")
#undef local_14
#define local_14 (*(int16_t *)DOA_P(_esp + (-20)))
#pragma push_macro("local_12")
#undef local_12
#define local_12 (*(int16_t *)DOA_P(_esp + (-18)))
#pragma push_macro("local_10")
#undef local_10
#define local_10 (*(int16_t *)DOA_P(_esp + (-16)))
#pragma push_macro("local_e")
#undef local_e
#define local_e (*(int16_t *)DOA_P(_esp + (-14)))
#pragma push_macro("local_c")
#undef local_c
#define local_c (*(uint8_t *)DOA_P(_esp + (-12)))
#pragma push_macro("local_b")
#undef local_b
#define local_b (*(uint8_t *)DOA_P(_esp + (-11)))
#pragma push_macro("local_a")
#undef local_a
#define local_a (*(uint8_t *)DOA_P(_esp + (-10)))
void (build_poly_struct_queue_via_func_8001b93c_8009ef10)(int16_t param_1, int16_t param_2)
{
    const uint32_t _esp = g_doa_sp + 40;   /* entry $sp: this function's stack locals live in guest RAM */
  local_18 = 0x40000000;
  local_e = (param_2 + -1) * 0x18 + 0x28;
  local_a = 0;
  local_b = 0;
  local_c = 0;
  local_14 = param_1 - (short)(g_gs_screen_w / 2);
  local_12 = (0x1a2 - (short)(g_gs_screen_h / 2)) + (param_2 + -1) * -0x18;
  local_10 = (short)g_gs_screen_w + param_1 * -2;
  build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_18,&g_ot_table + g_gfx_draw_buffer_idx * 5,1);
}
#undef local_18
#pragma pop_macro("local_18")
#undef local_14
#pragma pop_macro("local_14")
#undef local_12
#pragma pop_macro("local_12")
#undef local_10
#pragma pop_macro("local_10")
#undef local_e
#pragma pop_macro("local_e")
#undef local_c
#pragma pop_macro("local_c")
#undef local_b
#pragma pop_macro("local_b")
#undef local_a
#pragma pop_macro("local_a")

/* opt_draw_black_rect_two_hints_8009f29c @0x8009f29c (OV02, 200 bytes) */
#pragma push_macro("local_18")
#undef local_18
#define local_18 (*(int32_t *)DOA_P(_esp + (-24)))
#pragma push_macro("local_14")
#undef local_14
#define local_14 (*(int16_t *)DOA_P(_esp + (-20)))
#pragma push_macro("local_12")
#undef local_12
#define local_12 (*(int16_t *)DOA_P(_esp + (-18)))
#pragma push_macro("local_10")
#undef local_10
#define local_10 (*(int16_t *)DOA_P(_esp + (-16)))
#pragma push_macro("local_e")
#undef local_e
#define local_e (*(int16_t *)DOA_P(_esp + (-14)))
#pragma push_macro("local_c")
#undef local_c
#define local_c (*(uint8_t *)DOA_P(_esp + (-12)))
#pragma push_macro("local_b")
#undef local_b
#define local_b (*(uint8_t *)DOA_P(_esp + (-11)))
#pragma push_macro("local_a")
#undef local_a
#define local_a (*(uint8_t *)DOA_P(_esp + (-10)))
void (opt_draw_black_rect_two_hints_8009f29c)(void)
{
    const uint32_t _esp = g_doa_sp + 40;   /* entry $sp: this function's stack locals live in guest RAM */
    int16_t sVar1;
  local_18 = 0x40000000;
  local_e = 0x40;
  local_a = 0;
  local_b = 0;
  local_c = 0;
  sVar1 = 0x18 - (short)(g_gs_screen_w / 2);
  local_10 = (short)g_gs_screen_w + -0x30;
  local_12 = 0x18a - (short)(g_gs_screen_h / 2);
  local_14 = sVar1;
  build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_18,&g_ot_table + g_gfx_draw_buffer_idx * 5,1);
  opt_DrawButtonHint(0,0x1000,0x198,sVar1);
  opt_DrawButtonHint(1,0x8000,0x1b0,sVar1);
}
#undef local_18
#pragma pop_macro("local_18")
#undef local_14
#pragma pop_macro("local_14")
#undef local_12
#pragma pop_macro("local_12")
#undef local_10
#pragma pop_macro("local_10")
#undef local_e
#pragma pop_macro("local_e")
#undef local_c
#pragma pop_macro("local_c")
#undef local_b
#pragma pop_macro("local_b")
#undef local_a
#pragma pop_macro("local_a")
