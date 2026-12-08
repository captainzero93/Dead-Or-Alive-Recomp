/* vs: readable C for the tested vs functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "vs.h"

/* vs_ComputeResultTotals @0x8007c244 (SLUS, 460 bytes)
 * computes win counts and totals shown on versus result screen */
void (vs_ComputeResultTotals)(void)
{
    uint8_t bVar1;
    int16_t * psVar2;
    uint8_t * puVar3;
    uint8_t * pbVar4;
    int32_t iVar5;
    int32_t iVar6;
    uint8_t * puVar7;
    int32_t iVar8;
    uint8_t * pbVar9;
    uint32_t uVar10;
    uint8_t * puVar11;
    int32_t iVar12;
  if (g_cfg_vibration != '\0') {
    g_mode_reset_flag = 1;
  }
  uVar10 = 0;
  puVar11 = &g_versus_stats_table;
  iVar12 = 0;
  g_vs_result_state = 0;
  g_vs_result_ypos = 0x80;
  do {
    iVar8 = 0;
    pbVar9 = &tbl_vs_result_totals_src;
    do {
      iVar6 = 0;
      iVar5 = 0;
      psVar2 = (short *)DOA_P((puVar11 + (uint)*pbVar9 * 0x16));
      do {
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + *psVar2;
        psVar2 = psVar2 + 1;
      } while (iVar6 < 0xb);
      if (iVar5 < 100) {
        (&buf_vs_result_scores_p1)[iVar8 + iVar12] = (uint8_t)iVar5;
      }
      else {
        (&buf_vs_result_scores_p1)[iVar8 + iVar12] = 99;
      }
      iVar6 = 0;
      iVar5 = 0;
      puVar3 = &g_versus_stats_table + (uVar10 ^ 1) * 0xf2;
      do {
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + *(short *)DOA_P((puVar3 + (uint)*pbVar9 * 2));
        puVar3 = puVar3 + 0x16;
      } while (iVar6 < 0xb);
      if (iVar5 < 100) {
        (&buf_vs_result_scores_p2)[iVar8 + iVar12] = (uint8_t)iVar5;
      }
      else {
        (&buf_vs_result_scores_p2)[iVar8 + iVar12] = 99;
      }
      iVar8 = iVar8 + 1;
      pbVar9 = pbVar9 + 1;
    } while (iVar8 < 0xb);
    puVar11 = puVar11 + 0xf2;
    uVar10 = uVar10 + 1;
    iVar12 = iVar12 + 0x16;
  } while ((int)uVar10 < 2);
  iVar12 = 0;
  puVar7 = &g_vs_report_total_ones;
  pbVar9 = &buf_vs_result_scores_p1;
  do {
    iVar8 = 0;
    *puVar7 = 0;
    pbVar4 = pbVar9;
    do {
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      iVar8 = iVar8 + (uint)bVar1;
    } while ((int)pbVar4 < (int)(pbVar9 + 0xb));
    if (iVar8 < 100) {
      *puVar7 = (uint8_t)iVar8;
    }
    else {
      *puVar7 = 99;
    }
    puVar7 = puVar7 + 1;
    iVar12 = iVar12 + 1;
    pbVar9 = pbVar9 + 0x16;
  } while (iVar12 < 2);
}

/* return_code_from_or_pad_press_bits_0x10_0x20_8007c410 @0x8007c410 (SLUS, 68 bytes) */
uint16_t (return_code_from_or_pad_press_bits_0x10_0x20_8007c410)(void)
{
    uint16_t uVar1;
    uint16_t uVar2;
  uVar1 = g_pad_press_p1 | g_pad_press_p2;
  uVar2 = uVar1 >> 5 & 2;
  if ((uVar1 & 0x10) != 0) {
    uVar2 = 4;
  }
  if ((uVar1 & 0x20) != 0) {
    uVar2 = 1;
  }
  return uVar2;
}

/* sort_tiles_stepped_loop_8007d42c @0x8007d42c (SLUS, 384 bytes)
 * 0x11 iterations of gs_SortTile with sleeps; wipe not shown */
