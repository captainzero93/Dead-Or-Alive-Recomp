/* motion: readable C for the tested motion functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "motion.h"

/* motion_AdvanceFrameFixed @0x800961a4 (OV00, 520 bytes)
 * advances motion frame counter using fixed point speed and handles end of segment */
int32_t (motion_AdvanceFrameFixed)(int32_t param_1)
{
    int16_t sVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t * piVar5;
    int16_t * psVar6;
  psVar6 = &DAT_80103470 + param_1;
  if (*psVar6 == 1) {
    (&DAT_800fd4e0)[param_1] = (&DAT_800fd4e0)[param_1] + 0x1000;
    (&DAT_80103290)[param_1] = (&DAT_80103290)[param_1] + 1;
    iVar2 = 1;
    *psVar6 = *psVar6 + 1;
  }
  else {
    iVar2 = (&DAT_800fd4e0)[param_1] + (((&DAT_800f03f8)[param_1] + (&DAT_80103a20)[param_1]) * g_p1_00_is_human[param_1].st.g_fighter_anim_speed) / 1000;
    iVar4 = iVar2 + 0x800;
    (&DAT_800fd4e0)[param_1] = iVar2;
    if (iVar4 < 0) {
      iVar4 = iVar2 + 0x17ff;
    }
    piVar5 = &DAT_80103290 + param_1;
    iVar2 = 0;
    if (*piVar5 < iVar4 >> 0xc) {
      iVar2 = 0;
      while( true ) {
        iVar3 = step_5x3_counters_call_table_fn_on_match_8009d6a8(param_1,iVar2);
        *piVar5 = *piVar5 + 1;
        sVar1 = *psVar6;
        *psVar6 = sVar1 + 1;
        iVar2 = iVar2 + 1;
        if ((&DAT_8010332c)[param_1] == (short)(sVar1 + 1)) break;
        if (iVar3 != 0) {
          return iVar3 + iVar2;
        }
        if (iVar4 >> 0xc <= *piVar5) {
          return iVar2;
        }
      }
      iVar4 = *piVar5;
      (&DAT_8010388c)[param_1] = 1;
      (&DAT_800fd4e0)[param_1] = iVar4 << 0xc;
    }
  }
  return iVar2;
}

/* motion_StepJointPolynomials @0x800963ac (OV00, 72 bytes)
 * evaluates per-joint polynomial curves ((a*t+b)*t>>10)+(c>>2) for the next frame */
