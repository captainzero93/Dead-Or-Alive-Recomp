/* effect: readable C for the tested effect functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "effect.h"

/* loop8_switch_state_update_fields_sintable_800dfbf0 @0x800dfbf0 (OV00, 504 bytes)
 * loop 8 stride 0x3c, switch on state byte 1-3,5-9, sin/cos table lookups */
void (loop8_switch_state_update_fields_sintable_800dfbf0)(int32_t param_1)
{
    uint16_t uVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t * piVar4;
    uint8_t * puVar5;
    int32_t iVar6;
  iVar6 = 0;
  puVar5 = &DAT_800f66f0 + (uint)(byte)(&DAT_800ee1b0)[*(short *)DOA_P((param_1 + 8))] * 0x1e0;
  piVar4 = (int *)DOA_P((&DAT_800f6710 + (uint)(byte)(&DAT_800ee1b0)[*(short *)DOA_P((param_1 + 8))] * 0x1e0));
  do {
    if (*(char *)DOA_P(((int)piVar4 + -0x1e)) != '\0') goto switchD_800dfc64_caseD_4;
    switch(*puVar5) {
    case 1:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
      piVar4[4] = piVar4[-4];
      iVar3 = piVar4[1];
      *(short *)DOA_P((piVar4 + -6)) = (short)piVar4[-6] + (short)piVar4[-5];
      piVar4[5] = piVar4[-3];
      piVar4[6] = piVar4[-2];
      piVar4[1] = iVar3 + piVar4[3];
      iVar3 = (int)RCOS_AT((*(ushort *)DOA_P((piVar4 + -6)) & 0xfff) * 4) * (iVar3 + piVar4[3]);
      if (iVar3 < 0) {
        iVar3 = iVar3 + 0xfff;
      }
      iVar2 = piVar4[-3];
      piVar4[-4] = iVar3 >> 0xc;
      piVar4[-3] = iVar2 + *piVar4;
      if (iVar2 + *piVar4 < 1) {
        piVar4[-3] = 0;
        *piVar4 = 0;
      }
      uVar1 = *(ushort *)DOA_P((piVar4 + -6));
      goto code_r0x800dfd58;
    case 2:
      uVar1 = *(ushort *)DOA_P((piVar4 + -6));
      *(short *)DOA_P((piVar4 + -6)) = (short)((uint)uVar1 + (uint)*(ushort *)DOA_P((piVar4 + -5)));
      piVar4[1] = piVar4[1] - piVar4[3];
      iVar3 = (int)RCOS_AT(((uint)uVar1 + (uint)*(ushort *)DOA_P((piVar4 + -5)) & 0xfff) * 4) * piVar4[1] ;
      if (iVar3 < 0) {
        iVar3 = iVar3 + 0xfff;
      }
      uVar1 = *(ushort *)DOA_P((piVar4 + -6));
      piVar4[-4] = iVar3 >> 0xc;
code_r0x800dfd58:
      iVar3 = (int)RSIN_AT((uVar1 & 0xfff) * 4) * piVar4[1];
      if (iVar3 < 0) {
        iVar3 = iVar3 + 0xfff;
      }
      piVar4[-2] = iVar3 >> 0xc;
      break;
    case 3:
      piVar4[-4] = piVar4[-4] + piVar4[-1];
      iVar3 = piVar4[-3];
      piVar4[-2] = piVar4[-2] + piVar4[1];
      piVar4[-3] = iVar3 + *piVar4;
      if (iVar3 + *piVar4 < 1) {
        piVar4[-3] = 0;
        *piVar4 = 0;
      }
    }
switchD_800dfc64_caseD_4:
    piVar4 = piVar4 + 0xf;
    iVar6 = iVar6 + 1;
    puVar5 = puVar5 + 0x3c;
    if (7 < iVar6) {
      return;
    }
  } while( true );
}

/* loop16_switch_by_byte_sincos_velocity_update_800e08f0 @0x800e08f0 (OV00, 1376 bytes)
 * 16 iterations stride 0x3c, switch on byte cases 1..4, sin/cos table >>12 */