#pragma push_macro("local_60")
#undef local_60
#define local_60 (*(int32_t *)DOA_P(_esp + (-96)))
#pragma push_macro("local_5c")
#undef local_5c
#define local_5c (*(int16_t *)DOA_P(_esp + (-92)))
#pragma push_macro("local_5a")
#undef local_5a
#define local_5a (*(int16_t *)DOA_P(_esp + (-90)))
#pragma push_macro("local_58")
#undef local_58
#define local_58 (*(int16_t *)DOA_P(_esp + (-88)))
#pragma push_macro("local_56")
#undef local_56
#define local_56 (*(int16_t *)DOA_P(_esp + (-86)))
#pragma push_macro("local_54")
#undef local_54
#define local_54 (*(uint8_t *)DOA_P(_esp + (-84)))
#pragma push_macro("local_53")
#undef local_53
#define local_53 (*(uint8_t *)DOA_P(_esp + (-83)))
#pragma push_macro("local_52")
#undef local_52
#define local_52 (*(uint8_t *)DOA_P(_esp + (-82)))
#pragma push_macro("local_50")
#undef local_50
#define local_50 (*(int32_t *)DOA_P(_esp + (-80)))
#pragma push_macro("local_4c")
#undef local_4c
#define local_4c (*(int16_t *)DOA_P(_esp + (-76)))
#pragma push_macro("local_4a")
#undef local_4a
#define local_4a (*(int16_t *)DOA_P(_esp + (-74)))
#pragma push_macro("local_48")
#undef local_48
#define local_48 (*(int16_t *)DOA_P(_esp + (-72)))
#pragma push_macro("local_46")
#undef local_46
#define local_46 (*(int16_t *)DOA_P(_esp + (-70)))
#pragma push_macro("local_44")
#undef local_44
#define local_44 (*(uint8_t *)DOA_P(_esp + (-68)))
#pragma push_macro("local_43")
#undef local_43
#define local_43 (*(uint8_t *)DOA_P(_esp + (-67)))
#pragma push_macro("local_42")
#undef local_42
#define local_42 (*(uint8_t *)DOA_P(_esp + (-66)))
#pragma push_macro("local_40")
#undef local_40
#define local_40 (*(int32_t *)DOA_P(_esp + (-64)))
#pragma push_macro("local_3c")
#undef local_3c
#define local_3c (*(int16_t *)DOA_P(_esp + (-60)))
#pragma push_macro("local_3a")
#undef local_3a
#define local_3a (*(int16_t *)DOA_P(_esp + (-58)))
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(int16_t *)DOA_P(_esp + (-56)))
#pragma push_macro("local_36")
#undef local_36
#define local_36 (*(int16_t *)DOA_P(_esp + (-54)))
#pragma push_macro("local_34")
#undef local_34
#define local_34 (*(uint8_t *)DOA_P(_esp + (-52)))
#pragma push_macro("local_33")
#undef local_33
#define local_33 (*(uint8_t *)DOA_P(_esp + (-51)))
#pragma push_macro("local_32")
#undef local_32
#define local_32 (*(uint8_t *)DOA_P(_esp + (-50)))
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(int32_t *)DOA_P(_esp + (-48)))
#pragma push_macro("local_2c")
#undef local_2c
#define local_2c (*(int16_t *)DOA_P(_esp + (-44)))
#pragma push_macro("local_2a")
#undef local_2a
#define local_2a (*(int16_t *)DOA_P(_esp + (-42)))
#pragma push_macro("local_28")
#undef local_28
#define local_28 (*(int16_t *)DOA_P(_esp + (-40)))
#pragma push_macro("local_26")
#undef local_26
#define local_26 (*(int16_t *)DOA_P(_esp + (-38)))
#pragma push_macro("local_24")
#undef local_24
#define local_24 (*(uint8_t *)DOA_P(_esp + (-36)))
#pragma push_macro("local_23")
#undef local_23
#define local_23 (*(uint8_t *)DOA_P(_esp + (-35)))
#pragma push_macro("local_22")
#undef local_22
#define local_22 (*(uint8_t *)DOA_P(_esp + (-34)))
void (sort_tiles_stepped_loop_8007d42c)(int32_t param_1, int32_t param_2, uint8_t param_3)
{
    const uint32_t _esp = g_doa_sp + 112;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
    int32_t * puVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t iVar5;
  iVar1 = g_gs_screen_w;
  if (g_gs_screen_w < 0) {
    iVar1 = g_gs_screen_w + 0xf;
  }
  iVar4 = 0;
  iVar1 = iVar1 >> 4;
  local_50 = 0x60000000;
  local_40 = 0x60000000;
  local_58 = (undefined2)(iVar1 << 1);
  local_56 = (short)param_1;
  local_3a = (short)((param_1 + param_2) / 2);
  local_46 = local_3a - local_56;
  local_36 = (short)param_2 - local_3a;
  local_60 = 0;
  local_30 = 0;
  local_52 = 0;
  local_53 = 0;
  local_54 = 0;
  local_22 = 0;
  local_23 = 0;
  local_24 = 0;
  local_2a = (short)(g_gs_screen_h / 2);
  local_5a = -local_2a;
  local_4a = local_56 - local_2a;
  local_3a = local_3a - local_2a;
  local_2a = (short)param_2 - local_2a;
  local_26 = (short)g_gs_screen_h - local_56;
  iVar5 = iVar1;
  local_48 = local_58;
  local_44 = param_3;
  local_43 = param_3;
  local_42 = param_3;
  local_38 = local_58;
  local_34 = param_3;
  local_33 = param_3;
  local_32 = param_3;
  local_28 = local_58;
  do {
    iVar3 = 0;
    local_5c = (short)(g_gs_screen_w / 2);
    local_4c = ((short)g_gs_screen_w - (short)iVar5) - local_5c;
    local_5c = ((short)iVar4 + -1) * (short)iVar1 - local_5c;
    puVar2 = &local_60;
    local_3c = local_5c;
    local_2c = local_4c;
    do {
      iVar3 = iVar3 + 1;
      build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (puVar2,&g_ot_table + g_gfx_draw_buffer_idx * 5,1);
      puVar2 = puVar2 + 4;
    } while (iVar3 < 4);
    g_gpu_clear_pending = 0;
    thread_Sleep(1);
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + iVar1;
  } while (iVar4 < 0x11);
  g_gpu_clear_pending = 0;
  thread_Sleep(1);
}
#undef local_60
#pragma pop_macro("local_60")
#undef local_5c
#pragma pop_macro("local_5c")
#undef local_5a
#pragma pop_macro("local_5a")
#undef local_58
#pragma pop_macro("local_58")
#undef local_56
#pragma pop_macro("local_56")
#undef local_54
#pragma pop_macro("local_54")
#undef local_53
#pragma pop_macro("local_53")
#undef local_52
#pragma pop_macro("local_52")
#undef local_50
#pragma pop_macro("local_50")
#undef local_4c
#pragma pop_macro("local_4c")
#undef local_4a
#pragma pop_macro("local_4a")
#undef local_48
#pragma pop_macro("local_48")
#undef local_46
#pragma pop_macro("local_46")
#undef local_44
#pragma pop_macro("local_44")
#undef local_43
#pragma pop_macro("local_43")
#undef local_42
#pragma pop_macro("local_42")
#undef local_40
#pragma pop_macro("local_40")
#undef local_3c
#pragma pop_macro("local_3c")
#undef local_3a
#pragma pop_macro("local_3a")
#undef local_38
#pragma pop_macro("local_38")
#undef local_36
#pragma pop_macro("local_36")
#undef local_34
#pragma pop_macro("local_34")
#undef local_33
#pragma pop_macro("local_33")
#undef local_32
#pragma pop_macro("local_32")
#undef local_30
#pragma pop_macro("local_30")
#undef local_2c
#pragma pop_macro("local_2c")
#undef local_2a
#pragma pop_macro("local_2a")
#undef local_28
#pragma pop_macro("local_28")
#undef local_26
#pragma pop_macro("local_26")
#undef local_24
#pragma pop_macro("local_24")
#undef local_23
#pragma pop_macro("local_23")
#undef local_22
#pragma pop_macro("local_22")