void (motion_StepJointPolynomials)(int32_t param_1)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t iVar5;
    int32_t iVar6;
    int32_t iVar7;
    int32_t iVar8;
    int32_t iVar9;
    int32_t iVar10;
    int32_t iVar11;
    int32_t iVar12;
    int32_t iVar13;
  iVar9 = param_1 * 0x1a4;
  iVar3 = *(int *)DOA_P((&DAT_800f01b0 + iVar9));
  *(int *)DOA_P((&DAT_800f01b0 + iVar9)) = iVar3 + 1;
  iVar4 = ((*(int *)DOA_P((&DAT_800f01b8 + iVar9)) * iVar3 + *(int *)DOA_P((&DAT_800f01bc + iVar9))) * iVar3 >> 10 ) + (*(int *)DOA_P((&DAT_800f01c0 + iVar9)) >> 2);
  iVar6 = *(int *)DOA_P((&DAT_800f01cc + iVar9));
  iVar3 = *(int *)DOA_P((&DAT_800f01d4 + iVar9));
  iVar1 = *(int *)DOA_P((&DAT_800f01d8 + iVar9));
  iVar2 = *(int *)DOA_P((&DAT_800f01dc + iVar9));
  *(int *)DOA_P((&DAT_800f01cc + iVar9)) = iVar6 + 1;
  iVar7 = *(int *)DOA_P((&DAT_800f01e8 + iVar9));
  *(int *)DOA_P((&DAT_800f01e8 + iVar9)) = iVar7 + 1;
  iVar7 = ((*(int *)DOA_P((&DAT_800f01f0 + iVar9)) * iVar7 + *(int *)DOA_P((&DAT_800f01f4 + iVar9))) * iVar7 >> 10 ) + (*(int *)DOA_P((&DAT_800f01f8 + iVar9)) >> 2);
  iVar13 = 0;
  if (tbl_motion_joint_flags[param_1] == 1) {
    iVar12 = param_1 * 0x310;
    iVar11 = 0;
    do {
      iVar5 = iVar9 + iVar11;
      iVar8 = *(int *)DOA_P((&DAT_800f0060 + iVar5));
      iVar10 = iVar9 + iVar11;
      *(int *)DOA_P((&DAT_800f0060 + iVar5)) = iVar8 + 1;
      *(int *)DOA_P((&DAT_800ff924 + iVar12)) = ((*(int *)DOA_P((&DAT_800f0068 + iVar5)) * iVar8 + *(int *)DOA_P((&DAT_800f006c + iVar5))) * iVar8 >> 10) + (*(int *)DOA_P((&DAT_800f0070 + iVar5)) >> 2);
      iVar5 = *(int *)DOA_P((&DAT_800f007c + iVar10));
      iVar8 = iVar9 + iVar11;
      *(int *)DOA_P((&DAT_800f007c + iVar10)) = iVar5 + 1;
      *(int *)DOA_P((&DAT_800ff928 + iVar12)) = ((*(int *)DOA_P((&DAT_800f0084 + iVar10)) * iVar5 + *(int *)DOA_P((&DAT_800f0088 + iVar10))) * iVar5 >> 10) + (*(int *)DOA_P((&DAT_800f008c + iVar10)) >> 2);
      iVar5 = *(int *)DOA_P((&DAT_800f0098 + iVar8));
      iVar13 = iVar13 + 1;
      iVar11 = iVar11 + 0x54;
      *(int *)DOA_P((&DAT_800f0098 + iVar8)) = iVar5 + 1;
      *(int *)DOA_P((&DAT_800ff92c + iVar12)) = ((*(int *)DOA_P((&DAT_800f00a0 + iVar8)) * iVar5 + *(int *)DOA_P((&DAT_800f00a4 + iVar8))) * iVar5 >> 10) + (*(int *)DOA_P((&DAT_800f00a8 + iVar8)) >> 2);
      iVar12 = iVar12 + 0xc4;
    } while (iVar13 < 4);
    iVar9 = *(int *)DOA_P((&DAT_800f0570 + param_1 * 0xc)) + (iVar4 - *(int *)DOA_P((&DAT_80103308 + param_1 * 0xc)));
  }
  else {
    iVar12 = param_1 * 0x310;
    iVar11 = 0;
    do {
      iVar5 = iVar9 + iVar11;
      iVar8 = *(int *)DOA_P((&DAT_800f0060 + iVar5));
      iVar10 = iVar9 + iVar11;
      *(int *)DOA_P((&DAT_800f0060 + iVar5)) = iVar8 + 1;
      *(int *)DOA_P((&DAT_800ff924 + iVar12)) = -(((*(int *)DOA_P((&DAT_800f0068 + iVar5)) * iVar8 + *(int *)DOA_P((&DAT_800f006c + iVar5))) * iVar8 >> 10) + (*(int *)DOA_P((&DAT_800f0070 + iVar5)) >> 2));
      iVar5 = *(int *)DOA_P((&DAT_800f007c + iVar10));
      iVar8 = iVar9 + iVar11;
      *(int *)DOA_P((&DAT_800f007c + iVar10)) = iVar5 + 1;
      *(int *)DOA_P((&DAT_800ff928 + iVar12)) = ((*(int *)DOA_P((&DAT_800f0084 + iVar10)) * iVar5 + *(int *)DOA_P((&DAT_800f0088 + iVar10))) * iVar5 >> 10) + (*(int *)DOA_P((&DAT_800f008c + iVar10)) >> 2);
      iVar5 = *(int *)DOA_P((&DAT_800f0098 + iVar8));
      iVar13 = iVar13 + 1;
      iVar11 = iVar11 + 0x54;
      *(int *)DOA_P((&DAT_800f0098 + iVar8)) = iVar5 + 1;
      *(int *)DOA_P((&DAT_800ff92c + iVar12)) = ((*(int *)DOA_P((&DAT_800f00a0 + iVar8)) * iVar5 + *(int *)DOA_P((&DAT_800f00a4 + iVar8))) * iVar5 >> 10) + (*(int *)DOA_P((&DAT_800f00a8 + iVar8)) >> 2);
      iVar12 = iVar12 + 0xc4;
    } while (iVar13 < 4);
    iVar9 = *(int *)DOA_P((&DAT_800f0570 + param_1 * 0xc)) - (iVar4 - *(int *)DOA_P((&DAT_80103308 + param_1 * 0xc)));
  }
  iVar13 = param_1 * 0xc;
  *(int *)DOA_P((&DAT_800f0570 + iVar13)) = iVar9;
  *(int *)DOA_P((&DAT_800f0574 + iVar13)) = ((iVar3 * iVar6 + iVar1) * iVar6 >> 10) + (iVar2 >> 2);
  *(int *)DOA_P((&DAT_800f0578 + iVar13)) = *(int *)DOA_P((&DAT_800f0578 + iVar13)) + (iVar7 - *(int *)DOA_P((&DAT_80103310 + iVar13)));
  *(int *)DOA_P((&DAT_80103308 + param_1 * 0xc)) = iVar4;
  *(int *)DOA_P((&DAT_80103310 + param_1 * 0xc)) = iVar7;
}

/* motion_unpack_angle_words_80096820 @0x80096820 (OV00, 3080 bytes)
 * reads packed uint words, shifts/masks to three values stored in tables; keyframe/blend with previous pose not
 * visible */
