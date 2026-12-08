#include "../doa_port.h"
/* OV02 rec_DrawCharacterUsage @0x8009d298 size 3244 */
#define tbl_frame_draw_env_ptrs DOA_G(uint32_t, 0x80093e34u)
#define DAT_800a152c DOA_G(uint8_t, 0x800a152cu)
#define DAT_800a1544 DOA_G(uint8_t, 0x800a1544u)
#define s_PERCENTAGE_800a15a4 (*(uint8_t (*)[11])0x800a15a4u)
#define DAT_800a15bc DOA_G(uint8_t, 0x800a15bcu)
#define s_CHARACTER_RANKING_800a166c (*(uint8_t (*)[18])0x800a166cu)
#define DAT_800a17c4 DOA_G(uint32_t, 0x800a17c4u)
#define DAT_800a1868 DOA_G(uint8_t, 0x800a1868u)
#define DAT_800a186c DOA_G(uint8_t, 0x800a186cu)
#define DAT_800a186d DOA_G(uint8_t, 0x800a186du)
#define DAT_800a186e DOA_G(uint8_t, 0x800a186eu)
#define DAT_800a1870 DOA_G(uint16_t, 0x800a1870u)
#define DAT_800a1872 DOA_G(uint16_t, 0x800a1872u)
#define DAT_800a1874 DOA_G(uint16_t, 0x800a1874u)
#define DAT_800a1876 DOA_G(uint16_t, 0x800a1876u)
#define DAT_800a19c8 DOA_G(uint8_t, 0x800a19c8u)
#define DAT_800a19cc DOA_G(uint8_t, 0x800a19ccu)
#define DAT_800a19cd DOA_G(uint8_t, 0x800a19cdu)
#define DAT_800a19ce DOA_G(uint8_t, 0x800a19ceu)
#define DAT_800a19cf DOA_G(uint8_t, 0x800a19cfu)
#define DAT_800a19d0 DOA_G(uint16_t, 0x800a19d0u)
#define DAT_800a19d2 DOA_G(uint16_t, 0x800a19d2u)
#define DAT_800a19d4 DOA_G(uint16_t, 0x800a19d4u)
#define DAT_800a19d6 DOA_G(uint16_t, 0x800a19d6u)
#define g_gfx_draw_buffer_idx DOA_G(uint32_t, 0x8008dedcu)
#define g_win_count_by_char DOA_G(uint32_t, 0x80092f20u)
#define g_char_usage_flags DOA_G(uint8_t, 0x800a17c0u)
#define g_char_usage_counts DOA_G(uint32_t, 0x800a17c8u)
#define g_menu_title_x DOA_G(uint16_t, 0x800a1848u)
#define g_menu_title_y DOA_G(uint16_t, 0x800a184au)
#define g_menu_title_text DOA_G(uint32_t, 0x800a184cu)
#define g_menu_title_color DOA_G(uint16_t, 0x800a1850u)
#define g_char_usage_total DOA_G(uint32_t, 0x800a1858u)
#define g_cfg_roster_page_a DOA_G(uint8_t, 0x80092cc8u)
#define g_cfg_roster_page_b DOA_G(uint8_t, 0x80092cc9u)
static code *const AddPrim __attribute__((unused)) = (code *)(uintptr_t)0x800181b8u;
static code *const fill_prim_struct_from_table_row_stride10_call_func_0x800_8009eac0 __attribute__((unused)) = (code *)(uintptr_t)0x8009eac0u;
static code *const return_10_pow_n_loop_80099f54 __attribute__((unused)) = (code *)(uintptr_t)0x80099f54u;
static code *const store_3_at_byte3_and_0x60_at_byte7_800183d4 __attribute__((unused)) = (code *)(uintptr_t)0x800183d4u;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define AddPrim(...) DOA_CALL(0x800181b8u __VA_OPT__(,) __VA_ARGS__)
#define store_3_at_byte3_and_0x60_at_byte7_800183d4(...) DOA_CALL(0x800183d4u __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define return_10_pow_n_loop_80099f54(...) DOA_CALL(0x80099f54u __VA_OPT__(,) __VA_ARGS__)
#define fill_prim_struct_from_table_row_stride10_call_func_0x800_8009eac0(...) DOA_CALL(0x8009eac0u __VA_OPT__(,) __VA_ARGS__)
#define local_30 (*(uint8_t (*)[8])DOA_P(_esp + (-48)))
static uint64_t P_8009d298_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t param_1 = (uint8_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint16_t param_3 = (uint16_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
    uint32_t uVar1;
    uint32_t uVar2;
    int32_t iVar3;
    int32_t iVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    int32_t iVar8;
    uint8_t bVar9;
    uint8_t bVar10;
    uint8_t bVar11;
    uint8_t uVar12;
    int32_t iVar13;
    int32_t iVar14;
    int32_t iVar15;
    uint8_t * pcVar16;
    uint16_t uVar17;
    int32_t iVar18;
  if (param_1 == 0) {
    g_char_usage_total = 0;
    bVar10 = 0;
    uVar1 = 0;
    do {
      uVar2 = (&g_win_count_by_char)[uVar1];
      (&g_char_usage_flags)[uVar1 * 0xc] = bVar10;
      bVar10 = bVar10 + 1;
      (&DAT_800a17c4)[uVar1 * 3] = uVar2;
      uVar1 = (uint)bVar10;
    } while (bVar10 < 0xb);
    bVar10 = 0;
    do {
      uVar7 = (uint)bVar10;
      uVar12 = (&g_char_usage_flags)[uVar7 * 0xc];
      uVar1 = (&DAT_800a17c4)[uVar7 * 3];
      bVar9 = bVar10;
      bVar11 = bVar10;
      if (uVar7 < 0xb) {
        do {
          if (uVar1 < (uint)(&DAT_800a17c4)[(uint)bVar9 * 3]) {
            uVar12 = (&g_char_usage_flags)[(uint)bVar9 * 0xc];
            uVar1 = (&DAT_800a17c4)[(uint)bVar9 * 3];
            bVar11 = bVar9;
          }
          bVar9 = bVar9 + 1;
        } while (bVar9 < 0xb);
      }
      uVar7 = (uint)bVar10;
      (&g_char_usage_flags)[(uint)bVar11 * 0xc] = (&g_char_usage_flags)[uVar7 * 0xc];
      bVar10 = bVar10 + 1;
      (&DAT_800a17c4)[(uint)bVar11 * 3] = (&DAT_800a17c4)[uVar7 * 3];
      (&g_char_usage_flags)[uVar7 * 0xc] = uVar12;
      (&DAT_800a17c4)[uVar7 * 3] = uVar1;
    } while (bVar10 < 0xb);
    bVar10 = 0;
    do {
      uVar1 = (uint)bVar10;
      iVar3 = uVar1 * 0xc;
      (&g_char_usage_flags)[iVar3] = *(undefined1 *)DOA_P(((&g_char_usage_flags)[iVar3] + 0x800833d8));
      bVar10 = bVar10 + 1;
      uVar1 = g_char_usage_total + (&DAT_800a17c4)[uVar1 * 3];
      param_4 = 0;
      g_char_usage_total = uVar1;
    } while (bVar10 < 0xb);
    uVar7 = 0;
    do {
      if (uVar1 == 0) {
        (&g_char_usage_counts)[(uVar7 & 0xff) * 3] = 0;
      }
      else {
        if (uVar1 == 0) {
          trap(0x1c00);
        }
        (&g_char_usage_counts)[(uVar7 & 0xff) * 3] = (uint)((&DAT_800a17c4)[(uVar7 & 0xff) * 3] * 100) / uVar1;
      }
      uVar6 = uVar7 & 0xff;
      uVar7 = uVar7 + 1;
      param_4 = param_4 + (&g_char_usage_counts)[uVar6 * 3];
    } while ((uVar7 & 0xff) < 0xb);
    iVar3 = 0;
    if (param_4 < 100) {
      g_char_usage_counts = (g_char_usage_counts + 100) - param_4;
    }
    do {
      iVar18 = 0;
      iVar8 = (int)(short)iVar3;
      iVar15 = iVar8 * 0xb0;
      iVar4 = 0;
      do {
        iVar14 = iVar4 >> 0x10;
        store_3_at_byte3_and_0x60_at_byte7_800183d4(&DAT_800a1868 + iVar15 + iVar14 * 0x10);
        iVar13 = iVar14 * 0x10 + iVar15;
        (&DAT_800a186c)[iVar13] = 0;
        (&DAT_800a186d)[iVar13] = 0;
        (&DAT_800a186e)[iVar13] = 0xff;
        (&DAT_800a1874)[iVar8 * 0x58 + iVar14 * 8] = 0;
        (&DAT_800a1870)[iVar8 * 0x58 + iVar14 * 8] = 0x38;
        if (iVar14 == 0) {
          (&DAT_800a1872)[iVar8 * 0x58] = 0xff78;
          (&DAT_800a1876)[iVar8 * 0x58] = 0x18;
        }
        else {
          (&DAT_800a1872)[iVar8 * 0x58 + iVar14 * 8] = ((short)((uint)iVar4 >> 0x10) + -1) * 0x12 + -0x30;
          (&DAT_800a1876)[iVar8 * 0x58 + iVar14 * 8] = 0x10;
        }
        iVar13 = (int)(short)iVar18;
        store_3_at_byte3_and_0x60_at_byte7_800183d4(&DAT_800a19c8 + iVar15 + iVar13 * 0x10);
        param_3 = (undefined2)uVar7;
        iVar4 = iVar13 * 0x10 + iVar15;
        (&DAT_800a19cf)[iVar4] = 0x62;
        (&DAT_800a19cc)[iVar4] = 1;
        (&DAT_800a19cd)[iVar4] = 1;
        (&DAT_800a19ce)[iVar4] = 1;
        (&DAT_800a19d4)[iVar8 * 0x58 + iVar13 * 8] = 0xa0;
        (&DAT_800a19d0)[iVar8 * 0x58 + iVar13 * 8] = 0x38;
        if (iVar13 == 0) {
          (&DAT_800a19d2)[iVar8 * 0x58] = 0xff78;
          (&DAT_800a19d6)[iVar8 * 0x58] = 0x18;
        }
        else {
          (&DAT_800a19d2)[iVar8 * 0x58 + iVar13 * 8] = ((short)iVar18 + -1) * 0x12 + -0x30;
          (&DAT_800a19d6)[iVar8 * 0x58 + iVar13 * 8] = 0x10;
        }
        iVar18 = iVar18 + 1;
        iVar4 = iVar18 * 0x10000;
      } while (iVar18 * 0x10000 >> 0x10 < 0xb);
      iVar3 = iVar3 + 1;
    } while (iVar3 * 0x10000 >> 0x10 < 2);
  }
  if (g_char_usage_total == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)((uint)param_1 * 100) >> 6;
  }
  g_menu_title_x = 0xff38;
  g_menu_title_y = 0xff30;
  g_menu_title_color = 3;
  g_menu_title_text = DOA_U(s_CHARACTER_RANKING_800a166c);
  text_DrawString(&g_menu_title_x,5,param_3,(short)param_4);
  g_menu_title_y = 0xffc0;
  g_menu_title_x = 0xff30;
  g_menu_title_text = DOA_U(&DAT_800a152c);
  text_DrawString(&g_menu_title_x,3,param_3,(short)param_4);
  g_menu_title_x = 0xff98;
  g_menu_title_text = DOA_U(&DAT_800a1544);
  text_DrawString(&g_menu_title_x,3,param_3,(short)param_4);
  g_menu_title_x = 0x28;
  g_menu_title_text = DOA_U(s_PERCENTAGE_800a15a4);
  text_DrawString(&g_menu_title_x,3,param_3,(short)param_4);
  uVar2 = 0xffffff5c;
  fill_prim_struct_from_table_row_stride10_call_func_0x800_8009eac0 ((uint)g_char_usage_flags,0xff80,0xff5c);
  g_menu_title_x = 0xff08;
  g_menu_title_y = 0xff78;
  g_menu_title_color = 3;
  g_menu_title_text = DOA_U(&DAT_800a15bc);
  text_DrawString(&g_menu_title_x,5,(short)uVar2,(short)param_4);
  uVar7 = 1;
  pcVar16 = local_30;
  local_30[0] = '0';
  uVar1 = (uint)(g_char_usage_counts * iVar3) / 100;
  g_menu_title_text = DOA_U(pcVar16);
  while (uVar5 = return_10_pow_n_loop_80099f54((int)(short)uVar7), uVar6 = uVar7, uVar5 <= uVar1) {
    uVar7 = uVar7 + 1;
  }
  for (; (uVar6 & 0xff) < 3; uVar6 = uVar6 + 1) {
    *pcVar16 = ' ';
    pcVar16 = pcVar16 + 1;
  }
  iVar4 = uVar7 << 0x10;
  while (0 < iVar4) {
    uVar7 = uVar7 - 1;
    iVar4 = (int)(uVar7 * 0x10000) >> 0x10;
    uVar6 = return_10_pow_n_loop_80099f54(iVar4);
    uVar5 = uVar1 / uVar6;
    uVar1 = uVar1 % uVar6;
    if (uVar6 == 0) {
      trap(0x1c00);
    }
    *pcVar16 = (uint8_t)uVar5 + '0';
    pcVar16 = pcVar16 + 1;
  }
  *pcVar16 = '\0';
  local_30[3] = 0x25;
  local_30[4] = 0;
  g_menu_title_x = 0xffc0;
  text_DrawString(&g_menu_title_x,5,(short)uVar2,(short)param_4);
  iVar18 = g_gfx_draw_buffer_idx * 0xb0;
  (&DAT_800a1874)[g_gfx_draw_buffer_idx * 0x58] = (short)((uint)(g_char_usage_counts * iVar3 * 0xa0) / 10000);
  iVar4 = iVar3 * 0xff;
  (&DAT_800a186c)[iVar18] = (uint8_t)((uint)(g_char_usage_counts * iVar4) / 10000);
  iVar8 = 1;
  uVar17 = 1;
  (&DAT_800a186d)[g_gfx_draw_buffer_idx * 0xb0] = (uint8_t)((uint)(g_char_usage_counts * iVar4) / 10000);
  AddPrim((&tbl_frame_draw_env_ptrs)[g_gfx_draw_buffer_idx * 5], &DAT_800a1868 + g_gfx_draw_buffer_idx * 0xb0);
  AddPrim((&tbl_frame_draw_env_ptrs)[g_gfx_draw_buffer_idx * 5], &DAT_800a19c8 + g_gfx_draw_buffer_idx * 0xb0);
  g_menu_title_y = -0x30;
  iVar18 = 0x10000;
  do {
    iVar15 = (iVar18 >> 0x10) * 0xc;
    if ((((&g_char_usage_flags)[iVar15] != '\v') || (g_cfg_roster_page_a != '\0')) && (((&g_char_usage_flags)[iVar15] != '\r' || (g_cfg_roster_page_b != '\0')))) {
      g_menu_title_x = 0xff28;
      g_menu_title_text = DOA_U(&DAT_800a15bc + (short)uVar17 * 5);
      text_DrawString(&g_menu_title_x,2,(short)uVar2,(short)param_4);
      g_menu_title_x = 0xff78;
      g_menu_title_text = DOA_U((uint8_t *)DOA_P(((uint)(&g_char_usage_flags)[iVar15] * 10 + -0x7ff5e974)));
      text_DrawString(&g_menu_title_x,2,(short)uVar2,(short)param_4);
      pcVar16 = local_30;
      uVar7 = 1;
      local_30[0] = '0';
      uVar1 = (uint)((&g_char_usage_counts)[(iVar18 >> 0x10) * 3] * iVar3) / 100;
      while (uVar5 = return_10_pow_n_loop_80099f54((int)(short)uVar7), uVar6 = uVar7, uVar5 <= uVar1 ) {
        uVar7 = uVar7 + 1;
      }
      for (; (uVar6 & 0xff) < 2; uVar6 = uVar6 + 1) {
        *pcVar16 = ' ';
        pcVar16 = pcVar16 + 1;
      }
      iVar18 = uVar7 << 0x10;
      while (0 < iVar18) {
        uVar7 = uVar7 - 1;
        iVar18 = (int)(uVar7 * 0x10000) >> 0x10;
        uVar6 = return_10_pow_n_loop_80099f54(iVar18);
        uVar5 = uVar1 / uVar6;
        uVar1 = uVar1 % uVar6;
        if (uVar6 == 0) {
          trap(0x1c00);
        }
        *pcVar16 = (uint8_t)uVar5 + '0';
        pcVar16 = pcVar16 + 1;
      }
      *pcVar16 = '\0';
      local_30[2] = 0x25;
      g_menu_title_text = DOA_U(local_30);
      local_30[3] = 0;
      g_menu_title_x = 0;
      text_DrawString(&g_menu_title_x,2,(short)uVar2,(short)param_4);
      iVar18 = (int)(short)iVar8;
      iVar13 = (int)((uint)uVar17 << 0x10) >> 0xc;
      iVar15 = iVar13 + g_gfx_draw_buffer_idx * 0xb0;
      *(short *)DOA_P(((int)&DAT_800a1874 + iVar15)) = (short)((uint)((&g_char_usage_counts)[iVar18 * 3] * iVar3 * 0xa0) / 10000);
      (&DAT_800a186c)[iVar15] = (uint8_t)((uint)((&g_char_usage_counts)[iVar18 * 3] * iVar4) / 10000);
      (&DAT_800a186d)[iVar13 + g_gfx_draw_buffer_idx * 0xb0] = (uint8_t)((uint)((&g_char_usage_counts)[iVar18 * 3] * iVar4) / 10000);
      AddPrim((&tbl_frame_draw_env_ptrs)[g_gfx_draw_buffer_idx * 5], &DAT_800a1868 + g_gfx_draw_buffer_idx * 0xb0 + iVar13);
      AddPrim((&tbl_frame_draw_env_ptrs)[g_gfx_draw_buffer_idx * 5], &DAT_800a19c8 + g_gfx_draw_buffer_idx * 0xb0 + iVar13);
      uVar17 = uVar17 + 1;
      g_menu_title_y = g_menu_title_y + 0x12;
    }
    iVar8 = iVar8 + 1;
    iVar18 = iVar8 * 0x10000;
  } while (iVar8 * 0x10000 >> 0x10 < 0xb);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV02_8009d298(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 64;
    uint64_t r = P_8009d298_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef tbl_frame_draw_env_ptrs
#undef DAT_800a152c
#undef DAT_800a1544
#undef s_PERCENTAGE_800a15a4
#undef DAT_800a15bc
#undef s_CHARACTER_RANKING_800a166c
#undef DAT_800a17c4
#undef DAT_800a1868
#undef DAT_800a186c
#undef DAT_800a186d
#undef DAT_800a186e
#undef DAT_800a1870
#undef DAT_800a1872
#undef DAT_800a1874
#undef DAT_800a1876
#undef DAT_800a19c8
#undef DAT_800a19cc
#undef DAT_800a19cd
#undef DAT_800a19ce
#undef DAT_800a19cf
#undef DAT_800a19d0
#undef DAT_800a19d2
#undef DAT_800a19d4
#undef DAT_800a19d6
#undef g_gfx_draw_buffer_idx
#undef g_win_count_by_char
#undef g_char_usage_flags
#undef g_char_usage_counts
#undef g_menu_title_x
#undef g_menu_title_y
#undef g_menu_title_text
#undef g_menu_title_color
#undef g_char_usage_total
#undef g_cfg_roster_page_a
#undef g_cfg_roster_page_b
#undef AddPrim
#undef store_3_at_byte3_and_0x60_at_byte7_800183d4
#undef text_DrawString
#undef return_10_pow_n_loop_80099f54
#undef fill_prim_struct_from_table_row_stride10_call_func_0x800_8009eac0
#undef local_30