/* vs_LookupWipeColor @0x8007d610 (SLUS, 44 bytes)
 * returns wipe color value looked up by index from table */
uint8_t (vs_LookupWipeColor)(uint8_t param_1)
{
    uint32_t uVar1;
  uVar1 = (uint)param_1;
  if (0xf < param_1) {
    uVar1 = 0xf;
  }
  return DOA_U((&tbl_vs_wipe_color)[uVar1]);
}

/* vs_ResultScreenStateMachine @0x8007d63c (SLUS, 1956 bytes)
 * small entry stub dispatching result screen state machine */
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(int32_t *)DOA_P(_esp + (-56)))
#pragma push_macro("local_34")
#undef local_34
#define local_34 (*(int16_t *)DOA_P(_esp + (-52)))
#pragma push_macro("local_32")
#undef local_32
#define local_32 (*(int16_t *)DOA_P(_esp + (-50)))
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(int16_t *)DOA_P(_esp + (-48)))
#pragma push_macro("local_2e")
#undef local_2e
#define local_2e (*(int16_t *)DOA_P(_esp + (-46)))
#pragma push_macro("local_2c")
#undef local_2c
#define local_2c (*(uint8_t *)DOA_P(_esp + (-44)))
#pragma push_macro("local_2b")
#undef local_2b
#define local_2b (*(uint8_t *)DOA_P(_esp + (-43)))
#pragma push_macro("local_2a")
#undef local_2a
#define local_2a (*(uint8_t *)DOA_P(_esp + (-42)))
#pragma push_macro("local_28")
#undef local_28
#define local_28 (*(int16_t *)DOA_P(_esp + (-40)))
#pragma push_macro("local_26")
#undef local_26
#define local_26 (*(uint16_t *)DOA_P(_esp + (-38)))
#pragma push_macro("local_24")
#undef local_24
#define local_24 (*(int16_t *)DOA_P(_esp + (-36)))
#pragma push_macro("local_22")
#undef local_22
#define local_22 (*(int16_t *)DOA_P(_esp + (-34)))
#pragma push_macro("local_20")
#undef local_20
#define local_20 (*(int32_t *)DOA_P(_esp + (-32)))
#pragma push_macro("local_1c")
#undef local_1c
#define local_1c (*(int16_t *)DOA_P(_esp + (-28)))
#pragma push_macro("local_1a")
#undef local_1a
#define local_1a (*(int16_t *)DOA_P(_esp + (-26)))
#pragma push_macro("local_18")
#undef local_18
#define local_18 (*(int16_t *)DOA_P(_esp + (-24)))
#pragma push_macro("local_16")
#undef local_16
#define local_16 (*(int16_t *)DOA_P(_esp + (-22)))
#pragma push_macro("local_14")
#undef local_14
#define local_14 (*(uint8_t *)DOA_P(_esp + (-20)))
#pragma push_macro("local_13")
#undef local_13
#define local_13 (*(uint8_t *)DOA_P(_esp + (-19)))
#pragma push_macro("local_12")
#undef local_12
#define local_12 (*(uint8_t *)DOA_P(_esp + (-18)))
uint32_t (vs_ResultScreenStateMachine)(uint32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4)
{
    const uint32_t _esp = g_doa_sp + 72;   /* entry $sp: this function's stack locals live in guest RAM */
    uint16_t uVar1;
    int16_t sVar2;
    int32_t iVar3;
    int32_t * puVar4;
    int32_t * puVar5;
    int32_t uVar6;
  uVar1 = g_pad_press_p1 | g_pad_press_p2;
  local_30 = (undefined2)g_gs_screen_w;
  switch(param_1 & 0xff) {
  case 0:
    vs_DrawReportScreen();
    if ((uVar1 & 0x80) == 0) {
      return DOA_U(param_1 & 0xff);
    }
    g_vs_result_color_base = 0x10;
    return 2;
  case 1:
    vs_DrawResultTable(param_1,param_2,param_3,param_4);
    if ((uVar1 & 0x80) == 0) {
      return DOA_U(param_1 & 0xff);
    }
    g_vs_result_color_base = 0x10;
    return 5;
  case 2:
    local_38 = 0x60000000;
    iVar3 = g_vs_result_color_base;
    if (0xff < g_vs_result_color_base) {
      iVar3 = 0xff;
    }
    local_2c = (undefined1)iVar3;
    local_2e = 0x48;
    local_34 = (short)(-g_gs_screen_w / 2);
    local_32 = 0x13a - (short)(g_gs_screen_h / 2);
    local_2b = local_2c;
    local_2a = local_2c;
    build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_38,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
    local_2e = 0x80;
    local_32 = -(short)(g_gs_screen_h / 2);
    build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_38,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
    g_vs_result_color_base = g_vs_result_color_base + 0x20;
    vs_DrawReportScreen();
    if (g_vs_result_color_base < 0x120) {
      return DOA_U(param_1 & 0xff);
    }
    param_1 = 3;
    break;
  case 3:
    local_2e = 0x40;
    local_38 = 0;
    local_2a = 0;
    local_2b = 0;
    local_2c = 0;
    local_34 = (short)(-g_gs_screen_w / 2);
    local_32 = (g_vs_result_ypos + 0xba) - (short)(g_gs_screen_h / 2);
    build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_38,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
    local_26 = 0x10;
    local_28 = 0;
    local_22 = 0x170;
    local_24 = (undefined2)g_gs_screen_w;
    gfx_DrawRepeatedStrip(&local_28,0xfffffff8);
    if ((ushort)(g_vs_result_ypos - 8) < 0x21) {
      param_1 = 4;
    }
    g_vs_result_color_base = 0xe0;
    g_vs_result_ypos = g_vs_result_ypos - 8;
    return DOA_U(param_1 & 0xff);
  case 4:
    puVar4 = &local_38;
    uVar6 = 0;
    local_38 = 0x60000000;
    puVar5 = &g_ot_table + g_gfx_draw_buffer_idx * 5;
    local_2a = (undefined1)g_vs_result_color_base;
    local_2b = (undefined1)g_vs_result_color_base;
    local_2c = (undefined1)g_vs_result_color_base;
    local_34 = (short)(-g_gs_screen_w / 2);
    iVar3 = (g_vs_result_ypos + 0xba) - g_gs_screen_h / 2;
    local_2e = 200 - g_vs_result_ypos;
    local_32 = (short)iVar3;
    build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c(puVar4,puVar5,0);
    g_vs_result_color_base = g_vs_result_color_base + -0x20;
    vs_DrawResultTable(puVar4,puVar5,uVar6,iVar3);
    local_30 = 0xd0;
    local_2e = 0x20;
    local_34 = 0x34 - (short)(g_gs_screen_w / 2);
    local_32 = 400 - (short)(g_gs_screen_h / 2);
    build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_38,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
    if (0 < g_vs_result_color_base) {
      return DOA_U(param_1 & 0xff);
    }
    param_1 = 1;
    break;
  case 5:
    local_38 = 0x60000000;
    iVar3 = g_vs_result_color_base;
    if (0xff < g_vs_result_color_base) {
      iVar3 = 0xff;
    }
    local_2c = (undefined1)iVar3;
    puVar4 = &local_38;
    uVar6 = 0;
    puVar5 = &g_ot_table + g_gfx_draw_buffer_idx * 5;
    local_34 = (short)(-g_gs_screen_w / 2);
    iVar3 = (g_vs_result_ypos + 0xba) - g_gs_screen_h / 2;
    local_2e = 200 - g_vs_result_ypos;
    local_32 = (short)iVar3;
    local_2b = local_2c;
    local_2a = local_2c;
    build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c(puVar4,puVar5,0);
    g_vs_result_color_base = g_vs_result_color_base + 0x20;
    vs_DrawResultTable(puVar4,puVar5,uVar6,iVar3);
    if (g_vs_result_color_base < 0x120) {
      return DOA_U(param_1 & 0xff);
    }
    param_1 = 6;
    break;
  case 6:
    local_20 = 0;
    local_12 = 0;
    local_13 = 0;
    local_14 = 0;
    local_1c = (undefined2)(-g_gs_screen_w / 2);
    sVar2 = (short)(g_gs_screen_h / 2);
    local_1a = (g_vs_result_ypos - sVar2) + 0xc2;
    local_16 = (0x182 - sVar2) - local_1a;
    local_18 = local_30;
    build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_20,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
    local_1a = -(short)(g_gs_screen_h / 2);
    local_16 = g_vs_result_ypos + 8;
    build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_20,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
    local_28 = 0;
    local_22 = 0xba;
    local_26 = g_vs_result_ypos;
    local_24 = (undefined2)g_gs_screen_w;
    gfx_DrawRepeatedStrip(&local_28,8);
    g_vs_result_color_base = 0xe0;
    g_vs_result_ypos = g_vs_result_ypos + 8;
    if (g_vs_result_ypos < 0x80) {
      g_vs_result_color_base = 0xe0;
      return DOA_U(param_1 & 0xff);
    }
    param_1 = 7;
    break;
  case 7:
    local_38 = 0x60000000;
    local_2e = 0x48;
    local_2a = (undefined1)g_vs_result_color_base;
    local_2b = (undefined1)g_vs_result_color_base;
    local_2c = (undefined1)g_vs_result_color_base;
    local_34 = (short)(-g_gs_screen_w / 2);
    local_32 = 0x13a - (short)(g_gs_screen_h / 2);
    build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_38,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
    local_2e = 0x80;
    local_32 = -(short)(g_gs_screen_h / 2);
    build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_38,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
    g_vs_result_color_base = g_vs_result_color_base + -0x20;
    vs_DrawReportScreen();
    local_30 = 0xd0;
    local_2e = 0x20;
    local_34 = 0x34 - (short)(g_gs_screen_w / 2);
    local_32 = 400 - (short)(g_gs_screen_h / 2);
    build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_38,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
    if (0 < g_vs_result_color_base) {
      return DOA_U(param_1 & 0xff);
    }
    param_1 = 0;
  }
  return DOA_U(param_1 & 0xff);
}
#undef local_38
#pragma pop_macro("local_38")
#undef local_34
#pragma pop_macro("local_34")
#undef local_32
#pragma pop_macro("local_32")
#undef local_30
#pragma pop_macro("local_30")
#undef local_2e
#pragma pop_macro("local_2e")
#undef local_2c
#pragma pop_macro("local_2c")
#undef local_2b
#pragma pop_macro("local_2b")
#undef local_2a
#pragma pop_macro("local_2a")
#undef local_28
#pragma pop_macro("local_28")
#undef local_26
#pragma pop_macro("local_26")
#undef local_24
#pragma pop_macro("local_24")
#undef local_22
#pragma pop_macro("local_22")
#undef local_20
#pragma pop_macro("local_20")
#undef local_1c
#pragma pop_macro("local_1c")
#undef local_1a
#pragma pop_macro("local_1a")
#undef local_18
#pragma pop_macro("local_18")
#undef local_16
#pragma pop_macro("local_16")
#undef local_14
#pragma pop_macro("local_14")
#undef local_13
#pragma pop_macro("local_13")
#undef local_12
#pragma pop_macro("local_12")

