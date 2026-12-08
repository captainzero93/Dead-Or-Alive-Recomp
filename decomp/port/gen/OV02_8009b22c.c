#include "../doa_port.h"
/* OV02 rec_DrawVersusRanking @0x8009b22c size 4128 */
#define s_VERSUS_RANKING_800948e8 (*(char (*)[15])0x800948e8u)
#define g_gs_screen_h DOA_G(uint8_t, 0x80049eb8u)
#define _g_gs_screen_h DOA_G(uint32_t, 0x80049eb8u)
#define s_CHARACTER_80094900 (*(char (*)[10])0x80094900u)
#define s_versus_ranking_title DOA_G(uint8_t, 0x800948f8u)
#define g_cfg_roster_page_a DOA_G(uint8_t, 0x80092cc8u)
#define s_versus_col_header_a DOA_G(uint8_t, 0x8009490cu)
#define g_cfg_roster_page_b DOA_G(uint8_t, 0x80092cc9u)
#define s_versus_col_header_b DOA_G(uint8_t, 0x80094914u)
#define s_versus_col_header_c DOA_G(uint8_t, 0x80094918u)
#define g_gfx_draw_buffer_idx DOA_G(uint8_t, 0x8008dedcu)
#define _g_gfx_draw_buffer_idx DOA_G(uint32_t, 0x8008dedcu)
#define s_versus_rank_label0 DOA_G(uint8_t, 0x80094920u)
#define s_versus_rank_label1 DOA_G(uint8_t, 0x80094924u)
#define s_versus_rank_label2 DOA_G(uint8_t, 0x80094928u)
#define s_versus_ranking_footer DOA_G(uint8_t, 0x8009492cu)
#define g_ot_table DOA_G(uint8_t, 0x80093e30u)
#define g_versus_matchup_wins DOA_G(uint8_t, 0x80093010u)
#define g_versus_ranking_scroll DOA_G(int32_t, 0x800a17b8u)
#define g_gs_screen_w DOA_G(uint8_t, 0x80049eb4u)
#define _g_gs_screen_w DOA_G(uint32_t, 0x80049eb4u)
static code *const build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c __attribute__((unused)) = (code *)(uintptr_t)0x8001b93cu;
static code *const fill_prim_struct_from_table_row_stride10_call_func_0x800_8009eac0 __attribute__((unused)) = (code *)(uintptr_t)0x8009eac0u;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
static code *const write_n_decimal_digits_into_buffer_nul_terminated_8007f638 __attribute__((unused)) = (code *)(uintptr_t)0x8007f638u;
static code *const write_rounded_percent_string_three_digits_8009ec5c __attribute__((unused)) = (code *)(uintptr_t)0x8009ec5cu;
#define build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c(...) DOA_CALL(0x8001b93cu __VA_OPT__(,) __VA_ARGS__)
#define write_n_decimal_digits_into_buffer_nul_terminated_8007f638(...) DOA_CALL(0x8007f638u __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define fill_prim_struct_from_table_row_stride10_call_func_0x800_8009eac0(...) DOA_CALL(0x8009eac0u __VA_OPT__(,) __VA_ARGS__)
#define write_rounded_percent_string_three_digits_8009ec5c(...) DOA_CALL(0x8009ec5cu __VA_OPT__(,) __VA_ARGS__)
#define local_218 (*(uint32_t *)DOA_P(_esp + (-536)))
#define local_214 (*(int16_t (*)[4])DOA_P(_esp + (-532)))
#define local_20c (*(uint8_t *)DOA_P(_esp + (-524)))
#define local_20b (*(uint8_t *)DOA_P(_esp + (-523)))
#define local_20a (*(uint8_t *)DOA_P(_esp + (-522)))
#define auStack_208 (*(uint8_t (*)[8])DOA_P(_esp + (-520)))
#define local_200 (*(uint16_t *)DOA_P(_esp + (-512)))
#define local_1fc (*(uint8_t *)DOA_P(_esp + (-508)))
#define local_1fb (*(uint8_t *)DOA_P(_esp + (-507)))
#define local_1fa (*(uint8_t *)DOA_P(_esp + (-506)))
#define auStack_1f8 (*(uint8_t (*)[4])DOA_P(_esp + (-504)))
#define local_1f4 (*(int16_t *)DOA_P(_esp + (-500)))
#define local_1f2 (*(int16_t (*)[3])DOA_P(_esp + (-498)))
#define local_1ec (*(uint8_t *)DOA_P(_esp + (-492)))
#define local_1eb (*(uint8_t *)DOA_P(_esp + (-491)))
#define local_1ea (*(uint8_t *)DOA_P(_esp + (-490)))
#define local_1d8 (*(int32_t (*)[12])DOA_P(_esp + (-472)))
#define local_1a8 (*(int32_t (*)[12])DOA_P(_esp + (-424)))
#define local_178 (*(int32_t (*)[12])DOA_P(_esp + (-376)))
#define local_148 (*(char *)DOA_P(_esp + (-328)))
#define local_147 (*(char *)DOA_P(_esp + (-327)))
#define local_130 (*(uint8_t (*)[16])DOA_P(_esp + (-304)))
#define local_120 (*(int16_t *)DOA_P(_esp + (-288)))
#define local_11e (*(int16_t *)DOA_P(_esp + (-286)))
#define local_11c__raw (*(uint32_t *)DOA_P(_esp + (-284)))
#define local_118 (*(uint16_t *)DOA_P(_esp + (-280)))
#define local_110 (*(int16_t *)DOA_P(_esp + (-272)))
#define local_10e (*(int16_t *)DOA_P(_esp + (-270)))
#define local_10c__raw (*(uint32_t *)DOA_P(_esp + (-268)))
#define local_108 (*(uint16_t *)DOA_P(_esp + (-264)))
#define local_100 (*(int16_t *)DOA_P(_esp + (-256)))
#define local_fe (*(int16_t *)DOA_P(_esp + (-254)))
#define local_fc__raw (*(uint32_t *)DOA_P(_esp + (-252)))
#define local_f8 (*(uint16_t *)DOA_P(_esp + (-248)))
#define local_f0 (*(int16_t *)DOA_P(_esp + (-240)))
#define local_ee (*(int16_t *)DOA_P(_esp + (-238)))
#define local_ec__raw (*(uint32_t *)DOA_P(_esp + (-236)))
#define local_e8 (*(uint16_t *)DOA_P(_esp + (-232)))
#define local_e0 (*(int16_t *)DOA_P(_esp + (-224)))
#define local_de (*(int16_t *)DOA_P(_esp + (-222)))
#define local_dc__raw (*(uint32_t *)DOA_P(_esp + (-220)))
#define local_d8 (*(uint16_t *)DOA_P(_esp + (-216)))
#define local_d0 (*(int16_t *)DOA_P(_esp + (-208)))
#define local_ce (*(int16_t *)DOA_P(_esp + (-206)))
#define local_cc__raw (*(uint32_t *)DOA_P(_esp + (-204)))
#define local_c8 (*(uint16_t *)DOA_P(_esp + (-200)))
#define local_c0 (*(int16_t *)DOA_P(_esp + (-192)))
#define local_be (*(int16_t *)DOA_P(_esp + (-190)))
#define local_bc__raw (*(uint32_t *)DOA_P(_esp + (-188)))
#define local_b8 (*(uint16_t *)DOA_P(_esp + (-184)))
#define local_b0 (*(int16_t *)DOA_P(_esp + (-176)))
#define local_ae (*(int16_t *)DOA_P(_esp + (-174)))
#define local_ac__raw (*(uint32_t *)DOA_P(_esp + (-172)))
#define local_a8 (*(uint16_t *)DOA_P(_esp + (-168)))
#define local_a0 (*(int16_t *)DOA_P(_esp + (-160)))
#define local_9e (*(int16_t *)DOA_P(_esp + (-158)))
#define local_9c__raw (*(uint32_t *)DOA_P(_esp + (-156)))
#define local_98 (*(uint16_t *)DOA_P(_esp + (-152)))
#define local_90 (*(int16_t *)DOA_P(_esp + (-144)))
#define local_8e (*(int16_t *)DOA_P(_esp + (-142)))
#define local_8c__raw (*(uint32_t *)DOA_P(_esp + (-140)))
#define local_88 (*(uint16_t *)DOA_P(_esp + (-136)))
#define local_80 (*(int16_t *)DOA_P(_esp + (-128)))
#define local_7e (*(int16_t *)DOA_P(_esp + (-126)))
#define local_7c__raw (*(uint32_t *)DOA_P(_esp + (-124)))
#define local_78 (*(uint16_t *)DOA_P(_esp + (-120)))
#define local_70 (*(int16_t *)DOA_P(_esp + (-112)))
#define local_6e (*(int16_t *)DOA_P(_esp + (-110)))
#define local_6c__raw (*(uint32_t *)DOA_P(_esp + (-108)))
#define local_68 (*(uint16_t *)DOA_P(_esp + (-104)))
#define local_60 (*(int16_t *)DOA_P(_esp + (-96)))
#define local_5e (*(int16_t *)DOA_P(_esp + (-94)))
#define local_5c__raw (*(uint32_t *)DOA_P(_esp + (-92)))
#define local_58 (*(uint16_t *)DOA_P(_esp + (-88)))
#define local_50 (*(int16_t *)DOA_P(_esp + (-80)))
#define local_4e (*(int16_t *)DOA_P(_esp + (-78)))
#define local_4c__raw (*(uint32_t *)DOA_P(_esp + (-76)))
#define local_48 (*(uint16_t *)DOA_P(_esp + (-72)))
#define local_40 (*(int16_t *)DOA_P(_esp + (-64)))
#define local_3e (*(int16_t *)DOA_P(_esp + (-62)))
#define local_3c__raw (*(uint32_t *)DOA_P(_esp + (-60)))
#define local_38 (*(uint16_t *)DOA_P(_esp + (-56)))
#define local_30__raw (*(uint32_t *)DOA_P(_esp + (-48)))
static uint64_t P_8009b22c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    char param_1 = (char)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
    uint8_t bVar1;
    bool bVar2;
    int32_t iVar3;
    int32_t * piVar4;
    uint8_t * puVar5;
    uint16_t uVar6;
    int32_t iVar7;
    int16_t sVar8;
    uint32_t * puVar9;
    uint8_t * pbVar10;
    int32_t * piVar11;
    uint8_t * pbVar12;
    int32_t iVar13;
    int32_t iVar14;
    int16_t sVar15;
  if (param_1 == '\0') {
    g_versus_ranking_scroll = 0;
  }
  if (g_versus_ranking_scroll < 0x40) {
    g_versus_ranking_scroll = g_versus_ranking_scroll + 1;
  }
  local_11c__raw = DOA_U(s_VERSUS_RANKING_800948e8);
  local_118 = 3;
  sVar15 = (short)(_g_gs_screen_w / 2);
  local_120 = 0x58 - sVar15;
  local_11e = 0x20 - (short)(_g_gs_screen_h / 2);
  text_DrawString(&local_120,5,sVar15,param_4);
  local_10c__raw = DOA_U(&s_versus_ranking_title);
  local_108 = 3;
  sVar15 = (short)(_g_gs_screen_w / 2);
  local_110 = 0x10 - sVar15;
  local_10e = 0x98 - (short)(_g_gs_screen_h / 2);
  text_DrawString(&local_110,3,sVar15,param_4);
  local_fc__raw = DOA_U(s_CHARACTER_80094900);
  local_f8 = 3;
  sVar15 = (short)(_g_gs_screen_w / 2);
  local_100 = 0x48 - sVar15;
  local_fe = 0x98 - (short)(_g_gs_screen_h / 2);
  text_DrawString(&local_100,3,sVar15,param_4);
  local_ec__raw = DOA_U(&s_versus_col_header_a);
  local_e8 = 3;
  sVar15 = (short)(_g_gs_screen_w / 2);
  local_f0 = 0xb8 - sVar15;
  local_ee = 0x98 - (short)(_g_gs_screen_h / 2);
  text_DrawString(&local_f0,3,sVar15,param_4);
  local_dc__raw = DOA_U(&s_versus_col_header_b);
  local_d8 = 3;
  sVar15 = (short)(_g_gs_screen_w / 2);
  local_e0 = 0xea - sVar15;
  local_de = 0x98 - (short)(_g_gs_screen_h / 2);
  text_DrawString(&local_e0,3,sVar15,param_4);
  local_cc__raw = DOA_U(&s_versus_col_header_c);
  local_c8 = 3;
  sVar15 = (short)(_g_gs_screen_w / 2);
  local_d0 = 0x1bc - sVar15;
  local_ce = 0x98 - (short)(_g_gs_screen_h / 2);
  text_DrawString(&local_d0,3,sVar15,param_4);
  iVar13 = 0;
  puVar9 = &local_218;
  do {
    *puVar9 = 0;
    *(short *)DOA_P((puVar9 + 1)) = 0x118 - (short)(_g_gs_screen_w / 2);
    *(undefined2 *)DOA_P(((int)puVar9 + 10)) = 0x10;
    iVar13 = iVar13 + 1;
    puVar9 = puVar9 + 4;
  } while (iVar13 < 3);
  iVar14 = 0;
  puVar9 = &local_218;
  iVar13 = 0;
  local_218 = 0x40000000;
  local_214[2] = 0xa0;
  local_1fb = 0x80;
  local_20a = 0;
  local_20b = 0;
  local_20c = 0;
  local_1fc = 0x40;
  local_1fa = 0xff;
  local_1ec = 0xff;
  local_1ea = 0x40;
  local_1eb = 0x40;
  piVar11 = (int *)DOA_P(&g_versus_matchup_wins);
  do {
    iVar7 = 0;
    local_130[iVar14] = (byte)iVar14;
    puVar9[0x10] = 0;
    piVar4 = piVar11;
    do {
      iVar3 = *piVar4;
      piVar4 = piVar4 + 1;
      iVar7 = iVar7 + 1;
      puVar9[0x10] = puVar9[0x10] + iVar3;
    } while (iVar7 < 0xb);
    iVar7 = 0;
    puVar9[0x1c] = 0;
    piVar4 = (int *)DOA_P(&g_versus_matchup_wins);
    do {
      iVar7 = iVar7 + 1;
      puVar9[0x1c] = puVar9[0x1c] + *(int *)DOA_P((iVar13 + (int)piVar4));
      piVar4 = piVar4 + 0xb;
    } while (iVar7 < 0xb);
    iVar7 = puVar9[0x10] + puVar9[0x1c];
    if (iVar7 == 0) {
      puVar9[0x28] = 0;
    }
    else {
      iVar3 = puVar9[0x10] * 1000;
      if (iVar7 == 0) {
        trap(0x1c00);
      }
      if ((iVar7 == -1) && (iVar3 == -0x80000000)) {
        trap(0x1800);
      }
      puVar9[0x28] = iVar3 / iVar7;
    }
    puVar9 = puVar9 + 1;
    iVar13 = iVar13 + 4;
    iVar14 = iVar14 + 1;
    piVar11 = piVar11 + 0xb;
  } while (iVar14 < 0xb);
  iVar13 = 0;
  bVar2 = true;
  do {
    iVar14 = 10;
    if (bVar2) {
      pbVar12 = local_130 + 10;
      pbVar10 = local_130 + 9;
      do {
        bVar1 = *pbVar10;
        puVar9 = (undefined4 *)(uintptr_t)(*pbVar12);  /* doa: index held in a pointer var */
        if (local_1d8[bVar1] + local_1a8[bVar1] < local_1d8[(int)puVar9] + local_1a8[(int)puVar9]) {
          *pbVar10 = *pbVar12;
          *pbVar12 = bVar1;
        }
        pbVar12 = pbVar12 + -1;
        iVar14 = iVar14 + -1;
        pbVar10 = pbVar10 + -1;
      } while (iVar13 < iVar14);
    }
    iVar13 = iVar13 + 1;
    bVar2 = iVar13 < 10;
  } while (iVar13 < 0xb);
  iVar13 = 0;
  bVar2 = true;
  do {
    iVar14 = 10;
    if (bVar2) {
      pbVar12 = local_130 + 10;
      pbVar10 = local_130 + 9;
      do {
        bVar1 = *pbVar10;
        puVar9 = (undefined4 *)(uintptr_t)(bVar1);  /* doa: index held in a pointer var */
        if (local_178[(int)puVar9] < local_178[*pbVar12]) {
          *pbVar10 = *pbVar12;
          *pbVar12 = bVar1;
        }
        pbVar12 = pbVar12 + -1;
        iVar14 = iVar14 + -1;
        pbVar10 = pbVar10 + -1;
      } while (iVar13 < iVar14);
    }
    iVar13 = iVar13 + 1;
    bVar2 = iVar13 < 10;
  } while (iVar13 < 0xb);
  sVar15 = 0xa8;
  iVar13 = 2;
  local_30__raw = DOA_U(local_130);
  pbVar10 = local_130 + 1;
  do {
    if (((*pbVar10 != 8) || (g_cfg_roster_page_a != '\0')) && ((*pbVar10 != 9 || (g_cfg_roster_page_b != '\0')))) {
      write_n_decimal_digits_into_buffer_nul_terminated_8007f638(&local_148,iVar13,2);
      if (local_148 == '0') {
        local_148 = ' ';
      }
      local_b8 = 3;
      sVar8 = (short)(_g_gs_screen_w / 2);
      local_c0 = 0x10 - sVar8;
      local_be = sVar15 - ((short)(_g_gs_screen_h / 2) + -2);
      local_bc__raw = DOA_U(&local_148);
      text_DrawString(&local_c0,3,sVar8,(short)puVar9);
      if (iVar13 == 2) {
        local_ac__raw = DOA_U(&s_versus_rank_label0);
      }
      else if (iVar13 == 3) {
        local_ac__raw = DOA_U(&s_versus_rank_label1);
      }
      else {
        local_ac__raw = DOA_U(&s_versus_rank_label2);
      }
      local_a8 = 3;
      sVar8 = (short)(_g_gs_screen_w / 2);
      local_b0 = 0x28 - sVar8;
      local_ae = sVar15 - ((short)(_g_gs_screen_h / 2) + -2);
      text_DrawString(&local_b0,3,sVar8,(short)puVar9);
      local_b0 = 0x48 - (short)(_g_gs_screen_w / 2);
      local_ae = sVar15 - ((short)(_g_gs_screen_h / 2) + -2);
      local_a8 = 3;
      local_ac__raw = DOA_U((char *)DOA_P(((uint)*(byte *)DOA_P((*pbVar10 + 0x800833d8)) * 10 + -0x7ff5e974)));
      text_DrawString(&local_b0,3,sVar8,(short)puVar9);
      iVar14 = local_1d8[*pbVar10];
      if (999 < iVar14) {
        iVar14 = 999;
      }
      write_n_decimal_digits_into_buffer_nul_terminated_8007f638(&local_148,iVar14,3);
      if ((local_148 == '0') && (local_148 = ' ', local_147 == '0')) {
        local_147 = ' ';
      }
      local_98 = 3;
      sVar8 = (short)(_g_gs_screen_w / 2);
      local_a0 = 0xe4 - sVar8;
      local_9e = sVar15 - (short)(_g_gs_screen_h / 2);
      local_9c__raw = DOA_U(&local_148);
      text_DrawString(&local_a0,2,sVar8,(short)puVar9);
      iVar14 = local_1a8[*pbVar10];
      if (999 < iVar14) {
        iVar14 = 999;
      }
      write_n_decimal_digits_into_buffer_nul_terminated_8007f638(&local_148,iVar14,3);
      if ((local_148 == '0') && (local_148 = ' ', local_147 == '0')) {
        local_147 = ' ';
      }
      local_88 = 3;
      sVar8 = (short)(_g_gs_screen_w / 2);
      local_90 = 0x1bc - sVar8;
      local_8e = sVar15 - (short)(_g_gs_screen_h / 2);
      local_8c__raw = DOA_U(&local_148);
      text_DrawString(&local_90,2,sVar8,(short)puVar9);
      write_rounded_percent_string_three_digits_8009ec5c (&local_148,local_1d8[*pbVar10],local_1d8[*pbVar10] + local_1a8[*pbVar10]);
      local_78 = 3;
      sVar8 = (short)(_g_gs_screen_w / 2);
      local_80 = 0xac - sVar8;
      local_7e = sVar15 - ((short)(_g_gs_screen_h / 2) + -2);
      local_7c__raw = DOA_U(&local_148);
      text_DrawString(&local_80,3,sVar8,(short)puVar9);
      iVar14 = 2;
      puVar5 = auStack_1f8;
      do {
        *(short *)DOA_P((puVar5 + 6)) = sVar15 - (short)(_g_gs_screen_h / 2);
        iVar14 = iVar14 + -1;
        puVar5 = puVar5 + -0x10;
      } while (-1 < iVar14);
      build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_218,&g_ot_table + _g_gfx_draw_buffer_idx * 0x14,1);
      iVar14 = local_1d8[*pbVar10] + local_1a8[*pbVar10];
      if (iVar14 != 0) {
        iVar7 = local_1d8[*pbVar10] * 0xa0;
        iVar3 = iVar7 / iVar14;
        if (iVar14 == 0) {
          trap(0x1c00);
        }
        if ((iVar14 == -1) && (iVar7 == -0x80000000)) {
          trap(0x1800);
        }
        iVar14 = iVar3 * g_versus_ranking_scroll;
        if (iVar14 < 0) {
          iVar14 = iVar14 + 0x3f;
        }
        iVar7 = (0xa0 - iVar3) * g_versus_ranking_scroll;
        local_200 = (undefined2)(iVar14 >> 6);
        if (iVar7 < 0) {
          iVar7 = iVar7 + 0x3f;
        }
        local_1f2[1] = (short)(iVar7 >> 6);
        puVar9 = (undefined4 *)DOA_P(((0x1b8 - (iVar7 >> 6)) - _g_gs_screen_w / 2));
        local_1f4 = (short)puVar9;
        build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (auStack_208,&g_ot_table + _g_gfx_draw_buffer_idx * 0x14,0);
        build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (auStack_1f8,&g_ot_table + _g_gfx_draw_buffer_idx * 0x14,0);
      }
      sVar15 = sVar15 + 0x12;
      iVar13 = iVar13 + 1;
    }
    sVar8 = (short)puVar9;
    pbVar10 = pbVar10 + 1;
  } while ((int)pbVar10 < (int)(((uint8_t *)DOA_P(local_30__raw)) + 0xb));
  write_rounded_percent_string_three_digits_8009ec5c (&local_148,local_1d8[local_130[0]],local_1d8[local_130[0]] + local_1a8[local_130[0]]);
  local_b8 = 3;
  sVar15 = (short)(_g_gs_screen_w / 2);
  local_c0 = 0x9c - sVar15;
  local_be = 0x70 - (short)(_g_gs_screen_h / 2);
  local_bc__raw = DOA_U(&local_148);
  text_DrawString(&local_c0,2,sVar15,sVar8);
  iVar13 = 2;
  puVar5 = auStack_1f8;
  do {
    *(short *)DOA_P((puVar5 + 6)) = 0x70 - (short)(_g_gs_screen_h / 2);
    iVar13 = iVar13 + -1;
    puVar5 = puVar5 + -0x10;
  } while (-1 < iVar13);
  build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_218,&g_ot_table + _g_gfx_draw_buffer_idx * 0x14,1);
  iVar13 = local_1d8[local_130[0]] + local_1a8[local_130[0]];
  if (iVar13 != 0) {
    iVar14 = local_1d8[local_130[0]] * 0xa0;
    iVar7 = iVar14 / iVar13;
    if (iVar13 == 0) {
      trap(0x1c00);
    }
    if ((iVar13 == -1) && (iVar14 == -0x80000000)) {
      trap(0x1800);
    }
    iVar13 = iVar7 * g_versus_ranking_scroll;
    if (iVar13 < 0) {
      iVar13 = iVar13 + 0x3f;
    }
    iVar14 = (0xa0 - iVar7) * g_versus_ranking_scroll;
    local_200 = (undefined2)(iVar13 >> 6);
    if (iVar14 < 0) {
      iVar14 = iVar14 + 0x3f;
    }
    local_1f2[1] = (short)(iVar14 >> 6);
    sVar8 = (0x1b8 - local_1f2[1]) - (short)(_g_gs_screen_w / 2);
    local_1f4 = sVar8;
    build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (auStack_208,&g_ot_table + _g_gfx_draw_buffer_idx * 0x14,0);
    build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (auStack_1f8,&g_ot_table + _g_gfx_draw_buffer_idx * 0x14,0);
  }
  if (999 < local_1d8[local_130[0]]) {
    local_1d8[local_130[0]] = 999;
  }
  write_n_decimal_digits_into_buffer_nul_terminated_8007f638(&local_148,local_1d8[local_130[0]],3);
  if ((local_148 == '0') && (local_148 = ' ', local_147 == '0')) {
    local_147 = ' ';
  }
  local_a8 = 3;
  sVar15 = (short)(_g_gs_screen_w / 2);
  local_b0 = 0xe4 - sVar15;
  local_ae = 0x70 - (short)(_g_gs_screen_h / 2);
  local_ac__raw = DOA_U(&local_148);
  text_DrawString(&local_b0,2,sVar15,sVar8);
  if (999 < local_1a8[local_130[0]]) {
    local_1a8[local_130[0]] = 999;
  }
  uVar6 = 3;
  write_n_decimal_digits_into_buffer_nul_terminated_8007f638(&local_148,local_1a8[local_130[0]],3);
  if ((local_148 == '0') && (local_148 = ' ', local_147 == '0')) {
    local_147 = ' ';
  }
  local_9c__raw = DOA_U(&local_148);
  local_98 = 3;
  local_a0 = 0x1bc - (short)(_g_gs_screen_w / 2);
  local_9e = 0x70 - (short)(_g_gs_screen_h / 2);
  text_DrawString(&local_a0,2,uVar6,sVar8);
  local_90 = 0xa0 - (short)(_g_gs_screen_w / 2);
  local_8e = 0x40 - (short)(_g_gs_screen_h / 2);
  local_88 = 3;
  local_8c__raw = DOA_U((char *)DOA_P(((uint)*(byte *)DOA_P((local_130[0] + 0x800833d8)) * 10 + -0x7ff5e974)));
  text_DrawString(&local_90,2,uVar6,sVar8);
  fill_prim_struct_from_table_row_stride10_call_func_0x800_8009eac0 ((uint)*(byte *)DOA_P((local_130[0] + 0x800833d8)), (short)((uint)((100 - _g_gs_screen_w / 2) * 0x10000) >> 0x10), (short)((uint)((0x40 - _g_gs_screen_h / 2) * 0x10000) >> 0x10));
  local_6c__raw = DOA_U(&s_versus_col_header_a);
  local_68 = 3;
  sVar15 = (short)(_g_gs_screen_w / 2);
  local_70 = 0xac - sVar15;
  local_6e = 0x60 - (short)(_g_gs_screen_h / 2);
  text_DrawString(&local_70,3,sVar15,sVar8);
  local_5c__raw = DOA_U(&s_versus_col_header_b);
  local_58 = 3;
  sVar15 = (short)(_g_gs_screen_w / 2);
  local_60 = 0xea - sVar15;
  local_5e = 0x60 - (short)(_g_gs_screen_h / 2);
  text_DrawString(&local_60,3,sVar15,sVar8);
  local_4c__raw = DOA_U(&s_versus_col_header_c);
  local_48 = 3;
  local_50 = 0x1bc - (short)(_g_gs_screen_w / 2);
  local_4e = 0x60 - (short)(_g_gs_screen_h / 2);
  text_DrawString(&local_50,3,sVar15,sVar8);
  local_3c__raw = DOA_U(&s_versus_ranking_footer);
  local_38 = 3;
  sVar15 = (short)(_g_gs_screen_w / 2);
  local_40 = 0x14 - sVar15;
  local_3e = 0x58 - (short)(_g_gs_screen_h / 2);
  text_DrawString(&local_40,5,sVar15,sVar8);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV02_8009b22c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 552;
    uint64_t r = P_8009b22c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_VERSUS_RANKING_800948e8
