/* math: readable C for the tested math functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "math.h"

/* math_MulMatrixGte @0x800a2a6c (OV00, 276 bytes)
 * multiplies two 3x3 matrices using GTE and stores the result */
uint32_t (math_MulMatrixGte)(uint32_t * param_1)
{
    uint32_t uVar1;
    int32_t iVar2;
    int32_t uVar3;
    uint32_t uVar4;
    int32_t uVar5;
    int32_t iVar6;
    int32_t uVar7;
    uint32_t uVar8;
    int32_t iVar9;
    uint32_t uVar10;
    int32_t iVar11;
  setCopReg(2,0x4800,param_1[5]);
  setCopReg(2,0x5000,param_1[6]);
  setCopReg(2,0x5800,param_1[7]);
  copFunction(2,0x498012);
  uVar3 = getCopReg(2,0xc800);
  uVar5 = getCopReg(2,0xd000);
  uVar7 = getCopReg(2,0xd800);
  setCopControlWord(2,0x2800,uVar3);
  setCopControlWord(2,0x3000,uVar5);
  setCopControlWord(2,0x3800,uVar7);
  setCopReg(2,0,*param_1 & 0xffff | param_1[1] & 0xffff0000);
  setCopReg(2,0x800,param_1[3]);
  copFunction(2,0x486012);
  uVar4 = getCopReg(2,0x4800);
  iVar6 = getCopReg(2,0x5000);
  uVar8 = getCopReg(2,0x5800);
  setCopReg(2,0,(uint)*(ushort *)DOA_P(((int)param_1 + 2)) | param_1[2] << 0x10);
  setCopReg(2,0x800,(int)*(short *)DOA_P(((int)param_1 + 0xe)));
  copFunction(2,0x486012);
  iVar9 = getCopReg(2,0x4800);
  uVar10 = getCopReg(2,0x5000);
  iVar11 = getCopReg(2,0x5800);
  setCopReg(2,0,(uint)(ushort)param_1[1] | param_1[2] & 0xffff0000);
  setCopReg(2,0x800,param_1[4]);
  copFunction(2,0x486012);
  uVar1 = getCopReg(2,0x4800);
  iVar2 = getCopReg(2,0x5000);
  uVar3 = getCopReg(2,0x5800);
  setCopControlWord(2,0,iVar9 << 0x10 | uVar4 & 0xffff);
  setCopControlWord(2,0x1800,iVar11 << 0x10 | uVar8 & 0xffff);
  setCopControlWord(2,0x800,uVar1 & 0xffff | iVar6 << 0x10);
  setCopControlWord(2,0x1000,iVar2 << 0x10 | uVar10 & 0xffff);
  setCopControlWord(2,0x2000,uVar3);
  return DOA_U(param_1);
}

/* math_RotateYMatrixGte @0x800a2d60 (OV00, 180 bytes)
 * rotates a matrix around Y by angle using GTE multiply */
void (math_RotateYMatrixGte)(uint32_t param_1)
{
    uint32_t uVar1;
    int32_t iVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    int32_t iVar8;
    uint32_t uVar9;
    int32_t uVar10;
  uVar4 = getCopControlWord(2,0);
  uVar5 = getCopControlWord(2,0x1000);
  uVar6 = getCopControlWord(2,0x1800);
  uVar7 = *(uint *)DOA_P((&tbl_rotmatrix_cos_sin + (param_1 & 0xfff) * 4)) & 0xffff;
  uVar9 = *(uint *)DOA_P((&tbl_rotmatrix_cos_sin + (param_1 & 0xfff) * 4)) >> 0x10;
  setCopReg(2,0,uVar9);
  setCopReg(2,0x800,uVar7);
  copFunction(2,0x486012);
  uVar1 = getCopReg(2,0x4800);
  iVar2 = getCopReg(2,0x5000);
  uVar3 = getCopReg(2,0x5800);
  setCopReg(2,0,-uVar7);
  setCopReg(2,0x800,uVar9);
  copFunction(2,0x486012);
  uVar7 = getCopReg(2,0x4800);
  iVar8 = getCopReg(2,0x5000);
  uVar10 = getCopReg(2,0x5800);
  setCopControlWord(2,0,uVar1 & 0xffff | uVar4 & 0xffff0000);
  setCopControlWord(2,0x800,uVar7 & 0xffff | iVar2 << 0x10);
  setCopControlWord(2,0x1000,uVar5 & 0xffff | iVar8 << 0x10);
  setCopControlWord(2,0x1800,uVar3 & 0xffff | uVar6 & 0xffff0000);
  setCopControlWord(2,0x2000,uVar10);
}

/* math_SqrtLZCS @0x800aa454 (OV00, 104 bytes)
 * integer square root using table and GTE leading-zero count */
uint32_t (math_SqrtLZCS)(int32_t param_1)
{
    uint32_t uVar1;
    int32_t iVar2;
  setCopReg(2,0xf000,param_1);
  uVar1 = getCopReg(2,0xf800);
  if (uVar1 == 0x20) {
    return 0;
  }
  uVar1 = uVar1 & 0xfffffffe;
  if ((int)(uVar1 - 0x18) < 0) {
    iVar2 = param_1 >> (0x18 - uVar1 & 0x1f);
  }
  else {
    iVar2 = param_1 << (uVar1 - 0x18 & 0x1f);
  }
  return DOA_U((uint)((int)*(short *)DOA_P((&tbl_sqrt_lookup + (iVar2 + -0x40) * 2)) << ((int)(0x1f - uVar1) >> 1 & 0x1fU)) >> 0xc);
}

/* math_RandomFromTable16Copy @0x800bbf9c (OV00, 108 bytes)
 * copies 16 word table to stack, returns entry picked by random low nibble */
#pragma push_macro("local_48")
#undef local_48
#define local_48 (*(uint32_t (*)[16])DOA_P(_esp + (-72)))
uint32_t (math_RandomFromTable16Copy)(void)
{
    const uint32_t _esp = g_doa_sp + 88;   /* entry $sp: this function's stack locals live in guest RAM */
    uint32_t uVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint32_t * puVar4;
    uint32_t * puVar5;
  puVar5 = local_48;
  puVar4 = &tbl_random_table16;
  do {
    uVar1 = puVar4[1];
    uVar2 = puVar4[2];
    uVar3 = puVar4[3];
    *puVar5 = *puVar4;
    puVar5[1] = uVar1;
    puVar5[2] = uVar2;
    puVar5[3] = uVar3;
    puVar4 = puVar4 + 4;
    puVar5 = puVar5 + 4;
  } while (puVar4 != tbl_random_table_rows);
  uVar1 = biosA0_rand();
  return DOA_U(local_48[uVar1 & 0xf]);
}
#undef local_48
#pragma pop_macro("local_48")

/* math_RandomFromTableRow @0x800bc008 (OV00, 136 bytes)
 * copies 5 by 16 table to stack, returns entry by row index and random nibble */
