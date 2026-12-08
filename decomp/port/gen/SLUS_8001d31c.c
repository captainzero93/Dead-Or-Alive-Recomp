#include "../doa_port.h"
/* SLUS gs_SetRefView @0x8001d31c size 1540 */
#define g_gs_refview_cur0 DOA_G(uint32_t, 0x80049ee8u)
#define g_gs_refview_cur1 DOA_G(uint32_t, 0x80049eecu)
#define g_gs_refview_cur2 DOA_G(uint32_t, 0x80049ef0u)
#define g_gs_refview_cur3 DOA_G(uint32_t, 0x80049ef4u)
#define g_gs_refview_cur4 DOA_G(uint32_t, 0x80049ef8u)
#define g_gs_refview_cur5 DOA_G(uint32_t, 0x80049efcu)
#define g_gs_refview_cur6 DOA_G(uint32_t, 0x80049f00u)
#define g_gs_refview_cur7 DOA_G(uint32_t, 0x80049f04u)
#define g_gs_refview_def0 DOA_G(uint32_t, 0x80049f10u)
#define g_gs_refview_def1 DOA_G(uint32_t, 0x80049f14u)
#define g_gs_refview_def2 DOA_G(uint32_t, 0x80049f18u)
#define g_gs_refview_def3 DOA_G(uint32_t, 0x80049f1cu)
#define g_gs_refview_def4 DOA_G(uint32_t, 0x80049f20u)
#define g_gs_refview_def5 DOA_G(uint32_t, 0x80049f24u)
#define g_gs_refview_def6 DOA_G(uint32_t, 0x80049f28u)
#define g_gs_refview_def7 DOA_G(uint32_t, 0x80049f2cu)
#define g_gs_refview_m0 DOA_G(uint32_t, 0x80049d08u)
#define g_gs_refview_m1 DOA_G(uint32_t, 0x80049d0cu)
#define g_gs_refview_m2 DOA_G(uint32_t, 0x80049d10u)
#define g_gs_refview_m3 DOA_G(uint32_t, 0x80049d14u)
#define g_gs_refview_m4 DOA_G(uint32_t, 0x80049d18u)
#define g_gs_refview_m5 DOA_G(uint32_t, 0x80049d1cu)
#define g_gs_refview_m6 DOA_G(uint32_t, 0x80049d20u)
#define g_gs_refview_m7 DOA_G(uint32_t, 0x80049d24u)
static code *const ApplyMatrixLV __attribute__((unused)) = (code *)(uintptr_t)0x8001ed4cu;
static code *const MulMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001f13cu;
static code *const SquareRoot0 __attribute__((unused)) = (code *)(uintptr_t)0x8001e91cu;
static code *const TransposeMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001f9ccu;
static code *const copy_g_gs_unit_matrix_switch_set_entries_8001d1bc __attribute__((unused)) = (code *)(uintptr_t)0x8001d1bcu;
static code *const gs_CompMatrixInto2 __attribute__((unused)) = (code *)(uintptr_t)0x8001db48u;
static code *const gs_GetLocalWorldMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001ddacu;
static code *const gte_LeadingZeroCount __attribute__((unused)) = (code *)(uintptr_t)0x8001f900u;
static code *const math_Sqrt12 __attribute__((unused)) = (code *)(uintptr_t)0x8001e7f0u;
static code *const matrix_RotZ __attribute__((unused)) = (code *)(uintptr_t)0x8001dcecu;
#define copy_g_gs_unit_matrix_switch_set_entries_8001d1bc(...) DOA_CALL(0x8001d1bcu __VA_OPT__(,) __VA_ARGS__)
#define gs_CompMatrixInto2(...) DOA_CALL(0x8001db48u __VA_OPT__(,) __VA_ARGS__)
#define matrix_RotZ(...) DOA_CALL(0x8001dcecu __VA_OPT__(,) __VA_ARGS__)
#define gs_GetLocalWorldMatrix(...) DOA_CALL(0x8001ddacu __VA_OPT__(,) __VA_ARGS__)
#define math_Sqrt12(...) DOA_CALL(0x8001e7f0u __VA_OPT__(,) __VA_ARGS__)
#define SquareRoot0(...) DOA_CALL(0x8001e91cu __VA_OPT__(,) __VA_ARGS__)
#define ApplyMatrixLV(...) DOA_CALL(0x8001ed4cu __VA_OPT__(,) __VA_ARGS__)
#define MulMatrix(...) DOA_CALL(0x8001f13cu __VA_OPT__(,) __VA_ARGS__)
#define gte_LeadingZeroCount(...) DOA_CALL(0x8001f900u __VA_OPT__(,) __VA_ARGS__)
#define TransposeMatrix(...) DOA_CALL(0x8001f9ccu __VA_OPT__(,) __VA_ARGS__)
#define auStack_88 (*(uint8_t (*)[20])DOA_P(_esp + (-136)))
#define auStack_74 (*(uint8_t (*)[12])DOA_P(_esp + (-116)))
#define local_68 (*(uint32_t *)DOA_P(_esp + (-104)))
#define local_64 (*(uint32_t *)DOA_P(_esp + (-100)))
#define local_60 (*(uint32_t *)DOA_P(_esp + (-96)))
#define local_5c (*(uint32_t *)DOA_P(_esp + (-92)))
#define local_58 (*(uint32_t *)DOA_P(_esp + (-88)))
#define local_54 (*(int32_t *)DOA_P(_esp + (-84)))
#define local_50 (*(int32_t *)DOA_P(_esp + (-80)))
#define local_4c (*(int32_t *)DOA_P(_esp + (-76)))
#define local_28 (*(int32_t *)DOA_P(_esp + (-40)))
#define local_24 (*(int32_t *)DOA_P(_esp + (-36)))
#define local_20 (*(int32_t *)DOA_P(_esp + (-32)))
static uint64_t P_8001d31c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t * param_1 = (int32_t *)DOA_P(a0);
    int32_t iVar1;
    int32_t iVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    int16_t sVar7;
    int16_t sVar8;
  g_gs_refview_cur0 = g_gs_refview_def0;
  g_gs_refview_cur1 = g_gs_refview_def1;
  g_gs_refview_cur2 = g_gs_refview_def2;
  g_gs_refview_cur3 = g_gs_refview_def3;
  g_gs_refview_cur4 = g_gs_refview_def4;
  g_gs_refview_cur5 = g_gs_refview_def5;
  g_gs_refview_cur6 = g_gs_refview_def6;
  g_gs_refview_cur7 = g_gs_refview_def7;
  matrix_RotZ(&g_gs_refview_cur0,-param_1[6]);
  iVar1 = param_1[4] - param_1[1];
  uVar6 = (param_1[3] - *param_1) * (param_1[3] - *param_1) + iVar1 * iVar1 + (param_1[5] - param_1[2]) * (param_1[5] - param_1[2]);
  if (uVar6 == 0) {
    return DOA_RET(1);
  }
  iVar1 = param_1[1] - param_1[4];
  iVar1 = iVar1 * iVar1;
  iVar2 = gte_LeadingZeroCount(iVar1);
  uVar4 = 0xc - iVar2;
  if ((int)uVar4 < 0) {
    iVar2 = SquareRoot0(uVar6);
    iVar1 = (param_1[1] - param_1[4]) * -0x1000;
    sVar7 = (short)(iVar1 / iVar2);
    if (iVar2 == 0) {
      trap(0x1c00);
    }
    if ((iVar2 == -1) && (iVar1 == -0x80000000)) {
      trap(0x1800);
    }
  }
  else {
    uVar5 = uVar6 >> (uVar4 & 0x1f);
    if (param_1[1] - param_1[4] < 0) {
      if (uVar5 == 0) {
        trap(0x1c00);
      }
      uVar3 = math_Sqrt12((uint)(iVar1 << (0xc - uVar4 & 0x1f)) / uVar5);
      sVar7 = (short)uVar3;
    }
    else {
      if (uVar5 == 0) {
        trap(0x1c00);
      }
      uVar3 = math_Sqrt12((uint)(iVar1 << (0xc - uVar4 & 0x1f)) / uVar5);
      sVar7 = -(short)uVar3;
    }
  }
  uVar4 = (param_1[3] - *param_1) * (param_1[3] - *param_1) + (param_1[5] - param_1[2]) * (param_1[5] - param_1[2]);
  iVar1 = gte_LeadingZeroCount(uVar4);
  uVar5 = 0xc - iVar1;
  if ((int)uVar5 < 0) {
    iVar1 = SquareRoot0(uVar4);
    iVar2 = SquareRoot0(uVar6);
    sVar8 = (short)((iVar1 << 0xc) / iVar2);
    if (iVar2 == 0) {
      trap(0x1c00);
    }
    if ((iVar2 == -1) && (iVar1 << 0xc == -0x80000000)) {
      trap(0x1800);
    }
  }
  else {
    uVar6 = uVar6 >> (uVar5 & 0x1f);
    if (uVar6 == 0) {
      trap(0x1c00);
    }
    uVar3 = math_Sqrt12((uVar4 << (0xc - uVar5 & 0x1f)) / uVar6);
    sVar8 = (short)uVar3;
  }
  copy_g_gs_unit_matrix_switch_set_entries_8001d1bc(auStack_88,(int)sVar7,(int)sVar8,0x78);
  MulMatrix(&g_gs_refview_cur0,auStack_88);
  if (uVar4 != 0) {
    iVar1 = (param_1[3] - *param_1) * (param_1[3] - *param_1);
    iVar2 = gte_LeadingZeroCount(iVar1);
    uVar6 = 0xc - iVar2;
    if ((int)uVar6 < 0) {
      iVar2 = SquareRoot0(uVar4);
      iVar1 = (param_1[3] - *param_1) * -0x1000;
      sVar7 = (short)(iVar1 / iVar2);
      if (iVar2 == 0) {
        trap(0x1c00);
      }
      if ((iVar2 == -1) && (iVar1 == -0x80000000)) {
        trap(0x1800);
      }
    }
    else {
      uVar5 = uVar4 >> (uVar6 & 0x1f);
      if (param_1[3] - *param_1 < 0) {
        if (uVar5 == 0) {
          trap(0x1c00);
        }
        uVar3 = math_Sqrt12((uint)(iVar1 << (0xc - uVar6 & 0x1f)) / uVar5);
        sVar7 = (short)uVar3;
      }
      else {
        if (uVar5 == 0) {
          trap(0x1c00);
        }
        uVar3 = math_Sqrt12((uint)(iVar1 << (0xc - uVar6 & 0x1f)) / uVar5);
        sVar7 = -(short)uVar3;
      }
    }
    iVar1 = (param_1[5] - param_1[2]) * (param_1[5] - param_1[2]);
    iVar2 = gte_LeadingZeroCount(iVar1);
    uVar6 = 0xc - iVar2;
    if ((int)uVar6 < 0) {
      iVar1 = SquareRoot0(uVar4);
      iVar2 = (param_1[5] - param_1[2]) * 0x1000;
      sVar8 = (short)(iVar2 / iVar1);
      if (iVar1 == 0) {
        trap(0x1c00);
      }
      if ((iVar1 == -1) && (iVar2 == -0x80000000)) {
        trap(0x1800);
      }
    }
    else {
      uVar4 = uVar4 >> (uVar6 & 0x1f);
      if (param_1[5] - param_1[2] < 0) {
        if (uVar4 == 0) {
          trap(0x1c00);
        }
        uVar3 = math_Sqrt12((uint)(iVar1 << (0xc - uVar6 & 0x1f)) / uVar4);
        sVar8 = -(short)uVar3;
      }
      else {
        if (uVar4 == 0) {
          trap(0x1c00);
        }
        uVar3 = math_Sqrt12((uint)(iVar1 << (0xc - uVar6 & 0x1f)) / uVar4);
        sVar8 = (short)uVar3;
      }
    }
    copy_g_gs_unit_matrix_switch_set_entries_8001d1bc(auStack_88,(int)sVar7,(int)sVar8,0x79);
    MulMatrix(&g_gs_refview_cur0,auStack_88);
  }
  local_28 = -*param_1;
  local_24 = -param_1[1];
  local_20 = -param_1[2];
  ApplyMatrixLV(&g_gs_refview_cur0,&local_28,&g_gs_refview_cur5);
  if (param_1[7] != 0) {
    gs_GetLocalWorldMatrix(param_1[7],auStack_88);
    TransposeMatrix(auStack_88,&local_68);
    ApplyMatrixLV(&local_68,auStack_74,&local_28);
    local_54 = -local_28;
    local_4c = -local_20;
    local_50 = -local_24;
    gs_CompMatrixInto2(&g_gs_refview_cur0,&local_68);
    g_gs_refview_cur0 = local_68;
    g_gs_refview_cur1 = local_64;
    g_gs_refview_cur2 = local_60;
    g_gs_refview_cur3 = local_5c;
    g_gs_refview_cur4 = local_58;
    g_gs_refview_cur5 = local_54;
    g_gs_refview_cur6 = local_50;
    g_gs_refview_cur7 = local_4c;
  }
  g_gs_refview_m7 = g_gs_refview_cur7;
  g_gs_refview_m6 = g_gs_refview_cur6;
  g_gs_refview_m5 = g_gs_refview_cur5;
  g_gs_refview_m4 = g_gs_refview_cur4;
  g_gs_refview_m3 = g_gs_refview_cur3;
  g_gs_refview_m2 = g_gs_refview_cur2;
  g_gs_refview_m1 = g_gs_refview_cur1;
  g_gs_refview_m0 = g_gs_refview_cur0;
  return 0;

    return 0;
}
uint64_t P_SLUS_8001d31c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 184;   /* real frame 0xb8 */
    uint64_t r = P_8001d31c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_gs_refview_cur0