/* vs_ExitResultTransition @0x8007e18c (SLUS, 1092 bytes)
 * fades and transitions out of result screen to next mode */
#pragma push_macro("local_28")
#undef local_28
#define local_28 (*(int32_t *)DOA_P(_esp + (-40)))
#pragma push_macro("local_24")
#undef local_24
#define local_24 (*(int16_t *)DOA_P(_esp + (-36)))
#pragma push_macro("local_22")
#undef local_22
#define local_22 (*(int16_t *)DOA_P(_esp + (-34)))
#pragma push_macro("local_20")
#undef local_20
#define local_20 (*(int16_t *)DOA_P(_esp + (-32)))
#pragma push_macro("local_1e")
#undef local_1e
#define local_1e (*(uint16_t *)DOA_P(_esp + (-30)))
#pragma push_macro("local_1c")
#undef local_1c
#define local_1c (*(uint8_t *)DOA_P(_esp + (-28)))
#pragma push_macro("local_1b")
#undef local_1b
#define local_1b (*(uint8_t *)DOA_P(_esp + (-27)))
#pragma push_macro("local_1a")
#undef local_1a
#define local_1a (*(uint8_t *)DOA_P(_esp + (-26)))
#pragma push_macro("local_18")
#undef local_18
#define local_18 (*(int16_t *)DOA_P(_esp + (-24)))
#pragma push_macro("local_16")
#undef local_16
#define local_16 (*(uint16_t *)DOA_P(_esp + (-22)))
#pragma push_macro("local_14")
#undef local_14
#define local_14 (*(int16_t *)DOA_P(_esp + (-20)))
#pragma push_macro("local_12")
#undef local_12
#define local_12 (*(int16_t *)DOA_P(_esp + (-18)))
void (vs_ExitResultTransition)(void)
{
    const uint32_t _esp = g_doa_sp + 56;   /* entry $sp: this function's stack locals live in guest RAM */
    int16_t sVar1;
    uint32_t uVar2;
    int32_t * puVar3;
    int32_t * puVar4;
    int32_t uVar5;
    int32_t iVar6;
    int32_t iVar7;
  if (g_cfg_vibration != '\0') {
    iVar7 = 0;
    local_20 = (undefined2)g_gs_screen_w;
    if (g_vs_result_ypos < 0x79) {
      local_28 = 0x60000000;
      local_24 = (undefined2)(-g_gs_screen_w / 2);
      uVar2 = 0;
      do {
        if ((uVar2 & 0xffff) < 0x100) {
          local_1a = (undefined1)uVar2;
        }
        else {
          local_1a = 0xff;
        }
        puVar3 = &local_28;
        uVar5 = 0;
        iVar7 = iVar7 + 1;
        puVar4 = &g_ot_table + g_gfx_draw_buffer_idx * 5;
        iVar6 = (g_vs_result_ypos + 0xba) - g_gs_screen_h / 2;
        local_1e = ((short)g_gs_screen_h + -0xba) - g_vs_result_ypos;
        local_22 = (short)iVar6;
        local_1c = local_1a;
        local_1b = local_1a;
        build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c(puVar3,puVar4,0);
        vs_DrawResultTable(puVar3,puVar4,uVar5,iVar6);
        g_gpu_clear_pending = 0;
        thread_Sleep(1);
        uVar2 = iVar7 * 0x20;
      } while (iVar7 < 0xb);
      iVar7 = 0;
      local_28 = 0;
      local_1a = 0;
      local_1b = 0;
      local_1c = 0;
      local_24 = (undefined2)(-g_gs_screen_w / 2);
      local_20 = (undefined2)g_gs_screen_w;
      do {
        sVar1 = (short)(g_gs_screen_h / 2);
        local_22 = (g_vs_result_ypos - sVar1) + 0xc2;
        local_1e = (0x182 - sVar1) - local_22;
        build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_28,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
        local_22 = -(short)(g_gs_screen_h / 2);
        local_1e = g_vs_result_ypos + 8;
        build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_28,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
        local_18 = 0;
        local_12 = 0xba;
        local_16 = g_vs_result_ypos;
        local_14 = (undefined2)g_gs_screen_w;
        gfx_DrawRepeatedStrip(&local_18,8);
        g_vs_result_ypos = g_vs_result_ypos + 8;
        if (0x7f < g_vs_result_ypos) break;
        g_gpu_clear_pending = 0;
        thread_Sleep(1);
        iVar7 = iVar7 + 1;
      } while (iVar7 < 0x40);
      local_22 = -(short)(g_gs_screen_h / 2);
      local_1e = g_vs_result_ypos;
      build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_28,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
      g_gpu_clear_pending = 0;
      thread_Sleep(1);
      build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_28,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
      g_gpu_clear_pending = 0;
      thread_Sleep(1);
    }
    else {
      local_28 = 0x60000000;
      local_24 = (undefined2)(-g_gs_screen_w / 2);
      uVar2 = 0;
      do {
        if ((uVar2 & 0xffff) < 0x100) {
          local_1a = (undefined1)uVar2;
        }
        else {
          local_1a = 0xff;
        }
        iVar7 = iVar7 + 1;
        sVar1 = (short)(g_gs_screen_h / 2);
        local_22 = 0x13a - sVar1;
        local_1e = sVar1 + -0x13a;
        local_1c = local_1a;
        local_1b = local_1a;
        build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_28,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
        local_1e = 0x80;
        local_22 = -(short)(g_gs_screen_h / 2);
        build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_28,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
        vs_DrawReportScreen();
        g_gpu_clear_pending = 0;
        thread_Sleep(1);
        uVar2 = iVar7 * 0x20;
      } while (iVar7 < 0xb);
    }
  }
}
#undef local_28
#pragma pop_macro("local_28")
#undef local_24
#pragma pop_macro("local_24")
#undef local_22
#pragma pop_macro("local_22")
#undef local_20
#pragma pop_macro("local_20")
#undef local_1e
#pragma pop_macro("local_1e")
#undef local_1c
#pragma pop_macro("local_1c")
#undef local_1b
#pragma pop_macro("local_1b")
#undef local_1a
#pragma pop_macro("local_1a")
#undef local_18
#pragma pop_macro("local_18")
#undef local_16
#pragma pop_macro("local_16")
#undef local_14
#pragma pop_macro("local_14")
#undef local_12
#pragma pop_macro("local_12")

/* fx_StartWipeFromTable @0x8007e5d0 (SLUS, 72 bytes)
 * starts wipe effect using parameters from a table entry */
void (fx_StartWipeFromTable)(void)
{
    uint32_t uVar1;
  uVar1 = (uint)g_clear_rect_index;
  if (0xf < uVar1) {
    uVar1 = 0xf;
  }
  sort_tiles_stepped_loop_8007d42c(0x80,0x13a,(&tbl_vs_wipe_color)[uVar1]);
}