#pragma push_macro("local_148")
#undef local_148
#define local_148 (*(uint32_t (*)[80])DOA_P(_esp + (-328)))
uint32_t (math_RandomFromTableRow)(uint32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 344;   /* entry $sp: this function's stack locals live in guest RAM */
    uint32_t uVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint32_t * puVar4;
    uint32_t * puVar5;
  puVar5 = local_148;
  puVar4 = tbl_random_table_rows;
  do {
    uVar1 = puVar4[1];
    uVar2 = puVar4[2];
    uVar3 = puVar4[3];
    *puVar5 = *puVar4;
    puVar5[1] = uVar1;
    puVar5[2] = uVar2;
    puVar5[3] = uVar3;
    puVar4 = puVar4 + 4;
    puVar5 = puVar5 + 4;
  } while (puVar4 != &tbl_random_table_rows_end);
  uVar1 = biosA0_rand();
  return DOA_U(local_148[(param_1 & 0xff) * 0x10 + (uVar1 & 0xf)]);
}
#undef local_148
#pragma pop_macro("local_148")

/* return_arg0_plus_rand_mod_masked_span_800bc118 @0x800bc118 (OV00, 112 bytes)
 * arg0 + rand % ((arg1-arg0)&0xfff) */
int32_t (return_arg0_plus_rand_mod_masked_span_800bc118)(int32_t param_1, int32_t param_2)
{
    int32_t iVar1;
    uint32_t uVar2;
  iVar1 = biosA0_rand();
  uVar2 = param_2 - param_1 & 0xfff;
  if (uVar2 == 0) {
    trap(0x1c00);
  }
  if ((uVar2 == 0xffffffff) && (iVar1 == -0x80000000)) {
    trap(0x1800);
  }
  return DOA_U(param_1 + iVar1 % (int)uVar2);
}

/* math_SinTableLookup @0x8001e458 (SLUS, 144 bytes)
 * quadrant folded 12-bit angle to sine table entry */
int32_t (math_SinTableLookup)(int32_t param_1)
{
    int32_t iVar1;
  if (param_1 < 0x801) {
    if (param_1 < 0x401) {
      iVar1 = (int)*(short *)DOA_P((&tbl_sin_4096 + param_1 * 2));
    }
    else {
      iVar1 = (int)*(short *)DOA_P((&tbl_sin_4096 + (0x800 - param_1) * 2));
    }
  }
  else if (param_1 < 0xc01) {
    iVar1 = -(int)*(short *)DOA_P((param_1 * 2 + -0x7ffc5b84));
  }
  else {
    iVar1 = -(int)*(short *)DOA_P((&tbl_sin_4096 + (0x1000 - param_1) * 2));
  }
  return iVar1;
}

/* rcos @0x8001e4ec (SLUS, 160 bytes)
 * cosine lookup 4096 per turn via quarter-wave tables */
int32_t (rcos)(uint32_t param_1)
{
    int32_t iVar1;
    uint32_t uVar2;
  if ((int)param_1 < 0) {
    param_1 = -param_1;
  }
  uVar2 = param_1 & 0xfff;
  if (uVar2 < 0x801) {
    if (uVar2 < 0x401) {
      iVar1 = (int)*(short *)DOA_P((&tbl_sin_4096 + (0x400 - uVar2) * 2));
    }
    else {
      iVar1 = -(int)*(short *)DOA_P((&tbl_rcos_sin_lookup + uVar2 * 2));
    }
  }
  else if (uVar2 < 0xc01) {
    iVar1 = -(int)*(short *)DOA_P((&tbl_sin_4096 + (0xc00 - uVar2) * 2));
  }
  else {
    iVar1 = (int)*(short *)DOA_P((uVar2 * 2 + -0x7ffc6384));
  }
  return iVar1;
}

/* compute_clamped_dq_values_call_setdqa_setdqb_8001e58c @0x8001e58c (SLUS, 260 bytes)
 * SetDQA(clamped (-p1*p2/(p2-p1)<<8)/p3); SetDQB; only if p2-p1>99 */
void (compute_clamped_dq_values_call_setdqa_setdqb_8001e58c)(int32_t param_1, int32_t param_2, int32_t param_3)
{
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
  iVar2 = param_2 - param_1;
  if (99 < iVar2) {
    if (iVar2 == 0) {
      trap(0x1c00);
    }
    if ((iVar2 == -1) && (-param_1 * param_2 == -0x80000000)) {
      trap(0x1800);
    }
    if (iVar2 == 0) {
      trap(0x1c00);
    }
    if ((iVar2 == -1) && (param_2 << 0xc == -0x80000000)) {
      trap(0x1800);
    }
    iVar1 = doa_divs((-param_1 * param_2), iVar2) << 8;
    iVar3 = doa_divs(iVar1, param_3);
    if (iVar3 < -0x8000) {
      iVar3 = -0x8000;
    }
    if (0x7fff < iVar3) {
      iVar3 = 0x7fff;
    }
    SetDQA(iVar3);
    SetDQB((param_2 << 0xc) / iVar2 << 0xc);
  }
}

/* math_CordicRadius @0x8001e69c (SLUS, 340 bytes)
 * CORDIC iterations with gain constant 0x5d50ad, shifts 1..6, returns hypotenuse */
#pragma push_macro("local_3c")
#undef local_3c
#define local_3c (*(int32_t (*)[6])DOA_P(_esp + (-60)))
#pragma push_macro("local_24")
#undef local_24
#define local_24 (*(int32_t *)DOA_P(_esp + (-36)))
#pragma push_macro("local_1c")
#undef local_1c
#define local_1c (*(int32_t (*)[7])DOA_P(_esp + (-28)))
uint32_t (math_CordicRadius)(int32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 80;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
    int32_t * piVar2;
    uint32_t uVar3;
    int32_t * piVar4;
  uVar3 = 1;
  piVar4 = local_1c;
  piVar2 = local_3c;
  local_3c[0] = param_1 + 0x5d50ad;
  local_1c[0] = param_1 + -0x5d50ad;
  do {
    piVar4 = piVar4 + 1;
    if (uVar3 == 4) {
      iVar1 = local_3c[3] >> 4;
      if (local_1c[3] < 0) {
        local_3c[3] = local_3c[3] + (local_1c[3] >> 4);
        local_1c[3] = local_1c[3] + iVar1;
        if (local_1c[3] < 0) goto LAB_8001e7b8;
        local_3c[4] = local_3c[3] - (local_1c[3] >> 4);
        local_1c[4] = local_1c[3] - (local_3c[3] >> 4);
      }
      else {
        local_3c[3] = local_3c[3] - (local_1c[3] >> 4);
        local_1c[3] = local_1c[3] - iVar1;
        if (local_1c[3] < 0) {
LAB_8001e7b8:
          local_3c[4] = local_3c[3] + (local_1c[3] >> 4);
          local_1c[4] = local_1c[3] + (local_3c[3] >> 4);
        }
        else {
          local_3c[4] = local_3c[3] - (local_1c[3] >> 4);
          local_1c[4] = local_1c[3] - (local_3c[3] >> 4);
        }
      }
    }
    else {
      iVar1 = piVar2[8];
      if (iVar1 < 0) {
        piVar2[1] = *piVar2 + (iVar1 >> (uVar3 & 0x1f));
        local_1c[uVar3] = piVar2[8] + (*piVar2 >> (uVar3 & 0x1f));
      }
      else {
        piVar2[1] = *piVar2 - (iVar1 >> (uVar3 & 0x1f));
        *piVar4 = piVar2[8] - (*piVar2 >> (uVar3 & 0x1f));
      }
    }
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 1;
    if (6 < (int)uVar3) {
      return local_24;
    }
  } while( true );
}
#undef local_3c
#pragma pop_macro("local_3c")
#undef local_24
#pragma pop_macro("local_24")
#undef local_1c
#pragma pop_macro("local_1c")