#pragma push_macro("local_70")
#undef local_70
#define local_70 (*(int32_t *)DOA_P(_esp + (-112)))
#pragma push_macro("local_6c")
#undef local_6c
#define local_6c (*(int32_t *)DOA_P(_esp + (-108)))
#pragma push_macro("local_68")
#undef local_68
#define local_68 (*(int32_t *)DOA_P(_esp + (-104)))
#pragma push_macro("local_64")
#undef local_64
#define local_64 (*(int32_t *)DOA_P(_esp + (-100)))
#pragma push_macro("local_60")
#undef local_60
#define local_60 (*(uint32_t *)DOA_P(_esp + (-96)))
#pragma push_macro("local_5c")
#undef local_5c
#define local_5c (*(int32_t *)DOA_P(_esp + (-92)))
#pragma push_macro("local_58")
#undef local_58
#define local_58 (*(int32_t *)DOA_P(_esp + (-88)))
#pragma push_macro("local_50")
#undef local_50
#define local_50 (*(uint32_t *)DOA_P(_esp + (-80)))
#pragma push_macro("local_4c")
#undef local_4c
#define local_4c (*(uint32_t *)DOA_P(_esp + (-76)))
#pragma push_macro("local_48")
#undef local_48
#define local_48 (*(uint32_t *)DOA_P(_esp + (-72)))
#pragma push_macro("local_44")
#undef local_44
#define local_44 (*(uint32_t *)DOA_P(_esp + (-68)))
#pragma push_macro("local_40")
#undef local_40
#define local_40 (*(int32_t *)DOA_P(_esp + (-64)))
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(int32_t *)DOA_P(_esp + (-56)))
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(uint8_t * *)DOA_P(_esp + (-48)))
void (motion_unpack_angle_words_80096820)(int32_t param_1, int32_t param_2)
{
    const uint32_t _esp = g_doa_sp + 128;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
    uint32_t uVar2;
    uint32_t * puVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    uint32_t uVar8;
    int32_t iVar9;
    int32_t iVar10;
    int32_t * piVar11;
    int32_t * piVar12;
    int32_t * puVar13;
    int32_t iVar14;
    int32_t iVar15;
    int32_t iVar16;
    int32_t iVar17;
  local_40 = param_2;
  motion_ReadStreamAngleOffsets(param_1);
  iVar16 = param_1 * 0x10;
  if (local_40 != 0) {
    local_30 = &DAT_800f5ed0;
    iVar17 = param_1 * 0x3c;
    local_38 = param_1 * 2;
    do {
      if ((&DAT_80102218)[param_1] == '\0') {
        iVar14 = 0;
        if (*(short *)DOA_P(((int)tbl_motion_joint_flags + local_38)) == -1) {
          iVar10 = param_1 * 0xb4;
          piVar12 = (int *)DOA_P((local_30 + iVar17));
          do {
            puVar3 = (uint *)DOA_P(*piVar12);
            iVar14 = iVar14 + 1;
            *piVar12 = (int)(puVar3 + 1);
            uVar4 = *puVar3;
            piVar12 = piVar12 + 1;
            local_60 = (int)uVar4 >> 0x14 & 0xffe;
            uVar2 = (int)uVar4 >> 9 & 0xffc;
            local_5c = -uVar2;
            local_58 = (uVar4 & 0x7ff) * 2;
            *(uint *)DOA_P((&DAT_800f6404 + iVar10)) = uVar2;
            *(uint *)DOA_P((&DAT_800fd330 + iVar10)) = local_60;
            *(int *)DOA_P((&DAT_800fd334 + iVar10)) = local_5c;
            *(int *)DOA_P((&DAT_800fd338 + iVar10)) = local_58;
            *(uint *)DOA_P((&DAT_800f6400 + iVar10)) = local_60;
            *(uint *)DOA_P((&DAT_800f6408 + iVar10)) = (uVar4 & 0x7ff) * -2;
            iVar10 = iVar10 + 0xc;
          } while (iVar14 < 3);
          iVar10 = 0;
          iVar14 = param_1 * 0xb4;
          iVar15 = 0;
          do {
            iVar1 = param_1 * 0x310 + iVar15;
            unpack_two_5byte_packed_vectors_from_stream_80011f38(param_1,iVar10,&local_70);
            *(undefined4 *)DOA_P( (&DAT_800fd330 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0xc)) * 0xc + iVar14)) = local_70;
            *(int *)DOA_P((&DAT_800fd334 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0xc)) * 0xc + iVar14)) = local_6c;
            *(int *)DOA_P((&DAT_800fd338 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0xc)) * 0xc + iVar14)) = local_68;
            *(int *)DOA_P((&DAT_800fdcc8 + iVar10 * 4 + iVar16)) = local_64;
            *(undefined4 *)DOA_P( (&DAT_800f6400 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0xc)) * 0xc + iVar14)) = local_70;
            *(int *)DOA_P((&DAT_800f6404 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0xc)) * 0xc + iVar14)) = -local_6c;
            *(int *)DOA_P((&DAT_800f6408 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0xc)) * 0xc + iVar14)) = -local_68;
            iVar10 = iVar10 + 1;
            *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0x10)) = -local_64;
            iVar15 = iVar15 + 0xc4;
          } while (iVar10 < 4);
        }
        else {
          iVar10 = param_1 * 0xb4;
          piVar12 = (int *)DOA_P((local_30 + iVar17));
          do {
            puVar3 = (uint *)DOA_P(*piVar12);
            iVar14 = iVar14 + 1;
            *piVar12 = (int)(puVar3 + 1);
            piVar12 = piVar12 + 1;
            uVar2 = *puVar3;
            local_60 = (int)uVar2 >> 0x14 & 0xffe;
            local_5c = -((int)uVar2 >> 9 & 0xffcU);
            local_58 = (uVar2 & 0x7ff) << 1;
            *(uint *)DOA_P((&DAT_800f6400 + iVar10)) = local_60;
            *(uint *)DOA_P((&DAT_800fd330 + iVar10)) = local_60;
            *(int *)DOA_P((&DAT_800f6404 + iVar10)) = local_5c;
            *(int *)DOA_P((&DAT_800fd334 + iVar10)) = local_5c;
            *(int *)DOA_P((&DAT_800f6408 + iVar10)) = local_58;
            *(int *)DOA_P((&DAT_800fd338 + iVar10)) = local_58;
            iVar10 = iVar10 + 0xc;
          } while (iVar14 < 3);
          iVar10 = 0;
          iVar14 = param_1 * 0xb4;
          iVar15 = 0;
          do {
            iVar1 = param_1 * 0x310 + iVar15;
            unpack_two_5byte_packed_vectors_from_stream_80011f38(param_1,iVar10,&local_70);
            *(undefined4 *)DOA_P( (&DAT_800fd330 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0xc)) * 0xc + iVar14)) = local_70;
            *(int *)DOA_P((&DAT_800fd334 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0xc)) * 0xc + iVar14)) = local_6c;
            *(int *)DOA_P((&DAT_800fd338 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0xc)) * 0xc + iVar14)) = local_68;
            *(int *)DOA_P((&DAT_800fdcc8 + iVar10 * 4 + iVar16)) = local_64;
            *(undefined4 *)DOA_P( (&DAT_800f6400 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0xc)) * 0xc + iVar14)) = local_70;
            *(int *)DOA_P((&DAT_800f6404 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0xc)) * 0xc + iVar14)) = local_6c;
            *(int *)DOA_P((&DAT_800f6408 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0xc)) * 0xc + iVar14)) = local_68;
            iVar10 = iVar10 + 1;
            *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0x10)) = local_64;
            iVar15 = iVar15 + 0xc4;
          } while (iVar10 < 4);
        }
        (&DAT_80102218)[param_1] = 1;
      }
      else {
        iVar14 = 0;
        if (*(short *)DOA_P(((int)tbl_motion_joint_flags + local_38)) == -1) {
          iVar10 = param_1 * 0xb4;
          puVar13 = (undefined4 *)DOA_P((local_30 + iVar17));
          do {
            uVar7 = *(uint *)DOA_P(*puVar13);
            uVar2 = (int)uVar7 >> 0x14 & 0xffe;
            uVar5 = *(int *)DOA_P((&DAT_800fd330 + iVar10)) - uVar2 & 0xfff;
            uVar4 = (int)uVar7 >> 9 & 0xffc;
            if (0x800 < uVar5) {
              uVar5 = uVar5 - 0x1000;
            }
            uVar6 = *(int *)DOA_P((&DAT_800fd334 + iVar10)) + uVar4 & 0xfff;
            if (0x800 < uVar6) {
              uVar6 = uVar6 - 0x1000;
            }
            uVar8 = *(int *)DOA_P((&DAT_800fd338 + iVar10)) + (uVar7 & 0x7ff) * -2 & 0xfff;
            if (0x800 < uVar8) {
              uVar8 = uVar8 - 0x1000;
            }
            *(uint *)DOA_P((&DAT_800f6404 + iVar10)) = -(((int)uVar6 >> 1) - uVar4);
            *(uint *)DOA_P((&DAT_800f6400 + iVar10)) = uVar2 + ((int)uVar5 >> 1);
            *(uint *)DOA_P((&DAT_800f6408 + iVar10)) = -((uVar7 & 0x7ff) * 2 + ((int)uVar8 >> 1));
            iVar10 = iVar10 + 0xc;
            puVar13 = puVar13 + 1;
            iVar14 = iVar14 + 1;
          } while (iVar14 < 3);
          iVar15 = 0;
          iVar14 = param_1 * 0xb4;
          piVar12 = (int *)DOA_P((&DAT_800fdcc8 + iVar16));
          iVar10 = 0;
          do {
            iVar1 = param_1 * 0x310 + iVar10;
            piVar11 = (int *)DOA_P((&DAT_800fdc40 + param_1 * 0x40 + iVar15 * 0x10));
            iVar9 = iVar14 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0xc)) * 0xc;
            local_50 = *(int *)DOA_P((&DAT_800fd330 + iVar9)) - *piVar11 & 0xfff;
            local_4c = *(int *)DOA_P((&DAT_800fd334 + iVar9)) - piVar11[1] & 0xfff;
            local_48 = *(int *)DOA_P((&DAT_800fd338 + iVar9)) - piVar11[2] & 0xfff;
            local_44 = *piVar12 - piVar11[3] & 0xfff;
            if (0x800 < local_50) {
              local_50 = local_50 - 0x1000;
            }
            *piVar11 = *piVar11 + ((int)local_50 >> 1);
            if (0x800 < local_4c) {
              local_4c = local_4c - 0x1000;
            }
            piVar11[1] = piVar11[1] + ((int)local_4c >> 1);
            if (0x800 < local_48) {
              local_48 = local_48 - 0x1000;
            }
            piVar11[2] = piVar11[2] + ((int)local_48 >> 1);
            if (0x800 < local_44) {
              local_44 = local_44 - 0x1000;
            }
            piVar11[3] = piVar11[3] + ((int)local_44 >> 1);
            *(int *)DOA_P((&DAT_800f6400 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0xc)) * 0xc + iVar14)) = *piVar11;
            *(int *)DOA_P((&DAT_800f6404 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0xc)) * 0xc + iVar14)) = -piVar11[1];
            *(int *)DOA_P((&DAT_800f6408 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0xc)) * 0xc + iVar14)) = -piVar11[2];
            iVar9 = iVar15 * 8 + param_1 * 0x20;
            if ((&DAT_800fd5f4)[iVar9] == '\x01') {
              (&DAT_800fd5f4)[iVar9] = 0;
              *(undefined4 *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0x10)) = *(undefined4 *)DOA_P((&DAT_800fd5f0 + iVar9));
            }
            else {
              *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0x10)) = -piVar11[3];
            }
            piVar12 = piVar12 + 1;
            iVar15 = iVar15 + 1;
            iVar10 = iVar10 + 0xc4;
          } while (iVar15 < 4);
        }
        else {
          iVar10 = param_1 * 0xb4;
          puVar13 = (undefined4 *)DOA_P((local_30 + iVar17));
          do {
            uVar7 = *(uint *)DOA_P(*puVar13);
            uVar2 = (int)uVar7 >> 0x14 & 0xffe;
            uVar5 = *(int *)DOA_P((&DAT_800fd330 + iVar10)) - uVar2 & 0xfff;
            uVar4 = (int)uVar7 >> 9 & 0xffc;
            if (0x800 < uVar5) {
              uVar5 = uVar5 - 0x1000;
            }
            uVar6 = *(int *)DOA_P((&DAT_800fd334 + iVar10)) + uVar4 & 0xfff;
            if (0x800 < uVar6) {
              uVar6 = uVar6 - 0x1000;
            }
            uVar8 = *(int *)DOA_P((&DAT_800fd338 + iVar10)) + (uVar7 & 0x7ff) * -2 & 0xfff;
            if (0x800 < uVar8) {
              uVar8 = uVar8 - 0x1000;
            }
            *(uint *)DOA_P((&DAT_800f6400 + iVar10)) = uVar2 + ((int)uVar5 >> 1);
            *(uint *)DOA_P((&DAT_800f6404 + iVar10)) = ((int)uVar6 >> 1) - uVar4;
            *(uint *)DOA_P((&DAT_800f6408 + iVar10)) = (uVar7 & 0x7ff) * 2 + ((int)uVar8 >> 1);
            iVar10 = iVar10 + 0xc;
            iVar14 = iVar14 + 1;
            puVar13 = puVar13 + 1;
          } while (iVar14 < 3);
          iVar15 = 0;
          iVar14 = param_1 * 0xb4;
          piVar12 = (int *)DOA_P((&DAT_800fdcc8 + iVar16));
          iVar10 = 0;
          do {
            iVar1 = param_1 * 0x310 + iVar10;
            piVar11 = (int *)DOA_P((&DAT_800fdc40 + param_1 * 0x40 + iVar15 * 0x10));
            iVar9 = iVar14 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0xc)) * 0xc;
            local_50 = *(int *)DOA_P((&DAT_800fd330 + iVar9)) - *piVar11 & 0xfff;
            local_4c = *(int *)DOA_P((&DAT_800fd334 + iVar9)) - piVar11[1] & 0xfff;
            local_48 = *(int *)DOA_P((&DAT_800fd338 + iVar9)) - piVar11[2] & 0xfff;
            local_44 = *piVar12 - piVar11[3] & 0xfff;
            if (0x800 < local_50) {
              local_50 = local_50 - 0x1000;
            }
            *piVar11 = *piVar11 + ((int)local_50 >> 1);
            if (0x800 < local_4c) {
              local_4c = local_4c - 0x1000;
            }
            piVar11[1] = piVar11[1] + ((int)local_4c >> 1);
            if (0x800 < local_48) {
              local_48 = local_48 - 0x1000;
            }
            piVar11[2] = piVar11[2] + ((int)local_48 >> 1);
            if (0x800 < local_44) {
              local_44 = local_44 - 0x1000;
            }
            piVar11[3] = piVar11[3] + ((int)local_44 >> 1);
            *(int *)DOA_P((&DAT_800f6400 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0xc)) * 0xc + iVar14)) = *piVar11;
            *(int *)DOA_P((&DAT_800f6404 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0xc)) * 0xc + iVar14)) = piVar11[1];
            *(int *)DOA_P((&DAT_800f6408 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0xc)) * 0xc + iVar14)) = piVar11[2];
            iVar9 = iVar15 * 8 + param_1 * 0x20;
            if ((&DAT_800fd5f4)[iVar9] == '\x01') {
              (&DAT_800fd5f4)[iVar9] = 0;
              *(undefined4 *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0x10)) = *(undefined4 *)DOA_P((&DAT_800fd5f0 + iVar9));
            }
            else {
              *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar1 + 0x10)) = piVar11[3];
            }
            piVar12 = piVar12 + 1;
            iVar15 = iVar15 + 1;
            iVar10 = iVar10 + 0xc4;
          } while (iVar15 < 4);
        }
        (&DAT_80102218)[param_1] = 0;
      }
      local_40 = local_40 + -1;
    } while (local_40 != 0);
  }
}
#undef local_70
#pragma pop_macro("local_70")
#undef local_6c
#pragma pop_macro("local_6c")
#undef local_68
#pragma pop_macro("local_68")
#undef local_64
#pragma pop_macro("local_64")
#undef local_60
#pragma pop_macro("local_60")
#undef local_5c
#pragma pop_macro("local_5c")
#undef local_58
#pragma pop_macro("local_58")
#undef local_50
#pragma pop_macro("local_50")
#undef local_4c
#pragma pop_macro("local_4c")
#undef local_48
#pragma pop_macro("local_48")
#undef local_44
#pragma pop_macro("local_44")
#undef local_40
#pragma pop_macro("local_40")
#undef local_38
#pragma pop_macro("local_38")
#undef local_30
#pragma pop_macro("local_30")

