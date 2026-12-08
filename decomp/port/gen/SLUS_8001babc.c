#include "../doa_port.h"
/* SLUS gs_SortSprite @0x8001babc size 1272 */
#define g_gs_sprite_ofs_y DOA_G(uint16_t, 0x80049e7cu)
#define g_gs_unit_m12 DOA_G(uint32_t, 0x80049eccu)
#define g_gs_unit_m22 DOA_G(uint32_t, 0x80049ed0u)
#define g_gs_unit_m_t0 DOA_G(uint32_t, 0x80049ed4u)
#define g_gs_unit_m_t1 DOA_G(uint32_t, 0x80049ed8u)
#define g_gs_unit_m_t2 DOA_G(uint32_t, 0x80049edcu)
#define g_gs_packet_buf_ptr DOA_G(uint32_t, 0x80049cc0u)
#define g_gs_unit_m00 DOA_G(uint32_t, 0x80049ec0u)
#define g_gs_unit_m01 DOA_G(uint32_t, 0x80049ec4u)
#define g_gs_sprite_ofs_x DOA_G(uint16_t, 0x80049e7au)
#define g_gs_unit_m11 DOA_G(uint32_t, 0x80049ec8u)
static code *const ReadGeomScreen __attribute__((unused)) = (code *)(uintptr_t)0x8001f68cu;
static code *const RotTransPers4 __attribute__((unused)) = (code *)(uintptr_t)0x8001f94cu;
static code *const ScaleMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001f38cu;
static code *const SetRotMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001f4ccu;
static code *const SetTransMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001f55cu;
static code *const build_3x3_matrix_from_three_angles_tbl_rotmatrix_cos_sin_8001fa0c __attribute__((unused)) = (code *)(uintptr_t)0x8001fa0cu;
static code *const copy_three_words_to_arg0_offsets_0x14_0x18_0x1c_8001f35c __attribute__((unused)) = (code *)(uintptr_t)0x8001f35cu;
static code *const gs_AddPrimToOT __attribute__((unused)) = (code *)(uintptr_t)0x8001ba1cu;
#define gs_AddPrimToOT(...) DOA_CALL(0x8001ba1cu __VA_OPT__(,) __VA_ARGS__)
#define copy_three_words_to_arg0_offsets_0x14_0x18_0x1c_8001f35c(...) DOA_CALL(0x8001f35cu __VA_OPT__(,) __VA_ARGS__)
#define ScaleMatrix(...) DOA_CALL(0x8001f38cu __VA_OPT__(,) __VA_ARGS__)
#define SetRotMatrix(...) DOA_CALL(0x8001f4ccu __VA_OPT__(,) __VA_ARGS__)
#define SetTransMatrix(...) DOA_CALL(0x8001f55cu __VA_OPT__(,) __VA_ARGS__)
#define ReadGeomScreen(...) DOA_CALL(0x8001f68cu __VA_OPT__(,) __VA_ARGS__)
#define RotTransPers4(...) DOA_CALL(0x8001f94cu __VA_OPT__(,) __VA_ARGS__)
#define build_3x3_matrix_from_three_angles_tbl_rotmatrix_cos_sin_8001fa0c(...) DOA_CALL(0x8001fa0cu __VA_OPT__(,) __VA_ARGS__)
#define local_88 (*(uint32_t *)DOA_P(_esp + (-136)))
#define local_84 (*(uint32_t *)DOA_P(_esp + (-132)))
#define local_80 (*(uint32_t *)DOA_P(_esp + (-128)))
#define local_7c (*(uint32_t *)DOA_P(_esp + (-124)))
#define local_78 (*(uint32_t *)DOA_P(_esp + (-120)))
#define local_74 (*(uint32_t *)DOA_P(_esp + (-116)))
#define local_70 (*(uint32_t *)DOA_P(_esp + (-112)))
#define local_6c (*(uint32_t *)DOA_P(_esp + (-108)))
#define local_68 (*(uint16_t *)DOA_P(_esp + (-104)))
#define local_66 (*(uint16_t *)DOA_P(_esp + (-102)))
#define local_64 (*(int16_t *)DOA_P(_esp + (-100)))
#define local_60 (*(int32_t *)DOA_P(_esp + (-96)))
#define local_5c (*(int32_t *)DOA_P(_esp + (-92)))
#define local_58 (*(uint32_t *)DOA_P(_esp + (-88)))
#define local_50 (*(int16_t *)DOA_P(_esp + (-80)))
#define local_4e (*(int16_t *)DOA_P(_esp + (-78)))
#define local_4c (*(uint16_t *)DOA_P(_esp + (-76)))
#define local_48 (*(int16_t *)DOA_P(_esp + (-72)))
#define local_46 (*(int16_t *)DOA_P(_esp + (-70)))
#define local_44 (*(uint16_t *)DOA_P(_esp + (-68)))
#define local_40 (*(int16_t *)DOA_P(_esp + (-64)))
#define local_3e (*(int16_t *)DOA_P(_esp + (-62)))
#define local_3c (*(uint16_t *)DOA_P(_esp + (-60)))
#define local_38 (*(int16_t *)DOA_P(_esp + (-56)))
#define local_36 (*(int16_t *)DOA_P(_esp + (-54)))
#define local_34 (*(uint16_t *)DOA_P(_esp + (-52)))
#define local_30 (*(uint32_t *)DOA_P(_esp + (-48)))
#define local_2c (*(uint32_t *)DOA_P(_esp + (-44)))
#define local_28 (*(uint32_t *)DOA_P(_esp + (-40)))
#define local_24 (*(uint32_t *)DOA_P(_esp + (-36)))
#define auStack_20 (*(uint8_t (*)[4])DOA_P(_esp + (-32)))
#define auStack_1c (*(uint8_t (*)[4])DOA_P(_esp + (-28)))
static uint64_t P_8001babc_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t * param_1 = (uint32_t *)DOA_P(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint8_t bVar1;
    uint8_t bVar2;
    int16_t sVar3;
    int32_t iVar4;
    int32_t iVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    uint32_t uVar8;
    uint8_t uVar9;
    int32_t iVar10;
    uint32_t uVar11;
    uint32_t uVar12;
    uint32_t uVar13;
  iVar4 = g_gs_packet_buf_ptr;
  uVar13 = *param_1;
  if ((int)uVar13 < 0) {
    return g_doa_last;
  }
  if ((short)param_1[2] == 0) {
    return g_doa_last;
  }
  uVar8 = 0;
  if (*(short *)DOA_P(((int)param_1 + 10)) == 0) {
    return g_doa_last;
  }
  uVar6 = uVar13 >> 0x1b & 1;
  if (param_1[7] == 0x10001000) {
    if (param_1[8] != 0) goto LAB_8001bb50;
    uVar8 = (uint)((uVar13 & 0xc00000) == 0);
  }
  uVar6 = uVar6 | uVar8;
LAB_8001bb50:
  if (uVar6 == 0) {
    if (param_1[8] == 0) {
      local_88 = g_gs_unit_m00;
      local_84 = g_gs_unit_m01;
      local_80 = g_gs_unit_m11;
      local_7c = g_gs_unit_m12;
      local_78 = g_gs_unit_m22;
      local_74 = g_gs_unit_m_t0;
      local_70 = g_gs_unit_m_t1;
      local_6c = g_gs_unit_m_t2;
    }
    else {
      local_68 = 0;
      local_66 = 0;
      local_64 = (short)((ulonglong)((longlong)(int)param_1[8] * 0xb60b60b7) >> 0x28) - (short)((int)param_1[8] >> 0x1f);
      build_3x3_matrix_from_three_angles_tbl_rotmatrix_cos_sin_8001fa0c(&local_68,&local_88);
    }
    if (param_1[7] != 0x10001000) {
      local_60 = (int)(short)param_1[7];
      local_5c = (int)*(short *)DOA_P(((int)param_1 + 0x1e));
      local_58 = 0;
      ScaleMatrix(&local_88,&local_60);
    }
    local_60 = (int)(short)param_1[1];
    local_5c = (int)*(short *)DOA_P(((int)param_1 + 6));
    local_58 = ReadGeomScreen();
    copy_three_words_to_arg0_offsets_0x14_0x18_0x1c_8001f35c(&local_88,&local_60);
    SetRotMatrix(&local_88);
    SetTransMatrix(&local_88);
    local_4c = 0;
    local_50 = -(short)param_1[6];
    local_4e = -*(short *)DOA_P(((int)param_1 + 0x1a));
    local_44 = 0;
    local_48 = (short)param_1[2] + local_50;
    local_3c = 0;
    local_3e = *(short *)DOA_P(((int)param_1 + 10)) + local_4e;
    local_38 = (short)param_1[2] + local_50;
    local_34 = 0;
    local_36 = *(short *)DOA_P(((int)param_1 + 10)) + local_4e;
    local_46 = local_4e;
    local_40 = local_50;
    /* 10 args: 9 and 10 go to the outgoing stack area by hand (sp+0x20/0x24), DOA_CALL writes 5-8 */
    *(uint32_t *)DOA_P(_esp - 176 + 0x20) = _esp - 32; *(uint32_t *)DOA_P(_esp - 176 + 0x24) = _esp - 28;
    RotTransPers4(&local_50,&local_48,&local_40,&local_38,&local_30,&local_2c,&local_28,&local_24);
    if ((uVar13 & 0x800000) == 0) {
      uVar6 = (uint)*(byte *)DOA_P(((int)param_1 + 0xe));
      uVar8 = (uVar6 + (byte)param_1[2]) - 1;
    }
    else {
      uVar8 = (uint)*(byte *)DOA_P(((int)param_1 + 0xe));
      uVar6 = (uVar8 + (byte)param_1[2]) - 1;
    }
    if ((uVar13 & 0x400000) == 0) {
      uVar11 = (uint)*(byte *)DOA_P(((int)param_1 + 0xf));
      uVar7 = (uVar11 + *(byte *)DOA_P(((int)param_1 + 10))) - 1;
    }
    else {
      uVar7 = (uint)*(byte *)DOA_P(((int)param_1 + 0xf));
      uVar11 = (uVar7 + *(byte *)DOA_P(((int)param_1 + 10))) - 1;
    }
    uVar12 = (uVar11 & 0xff) << 8;
    bVar1 = *(byte *)DOA_P(((int)param_1 + 0x16));
    bVar2 = *(byte *)DOA_P(((int)param_1 + 0x15));
    uVar11 = param_1[5];
    *(undefined4 *)DOA_P((iVar4 + 8)) = local_30;
    *(uint *)DOA_P((iVar4 + 4)) = uVar13 >> 5 & 0x2000000 | (uVar13 & 0x40) << 0x12 | 0x2c000000 | (uint)bVar1 << 0x10 | (uint)bVar2 << 8 | (uint)(byte)uVar11;
    sVar3 = *(short *)DOA_P(((int)param_1 + 0x12));
    uVar11 = param_1[4];
    *(undefined4 *)DOA_P((iVar4 + 0x10)) = local_2c;
    *(uint *)DOA_P((iVar4 + 0xc)) = uVar6 & 0xff | uVar12 | (int)sVar3 << 0x16 | ((int)(short)uVar11 & 0x3f0U) << 0xc;
    uVar11 = param_1[3];
    uVar9 = 9;
    *(undefined4 *)DOA_P((iVar4 + 0x18)) = local_28;
    uVar7 = (uVar7 & 0xff) << 8;
    *(uint *)DOA_P((iVar4 + 0x1c)) = uVar6 & 0xff | uVar7;
    *(undefined4 *)DOA_P((iVar4 + 0x20)) = local_24;
    *(uint *)DOA_P((iVar4 + 0x24)) = uVar8 & 0xff | uVar7;
    uVar8 = uVar8 & 0xff | uVar12 | ((ushort)uVar11 & 0x1f) << 0x10 | uVar13 >> 1 & 0x1800000;
    uVar13 = uVar13 >> 7 & 0x600000;
  }
  else {
    uVar8 = param_1[1];
    sVar3 = *(short *)DOA_P(((int)param_1 + 6));
    *(uint *)DOA_P((g_gs_packet_buf_ptr + 4)) = (ushort)param_1[3] & 0x1f | uVar13 >> 0x11 & 0x180 | 0xe1000200 | uVar13 >> 0x17 & 0x60;
    iVar10 = (int)g_gs_sprite_ofs_x;
    iVar5 = (int)g_gs_sprite_ofs_y;
    uVar9 = 5;
    *(uint *)DOA_P((iVar4 + 8)) = uVar13 >> 5 & 0x2000000 | (uVar13 & 0x40) << 0x12 | 0x64000000 | (uint)*(byte *)DOA_P(((int)param_1 + 0x16)) << 0x10 | (uint)*(byte *)DOA_P(((int)param_1 + 0x15)) << 8 | (uint)(byte)param_1[5];
    *(uint *)DOA_P((iVar4 + 0xc)) = ((short)uVar8 + iVar10) - (int)(short)param_1[6] & 0xffffU | ((sVar3 + iVar5) - (int)*(short *)DOA_P(((int)param_1 + 0x1a))) * 0x10000;
    *(uint *)DOA_P((iVar4 + 0x10)) = (uint)*(ushort *)DOA_P(((int)param_1 + 0xe)) | (int)*(short *)DOA_P(((int)param_1 + 0x12)) << 0x16 | ((int)(short)param_1[4] & 0x3f0U) << 0xc;
    uVar8 = (uint)(ushort)param_1[2];
    uVar13 = (uint)*(ushort *)DOA_P(((int)param_1 + 10)) << 0x10;
  }
  *(uint *)DOA_P((iVar4 + 0x14)) = uVar8 | uVar13;
  g_gs_packet_buf_ptr = gs_AddPrimToOT(iVar4,param_2,param_3 & 0xffff,uVar9);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8001babc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 176;
    uint64_t r = P_8001babc_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_gs_sprite_ofs_y
#undef g_gs_unit_m12
#undef g_gs_unit_m22
#undef g_gs_unit_m_t0
#undef g_gs_unit_m_t1
#undef g_gs_unit_m_t2
#undef g_gs_packet_buf_ptr
#undef g_gs_unit_m00
#undef g_gs_unit_m01
#undef g_gs_sprite_ofs_x
#undef g_gs_unit_m11
#undef gs_AddPrimToOT
#undef copy_three_words_to_arg0_offsets_0x14_0x18_0x1c_8001f35c
#undef ScaleMatrix
#undef SetRotMatrix
#undef SetTransMatrix
#undef ReadGeomScreen
#undef RotTransPers4
#undef build_3x3_matrix_from_three_angles_tbl_rotmatrix_cos_sin_8001fa0c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_66
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_4e
#undef local_4c
#undef local_48
#undef local_46
#undef local_44
#undef local_40
#undef local_3e
#undef local_3c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef auStack_20
#undef auStack_1c