/* math_Sqrt12 @0x8001e7f0 (SLUS, 152 bytes)
 * integer square root with leading-zero normalise and CORDIC helper 8001e69c */
int32_t (math_Sqrt12)(int32_t param_1)
{
    int32_t iVar1;
    uint32_t uVar2;
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = gte_LeadingZeroCount(param_1);
    uVar2 = 8 - iVar1 >> 1;
    if (8 - iVar1 < 0) {
      uVar2 = uVar2 + 1;
      iVar1 = param_1 << (uVar2 * -2 & 0x1f);
    }
    else {
      iVar1 = param_1 >> ((uVar2 & 0xf) << 1);
    }
    uVar2 = uVar2 - 6;
    if ((int)uVar2 < 0) {
      iVar1 = math_CordicRadius(iVar1);
      iVar1 = iVar1 >> (-uVar2 & 0x1f);
    }
    else {
      iVar1 = math_CordicRadius(iVar1);
      iVar1 = iVar1 << (uVar2 & 0x1f);
    }
  }
  return iVar1;
}

/* math_Atan2 @0x80023b3c (SLUS, 284 bytes)
 * fixed-point arctan of y/x via quarter-angle table, quadrant fixup, 4096 = 360 degrees */
int32_t (math_Atan2)(uint32_t param_1, uint32_t param_2)
{
    bool bVar1;
    bool bVar2;
    int32_t iVar3;
    int32_t iVar4;
  bVar1 = (int)param_2 < 0;
  if (bVar1) {
    param_2 = -param_2;
  }
  bVar2 = (int)param_1 < 0;
  if (bVar2) {
    param_1 = -param_1;
  }
  if ((param_2 != 0) || (iVar3 = 0, param_1 != 0)) {
    if ((int)param_1 < (int)param_2) {
      iVar3 = (int)param_2 >> 10;
      if ((param_1 & 0x7fe00000) == 0) {
        iVar4 = doa_divs((int)(param_1 << 10), (int)param_2);
        if ((param_2 == 0xffffffff) && (param_1 << 10 == -0x80000000)) {
          trap(0x1800);
        }
      }
      else {
        iVar4 = doa_divs((int)param_1, iVar3);
      }
      iVar3 = (int)*(short *)DOA_P((&DAT_8004012c + iVar4 * 2));
    }
    else {
      iVar3 = (int)param_1 >> 10;
      if ((param_2 & 0x7fe00000) == 0) {
        iVar4 = doa_divs((int)(param_2 << 10), (int)param_1);
        if ((param_1 == 0xffffffff) && (param_2 << 10 == -0x80000000)) {
          trap(0x1800);
        }
      }
      else {
        iVar4 = doa_divs((int)param_2, iVar3);
      }
      iVar3 = 0x400 - *(short *)DOA_P((&DAT_8004012c + iVar4 * 2));
    }
    if (bVar1) {
      iVar3 = 0x800 - iVar3;
    }
    if (bVar2) {
      iVar3 = -iVar3;
    }
  }
  return iVar3;
}

/* math_AddDouble @0x80034fec (SLUS, 884 bytes)
 * libgcc soft-float double add (adddf3) using 64-bit helpers */
#pragma push_macro("local_48")
#undef local_48
#define local_48 (*(uint32_t *)DOA_P(_esp + (-72)))
#pragma push_macro("local_44")
#undef local_44
#define local_44 (*(uint32_t *)DOA_P(_esp + (-68)))
#pragma push_macro("local_40")
#undef local_40
#define local_40 (*(uint32_t *)DOA_P(_esp + (-64)))
#pragma push_macro("local_3c")
#undef local_3c
#define local_3c (*(uint32_t *)DOA_P(_esp + (-60)))
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(int32_t *)DOA_P(_esp + (-56)))
#pragma push_macro("local_34")
#undef local_34
#define local_34 (*(int32_t *)DOA_P(_esp + (-52)))
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(uint32_t *)DOA_P(_esp + (-48)))
#pragma push_macro("local_2c")
#undef local_2c
#define local_2c (*(uint32_t *)DOA_P(_esp + (-44)))
uint64_t (math_AddDouble)(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    const uint32_t _esp = g_doa_sp + 96;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
    uint32_t uVar2;
    uint32_t * puVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    uint32_t uVar7;
  local_30 = 0;
  uVar7 = 0;
  local_2c = 0;
  if (((param_2 & 0x7fffffff) == 0) && (param_1 == 0)) goto LAB_80035334;
  if ((param_4 & 0x7fffffff) == 0) {
    uVar4 = param_1;
    uVar2 = param_2;
    if (param_3 != 0) goto LAB_80035070;
  }
  else {
LAB_80035070:
    uVar5 = (int)param_2 >> 0x14 & 0x7ff;
    uVar6 = (int)param_4 >> 0x14 & 0x7ff;
    uVar4 = param_1;
    uVar2 = param_2;
    if (uVar5 <= uVar6 + 0x36) {
      if (uVar5 + 0x36 < uVar6) goto LAB_80035334;
      local_44 = param_2 & 0xfffff | 0x100000;
      local_3c = param_4 & 0xfffff | 0x100000;
      local_48 = param_1;
      local_40 = param_3;
      if ((int)param_2 < 0) {
        math_Neg64(&local_48,param_1,local_44);
      }
      if ((param_4 & 0x80000000) != 0) {
        math_Neg64(&local_40,local_40,local_3c);
      }
      math_Shift64(&local_48,0,local_48,local_44,9);
      puVar3 = &local_40;
      math_Shift64(puVar3,0,local_40,local_3c,9);
      iVar1 = uVar5 - uVar6;
      if (uVar6 < uVar5) {
        uVar4 = local_40;
        uVar2 = local_3c;
        uVar6 = uVar5;
      }
      else {
        puVar3 = &local_48;
        iVar1 = uVar6 - uVar5;
        uVar4 = local_48;
        uVar2 = local_44;
      }
      math_Shift64(puVar3,1,uVar4,uVar2,iVar1);
      math_Add64(&local_48,local_48,local_44,local_40,local_3c);
      if ((int)local_44 < 0) {
        uVar7 = 0x80000000;
        math_Neg64(&local_48,local_48,local_44);
      }
      else if ((local_44 == 0) && (local_48 == 0)) {
        param_3 = local_30;
        param_4 = local_2c;
        goto LAB_80035334;
      }
      while ((local_44 & 0xe0000000) == 0) {
        math_Shift64(&local_48,0,local_48,local_44,1);
        uVar6 = uVar6 - 1;
      }
      if ((local_44 & 0x40000000) != 0) {
        uVar6 = uVar6 + 1;
        math_Shift64(&local_48,1,local_48,local_44,1);
      }
      local_38 = 0xff;
      local_34 = 0;
      if ((local_48 & 0x200) != 0) {
        local_38 = 0x100;
      }
      math_Add64(&local_48,local_48,local_44,local_38,0);
      if ((local_44 & 0x40000000) != 0) {
        uVar6 = uVar6 + 1;
        math_Shift64(&local_48,1,local_48,local_44,1);
      }
      math_Shift64(&local_48,1,local_48,local_44,9);
      local_44 = local_44 & 0xffefffff;
      if ((int)uVar6 < 0x7ff) {
        uVar4 = local_48;
        uVar2 = uVar7 | uVar6 << 0x14 | local_44;
      }
      else {
        math_RaiseFpError(0x22,0xb);
        uVar2 = 0x7ff00000;
        if (uVar7 != 0) {
          uVar2 = 0xfff00000;
        }
        uVar4 = 0;
      }
    }
  }
  param_4 = uVar2;
  param_3 = uVar4;
LAB_80035334:
  return CONCAT44(param_4,param_3);
}
#undef local_48
#pragma pop_macro("local_48")
#undef local_44
#pragma pop_macro("local_44")
#undef local_40
#pragma pop_macro("local_40")
#undef local_3c
#pragma pop_macro("local_3c")
#undef local_38
#pragma pop_macro("local_38")
#undef local_34
#pragma pop_macro("local_34")
#undef local_30
#pragma pop_macro("local_30")
#undef local_2c
#pragma pop_macro("local_2c")