void (loop16_switch_by_byte_sincos_velocity_update_800e08f0)(int32_t param_1)
{
    int16_t sVar1;
    uint16_t uVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t * piVar5;
    int32_t * piVar6;
    uint32_t uVar7;
    uint8_t * puVar8;
  uVar7 = 0;
  iVar3 = *(short *)DOA_P((param_1 + 8)) * 0x3c0;
  puVar8 = &DAT_800f66f0 + iVar3;
  piVar6 = (int *)DOA_P((&DAT_800f5f78 + *(short *)DOA_P((param_1 + 8)) * 0xc0));
  piVar5 = (int *)DOA_P((&DAT_800f6708 + iVar3));
  do {
    if (*(char *)DOA_P(((int)piVar5 + -0x16)) != '\0') goto switchD_800e0978_default;
    switch(*puVar8) {
    case 1:
    case 5:
      if (*(short *)DOA_P((param_1 + 2)) != 5) {
        piVar5[6] = piVar5[-2];
        piVar5[7] = piVar5[-1];
        piVar5[8] = *piVar5;
      }
      sVar1 = *(short *)DOA_P((param_1 + 2));
      if (sVar1 == 2) {
        if (piVar5[3] < 300) {
          piVar5[3] = piVar5[3] + piVar5[5];
        }
        uVar2 = *(ushort *)DOA_P((piVar5 + -4));
        *(short *)DOA_P((piVar5 + -4)) = (short)(uVar2 - 0x80);
        iVar3 = (int)RCOS_AT((uVar2 - 0x80 & 0xfff) * 4) * piVar5[3];
        if (iVar3 < 0) {
          iVar3 = iVar3 + 0xfff;
        }
        piVar5[-2] = iVar3 >> 0xc;
        iVar3 = (int)RSIN_AT((*(ushort *)DOA_P((piVar5 + -4)) & 0xfff) * 4) * piVar5[3];
        if (iVar3 < 0) {
          iVar3 = iVar3 + 0xfff;
        }
        iVar3 = iVar3 >> 0xc;
LAB_800e0bec:
        *piVar5 = iVar3;
      }
      else {
        if (sVar1 == 3) {
          if (299 < piVar5[3]) {
            piVar5[3] = piVar5[3] - piVar5[5];
          }
          *(short *)DOA_P((piVar5 + -4)) = (short)piVar5[-4] + (short)*piVar6;
          iVar4 = *piVar6;
          iVar3 = iVar4;
          if (iVar4 < 0) {
            iVar3 = -iVar4;
          }
          if (iVar3 < piVar6[2]) {
            *piVar6 = iVar4 + piVar6[1];
          }
          iVar3 = (int)RCOS_AT((*(ushort *)DOA_P((piVar5 + -4)) & 0xfff) * 4) * piVar5[3];
          if (iVar3 < 0) {
            iVar3 = iVar3 + 0xfff;
          }
          piVar5[-2] = iVar3 >> 0xc;
          iVar3 = (int)RSIN_AT((*(ushort *)DOA_P((piVar5 + -4)) & 0xfff) * 4) * piVar5[3];
          if (iVar3 < 0) {
            iVar3 = iVar3 + 0xfff;
          }
          iVar3 = iVar3 >> 0xc;
          goto LAB_800e0bec;
        }
        if (sVar1 == 5) {
          piVar5[3] = piVar5[3] + piVar5[5];
          iVar3 = *piVar6;
          uVar2 = *(ushort *)DOA_P((piVar5 + -4));
          *(short *)DOA_P((piVar5 + -4)) = (short)((uint)uVar2 + iVar3);
          iVar3 = (int)RCOS_AT(((uint)uVar2 + iVar3 & 0xfff) * 4) * piVar5[3];
          if (iVar3 < 0) {
            iVar3 = iVar3 + 0xfff;
          }
          piVar5[-2] = (iVar3 >> 0xc) + piVar5[6];
          iVar3 = (int)RSIN_AT((*(ushort *)DOA_P((piVar5 + -4)) & 0xfff) * 4) * piVar5[3];
          if (iVar3 < 0) {
            iVar3 = iVar3 + 0xfff;
          }
          iVar3 = (iVar3 >> 0xc) + piVar5[8];
          goto LAB_800e0bec;
        }
      }
      iVar3 = piVar5[-1];
      piVar5[-1] = iVar3 + piVar5[2];
      if (iVar3 + piVar5[2] < 1) {
        piVar5[-1] = 0;
        piVar5[2] = 0;
      }
      break;
    case 2:
      iVar3 = (piVar5[1] * piVar5[6]) / 1000;
      piVar5[1] = iVar3;
      piVar5[-2] = piVar5[-2] + iVar3;
      if (((*(short *)DOA_P((param_1 + 2)) == 2) && ((uVar7 & 1) == 0)) && (piVar5[2] < 10)) {
        piVar5[2] = piVar5[2] + piVar5[4];
      }
      iVar3 = piVar5[-1];
      piVar5[-1] = iVar3 + piVar5[2];
      if (iVar3 + piVar5[2] < 1) {
        piVar5[-1] = 0;
        piVar5[2] = 0;
      }
      iVar3 = (piVar5[3] * piVar5[8]) / 1000;
      iVar4 = *piVar5 + iVar3;
      goto LAB_800e0e28;
    case 3:
      piVar5[6] = piVar5[-2];
      piVar5[7] = piVar5[-1];
      piVar5[8] = *piVar5;
      piVar5[3] = piVar5[3] + piVar5[5];
      iVar3 = *piVar6;
      uVar2 = *(ushort *)DOA_P((piVar5 + -4));
      *(short *)DOA_P((piVar5 + -4)) = (short)((uint)uVar2 + iVar3);
      iVar3 = (int)RCOS_AT(((uint)uVar2 + iVar3 & 0xfff) * 4) * piVar5[3];
      if (iVar3 < 0) {
        iVar3 = iVar3 + 0xfff;
      }
      iVar4 = piVar5[-1];
      piVar5[-2] = iVar3 >> 0xc;
      piVar5[-1] = iVar4 + piVar5[2];
      if (iVar4 + piVar5[2] < 1) {
        piVar5[-1] = 0;
        piVar5[2] = 0;
      }
      iVar3 = (int)RSIN_AT((*(ushort *)DOA_P((piVar5 + -4)) & 0xfff) * 4) * piVar5[3];
      if (iVar3 < 0) {
        iVar3 = iVar3 + 0xfff;
      }
      *piVar5 = iVar3 >> 0xc;
      break;
    case 4:
      iVar3 = piVar5[1];
      piVar5[1] = iVar3 - piVar5[6];
      piVar5[-2] = piVar5[-2] + (iVar3 - piVar5[6]);
      if (piVar5[2] < 0xf) {
        piVar5[2] = piVar5[2] + piVar5[4];
      }
      iVar3 = piVar5[-1];
      piVar5[-1] = iVar3 - piVar5[2];
      if (iVar3 - piVar5[2] < 1) {
        piVar5[-1] = 0;
        piVar5[2] = 0;
      }
      iVar3 = piVar5[3] - piVar5[8];
      iVar4 = *piVar5 - iVar3;
LAB_800e0e28:
      piVar5[3] = iVar3;
      *piVar5 = iVar4;
    }
switchD_800e0978_default:
    piVar5 = piVar5 + 0xf;
    puVar8 = puVar8 + 0x3c;
    uVar7 = uVar7 + 1;
    piVar6 = piVar6 + 3;
    if (0xf < (int)uVar7) {
      return;
    }
  } while( true );
}