#undef g_gs_refview_cur1
#undef g_gs_refview_cur2
#undef g_gs_refview_cur3
#undef g_gs_refview_cur4
#undef g_gs_refview_cur5
#undef g_gs_refview_cur6
#undef g_gs_refview_cur7
#undef g_gs_refview_def0
#undef g_gs_refview_def1
#undef g_gs_refview_def2
#undef g_gs_refview_def3
#undef g_gs_refview_def4
#undef g_gs_refview_def5
#undef g_gs_refview_def6
#undef g_gs_refview_def7
#undef g_gs_refview_m0
#undef g_gs_refview_m1
#undef g_gs_refview_m2
#undef g_gs_refview_m3
#undef g_gs_refview_m4
#undef g_gs_refview_m5
#undef g_gs_refview_m6
#undef g_gs_refview_m7
#undef copy_g_gs_unit_matrix_switch_set_entries_8001d1bc
#undef gs_CompMatrixInto2
#undef matrix_RotZ
#undef gs_GetLocalWorldMatrix
#undef math_Sqrt12
#undef SquareRoot0
#undef ApplyMatrixLV
#undef MulMatrix
#undef gte_LeadingZeroCount
#undef TransposeMatrix
#undef auStack_88
#undef auStack_74
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_28
#undef local_24
#undef local_20