/* math_Add64 @0x8003536c (SLUS, 172 bytes)
 * 64-bit add of two 32-bit pairs with carry */
#pragma push_macro("local_res8")
#undef local_res8
#define local_res8 (*(int32_t *)DOA_P(_esp + (8)))
uint32_t (math_Add64)(uint32_t * param_1, uint32_t param_2, int32_t param_3, uint32_t param_4, int32_t param_5)
{
    const uint32_t _esp = g_doa_sp + 40;   /* entry $sp: this function's stack locals live in guest RAM */
    uint32_t uVar1;
    uint32_t local_c;
  local_c = param_2 >> 0x10;
  uVar1 = (param_2 & 0xffff) + (param_4 & 0xffff);
  if ((uVar1 & 0x10000) != 0) {
    local_c = local_c + 1;
  }
  local_c = local_c + (param_4 >> 0x10);
  local_res8 = param_3;
  if ((local_c & 0x10000) != 0) {
    local_res8 = param_3 + 1;
  }
  *param_1 = local_c * 0x10000 | uVar1 & 0xffff;
  param_1[1] = local_res8 + param_5;
  return DOA_U(param_1);
}
#undef local_res8
#pragma pop_macro("local_res8")

/* math_AddFloat @0x8003541c (SLUS, 420 bytes)
 * libgcc soft-float single add (addsf3) */
uint32_t (math_AddFloat)(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1;
    uint32_t uVar2;
    int32_t iVar3;
    int32_t iVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    uint32_t uVar7;
  uVar7 = 0;
  if ((param_1 & 0x7fffffff) != 0) {
    if ((param_2 & 0x7fffffff) == 0) goto LAB_800355b0;
    uVar5 = (int)param_1 >> 0x17 & 0xff;
    uVar6 = (int)param_2 >> 0x17 & 0xff;
    if (uVar6 + 0x19 < uVar5) goto LAB_800355b0;
    if (uVar6 <= uVar5 + 0x19) {
      uVar2 = param_1 & 0x7fffff | 0x800000;
      iVar3 = uVar2 * 0x40;
      uVar1 = param_2 & 0x7fffff | 0x800000;
      iVar4 = uVar1 * 0x40;
      if ((int)param_1 < 0) {
        iVar3 = uVar2 * -0x40;
      }
      if ((param_2 & 0x80000000) != 0) {
        iVar4 = uVar1 * -0x40;
      }
      if (uVar6 < uVar5) {
        iVar4 = iVar4 >> (uVar5 - uVar6 & 0x1f);
        uVar6 = uVar5;
      }
      else {
        iVar3 = iVar3 >> (uVar6 - uVar5 & 0x1f);
      }
      uVar5 = iVar3 + iVar4;
      if ((int)uVar5 < 0) {
        uVar5 = -uVar5;
        uVar7 = 0x80000000;
      }
      else if (uVar5 == 0) {
        return 0;
      }
      for (; (uVar5 & 0xe0000000) == 0; uVar5 = uVar5 << 1) {
        uVar6 = uVar6 - 1;
      }
      if ((uVar5 & 0x40000000) != 0) {
        uVar5 = (int)uVar5 >> 1;
        uVar6 = uVar6 + 1;
      }
      uVar1 = uVar5 + 0x20;
      if ((uVar5 & 0x40) == 0) {
        uVar1 = uVar5 + 0x1f;
      }
      if ((uVar1 & 0x40000000) != 0) {
        uVar1 = (int)uVar1 >> 1;
        uVar6 = uVar6 + 1;
      }
      if (uVar6 < 0xff) {
        uVar6 = uVar7 | uVar6 << 0x17 | (int)uVar1 >> 6 & 0xff7fffffU;
      }
      else {
        math_RaiseFpError(0x22,10);
        uVar6 = 0x7f800000;
        if (uVar7 != 0) {
          uVar6 = 0xff800000;
        }
      }
      return uVar6;
    }
  }
  param_1 = param_2;
LAB_800355b0:
  return DOA_U(param_1);
}

/* math_Shift64 @0x800355cc (SLUS, 188 bytes)
 * 64-bit shift left/right arithmetic by count */
