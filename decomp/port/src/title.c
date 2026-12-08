/* title: readable C for the tested title functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "title.h"

/* title_LaunchMovieExe @0x80070fc0 (SLUS, 48 bytes)
 * calls exe loader for the movie executable and returns 0xff */
uint32_t (title_LaunchMovieExe)(int32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4)
{
  g_title_first_boot_flag = 0;
  exe_LoadAndExec(&PTR_s__MOVIE_EXE_1_80084ea8,0,param_3,param_4);
  return 0xff;
}

/* title_StateLogo @0x80070ff0 (SLUS, 1044 bytes)
 * fades logo, adds four sprites at 0x24 stride via FUN_8001babc, ends on button */
uint32_t (title_StateLogo)(void)
{
    bool bVar1;
    int16_t sVar2;
    int32_t iVar3;
    int32_t uVar4;
    int32_t iVar5;
    int32_t iVar6;
  if (g_title_first_boot_flag == '\x01') {
    iVar6 = 0;
    gpu_ClearFrameBuffers();
    g_title_idle_timer = 0xf0;
    g_title_first_boot_flag = '\0';
    g_title_logo_flag = '\0';
    g_mcard_busy = 1;
    cd_FadeAndReadFile(5,&g_team_battle_buf_a);
    loop_tim_blocks_id_0x10_loadimage_8003685c(&g_team_battle_buf_a);
    DrawSync(0);
    g_mcard_busy = 0;
    g_title_logo_state = 0;
    iVar3 = 0;
    do {
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 >> 0x10;
      iVar5 = iVar3 * 0x24;
      (&g_title_logo_39e0)[iVar3 * 9] = 0x1000000;
      (&g_title_logo_39e8)[iVar3 * 0x12] = 0xff;
      (&g_title_logo_39ea)[iVar3 * 0x12] = 0xf0;
      (&g_title_logo_39f0)[iVar3 * 0x12] = 0;
      (&g_title_logo_39f2)[iVar3 * 0x12] = 0x1f7;
      (&g_title_logo_39f4)[iVar5] = 0;
      (&g_title_logo_39f5)[iVar5] = 0;
      (&g_title_logo_39f6)[iVar5] = 0;
      (&g_title_logo_39f8)[iVar3 * 0x12] = 0;
      (&g_title_logo_39fa)[iVar3 * 0x12] = 0;
      (&g_title_logo_39fc)[iVar3 * 0x12] = 0x1000;
      (&g_title_logo_39fe)[iVar3 * 0x12] = 0x2000;
      (&g_title_logo_3a00)[iVar3 * 9] = 0;
      iVar3 = iVar6 * 0x10000;
    } while (iVar6 * 0x10000 >> 0x10 < 4);
    g_title_logo_39e6 = 0xff10;
    g_title_logo_3a0a = 0xff10;
    g_title_logo_39ec = 0x98;
    g_title_logo_39ee = 0;
    g_title_logo_39ef = 0;
    g_title_logo_39e4 = 0xff00;
    g_title_logo_3a10 = 0x9a;
    g_title_logo_3a12 = 0;
    g_title_logo_3a13 = 0;
    g_title_logo_3a08 = 0xffff;
    g_title_logo_3a34 = 0x98;
    g_title_logo_3a36 = 0;
    g_title_logo_3a37 = 0x78;
    g_title_logo_3a2c = 0xff00;
    g_title_logo_3a2e = 0;
    g_title_logo_3a58 = 0x9a;
    g_title_logo_3a5a = 0;
    g_title_logo_3a5b = 0x78;
    g_title_logo_3a50 = 0xffff;
    g_title_logo_3a52 = 0;
  }
  if (g_title_idle_timer < 0x1f) {
    bVar1 = g_title_logo_state < 5;
    g_title_logo_state = g_title_logo_state - 4;
    if (bVar1) {
      g_title_logo_state = 0;
    }
  }
  else if (g_title_logo_state < 0x80) {
    g_title_logo_state = g_title_logo_state + 4;
  }
  iVar6 = 0;
  iVar3 = 0;
  do {
    iVar5 = (iVar3 >> 0x10) * 0x24;
    (&g_title_logo_39f4)[iVar5] = g_title_logo_state;
    (&g_title_logo_39f5)[iVar5] = g_title_logo_state;
    (&g_title_logo_39f6)[iVar5] = g_title_logo_state;
    gs_SortSprite(&g_title_logo_39e0 + (iVar3 >> 0x10) * 9,&g_ot_table + g_gfx_draw_buffer_idx * 5,1 );
    iVar6 = iVar6 + 1;
    iVar3 = iVar6 * 0x10000;
  } while (iVar6 * 0x10000 >> 0x10 < 4);
  if (((g_pad_held_p1 | g_pad_held_p2) & 0x9ff) != 0) {
    if (0x1e < g_title_idle_timer) {
      g_title_idle_timer = 0x1e;
    }
    g_title_logo_flag = '\x01';
  }
  sVar2 = g_title_idle_timer + -1;
  bVar1 = g_title_idle_timer == 1;
  uVar4 = 0;
  g_title_idle_timer = sVar2;
  if (bVar1) {
    if (g_title_logo_flag == '\0') {
      gpu_ClearFrameBuffers();
      uVar4 = 0xff;
    }
    else {
      g_menu_state = 3;
      g_title_first_boot_flag = '\x01';
      g_title_substate = 0;
      gpu_ClearFrameBuffers();
      uVar4 = 0;
    }
  }
  return uVar4;
}

/* title_idle_timeout_reset_screen_80071960 @0x80071960 (SLUS, 512 bytes)
 * g_title_idle_timer countdown/pad check then clears screen/fade; demo not shown */
