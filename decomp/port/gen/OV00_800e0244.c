#include "../doa_port.h"
/* OV00 init_sixteen_piece_array_800e0244 @0x800e0244 size 1708 */
#define DAT_800ee080 DOA_G(uint8_t, 0x800ee080u)
#define DAT_800ee090 DOA_G(uint8_t, 0x800ee090u)
#define DAT_800ee0ac DOA_G(uint8_t, 0x800ee0acu)
#define DAT_800ee0b0 DOA_G(uint8_t, 0x800ee0b0u)
#define DAT_800ee128 DOA_G(uint8_t, 0x800ee128u)
#define DAT_800f5f78 DOA_G(uint8_t, 0x800f5f78u)
#define DAT_800f5f7c DOA_G(uint8_t, 0x800f5f7cu)
#define DAT_800f5f80 DOA_G(uint8_t, 0x800f5f80u)
#define DAT_800f66f0 DOA_G(uint8_t, 0x800f66f0u)
#define tbl_effect_piece_sets (*(uint8_t (*)[72])0x800edff0u)
#define DAT_800f6700 DOA_G(uint8_t, 0x800f6700u)
#define DAT_800f6708 DOA_G(uint8_t, 0x800f6708u)
#define DAT_800f6710 DOA_G(uint8_t, 0x800f6710u)
#define DAT_800f6718 DOA_G(uint8_t, 0x800f6718u)
#define g_stage_tile_wrap_count DOA_G(uint8_t, 0x800940c1u)
#define DAT_80103968 DOA_G(uint8_t, 0x80103968u)
#define DAT_8010396c DOA_G(uint8_t, 0x8010396cu)
#define DAT_80103970 DOA_G(uint8_t, 0x80103970u)
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define tbl_motion_joint_flags (*(int16_t (*)[2])0x80092898u)
static code *const biosA0_rand __attribute__((unused)) = (code *)(uintptr_t)0x800161dcu;
#define biosA0_rand(...) DOA_CALL(0x800161dcu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800e0244_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int16_t * param_1 = (int16_t *)DOA_P(a0);
    uint8_t bVar1;
    uint16_t uVar2;
    int16_t sVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    int32_t * piVar6;
    int32_t iVar7;
    int32_t in_t0 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    int16_t sVar8;
    uint32_t * puVar9;
    int32_t iVar10;
    int32_t iVar11;
    uint8_t * puVar12;
    int16_t sVar13;
    char cVar14;
    int32_t iVar15;
    int32_t iVar16;
    int16_t local_98;
    int16_t local_88;
    int16_t local_80;
    uint8_t local_78;
    uint8_t * local_70;
    uint32_t local_68;
    int32_t local_60;
    int32_t local_58;
    int32_t local_50;
  if (*param_1 != -1) {
    if ((((*param_1 == 2) && (param_1[2] == 1)) && (param_1[5] < 0x1e)) && (param_1[1] == 5)) {
      iVar15 = 0;
      iVar11 = 0;
      *param_1 = 1;
      sVar8 = *(short *)DOA_P((&DAT_800ee128 + in_t0 * 2));
      iVar7 = param_1[4] * 0x3c0;
      puVar12 = &DAT_800f66f0 + iVar7;
      piVar6 = (int *)DOA_P((&DAT_800f6710 + iVar7));
      iVar10 = *(int *)DOA_P((&DAT_800f6700 + iVar7));
      iVar7 = *(int *)DOA_P((&DAT_800f6708 + iVar7));
      do {
        if (*(char *)DOA_P(((int)piVar6 + -0x1e)) < '\x01') {
          iVar10 = piVar6[-4];
          iVar7 = piVar6[-2];
        }
        else {
          *puVar12 = 1;
          *(undefined1 *)DOA_P(((int)piVar6 + -0x1e)) = 0;
          *(undefined1 *)DOA_P(((int)piVar6 + -0x1d)) = 0x14;
          piVar6[4] = iVar10;
          piVar6[6] = iVar7;
          piVar6[1] = 100;
          *piVar6 = iVar15;
          *(int *)DOA_P((&DAT_800f5f78 + iVar11 + param_1[4] * 0xc0)) = (int)sVar8;
        }
        piVar6 = piVar6 + 0xf;
        puVar12 = puVar12 + 0x3c;
        iVar15 = iVar15 + 1;
        iVar11 = iVar11 + 0xc;
      } while (iVar15 < 0x10);
    }
    goto LAB_800e08a0;
  }
  iVar7 = (int)param_1[4];
  *param_1 = 1;
  param_1[2] = 1;
  param_1[5] = 0;
  puVar12 = &DAT_800f66f0 + iVar7 * 0x3c0;
  sVar8 = param_1[1];
  uVar4 = (uint)(tbl_motion_joint_flags[iVar7] != 1);
  if (sVar8 == 2) {
    local_78 = 1;
    local_70 = tbl_effect_piece_sets;
    local_58 = 1;
    local_60 = 0;
    local_50 = 0;
    local_80 = 0x100;
LAB_800e0460:
    local_68 = 3;
    local_88 = 0x100;
  }
  else {
    if (sVar8 == 3) {
      local_78 = 3;
      local_70 = (byte *)DOA_P(0x800ee008);
      local_60 = 800;
      local_58 = 0;
      local_50 = 0x1e;
      local_80 = 0;
      goto LAB_800e0460;
    }
    if (sVar8 == 5) {
      local_78 = 3;
      local_70 = (byte *)DOA_P(0x800ee020);
      local_98 = (short)g_p1_00_is_human[iVar7].st.g_fighter_rot_a;
      local_58 = 0;
      *(int *)DOA_P((&DAT_80103968 + iVar7 * 0xc)) = g_p1_00_is_human[iVar7].st.g_fighter_pos_x;
      local_60 = 1000;
      local_50 = 0x1e;
      *(int *)DOA_P((&DAT_8010396c + param_1[4] * 0xc)) = g_p1_00_is_human[param_1[4]].st.g_fighter_pos_y;
      local_80 = 0;
      *(int *)DOA_P((&DAT_80103970 + param_1[4] * 0xc)) = g_p1_00_is_human[param_1[4]].st.g_fighter_pos_z;
      *(uint *)DOA_P((param_1[4] * 4 + -0x7fefcba0)) = (uint)g_stage_tile_wrap_count;
      goto LAB_800e0460;
    }
  }
  sVar13 = 0;
  iVar16 = 0;
  iVar15 = 0;
  iVar10 = 0;
  iVar11 = 0;
  cVar14 = '\0';
  puVar9 = (undefined4 *)DOA_P((&DAT_800f6718 + iVar7 * 0x3c0));
  sVar8 = 0;
  do {
    *puVar12 = local_78;
    bVar1 = local_70[iVar10];
    *(undefined1 *)DOA_P((puVar9 + -9)) = 0;
    puVar9[2] = 0;
    puVar9[3] = 0;
    puVar9[4] = 0;
    *(undefined2 *)DOA_P((puVar9 + -7)) = 0;
    *puVar9 = 0;
    puVar9[-6] = 0;
    puVar9[1] = local_68;
    puVar9[-4] = 0;
    puVar9[-3] = 0;
    puVar9[-2] = iVar15;
    *(byte *)DOA_P(((int)puVar9 + -0x27)) = bVar1;
    puVar9[-5] = local_60 + iVar16;
    sVar3 = param_1[1];
    if (sVar3 == 2) {
      *(undefined1 *)DOA_P(((int)puVar9 + -0x25)) = 100;
      bVar1 = biosA0_rand();
      *(byte *)DOA_P(((int)puVar9 + -0x26)) = bVar1 & 0xf;
      uVar2 = biosA0_rand();
      *(ushort *)DOA_P(((int)puVar9 + -0x22)) = (uVar2 & 0xf) << 8;
      *(short *)DOA_P(((int)puVar9 + -0x1e)) = sVar8;
      *(short *)DOA_P((puVar9 + -8)) = *(short *)DOA_P((&DAT_800ee090 + param_1[4] * 2)) + sVar13;
      uVar5 = biosA0_rand();
      puVar9[-1] = ((uVar5 & 3) + 1) * 0x50;
    }
    else if (sVar3 == 3) {
      *(char *)DOA_P(((int)puVar9 + -0x25)) = ('\x10' - (char)iVar10) * '\x05' + '\x0f';
      *(char *)DOA_P(((int)puVar9 + -0x26)) = cVar14;
      uVar2 = biosA0_rand();
      *(ushort *)DOA_P(((int)puVar9 + -0x22)) = uVar2 & 0x1f;
      uVar2 = biosA0_rand();
      *(ushort *)DOA_P(((int)puVar9 + -0x1e)) = (uVar2 & 0xf) << 8;
      *(int *)DOA_P((&DAT_800f5f78 + iVar11 + param_1[4] * 0xc0)) = (int)*(short *)DOA_P((&DAT_800ee0ac + uVar4 * 2));
      *(undefined4 *)DOA_P((&DAT_800f5f7c + iVar11 + param_1[4] * 0xc0)) = 0;
      *(int *)DOA_P((&DAT_800f5f80 + iVar11 + param_1[4] * 0xc0)) = (int)*(short *)DOA_P((&DAT_800ee0b0 + uVar4 * 2));
      sVar3 = sVar13 + 0x800;
      if (uVar4 == 0) {
        sVar3 = -sVar13;
      }
      *(short *)DOA_P((puVar9 + -8)) = sVar3;
      puVar9[-1] = 500;
    }
    else if (sVar3 == 5) {
      *(char *)DOA_P(((int)puVar9 + -0x25)) = ('\x10' - (char)iVar10) * '\x02';
      *(undefined1 *)DOA_P(((int)puVar9 + -0x26)) = (&DAT_800ee080)[iVar10];
      uVar2 = biosA0_rand();
      *(ushort *)DOA_P(((int)puVar9 + -0x22)) = uVar2 & 0x1f;
      uVar2 = biosA0_rand();
      *(ushort *)DOA_P(((int)puVar9 + -0x1e)) = (uVar2 & 0xf) << 8;
      *(int *)DOA_P((&DAT_800f5f78 + iVar11 + param_1[4] * 0xc0)) = (int)*(short *)DOA_P((&DAT_800ee0ac + uVar4 * 2));
      *(undefined4 *)DOA_P((&DAT_800f5f7c + iVar11 + param_1[4] * 0xc0)) = 0;
      *(int *)DOA_P((&DAT_800f5f80 + iVar11 + param_1[4] * 0xc0)) = (int)*(short *)DOA_P((&DAT_800ee0b0 + uVar4 * 2));
      sVar3 = sVar13;
      if (uVar4 == 0) {
        sVar3 = -sVar13;
      }
      *(short *)DOA_P((puVar9 + -8)) = local_98 + sVar3;
      puVar9[-1] = 500;
      *puVar9 = puVar9[-2];
    }
    puVar9 = puVar9 + 0xf;
    puVar12 = puVar12 + 0x3c;
    iVar11 = iVar11 + 0xc;
    cVar14 = cVar14 + '\x03';
    iVar10 = iVar10 + 1;
    iVar16 = iVar16 + local_50;
    iVar15 = iVar15 + local_58;
    sVar13 = sVar13 + local_88;
    sVar8 = sVar8 + local_80;
  } while (iVar10 < 0x10);
LAB_800e08a0:
  if (*param_1 < -1) {
    *param_1 = *param_1 + 1;
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800e0244(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 168;
    uint64_t r = P_800e0244_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800ee080
#undef DAT_800ee090
#undef DAT_800ee0ac
#undef DAT_800ee0b0
#undef DAT_800ee128
#undef DAT_800f5f78
#undef DAT_800f5f7c
#undef DAT_800f5f80
#undef DAT_800f66f0
#undef tbl_effect_piece_sets
#undef DAT_800f6700
#undef DAT_800f6708
#undef DAT_800f6710
#undef DAT_800f6718
#undef g_stage_tile_wrap_count
#undef DAT_80103968
#undef DAT_8010396c
#undef DAT_80103970
#undef g_p1_00_is_human
#undef tbl_motion_joint_flags
#undef biosA0_rand
