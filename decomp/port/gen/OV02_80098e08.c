#include "../doa_port.h"
/* OV02 opt_KeyConfigMenu @0x80098e08 size 1500 */
#define g_pad_rumble_enable DOA_G(uint8_t, 0x80092f82u)
#define tbl_keyconfig_label0 DOA_G(uint32_t, 0x80094894u)
#define tbl_keyconfig_label1 DOA_G(uint32_t, 0x80094898u)
#define tbl_keyconfig_label2 DOA_G(uint32_t, 0x8009489cu)
#define tbl_keyconfig_label3 DOA_G(uint32_t, 0x800948a0u)
#define tbl_keyconfig_label4 DOA_G(uint32_t, 0x800948a4u)
#define g_pad_held_p1 DOA_G(uint8_t, 0x8008e390u)
#define g_pad_press_p1 DOA_G(uint8_t, 0x8008e394u)
#define g_pad_button_config DOA_G(uint8_t, 0x80092f6au)
static code *const adjust_halfword_by_pad_held_bits_with_wrap_and_hold_coun_800998dc __attribute__((unused)) = (code *)(uintptr_t)0x800998dcu;
static code *const opt_AddBackgroundTiles __attribute__((unused)) = (code *)(uintptr_t)0x80099c98u;
static code *const opt_DrawConfirmExitFooter_2 __attribute__((unused)) = (code *)(uintptr_t)0x8009f364u;
static code *const opt_DrawKeyConfig __attribute__((unused)) = (code *)(uintptr_t)0x80099454u;
static code *const opt_draw_black_rect_two_hints_8009f29c __attribute__((unused)) = (code *)(uintptr_t)0x8009f29cu;
static code *const pad_ResetButtonConfig __attribute__((unused)) = (code *)(uintptr_t)0x8006ac80u;
static code *const sound_PlaySfx __attribute__((unused)) = (code *)(uintptr_t)0x800708b8u;
static code *const stub_80099bc4 __attribute__((unused)) = (code *)(uintptr_t)0x80099bc4u;
static code *const switch_map_1to7_to_0_1_3_2_5_4_6_default_7_800993e4 __attribute__((unused)) = (code *)(uintptr_t)0x800993e4u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define pad_ResetButtonConfig(...) DOA_CALL(0x8006ac80u __VA_OPT__(,) __VA_ARGS__)
#define sound_PlaySfx(...) DOA_CALL(0x800708b8u __VA_OPT__(,) __VA_ARGS__)
#define switch_map_1to7_to_0_1_3_2_5_4_6_default_7_800993e4(...) DOA_CALL(0x800993e4u __VA_OPT__(,) __VA_ARGS__)
#define opt_DrawKeyConfig(...) DOA_CALL(0x80099454u __VA_OPT__(,) __VA_ARGS__)
#define adjust_halfword_by_pad_held_bits_with_wrap_and_hold_coun_800998dc(...) DOA_CALL(0x800998dcu __VA_OPT__(,) __VA_ARGS__)
#define stub_80099bc4(...) DOA_CALL(0x80099bc4u __VA_OPT__(,) __VA_ARGS__)
#define opt_AddBackgroundTiles(...) DOA_CALL(0x80099c98u __VA_OPT__(,) __VA_ARGS__)
#define opt_draw_black_rect_two_hints_8009f29c(...) DOA_CALL(0x8009f29cu __VA_OPT__(,) __VA_ARGS__)
#define opt_DrawConfirmExitFooter_2(...) DOA_CALL(0x8009f364u __VA_OPT__(,) __VA_ARGS__)
#define local_58 (*(uint32_t *)DOA_P(_esp + (-88)))
#define local_54 (*(uint32_t *)DOA_P(_esp + (-84)))
#define local_50 (*(uint32_t *)DOA_P(_esp + (-80)))
#define local_48 (*(char (*)[8])DOA_P(_esp + (-72)))
#define local_40 (*(uint32_t *)DOA_P(_esp + (-64)))
#define local_3c (*(uint32_t *)DOA_P(_esp + (-60)))
#define abStack_38 (*(uint8_t (*)[8])DOA_P(_esp + (-56)))
#define local_30 (*(int16_t (*)[8])DOA_P(_esp + (-48)))
static uint64_t P_80098e08_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint16_t * param_3 = (uint16_t *)DOA_P(a2);
    uint16_t param_4 = (uint16_t)(a3);
    char cVar1;
    uint8_t bVar2;
    bool bVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint16_t uVar6;
    int32_t iVar7;
    int32_t iVar8;
    int32_t iVar9;
    uint32_t uVar10;
    int16_t * psVar11;
    uint8_t * pbVar12;
    uint32_t uVar13;
    uint8_t bVar14;
  local_58 = tbl_keyconfig_label0;
  uVar4 = local_58;
  local_54 = tbl_keyconfig_label1;
  uVar5 = local_54;
  local_50 = tbl_keyconfig_label2;
  local_48[0] = '\0';
  local_48[1] = '\0';
  local_40 = tbl_keyconfig_label3;
  local_3c = tbl_keyconfig_label4;
  DOA_SETPART(local_58, 0, 2, (short)tbl_keyconfig_label0);
  DOA_SETPART(local_54, 2, 2, (short)((uint)tbl_keyconfig_label1 >> 0x10));
  local_30[0] = (short)local_58;
  local_30[1] = DOA_GETPART(local_54, 2, 2);
  local_58 = uVar4;
  local_54 = uVar5;
  do {
    thread_Sleep(1);
    bVar14 = 0;
    stub_80099bc4();
    opt_AddBackgroundTiles();
    uVar10 = 0;
    do {
      if (local_48[uVar10] == '\0') {
        uVar6 = *(ushort *)DOA_P((&g_pad_press_p1 + uVar10 * 8));
        if ((uVar6 & 0x800) == 0) {
          param_3 = (ushort *)DOA_P(((int)&local_58 + uVar10 * 6));
          if (*param_3 < 8) {
            if ((uVar6 & 0x80) == 0) {
              if ((uVar6 & 0x40) == 0) {
                if ((uVar6 & 0x20) == 0) {
                  if ((uVar6 & 0x10) == 0) {
                    if ((uVar6 & 8) == 0) {
                      if ((uVar6 & 4) == 0) {
                        if ((uVar6 & 2) == 0) {
                          if ((uVar6 & 1) == 0) goto LAB_8009901c;
                          uVar6 = 7;
                        }
                        else {
                          uVar6 = 6;
                        }
                      }
                      else {
                        uVar6 = 5;
                      }
                    }
                    else {
                      uVar6 = 4;
                    }
                  }
                  else {
                    uVar6 = 3;
                  }
                }
                else {
                  uVar6 = 2;
                }
              }
              else {
                uVar6 = 1;
              }
              *param_3 = uVar6;
            }
            else {
              *param_3 = 0;
            }
            *(undefined2 *)DOA_P(((int)&local_58 + uVar10 * 6 + 2)) = 0;
            sound_PlaySfx(0,0x23);
            bVar3 = true;
          }
          else {
LAB_8009901c:
            bVar3 = false;
          }
          if (!bVar3) {
            adjust_halfword_by_pad_held_bits_with_wrap_and_hold_coun_800998dc ((uint)bVar14,(int)&local_58 + (uint)bVar14 * 6);
          }
          uVar10 = (uint)bVar14;
          psVar11 = (short *)DOA_P(((int)&local_58 + uVar10 * 6));
          if (local_30[uVar10] != *psVar11) {
            abStack_38[uVar10] = 0xf;
          }
          local_30[uVar10] = *psVar11;
          cVar1 = (char)*psVar11;
          if (cVar1 == '\n') {
            if ((*(ushort *)DOA_P((&g_pad_press_p1 + uVar10 * 8)) & 0x40) != 0) {
              sound_PlaySfx(0,0x24);
              local_48[uVar10] = '\x01';
            }
          }
          else if (cVar1 == '\t') {
            if ((*(ushort *)DOA_P((&g_pad_press_p1 + uVar10 * 8)) & 0x40) != 0) {
              sound_PlaySfx(0,0x24);
              pad_ResetButtonConfig(uVar10);
            }
          }
          else {
            iVar9 = uVar10 * 8;
            if (cVar1 == '\b') {
              bVar3 = false;
              if (((int)*(short *)DOA_P((&g_pad_press_p1 + iVar9)) & 0xa000U) == 0) {
                pbVar12 = abStack_38 + uVar10;
                if (((int)*(short *)DOA_P((&g_pad_held_p1 + iVar9)) & 0xa000U) != 0) {
                  bVar2 = *pbVar12;
                  *pbVar12 = bVar2 - 1;
                  bVar3 = false;
                  if ((int)((uint)(byte)(bVar2 - 1) << 0x18) < 1) {
                    *pbVar12 = 10;
                    goto LAB_8009917c;
                  }
                }
              }
              else {
                abStack_38[uVar10] = 0xf;
LAB_8009917c:
                bVar3 = true;
              }
              if (bVar3) {
                sound_PlaySfx(0,0x24);
                (&g_pad_rumble_enable)[bVar14] = (&g_pad_rumble_enable)[bVar14] ^ 1;
              }
            }
            else {
              uVar13 = 0;
              if (((int)*(short *)DOA_P((&g_pad_press_p1 + iVar9)) & 0x8000U) == 0) {
                pbVar12 = abStack_38 + uVar10;
                if ((((int)*(short *)DOA_P((&g_pad_held_p1 + iVar9)) & 0x8000U) != 0) && (bVar2 = *pbVar12, *pbVar12 = bVar2 - 1, (int)((uint)(byte)(bVar2 - 1) << 0x18) < 1)) {
                  *pbVar12 = 10;
                  goto LAB_80099224;
                }
              }
              else {
                abStack_38[uVar10] = 0xf;
LAB_80099224:
                uVar13 = 0xffffffff;
              }
              uVar10 = (uint)bVar14;
              if ((*(ushort *)DOA_P((&g_pad_press_p1 + uVar10 * 8)) & 0x2000) == 0) {
                pbVar12 = abStack_38 + uVar10;
                if (((*(ushort *)DOA_P((&g_pad_held_p1 + uVar10 * 8)) & 0x2000) != 0) && (bVar2 = *pbVar12, *pbVar12 = bVar2 - 1, (int)((uint)(byte)(bVar2 - 1) << 0x18) < 1)) {
                  *pbVar12 = 10;
                  goto LAB_80099294;
                }
              }
              else {
                abStack_38[uVar10] = 0xf;
LAB_80099294:
                uVar13 = 1;
              }
              if ((uVar13 & 0xff) != 0) {
                sound_PlaySfx(0,0x23);
                iVar9 = (int)cVar1 + (uint)bVar14 * 0xc;
                iVar7 = switch_map_1to7_to_0_1_3_2_5_4_6_default_7_800993e4 ((uint)(byte)(&g_pad_button_config)[iVar9 + 4]);
                iVar7 = uVar13 + iVar7;
                iVar8 = iVar7 * 0x1000000;
                if (iVar7 * 0x1000000 < 0) {
                  iVar7 = 7;
                  iVar8 = 0x7000000;
                }
                iVar7 = iVar7 << 0x18;
                if (7 < iVar8 >> 0x18) {
                  iVar7 = 0;
                }
                (&g_pad_button_config)[iVar9 + 4] = *(undefined1 *)DOA_P(((int)&local_40 + (iVar7 >> 0x18)));
              }
            }
          }
        }
        else {
          sound_PlaySfx(0,0x24);
          local_48[uVar10] = '\x01';
        }
        uVar10 = (uint)bVar14;
      }
      bVar14 = bVar14 + 1;
      opt_DrawKeyConfig((char)uVar10,*(undefined2 *)DOA_P(((int)&local_58 + uVar10 * 6)),param_3,param_4);
      uVar10 = (uint)bVar14;
    } while (bVar14 < 2);
    if (((short)local_58 < 9) || (DOA_GETPART(local_54, 2, 2) < 9)) {
      opt_draw_black_rect_two_hints_8009f29c();
    }
    else {
      opt_DrawConfirmExitFooter_2(0x1040);
    }
    if ((local_48[0] != '\0') || (local_48[1] != '\0')) {
      return g_doa_last;
    }
  } while( true );

    return g_doa_last;
}
uint64_t P_OV02_80098e08(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 104;
    uint64_t r = P_80098e08_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_pad_rumble_enable
#undef tbl_keyconfig_label0
#undef tbl_keyconfig_label1
#undef tbl_keyconfig_label2
#undef tbl_keyconfig_label3
#undef tbl_keyconfig_label4
#undef g_pad_held_p1
#undef g_pad_press_p1
#undef g_pad_button_config
#undef thread_Sleep
#undef pad_ResetButtonConfig
#undef sound_PlaySfx
#undef switch_map_1to7_to_0_1_3_2_5_4_6_default_7_800993e4
#undef opt_DrawKeyConfig
#undef adjust_halfword_by_pad_held_bits_with_wrap_and_hold_coun_800998dc
#undef stub_80099bc4
#undef opt_AddBackgroundTiles
#undef opt_draw_black_rect_two_hints_8009f29c
#undef opt_DrawConfirmExitFooter_2
#undef local_58
#undef local_54
#undef local_50
#undef local_48
#undef local_40
#undef local_3c
#undef abStack_38
#undef local_30
