#include "../doa_port.h"
/* OV00 stage_DrawFloorTiles @0x800e419c size 2392 */
#define DAT_800ee764 DOA_G(int8_t, 0x800ee764u)
#define DAT_800ee765 DOA_G(int8_t, 0x800ee765u)
#define DAT_800eec48 DOA_G(uint8_t, 0x800eec48u)
#define g_clear_rect_index DOA_G(uint8_t, 0x80085a14u)
#define DAT_800ef11c DOA_G(uint8_t, 0x800ef11cu)
#define DAT_800ef7e0 DOA_G(uint8_t, 0x800ef7e0u)
#define DAT_800ef7f0 DOA_G(uint16_t, 0x800ef7f0u)
#define DAT_800f0588 DOA_G(int32_t, 0x800f0588u)
#define DAT_800f058c DOA_G(uint8_t, 0x800f058cu)
#define DAT_800ffef4 DOA_G(int32_t, 0x800ffef4u)
#define DAT_800fff00 DOA_G(uint8_t, 0x800fff00u)
#define DAT_80100050 DOA_G(uint8_t, 0x80100050u)
#define DAT_80100054 DOA_G(uint8_t, 0x80100054u)
#define DAT_80100055 DOA_G(uint8_t, 0x80100055u)
#define DAT_80100056 DOA_G(uint8_t, 0x80100056u)
#define DAT_80100058 DOA_G(uint8_t, 0x80100058u)
#define DAT_8010005a DOA_G(uint8_t, 0x8010005au)
#define DAT_8010005c DOA_G(uint8_t, 0x8010005cu)
#define DAT_8010005d DOA_G(uint8_t, 0x8010005du)
#define DAT_8010005e DOA_G(uint8_t, 0x8010005eu)
#define DAT_801032e0 DOA_G(uint8_t, 0x801032e0u)
#define DAT_80103488 DOA_G(uint8_t, 0x80103488u)
#define g_gfx_draw_buffer_idx DOA_G(uint8_t, 0x8008dedcu)
#define _g_gfx_draw_buffer_idx DOA_G(int32_t, 0x8008dedcu)
#define g_gs_light_m00 DOA_G(uint8_t, 0x80049dd8u)
#define g_cam_yaw_saved DOA_G(uint8_t, 0x800907d4u)
#define _g_cam_yaw_saved DOA_G(uint32_t, 0x800907d4u)
#define g_stage_tile_id DOA_G(uint8_t, 0x80103568u)
#define g_timer_p1_start DOA_G(uint8_t, 0x80093b4cu)
#define _g_timer_p1_start DOA_G(int32_t, 0x80093b4cu)
#define g_floor_tile_row_offset DOA_G(uint32_t, 0x800f7500u)
#define g_stage_scroll_offset DOA_G(uint8_t, 0x80094418u)
#define _g_stage_scroll_offset DOA_G(uint16_t, 0x80094418u)   /* asm: halfword accesses only */
#define g_tile_cur_x DOA_G(int32_t, 0x801022a0u)
#define g_tile_cur_z DOA_G(int32_t, 0x801022a4u)
static code *const AddPrim __attribute__((unused)) = (code *)(uintptr_t)0x800181b8u;
static code *const PopMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001ef50u;
static code *const PushMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001eeacu;
static code *const SetLightMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001f4fcu;
static code *const gpu_CalcQuadScreenXY __attribute__((unused)) = (code *)(uintptr_t)0x800e5350u;
static code *const gpu_DrawTileMesh __attribute__((unused)) = (code *)(uintptr_t)0x800e4f04u;
static code *const gte_LoadRotTransMatrix_2 __attribute__((unused)) = (code *)(uintptr_t)0x800e4e24u;
static code *const gte_SetTransFromRotatedVec_2 __attribute__((unused)) = (code *)(uintptr_t)0x800e4e74u;
static code *const gte_StoreRotTransMatrix_2 __attribute__((unused)) = (code *)(uintptr_t)0x800e4eb4u;
#define AddPrim(...) DOA_CALL(0x800181b8u __VA_OPT__(,) __VA_ARGS__)
#define PushMatrix(...) DOA_CALL(0x8001eeacu __VA_OPT__(,) __VA_ARGS__)
#define PopMatrix(...) DOA_CALL(0x8001ef50u __VA_OPT__(,) __VA_ARGS__)
#define SetLightMatrix(...) DOA_CALL(0x8001f4fcu __VA_OPT__(,) __VA_ARGS__)
#define gte_LoadRotTransMatrix_2(...) DOA_CALL(0x800e4e24u __VA_OPT__(,) __VA_ARGS__)
#define gte_SetTransFromRotatedVec_2(...) DOA_CALL(0x800e4e74u __VA_OPT__(,) __VA_ARGS__)
#define gte_StoreRotTransMatrix_2(...) DOA_CALL(0x800e4eb4u __VA_OPT__(,) __VA_ARGS__)
#define gpu_DrawTileMesh(...) DOA_CALL(0x800e4f04u __VA_OPT__(,) __VA_ARGS__)
#define gpu_CalcQuadScreenXY(...) DOA_CALL(0x800e5350u __VA_OPT__(,) __VA_ARGS__)
#define local_68 (*(uint8_t *)DOA_P(_esp + (-104)))
#define local_67 (*(uint8_t *)DOA_P(_esp + (-103)))
#define local_66 (*(uint8_t *)DOA_P(_esp + (-102)))
#define local_60 (*(uint16_t *)DOA_P(_esp + (-96)))
#define local_58 (*(char *)DOA_P(_esp + (-88)))
#define local_50 (*(char *)DOA_P(_esp + (-80)))
#define local_48 (*(int32_t *)DOA_P(_esp + (-72)))
#define local_40 (*(int32_t *)DOA_P(_esp + (-64)))
#define local_38 (*(int32_t *)DOA_P(_esp + (-56)))
static uint64_t P_800e419c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t uVar1;
    int16_t sVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t iVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    uint32_t * puVar8;
    int32_t iVar9;
    int32_t iVar10;
    int32_t iVar11;
    uint8_t * unaff_s6 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    int32_t iVar12;
  iVar3 = _g_gfx_draw_buffer_idx;
  if (_g_timer_p1_start == 12000) {
    iVar9 = 0;
  }
  else {
    iVar9 = 2;
    if (23999 < _g_timer_p1_start) {
      iVar9 = 1;
    }
  }
  SetLightMatrix(&g_gs_light_m00);
  if ((&DAT_800ef7e0)[g_clear_rect_index] != '\0') {
    uVar6 = _g_cam_yaw_saved & 0xfff;
    local_60 = (ushort)uVar6;
    if (uVar6 < 0x400) {
      local_50 = '\b';
      local_58 = -8;
    }
    else if (uVar6 - 0x400 < 0x400) {
      local_50 = -8;
      local_58 = -8;
    }
    else if (uVar6 - 0x800 < 0x400) {
      local_50 = -8;
      local_58 = '\b';
    }
    else {
      local_58 = '\b';
      local_50 = '\b';
    }
  }
  iVar12 = 0;
  PushMatrix();
  gte_LoadRotTransMatrix_2(&DAT_801032e0);
  gte_StoreRotTransMatrix_2(0x1f800000);
  local_38 = iVar3 << 2;
  local_40 = 0x66666667;
  local_48 = iVar9;
  do {
    gte_LoadRotTransMatrix_2(0x1f800000);
    iVar10 = (iVar12 << 0x10) >> 0xf;
    iVar9 = iVar10 + (uint)g_stage_tile_id * 0x32;
    gte_SetTransFromRotatedVec_2 ((char)(&DAT_800ee764)[iVar9] * 1000,1000,(char)(&DAT_800ee765)[iVar9] * 1000);
    if (local_48 == 0) {
      uVar6 = (uint)g_stage_tile_id;
      iVar10 = iVar10 + uVar6 * 0x32;
      iVar9 = (int)(char)(&DAT_800ee764)[iVar10];
      if (iVar9 < 0) {
        iVar9 = iVar9 + 3;
      }
      iVar10 = (int)(char)(&DAT_800ee765)[iVar10];
      iVar9 = iVar9 >> 2;
      if (iVar10 < 0) {
        iVar10 = iVar10 + 3;
      }
      iVar10 = iVar10 >> 2;
      uVar7 = g_tile_cur_x;
      if (iVar9 == -1) {
        if (uVar6 + 1 + (int)((longlong)(int)(uVar6 + 1) * (longlong)local_40 >> 0x21) * -5 == 1) {
          uVar7 = g_tile_cur_x - 1;
        }
      }
      else if (iVar9 < 0) {
        if ((iVar9 == -2) && ((uVar6 + 1 + (int)((longlong)(int)(uVar6 + 1) * (longlong)local_40 >> 0x21) * -5) - 1 < 2)) {
          uVar7 = g_tile_cur_x - 1;
        }
      }
      else if (iVar9 == 1) {
        if (uVar6 + 1 == (int)((longlong)(int)(uVar6 + 1) * (longlong)local_40 >> 0x21) * 5) {
          uVar7 = g_tile_cur_x + 1;
        }
      }
      else if ((iVar9 == 2) && ((iVar9 = uVar6 + 1 + (int)((longlong)(int)(uVar6 + 1) * (longlong)local_40 >> 0x21) * -5, iVar9 == 4 || (iVar9 == 0)))) {
        uVar7 = g_tile_cur_x + 1;
      }
      if (iVar10 == -1) {
        uVar6 = uVar7 | g_tile_cur_z;
        if (g_stage_tile_id / 5 == 4) {
LAB_800e459c:
          uVar6 = g_tile_cur_z - 1;
LAB_800e4618:
          uVar6 = uVar7 | uVar6;
        }
      }
      else if (iVar10 < 0) {
        uVar6 = uVar7 | g_tile_cur_z;
        if ((iVar10 == -2) && (uVar6 = uVar7 | g_tile_cur_z, (g_stage_tile_id / 5 - 3 & 0xff) < 2)) goto LAB_800e459c;
      }
      else if (iVar10 == 1) {
        uVar6 = uVar7 | g_tile_cur_z;
        if (g_stage_tile_id / 5 == 0) goto LAB_800e4608;
      }
      else {
        uVar6 = uVar7 | g_tile_cur_z;
        if ((iVar10 == 2) && (uVar6 = uVar7 | g_tile_cur_z, g_stage_tile_id / 5 < 2)) {
LAB_800e4608:
          uVar6 = g_tile_cur_z + 1;
          goto LAB_800e4618;
        }
      }
      if (uVar6 == 0) {
        iVar10 = (iVar12 << 0x10) >> 0x10;
        iVar9 = (int)((longlong)iVar10 * (longlong)local_40 >> 0x21) - ((iVar12 << 0x10) >> 0x1f);
        uVar6 = (uint)((&DAT_800eec48) [((iVar10 + iVar9 * -5) * 0x10000 >> 0x10) + (iVar9 * 0x10000 >> 0x10) * 5] != '\0');
      }
      else {
LAB_800e46a4:
        uVar6 = 1;
      }
    }
    else {
      if (local_48 != 1) goto LAB_800e46a4;
      uVar6 = (uint)((&DAT_800ef7e0)[g_clear_rect_index] != '\0');
    }
    iVar10 = 0;
    iVar9 = (int)(short)iVar12;
    uVar7 = 0;
    if ((&DAT_800f0588)[uVar6 * 0x721 + iVar9 * 0x49] != 0) {
      do {
        unaff_s6 = &DAT_800f058c + uVar6 * 0x1c84 + iVar9 * 0x124 + uVar7 * 0x18;
        if (*(int *)DOA_P((unaff_s6 + 8)) != 0) {
          puVar8 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((unaff_s6 + 0xc))));
          iVar11 = 0;
          if (*puVar8 != 0) {
            iVar4 = local_38 + iVar3;
            iVar5 = 0;
            do {
              gpu_DrawTileMesh(*(int *)DOA_P(((int)puVar8 + (iVar5 >> 0xe) + 4)) + *(int *)DOA_P((unaff_s6 + 8)), (&DAT_800ffef4)[iVar4], iVar3 * 800 + g_floor_tile_row_offset * 0xa0 + -0x7ff105e8, (uint)*(byte *)DOA_P(((uint)g_clear_rect_index * 2 + -0x7ff10e40 + uVar6)));
              iVar11 = iVar11 + 1;
              puVar8 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((unaff_s6 + 0xc))));
              iVar5 = iVar11 * 0x10000;
            } while ((uint)(iVar11 * 0x10000 >> 0x10) < *puVar8);
          }
        }
        iVar10 = iVar10 + 1;
        uVar7 = iVar10 * 0x10000 >> 0x10;
      } while (uVar7 < (uint)(&DAT_800f0588)[uVar6 * 0x721 + iVar9 * 0x49]);
    }
    if ((((&DAT_800ef7e0)[g_clear_rect_index] != '\0') && (iVar9 = ((iVar12 << 0x10) >> 0xf) + (uint)g_stage_tile_id * 0x32, local_58 == (&DAT_800ee764)[iVar9])) && (local_50 == (&DAT_800ee765)[iVar9])) {
      gpu_CalcQuadScreenXY (*(int *)DOA_P((unaff_s6 + 8)) + *(int *)DOA_P((*(int *)DOA_P((unaff_s6 + 8)) + 4)) + 4,&local_68);
    }
    iVar12 = iVar12 + 1;
    if (0x18 < iVar12 * 0x10000 >> 0x10) {
      PopMatrix();
      if ((&DAT_800ef7e0)[g_clear_rect_index] != '\0') {
        iVar9 = 0;
        uVar6 = (uint)local_60;
        iVar12 = 0;
        do {
          iVar11 = (iVar12 >> 0x10) * 0x14;
          iVar10 = iVar11 + iVar3 * 0xb4;
          (&DAT_80100054)[iVar10] = local_68;
          (&DAT_80100055)[iVar10] = local_67;
          (&DAT_80100056)[iVar10] = local_66;
          uVar1 = *(ushort *)DOA_P((&DAT_800ef11c + (uint)g_clear_rect_index * 4));
          sVar2 = (&DAT_800ef7f0)[iVar12 >> 0x10];
          *(short *)DOA_P((&DAT_8010005a + iVar10)) = _g_stage_scroll_offset + -0xf2;
          (&DAT_8010005c)[iVar10] = 0x40;
          (&DAT_8010005d)[iVar10] = 0xc0;
          *(undefined2 *)DOA_P((&DAT_8010005e + iVar10)) = 0x7809;
          *(ushort *)DOA_P((&DAT_80100058 + iVar10)) = sVar2 + ((ushort)((int)(uVar6 * uVar1) / 10000) & 0x3f);
          AddPrim(*(undefined4 *)DOA_P((&DAT_800fff00 + iVar3 * 0x14)), &DAT_80100050 + iVar3 * 0xb4 + iVar11);
          iVar9 = iVar9 + 1;
          iVar12 = iVar9 * 0x10000;
        } while (iVar9 * 0x10000 >> 0x10 < 9);
        AddPrim(*(undefined4 *)DOA_P((&DAT_800fff00 + iVar3 * 0x14)),&DAT_80103488 + iVar3 * 0xc);
      }
      g_floor_tile_row_offset = 0;
      return g_doa_last;
    }
  } while( true );

    return g_doa_last;
}
uint64_t P_OV00_800e419c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 120;
    uint64_t r = P_800e419c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800ee764