#undef g_gs_screen_h
#undef _g_gs_screen_h
#undef s_CHARACTER_80094900
#undef s_versus_ranking_title
#undef g_cfg_roster_page_a
#undef s_versus_col_header_a
#undef g_cfg_roster_page_b
#undef s_versus_col_header_b
#undef s_versus_col_header_c
#undef g_gfx_draw_buffer_idx
#undef _g_gfx_draw_buffer_idx
#undef s_versus_rank_label0
#undef s_versus_rank_label1
#undef s_versus_rank_label2
#undef s_versus_ranking_footer
#undef g_ot_table
#undef g_versus_matchup_wins
#undef g_versus_ranking_scroll
#undef g_gs_screen_w
#undef _g_gs_screen_w
#undef build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c
#undef write_n_decimal_digits_into_buffer_nul_terminated_8007f638
#undef text_DrawString
#undef fill_prim_struct_from_table_row_stride10_call_func_0x800_8009eac0
#undef write_rounded_percent_string_three_digits_8009ec5c
#undef local_218
#undef local_214
#undef local_20c
#undef local_20b
#undef local_20a
#undef auStack_208
#undef local_200
#undef local_1fc
#undef local_1fb
#undef local_1fa
#undef auStack_1f8
#undef local_1f4
#undef local_1f2
#undef local_1ec
#undef local_1eb
#undef local_1ea
#undef local_1d8
#undef local_1a8
#undef local_178
#undef local_148
#undef local_147
#undef local_130
#undef local_120
#undef local_11e
#undef local_11c__raw
#undef local_118
#undef local_110
#undef local_10e
#undef local_10c__raw
#undef local_108
#undef local_100
#undef local_fe
#undef local_fc__raw
#undef local_f8
#undef local_f0
#undef local_ee
#undef local_ec__raw
#undef local_e8
#undef local_e0
#undef local_de
#undef local_dc__raw
#undef local_d8
#undef local_d0
#undef local_ce
#undef local_cc__raw
#undef local_c8
#undef local_c0
#undef local_be
#undef local_bc__raw
#undef local_b8
#undef local_b0
#undef local_ae
#undef local_ac__raw
#undef local_a8
#undef local_a0
#undef local_9e
#undef local_9c__raw
#undef local_98
#undef local_90
#undef local_8e
#undef local_8c__raw
#undef local_88
#undef local_80
#undef local_7e
#undef local_7c__raw
#undef local_78
#undef local_70
#undef local_6e
#undef local_6c__raw
#undef local_68
#undef local_60
#undef local_5e
#undef local_5c__raw
#undef local_58
#undef local_50
#undef local_4e
#undef local_4c__raw
#undef local_48
#undef local_40
#undef local_3e
#undef local_3c__raw
#undef local_38
#undef local_30__raw
