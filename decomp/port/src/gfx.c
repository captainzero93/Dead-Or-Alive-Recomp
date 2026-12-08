/* gfx: readable C for the tested gfx functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "gfx.h"

/* gfx_DrawRepeatedStrip @0x8007de20 (SLUS, 876 bytes)
 * draws a repeated horizontal strip of sprite primitives across the screen */
#pragma push_macro("local_28")
#undef local_28
#define local_28 (*(int16_t *)DOA_P(_esp + (-40)))
#pragma push_macro("local_26")
#undef local_26
#define local_26 (*(int16_t *)DOA_P(_esp + (-38)))
#pragma push_macro("local_24")
#undef local_24
#define local_24 (*(int16_t *)DOA_P(_esp + (-36)))
#pragma push_macro("local_22")
#undef local_22
#define local_22 (*(int16_t *)DOA_P(_esp + (-34)))
void (gfx_DrawRepeatedStrip)(int16_t * param_1, int32_t param_2)
{
    const uint32_t _esp = g_doa_sp + 56;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
    uint32_t uVar5;
  if (param_2 != 0) {
    iVar4 = doa_divs((int)param_1[3], param_2);
    local_28 = *param_1;
    local_24 = param_1[2];
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (param_2 < 0) {
      iVar2 = param_2;
      if (param_2 < 0) {
        iVar2 = -param_2;
      }
      uVar5 = doa_mods((int)param_1[3], iVar2);
      local_22 = (short)uVar5;
      if ((uVar5 & 0xffff) != 0) {
        iVar1 = ((uint)(ushort)param_1[1] + (uint)(ushort)param_1[3]) - uVar5;
        local_26 = (short)iVar1;
        gpu_BuildImageBlockCmd (g_gs_packet_buf_ptr,&local_28,(int)*param_1,(iVar1 * 0x10000 >> 0x10) + param_2);
        AddPrim(*(undefined4 *)DOA_P((&g_ot_head_ptrs + g_gfx_draw_buffer_idx * 0x14)),g_gs_packet_buf_ptr) ;
        g_gs_packet_buf_ptr = g_gs_packet_buf_ptr + 0x18;
      }
      local_22 = (short)iVar2;
      while (iVar4 = iVar4 + -1, -1 < iVar4) {
        iVar2 = (uint)(ushort)param_1[1] + iVar4 * local_22;
        local_26 = (short)iVar2;
        gpu_BuildImageBlockCmd (g_gs_packet_buf_ptr,&local_28,(int)*param_1,(iVar2 * 0x10000 >> 0x10) + param_2);
        AddPrim(*(undefined4 *)DOA_P((&g_ot_head_ptrs + g_gfx_draw_buffer_idx * 0x14)),g_gs_packet_buf_ptr) ;
        g_gs_packet_buf_ptr = g_gs_packet_buf_ptr + 0x18;
      }
    }
    else {
      local_22 = (short)(doa_mods((int)param_1[3], param_2));
      iVar2 = (int)local_22;
      if (iVar2 != 0) {
        local_26 = param_1[1];
        gpu_BuildImageBlockCmd(g_gs_packet_buf_ptr,&local_28,(int)*param_1,local_26 + param_2);
        AddPrim(*(undefined4 *)DOA_P((&g_ot_head_ptrs + g_gfx_draw_buffer_idx * 0x14)),g_gs_packet_buf_ptr) ;
        g_gs_packet_buf_ptr = g_gs_packet_buf_ptr + 0x18;
      }
      local_22 = (short)param_2;
      iVar1 = 0;
      if (0 < iVar4) {
        do {
          iVar3 = (uint)(ushort)param_1[1] + iVar1 * local_22 + iVar2;
          local_26 = (short)iVar3;
          gpu_BuildImageBlockCmd (g_gs_packet_buf_ptr,&local_28,(int)*param_1,(iVar3 * 0x10000 >> 0x10) + param_2 );
          iVar1 = iVar1 + 1;
          AddPrim(*(undefined4 *)DOA_P((&g_ot_head_ptrs + g_gfx_draw_buffer_idx * 0x14)), g_gs_packet_buf_ptr);
          g_gs_packet_buf_ptr = g_gs_packet_buf_ptr + 0x18;
        } while (iVar1 < iVar4);
      }
    }
  }
}
#undef local_28
#pragma pop_macro("local_28")
#undef local_26
#pragma pop_macro("local_26")
#undef local_24
#pragma pop_macro("local_24")
#undef local_22
#pragma pop_macro("local_22")

