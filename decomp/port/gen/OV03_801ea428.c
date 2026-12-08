#include "../doa_port.h"
#define s_CONGRATULATIONS__801e9004 (*(char (*)[1])0x801e9004u)
/* OV03 congrats_draw_text_and_markers_801ea428 @0x801ea428 size 1464 */
#define DAT_801ec518 DOA_G(int32_t, 0x801ec518u)
#define DAT_801ec4cc DOA_G(int32_t, 0x801ec4ccu)
#define DAT_801ec2d8 DOA_G(int32_t, 0x801ec2d8u)
#define DAT_801ec2a2 DOA_G(uint8_t, 0x801ec2a2u)
#define DAT_801ec2c0 DOA_G(int32_t, 0x801ec2c0u)
#define DAT_801ec2c4 DOA_G(int32_t, 0x801ec2c4u)
#define DAT_801ec2c8 DOA_G(int32_t, 0x801ec2c8u)
#define gsym_801e9004 (*(char (*)[17])0x801e9004u)
#define DAT_801ec0c0 DOA_G(int32_t, 0x801ec0c0u)
#define DAT_801ec0c4 DOA_G(int32_t, 0x801ec0c4u)
#define DAT_801ec0c8 DOA_G(int32_t, 0x801ec0c8u)
#define DAT_801ec108 DOA_G(int32_t, 0x801ec108u)
#define DAT_801ec2a8 DOA_G(uint8_t, 0x801ec2a8u)
#define DAT_801ec4d0 DOA_G(int32_t, 0x801ec4d0u)
#define g_gfx_draw_buffer_idx DOA_G(uint8_t, 0x8008dedcu)
#define _g_gfx_draw_buffer_idx DOA_G(int32_t, 0x8008dedcu)
#define tbl_rotmatrix_cos_sin DOA_G(uint8_t, 0x8003c12cu)
#define buf_gpu_ot_clear_table DOA_G(uint8_t, 0x80093e30u)
static code *const PopMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001ef50u;
static code *const PushMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001eeacu;
static code *const build_local_packet_from_two_tables_call_gte_rtps_build_gt3_packet_801ebdf8 __attribute__((unused)) = (code *)(uintptr_t)0x801ebdf8u;
static code *const gs_SortSprite __attribute__((unused)) = (code *)(uintptr_t)0x8001babcu;
static code *const gte_LoadRotMatrixTrans __attribute__((unused)) = (code *)(uintptr_t)0x8003a260u;
static code *const gte_mvmva_rt_ir_negate_y_8003a1a0 __attribute__((unused)) = (code *)(uintptr_t)0x8003a1a0u;
static code *const gte_rot_matrix_by_table_angle_a_8003a418 __attribute__((unused)) = (code *)(uintptr_t)0x8003a418u;
static code *const gte_rot_matrix_by_table_angle_b_8003a4d8 __attribute__((unused)) = (code *)(uintptr_t)0x8003a4d8u;
static code *const gte_rotate_matrix_by_three_vectors_8003a2b0 __attribute__((unused)) = (code *)(uintptr_t)0x8003a2b0u;
static code *const int32_to_float64_normalize_80035d9c __attribute__((unused)) = (code *)(uintptr_t)0x80035d9cu;
static code *const math_DivDouble __attribute__((unused)) = (code *)(uintptr_t)0x8003568cu;
static code *const math_DoubleToInt __attribute__((unused)) = (code *)(uintptr_t)0x80035bdcu;
static code *const math_MulDouble __attribute__((unused)) = (code *)(uintptr_t)0x8003606cu;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define gs_SortSprite(...) DOA_CALL(0x8001babcu __VA_OPT__(,) __VA_ARGS__)
#define PushMatrix(...) DOA_CALL(0x8001eeacu __VA_OPT__(,) __VA_ARGS__)
#define PopMatrix(...) DOA_CALL(0x8001ef50u __VA_OPT__(,) __VA_ARGS__)
#define math_DivDouble(...) DOA_CALL(0x8003568cu __VA_OPT__(,) __VA_ARGS__)
#define math_DoubleToInt(...) DOA_CALL(0x80035bdcu __VA_OPT__(,) __VA_ARGS__)
#define int32_to_float64_normalize_80035d9c(...) DOA_CALL(0x80035d9cu __VA_OPT__(,) __VA_ARGS__)
#define math_MulDouble(...) DOA_CALL(0x8003606cu __VA_OPT__(,) __VA_ARGS__)
#define gte_mvmva_rt_ir_negate_y_8003a1a0(...) DOA_CALL(0x8003a1a0u __VA_OPT__(,) __VA_ARGS__)
#define gte_LoadRotMatrixTrans(...) DOA_CALL(0x8003a260u __VA_OPT__(,) __VA_ARGS__)
#define gte_rotate_matrix_by_three_vectors_8003a2b0(...) DOA_CALL(0x8003a2b0u __VA_OPT__(,) __VA_ARGS__)
#define gte_rot_matrix_by_table_angle_a_8003a418(...) DOA_CALL(0x8003a418u __VA_OPT__(,) __VA_ARGS__)
#define gte_rot_matrix_by_table_angle_b_8003a4d8(...) DOA_CALL(0x8003a4d8u __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define build_local_packet_from_two_tables_call_gte_rtps_build_gt3_packet_801ebdf8(...) DOA_CALL(0x801ebdf8u __VA_OPT__(,) __VA_ARGS__)
#define local_30 (*(uint16_t *)DOA_P(_esp + (-48)))
#define local_2e (*(uint16_t *)DOA_P(_esp + (-46)))
#define local_2c__raw (*(uint32_t *)DOA_P(_esp + (-44)))
#define local_28 (*(uint16_t *)DOA_P(_esp + (-40)))
static uint64_t P_801ea428_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t uVar1;
    int32_t iVar2;
    uint16_t uVar3;
    uint32_t uVar4;
    uint32_t * puVar5;
    int32_t iVar6;
    int32_t iVar7;
    uint32_t uVar8;
    int32_t iVar9;
    int16_t sVar10;
    int32_t iVar11;
    uint64_t uVar12;
  iVar11 = 0;
  puVar5 = &DAT_801ec4d0;
  do {
    uVar3 = 0;
    gs_SortSprite(puVar5,&buf_gpu_ot_clear_table + _g_gfx_draw_buffer_idx * 0x14,0);
    iVar11 = iVar11 + 1;
    puVar5 = puVar5 + 9;
  } while (iVar11 * 0x10000 >> 0x10 < 2);
  local_30 = 0xff80;
  local_2e = 0xff30;
  local_28 = 3;
  local_2c__raw = DOA_U(s_CONGRATULATIONS__801e9004);
  text_DrawString(&local_30,2,uVar3,(short)a3);
  iVar11 = 3;
  do {
    PushMatrix();
    iVar6 = (int)(short)iVar11;
    gte_LoadRotMatrixTrans(0x801032e0);
    iVar7 = iVar6 + -3;
    gte_mvmva_rt_ir_negate_y_8003a1a0 ((&DAT_801ec0c0)[iVar6 * 0x14],(&DAT_801ec0c4)[iVar6 * 0x14], (&DAT_801ec0c8)[iVar6 * 0x14]);
    gte_rot_matrix_by_table_angle_a_8003a418(0xfffffe70);
    if (iVar7 == 1) {
      if (DAT_801ec518 < 10) {
        if (DAT_801ec518 == 9) {
          iVar6 = 0x1c;
        }
        else {
          iVar6 = DAT_801ec518 % 10 + 0x1d;
        }
      }
      else {
        if (DAT_801ec4cc != 1) goto LAB_801ea678;
        iVar6 = 0x1d;
      }
LAB_801ea66c:
      build_local_packet_from_two_tables_call_gte_rtps_build_gt3_packet_801ebdf8 (2,1,iVar6,&buf_gpu_ot_clear_table + _g_gfx_draw_buffer_idx * 0x14);
    }
    else if (iVar7 < 2) {
      if ((iVar6 == 3) && (DAT_801ec518 == 9)) {
        iVar6 = 0x1d;
        goto LAB_801ea66c;
      }
    }
    else if (iVar7 == 2) {
      iVar6 = 0x1a;
      goto LAB_801ea66c;
    }
LAB_801ea678:
    gte_rotate_matrix_by_three_vectors_8003a2b0(0x1000,0x1000,0x1000);
    PopMatrix();
    iVar11 = iVar11 + 1;
    if (5 < iVar11 * 0x10000 >> 0x10) {
      iVar11 = 0;
      DAT_801ec2d8 = DAT_801ec2d8 + 8;
      do {
        PushMatrix();
        gte_LoadRotMatrixTrans(0x801032e0);
        iVar6 = (int)(short)iVar11;
        if ((&DAT_801ec108)[iVar6 * 0x14] == 0) {
          uVar8 = (&DAT_801ec0c0)[iVar6 * 0x14];
          iVar7 = (&DAT_801ec0c4)[iVar6 * 0x14];
          uVar4 = (&DAT_801ec0c8)[iVar6 * 0x14];
        }
        else {
          uVar12 = int32_to_float64_normalize_80035d9c((&DAT_801ec108)[iVar6 * 0x14]);
          uVar12 = math_MulDouble((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40668000);
          uVar12 = math_DivDouble((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40440000);
          uVar12 = math_MulDouble((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40b00000);
          uVar12 = math_DivDouble((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40768000);
          uVar1 = math_DoubleToInt((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
          uVar8 = (&DAT_801ec0c0)[iVar6 * 0x14];
          iVar7 = *(short *)DOA_P((&tbl_rotmatrix_cos_sin + (uVar1 & 0xfff) * 4)) * 0x5dc;
          if (iVar7 < 0) {
            iVar7 = iVar7 + 0xfff;
          }
          uVar4 = (&DAT_801ec0c8)[iVar6 * 0x14];
          iVar7 = (&DAT_801ec0c4)[iVar6 * 0x14] + (iVar7 >> 0xc);
        }
        gte_mvmva_rt_ir_negate_y_8003a1a0(uVar8,iVar7,uVar4);
        gte_rot_matrix_by_table_angle_a_8003a418(0xfffffe70);
        build_local_packet_from_two_tables_call_gte_rtps_build_gt3_packet_801ebdf8 (2,0,(uint)(byte)(&DAT_801ec2a8)[(short)iVar11], &buf_gpu_ot_clear_table + _g_gfx_draw_buffer_idx * 0x14);
        gte_rotate_matrix_by_three_vectors_8003a2b0(0x1000,0x1000,0x1000);
        PopMatrix();
        iVar11 = iVar11 + 1;
        sVar10 = 0;
      } while (iVar11 * 0x10000 >> 0x10 < 3);
      iVar6 = 5000;
      iVar11 = 0;
      do {
        iVar9 = -6000;
        iVar7 = 0;
        do {
          PushMatrix();
          gte_LoadRotMatrixTrans(0x801032e0);
          if ((uint)DAT_801ec2a2 == (int)sVar10) {
            gte_mvmva_rt_ir_negate_y_8003a1a0(DAT_801ec2c0,DAT_801ec2c4,DAT_801ec2c8);
            iVar2 = (int)*(short *)DOA_P((&tbl_rotmatrix_cos_sin + (DAT_801ec2d8 & 0xfff) * 4));
            if (iVar2 < 0) {
              iVar2 = iVar2 + 7;
            }
            gte_rot_matrix_by_table_angle_b_8003a4d8(iVar2 >> 3);
            uVar8 = 0;
          }
          else {
            gte_mvmva_rt_ir_negate_y_8003a1a0(iVar9,0x5dc,iVar6);
            uVar8 = 1;
          }
          build_local_packet_from_two_tables_call_gte_rtps_build_gt3_packet_801ebdf8 (uVar8,0,(int)sVar10,_g_gfx_draw_buffer_idx * 0x14 + -0x7fefc758);
          gte_rotate_matrix_by_three_vectors_8003a2b0(0x1000,0x1000,0x1000);
          iVar9 = iVar9 + 2000;
          PopMatrix();
          iVar7 = iVar7 + 1;
          sVar10 = sVar10 + 1;
        } while (iVar7 * 0x10000 >> 0x10 < 7);
        iVar11 = iVar11 + 1;
        iVar6 = iVar6 + -2000;
      } while (iVar11 * 0x10000 >> 0x10 < 6);
      return g_doa_last;
    }
  } while( true );

    return g_doa_last;
}
uint64_t P_OV03_801ea428(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 64;
    uint64_t r = P_801ea428_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_801ec518
#undef DAT_801ec4cc
#undef DAT_801ec2d8
#undef DAT_801ec2a2
#undef DAT_801ec2c0
#undef DAT_801ec2c4
#undef DAT_801ec2c8
#undef gsym_801e9004
#undef DAT_801ec0c0
#undef DAT_801ec0c4
#undef DAT_801ec0c8
#undef DAT_801ec108
#undef DAT_801ec2a8
#undef DAT_801ec4d0
#undef g_gfx_draw_buffer_idx
#undef _g_gfx_draw_buffer_idx
#undef tbl_rotmatrix_cos_sin
#undef buf_gpu_ot_clear_table
#undef gs_SortSprite
#undef PushMatrix
#undef PopMatrix
#undef math_DivDouble
#undef math_DoubleToInt
#undef int32_to_float64_normalize_80035d9c
#undef math_MulDouble
#undef gte_mvmva_rt_ir_negate_y_8003a1a0
#undef gte_LoadRotMatrixTrans
#undef gte_rotate_matrix_by_three_vectors_8003a2b0
#undef gte_rot_matrix_by_table_angle_a_8003a418
#undef gte_rot_matrix_by_table_angle_b_8003a4d8
#undef text_DrawString
#undef build_local_packet_from_two_tables_call_gte_rtps_build_gt3_packet_801ebdf8
#undef local_30
#undef local_2e
#undef local_2c__raw
#undef local_28
