#include "../doa_port.h"
/* SLUS entry_DrawNextMatchFighters @0x80082670 size 1080 */
#define s_NEXT_MATCH_8006930c (*(uint8_t (*)[11])0x8006930cu)
#define g_ot_table DOA_G(uint32_t, 0x80093e30u)
#define g_gs_screen_w DOA_G(uint32_t, 0x80049eb4u)
#define g_player0_header (*(DOA_Player (*)[2])0x80093c10u)
#define g_gs_screen_h DOA_G(uint32_t, 0x80049eb8u)
#define tbl_report_char_ptrs ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x80085388u)))
#define tbl_entry_char_bracket_pos DOA_G(uint8_t, 0x800853c0u)
#define g_gpu_clear_pending DOA_G(uint8_t, 0x8008e3edu)
#define g_gfx_draw_buffer_idx DOA_G(uint32_t, 0x8008dedcu)
#define s_entry_next_match DOA_G(uint8_t, 0x80069318u)
static code *const build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c __attribute__((unused)) = (code *)(uintptr_t)0x8001b93cu;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
#define build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c(...) DOA_CALL(0x8001b93cu __VA_OPT__(,) __VA_ARGS__)
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_80 (*(uint32_t *)DOA_P(_esp + (-128)))
#define local_7c (*(int16_t *)DOA_P(_esp + (-124)))
#define local_7a (*(int16_t *)DOA_P(_esp + (-122)))
#define local_78 (*(uint16_t *)DOA_P(_esp + (-120)))
#define local_76 (*(uint16_t *)DOA_P(_esp + (-118)))
#define local_74 (*(uint8_t *)DOA_P(_esp + (-116)))
#define local_73 (*(uint8_t *)DOA_P(_esp + (-115)))
#define local_72 (*(uint8_t *)DOA_P(_esp + (-114)))
#define local_70 (*(uint32_t *)DOA_P(_esp + (-112)))
#define local_6c (*(int16_t *)DOA_P(_esp + (-108)))
#define local_6a (*(int16_t *)DOA_P(_esp + (-106)))
#define local_68 (*(uint16_t *)DOA_P(_esp + (-104)))
#define local_66 (*(uint16_t *)DOA_P(_esp + (-102)))
#define local_64 (*(uint8_t *)DOA_P(_esp + (-100)))
#define local_63 (*(uint8_t *)DOA_P(_esp + (-99)))
#define local_62 (*(uint8_t *)DOA_P(_esp + (-98)))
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
#define local_30 (*(int16_t *)DOA_P(_esp + (-48)))
#define local_2e (*(int16_t *)DOA_P(_esp + (-46)))
#define local_2c__raw (*(uint32_t *)DOA_P(_esp + (-44)))
#define local_28 (*(uint16_t *)DOA_P(_esp + (-40)))
static uint64_t P_80082670_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t bVar1;
    int16_t sVar2;
    uint16_t uVar3;
    int32_t iVar4;
    int32_t iVar5;
  local_76 = 0x80;
  iVar5 = 0;
  local_80 = 0x60000000;
  local_72 = 0x20;
  local_73 = 0x20;
  local_74 = 0x20;
  local_7c = -(short)(g_gs_screen_w / 2);
  local_7a = -(short)(g_gs_screen_h / 2);
  local_78 = (undefined2)g_gs_screen_w;
  build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_80,&g_ot_table + g_gfx_draw_buffer_idx * 5,1);
  local_72 = 0x40;
  local_73 = 0x40;
  local_74 = 0x40;
  local_70 = 0x60000000;
  local_62 = 0x20;
  local_63 = 0x20;
  local_64 = 0x20;
  local_6c = -(short)(g_gs_screen_w / 2);
  local_6a = 0x13a - (short)(g_gs_screen_h / 2);
  iVar4 = g_gs_screen_h + -0x13a;
  local_68 = (undefined2)g_gs_screen_w;
  local_66 = (undefined2)iVar4;
  build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_70,&g_ot_table + g_gfx_draw_buffer_idx * 5,1);
  local_62 = '@';
  local_63 = '@';
  local_64 = '@';
  g_gpu_clear_pending = 0;
  thread_Sleep(1);
  do {
    iVar5 = iVar5 + 1;
    build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_80,&g_ot_table + g_gfx_draw_buffer_idx * 5,1);
    build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_70,&g_ot_table + g_gfx_draw_buffer_idx * 5,1);
    g_gpu_clear_pending = 0;
    thread_Sleep(1);
  } while (iVar5 < 8);
  iVar5 = 0;
  do {
    if (iVar5 != 8) {
      local_64 = ('\a' - (uint8_t)iVar5) * ' ';
      local_63 = local_64;
      local_62 = local_64;
      build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_70,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
    }
    iVar5 = iVar5 + 1;
    local_5c__raw = DOA_U(s_NEXT_MATCH_8006930c);
    local_58 = 3;
    sVar2 = (short)(g_gs_screen_w / 2);
    local_60 = 0xb0 - sVar2;
    local_5e = 0x152 - (short)(g_gs_screen_h / 2);
    text_DrawString(&local_60,2,sVar2,(short)iVar4);
    local_4e = 0x182 - (short)(g_gs_screen_h / 2);
    local_50 = (short)(g_gs_screen_w / 2);
    sVar2 = local_50 - (short)((int)(((uint)(byte)(&tbl_entry_char_bracket_pos) [g_player0_header[0].hdr.g_player_char_id] + (uint)(byte)(&tbl_entry_char_bracket_pos) [g_player0_header[1].hdr.g_player_char_id]) * 0x18 + 0x40) >> 1);
    local_50 = sVar2 - local_50;
    local_4c__raw = DOA_U((((uint32_t *)DOA_P(0x80085388u)))[g_player0_header[0].hdr.g_player_char_id]);
    local_48 = 3;
    text_DrawString(&local_50,5, (short)(((uint32_t *)DOA_P(0x80085388u)) + g_player0_header[0].hdr.g_player_char_id), (short)iVar4);
    bVar1 = (&tbl_entry_char_bracket_pos)[g_player0_header[0].hdr.g_player_char_id];
    uVar3 = (ushort)bVar1;
    local_3e = 0x18a - (short)(g_gs_screen_h / 2);
    local_3c__raw = DOA_U(&s_entry_next_match);
    local_38 = 3;
    sVar2 = sVar2 + 0x10 + (ushort)bVar1 * 0x18;
    local_40 = sVar2 - (short)(g_gs_screen_w / 2);
    text_DrawString(&local_40,2,(ushort)bVar1,(short)iVar4);
    local_30 = (sVar2 + 0x30) - (short)(g_gs_screen_w / 2);
    local_2e = 0x182 - (short)(g_gs_screen_h / 2);
    local_2c__raw = DOA_U((((uint32_t *)DOA_P(0x80085388u)))[g_player0_header[1].hdr.g_player_char_id]);
    local_28 = 3;
    text_DrawString(&local_30,5,uVar3,(short)iVar4);
    g_gpu_clear_pending = 0;
    thread_Sleep(1);
  } while (iVar5 < 9);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_80082670(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 144;
    uint64_t r = P_80082670_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_NEXT_MATCH_8006930c
#undef g_ot_table
#undef g_gs_screen_w
#undef g_player0_header
#undef g_gs_screen_h
#undef tbl_report_char_ptrs
#undef tbl_entry_char_bracket_pos
#undef g_gpu_clear_pending
#undef g_gfx_draw_buffer_idx
#undef s_entry_next_match
#undef build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c
#undef thread_Sleep
#undef text_DrawString
#undef local_80
#undef local_7c
#undef local_7a
#undef local_78
#undef local_76
#undef local_74
#undef local_73
#undef local_72
#undef local_70
#undef local_6c
#undef local_6a
#undef local_68
#undef local_66
#undef local_64
#undef local_63
#undef local_62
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
#undef local_30
#undef local_2e
#undef local_2c__raw
#undef local_28