/* gfx_sort_sprite_and_tile_80082b78 @0x80082b78 (SLUS, 388 bytes)
 * gs_SortFastSprite and gs_SortTile at fixed rect; font not shown */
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
#define local_44 (*(uint16_t *)DOA_P(_esp + (-68)))
#pragma push_macro("local_42")
#undef local_42
#define local_42 (*(uint8_t *)DOA_P(_esp + (-66)))
#pragma push_macro("local_41")
#undef local_41
#define local_41 (*(uint8_t *)DOA_P(_esp + (-65)))
#pragma push_macro("local_40")
#undef local_40
#define local_40 (*(int16_t *)DOA_P(_esp + (-64)))
#pragma push_macro("local_3e")
#undef local_3e
#define local_3e (*(int16_t *)DOA_P(_esp + (-62)))
#pragma push_macro("local_3c")
#undef local_3c
#define local_3c (*(uint8_t *)DOA_P(_esp + (-60)))
#pragma push_macro("local_3b")
#undef local_3b
#define local_3b (*(uint8_t *)DOA_P(_esp + (-59)))
#pragma push_macro("local_3a")
#undef local_3a
#define local_3a (*(uint8_t *)DOA_P(_esp + (-58)))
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
#define local_1e (*(int16_t *)DOA_P(_esp + (-30)))
#pragma push_macro("local_1c")
#undef local_1c
#define local_1c (*(uint8_t *)DOA_P(_esp + (-28)))
#pragma push_macro("local_1b")
#undef local_1b
#define local_1b (*(uint8_t *)DOA_P(_esp + (-27)))
#pragma push_macro("local_1a")
#undef local_1a
#define local_1a (*(uint8_t *)DOA_P(_esp + (-26)))
void (gfx_sort_sprite_and_tile_80082b78)(void)
{
    const uint32_t _esp = g_doa_sp + 96;   /* entry $sp: this function's stack locals live in guest RAM */
    uint32_t uVar1;
  local_50 = 0x2000000;
  local_3a = 0x80;
  local_3b = 0x80;
  local_3c = 0x80;
  local_48 = 0xff;
  local_46 = 0x20;
  local_42 = 0;
  local_41 = 0;
  local_3e = 0;
  local_40 = 0;
  local_4c = 0x80 - (short)(g_gs_screen_w / 2);
  local_4a = 0x1a0 - (short)(g_gs_screen_h / 2);
  uVar1 = (g_ranking_slot_index ^ 1) << 8;
  local_44 = (ushort)((int)(uVar1 & 0x100) >> 4) | 0x10b | (ushort)((uVar1 & 0x200) << 2);
  sort_sprite_packet_to_ot_8001bfbc(&local_50,&g_ot_table + g_gfx_draw_buffer_idx * 5,2);
  local_28 = 0;
  local_20 = 0xff;
  local_1e = 0x20;
  local_1a = 0;
  local_1b = 0;
  local_1c = 0;
  local_24 = 0x80 - (short)(g_gs_screen_w / 2);
  local_22 = 0x1a0 - (short)(g_gs_screen_h / 2);
  build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_28,&g_ot_table + g_gfx_draw_buffer_idx * 5,4);
}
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
#undef local_42
#pragma pop_macro("local_42")
#undef local_41
#pragma pop_macro("local_41")
#undef local_40
#pragma pop_macro("local_40")
#undef local_3e
#pragma pop_macro("local_3e")
#undef local_3c
#pragma pop_macro("local_3c")
#undef local_3b
#pragma pop_macro("local_3b")
#undef local_3a
#pragma pop_macro("local_3a")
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

/* loop2_text_submitfontpage_thread_sleep_1_80082cfc @0x80082cfc (SLUS, 80 bytes)
 * 2 iter clear g_gpu_clear_pending, text_SubmitFontPage, thread_Sleep(1) */
void (loop2_text_submitfontpage_thread_sleep_1_80082cfc)(void)
{
    int32_t iVar1;
  iVar1 = 0;
  do {
    g_gpu_clear_pending = 0;
    iVar1 = iVar1 + 1;
    text_SubmitFontPage();
    thread_Sleep(1);
  } while (iVar1 < 2);
  g_gpu_clear_pending = 0;
}