/* motion_ReadStreamAngleOffsets @0x80097428 (OV00, 528 bytes)
 * reads angle offset words from the motion stream and adds them to joint targets */
#pragma push_macro("local_18")
#undef local_18
#define local_18 (*(int32_t *)DOA_P(_esp + (-24)))
#pragma push_macro("local_14")
#undef local_14
#define local_14 (*(int32_t *)DOA_P(_esp + (-20)))
#pragma push_macro("local_10")
#undef local_10
#define local_10 (*(int32_t *)DOA_P(_esp + (-16)))
#pragma push_macro("local_c")
#undef local_c
#define local_c (*(int32_t *)DOA_P(_esp + (-12)))
void (motion_ReadStreamAngleOffsets)(int32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 40;   /* entry $sp: this function's stack locals live in guest RAM */
    uint32_t uVar1;
    int32_t iVar2;
    uint16_t * puVar3;
    int16_t * psVar4;
    int32_t * piVar5;
    int32_t iVar6;
  local_18 = tbl_motion_angle_offset_a;
  local_14 = tbl_motion_angle_offset_b;
  local_10 = tbl_motion_angle_offset_c;
  local_c = tbl_motion_angle_offset_d;
  iVar6 = 0;
  if (*(short *)DOA_P((&DAT_800ff70c + param_1 * 2)) != 0x7777) {
    piVar5 = (int *)DOA_P((&DAT_800fd4f0 + param_1 * 4));
    do {
      uVar1 = (uint)*(short *)DOA_P((&DAT_800ff70c + param_1 * 2));
      if ((uVar1 & 0x8000) == 0) {
        if ((uVar1 & 0x4000) != 0) {
          if (iVar6 == 1) {
            *piVar5 = *piVar5 + 2;
            if (tbl_motion_joint_flags[param_1] == -1) {
              iVar2 = *(short *)DOA_P((&local_18 + (uVar1 & 0x3fff))) * 8 + param_1 * 0x20;
              (&DAT_800fd5f4)[iVar2] = 1;
              psVar4 = (short *)DOA_P(*piVar5);
              *piVar5 = (int)(psVar4 + 1);
              *(int *)DOA_P((&DAT_800fd5f0 + iVar2)) = -(int)*psVar4 >> 4;
            }
            else {
              iVar2 = (uVar1 & 0x3fff) * 8 + param_1 * 0x20;
              (&DAT_800fd5f4)[iVar2] = 1;
              puVar3 = (ushort *)DOA_P(*piVar5);
              *piVar5 = (int)(puVar3 + 1);
              *(int *)DOA_P((&DAT_800fd5f0 + iVar2)) = (int)((uint)*puVar3 << 0x10) >> 0x14;
            }
          }
          else {
            *piVar5 = *piVar5 + 4;
          }
          goto LAB_800975f4;
        }
        *(short *)DOA_P((&DAT_800ff70c + param_1 * 2)) = 0x7777;
      }
      else {
        iVar2 = (int)(((uVar1 & 0x7fff) + 1) * 0x10000) >> 0x10;
        if ((short)(&DAT_80103470)[param_1] < iVar2) {
          return;
        }
        if (iVar6 == 1) {
          return;
        }
        iVar6 = 2;
        if (iVar2 < (short)(&DAT_80103470)[param_1]) {
          iVar2 = *piVar5;
        }
        else {
          iVar2 = *piVar5;
          iVar6 = 1;
        }
        *piVar5 = iVar2 + 2;
LAB_800975f4:
        *(short *)DOA_P((&DAT_800ff70c + param_1 * 2)) = *(short *)DOA_P(*piVar5);
      }
    } while (*(short *)DOA_P((&DAT_800ff70c + param_1 * 2)) != 0x7777);
  }
}
#undef local_18
#pragma pop_macro("local_18")
#undef local_14
#pragma pop_macro("local_14")
#undef local_10
#pragma pop_macro("local_10")
#undef local_c
#pragma pop_macro("local_c")

