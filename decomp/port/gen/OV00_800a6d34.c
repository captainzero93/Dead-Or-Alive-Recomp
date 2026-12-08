#include "../doa_port.h"
/* OV00 model_UpdatePartSprings @0x800a6d34 size 1684 */
#define DAT_800fea88 DOA_G(uint8_t, 0x800fea88u)
#define DAT_800fea8b DOA_G(uint8_t, 0x800fea8bu)
#define DAT_800feb58 DOA_G(uint8_t, 0x800feb58u)
#define DAT_800ff0bc DOA_G(uint8_t, 0x800ff0bcu)
#define DAT_800ff0c0 DOA_G(uint8_t, 0x800ff0c0u)
#define g_spring_chain_active DOA_G(int32_t, 0x800f3eb0u)
#define DAT_80102868 DOA_G(uint8_t, 0x80102868u)
#define g_spring_axis_angle DOA_G(uint16_t, 0x800f03acu)
#define g_part_spring_reset_flag DOA_G(uint8_t, 0x800fd4f9u)
#define buf_spad_rotated_vec DOA_G(uint8_t, 0x1f800014u)
#define buf_spad_rotated_vec_out DOA_G(uint8_t, 0x1f800018u)
#define _buf_spad_rotated_vec_out DOA_G(int32_t, 0x1f800018u)
#define g_fighter_world_pos_x DOA_G(uint8_t, 0x80094108u)
#define g_game_paused DOA_G(uint8_t, 0x8008e37cu)
#define buf_spad_gte_control_regs DOA_G(uint8_t, 0x1f800020u)
#define _buf_spad_gte_control_regs DOA_G(uint16_t, 0x1f800020u)   /* asm: halfword accesses only */
#define buf_spad_spring_rot_y DOA_G(uint8_t, 0x1f800022u)
#define _buf_spad_spring_rot_y DOA_G(uint16_t, 0x1f800022u)   /* asm: halfword accesses only */
#define buf_spad_spring_rot_x_prev DOA_G(uint8_t, 0x1f800024u)
#define _buf_spad_spring_rot_x_prev DOA_G(uint16_t, 0x1f800024u)   /* asm: halfword accesses only */
#define buf_spad_spring_rot_z DOA_G(uint8_t, 0x1f800026u)
#define _buf_spad_spring_rot_z DOA_G(uint16_t, 0x1f800026u)   /* asm: halfword accesses only */
static code *const compute_angle_from_two_ints_table_lookup_800a7d8c __attribute__((unused)) = (code *)(uintptr_t)0x800a7d8cu;
static code *const gte_ApplyYawPitchRot __attribute__((unused)) = (code *)(uintptr_t)0x800a73c8u;
static code *const gte_LoadRotTrans __attribute__((unused)) = (code *)(uintptr_t)0x800a7cc4u;
static code *const gte_RotateVec3 __attribute__((unused)) = (code *)(uintptr_t)0x800a7d50u;
static code *const gte_StoreRotTrans __attribute__((unused)) = (code *)(uintptr_t)0x800a7d0cu;
static code *const gte_TranslateByRotatedVec __attribute__((unused)) = (code *)(uintptr_t)0x800a8070u;
static code *const model_UpdateSpringAxis __attribute__((unused)) = (code *)(uintptr_t)0x800a7414u;
static code *const sqrt_lzcs_normalize_tbl_sqrt_lookup_80011e24 __attribute__((unused)) = (code *)(uintptr_t)0x80011e24u;
static code *const update_two_axis_ring16_clamped_shift_damping_800a78b0 __attribute__((unused)) = (code *)(uintptr_t)0x800a78b0u;
#define sqrt_lzcs_normalize_tbl_sqrt_lookup_80011e24(...) DOA_CALL(0x80011e24u __VA_OPT__(,) __VA_ARGS__)
#define gte_ApplyYawPitchRot(...) DOA_CALL(0x800a73c8u __VA_OPT__(,) __VA_ARGS__)
#define model_UpdateSpringAxis(...) DOA_CALL(0x800a7414u __VA_OPT__(,) __VA_ARGS__)
#define update_two_axis_ring16_clamped_shift_damping_800a78b0(...) DOA_CALL(0x800a78b0u __VA_OPT__(,) __VA_ARGS__)
#define gte_LoadRotTrans(...) DOA_CALL(0x800a7cc4u __VA_OPT__(,) __VA_ARGS__)
#define gte_StoreRotTrans(...) DOA_CALL(0x800a7d0cu __VA_OPT__(,) __VA_ARGS__)
#define gte_RotateVec3(...) DOA_CALL(0x800a7d50u __VA_OPT__(,) __VA_ARGS__)
#define compute_angle_from_two_ints_table_lookup_800a7d8c(...) DOA_CALL(0x800a7d8cu __VA_OPT__(,) __VA_ARGS__)
#define gte_TranslateByRotatedVec(...) DOA_CALL(0x800a8070u __VA_OPT__(,) __VA_ARGS__)
#define local_80 (*(int32_t *)DOA_P(_esp + (-128)))
#define local_7c (*(int32_t *)DOA_P(_esp + (-124)))
#define local_78 (*(int32_t *)DOA_P(_esp + (-120)))
#define local_70 (*(uint8_t *)DOA_P(_esp + (-112)))
#define local_68 (*(int32_t *)DOA_P(_esp + (-104)))
#define local_60 (*(int32_t *)DOA_P(_esp + (-96)))
#define local_58__raw (*(uint32_t *)DOA_P(_esp + (-88)))
#define local_50__raw (*(uint32_t *)DOA_P(_esp + (-80)))
#define local_48 (*(int32_t *)DOA_P(_esp + (-72)))
#define local_40 (*(int32_t *)DOA_P(_esp + (-64)))
#define local_38 (*(int32_t *)DOA_P(_esp + (-56)))
#define local_30__raw (*(uint32_t *)DOA_P(_esp + (-48)))
static uint64_t P_800a6d34_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t param_1 = (uint8_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    int32_t iVar1;
    int16_t * psVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    int32_t iVar5;
    int32_t iVar6;
    int16_t * psVar7;
    int32_t * piVar8;
    int16_t * psVar9;
    int16_t * psVar10;
    int16_t * psVar11;
    uint8_t * puVar12;
  uVar4 = (uint)param_1;
  local_60 = 0;
  local_38 = uVar4 * 3;
  iVar1 = uVar4 * 0x63c;
  local_58__raw = DOA_U(&DAT_800fea88 + iVar1);
  puVar12 = &DAT_800feb58 + iVar1;
  local_48 = param_2 + 0x1e0;
  local_30__raw = DOA_U(&DAT_800fea8b + iVar1);
  local_40 = uVar4 * 0x538;
  psVar10 = ((int16_t *)DOA_P(*(uint32_t *)DOA_P((&DAT_800ff0c0 + iVar1))));
  local_50__raw = DOA_U(((int16_t *)DOA_P(*(uint32_t *)DOA_P((&DAT_800ff0bc + iVar1)))));
  psVar11 = psVar10 + 3;
  psVar9 = ((int16_t *)DOA_P(local_50__raw)) + 2;
  local_70 = param_1;
  local_68 = param_2;
  do {
    if (*((char *)DOA_P(local_58__raw)) != '\0') {
      g_spring_chain_active = 0;
      gte_LoadRotTrans(local_68 + (uint)((uint8_t *)DOA_P(local_30__raw))[-1] * 0x20);
      iVar1 = (int)*((int16_t *)DOA_P(local_50__raw));
      if (iVar1 == 0x7fff) {
        psVar2 = (short *)DOA_P((*(int *)DOA_P((&DAT_80102868 + psVar9[-1] * 0x18 + local_40)) + *psVar9 * 8));
        iVar1 = (int)((int16_t *)DOA_P(local_50__raw))[4] + (int)*psVar2;
        iVar5 = (int)psVar9[3] - (int)psVar2[1];
        iVar6 = (int)psVar9[4] + (int)psVar2[2];
        psVar9 = psVar9 + 4;
        local_50__raw = DOA_U(((int16_t *)DOA_P(local_50__raw)) + 4);
      }
      else {
        iVar5 = (int)psVar9[-1];
        iVar6 = (int)*psVar9;
      }
      gte_TranslateByRotatedVec(iVar1,iVar5,iVar6);
      gte_StoreRotTrans(0x1f800000);
      if ((g_spring_chain_active == 0) && (-_buf_spad_rotated_vec_out < (int)*(short *)DOA_P((((uint8_t *)DOA_P(local_30__raw)) + 0x11)))) {
        g_spring_chain_active = 1;
        piVar8 = (int *)DOA_P((&g_fighter_world_pos_x + local_38 * 0x78 + (uint)((uint8_t *)DOA_P(local_30__raw))[-1] * 0xc));
        gte_RotateVec3(0,0,0xfffffc18,&local_80);
        iVar1 = local_7c - piVar8[1];
        uVar3 = sqrt_lzcs_normalize_tbl_sqrt_lookup_80011e24 ((*piVar8 - local_80) * (*piVar8 - local_80) + (local_78 - piVar8[2]) * (local_78 - piVar8[2]));
        iVar1 = compute_angle_from_two_ints_table_lookup_800a7d8c(iVar1,uVar3);
        if ((iVar1 - 0x201U & 0xffff) < 0x3ff) {
          g_spring_axis_angle = 0x800 - (short)iVar1;
        }
        else if ((iVar1 - 0xa01U & 0xffff) < 0x3ff) {
          g_spring_axis_angle = 0x1000 - (short)iVar1;
        }
        else {
          g_spring_axis_angle = 0;
        }
      }
      psVar2 = psVar10;
      if (g_game_paused == '\0') {
        if (psVar11[-2] == 0x7fff) {
          _buf_spad_gte_control_regs = *psVar10;
          _buf_spad_spring_rot_x_prev = psVar11[-1];
          psVar10 = psVar10 + 4;
          _buf_spad_spring_rot_z = *psVar11;
          iVar5 = *(int *)DOA_P((&DAT_80102868 + *psVar10 * 0x18 + local_40)) + psVar11[2] * 8;
          iVar1 = *(int *)DOA_P((&DAT_80102868 + *psVar10 * 0x18 + local_40)) + psVar11[3] * 8;
          uVar3 = compute_angle_from_two_ints_table_lookup_800a7d8c ((int)*(short *)DOA_P((iVar1 + 4)) - (int)*(short *)DOA_P((iVar5 + 4)), (int)*(short *)DOA_P((iVar1 + 2)) - (int)*(short *)DOA_P((iVar5 + 2)));
          _buf_spad_spring_rot_y = (psVar11[4] + -0x800) - (short)uVar3;
          psVar2 = (short *)DOA_P(&buf_spad_gte_control_regs);
          psVar11 = psVar11 + 4;
        }
        else if (psVar11[-2] == 0x7ffe) {
          _buf_spad_gte_control_regs = *psVar10;
          _buf_spad_spring_rot_x_prev = psVar11[-1];
          _buf_spad_spring_rot_z = *psVar11;
          psVar2 = (short *)DOA_P(&buf_spad_gte_control_regs);
        }
        model_UpdateSpringAxis(((char *)DOA_P(local_58__raw)),puVar12,0x1f800000,psVar2);
        psVar2 = psVar10;
      }
      gte_LoadRotTrans(0x1f800000);
      gte_ApplyYawPitchRot(puVar12,local_48);
      puVar12 = puVar12 + 0x8a;
      psVar9 = psVar9 + 4;
      local_50__raw = DOA_U(((int16_t *)DOA_P(local_50__raw)) + 4);
      psVar11 = psVar11 + 4;
      local_48 = local_48 + 0x20;
      iVar1 = 1;
      psVar10 = psVar2 + 4;
      if (1 < *((uint8_t *)DOA_P(local_30__raw))) {
        psVar2 = psVar2 + 7;
        do {
          gte_RotateVec3((int)*((int16_t *)DOA_P(local_50__raw)),(int)psVar9[-1],(int)*psVar9,&buf_spad_rotated_vec);
          _buf_spad_rotated_vec_out = -_buf_spad_rotated_vec_out;
          gte_LoadRotTrans(0x1f800000);
          if ((g_spring_chain_active == 0) && (-_buf_spad_rotated_vec_out < (int)*(short *)DOA_P((((uint8_t *)DOA_P(local_30__raw)) + 0x11)))) {
            g_spring_chain_active = 1;
            piVar8 = (int *)DOA_P((&g_fighter_world_pos_x + local_38 * 0x78 + (uint)((uint8_t *)DOA_P(local_30__raw))[-1] * 0xc));
            gte_RotateVec3(0,0,0xfffffc18,&local_80);
            iVar5 = local_7c - piVar8[1];
            uVar3 = sqrt_lzcs_normalize_tbl_sqrt_lookup_80011e24 ((*piVar8 - local_80) * (*piVar8 - local_80) + (local_78 - piVar8[2]) * (local_78 - piVar8[2]));
            iVar5 = compute_angle_from_two_ints_table_lookup_800a7d8c(iVar5,uVar3);
            if ((iVar5 - 0x201U & 0xffff) < 0x3ff) {
              g_spring_axis_angle = 0x800 - (short)iVar5;
            }
            else if ((iVar5 - 0xa01U & 0xffff) < 0x3ff) {
              g_spring_axis_angle = 0x1000 - (short)iVar5;
            }
            else {
              g_spring_axis_angle = 0;
            }
          }
          if (g_game_paused == '\0') {
            psVar7 = psVar10;
            if (psVar2[-2] == 0x7ffe) {
              _buf_spad_gte_control_regs = *psVar10;
              _buf_spad_spring_rot_x_prev = psVar2[-1];
              _buf_spad_spring_rot_z = *psVar2;
              psVar7 = (short *)DOA_P(&buf_spad_gte_control_regs);
            }
            update_two_axis_ring16_clamped_shift_damping_800a78b0(((char *)DOA_P(local_58__raw)),puVar12,psVar7);
          }
          gte_ApplyYawPitchRot(puVar12,local_48);
          puVar12 = puVar12 + 0x8a;
          psVar9 = psVar9 + 4;
          psVar2 = psVar2 + 4;
          local_50__raw = DOA_U(((int16_t *)DOA_P(local_50__raw)) + 4);
          psVar11 = psVar11 + 4;
          local_48 = local_48 + 0x20;
          iVar1 = iVar1 + 1;
          psVar10 = psVar10 + 4;
        } while (iVar1 < (int)(uint)*((uint8_t *)DOA_P(local_30__raw)));
      }
    }
    local_60 = local_60 + 1;
    local_30__raw = DOA_U(((uint8_t *)DOA_P(local_30__raw)) + 0x34);
    local_58__raw = DOA_U(((char *)DOA_P(local_58__raw)) + 0x34);
  } while (local_60 < 4);
  if (local_70 == 1) {
    g_part_spring_reset_flag = 0;
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800a6d34(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 144;
    uint64_t r = P_800a6d34_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800fea88
#undef DAT_800fea8b
#undef DAT_800feb58
#undef DAT_800ff0bc
#undef DAT_800ff0c0
#undef g_spring_chain_active
#undef DAT_80102868
#undef g_spring_axis_angle
#undef g_part_spring_reset_flag
#undef buf_spad_rotated_vec
#undef buf_spad_rotated_vec_out
#undef _buf_spad_rotated_vec_out
#undef g_fighter_world_pos_x
#undef g_game_paused
#undef buf_spad_gte_control_regs
#undef _buf_spad_gte_control_regs
#undef buf_spad_spring_rot_y
#undef _buf_spad_spring_rot_y
#undef buf_spad_spring_rot_x_prev
#undef _buf_spad_spring_rot_x_prev
#undef buf_spad_spring_rot_z
#undef _buf_spad_spring_rot_z
#undef sqrt_lzcs_normalize_tbl_sqrt_lookup_80011e24
#undef gte_ApplyYawPitchRot
#undef model_UpdateSpringAxis
#undef update_two_axis_ring16_clamped_shift_damping_800a78b0
#undef gte_LoadRotTrans
#undef gte_StoreRotTrans
#undef gte_RotateVec3
#undef compute_angle_from_two_ints_table_lookup_800a7d8c
#undef gte_TranslateByRotatedVec
#undef local_80
#undef local_7c
#undef local_78
#undef local_70
#undef local_68
#undef local_60
#undef local_58__raw
#undef local_50__raw
#undef local_48
#undef local_40
#undef local_38
#undef local_30__raw
