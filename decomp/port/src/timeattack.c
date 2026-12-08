/* timeattack: readable C for the tested timeattack functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "timeattack.h"

/* timeattack_ClearStageTimes @0x800c5eb0 (OV00, 80 bytes)
 * clears per-stage time attack times */
void (timeattack_ClearStageTimes)(void)
{
    uint8_t * puVar1;
    uint8_t * puVar2;
    int32_t iVar3;
  puVar2 = &g_timeattack_stage_min;
  iVar3 = 0;
  puVar1 = &g_timeattack_stage_frame;
  do {
    iVar3 = iVar3 + 1;
    *puVar2 = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 3;
    puVar2 = puVar2 + 3;
  } while (iVar3 < 0xe);
  g_timeattack_stage_time_ref = 0;
  g_timeattack_stage_count = 0;
  g_timeattack_stage_start = 0;
}

/* timeattack_RecordStageTime @0x800c5f00 (OV00, 172 bytes)
 * records clear time for current stage */
void (timeattack_RecordStageTime)(void)
{
    uint8_t bVar1;
    int32_t iVar2;
    uint32_t uVar3;
    uint8_t cVar4;
    int32_t iVar5;
    uint8_t * pcVar6;
  iVar2 = (uint)g_p1_00_is_human[g_ranking_slot_index ^ 1].hdr.g_player_char_id * 3;
  pcVar6 = &g_timeattack_stage_min + iVar2;
  *pcVar6 = g_play_time_hours;
  (&g_timeattack_stage_sec)[iVar2] = g_play_time_minutes;
  uVar3 = ((uint)g_play_time_seconds * 100) / 0x3c;
  (&g_timeattack_stage_frame)[iVar2] = (uint8_t)uVar3;
  if (g_continue_count != '\0') {
    iVar5 = uVar3 - g_timeattack_stage_start;
    cVar4 = (uint8_t)iVar5;
    (&g_timeattack_stage_frame)[iVar2] = cVar4;
    if (iVar5 * 0x1000000 < 0) {
      (&g_timeattack_stage_frame)[iVar2] = cVar4 + 'd';
      (&g_timeattack_stage_sec)[iVar2] = (&g_timeattack_stage_sec)[iVar2] + -1;
    }
    bVar1 = (&g_timeattack_stage_sec)[iVar2];
    cVar4 = (uint8_t)((uint)bVar1 - (uint)g_timeattack_stage_count);
    (&g_timeattack_stage_sec)[iVar2] = cVar4;
    if ((int)(((uint)bVar1 - (uint)g_timeattack_stage_count) * 0x1000000) < 0) {
      (&g_timeattack_stage_sec)[iVar2] = cVar4 + '<';
      *pcVar6 = *pcVar6 + -1;
    }
    *pcVar6 = *pcVar6 - g_timeattack_stage_time_ref;
  }
  g_timeattack_stage_time_ref = g_play_time_hours;
  g_timeattack_stage_count = g_play_time_minutes;
  g_timeattack_stage_start = (uint8_t)(((uint)g_play_time_seconds * 100) / 0x3c);
}

/* build_sprite_packet_from_byte_table_submit_800c63c8 @0x800c63c8 (OV00, 268 bytes)
 * builds local primitive submits via func_0x8001babc; fighter icon not shown */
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
#define local_24 (*(int16_t *)DOA_P(_esp + (-36)))
#pragma push_macro("local_22")
#undef local_22
#define local_22 (*(uint8_t *)DOA_P(_esp + (-34)))
#pragma push_macro("local_21")
#undef local_21
#define local_21 (*(uint8_t *)DOA_P(_esp + (-33)))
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
#pragma push_macro("local_10")
#undef local_10
#define local_10 (*(int32_t *)DOA_P(_esp + (-16)))
void (build_sprite_packet_from_byte_table_submit_800c63c8)(uint32_t param_1, int16_t param_2, int16_t param_3, uint8_t param_4)
{
    const uint32_t _esp = g_doa_sp + 64;   /* entry $sp: this function's stack locals live in guest RAM */
    uint8_t bVar1;
  bVar1 = *(byte *)DOA_P(((param_1 & 0xff) + 0x800851ca));
  local_30 = 0x1000000;
  local_28 = 0x34;
  local_26 = 0x28;
  local_20 = 0x100;
  local_1e = bVar1 + 0x1e3;
  local_22 = (bVar1 & 1) * '4';
  if (bVar1 < 6) {
    bVar1 = bVar1 >> 1;
    local_24 = 0xe;
  }
  else {
    local_24 = 0x1e;
    bVar1 = (byte)((int)(bVar1 - 6) / 2);
  }
  local_21 = bVar1 * '(' + -0x80;
  local_14 = 0x1000;
  local_12 = 0x1fff;
  local_18 = 0;
  local_16 = 0;
  local_10 = 0;
  local_2c = param_2;
  local_2a = param_3;
  local_1c = param_4;
  local_1b = param_4;
  local_1a = param_4;
  gs_SortSprite(&local_30,&buf_gpu_ot_clear_table + g_gfx_draw_buffer_idx * 5,0);
}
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
#undef local_22
#pragma pop_macro("local_22")
#undef local_21
#pragma pop_macro("local_21")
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
#undef local_10
#pragma pop_macro("local_10")