#pragma push_macro("local_res8")
#undef local_res8
#define local_res8 (*(uint32_t *)DOA_P(_esp + (8)))
#pragma push_macro("local_resc")
#undef local_resc
#define local_resc (*(uint32_t *)DOA_P(_esp + (12)))
uint32_t (math_Shift64)(uint32_t * param_1, int32_t param_2, uint32_t param_3, uint32_t param_4, int32_t param_5)
{
    const uint32_t _esp = g_doa_sp + 24;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
  local_res8 = param_3;
  local_resc = param_4;
  if (param_2 == 0) {
    iVar1 = 0;
    if (0 < param_5) {
      do {
        local_resc = local_resc << 1;
        if ((local_res8 & 0x80000000) != 0) {
          local_resc = local_resc | 1;
        }
        local_res8 = local_res8 << 1;
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_5);
    }
  }
  else {
    iVar1 = 0;
    if (0 < param_5) {
      do {
        local_res8 = local_res8 >> 1;
        if ((local_resc & 1) != 0) {
          local_res8 = local_res8 | 0x80000000;
        }
        local_resc = (int)local_resc >> 1;
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_5);
    }
  }
  *param_1 = local_res8;
  param_1[1] = local_resc;
  return DOA_U(param_1);
}
#undef local_res8
#pragma pop_macro("local_res8")
#undef local_resc
#pragma pop_macro("local_resc")

/* math_DivDouble @0x8003568c (SLUS, 736 bytes)
 * libgcc soft-float double divide (divdf3) shift-subtract loop */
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
#pragma push_macro("local_3c")
#undef local_3c
#define local_3c (*(int32_t *)DOA_P(_esp + (-60)))
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(int32_t *)DOA_P(_esp + (-56)))
#pragma push_macro("local_34")
#undef local_34
#define local_34 (*(uint32_t *)DOA_P(_esp + (-52)))
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(int32_t *)DOA_P(_esp + (-48)))
#pragma push_macro("local_2c")
#undef local_2c
#define local_2c (*(uint32_t *)DOA_P(_esp + (-44)))
#pragma push_macro("local_28")
#undef local_28
#define local_28 (*(int32_t *)DOA_P(_esp + (-40)))
#pragma push_macro("local_24")
#undef local_24
#define local_24 (*(int32_t *)DOA_P(_esp + (-36)))
uint64_t (math_DivDouble)(int32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4)
{
    const uint32_t _esp = g_doa_sp + 104;   /* entry $sp: this function's stack locals live in guest RAM */
    bool bVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
    uint32_t uVar5;
  iVar3 = ((int)param_2 >> 0x14 & 0x7ffU) - ((int)param_4 >> 0x14 & 0x7ffU);
  iVar4 = iVar3 + 0x3fe;
  uVar5 = param_2 & 0x80000000 ^ param_4 & 0x80000000;
  if (((param_4 & 0x7fffffff) == 0) && (param_3 == 0)) {
    bVar1 = uVar5 == 0;
    uVar5 = 0xffffffff;
    if (bVar1) {
      uVar5 = 0x7fffffff;
    }
    local_50 = 0xffffffff;
  }
  else if (((param_2 & 0x7fffffff) == 0) && (param_1 == 0)) {
    local_50 = 0;
  }
  else {
    local_34 = param_2 & 0xfffff | 0x100000;
    local_2c = param_4 & 0xfffff | 0x100000;
    local_38 = param_1;
    local_30 = param_3;
    iVar2 = compare_two_u64_return_minus1_0_1_8003596c(param_1,local_34,param_3,local_2c);
    if (iVar2 < 0) {
      iVar4 = iVar3 + 0x3fd;
      math_Shift64(&local_38,0,local_38,local_34,1);
    }
    local_44 = 0x200000;
    local_48 = 0;
    local_50 = 0;
    local_4c = 0;
    do {
      iVar3 = compare_two_u64_return_minus1_0_1_8003596c(local_38,local_34,local_30,local_2c);
      if (-1 < iVar3) {
        local_4c = local_4c | local_44;
        local_50 = local_50 | local_48;
        math_Neg64(&local_28,local_30,local_2c);
        math_Add64(&local_38,local_38,local_34,local_28,local_24);
      }
      math_Shift64(&local_38,0,local_38,local_34,1);
      math_Shift64U(&local_48,1,local_48,local_44,1);
    } while ((local_44 != 0) || (local_48 != 0));
    if (iVar4 < 0) {
      local_40 = 1 << (-iVar4 & 0x1fU);
      local_3c = 0;
      iVar2 = 0;
      math_Add64(&local_50,local_50,local_4c,local_40,0);
      iVar3 = -iVar4 + 1;
    }
    else {
      iVar3 = 1;
      local_3c = 0;
      local_40 = 1;
      iVar2 = iVar4 + 1;
      math_Add64(&local_50,local_50,local_4c,1,0);
    }
    math_Shift64U(&local_50,1,local_50,local_4c,iVar3);
    local_4c = local_4c & 0xffefffff;
    if (iVar2 < 0x7ff) {
      uVar5 = uVar5 | iVar2 << 0x14 | local_4c;
    }
    else {
      math_RaiseFpError(0x22,0xf);
      bVar1 = uVar5 != 0;
      uVar5 = 0x7ff00000;
      if (bVar1) {
        uVar5 = 0xfff00000;
      }
      local_50 = 0;
    }
  }
  return CONCAT44(uVar5,local_50);
}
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
#undef local_3c
#pragma pop_macro("local_3c")
#undef local_38
#pragma pop_macro("local_38")
#undef local_34
#pragma pop_macro("local_34")
#undef local_30
#pragma pop_macro("local_30")
#undef local_2c
#pragma pop_macro("local_2c")
#undef local_28
#pragma pop_macro("local_28")
#undef local_24
#pragma pop_macro("local_24")

/* compare_two_u64_return_minus1_0_1_8003596c @0x8003596c (SLUS, 80 bytes)
 * hi/lo unsigned compares return 1, -1, 0 */
uint32_t (compare_two_u64_return_minus1_0_1_8003596c)(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    int32_t uVar1;
  if (param_4 < param_2) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0xffffffff;
    if (((param_4 <= param_2) && (uVar1 = 1, param_1 <= param_3)) && (uVar1 = 0xffffffff, param_3 <= param_1)) {
      uVar1 = 0;
    }
  }
  return uVar1;
}

/* math_Shift64U @0x800359bc (SLUS, 188 bytes)
 * 64-bit logical shift left/right by count */
#pragma push_macro("local_res8")
#undef local_res8
#define local_res8 (*(uint32_t *)DOA_P(_esp + (8)))
#pragma push_macro("local_resc")
#undef local_resc
#define local_resc (*(uint32_t *)DOA_P(_esp + (12)))
uint32_t (math_Shift64U)(uint32_t * param_1, int32_t param_2, uint32_t param_3, uint32_t param_4, int32_t param_5)
{
    const uint32_t _esp = g_doa_sp + 24;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
  local_res8 = param_3;
  local_resc = param_4;
  if (param_2 == 0) {
    iVar1 = 0;
    if (0 < param_5) {
      do {
        local_resc = local_resc << 1;
        if ((local_res8 & 0x80000000) != 0) {
          local_resc = local_resc | 1;
        }
        local_res8 = local_res8 << 1;
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_5);
    }
  }
  else {
    iVar1 = 0;
    if (0 < param_5) {
      do {
        local_res8 = local_res8 >> 1;
        if ((local_resc & 1) != 0) {
          local_res8 = local_res8 | 0x80000000;
        }
        local_resc = local_resc >> 1;
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_5);
    }
  }
  *param_1 = local_res8;
  param_1[1] = local_resc;
  return DOA_U(param_1);
}
#undef local_res8
#pragma pop_macro("local_res8")
#undef local_resc
#pragma pop_macro("local_resc")

