#include "../doa_port.h"
/* SLUS select_sfx_entry_by_bank_and_id_8006f0b4 @0x8006f0b4 size 2448 */
#define tbl_sfx_a (*(DOA_SfxEntry (*)[46])0x80083dc0u)
#define g_sfx_voice_busy DOA_G(int8_t, 0x800932b0u)   /* asm: signed loads */
#define tbl_sfx_b (*(DOA_SfxEntry (*)[8])0x80083ed4u)
#define g_sfx_enable_b6 DOA_G(int8_t, 0x800932b6u)   /* asm: signed loads */
#define tbl_sfx_c (*(DOA_SfxEntry (*)[8])0x80083f04u)
#define g_sfx_enable_bf DOA_G(int8_t, 0x800932bfu)   /* asm: signed loads */
#define tbl_sfx_d (*(DOA_SfxEntry (*)[8])0x80083f34u)
#define tbl_sfx_e (*(DOA_SfxEntry (*)[18])0x80084260u)
#define g_snd_effect_id DOA_G(int16_t, 0x80092870u)   /* asm: signed loads */
#define g_sfx_master_volume DOA_G(int8_t, 0x80093b48u)   /* asm: signed loads */
#define tbl_snd_vab_ids DOA_G(int16_t, 0x8008de30u)
static code *const snd_KeyOnVoice __attribute__((unused)) = (code *)(uintptr_t)0x8002cf2cu;
#define snd_KeyOnVoice(...) DOA_CALL(0x8002cf2cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8006f0b4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t param_1 = (uint8_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    int16_t sVar1;
    uint16_t uVar2;
    DOA_SfxEntry * pDVar3;
    uint16_t uVar4;
    uint32_t uVar6;
    uint32_t uVar7;
    DOA_SfxEntry * in_t1 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    int16_t in_t2 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    int32_t iVar5;
  uVar7 = param_2 & 0xff;
  uVar6 = param_2 & 0xff00;
  if (uVar6 == 0x1500) {
    sVar1 = (&tbl_snd_vab_ids)[param_1];
    if (sVar1 == 0x13a) {
      pDVar3 = (DOA_SfxEntry *)DOA_P(0x80084674);
      goto LAB_8006f864;
    }
    if (sVar1 < 0x13b) {
      if (sVar1 == 0x139) {
        pDVar3 = (DOA_SfxEntry *)DOA_P(0x80084618);
        goto LAB_8006f864;
      }
    }
    else if (sVar1 == 0x13b) {
      pDVar3 = (DOA_SfxEntry *)DOA_P(0x800846d0);
      goto LAB_8006f864;
    }
switchD_8006f480_default:
    in_t2 = param_1 + 2;
  }
  else {
    if (uVar6 < 0x1501) {
      if (uVar6 == 0x1100) {
        if ((&tbl_snd_vab_ids)[param_1] == 0x131) {
          pDVar3 = (DOA_SfxEntry *)DOA_P(0x800841e8);
        }
        else {
          if ((&tbl_snd_vab_ids)[param_1] != 0x132) goto switchD_8006f480_default;
          pDVar3 = (DOA_SfxEntry *)DOA_P(0x80084224);
        }
      }
      else {
        if (uVar6 < 0x1101) {
          if (uVar6 == 0) {
            in_t2 = 0;
            in_t1 = tbl_sfx_a + uVar7;
          }
          else if (uVar6 == 0x1000) {
            switch((int)(((ushort)(&tbl_snd_vab_ids)[param_1] - 0x148) * 0x10000) >> 0x10) {
            case 0:
              pDVar3 = (DOA_SfxEntry *)DOA_P(0x80083f64);
              break;
            case 1:
              pDVar3 = (DOA_SfxEntry *)DOA_P(0x80083fc0);
              break;
            case 2:
              pDVar3 = (DOA_SfxEntry *)DOA_P(0x8008401c);
              break;
            case 3:
              pDVar3 = (DOA_SfxEntry *)DOA_P(0x80084078);
              break;
            case 4:
              pDVar3 = (DOA_SfxEntry *)DOA_P(0x800840d4);
              break;
            case 5:
              pDVar3 = (DOA_SfxEntry *)DOA_P(0x80084130);
              break;
            case 6:
              pDVar3 = (DOA_SfxEntry *)DOA_P(0x8008418c);
              break;
            default:
              goto switchD_8006f480_default;
            }
            goto LAB_8006f864;
          }
          goto LAB_8006f874;
        }
        if (uVar6 != 0x1300) {
          if (uVar6 < 0x1301) {
            if (uVar6 == 0x1200) {
              sVar1 = (&tbl_snd_vab_ids)[param_1];
              if (sVar1 == 0x12a) {
                pDVar3 = (DOA_SfxEntry *)DOA_P(0x800842cc);
              }
              else if (sVar1 < 299) {
                if (sVar1 != 0x129) goto switchD_8006f480_default;
                pDVar3 = tbl_sfx_e;
              }
              else if (sVar1 == 299) {
                pDVar3 = (DOA_SfxEntry *)DOA_P(0x80084338);
              }
              else {
                if (sVar1 != 300) goto switchD_8006f480_default;
                pDVar3 = (DOA_SfxEntry *)DOA_P(0x800843a4);
              }
              goto LAB_8006f864;
            }
          }
          else if (uVar6 == 0x1400) {
            sVar1 = (&tbl_snd_vab_ids)[param_1];
            if (sVar1 == 0x12e) {
              pDVar3 = (DOA_SfxEntry *)DOA_P(0x8008451c);
            }
            else if (sVar1 < 0x12f) {
              if (sVar1 != 0x12d) goto switchD_8006f480_default;
              pDVar3 = (DOA_SfxEntry *)DOA_P(0x800844c8);
            }
            else if (sVar1 == 0x12f) {
              pDVar3 = (DOA_SfxEntry *)DOA_P(0x80084570);
            }
            else {
              if (sVar1 != 0x130) goto switchD_8006f480_default;
              pDVar3 = (DOA_SfxEntry *)DOA_P(0x800845c4);
            }
            goto LAB_8006f864;
          }
          goto LAB_8006f874;
        }
        if ((&tbl_snd_vab_ids)[param_1] == 0x133) {
          pDVar3 = (DOA_SfxEntry *)DOA_P(0x80084410);
        }
        else {
          if ((&tbl_snd_vab_ids)[param_1] != 0x134) goto switchD_8006f480_default;
          pDVar3 = (DOA_SfxEntry *)DOA_P(0x8008446c);
        }
      }
LAB_8006f864:
      in_t1 = pDVar3 + uVar7;
      goto switchD_8006f480_default;
    }
    if (uVar6 == 0x1800) {
      if ((&tbl_snd_vab_ids)[param_1] == 0x135) {
        pDVar3 = (DOA_SfxEntry *)DOA_P(0x8008485c);
      }
      else {
        if ((&tbl_snd_vab_ids)[param_1] != 0x136) goto switchD_8006f480_default;
        pDVar3 = (DOA_SfxEntry *)DOA_P(0x800848b0);
      }
      goto LAB_8006f864;
    }
    if (uVar6 < 0x1801) {
      if (uVar6 == 0x1600) {
        if ((&tbl_snd_vab_ids)[param_1] == 0x13c) {
          pDVar3 = (DOA_SfxEntry *)DOA_P(0x8008472c);
        }
        else {
          if ((&tbl_snd_vab_ids)[param_1] != 0x13d) goto switchD_8006f480_default;
          pDVar3 = (DOA_SfxEntry *)DOA_P(0x8008477c);
        }
      }
      else {
        if (uVar6 != 0x1700) goto LAB_8006f874;
        if ((&tbl_snd_vab_ids)[param_1] == 0x137) {
          pDVar3 = (DOA_SfxEntry *)DOA_P(0x800847cc);
        }
        else {
          if ((&tbl_snd_vab_ids)[param_1] != 0x138) goto switchD_8006f480_default;
          pDVar3 = (DOA_SfxEntry *)DOA_P(0x80084814);
        }
      }
      goto LAB_8006f864;
    }
    if (uVar6 == 0x1a00) {
      switch((int)(((ushort)(&tbl_snd_vab_ids)[param_1] - 0x142) * 0x10000) >> 0x10) {
      case 0:
        pDVar3 = (DOA_SfxEntry *)DOA_P(0x80084a44);
        break;
      case 1:
        pDVar3 = (DOA_SfxEntry *)DOA_P(0x80084aa0);
        break;
      case 2:
        pDVar3 = (DOA_SfxEntry *)DOA_P(0x80084afc);
        break;
      case 3:
        pDVar3 = (DOA_SfxEntry *)DOA_P(0x80084b58);
        break;
      case 4:
        pDVar3 = (DOA_SfxEntry *)DOA_P(0x80084bb4);
        break;
      case 5:
        pDVar3 = (DOA_SfxEntry *)DOA_P(0x80084c10);
        break;
      default:
        goto switchD_8006f480_default;
      }
      goto LAB_8006f864;
    }
    if (uVar6 < 0x1a01) {
      if (uVar6 == 0x1900) {
        sVar1 = (&tbl_snd_vab_ids)[param_1];
        if (sVar1 == 0x13f) {
          pDVar3 = (DOA_SfxEntry *)DOA_P(0x80084954);
        }
        else if (sVar1 < 0x140) {
          if (sVar1 != 0x13e) goto switchD_8006f480_default;
          pDVar3 = (DOA_SfxEntry *)DOA_P(0x80084904);
        }
        else if (sVar1 == 0x140) {
          pDVar3 = (DOA_SfxEntry *)DOA_P(0x800849a4);
        }
        else {
          if (sVar1 != 0x141) goto switchD_8006f480_default;
          pDVar3 = (DOA_SfxEntry *)DOA_P(0x800849f4);
        }
        goto LAB_8006f864;
      }
    }
    else if (uVar6 == 0x2000) {
      if (g_snd_effect_id == 0x127) {
        in_t2 = 1;
        in_t1 = tbl_sfx_c + uVar7;
      }
      else if (g_snd_effect_id < 0x128) {
        if (g_snd_effect_id == 0x126) {
          in_t2 = 1;
          in_t1 = tbl_sfx_b + uVar7;
        }
      }
      else if (g_snd_effect_id == 0x128) {
        in_t2 = 1;
        in_t1 = tbl_sfx_d + uVar7;
      }
    }
  }