#undef DAT_800ee765
#undef DAT_800eec48
#undef g_clear_rect_index
#undef DAT_800ef11c
#undef DAT_800ef7e0
#undef DAT_800ef7f0
#undef DAT_800f0588
#undef DAT_800f058c
#undef DAT_800ffef4
#undef DAT_800fff00
#undef DAT_80100050
#undef DAT_80100054
#undef DAT_80100055
#undef DAT_80100056
#undef DAT_80100058
#undef DAT_8010005a
#undef DAT_8010005c
#undef DAT_8010005d
#undef DAT_8010005e
#undef DAT_801032e0
#undef DAT_80103488
#undef g_gfx_draw_buffer_idx
#undef _g_gfx_draw_buffer_idx
#undef g_gs_light_m00
#undef g_cam_yaw_saved
#undef _g_cam_yaw_saved
#undef g_stage_tile_id
#undef g_timer_p1_start
#undef _g_timer_p1_start
#undef g_floor_tile_row_offset
#undef g_stage_scroll_offset
#undef _g_stage_scroll_offset
#undef g_tile_cur_x
#undef g_tile_cur_z
#undef AddPrim
#undef PushMatrix
#undef PopMatrix
#undef SetLightMatrix
#undef gte_LoadRotTransMatrix_2
#undef gte_SetTransFromRotatedVec_2
#undef gte_StoreRotTransMatrix_2
#undef gpu_DrawTileMesh
#undef gpu_CalcQuadScreenXY
#undef local_68
#undef local_67
#undef local_66
#undef local_60
#undef local_58
#undef local_50
#undef local_48
#undef local_40
#undef local_38