/* float32_bits_to_float64_bits_convert_80035a7c @0x80035a7c (SLUS, 348 bytes)
 * exponent rebias 0x380, mantissa shifts via math_Shift64, returns 64-bit value */
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(int32_t *)DOA_P(_esp + (-48)))
#pragma push_macro("local_2c")
#undef local_2c
#define local_2c (*(uint32_t *)DOA_P(_esp + (-44)))
uint64_t (float32_bits_to_float64_bits_convert_80035a7c)(uint32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 72;   /* entry $sp: this function's stack locals live in guest RAM */
    uint32_t uVar1;
    int32_t iVar2;
  if ((param_1 & 0x7fffffff) == 0) {
    local_2c = param_1 & 0x80000000;
    local_30 = 0;
  }
  else {
    local_2c = param_1 & 0x7fffff;
    uVar1 = (int)param_1 >> 0x17 & 0xff;
    local_30 = 0;
    if (uVar1 == 0) {
      iVar2 = 0x37e;
      uVar1 = param_1 & 0x600000;
      while (uVar1 != 0) {
        math_Shift64(&local_30,1,local_30,local_2c,1);
        iVar2 = iVar2 + 1;
        uVar1 = local_2c & 0xffe00000;
      }
      for (; (local_2c & 0x100000) == 0; local_2c = local_2c << 1) {
        iVar2 = iVar2 + -1;
      }
      local_2c = local_2c & 0xffefffff;
    }
    else {
      iVar2 = uVar1 + 0x380;
      math_Shift64(&local_30,1,0,local_2c,3);
    }
    local_2c = param_1 & 0x80000000 | iVar2 << 0x14 | local_2c;
  }
  return CONCAT44(local_2c,local_30);
}
#undef local_30
#pragma pop_macro("local_30")
#undef local_2c
#pragma pop_macro("local_2c")

/* math_DoubleToInt @0x80035bdc (SLUS, 252 bytes)
 * libgcc fixdfsi double to signed int with overflow event */
#pragma push_macro("local_20")
#undef local_20
#define local_20 (*(int32_t *)DOA_P(_esp + (-32)))
#pragma push_macro("local_1c")
#undef local_1c
#define local_1c (*(uint32_t *)DOA_P(_esp + (-28)))
uint32_t (math_DoubleToInt)(int32_t param_1, uint32_t param_2)
{
    const uint32_t _esp = g_doa_sp + 56;   /* entry $sp: this function's stack locals live in guest RAM */
    uint32_t uVar1;
    int32_t iVar2;
  if (((param_2 & 0x7fffffff) == 0) && (param_1 == 0)) {
    local_1c = param_2 & 0x80000000;
  }
  else {
    uVar1 = (int)param_2 >> 0x14 & 0x7ff;
    iVar2 = uVar1 - 0x41d;
    if (iVar2 < 1) {
      local_1c = param_2 & 0xfffff | 0x100000;
      local_20 = param_1;
      math_Shift64(&local_20,0,param_1,local_1c,10);
      if ((uVar1 - 0x3fe < 0x20) && (local_1c != 0)) {
        local_1c = (int)local_1c >> (-iVar2 & 0x1fU);
        if ((int)param_2 < 0) {
          local_1c = -local_1c;
        }
      }
      else {
        local_1c = 0;
      }
    }
    else {
      math_RaiseFpError(0x22,0x11);
      local_1c = 0x7fffffff;
      if ((int)param_2 < 0) {
        local_1c = 0x80000000;
      }
    }
  }
  return local_1c;
}
#undef local_20
#pragma pop_macro("local_20")
#undef local_1c
#pragma pop_macro("local_1c")

/* float32_to_int32_saturating_80035cdc @0x80035cdc (SLUS, 180 bytes)
 * exponent extract, shift mantissa, 0x80000000/0x7fffffff on overflow, math_RaiseFpError */
uint32_t (float32_to_int32_saturating_80035cdc)(uint32_t param_1)
{
    uint32_t uVar1;
    uint32_t uVar2;
    int32_t iVar3;
  if ((param_1 & 0x7fffffff) == 0) {
    uVar1 = param_1 & 0x80000000;
  }
  else {
    uVar1 = (int)param_1 >> 0x17 & 0xff;
    iVar3 = uVar1 - 0x9d;
    if (iVar3 < 1) {
      uVar2 = param_1 & 0x7fffff | 0x800000;
      if ((uVar1 - 0x7e < 0x20) && (uVar2 != 0)) {
        uVar1 = (int)(uVar2 << 7) >> (-iVar3 & 0x1fU);
        if ((int)param_1 < 0) {
          uVar1 = -uVar1;
        }
      }
      else {
        uVar1 = 0;
      }
    }
    else if ((int)param_1 < 0) {
      uVar1 = 0x80000000;
    }
    else {
      math_RaiseFpError(0x22,0x12);
      uVar1 = 0x7fffffff;
    }
  }
  return uVar1;
}

/* int32_to_float64_normalize_80035d9c @0x80035d9c (SLUS, 256 bytes)
 * exponent 0x41d, shifts normalize, math_Shift64U, packs hi/lo */
#pragma push_macro("local_20")
#undef local_20
#define local_20 (*(int32_t *)DOA_P(_esp + (-32)))
#pragma push_macro("local_1c")
#undef local_1c
#define local_1c (*(uint32_t *)DOA_P(_esp + (-28)))
uint64_t (int32_to_float64_normalize_80035d9c)(uint32_t param_1)
{
    const uint32_t _esp = g_doa_sp + 56;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
    uint32_t uVar2;
  uVar2 = 0;
  iVar1 = 0x41d;
  if (param_1 == 0) {
    local_20 = 0;
    uVar2 = 0;
  }
  else {
    if ((int)param_1 < 0) {
      uVar2 = 0x80000000;
      param_1 = -param_1;
    }
    for (; (int)param_1 < 0x1000000; param_1 = param_1 << 4) {
      iVar1 = iVar1 + -4;
    }
    for (local_1c = param_1; (int)local_1c < 0x40000000; local_1c = local_1c << 1) {
      iVar1 = iVar1 + -1;
    }
    local_20 = 0;
    math_Shift64U(&local_20,1,0,local_1c,10);
    uVar2 = local_1c & 0xffefffff | uVar2 | iVar1 << 0x14;
  }
  return CONCAT44(uVar2,local_20);
}
#undef local_20
#pragma pop_macro("local_20")
#undef local_1c
#pragma pop_macro("local_1c")