/* unpack_words_bytes_to_tables_80097638 @0x80097638 (OV00, 1040 bytes)
 * unpacks 32-bit and 5-byte records into tables; no pose/keyframe/blend/joint semantics visible */
void (unpack_words_bytes_to_tables_80097638)(int32_t param_1, int32_t param_2)
{
    uint8_t bVar1;
    uint8_t bVar2;
    uint8_t bVar3;
    uint8_t bVar4;
    uint8_t bVar5;
    uint8_t bVar6;
    uint8_t bVar7;
    uint8_t bVar8;
    int32_t iVar9;
    uint32_t * puVar10;
    uint32_t uVar11;
    uint8_t * pbVar12;
    int32_t iVar13;
    int32_t * piVar14;
    int32_t iVar15;
    int32_t iVar16;
  if (param_2 != 0) {
    do {
      iVar15 = 0;
      if (tbl_motion_joint_flags[param_1] == -1) {
        iVar13 = param_1 * 0xb4;
        piVar14 = (int *)DOA_P((&DAT_800f5ed0 + param_1 * 0x3c));
        do {
          puVar10 = (uint *)DOA_P(*piVar14);
          iVar15 = iVar15 + 1;
          *piVar14 = (int)(puVar10 + 1);
          uVar11 = *puVar10;
          piVar14 = piVar14 + 1;
          *(uint *)DOA_P((&DAT_800f6400 + iVar13)) = (int)uVar11 >> 0x14 & 0xffe;
          *(uint *)DOA_P((&DAT_800f6404 + iVar13)) = (int)uVar11 >> 9 & 0xffc;
          *(uint *)DOA_P((&DAT_800f6408 + iVar13)) = (uVar11 & 0x7ff) * -2;
          iVar13 = iVar13 + 0xc;
        } while (iVar15 < 3);
        iVar16 = 0;
        iVar13 = param_1 * 0xb4;
        piVar14 = (int *)DOA_P((&DAT_800f6300 + param_1 * 0x10));
        iVar15 = 0;
        do {
          pbVar12 = (byte *)DOA_P(*piVar14);
          bVar1 = *pbVar12;
          bVar2 = pbVar12[1];
          bVar3 = pbVar12[1];
          bVar4 = pbVar12[2];
          bVar5 = pbVar12[2];
          bVar6 = pbVar12[3];
          bVar7 = pbVar12[3];
          bVar8 = pbVar12[4];
          iVar9 = param_1 * 0x310 + iVar15;
          *piVar14 = *piVar14 + 5;
          *(uint *)DOA_P((&DAT_800f6400 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar9 + 0xc)) * 0xc + iVar13)) = (uint)bVar1 << 4 | bVar2 >> 4 & 0xffc;
          iVar16 = iVar16 + 1;
          *(uint *)DOA_P((&DAT_800f6404 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar9 + 0xc)) * 0xc + iVar13)) = ((uint)bVar3 << 6 | (uint)(bVar4 >> 2)) & 0xffc;
          iVar15 = iVar15 + 0xc4;
          *(uint *)DOA_P((&DAT_800f6408 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar9 + 0xc)) * 0xc + iVar13)) = -(CONCAT11(bVar5,bVar6) & 0xffc);
          *(uint *)DOA_P(((int)&DAT_800ff8d0 + iVar9 + 0x10)) = -((bVar7 & 3) << 10 | (uint)bVar8 << 2);
          piVar14 = piVar14 + 1;
        } while (iVar16 < 4);
      }
      else {
        iVar13 = param_1 * 0xb4;
        piVar14 = (int *)DOA_P((&DAT_800f5ed0 + param_1 * 0x3c));
        do {
          puVar10 = (uint *)DOA_P(*piVar14);
          iVar15 = iVar15 + 1;
          *piVar14 = (int)(puVar10 + 1);
          uVar11 = *puVar10;
          piVar14 = piVar14 + 1;
          *(uint *)DOA_P((&DAT_800f6400 + iVar13)) = (int)uVar11 >> 0x14 & 0xffe;
          *(uint *)DOA_P((&DAT_800f6404 + iVar13)) = -((int)uVar11 >> 9 & 0xffcU);
          *(uint *)DOA_P((&DAT_800f6408 + iVar13)) = (uVar11 & 0x7ff) << 1;
          iVar13 = iVar13 + 0xc;
        } while (iVar15 < 3);
        iVar16 = 0;
        iVar13 = param_1 * 0xb4;
        piVar14 = (int *)DOA_P((&DAT_800f6300 + param_1 * 0x10));
        iVar15 = 0;
        do {
          pbVar12 = (byte *)DOA_P(*piVar14);
          bVar1 = *pbVar12;
          bVar2 = pbVar12[1];
          bVar3 = pbVar12[1];
          bVar4 = pbVar12[2];
          bVar5 = pbVar12[2];
          bVar6 = pbVar12[3];
          bVar7 = pbVar12[3];
          bVar8 = pbVar12[4];
          iVar9 = param_1 * 0x310 + iVar15;
          *piVar14 = *piVar14 + 5;
          *(uint *)DOA_P((&DAT_800f6400 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar9 + 0xc)) * 0xc + iVar13)) = (uint)bVar1 << 4 | bVar2 >> 4 & 0xffc;
          iVar16 = iVar16 + 1;
          *(uint *)DOA_P((&DAT_800f6404 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar9 + 0xc)) * 0xc + iVar13)) = -(((uint)bVar3 << 6 | (uint)(bVar4 >> 2)) & 0xffc);
          iVar15 = iVar15 + 0xc4;
          *(uint *)DOA_P((&DAT_800f6408 + *(int *)DOA_P(((int)&DAT_800ff8d0 + iVar9 + 0xc)) * 0xc + iVar13)) = CONCAT11(bVar5,bVar6) & 0xffc;
          *(uint *)DOA_P(((int)&DAT_800ff8d0 + iVar9 + 0x10)) = (bVar7 & 3) << 10 | (uint)bVar8 << 2;
          piVar14 = piVar14 + 1;
        } while (iVar16 < 4);
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
}

