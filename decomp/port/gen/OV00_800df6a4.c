#include "../doa_port.h"
/* OV00 init_effect_records_by_kind_800df6a4 @0x800df6a4 size 1356 */
#define DAT_800ee194 DOA_G(uint8_t, 0x800ee194u)
#define DAT_800ee198 DOA_G(uint8_t, 0x800ee198u)
#define DAT_800ee19c DOA_G(uint8_t, 0x800ee19cu)
#define DAT_800ee1a8 DOA_G(uint8_t, 0x800ee1a8u)
#define DAT_800ee1b0 DOA_G(uint8_t, 0x800ee1b0u)
#define DAT_800f66f0 DOA_G(uint8_t, 0x800f66f0u)
#define DAT_800f6704 DOA_G(uint8_t, 0x800f6704u)
#define DAT_80102240 DOA_G(uint8_t, 0x80102240u)
#define DAT_80102242 DOA_G(uint8_t, 0x80102242u)
#define tbl_effect_piece_sets (*(uint8_t (*)[72])0x800edff0u)
#define DAT_80102244 DOA_G(uint8_t, 0x80102244u)
#define DAT_80102248 DOA_G(uint8_t, 0x80102248u)
#define DAT_80103968 DOA_G(uint8_t, 0x80103968u)
#define DAT_8010396c DOA_G(uint8_t, 0x8010396cu)
#define g_stage_tile_wrap_count DOA_G(uint8_t, 0x800940c1u)
#define DAT_80103970 DOA_G(uint8_t, 0x80103970u)
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define tbl_rotmatrix_cos_sin DOA_G(uint8_t, 0x8003c12cu)
#define tbl_motion_joint_flags (*(int16_t (*)[2])0x80092898u)
static code *const biosA0_rand __attribute__((unused)) = (code *)(uintptr_t)0x800161dcu;
#define biosA0_rand(...) DOA_CALL(0x800161dcu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800df6a4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int16_t * param_1 = (int16_t *)DOA_P(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint8_t * param_4 = (uint8_t *)DOA_P(a3);
    uint8_t bVar1;
    int16_t sVar2;
    uint16_t uVar3;
    int16_t sVar4;
    uint16_t uVar5;
    uint32_t uVar6;
    int32_t iVar7;
    int32_t iVar8;
    int16_t in_t0 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    int16_t in_t1 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    int32_t in_t2 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    int32_t in_t3 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    int32_t in_t4 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    char in_t5 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    uint8_t in_t6 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    int32_t * piVar9;
    int32_t iVar10;
    int16_t sVar11;
    char cVar12;
    uint8_t uVar13;
    uint8_t * puVar14;
  if (*param_1 != -1) {
    if (*param_1 != 2) {
      return g_doa_last;
    }
    if (param_1[2] != 1) {
      return g_doa_last;
    }
    if (param_1[1] != 6) {
      return g_doa_last;
    }
    *param_1 = 1;
    *(undefined2 *)DOA_P((&DAT_80102240 + param_1[4] * 0xe)) = 0xffff;
    *(undefined2 *)DOA_P((&DAT_80102242 + param_1[4] * 0xe)) = 7;
    *(short *)DOA_P((&DAT_80102248 + param_1[4] * 0xe)) = param_1[4] + 2;
    return g_doa_last;
  }
  sVar4 = param_1[4];
  *param_1 = 1;
  param_1[2] = 1;
  bVar1 = (&DAT_800ee1b0)[sVar4];
  puVar14 = &DAT_800f66f0 + (uint)bVar1 * 0x1e0;
  if (param_1[1] == 7) {
    sVar4 = sVar4 + -2;
    uVar13 = 7;
  }
  else {
    uVar13 = 2;
  }
  iVar8 = (int)sVar4;
  sVar4 = param_1[1];
  uVar6 = (uint)(tbl_motion_joint_flags[iVar8] != 1);
  if (sVar4 == 0) {
    in_t6 = 0x28;
    in_t5 = '\x03';
    param_4 = tbl_effect_piece_sets + 0x18;
    in_t4 = 100;
    in_t3 = 0;
    in_t2 = 0x1130;
    in_t1 = 0x200;
    in_t0 = 0x200;
  }
  else if (sVar4 == 1) {
    in_t6 = 0x14;
    in_t5 = '\x03';
    param_4 = tbl_effect_piece_sets + 0x18;
    in_t4 = 100;
    in_t3 = 0;
    in_t2 = 0x960;
    in_t0 = *(short *)DOA_P((&DAT_800ee198 + uVar6 * 2));
    in_t1 = -0x200;
  }
  else {
    if (sVar4 == 6) {
      in_t6 = 0xf;
      in_t5 = '\0';
      in_t4 = 100;
      in_t3 = 0;
      *(undefined2 *)DOA_P((&DAT_80102240 + iVar8 * 0xe)) = 0;
      *(undefined2 *)DOA_P((&DAT_80102244 + iVar8 * 0xe)) = 0;
      in_t2 = 0x6a4;
    }
    else {
      if (sVar4 != 7) goto LAB_800df8f4;
      in_t6 = 0x14;
      in_t5 = '\x01';
      in_t4 = 0;
      in_t3 = 0x59;
      in_t2 = 300;
    }
    param_4 = tbl_effect_piece_sets;
    in_t1 = 0x200;
    *(int *)DOA_P((&DAT_80103968 + param_1[4] * 0xc)) = g_p1_00_is_human[iVar8].st.g_fighter_pos_x;
    in_t0 = 0x200;
    *(int *)DOA_P((&DAT_8010396c + param_1[4] * 0xc)) = g_p1_00_is_human[iVar8].st.g_fighter_pos_y;
    *(int *)DOA_P((&DAT_80103970 + param_1[4] * 0xc)) = g_p1_00_is_human[iVar8].st.g_fighter_pos_z;
    *(uint *)DOA_P((param_1[4] * 4 + -0x7fefcba0)) = (uint)g_stage_tile_wrap_count;
  }