LAB_8006f874:
  if (param_1 == 0) {
    uVar4 = 6;
    if (g_sfx_enable_b6 != '\0') {
      uVar4 = 7;
      do {
        uVar2 = uVar4;
        if (0xe < (short)uVar2) {
          return g_doa_last;
        }
        uVar4 = uVar2 + 1;
      } while ((&g_sfx_voice_busy)[(short)uVar2] != '\0');
      iVar5 = (uint)uVar2 << 0x10;
      goto LAB_8006f978;
    }
  }
  else if (param_1 == 1) {
    uVar4 = 0xf;
    if (g_sfx_enable_bf != '\0') {
      uVar4 = 0x10;
      do {
        uVar2 = uVar4;
        if (0x17 < (short)uVar2) {
          return g_doa_last;
        }
        uVar4 = uVar2 + 1;
      } while ((&g_sfx_voice_busy)[(short)uVar2] != '\0');
      iVar5 = (uint)uVar2 << 0x10;
      goto LAB_8006f978;
    }
  }
  else {
    uVar4 = 0;
    if (g_sfx_voice_busy != '\0') {
      uVar2 = 1;
      do {
        uVar4 = uVar2;
        if (5 < (short)uVar4) {
          return g_doa_last;
        }
        uVar2 = uVar4 + 1;
      } while ((&g_sfx_voice_busy)[(short)uVar4] != '\0');
    }
  }
  iVar5 = (uint)uVar4 << 0x10;
LAB_8006f978:
  (&g_sfx_voice_busy)[iVar5 >> 0x10] = 1;
  snd_KeyOnVoice(iVar5 >> 0x10,in_t2,(ushort)in_t1->f_0,(char)in_t1->f_4,(ushort)in_t1->f_1, (ushort)in_t1->f_2, (short)((uint)(((int)((int)g_sfx_master_volume * (uint)in_t1->vol_scale) / 0x7f) * 0x10000) >> 0x10), (short)((uint)(((int)((int)g_sfx_master_volume * (uint)in_t1->vol_scale) / 0x7f) * 0x10000) >> 0x10));
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8006f0b4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 40;
    uint64_t r = P_8006f0b4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef tbl_sfx_a
#undef g_sfx_voice_busy
#undef tbl_sfx_b
#undef g_sfx_enable_b6
#undef tbl_sfx_c
#undef g_sfx_enable_bf
#undef tbl_sfx_d
#undef tbl_sfx_e
#undef g_snd_effect_id
#undef g_sfx_master_volume
#undef tbl_snd_vab_ids
#undef snd_KeyOnVoice