/* motion_SkipToFrame @0x80097a94 (OV00, 356 bytes)
 * fast-forwards motion streams to a requested frame number */
void (motion_SkipToFrame)(int32_t param_1)
{
    int16_t sVar1;
    int16_t * psVar2;
    int32_t * puVar3;
  sVar1 = (&DAT_8010332c)[param_1];
  if ((sVar1 <= (short)(&DAT_800fddb0)[param_1]) && (sVar1 != -1)) {
    g_motion_skip_flag = 1;
    if (*((int16_t *)DOA_P(*(uint32_t *)DOA_P((&DAT_80103480 + param_1 * 4)))) != -1) {
      do {
        puVar3 = (undefined4 *)DOA_P((&DAT_80103480 + param_1 * 4));
        psVar2 = (short *)DOA_P(*puVar3);
        if (*psVar2 == 1) {
          *puVar3 = DOA_U(psVar2 + 1);
          if ((short)(&DAT_800fddb0)[param_1] < psVar2[1]) {
            *puVar3 = DOA_U(psVar2 + 2);
            (&DAT_8010332c)[param_1] = psVar2[1];
            break;
          }
          *puVar3 = DOA_U(psVar2 + 2);
        }
        else {
          fighter_MotionCommandDispatch(param_1);
        }
      } while (*((int16_t *)DOA_P(*(uint32_t *)DOA_P((&DAT_80103480 + param_1 * 4)))) != -1);
      if (*((int16_t *)DOA_P(*(uint32_t *)DOA_P((&DAT_80103480 + param_1 * 4)))) != -1) {
        g_motion_skip_flag = 0;
        return;
      }
    }
    (&DAT_8010332c)[param_1] = 0xffff;
  }
  g_motion_skip_flag = 0;
}