/* convert_signed_int_to_float_bits_normalize_shifts_80035e9c @0x80035e9c (SLUS, 108 bytes)
 * shifts left by 4 and 1, exponent 0x9d base, sign 0x80000000 */
uint32_t (convert_signed_int_to_float_bits_normalize_shifts_80035e9c)(int32_t param_1)
{
    int32_t iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
  uVar3 = 0;
  iVar1 = 0x9d;
  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    if (param_1 < 0) {
      uVar3 = 0x80000000;
      param_1 = -param_1;
    }
    for (; param_1 < 0x1000000; param_1 = param_1 << 4) {
      iVar1 = iVar1 + -4;
    }
    for (; param_1 < 0x40000000; param_1 = param_1 << 1) {
      iVar1 = iVar1 + -1;
    }
    uVar2 = param_1 + 0x40;
    if ((int)uVar2 < 0) {
      iVar1 = iVar1 + 1;
      uVar2 = uVar2 >> 8;
    }
    else {
      uVar2 = uVar2 >> 7;
    }
    uVar3 = uVar3 | iVar1 << 0x17 | uVar2 & 0xff7fffff;
  }
  return uVar3;
}

/* compare_float_bits_return_0_or_minus1_80035f5c @0x80035f5c (SLUS, 160 bytes)
 * sign/exponent/mantissa compares of two words, returns 0 or 0xffffffff */
uint32_t (compare_float_bits_return_0_or_minus1_80035f5c)(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1;
    uint32_t uVar2;
  if ((param_1 != param_2) && (((param_1 & 0x7fffffff) != 0 || ((param_2 & 0x7fffffff) != 0)))) {
    if ((param_1 & 0x80000000) == (param_2 & 0x80000000)) {
      uVar2 = (int)param_1 >> 0x17 & 0xff;
      uVar1 = (int)param_2 >> 0x17 & 0xff;
      if ((uVar2 <= uVar1) && ((uVar2 != uVar1 || ((param_1 & 0x7fffff | 0x800000) < (param_2 & 0x7fffff | 0x800000))))) {
        if ((int)param_1 < 0) {
          return 0;
        }
        return 0xffffffff;
      }
    }
    if ((param_1 & 0x80000000) != 0) {
      return 0xffffffff;
    }
  }
  return 0;
}

/* math_Neg64 @0x80035ffc (SLUS, 112 bytes)
 * 64-bit two's complement negate via math_Add64 */
#pragma push_macro("local_res4")
#undef local_res4
#define local_res4 (*(uint32_t *)DOA_P(_esp + (4)))
#pragma push_macro("local_res8")
#undef local_res8
#define local_res8 (*(uint32_t *)DOA_P(_esp + (8)))
uint32_t (math_Neg64)(uint32_t * param_1, uint32_t param_2, uint32_t param_3)
{
    const uint32_t _esp = g_doa_sp + 40;   /* entry $sp: this function's stack locals live in guest RAM */
  local_res8 = ~param_3;
  local_res4 = ~param_2;
  math_Add64(&local_res4,local_res4,local_res8,1,0);
  *param_1 = local_res4;
  param_1[1] = local_res8;
  return DOA_U(param_1);
}
#undef local_res4
#pragma pop_macro("local_res4")
#undef local_res8
#pragma pop_macro("local_res8")

/* math_MulDouble @0x8003606c (SLUS, 788 bytes)
 * libgcc soft-float double multiply (muldf3) with 32x32 partial products */
#pragma push_macro("uVar6")
#undef uVar6
#define uVar6 (*(int32_t *)DOA_P(_esp + (-112)))
#pragma push_macro("local_68")
#undef local_68
#define local_68 (*(int32_t *)DOA_P(_esp + (-104)))
#pragma push_macro("local_64")
#undef local_64
#define local_64 (*(uint32_t *)DOA_P(_esp + (-100)))
#pragma push_macro("local_60")
#undef local_60
#define local_60 (*(int32_t *)DOA_P(_esp + (-96)))
#pragma push_macro("local_5c")
#undef local_5c
#define local_5c (*(int32_t *)DOA_P(_esp + (-92)))
#pragma push_macro("local_58")
#undef local_58
#define local_58 (*(uint32_t *)DOA_P(_esp + (-88)))
#pragma push_macro("local_54")
#undef local_54
#define local_54 (*(uint32_t *)DOA_P(_esp + (-84)))
#pragma push_macro("local_50")
#undef local_50
#define local_50 (*(uint32_t *)DOA_P(_esp + (-80)))
#pragma push_macro("local_4c")
#undef local_4c
#define local_4c (*(uint32_t *)DOA_P(_esp + (-76)))
#pragma push_macro("local_48")
#undef local_48
#define local_48 (*(int32_t *)DOA_P(_esp + (-72)))
#pragma push_macro("local_44")
#undef local_44
#define local_44 (*(int32_t *)DOA_P(_esp + (-68)))
#pragma push_macro("local_40")
#undef local_40
#define local_40 (*(int32_t *)DOA_P(_esp + (-64)))
#pragma push_macro("local_3c")
#undef local_3c
#define local_3c (*(int32_t *)DOA_P(_esp + (-60)))
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(int32_t *)DOA_P(_esp + (-56)))
#pragma push_macro("local_34")
#undef local_34
#define local_34 (*(uint32_t *)DOA_P(_esp + (-52)))
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(int32_t *)DOA_P(_esp + (-48)))
uint64_t (math_MulDouble)(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    const uint32_t _esp = g_doa_sp + 128;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t uVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    int32_t iVar4;
    uint32_t uVar5;
    int32_t atop;
  uVar5 = param_2 & 0x80000000 ^ param_4 & 0x80000000;
  if ((((param_2 & 0x7fffffff) == 0) && (param_1 == 0)) || (((param_4 & 0x7fffffff) == 0 && (param_3 == 0)))) {
    local_38 = 0;
    local_34 = uVar5;
  }
  else {
    local_30 = ((int)param_2 >> 0x14 & 0x7ffU) + ((int)param_4 >> 0x14 & 0x7ffU);
    iVar4 = local_30 + -0x3fe;
    local_54 = param_2 & 0xfffff | 0x100000;
    local_4c = param_4 & 0xfffff | 0x100000;
    local_58 = param_1;
    local_50 = param_3;
    math_Shift64U(&local_48,1,param_1,local_54,0x15);
    atop = local_48;   /* a register in the original; uVar6 is the 5th-argument stack slot */
    math_Shift64U(&local_48,1,local_50,local_4c,0x15);
    uVar1 = local_48;
    uVar2 = local_58 & 0x1fffff;
    uVar3 = local_50 & 0x1fffff;
    math_Mul32To64(&local_68,atop,local_48);
    math_Mul32To64(&local_40,uVar2,uVar1);
    math_Shift64U(&local_48,1,local_40,local_3c,0x15);
    math_Add64(&local_68,local_68,local_64,local_48,local_44);
    math_Mul32To64(&local_40,uVar3,atop);
    math_Shift64U(&local_48,1,local_40,local_3c,0x15);
    math_Add64(&local_68,local_68,local_64,local_48,local_44);
    if ((int)local_64 < 0) {
      local_5c = 0;
      local_60 = 0x400;
      math_Add64(&local_68,local_68,local_64,0x400,0);
      uVar6 = 0xb;
    }
    else {
      local_5c = 0;
      local_60 = 0x200;
      math_Add64(&local_68,local_68,local_64,0x200,0);
      if ((local_64 & 0x80000000) == 0) {
        uVar6 = 10;
        iVar4 = local_30 + -0x3ff;
      }
      else {
        uVar6 = 0xb;
      }
    }
    math_Shift64U(&local_68,1,local_68,local_64,uVar6);
    local_64 = local_64 & 0xffefffff;
    if (iVar4 < 0x7ff) {
      local_34 = uVar5 | iVar4 << 0x14 | local_64;
      local_38 = local_68;
    }
    else {
      math_RaiseFpError(0x22,0xd);
      local_34 = 0x7ff00000;
      if (uVar5 != 0) {
        local_34 = 0xfff00000;
      }
      local_38 = 0;
    }
  }
  return CONCAT44(local_34,local_38);
}
#undef uVar6
#pragma pop_macro("uVar6")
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
#undef local_54
#pragma pop_macro("local_54")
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
#undef local_3c
#pragma pop_macro("local_3c")
#undef local_38
#pragma pop_macro("local_38")
#undef local_34
#pragma pop_macro("local_34")
#undef local_30
#pragma pop_macro("local_30")

