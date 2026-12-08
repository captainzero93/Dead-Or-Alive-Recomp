/* fade: readable C for the tested fade functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "fade.h"

/* fade_StartTask @0x8006af00 (SLUS, 256 bytes) */
#pragma push_macro("local_10")
#undef local_10
#define local_10 (*(int16_t *)DOA_P(_esp + (-16)))
#pragma push_macro("local_e")
#undef local_e
#define local_e (*(int16_t *)DOA_P(_esp + (-14)))
#pragma push_macro("local_c")
#undef local_c
#define local_c (*(int16_t *)DOA_P(_esp + (-12)))
#pragma push_macro("local_a")
#undef local_a
#define local_a (*(int16_t *)DOA_P(_esp + (-10)))
void (fade_StartTask)(void)
{
    const uint32_t _esp = g_doa_sp + 32;   /* entry $sp: this function's stack locals live in guest RAM */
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
  local_c = 0x200;
  local_10 = 0;
  local_e = 0;
  local_a = 0x1e0;
  ClearImage2(&local_10,0,0,0);
  DrawSync(0);
  g_fade_state = 2;
  g_mcard_busy = 0;
  g_fade_dir_flag = 0;
  g_fade_speed = 2;
  thread_Open(DOA_FN(fade_TaskLoop),0xf);
}
#undef local_10
#pragma pop_macro("local_10")
#undef local_e
#pragma pop_macro("local_e")
#undef local_c
#pragma pop_macro("local_c")
#undef local_a
#pragma pop_macro("local_a")

/* fade_TaskLoop @0x8006b000 (SLUS, 472 bytes)
 * task loop fading overlay brightness down or up over frames then ends task */
#pragma push_macro("g_fade_state")
#undef g_fade_state
#define g_fade_state DOA_G(int16_t, 0x800928f4u)
#pragma push_macro("auStack_30")
#undef auStack_30
#define auStack_30 (*(uint8_t (*)[16])DOA_P(_esp + (-48)))
#pragma push_macro("local_20")
#undef local_20
#define local_20 (*(int32_t *)DOA_P(_esp + (-32)))
#pragma push_macro("local_1c")
#undef local_1c
#define local_1c (*(uint8_t *)DOA_P(_esp + (-28)))
#pragma push_macro("local_1b")
#undef local_1b
#define local_1b (*(uint8_t *)DOA_P(_esp + (-27)))
#pragma push_macro("local_1a")
#undef local_1a
#define local_1a (*(uint8_t *)DOA_P(_esp + (-26)))
#pragma push_macro("local_19")
#undef local_19
#define local_19 (*(uint8_t *)DOA_P(_esp + (-25)))
#pragma push_macro("local_18")
#undef local_18
#define local_18 (*(uint8_t *)DOA_P(_esp + (-24)))
void (fade_TaskLoop)(void)
{
    const uint32_t _esp = g_doa_sp + 48;   /* entry $sp: this function's stack locals live in guest RAM */
    bool bVar1;
  do {
    if (g_fade_state == 0) {
      thread_Sleep(1);
    }
    if (g_fade_dir_flag == '\0') {
      local_20 = 0x60000000;
    }
    else {
      local_20 = 0x50000000;
    }
    if (g_fade_state == 1) {
      local_1a = 1;
      local_1b = 8;
      local_19 = g_fade_speed * 0x1e;
      gpu_add_gray_tile_full_rect_8006b1f0(auStack_30,local_20,0);
      for (; local_19 != '\0'; local_19 = local_19 + -1) {
        thread_Sleep(1);
        local_1a = local_1a - 1;
        if (local_1a == 0) {
          local_1a = g_fade_speed;
          gpu_add_gray_tile_full_rect_8006b1f0(auStack_30,local_20,local_1b);
        }
        gpu_SetFrameDrawRects();
      }
      g_fade_state = 0;
      local_19 = 0;
    }
    else {
      local_1c = 0xff;
      local_1b = (byte)(doa_divu(0xff, ((uint)g_fade_speed * 0x1e)));
      gpu_add_gray_tile_full_rect_8006b1f0(auStack_30,local_20,0xff);
      local_18 = '\0';
      do {
        thread_Sleep(1);
        bVar1 = local_1c < local_1b;
        local_1c = local_1c - local_1b;
        if (bVar1) {
          local_1c = 0;
          local_18 = 0x01;
        }
        gpu_add_gray_tile_full_rect_8006b1f0(auStack_30,local_20,local_1c);
      } while (local_18 == '\0');
      g_fade_state = 0;
      thread_ExitSelf();
    }
  } while( true );
}

