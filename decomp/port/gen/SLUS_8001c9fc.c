#include "../doa_port.h"
/* SLUS gs_SetLight @0x8001c9fc size 1208 */
#define g_gs_light_m00 DOA_G(uint32_t, 0x80049dd8u)
#define g_gs_light_m02 DOA_G(uint32_t, 0x80049ddcu)
#define g_gs_light_m10 DOA_G(uint32_t, 0x80049de0u)
#define g_gs_light_m12 DOA_G(uint32_t, 0x80049de4u)
#define g_gs_light_m20 DOA_G(uint32_t, 0x80049de8u)
#define g_gs_light_m_row2b DOA_G(uint32_t, 0x80049decu)
#define g_gs_light_trans_x DOA_G(uint32_t, 0x80049df0u)
#define g_gs_light_trans_y DOA_G(uint32_t, 0x80049df4u)
static code *const SquareRoot0 __attribute__((unused)) = (code *)(uintptr_t)0x8001e91cu;
static code *const gs_GetLightColorMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001cf18u;
static code *const gs_SetLightColorMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001ceb4u;
#define gs_SetLightColorMatrix(...) DOA_CALL(0x8001ceb4u __VA_OPT__(,) __VA_ARGS__)
#define gs_GetLightColorMatrix(...) DOA_CALL(0x8001cf18u __VA_OPT__(,) __VA_ARGS__)
#define SquareRoot0(...) DOA_CALL(0x8001e91cu __VA_OPT__(,) __VA_ARGS__)
#define local_80 (*(uint32_t *)DOA_P(_esp + (-128)))
#define local_7c (*(uint32_t *)DOA_P(_esp + (-124)))
#define local_78 (*(uint32_t *)DOA_P(_esp + (-120)))
#define local_74 (*(uint32_t *)DOA_P(_esp + (-116)))
#define local_70 (*(uint32_t *)DOA_P(_esp + (-112)))
#define local_60 (*(uint16_t *)DOA_P(_esp + (-96)))
#define local_5e (*(uint16_t *)DOA_P(_esp + (-94)))
#define local_5c (*(uint16_t *)DOA_P(_esp + (-92)))
#define local_5a (*(uint16_t *)DOA_P(_esp + (-90)))
#define local_58 (*(uint16_t *)DOA_P(_esp + (-88)))
#define local_56 (*(uint16_t *)DOA_P(_esp + (-86)))
#define local_54 (*(uint16_t *)DOA_P(_esp + (-84)))
#define local_52 (*(uint16_t *)DOA_P(_esp + (-82)))
#define local_50 (*(uint16_t *)DOA_P(_esp + (-80)))
static uint64_t P_8001c9fc_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    int32_t * param_2 = (int32_t *)DOA_P(a1);
    uint32_t uVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    int32_t iVar6;
    uint32_t uVar7;
    uint32_t uVar8;
    uint32_t uVar9;
    uint32_t uVar10;
  uVar5 = g_gs_light_trans_y;
  uVar4 = g_gs_light_trans_x;
  uVar3 = g_gs_light_m_row2b;
  uVar2 = g_gs_light_m20;
  uVar1 = g_gs_light_m02;
  uVar8 = (uint)*(byte *)DOA_P((param_2 + 3));
  uVar9 = (uint)*(byte *)DOA_P(((int)param_2 + 0xd));
  uVar10 = (uint)*(byte *)DOA_P(((int)param_2 + 0xe));
  local_80 = g_gs_light_m00;
  local_7c = g_gs_light_m02;
  local_78 = g_gs_light_m10;
  local_74 = g_gs_light_m12;
  local_70 = g_gs_light_m20;
  gs_GetLightColorMatrix(&local_60);
  iVar6 = SquareRoot0(*param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  uVar7 = 0xffffffff;
  if (iVar6 != 0) {
    if (param_1 == 1) {
      if (iVar6 == 0) {
        trap(0x1c00);
      }
      if ((iVar6 == -1) && (*param_2 * -0x1000 == -0x80000000)) {
        trap(0x1800);
      }
      local_7c = CONCAT22((short)((*param_2 * -0x1000) / iVar6),(short)uVar1);
      if (iVar6 == 0) {
        trap(0x1c00);
      }
      if ((iVar6 == -1) && (param_2[1] * -0x1000 == -0x80000000)) {
        trap(0x1800);
      }
      if (iVar6 == 0) {
        trap(0x1c00);
      }
      if ((iVar6 == -1) && (param_2[2] * -0x1000 == -0x80000000)) {
        trap(0x1800);
      }
      local_5e = (undefined2)((uVar8 * 0x1000) / 0xff);
      local_58 = (undefined2)((uVar9 * 0x1000) / 0xff);
      local_52 = (undefined2)((uVar10 * 0x1000) / 0xff);
      local_78 = CONCAT22((short)((param_2[2] * -0x1000) / iVar6), (short)((param_2[1] * -0x1000) / iVar6));
    }
    else if (param_1 < 2) {
      if (param_1 == 0) {
        if (iVar6 == 0) {
          trap(0x1c00);
        }
        if ((iVar6 == -1) && (*param_2 * -0x1000 == -0x80000000)) {
          trap(0x1800);
        }
        if (iVar6 == 0) {
          trap(0x1c00);
        }
        if ((iVar6 == -1) && (param_2[1] * -0x1000 == -0x80000000)) {
          trap(0x1800);
        }
        local_80 = CONCAT22((short)((param_2[1] * -0x1000) / iVar6), (short)((*param_2 * -0x1000) / iVar6));
        if (iVar6 == 0) {
          trap(0x1c00);
        }
        if ((iVar6 == -1) && (param_2[2] * -0x1000 == -0x80000000)) {
          trap(0x1800);
        }
        local_60 = (undefined2)((uVar8 * 0x1000) / 0xff);
        local_5a = (undefined2)((uVar9 * 0x1000) / 0xff);
        local_54 = (undefined2)((uVar10 * 0x1000) / 0xff);
        local_7c = CONCAT22((short)((uint)uVar1 >> 0x10),(short)((param_2[2] * -0x1000) / iVar6));
      }
    }
    else if (param_1 == 2) {
      if (iVar6 == 0) {
        trap(0x1c00);
      }
      if ((iVar6 == -1) && (*param_2 * -0x1000 == -0x80000000)) {
        trap(0x1800);
      }
      if (iVar6 == 0) {
        trap(0x1c00);
      }
      if ((iVar6 == -1) && (param_2[1] * -0x1000 == -0x80000000)) {
        trap(0x1800);
      }
      local_74 = CONCAT22((short)((param_2[1] * -0x1000) / iVar6), (short)((*param_2 * -0x1000) / iVar6));
      if (iVar6 == 0) {
        trap(0x1c00);
      }
      if ((iVar6 == -1) && (param_2[2] * -0x1000 == -0x80000000)) {
        trap(0x1800);
      }
      local_5c = (undefined2)((uVar8 * 0x1000) / 0xff);
      local_56 = (undefined2)((uVar9 * 0x1000) / 0xff);
      local_50 = (undefined2)((uVar10 * 0x1000) / 0xff);
      local_70 = CONCAT22((short)((uint)uVar2 >> 0x10),(short)((param_2[2] * -0x1000) / iVar6));
    }
    g_gs_light_m00 = local_80;
    g_gs_light_m02 = local_7c;
    g_gs_light_m10 = local_78;
    g_gs_light_m12 = local_74;
    g_gs_light_m20 = local_70;
    g_gs_light_m_row2b = uVar3;
    g_gs_light_trans_x = uVar4;
    g_gs_light_trans_y = uVar5;
    gs_SetLightColorMatrix(&local_60);
    uVar7 = 0;
  }
  return DOA_RET(uVar7);

    return 0;
}
uint64_t P_SLUS_8001c9fc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 144;
    uint64_t r = P_8001c9fc_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_gs_light_m00
#undef g_gs_light_m02
#undef g_gs_light_m10
#undef g_gs_light_m12
#undef g_gs_light_m20
#undef g_gs_light_m_row2b
#undef g_gs_light_trans_x
#undef g_gs_light_trans_y
#undef gs_SetLightColorMatrix
#undef gs_GetLightColorMatrix
#undef SquareRoot0
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_60
#undef local_5e
#undef local_5c
#undef local_5a
#undef local_58
#undef local_56
#undef local_54
#undef local_52
#undef local_50