LAB_800df8f4:
  cVar12 = '\0';
  sVar4 = 0;
  sVar11 = 0;
  iVar10 = 0;
  iVar8 = 0x1194;
  piVar9 = (int *)DOA_P((&DAT_800f6704 + (uint)bVar1 * 0x1e0));
  do {
    *puVar14 = uVar13;
    *(char *)DOA_P(((int)piVar9 + -0x12)) = cVar12;
    *(undefined1 *)DOA_P(((int)piVar9 + -0x11)) = in_t6;
    bVar1 = *param_4;
    *(undefined1 *)DOA_P((piVar9 + -4)) = 0;
    piVar9[5] = 0;
    piVar9[6] = in_t4;
    piVar9[2] = 0;
    piVar9[3] = in_t3;
    piVar9[4] = in_t2;
    piVar9[7] = 0;
    piVar9[8] = 0;
    piVar9[9] = 0;
    *(byte *)DOA_P(((int)piVar9 + -0x13)) = bVar1;
    uVar5 = biosA0_rand();
    *(ushort *)DOA_P(((int)piVar9 + -0xe)) = uVar5 & 0x1f;
    *(short *)DOA_P(((int)piVar9 + -10)) = sVar11;
    sVar2 = param_1[1];
    if (sVar2 == 7) {
      *(short *)DOA_P((piVar9 + -3)) = sVar4;
      uVar3 = *(undefined2 *)DOA_P((&DAT_800ee1a8 + uVar6 * 2));
      piVar9[-1] = 0;
      *piVar9 = iVar8;
      piVar9[1] = 0;
      *(undefined2 *)DOA_P((piVar9 + -2)) = uVar3;
    }
    else {
      if (sVar2 == 0) {
        sVar2 = *(short *)DOA_P((&DAT_800ee194 + param_1[4] * 2));
        *(undefined2 *)DOA_P((piVar9 + -2)) = 0xffe0;
        *(short *)DOA_P((piVar9 + -3)) = sVar4 + sVar2;
      }
      else if (sVar2 == 1) {
        *(undefined2 *)DOA_P((piVar9 + -2)) = *(undefined2 *)DOA_P((&DAT_800ee19c + uVar6 * 2));
        if (uVar6 == 0) {
          *(short *)DOA_P((piVar9 + -3)) = sVar4 + 0x280;
        }
        else {
          *(short *)DOA_P((piVar9 + -3)) = 0x800 - sVar4;
        }
      }
      else if (sVar2 == 6) {
        *(short *)DOA_P((piVar9 + -3)) = sVar4;
        *(undefined2 *)DOA_P((piVar9 + -2)) = *(undefined2 *)DOA_P((&DAT_800ee1a8 + uVar6 * 2));
      }
      iVar7 = (int)*(short *)DOA_P(((*(ushort *)DOA_P((piVar9 + -3)) & 0xfff) * 4 + -0x7ffc3ed2)) * piVar9[4];
      if (iVar7 < 0) {
        iVar7 = iVar7 + 0xfff;
      }
      piVar9[-1] = iVar7 >> 0xc;
      iVar7 = (int)*(short *)DOA_P((&tbl_rotmatrix_cos_sin + (*(ushort *)DOA_P((piVar9 + -3)) & 0xfff) * 4)) * piVar9[4];
      if (iVar7 < 0) {
        iVar7 = iVar7 + 0xfff;
      }
      piVar9[1] = iVar7 >> 0xc;
      *piVar9 = 0;
    }
    cVar12 = cVar12 + in_t5;
    sVar4 = sVar4 + in_t1;
    sVar11 = sVar11 + in_t0;
    piVar9 = piVar9 + 0xf;
    puVar14 = puVar14 + 0x3c;
    iVar8 = iVar8 + 200;
    iVar10 = iVar10 + 1;
    param_4 = param_4 + 1;
  } while (iVar10 < 8);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800df6a4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 128;
    uint64_t r = P_800df6a4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800ee194
#undef DAT_800ee198
#undef DAT_800ee19c
#undef DAT_800ee1a8
#undef DAT_800ee1b0
#undef DAT_800f66f0
#undef DAT_800f6704
#undef DAT_80102240
#undef DAT_80102242
#undef tbl_effect_piece_sets
#undef DAT_80102244
#undef DAT_80102248
#undef DAT_80103968
#undef DAT_8010396c
#undef g_stage_tile_wrap_count
#undef DAT_80103970
#undef g_p1_00_is_human
#undef tbl_rotmatrix_cos_sin
#undef tbl_motion_joint_flags
#undef biosA0_rand
