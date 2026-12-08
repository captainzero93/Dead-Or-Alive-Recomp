/* particle: readable C for the tested particle functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "particle.h"

/* particle_list_rtps_build_packets_80012128 @0x80012128 (SLUS, 1408 bytes)
 * walks ptr list, RTPS each entry (cop2 0x180001), writes 0xe1 texpage + 0x52 prims to g_gs_packet_buf_ptr;
 * called only from OV00 */
void (particle_list_rtps_build_packets_80012128)(int32_t * param_1, int32_t * param_2, int32_t * param_3, int32_t * param_4)
{
    uint8_t bVar1;
    int16_t sVar2;
    uint16_t uVar3;
    uint32_t uVar4;
    int32_t iVar5;
    uint32_t uVar6;
    int32_t uVar7;
    uint32_t uVar8;
    int32_t uVar9;
    int32_t iVar10;
    int32_t * piVar11;
    uint32_t * puVar12;
    int32_t * piVar13;
    int32_t * piVar14;
    int32_t iVar15;
    int32_t iVar16;
    int32_t iVar17;
    uint16_t uVar18;
    int16_t uVar19;
    int32_t iVar20;
  puVar12 = (uint *)DOA_P(*param_1);
  piVar13 = &buf_spad_vec_x;
  if (puVar12 != (uint *)DOA_P(0x0)) {
    setCopControlWord(2,0,buf_refview_saved);
    setCopControlWord(2,0x800,DAT_801032e4);
    setCopControlWord(2,0x1000,DAT_801032e8);
    setCopControlWord(2,0x1800,DAT_801032ec);
    setCopControlWord(2,0x2000,DAT_801032f0);
    setCopControlWord(2,0x2800,DAT_801032f4);
    setCopControlWord(2,0x3000,DAT_801032f8);
    setCopControlWord(2,0x3800,DAT_801032fc);
    piVar11 = param_1;
    do {
      if (((uint8_t)puVar12[0xb] == '\0') || (*(uint8_t *)DOA_P(((int)puVar12 + 0x2d)) == 0xff)) {
LAB_800123e8:
        piVar13[1] = -1;
      }
      else {
        if (*(uint8_t *)DOA_P(((int)puVar12 + 0x2d)) == 0xfd) {
          setCopReg(2,0,*puVar12 & 0xffff | puVar12[1] * -0x10000);
          setCopReg(2,0x800,puVar12[2] & 0xffff);
          copFunction(2,0x180001);
          *((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) = (uint)(((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 2) & 0x3fffffff | 0x1000000;
          ((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw))[1] = 0xe100012f;
          ((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw))[3] = 0x52000000;
          uVar8 = (uint)*(byte *)DOA_P(((int)puVar12 + 0x2e));
          uVar4 = 0xffff;
          if ((int)(uVar8 - 0x10) < 0) {
            uVar4 = uVar8 << 4 | uVar8 << 0xc;
          }
          ((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw))[5] = uVar4;
          uVar4 = puVar12[5];
          sVar2 = *(short *)DOA_P(((int)puVar12 + 0x12));
          uVar8 = puVar12[4];
          uVar6 = getCopControlWord(2,0xf800);
          if ((uVar6 & 0xffff0000) == 0) {
            uVar6 = getCopReg(2,0xe);
            ((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw))[6] = uVar6;
            uVar6 = getCopReg(2,0x9800);
            uVar6 = uVar6 & 0xffff;
            setCopReg(2,0,*puVar12 - ((int)(short)uVar8 >> 1) & 0xffff | (((int)sVar2 >> 1) - puVar12[1]) * 0x10000);
            setCopReg(2,0x800,puVar12[2] - ((int)(short)uVar4 >> 1) & 0xffff);
            copFunction(2,0x180001);
            if ((int)(uVar6 - buf_depth_markers) < 1) {
              if ((int)(uVar6 - g_depth_marker_value) < 1) {
                piVar14 = param_2;
              }
              else {
                piVar14 = param_3;
              }
            }
            else {
              piVar14 = param_4;
            }
            puVar12 = (uint *)DOA_P((piVar14[1] + ((int)uVar6 >> (0xeU - *piVar14 & 0x1f) & 0xfffffffcU)));
            ((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw))[2] = *puVar12 & 0xffffff | 0x4000000;
            uVar4 = getCopReg(2,0xe);
            ((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw))[4] = uVar4;
            *puVar12 = (uint)((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) & 0xffffff;
            g_gs_packet_buf_ptr__raw = DOA_U(((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 7);
          }
          goto LAB_800123e8;
        }
        setCopReg(2,0,*puVar12 & 0xffff | puVar12[1] * -0x10000);
        setCopReg(2,0x800,puVar12[2] & 0xffff);
        copFunction(2,0x180001);
        iVar16 = (g_gs_screen_w >> 1) + (g_gs_screen_w >> 2);
        uVar4 = getCopControlWord(2,0xf800);
        if ((uVar4 & 0xffff0000) != 0) goto LAB_800123e8;
        iVar5 = getCopReg(2,0x7000);
        if ((((int)((g_gs_screen_h >> 1) + (g_gs_screen_h >> 2) + (iVar5 >> 0x10)) < 0) || (iVar16 + (short)iVar5 < 0)) || (*piVar13 = iVar5, 0 < (short)iVar5 - iVar16)) goto LAB_800123e8;
        uVar4 = getCopReg(2,0x9800);
        piVar13[1] = uVar4 & 0xffff;
      }
      piVar11 = piVar11 + 1;
      puVar12 = (uint *)DOA_P(*piVar11);
      piVar13 = piVar13 + 2;
    } while (puVar12 != (uint *)DOA_P(0x0));
    setCopControlWord(2,0x800,0);
    setCopControlWord(2,0,g_gs_refview_def0);
    iVar16 = 0;
    setCopControlWord(2,0x1000,g_gs_refview_def2);
    iVar5 = *param_1;
    piVar13 = &buf_spad_vec_x;
    setCopControlWord(2,0x1800,0);
    setCopControlWord(2,0x2800,0);
    setCopControlWord(2,0x3000,0);
    do {
      if ((short)*(ushort *)DOA_P((piVar13 + 1)) < 1) {
LAB_80012664:
        (&DAT_800fea10)[iVar16] = 0;
      }
      else {
        setCopControlWord(2,0x3800,(uint)*(ushort *)DOA_P((piVar13 + 1)));
        uVar4 = *(uint *)DOA_P((iVar5 + 0x20)) >> 1;
        setCopReg(2,0x800,0);
        setCopReg(2,0,uVar4 & 0xffff | uVar4 << 0x10);
        bVar1 = *(byte *)DOA_P((iVar5 + 0x2d));
        ((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw))[1] = *(uint *)DOA_P((iVar5 + 0xc));
        copFunction(2,0x180001);
        iVar10 = (uint)bVar1 * 8;
        bVar1 = *(byte *)DOA_P((iVar5 + 0x32));
        uVar7 = *(undefined4 *)DOA_P((&DAT_800edc98 + iVar10));
        uVar9 = *(undefined4 *)DOA_P((&DAT_800edc9c + iVar10));
        *(short *)DOA_P(((int)((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 0xe)) = (short)uVar7;
        *(ushort *)DOA_P(((int)((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 0x16)) = (ushort)((uint)uVar7 >> 0x10) | (ushort)bVar1 ;
        uVar3 = (ushort)uVar9;
        *(ushort *)DOA_P((((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 3)) = uVar3;
        uVar18 = (ushort)((uint)uVar9 >> 0x10);
        *(ushort *)DOA_P((((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 9)) = uVar18;
        *(ushort *)DOA_P((((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 5)) = uVar3 & 0xff00 | uVar18 & 0xff;
        iVar5 = getCopReg(2,0x7000);
        *(ushort *)DOA_P((((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 7)) = uVar3 & 0xff | uVar18 & 0xff00;
        uVar4 = g_gs_screen_w;
        iVar10 = iVar5 >> 0x10;
        iVar5 = (int)(short)iVar5;
        iVar17 = *piVar13 >> 0x10;
        iVar15 = (int)(short)*piVar13;
        iVar20 = iVar15 - iVar5;
        uVar19 = (undefined2)iVar20;
        *(undefined2 *)DOA_P((((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 2)) = uVar19;
        *(undefined2 *)DOA_P((((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 6)) = uVar19;
        iVar15 = iVar15 + iVar5;
        if (0 < (int)(iVar20 - (uVar4 >> 1))) goto LAB_80012664;
        uVar19 = (undefined2)iVar15;
        *(undefined2 *)DOA_P((((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 4)) = uVar19;
        *(undefined2 *)DOA_P((((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 8)) = uVar19;
        iVar20 = iVar17 - iVar10;
        if ((int)(iVar15 + (uVar4 >> 1)) < 0) goto LAB_80012664;
        uVar19 = (undefined2)iVar20;
        *(undefined2 *)DOA_P(((int)((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 10)) = uVar19;
        uVar4 = g_gs_screen_h;
        *(undefined2 *)DOA_P(((int)((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 0x12)) = uVar19;
        iVar15 = (int)(short)piVar13[1];
        if (0 < (int)(iVar20 - (uVar4 >> 1))) goto LAB_80012664;
        iVar17 = iVar17 + iVar10;
        uVar19 = (undefined2)iVar17;
        *(undefined2 *)DOA_P(((int)((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 0x1a)) = uVar19;
        *(undefined2 *)DOA_P(((int)((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 0x22)) = uVar19;
        if ((int)(iVar17 + (uVar4 >> 1)) < 0) goto LAB_80012664;
        g_fx_slot_reset_zero = g_fx_slot_reset_zero + iVar5 * 2 * iVar10 * 2;
        if (iVar15 - buf_depth_markers < 1) {
          if (iVar15 - g_depth_marker_value < 1) {
            piVar11 = param_2;
          }
          else {
            piVar11 = param_3;
          }
        }
        else {
          piVar11 = param_4;
        }
        puVar12 = (uint *)DOA_P(((iVar15 >> (0xeU - *piVar11 & 0x1f) & 0xfffffffcU) + piVar11[1]));
        *((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) = *puVar12 | 0x9000000;
        *puVar12 = (uint)((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) & 0xffffff;
        (&DAT_800fea10)[iVar16] = DOA_U(((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)));
        g_gs_packet_buf_ptr__raw = DOA_U(((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 10);
      }
      iVar16 = iVar16 + 1;
      param_1 = param_1 + 1;
      iVar5 = *param_1;
      piVar13 = piVar13 + 2;
    } while (iVar5 != 0);
  }
}

/* particle_list_update_motion_fade_800126a8 @0x800126a8 (SLUS, 208 bytes)
 * skips when g_game_paused; per entry pos += vel>>4, vel += accel, byte life counters, rgb fade by step; called
 * only from OV00 */
void (particle_list_update_motion_fade_800126a8)(int32_t * param_1)
{
    uint32_t * puVar1;
    char cVar2;
    int32_t iVar3;
    uint32_t uVar4;
    int32_t iVar5;
    int32_t iVar6;
    uint32_t uVar7;
  puVar1 = (uint *)DOA_P(*param_1);
  if ((g_game_paused != '\0') || (cVar2 = (char)puVar1[0xb], puVar1 == (uint *)DOA_P(0x0))) {
    return;
  }
  do {
    iVar3 = (int)*(char *)DOA_P(((int)puVar1 + 0x2e));
    if (cVar2 != '\0') {
      if ((iVar3 != 0) && ((iVar3 == -1 || (*(char *)DOA_P(((int)puVar1 + 0x2e)) = (char)(iVar3 + -1), iVar3 + -1 != 0)))) {
        if (*(char *)DOA_P(((int)puVar1 + 0x2f)) != '\0') {
          *(char *)DOA_P(((int)puVar1 + 0x2f)) = *(char *)DOA_P(((int)puVar1 + 0x2f)) + -1;
        }
        uVar4 = *puVar1 + ((int)(short)puVar1[4] >> 4);
        *puVar1 = uVar4;
        uVar4 = uVar4 & 0xffff8000;
        if ((uVar4 == 0) || (uVar4 == 0xffff8000)) {
          uVar4 = puVar1[1] + ((int)*(short *)DOA_P(((int)puVar1 + 0x12)) >> 4);
          puVar1[1] = uVar4;
          if (-1 < (int)(uVar4 - 1000)) {
            uVar4 = puVar1[2] + ((int)(short)puVar1[5] >> 4);
            puVar1[2] = uVar4;
            uVar4 = uVar4 & 0xffff8000;
            if ((uVar4 == 0) || (uVar4 == 0xffff8000)) {
              *(short *)DOA_P((puVar1 + 4)) = (short)puVar1[6] + (short)puVar1[4];
              *(short *)DOA_P(((int)puVar1 + 0x12)) = *(short *)DOA_P(((int)puVar1 + 0x1a)) + *(short *)DOA_P(((int)puVar1 + 0x12));
              *(short *)DOA_P((puVar1 + 5)) = (short)puVar1[7] + (short)puVar1[5];
              uVar4 = (uint)*(byte *)DOA_P(((int)puVar1 + 0x27));
              uVar7 = puVar1[9];
              if (uVar4 != 0) {
                iVar3 = (uVar7 & 0xff) - uVar4;
                iVar5 = (uVar7 >> 8 & 0xff) - uVar4;
                iVar6 = (uVar7 >> 0x10 & 0xff) - uVar4;
                if (iVar3 < 1) {
                  iVar3 = 0;
                }
                if (iVar5 < 1) {
                  iVar5 = 0;
                }
                if (iVar6 < 1) {
                  iVar6 = 0;
                }
                *(char *)DOA_P((puVar1 + 9)) = (char)iVar3;
                *(char *)DOA_P(((int)puVar1 + 0x25)) = (char)iVar5;
                *(char *)DOA_P(((int)puVar1 + 0x26)) = (char)iVar6;
              }
              uVar4 = (uint)*(byte *)DOA_P(((int)puVar1 + 0x33));
              uVar7 = puVar1[3];
              if (uVar4 != 0) {
                iVar3 = (uVar7 & 0xff) - uVar4;
                iVar5 = (uVar7 >> 8 & 0xff) - uVar4;
                iVar6 = (uVar7 >> 0x10 & 0xff) - uVar4;
                if (iVar3 < 1) {
                  iVar3 = 0;
                }
                if (iVar5 < 1) {
                  iVar5 = 0;
                }
                if (iVar6 < 1) {
                  iVar6 = 0;
                }
                *(char *)DOA_P((puVar1 + 3)) = (char)iVar3;
                *(char *)DOA_P(((int)puVar1 + 0xd)) = (char)iVar5;
                *(char *)DOA_P(((int)puVar1 + 0xe)) = (char)iVar6;
              }
              goto LAB_80012854;
            }
          }
        }
      }
      *(undefined1 *)DOA_P((puVar1 + 0xb)) = 0;
    }
LAB_80012854:
    param_1 = param_1 + 1;
    puVar1 = (uint *)DOA_P(*param_1);
    if (puVar1 == (uint *)DOA_P(0x0)) {
      return;
    }
    cVar2 = (char)puVar1[0xb];
  } while( true );
}

/* rtps_points_build_ft4_from_uv_table_80013048 @0x80013048 (SLUS, 720 bytes)
 * RTPS each short xyz entry, copies uv pair from table 0x800edc98[byte idx*8] into 0x2c-style packet; called
 * only from OV00 */
void (rtps_points_build_ft4_from_uv_table_80013048)(int32_t * param_1, int32_t * param_2, int32_t * param_3, int32_t * param_4)
{
    uint16_t uVar1;
    int32_t uVar2;
    uint32_t uVar3;
    uint32_t * puVar4;
    int32_t uVar5;
    int32_t * piVar6;
    uint16_t * puVar7;
    int32_t iVar8;
    int32_t * puVar9;
    int16_t sVar10;
    uint16_t uVar11;
    int16_t sVar12;
    int16_t sVar13;
  puVar7 = (ushort *)DOA_P(*param_1);
  if (puVar7 != (ushort *)DOA_P(0x0)) {
    setCopControlWord(2,0,buf_refview_saved);
    setCopControlWord(2,0x800,DAT_801032e4);
    setCopControlWord(2,0x1000,DAT_801032e8);
    setCopControlWord(2,0x1800,DAT_801032ec);
    setCopControlWord(2,0x2000,DAT_801032f0);
    setCopControlWord(2,0x2800,DAT_801032f4);
    puVar9 = &buf_spad_vec_x;
    setCopControlWord(2,0x3000,DAT_801032f8);
    setCopControlWord(2,0x3800,DAT_801032fc);
    piVar6 = param_1;
    puVar4 = ((uint32_t *)DOA_P(g_gs_packet_buf_ptr__raw));
    do {
      setCopReg(2,0,(uint)*puVar7 | (short)puVar7[1] * -0x10000);
      setCopReg(2,0x800,(uint)puVar7[2]);
      iVar8 = (uint)(byte)puVar7[7] * 8;
      copFunction(2,0x180001);
      uVar2 = *(undefined4 *)DOA_P((&DAT_800edc98 + iVar8));
      uVar5 = *(undefined4 *)DOA_P((&DAT_800edc9c + iVar8));
      *(short *)DOA_P(((int)puVar4 + 0xe)) = (short)uVar2;
      *(ushort *)DOA_P(((int)puVar4 + 0x16)) = (ushort)((uint)uVar2 >> 0x10) | 0x20;
      uVar1 = (ushort)uVar5;
      *(ushort *)DOA_P((puVar4 + 3)) = uVar1;
      uVar11 = (ushort)((uint)uVar5 >> 0x10);
      *(ushort *)DOA_P((puVar4 + 9)) = uVar11;
      *(ushort *)DOA_P((puVar4 + 5)) = uVar1 & 0xff00 | uVar11 & 0xff;
      *(ushort *)DOA_P((puVar4 + 7)) = uVar1 & 0xff | uVar11 & 0xff00;
      uVar2 = getCopReg(2,0x7000);
      *puVar9 = uVar2;
      uVar3 = getCopReg(2,0x9800);
      puVar9[1] = uVar3 & 0xffff;
      piVar6 = piVar6 + 1;
      puVar7 = (ushort *)DOA_P(*piVar6);
      puVar9 = puVar9 + 2;
      puVar4 = puVar4 + 10;
    } while (puVar7 != (ushort *)DOA_P(0x0));
    setCopControlWord(2,0x800,0);
    setCopControlWord(2,0,g_gs_refview_def0);
    iVar8 = *param_1;
    setCopControlWord(2,0x1000,g_gs_refview_def2);
    puVar9 = &buf_spad_vec_x;
    setCopControlWord(2,0x1800,0);
    setCopControlWord(2,0x2800,0);
    setCopControlWord(2,0x3000,0);
    do {
      setCopControlWord(2,0x3800,(uint)*(ushort *)DOA_P((puVar9 + 1)));
      setCopReg(2,0x800,0);
      setCopReg(2,0,(uint)*(byte *)DOA_P((iVar8 + 0xf)) << 3 | (uint)*(byte *)DOA_P((iVar8 + 0xf)) << 0x13);
      iVar8 = (int)*(short *)DOA_P((puVar9 + 1));
      copFunction(2,0x180001);
      if (iVar8 - buf_depth_markers < 1) {
        if (iVar8 - g_depth_marker_value < 1) {
          piVar6 = param_2;
        }
        else {
          piVar6 = param_3;
        }
      }
      else {
        piVar6 = param_4;
      }
      puVar4 = (uint *)DOA_P(((iVar8 >> (0xeU - *piVar6 & 0x1f) & 0xfffffffcU) + piVar6[1]));
      uVar3 = *puVar4;
      *puVar4 = (uint)((uint32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) & 0xffffff;
      *((uint32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) = uVar3 & 0xffffff | 0x9000000;
      ((uint32_t *)DOA_P(g_gs_packet_buf_ptr__raw))[1] = 0x2e303030;
      uVar2 = getCopReg(2,0x7000);
      uVar5 = *puVar9;
      sVar10 = (short)uVar5;
      sVar12 = sVar10 - (short)uVar2;
      *(short *)DOA_P((((uint32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 2)) = sVar12;
      *(short *)DOA_P((((uint32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 6)) = sVar12;
      sVar10 = sVar10 + (short)uVar2;
      *(short *)DOA_P((((uint32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 4)) = sVar10;
      *(short *)DOA_P((((uint32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 8)) = sVar10;
      sVar12 = (short)((uint)uVar2 >> 0x10);
      sVar10 = (short)((uint)uVar5 >> 0x10);
      sVar13 = sVar10 + sVar12 * -2 + (sVar12 >> 1);
      *(short *)DOA_P(((int)((uint32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 10)) = sVar13;
      *(short *)DOA_P(((int)((uint32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 0x12)) = sVar13;
      sVar10 = sVar10 + sVar12 + (sVar12 >> 1);
      *(short *)DOA_P(((int)((uint32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 0x1a)) = sVar10;
      *(short *)DOA_P(((int)((uint32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 0x22)) = sVar10;
      g_gs_packet_buf_ptr__raw = DOA_U(((uint32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 10);
      param_1 = param_1 + 1;
      iVar8 = *param_1;
      puVar9 = puVar9 + 2;
    } while (iVar8 != 0);
  }
}

/* fill_bytes_align_then_words_80013318 @0x80013318 (SLUS, 140 bytes)
 * byte fill to word align, word fill count>>2, byte tail; called only from OV00 */
void (fill_bytes_align_then_words_80013318)(int32_t * param_1, uint8_t param_2, uint32_t param_3)
{
    bool bVar1;
    int32_t iVar2;
    uint32_t uVar3;
  iVar2 = 4 - ((uint)param_1 & 3);
  if (((uint)param_1 & 3) != 0) {
    while (bVar1 = iVar2 != 0, iVar2 = iVar2 + -1, bVar1) {
      *(undefined1 *)DOA_P(param_1) = param_2;
      param_1 = (undefined4 *)DOA_P(((int)param_1 + 1));
      param_3 = param_3 - 1;
    }
  }
  uVar3 = param_3 >> 2;
  while (bVar1 = uVar3 != 0, uVar3 = uVar3 - 1, bVar1) {
    *param_1 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
    param_1 = param_1 + 1;
  }
  uVar3 = param_3 & 3;
  while (bVar1 = uVar3 != 0, uVar3 = uVar3 - 1, bVar1) {
    *(undefined1 *)DOA_P(param_1) = param_2;
    param_1 = (undefined4 *)DOA_P(((int)param_1 + 1));
  }
}

/* copy_words_then_tail_bytes_800133a4 @0x800133a4 (SLUS, 92 bytes)
 * count>>2 word loop then count&3 byte loop */
void (copy_words_then_tail_bytes_800133a4)(int32_t * param_1, int32_t * param_2, uint32_t param_3)
{
    uint8_t uVar1;
    uint32_t uVar2;
    int32_t uVar3;
  for (uVar2 = param_3 >> 2; uVar3 = *param_2, uVar2 != 0; uVar2 = uVar2 - 1) {
    param_2 = param_2 + 1;
    *param_1 = uVar3;
    param_1 = param_1 + 1;
  }
  for (uVar2 = param_3 & 3; uVar1 = *(undefined1 *)DOA_P(param_2), uVar2 != 0; uVar2 = uVar2 - 1) {
    param_2 = (undefined4 *)DOA_P(((int)param_2 + 1));
    *(undefined1 *)DOA_P(param_1) = uVar1;
    param_1 = (undefined4 *)DOA_P(((int)param_1 + 1));
  }
}
