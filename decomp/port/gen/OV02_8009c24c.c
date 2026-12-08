#include "../doa_port.h"
/* OV02 rec_DrawVersusData @0x8009c24c size 4172 */
#define s_CHARACTER_80094900 (*(char (*)[10])0x80094900u)
#define g_gs_screen_h DOA_G(uint8_t, 0x80049eb8u)
#define _g_gs_screen_h DOA_G(uint32_t, 0x80049eb8u)
#define s_VERSUS_DATA_80094930 (*(char (*)[12])0x80094930u)
#define g_option_page_index DOA_G(uint8_t, 0x800a1860u)
#define g_cfg_roster_page_a DOA_G(uint8_t, 0x80092cc8u)
#define s_versus_col_header_a DOA_G(uint8_t, 0x8009490cu)
#define g_cfg_roster_page_b DOA_G(uint8_t, 0x80092cc9u)
#define s_versus_col_header_b DOA_G(uint8_t, 0x80094914u)
#define s_versus_col_header_c DOA_G(uint8_t, 0x80094918u)
#define g_gfx_draw_buffer_idx DOA_G(uint8_t, 0x8008dedcu)
#define _g_gfx_draw_buffer_idx DOA_G(uint32_t, 0x8008dedcu)
#define s_versus_data_title DOA_G(uint8_t, 0x8009493cu)
#define g_ot_table DOA_G(uint8_t, 0x80093e30u)
#define g_versus_matchup_wins DOA_G(uint8_t, 0x80093010u)
#define g_versus_data_scroll DOA_G(int32_t, 0x800a17bcu)
#define g_gs_screen_w DOA_G(uint8_t, 0x80049eb4u)
#define _g_gs_screen_w DOA_G(uint32_t, 0x80049eb4u)
static code *const build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c __attribute__((unused)) = (code *)(uintptr_t)0x8001b93cu;
static code *const fill_prim_struct_from_table_row_stride10_call_func_0x800_8009eac0 __attribute__((unused)) = (code *)(uintptr_t)0x8009eac0u;
static code *const pad_mask_update_short_index_wrap_with_repeat_800999f4 __attribute__((unused)) = (code *)(uintptr_t)0x800999f4u;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
static code *const write_n_decimal_digits_into_buffer_nul_terminated_8007f638 __attribute__((unused)) = (code *)(uintptr_t)0x8007f638u;
static code *const write_rounded_percent_string_three_digits_8009ec5c __attribute__((unused)) = (code *)(uintptr_t)0x8009ec5cu;
#define build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c(...) DOA_CALL(0x8001b93cu __VA_OPT__(,) __VA_ARGS__)
#define write_n_decimal_digits_into_buffer_nul_terminated_8007f638(...) DOA_CALL(0x8007f638u __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define pad_mask_update_short_index_wrap_with_repeat_800999f4(...) DOA_CALL(0x800999f4u __VA_OPT__(,) __VA_ARGS__)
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
#define local_1e8 (*(uint16_t *)DOA_P(_esp + (-488)))
#define local_1e6 (*(uint16_t *)DOA_P(_esp + (-486)))
#define local_1e4 (*(int16_t *)DOA_P(_esp + (-484)))
#define local_1e2 (*(uint16_t *)DOA_P(_esp + (-482)))
#define local_1e0 (*(uint16_t *)DOA_P(_esp + (-480)))
#define local_1de (*(uint16_t *)DOA_P(_esp + (-478)))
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
#define local_7c (*(int32_t *)DOA_P(_esp + (-124)))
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
static uint64_t P_8009c24c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    char param_1 = (char)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
    int32_t * piVar1;
    int32_t * piVar2;
    uint8_t bVar3;
    bool bVar4;
    int32_t iVar5;
    int32_t iVar6;
    uint32_t uVar7;
    uint32_t * puVar8;
    int32_t iVar9;
    uint8_t * puVar10;
    uint16_t uVar11;
    uint8_t * pbVar12;
    int16_t sVar13;
    uint8_t * puVar14;
    uint8_t * pbVar15;
    int16_t sVar16;
    int32_t iVar17;
    int32_t iVar18;
    int32_t iVar19;
  if (param_1 == '\0') {
    local_1e6 = 10;
    local_1e0 = 10;
    local_1de = 5;
    local_1e8 = 0;
    local_1e2 = 0;
    local_1e4 = (short)g_option_page_index;
    if ((g_cfg_roster_page_a == '\0') && (g_option_page_index == '\b')) {
      local_1e4 = 0;
      g_option_page_index = '\0';
    }
    if ((g_cfg_roster_page_b == '\0') && (local_1e4 == 9)) {
      local_1e4 = 0;
      g_option_page_index = '\0';
    }
  }
  pad_mask_update_short_index_wrap_with_repeat_800999f4(2,&local_1e8);
  iVar6 = (int)local_1e4;
  if (g_option_page_index != iVar6) {
    if (iVar6 - g_option_page_index < 1) {
      if ((g_cfg_roster_page_b == '\0') && (iVar6 == 9)) {
        local_1e4 = local_1e4 + -1;
      }
      if ((g_cfg_roster_page_a == '\0') && (local_1e4 == 8)) {
        local_1e4 = 7;
      }
    }
    else {
      if ((g_cfg_roster_page_a == '\0') && (iVar6 == 8)) {
        local_1e4 = local_1e4 + 1;
      }
      if ((g_cfg_roster_page_b == '\0') && (local_1e4 == 9)) {
        local_1e4 = 10;
      }
    }
    g_versus_data_scroll = 0;
    g_option_page_index = (char)local_1e4;
  }
  if ('\n' < g_option_page_index) {
    g_option_page_index = g_option_page_index % '\v';
  }
  if (param_1 == '\0') {
    g_versus_data_scroll = 0;
  }
  if (g_versus_data_scroll < 0x40) {
    g_versus_data_scroll = g_versus_data_scroll + 1;
  }
  iVar6 = 0;
  local_11c__raw = DOA_U(s_VERSUS_DATA_80094930);
  local_118 = 3;
  sVar16 = (short)(_g_gs_screen_w / 2);
  local_120 = 0x7c - sVar16;
  local_11e = 0x20 - (short)(_g_gs_screen_h / 2);
  text_DrawString(&local_120,5,sVar16,param_4);
  local_10c__raw = DOA_U(&s_versus_data_title);
  local_108 = 3;
  sVar16 = (short)(_g_gs_screen_w / 2);
  local_110 = 0x10 - sVar16;
  local_10e = 0x98 - (short)(_g_gs_screen_h / 2);
  text_DrawString(&local_110,3,sVar16,param_4);
  local_fc__raw = DOA_U(s_CHARACTER_80094900);
  local_f8 = 3;
  sVar16 = (short)(_g_gs_screen_w / 2);
  local_100 = 0x30 - sVar16;
  local_fe = 0x98 - (short)(_g_gs_screen_h / 2);
  text_DrawString(&local_100,3,sVar16,param_4);
  local_ec__raw = DOA_U(&s_versus_col_header_a);
  local_e8 = 3;
  sVar16 = (short)(_g_gs_screen_w / 2);
  local_f0 = 0xac - sVar16;
  local_ee = 0x98 - (short)(_g_gs_screen_h / 2);
  text_DrawString(&local_f0,3,sVar16,param_4);
  local_dc__raw = DOA_U(&s_versus_col_header_b);
  local_d8 = 3;
  sVar16 = (short)(_g_gs_screen_w / 2);
  local_e0 = 0xea - sVar16;
  local_de = 0x98 - (short)(_g_gs_screen_h / 2);
  text_DrawString(&local_e0,3,sVar16,param_4);
  local_cc__raw = DOA_U(&s_versus_col_header_c);
  local_c8 = 3;
  sVar16 = (short)(_g_gs_screen_w / 2);
  local_d0 = 0x1bc - sVar16;
  local_ce = 0x98 - (short)(_g_gs_screen_h / 2);
  text_DrawString(&local_d0,3,sVar16,param_4);
  puVar8 = &local_218;
  do {
    *puVar8 = 0;
    *(short *)DOA_P((puVar8 + 1)) = 0x118 - (short)(_g_gs_screen_w / 2);
    *(undefined2 *)DOA_P(((int)puVar8 + 10)) = 0xe;
    iVar6 = iVar6 + 1;
    puVar8 = puVar8 + 4;
  } while (iVar6 < 3);
  iVar19 = 0;
  iVar18 = 0;
  iVar17 = 0;
  puVar8 = &local_218;
  iVar6 = 0;
  puVar14 = &g_versus_matchup_wins;
  pbVar12 = local_130;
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
  do {
    *pbVar12 = (byte)iVar17;
    puVar8[0x10] = *(undefined4 *)DOA_P((&g_versus_matchup_wins + iVar6 + g_option_page_index * 0x2c));
    iVar9 = puVar8[0x10] + *(int *)DOA_P((puVar14 + g_option_page_index * 4));
    puVar8[0x1c] = *(int *)DOA_P((puVar14 + g_option_page_index * 4));
    if (iVar9 == 0) {
      puVar8[0x28] = 0;
    }
    else {
      iVar5 = puVar8[0x10] * 1000;
      if (iVar9 == 0) {
        trap(0x1c00);
      }
      if ((iVar9 == -1) && (iVar5 == -0x80000000)) {
        trap(0x1800);
      }
      puVar8[0x28] = iVar5 / iVar9;
    }
    piVar1 = puVar8 + 0x10;
    piVar2 = puVar8 + 0x1c;
    puVar8 = puVar8 + 1;
    iVar6 = iVar6 + 4;
    puVar14 = puVar14 + 0x2c;
    pbVar12 = pbVar12 + 1;
    iVar17 = iVar17 + 1;
    iVar18 = iVar18 + *piVar1;
    iVar19 = iVar19 + *piVar2;
  } while (iVar17 < 0xb);
  iVar6 = 0;
  bVar4 = true;
  do {
    iVar17 = 10;
    if (bVar4) {
      pbVar15 = local_130 + 10;
      pbVar12 = local_130 + 9;
      do {
        bVar3 = *pbVar12;
        puVar14 = (undefined *)(uintptr_t)(*pbVar15);  /* doa: index held in a pointer var */
        if (local_1d8[bVar3] + local_1a8[bVar3] < local_1d8[(int)puVar14] + local_1a8[(int)puVar14]) {
          *pbVar12 = *pbVar15;
          *pbVar15 = bVar3;
        }
        pbVar15 = pbVar15 + -1;
        iVar17 = iVar17 + -1;
        pbVar12 = pbVar12 + -1;
      } while (iVar6 < iVar17);
    }
    iVar6 = iVar6 + 1;
    bVar4 = iVar6 < 10;
  } while (iVar6 < 0xb);
  iVar6 = 0;
  bVar4 = true;
  do {
    iVar17 = 10;
    if (bVar4) {
      pbVar15 = local_130 + 10;
      pbVar12 = local_130 + 9;
      do {
        bVar3 = *pbVar12;
        puVar14 = (undefined *)(uintptr_t)(bVar3);  /* doa: index held in a pointer var */
        if (local_178[(int)puVar14] < local_178[*pbVar15]) {
          *pbVar12 = *pbVar15;
          *pbVar15 = bVar3;
        }
        pbVar15 = pbVar15 + -1;
        iVar17 = iVar17 + -1;
        pbVar12 = pbVar12 + -1;
      } while (iVar6 < iVar17);
    }
    iVar6 = iVar6 + 1;
    bVar4 = iVar6 < 10;
  } while (iVar6 < 0xb);
  sVar16 = 0xa8;
  pbVar12 = local_130;
  do {
    uVar7 = (uint)*pbVar12;
    if (((uVar7 != 8) || (g_cfg_roster_page_a != '\0')) && ((uVar7 != 9 || (g_cfg_roster_page_b != '\0')))) {
      iVar6 = local_1d8[uVar7];
      if (999 < iVar6) {
        iVar6 = 999;
      }
      write_n_decimal_digits_into_buffer_nul_terminated_8007f638(&local_148,iVar6,3);
      if ((local_148 == '0') && (local_148 = ' ', local_147 == '0')) {
        local_147 = ' ';
      }
      local_b8 = 3;
      sVar13 = (short)(_g_gs_screen_w / 2);
      local_c0 = 0xe4 - sVar13;
      local_be = sVar16 - (short)(_g_gs_screen_h / 2);
      local_bc__raw = DOA_U(&local_148);
      text_DrawString(&local_c0,2,sVar13,(short)puVar14);
      iVar6 = local_1a8[*pbVar12];
      if (999 < iVar6) {
        iVar6 = 999;
      }
      write_n_decimal_digits_into_buffer_nul_terminated_8007f638(&local_148,iVar6,3);
      if ((local_148 == '0') && (local_148 = ' ', local_147 == '0')) {
        local_147 = ' ';
      }
      local_a8 = 3;
      sVar13 = (short)(_g_gs_screen_w / 2);
      local_b0 = 0x1bc - sVar13;
      local_ae = sVar16 - (short)(_g_gs_screen_h / 2);
      local_ac__raw = DOA_U(&local_148);
      text_DrawString(&local_b0,2,sVar13,(short)puVar14);
      write_rounded_percent_string_three_digits_8009ec5c (&local_148,local_1d8[*pbVar12],local_1d8[*pbVar12] + local_1a8[*pbVar12]);
      local_98 = 3;
      sVar13 = (short)(_g_gs_screen_w / 2);
      local_a0 = 0x9c - sVar13;
      local_9e = sVar16 - (short)(_g_gs_screen_h / 2);
      local_9c__raw = DOA_U(&local_148);
      text_DrawString(&local_a0,2,sVar13,(short)puVar14);
      iVar6 = 2;
      puVar10 = auStack_1f8;
      do {
        *(short *)DOA_P((puVar10 + 6)) = (sVar16 - (short)(_g_gs_screen_h / 2)) + 1;
        iVar6 = iVar6 + -1;
        puVar10 = puVar10 + -0x10;
      } while (-1 < iVar6);
      build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_218,&g_ot_table + _g_gfx_draw_buffer_idx * 0x14,1);
      iVar6 = local_1d8[*pbVar12] + local_1a8[*pbVar12];
      if (iVar6 != 0) {
        iVar17 = local_1d8[*pbVar12] * 0xa0;
        iVar9 = iVar17 / iVar6;
        if (iVar6 == 0) {
          trap(0x1c00);
        }
        if ((iVar6 == -1) && (iVar17 == -0x80000000)) {
          trap(0x1800);
        }
        iVar6 = iVar9 * g_versus_data_scroll;
        if (iVar6 < 0) {
          iVar6 = iVar6 + 0x3f;
        }
        iVar17 = (0xa0 - iVar9) * g_versus_data_scroll;
        local_200 = (undefined2)(iVar6 >> 6);
        if (iVar17 < 0) {
          iVar17 = iVar17 + 0x3f;
        }
        local_1f2[1] = (short)(iVar17 >> 6);
        puVar14 = (undefined *)DOA_P(((0x1b8 - (iVar17 >> 6)) - _g_gs_screen_w / 2));
        local_1f4 = (short)puVar14;
        build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (auStack_208,&g_ot_table + _g_gfx_draw_buffer_idx * 0x14,0);
        build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (auStack_1f8,&g_ot_table + _g_gfx_draw_buffer_idx * 0x14,0);
      }
      sVar16 = sVar16 + 0x12;
    }
    pbVar12 = pbVar12 + 1;
  } while ((int)pbVar12 < (int)(local_130 + 0xb));
  iVar6 = 0;
  sVar16 = 0xa8;
  do {
    pbVar12 = local_130 + iVar6;
    if (((*pbVar12 != 8) || (g_cfg_roster_page_a != '\0')) && ((*pbVar12 != 9 || (g_cfg_roster_page_b != '\0')))) {
      sVar13 = (short)(_g_gs_screen_w / 2);
      local_c0 = 0x18 - sVar13;
      local_be = sVar16 - (short)(_g_gs_screen_h / 2);
      sVar16 = sVar16 + 0x12;
      local_b8 = 3;
      local_bc__raw = DOA_U((char *)DOA_P(((uint)*(byte *)DOA_P((*pbVar12 + 0x800833d8)) * 10 + -0x7ff5e974)));
      text_DrawString(&local_c0,2,sVar13,(short)pbVar12);
    }
    sVar13 = (short)pbVar12;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0xb);
  write_rounded_percent_string_three_digits_8009ec5c(&local_148,iVar18,iVar18 + iVar19);
  local_b8 = 3;
  sVar16 = (short)(_g_gs_screen_w / 2);
  local_c0 = 0x9c - sVar16;
  local_be = 0x70 - (short)(_g_gs_screen_h / 2);
  local_bc__raw = DOA_U(&local_148);
  text_DrawString(&local_c0,2,sVar16,sVar13);
  iVar6 = 2;
  puVar10 = auStack_1f8;
  do {
    *(short *)DOA_P((puVar10 + 6)) = 0x72 - (short)(_g_gs_screen_h / 2);
    iVar6 = iVar6 + -1;
    puVar10 = puVar10 + -0x10;
  } while (-1 < iVar6);
  build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_218,&g_ot_table + _g_gfx_draw_buffer_idx * 0x14,1);
  iVar6 = iVar18 + iVar19;
  if (iVar6 != 0) {
    iVar17 = (iVar18 * 0xa0) / iVar6;
    if (iVar6 == 0) {
      trap(0x1c00);
    }
    if ((iVar6 == -1) && (iVar18 * 0xa0 == -0x80000000)) {
      trap(0x1800);
    }
    iVar6 = iVar17 * g_versus_data_scroll;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 0x3f;
    }
    iVar17 = (0xa0 - iVar17) * g_versus_data_scroll;
    local_200 = (undefined2)(iVar6 >> 6);
    if (iVar17 < 0) {
      iVar17 = iVar17 + 0x3f;
    }
    local_1f2[1] = (short)(iVar17 >> 6);
    sVar13 = (0x1b8 - local_1f2[1]) - (short)(_g_gs_screen_w / 2);
    local_1f4 = sVar13;
    build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (auStack_208,&g_ot_table + _g_gfx_draw_buffer_idx * 0x14,0);
    build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (auStack_1f8,&g_ot_table + _g_gfx_draw_buffer_idx * 0x14,0);
  }
  if (999 < iVar18) {
    iVar18 = 999;
  }
  write_n_decimal_digits_into_buffer_nul_terminated_8007f638(&local_148,iVar18,3);
  if ((local_148 == '0') && (local_148 = ' ', local_147 == '0')) {
    local_147 = ' ';
  }
  local_a8 = 3;
  sVar16 = (short)(_g_gs_screen_w / 2);
  local_b0 = 0xe4 - sVar16;
  local_ae = 0x70 - (short)(_g_gs_screen_h / 2);
  local_ac__raw = DOA_U(&local_148);
  text_DrawString(&local_b0,2,sVar16,sVar13);
  if (999 < iVar19) {
    iVar19 = 999;
  }
  uVar11 = 3;
  write_n_decimal_digits_into_buffer_nul_terminated_8007f638(&local_148,iVar19,3);
  if ((local_148 == '0') && (local_148 = ' ', local_147 == '0')) {
    local_147 = ' ';
  }
  local_8c__raw = DOA_U(&local_148);
  local_88 = 3;
  local_90 = 0x1bc - (short)(_g_gs_screen_w / 2);
  local_8e = 0x70 - (short)(_g_gs_screen_h / 2);
  text_DrawString(&local_90,2,uVar11,sVar13);
  local_80 = 0x6c - (short)(_g_gs_screen_w / 2);
  local_7e = 0x40 - (short)(_g_gs_screen_h / 2);
  local_78 = 3;
  local_7c = (uint)*(byte *)DOA_P((g_option_page_index + -0x7ff7cc28)) * 10 + -0x7ff5e974;
  text_DrawString(&local_80,2,uVar11,sVar13);
  fill_prim_struct_from_table_row_stride10_call_func_0x800_8009eac0 ((uint)*(byte *)DOA_P((g_option_page_index + -0x7ff7cc28)), (short)((uint)((0x30 - _g_gs_screen_w / 2) * 0x10000) >> 0x10), (short)((uint)((0x40 - _g_gs_screen_h / 2) * 0x10000) >> 0x10));
  local_6c__raw = DOA_U(&s_versus_col_header_a);
  local_68 = 3;
  sVar16 = (short)(_g_gs_screen_w / 2);
  local_70 = 0xac - sVar16;
  local_6e = 0x60 - (short)(_g_gs_screen_h / 2);
  text_DrawString(&local_70,3,sVar16,sVar13);
  local_5c__raw = DOA_U(&s_versus_col_header_b);
  local_58 = 3;
  sVar16 = (short)(_g_gs_screen_w / 2);
  local_60 = 0xea - sVar16;
  local_5e = 0x60 - (short)(_g_gs_screen_h / 2);
  text_DrawString(&local_60,3,sVar16,sVar13);
  local_4c__raw = DOA_U(&s_versus_col_header_c);
  local_48 = 3;
  local_50 = 0x1bc - (short)(_g_gs_screen_w / 2);
  local_4e = 0x60 - (short)(_g_gs_screen_h / 2);
  text_DrawString(&local_50,3,sVar16,sVar13);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV02_8009c24c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 552;
    uint64_t r = P_8009c24c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_CHARACTER_80094900
#undef g_gs_screen_h
#undef _g_gs_screen_h
#undef s_VERSUS_DATA_80094930
#undef g_option_page_index
#undef g_cfg_roster_page_a
#undef s_versus_col_header_a
#undef g_cfg_roster_page_b
#undef s_versus_col_header_b
#undef s_versus_col_header_c
#undef g_gfx_draw_buffer_idx
#undef _g_gfx_draw_buffer_idx
#undef s_versus_data_title
#undef g_ot_table
#undef g_versus_matchup_wins
#undef g_versus_data_scroll
#undef g_gs_screen_w
#undef _g_gs_screen_w
#undef build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c
#undef write_n_decimal_digits_into_buffer_nul_terminated_8007f638
#undef text_DrawString
#undef pad_mask_update_short_index_wrap_with_repeat_800999f4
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
#undef local_1e8
#undef local_1e6
#undef local_1e4
#undef local_1e2
#undef local_1e0
#undef local_1de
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
#undef local_7c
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