/* math_Mul32To64 @0x80036380 (SLUS, 236 bytes) */
#pragma push_macro("local_28")
#undef local_28
#define local_28 (*(int32_t *)DOA_P(_esp + (-40)))
#pragma push_macro("local_24")
#undef local_24
#define local_24 (*(int32_t *)DOA_P(_esp + (-36)))
#pragma push_macro("local_20")
#undef local_20
#define local_20 (*(int32_t *)DOA_P(_esp + (-32)))
#pragma push_macro("local_1c")
#undef local_1c
#define local_1c (*(uint32_t *)DOA_P(_esp + (-28)))
uint32_t (math_Mul32To64)(int32_t * param_1, uint32_t param_2, uint32_t param_3)
{
    const uint32_t _esp = g_doa_sp + 64;   /* entry $sp: this function's stack locals live in guest RAM */
    uint32_t uVar1;
  local_28 = (param_2 & 0xffff) * (param_3 & 0xffff);
  uVar1 = (param_2 >> 0x10) * (param_3 & 0xffff);
  local_24 = 0;
  local_1c = uVar1 >> 0x10;
  local_20 = uVar1 * 0x10000;
  math_Add64(&local_28,local_28,0,local_20,local_1c);
  uVar1 = (param_2 & 0xffff) * (param_3 >> 0x10);
  local_1c = uVar1 >> 0x10;
  local_20 = uVar1 * 0x10000;
  math_Add64(&local_28,local_28,local_24,local_20,local_1c);
  *param_1 = local_28;
  param_1[1] = local_24 + (param_2 >> 0x10) * (param_3 >> 0x10);
  return DOA_U(param_1);
}
#undef local_28
#pragma pop_macro("local_28")
#undef local_24
#pragma pop_macro("local_24")
#undef local_20
#pragma pop_macro("local_20")
#undef local_1c
#pragma pop_macro("local_1c")

/* math_MulFloat @0x8003646c (SLUS, 320 bytes)
 * libgcc soft-float single multiply (mulsf3) */
uint32_t (math_MulFloat)(uint32_t param_1, uint32_t param_2)
{
    bool bVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
    uint32_t uVar5;
    uint32_t uVar6;
  uVar6 = param_1 & 0x80000000 ^ param_2 & 0x80000000;
  if (((param_1 & 0x7fffffff) != 0) && ((param_2 & 0x7fffffff) != 0)) {
    iVar3 = (int)(param_1 & 0x7fffff | 0x800000) >> 8;
    iVar2 = (int)(param_2 & 0x7fffff | 0x800000) >> 8;
    iVar4 = ((int)param_1 >> 0x17 & 0xffU) + ((int)param_2 >> 0x17 & 0xffU);
    uVar5 = iVar3 * iVar2 + ((int)((param_1 & 0xff) * iVar2) >> 8) + ((int)((param_2 & 0xff) * iVar3) >> 8);
    iVar2 = iVar4 + -0x7e;
    if ((uVar5 & 0x80000000) == 0) {
      uVar5 = uVar5 + 0x40;
      if ((uVar5 & 0x80000000) == 0) {
        uVar5 = uVar5 >> 7;
        iVar2 = iVar4 + -0x7f;
      }
      else {
        uVar5 = uVar5 >> 8;
      }
    }
    else {
      uVar5 = uVar5 + 0x80 >> 8;
    }
    if (iVar2 < 0xff) {
      uVar6 = uVar6 | iVar2 << 0x17 | uVar5 & 0xff7fffff;
    }
    else {
      math_RaiseFpError(0x22,0xc);
      bVar1 = uVar6 != 0;
      uVar6 = 0x7f800000;
      if (bVar1) {
        uVar6 = 0xff800000;
      }
    }
  }
  return uVar6;
}

/* math_SubDouble @0x800365ac (SLUS, 124 bytes)
 * double subtract: negates second operand then math_AddDouble */
uint64_t (math_SubDouble)(int32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4)
{
    uint64_t uVar1;
  uVar1 = CONCAT44(param_2,param_1);
  if (((param_4 & 0x7fffffff) != 0) || (param_3 != 0)) {
    if (((param_2 & 0x7fffffff) == 0) && (param_1 == 0)) {
      uVar1 = math_NegDouble(param_3,param_4);
    }
    else {
      uVar1 = math_AddDouble(param_1,param_2,param_3,param_4 ^ 0x80000000);
    }
  }
  return uVar1;
}

/* math_NegDouble @0x8003662c (SLUS, 56 bytes)
 * flips sign bit of double unless zero */
uint64_t (math_NegDouble)(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1;
  if ((param_2 != 0) || (uVar1 = 0, param_1 != 0)) {
    uVar1 = param_2 ^ 0x80000000;
  }
  return CONCAT44(uVar1,param_1);
}

/* math_RaiseFpError @0x8003666c (SLUS, 100 bytes)
 * records error code and delivers event via biosB0_DeliverEvent */
uint32_t (math_RaiseFpError)(int32_t param_1, int32_t param_2)
{
  g_sys_event_arg0 = param_1;
  g_sys_event_arg1 = param_2;
  if ((param_1 == 0x21) || (param_1 == 0x22)) {
    biosB0_DeliverEvent();
  }
  return 0;
}
