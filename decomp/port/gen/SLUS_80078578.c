#include "../doa_port.h"
/* SLUS option_DrawMenuRows @0x80078578 size 408 */
#define s_NORMAL_80068fb0 (*(char (*)[7])0x80068fb0u)
#define s_DANGER_80068fb8 (*(char (*)[7])0x80068fb8u)
#define g_option_menu_page DOA_G(uint8_t, 0x80084f28u)
#define s_SELECT_1ST_ACTION_80085008 (*(char (*)[23])0x80085008u)
#define g_ot_table DOA_G(uint32_t, 0x80093e30u)
#define s_option_menu_row_a DOA_G(uint8_t, 0x80068fc0u)
#define s_option_menu_row_b DOA_G(uint8_t, 0x80068fc4u)
#define g_option_cursor_row DOA_G(uint16_t, 0x80084f20u)
#define g_option_stage_type DOA_G(uint8_t, 0x80084f24u)
#define g_gfx_draw_buffer_idx DOA_G(uint32_t, 0x8008dedcu)
static code *const build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c __attribute__((unused)) = (code *)(uintptr_t)0x8001b93cu;
static code *const option_DrawSelectorsB __attribute__((unused)) = (code *)(uintptr_t)0x800782fcu;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c(...) DOA_CALL(0x8001b93cu __VA_OPT__(,) __VA_ARGS__)
#define option_DrawSelectorsB(...) DOA_CALL(0x800782fcu __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_30 (*(int16_t *)DOA_P(_esp + (-48)))
#define local_2e (*(int16_t *)DOA_P(_esp + (-46)))
#define local_2c__raw (*(uint32_t *)DOA_P(_esp + (-44)))
#define local_28 (*(uint16_t *)DOA_P(_esp + (-40)))
#define local_20 (*(uint32_t *)DOA_P(_esp + (-32)))
#define local_1c (*(uint16_t *)DOA_P(_esp + (-28)))
#define local_1a (*(uint16_t *)DOA_P(_esp + (-26)))
#define local_18 (*(uint16_t *)DOA_P(_esp + (-24)))
#define local_16 (*(uint16_t *)DOA_P(_esp + (-22)))
#define local_14 (*(uint8_t *)DOA_P(_esp + (-20)))
#define local_13 (*(uint8_t *)DOA_P(_esp + (-19)))
#define local_12 (*(uint8_t *)DOA_P(_esp + (-18)))
static uint64_t P_80078578_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
    int16_t * psVar1;
    uint32_t uVar2;
    int32_t iVar3;
    int32_t iVar4;
  iVar3 = 0;
  iVar4 = 0;
  local_2e = -0x38;
  do {
    local_30 = -0xd8;
    if (iVar3 == g_option_cursor_row) {
      local_28 = 3;
    }
    else {
      local_28 = 1;
    }
    local_2c__raw = DOA_U(s_SELECT_1ST_ACTION_80085008 + iVar4);
    psVar1 = &local_30;
    uVar2 = 3;
    text_DrawString(psVar1,3,(short)param_3,param_4);
    if (iVar3 == 2) {
      if (g_option_stage_type == '\0') {
        local_2c__raw = DOA_U(s_NORMAL_80068fb0);
      }
      else {
        local_2c__raw = DOA_U(s_DANGER_80068fb8);
      }
LAB_80078658:
      psVar1 = &local_30;
      uVar2 = 3;
      local_30 = local_30 + 0x120;
      text_DrawString(psVar1,3,(short)param_3,param_4);
    }
    else if (iVar3 == 3) {
      if (g_option_menu_page == '\0') {
        local_2c__raw = DOA_U(&s_option_menu_row_a);
      }
      else {
        local_2c__raw = DOA_U(&s_option_menu_row_b);
      }
      goto LAB_80078658;
    }
    iVar3 = iVar3 + 1;
    local_2e = local_2e + 0x10;
    iVar4 = iVar4 + 0x18;
    if (6 < iVar3) {
      option_DrawSelectorsB(psVar1,uVar2,(short)param_3,param_4);
      local_20 = 0x40000000;
      local_1c = 0xff1c;
      local_1a = 0xffbc;
      local_18 = 0x1c0;
      local_16 = 0x80;
      local_12 = 0;
      local_13 = 0;
      local_14 = 0;
      build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_20,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
      return g_doa_last;
    }
  } while( true );

    return g_doa_last;
}
uint64_t P_SLUS_80078578(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 64;
    uint64_t r = P_80078578_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_NORMAL_80068fb0
#undef s_DANGER_80068fb8
#undef g_option_menu_page
#undef s_SELECT_1ST_ACTION_80085008
#undef g_ot_table
#undef s_option_menu_row_a
#undef s_option_menu_row_b
#undef g_option_cursor_row
#undef g_option_stage_type
#undef g_gfx_draw_buffer_idx
#undef build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c
#undef option_DrawSelectorsB
#undef text_DrawString
#undef local_30
#undef local_2e
#undef local_2c__raw
#undef local_28
#undef local_20
#undef local_1c
#undef local_1a
#undef local_18
#undef local_16
#undef local_14
#undef local_13
#undef local_12