/* motion_advance_pos_check_limit_8009d544 @0x8009d544 (OV00, 356 bytes)
 * accumulates position by speed, compares to limit; no stream end test */
#pragma push_macro("DAT_80103470")
#undef DAT_80103470
#define DAT_80103470 DOA_G(uint16_t, 0x80103470u)
uint32_t (motion_advance_pos_check_limit_8009d544)(int32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 16;   /* entry $sp: this function's stack locals live in guest RAM */
    int16_t sVar1;
    int32_t uVar2;
    int32_t iVar3;
    int32_t * puVar4;
    int32_t * puVar5;
    int32_t iVar6;
  iVar6 = (&DAT_800fd4e0)[param_1] + (((&DAT_800f03f8)[param_1] + (&DAT_80103a20)[param_1]) * g_p1_00_is_human[param_1].st.g_fighter_anim_speed) / 1000;
  iVar3 = iVar6 + 0x800;
  (&DAT_800fd4e0)[param_1] = iVar6;
  if (iVar3 < 0) {
    iVar3 = iVar6 + 0x17ff;
  }
  if ((int)(&DAT_80103290)[param_1] < iVar3 >> 0xc) {
    puVar4 = (undefined4 *)DOA_P((&DAT_800f0060 + param_1 * 0x1a4));
    iVar3 = 0;
    puVar5 = (undefined4 *)DOA_P((&DAT_800f0070 + param_1 * 0x1a4));
    do {
      *puVar4 = 0;
      puVar4 = puVar4 + 7;
      iVar3 = iVar3 + 1;
      puVar5[-1] = 0;
      puVar5[-2] = 0;
      *puVar5 = puVar5[1];
      puVar5 = puVar5 + 7;
    } while (iVar3 < 0xf);
    *(undefined4 *)DOA_P((&DAT_800fce40 + param_1 * 4)) = 0x7777;
    sVar1 = (&DAT_80103470)[param_1] + 1;
    (&DAT_80103470)[param_1] = sVar1;
    if ((&DAT_8010332c)[param_1] == sVar1) {
      (&DAT_8010388c)[param_1] = 1;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
#undef DAT_80103470
#pragma pop_macro("DAT_80103470")