#pragma push_macro("g_title_idle_timer")
#undef g_title_idle_timer
#define g_title_idle_timer DOA_G(uint16_t, 0x80092bb0u)
#pragma push_macro("local_18")
#undef local_18
#define local_18 (*(int16_t *)DOA_P(_esp + (-24)))
#pragma push_macro("local_16")
#undef local_16
#define local_16 (*(int16_t *)DOA_P(_esp + (-22)))
#pragma push_macro("local_14")
#undef local_14
#define local_14 (*(int16_t *)DOA_P(_esp + (-20)))
#pragma push_macro("local_12")
#undef local_12
#define local_12 (*(int16_t *)DOA_P(_esp + (-18)))
int32_t (title_idle_timeout_reset_screen_80071960)(void)
{
    const uint32_t _esp = g_doa_sp + 40;   /* entry $sp: this function's stack locals live in guest RAM */
    bool bVar1;
    bool bVar2;
    int16_t sVar3;
    int32_t iVar4;
  iVar4 = 0;
  if (g_title_first_boot_flag == '\x01') {
    g_title_idle_timer = 0x708;
    g_title_first_boot_flag = '\0';
  }
  bVar1 = ((g_pad_held_p1 | g_pad_held_p2) & 0x9ff) != 0;
  if (bVar1) {
    g_menu_state = 3;
    g_title_substate = 0;
  }
  sVar3 = g_title_idle_timer + -1;
  bVar2 = g_title_idle_timer == 1;
  if (bVar2) {
    iVar4 = 0xff;
  }
  g_title_idle_timer = sVar3;
  if (bVar2 || bVar1) {
    call_thread_close_ten_slots_80073c38();
    if (iVar4 == 0xff) {
      g_clear_color_b0 = 0;
      g_clear_color_g0 = 0;
      g_clear_color_r0 = 0;
      g_clear_color_b1 = 0;
      g_clear_color_g1 = 0;
      g_clear_color_r1 = 0;
      g_mcard_busy = 1;
      stub_8002713c(0);
      ResetGraph(1);
      gs_InitOtHeader(0,0,&g_ot_table);
      gs_InitOtHeader(0,0,&g_ot_clear_header);
      local_14 = 0x200;
      local_18 = 0;
      local_16 = 0;
      local_12 = 0x1e0;
      ClearImage2(&local_18,0,0,0);
      DrawSync(0);
      g_mcard_busy = 0;
    }
    else {
      fade_StartTask();
    }
    g_clear_color_b0 = 0x50;
    g_clear_color_g0 = 0x50;
    g_clear_color_b1 = 0x50;
    g_clear_color_g1 = 0x50;
    g_menu_state = 3;
    g_clear_color_r0 = 0x70;
    g_clear_color_r1 = 0x70;
    g_title_substate = 0;
    g_title_first_boot_flag = '\x01';
    g_battle_scene_active = 0;
    g_screen_clear_enable = 0;
  }
  return iVar4;
}
#undef g_title_idle_timer
#pragma pop_macro("g_title_idle_timer")
#undef local_18
#pragma pop_macro("local_18")
#undef local_16
#pragma pop_macro("local_16")
#undef local_14
#pragma pop_macro("local_14")
#undef local_12
#pragma pop_macro("local_12")

/* title_DrawLogoSprites @0x80072464 (SLUS, 424 bytes) */
void (title_DrawLogoSprites)(void)
{
    int32_t iVar1;
    int32_t uVar2;
    int32_t iVar3;
    int16_t * psVar4;
    int16_t * psVar5;
    int32_t iVar6;
  psVar4 = tbl_title_logo_sprites;
  iVar6 = 0;
  do {
    g_logo_prim_3e88 = 0x1000000;
    iVar3 = (int)*psVar4;
    iVar1 = iVar3;
    if (iVar3 < 0) {
      iVar1 = iVar3 + 0x3f;
    }
    g_logo_prim_3e96 = (undefined1)((iVar3 + (iVar1 >> 6) * -0x40) * 0x10000 >> 0xf);
    g_logo_prim_3e97 = (undefined1)psVar4[1];
    iVar1 = (int)psVar4[2];
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0xff;
    }
    g_logo_prim_3e90 = psVar4[2] + (short)((uint)iVar1 >> 8) * -0x100;
    iVar1 = (int)psVar4[3];
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0xff;
    }
    g_logo_prim_3e92 = psVar4[3] + (short)((uint)iVar1 >> 8) * -0x100;
    iVar6 = iVar6 + 1;
    uVar2 = GetTPage(1,0,(int)psVar4[4],(int)psVar4[5]);
    g_logo_prim_tpage = (undefined2)uVar2;
    g_logo_prim_3e98 = psVar4[6];
    g_logo_prim_3e9a = psVar4[7];
    psVar5 = psVar4 + 9;
    g_logo_prim_3e8c = psVar4[8] * 2 + -0x100;
    psVar4 = psVar4 + 10;
    g_logo_prim_r = 0x80;
    g_logo_prim_g = 0x80;
    g_logo_prim_b = 0x80;
    g_logo_prim_3ea4 = 0x1000;
    g_logo_prim_3ea0 = 0;
    g_logo_prim_3ea2 = 0;
    g_logo_prim_3ea6 = 0x2000;
    g_logo_prim_3e8e = *psVar5 * 2 + -0xf0;
    gs_SortSprite(&g_logo_prim_3e88,&g_ot_hdr_title + g_gfx_draw_buffer_idx * 5,1);
  } while (iVar6 < 9);
}
