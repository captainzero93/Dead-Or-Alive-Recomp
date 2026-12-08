#include "../doa_port.h"
/* OV00 effect_DrawEightPieces @0x800e17c8 size 1132 */
#define LAB_80103458 DOA_G(uint8_t, 0x80103458u)
#define DAT_800ee038 DOA_G(uint8_t, 0x800ee038u)
#define DAT_800ee174 DOA_G(uint32_t, 0x800ee174u)
#define DAT_800ee1b0 DOA_G(uint8_t, 0x800ee1b0u)
#define DAT_800ee1e4 DOA_G(uint8_t, 0x800ee1e4u)
#define DAT_800ee764 DOA_G(int8_t, 0x800ee764u)
#define DAT_800ee765 DOA_G(int8_t, 0x800ee765u)
#define DAT_800f66f0 DOA_G(uint8_t, 0x800f66f0u)
#define DAT_800f66f6 DOA_G(uint8_t, 0x800f66f6u)
#define DAT_801032e0 DOA_G(uint8_t, 0x801032e0u)
#define DAT_801038a8 DOA_G(int32_t, 0x801038a8u)
#define DAT_80103968 DOA_G(uint8_t, 0x80103968u)
#define DAT_8010396c DOA_G(uint8_t, 0x8010396cu)
#define g_stage_tile_wrap_count DOA_G(uint8_t, 0x800940c1u)
#define DAT_80103970 DOA_G(uint8_t, 0x80103970u)
#define g_game_paused DOA_G(uint8_t, 0x8008e37cu)
#define g_gfx_draw_buffer_idx DOA_G(uint8_t, 0x8008dedcu)
#define _g_gfx_draw_buffer_idx DOA_G(int32_t, 0x8008dedcu)
#define g_effect_eight_piece_b DOA_G(uint32_t, 0x801034a0u)
#define _g_effect_eight_piece_a DOA_G(int32_t, 0x80103458u)   /* asm 800e1ad4 */
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
static code *const PopMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001ef50u;
static code *const PushMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001eeacu;
static code *const gpu_AddPolyFT4Sprite __attribute__((unused)) = (code *)(uintptr_t)0x800e1c34u;
static code *const gte_LoadRotTransMatrix __attribute__((unused)) = (code *)(uintptr_t)0x800e1e40u;
static code *const gte_RotMatrixX __attribute__((unused)) = (code *)(uintptr_t)0x800e2080u;
static code *const gte_RotMatrixY __attribute__((unused)) = (code *)(uintptr_t)0x800e1fc0u;
static code *const gte_RotMatrixZ __attribute__((unused)) = (code *)(uintptr_t)0x800e2130u;
static code *const gte_SetTransFromRotatedVec __attribute__((unused)) = (code *)(uintptr_t)0x800e1e90u;
static code *const gte_StoreRotTransMatrix __attribute__((unused)) = (code *)(uintptr_t)0x800e1ed0u;
#define PushMatrix(...) DOA_CALL(0x8001eeacu __VA_OPT__(,) __VA_ARGS__)
#define PopMatrix(...) DOA_CALL(0x8001ef50u __VA_OPT__(,) __VA_ARGS__)
#define gpu_AddPolyFT4Sprite(...) DOA_CALL(0x800e1c34u __VA_OPT__(,) __VA_ARGS__)
#define gte_LoadRotTransMatrix(...) DOA_CALL(0x800e1e40u __VA_OPT__(,) __VA_ARGS__)
#define gte_SetTransFromRotatedVec(...) DOA_CALL(0x800e1e90u __VA_OPT__(,) __VA_ARGS__)
#define gte_StoreRotTransMatrix(...) DOA_CALL(0x800e1ed0u __VA_OPT__(,) __VA_ARGS__)
#define gte_RotMatrixY(...) DOA_CALL(0x800e1fc0u __VA_OPT__(,) __VA_ARGS__)
#define gte_RotMatrixX(...) DOA_CALL(0x800e2080u __VA_OPT__(,) __VA_ARGS__)
#define gte_RotMatrixZ(...) DOA_CALL(0x800e2130u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800e17c8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    uint8_t bVar1;
    int16_t sVar2;
    int32_t iVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    int32_t iVar6;
    int32_t iVar7;
    int16_t * psVar8;
    char * pcVar9;
    int32_t iVar10;
    int32_t unaff_s6 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    int32_t unaff_s7 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
  if (*(short *)DOA_P((param_1 + 2)) == 7) {
    iVar10 = *(short *)DOA_P((param_1 + 8)) + -2;
  }
  else {
    iVar10 = (int)*(short *)DOA_P((param_1 + 8));
  }
  PushMatrix();
  if ((uint32_t)(*(ushort *)DOA_P((param_1 + 2)) - 6) < (uint32_t)(2)) {
    gte_LoadRotTransMatrix(&DAT_801032e0);
    iVar7 = *(short *)DOA_P((param_1 + 8)) * 0xc;
    iVar3 = (*(int *)DOA_P((*(short *)DOA_P((param_1 + 8)) * 4 + -0x7fefcba0)) * 0x19 + (uint)g_stage_tile_wrap_count) * 2;
    gte_SetTransFromRotatedVec (*(int *)DOA_P((&DAT_80103968 + iVar7)) + (char)(&DAT_800ee764)[iVar3] * -1000, *(undefined4 *)DOA_P((&DAT_8010396c + iVar7)), *(int *)DOA_P((&DAT_80103970 + iVar7)) + (char)(&DAT_800ee765)[iVar3] * -1000);
    unaff_s7 = 0;
    if (*(short *)DOA_P((param_1 + 2)) == 6) {
      iVar3 = (*(int *)DOA_P((*(short *)DOA_P((param_1 + 8)) * 4 + -0x7fefcba0)) * 0x19 + (uint)g_stage_tile_wrap_count) * 2;
      unaff_s7 = (g_p1_00_is_human[iVar10].st.g_fighter_pos_x - *(int *)DOA_P((&DAT_80103968 + iVar10 * 0xc))) + (char)(&DAT_800ee764)[iVar3] * 1000;
      unaff_s6 = (g_p1_00_is_human[iVar10].st.g_fighter_pos_z - *(int *)DOA_P((&DAT_80103970 + iVar10 * 0xc))) + (char)(&DAT_800ee765)[iVar3] * 1000;
    }
    else {
      unaff_s6 = 0;
    }
  }
  iVar3 = 0;
  bVar1 = (&DAT_800ee1b0)[*(short *)DOA_P((param_1 + 8))];
  pcVar9 = &DAT_800f66f0 + (uint)bVar1 * 0x1e0;
  gte_StoreRotTransMatrix(0x1f800000);
  psVar8 = (short *)DOA_P((&DAT_800f66f6 + (uint)bVar1 * 0x1e0));
  do {
    if ((*pcVar9 != '\0') && ((char)psVar8[-2] == '\0')) {
      gte_LoadRotTransMatrix(0x1f800000);
      if (*(ushort *)DOA_P((param_1 + 2)) < 2) {
        iVar7 = *(int *)DOA_P((psVar8 + 5));
        uVar5 = *(undefined4 *)DOA_P((psVar8 + 7));
        iVar6 = *(int *)DOA_P((psVar8 + 9));
      }
      else {
        uVar5 = *(undefined4 *)DOA_P((psVar8 + 7));
        iVar7 = *(int *)DOA_P((psVar8 + 5)) + (unaff_s7 * (&DAT_800ee174)[iVar3]) / 1000;
        iVar6 = *(int *)DOA_P((psVar8 + 9)) + (unaff_s6 * (&DAT_800ee174)[iVar3]) / 1000;
        _g_effect_eight_piece_a = iVar7;
        g_effect_eight_piece_b = iVar6;
      }
      gte_SetTransFromRotatedVec(iVar7,uVar5,iVar6);
      gte_RotMatrixY((int)*(short *)DOA_P((&DAT_800ee038 + *psVar8 * 2)));
      gte_RotMatrixZ((int)psVar8[2]);
      gte_RotMatrixX((int)psVar8[2]);
      uVar4 = 2;
      if (*(byte *)DOA_P(((int)psVar8 + -5)) < 3) {
        uVar4 = (uint)*(byte *)DOA_P(((int)psVar8 + -5));
      }
      gpu_AddPolyFT4Sprite (iVar10 * 0x18 + uVar4 * 8 + -0x7ff11e4c,&DAT_800ee1e4, &DAT_801038a8 + _g_gfx_draw_buffer_idx * 5);
      if (g_game_paused == '\0') {
        sVar2 = *psVar8;
        *psVar8 = sVar2 + 1;
        psVar8[2] = psVar8[2] + 0x80;
        if (0x23 < (short)(sVar2 + 1)) {
          *psVar8 = 0;
        }
      }
    }
    psVar8 = psVar8 + 0x1e;
    iVar3 = iVar3 + 1;
    pcVar9 = pcVar9 + 0x3c;
  } while (iVar3 < 8);
  PopMatrix();
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800e17c8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 56;
    uint64_t r = P_800e17c8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef LAB_80103458
#undef DAT_800ee038
#undef DAT_800ee174
#undef DAT_800ee1b0
#undef DAT_800ee1e4
#undef DAT_800ee764
#undef DAT_800ee765
#undef DAT_800f66f0
#undef DAT_800f66f6
#undef DAT_801032e0
#undef DAT_801038a8
#undef DAT_80103968
#undef DAT_8010396c
#undef g_stage_tile_wrap_count
#undef DAT_80103970
#undef g_game_paused
#undef g_gfx_draw_buffer_idx
#undef _g_gfx_draw_buffer_idx
#undef g_effect_eight_piece_b
#undef _g_effect_eight_piece_a
#undef g_p1_00_is_human
#undef PushMatrix
#undef PopMatrix
#undef gpu_AddPolyFT4Sprite
#undef gte_LoadRotTransMatrix
#undef gte_SetTransFromRotatedVec
#undef gte_StoreRotTransMatrix
#undef gte_RotMatrixY
#undef gte_RotMatrixX
#undef gte_RotMatrixZ