/* coroutine version (doa_port co_*): locals stay in the guest frame (CO frame 0x40 in s_co_list) */
int co_8006b000(DoaCo *F)
{
    const uint32_t _esp = F->esp;
    bool bVar1;
    CO_BEGIN(F)
  for (;;) {
    if (g_fade_state == 0) {
      CO_SLEEP(F, 1, 1);
    }
    if (g_fade_dir_flag == '\0') {
      local_20 = 0x60000000;
    }
    else {
      local_20 = 0x50000000;
    }
    if (g_fade_state == 1) {
      local_1a = 1;
      local_1b = 8;
      local_19 = g_fade_speed * 0x1e;
      gpu_add_gray_tile_full_rect_8006b1f0(auStack_30,local_20,0);
      for (; local_19 != '\0'; local_19 = local_19 + -1) {
        CO_SLEEP(F, 2, 1);
        local_1a = local_1a - 1;
        if (local_1a == 0) {
          local_1a = g_fade_speed;
          gpu_add_gray_tile_full_rect_8006b1f0(auStack_30,local_20,local_1b);
        }
        gpu_SetFrameDrawRects();
      }
      g_fade_state = 0;
      local_19 = 0;
    }
    else {
      local_1c = 0xff;
      local_1b = (byte)(doa_divu(0xff, ((uint)g_fade_speed * 0x1e)));
      gpu_add_gray_tile_full_rect_8006b1f0(auStack_30,local_20,0xff);
      local_18 = '\0';
      do {
        CO_SLEEP(F, 3, 1);
        bVar1 = local_1c < local_1b;
        local_1c = local_1c - local_1b;
        if (bVar1) {
          local_1c = 0;
          local_18 = 0x01;
        }
        gpu_add_gray_tile_full_rect_8006b1f0(auStack_30,local_20,local_1c);
      } while (local_18 == '\0');
      g_fade_state = 0;
      CO_CALL(F, 4, 0x8004d128u, 0, 0, 0, 0);               /* thread_ExitSelf: does not come back */
    }
  }
    CO_END(F)
}
#undef g_fade_state
#pragma pop_macro("g_fade_state")
#undef auStack_30
#pragma pop_macro("auStack_30")
#undef local_20
#pragma pop_macro("local_20")
#undef local_1c
#pragma pop_macro("local_1c")
#undef local_1b
#pragma pop_macro("local_1b")
#undef local_1a
#pragma pop_macro("local_1a")
#undef local_19
#pragma pop_macro("local_19")
#undef local_18
#pragma pop_macro("local_18")

/* fade_InitPrims @0x8006b394 (SLUS, 284 bytes)
 * initializes two full-screen fade tile prims and clears both draw buffers */
void (fade_InitPrims)(void)
{
    int32_t iVar1;
    uint8_t * pbVar2;
    int32_t iVar3;
    int32_t iVar4;
  iVar4 = 0;
  pbVar2 = &g_fade_tile_code;
  iVar1 = 0;
  iVar3 = 0;
  do {
    SetDrawMode(&buf_fade_prims + iVar3,1,0,0x40,0);
    store_3_at_byte3_and_0x60_at_byte7_800183d4(&g_fade_tile_prim + iVar1);
    iVar3 = iVar3 + 0xc;
    iVar4 = iVar4 + 1;
    *pbVar2 = *pbVar2 | 2;
    pbVar2 = pbVar2 + 0x10;
    *(undefined2 *)DOA_P(((int)&g_fade_tile_x + iVar1)) = 0xff00;
    *(undefined2 *)DOA_P(((int)&g_fade_tile_y + iVar1)) = 0xff10;
    *(undefined2 *)DOA_P(((int)&g_fade_tile_w + iVar1)) = 0x200;
    *(undefined2 *)DOA_P(((int)&g_fade_tile_h + iVar1)) = 0x1e0;
    iVar1 = iVar1 + 0x10;
  } while (iVar4 < 2);
  g_mcard_busy = 1;
  DrawSync(0);
  gs_InitOtHeader(0,0,&g_ot_table);
  gs_InitOtHeader(0,0,&g_ot_clear_header);
}

/* fade_SetBrightness @0x8006b4b0 (SLUS, 204 bytes)
 * sets fade tile gray level for current buffer if display idle */
void (fade_SetBrightness)(uint8_t param_1)
{
    int32_t iVar1;
  iVar1 = gpu_WaitCmdReady(1);
  if (iVar1 == 0) {
    DrawPrim(&buf_fade_prims + g_gpu_odd_even_field * 0xc);
    (&g_fade_tile_r)[g_gpu_odd_even_field * 0x10] = param_1;
    (&g_fade_tile_g)[g_gpu_odd_even_field * 0x10] = param_1;
    (&g_fade_tile_b)[g_gpu_odd_even_field * 0x10] = param_1;
    DrawPrim(&g_fade_tile_prim + g_gpu_odd_even_field * 0x10);
  }
}

/* clear_g_mcard_busy_8006b57c @0x8006b57c (SLUS, 16 bytes)
 * g_mcard_busy = 0 */
void (clear_g_mcard_busy_8006b57c)(void)
{
  g_mcard_busy = 0;
}

/* loop_forever_thread_sleep_1_8006b58c @0x8006b58c (SLUS, 24 bytes)
 * do thread_Sleep(1) while true */
void (loop_forever_thread_sleep_1_8006b58c)(void)
{
  do {
    thread_Sleep(1);
  } while( true );
}