/* effect_DrawSixteenPieces @0x800e1474 (OV00, 852 bytes)
 * per piece loads GTE matrix, rotates, translates, draws quad via FUN_800e1d38, steps frame counters */
void (effect_DrawSixteenPieces)(int32_t param_1)
{
    int16_t sVar1;
    int16_t sVar2;
    int32_t iVar3;
    uint32_t uVar4;
    int32_t iVar5;
    uint8_t * pbVar6;
    char * pcVar7;
  PushMatrix();
  if (*(short *)DOA_P((param_1 + 2)) == 5) {
    gte_LoadRotTransMatrix(&buf_refview_saved);
    iVar5 = *(short *)DOA_P((param_1 + 8)) * 0xc;
    iVar3 = (*(int *)DOA_P((*(short *)DOA_P((param_1 + 8)) * 4 + -0x7fefcba0)) * 0x19 + (uint)g_stage_tile_wrap_count) * 2;
    gte_SetTransFromRotatedVec (*(int *)DOA_P((&DAT_80103968 + iVar5)) + (char)(&DAT_800ee764)[iVar3] * -1000, *(undefined4 *)DOA_P((&DAT_8010396c + iVar5)), *(int *)DOA_P((&DAT_80103970 + iVar5)) + (char)(&DAT_800ee765)[iVar3] * -1000);
  }
  iVar5 = 0;
  sVar1 = *(short *)DOA_P((param_1 + 8));
  iVar3 = sVar1 * 0x3c0;
  pcVar7 = &DAT_800f66f0 + iVar3;
  gte_ScaleMatrix_800e1f20(0x1000,0x1000,0x1000);
  gte_StoreRotTransMatrix(0x1f800000);
  pbVar6 = &DAT_800f66f1 + iVar3;
  do {
    if ((*pcVar7 != '\0') && (pbVar6[1] == 0)) {
      gte_LoadRotTransMatrix(0x1f800000);
      gte_SetTransFromRotatedVec (*(undefined4 *)DOA_P((pbVar6 + 0xf)),*(undefined4 *)DOA_P((pbVar6 + 0x13)), *(undefined4 *)DOA_P((pbVar6 + 0x17)));
      if (*pcVar7 == '\x04') {
        gte_RotMatrixY((int)*(short *)DOA_P((pbVar6 + 5)));
        gte_RotMatrixZ((int)*(short *)DOA_P((&DAT_800ee038 + *(short *)DOA_P((pbVar6 + 7)) * 2)));
        gte_RotMatrixX((int)*(short *)DOA_P((pbVar6 + 9)));
        if (g_game_paused == '\0') {
          if (*(short *)DOA_P((pbVar6 + 5)) < 0x200) {
            *(short *)DOA_P((pbVar6 + 5)) = *(short *)DOA_P((pbVar6 + 5)) + 0x40;
          }
          sVar2 = *(short *)DOA_P((pbVar6 + 7));
          *(short *)DOA_P((pbVar6 + 7)) = sVar2 + 1;
          if (0x23 < (short)(sVar2 + 1)) {
            pbVar6[7] = 0;
            pbVar6[8] = 0;
          }
          *(short *)DOA_P((pbVar6 + 9)) = *(short *)DOA_P((pbVar6 + 9)) + 0x80;
        }
      }
      else {
        gte_RotMatrixY((int)*(short *)DOA_P((&DAT_800ee038 + *(short *)DOA_P((pbVar6 + 5)) * 2)));
        gte_RotMatrixZ((int)*(short *)DOA_P((pbVar6 + 9)));
        gte_RotMatrixX((int)*(short *)DOA_P((pbVar6 + 9)));
        if (g_game_paused == '\0') {
          sVar2 = *(short *)DOA_P((pbVar6 + 5));
          *(short *)DOA_P((pbVar6 + 5)) = sVar2 + 1;
          *(short *)DOA_P((pbVar6 + 9)) = *(short *)DOA_P((pbVar6 + 9)) + 0x80;
          if (0x23 < (short)(sVar2 + 1)) {
            pbVar6[5] = 0;
            pbVar6[6] = 0;
          }
        }
      }
      uVar4 = 2;
      if (*pbVar6 < 3) {
        uVar4 = (uint)*pbVar6;
      }
      gpu_AddPolyFT4SpriteSemiTrans (sVar1 * 0x18 + uVar4 * 8 + -0x7ff11e4c,&DAT_800ee1e4, &DAT_801038a8 + g_gfx_draw_buffer_idx * 5);
    }
    pbVar6 = pbVar6 + 0x3c;
    iVar5 = iVar5 + 1;
    pcVar7 = pcVar7 + 0x3c;
  } while (iVar5 < 0x10);
  PopMatrix();
}
