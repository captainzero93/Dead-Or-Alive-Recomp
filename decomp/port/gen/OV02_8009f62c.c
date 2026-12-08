#include "../doa_port.h"
/* OV02 opt_DrawExitFooter @0x8009f62c size 460 */
#define s_NO_USE_80094940 (*(uint8_t (*)[7])0x80094940u)
#define s_footer_exit_a DOA_G(uint8_t, 0x800949a0u)
#define s_footer_exit_b DOA_G(uint8_t, 0x800949a4u)
#define g_gfx_draw_buffer_idx DOA_G(uint32_t, 0x8008dedcu)
#define g_gs_screen_w DOA_G(uint32_t, 0x80049eb4u)
#define g_ot_table DOA_G(uint32_t, 0x80093e30u)
#define g_gs_screen_h DOA_G(uint32_t, 0x80049eb8u)
static code *const build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c __attribute__((unused)) = (code *)(uintptr_t)0x8001b93cu;
static code *const opt_DrawButtonHint __attribute__((unused)) = (code *)(uintptr_t)0x8009ed38u;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c(...) DOA_CALL(0x8001b93cu __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define opt_DrawButtonHint(...) DOA_CALL(0x8009ed38u __VA_OPT__(,) __VA_ARGS__)
#define local_30 (*(uint32_t *)DOA_P(_esp + (-48)))
#define local_2c (*(uint32_t *)DOA_P(_esp + (-44)))
#define local_28 (*(int16_t *)DOA_P(_esp + (-40)))
#define local_26 (*(uint16_t *)DOA_P(_esp + (-38)))
#define local_24 (*(uint8_t *)DOA_P(_esp + (-36)))
#define local_23 (*(uint8_t *)DOA_P(_esp + (-35)))
#define local_22 (*(uint8_t *)DOA_P(_esp + (-34)))
#define local_20 (*(int16_t *)DOA_P(_esp + (-32)))
#define local_1e (*(int16_t *)DOA_P(_esp + (-30)))
#define local_1c__raw (*(uint32_t *)DOA_P(_esp + (-28)))
#define local_18 (*(uint16_t *)DOA_P(_esp + (-24)))
static uint64_t P_8009f62c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    int16_t sVar1;
    uint32_t uVar2;
    int16_t sVar3;
  local_30 = 0x40000000;
  local_26 = 0x40;
  local_22 = 0;
  local_23 = 0;
  local_24 = 0;
  sVar3 = 0x18 - (short)(g_gs_screen_w / 2);
  local_28 = (short)g_gs_screen_w + -0x30;
  local_2c = CONCAT22(0x18a - (short)(g_gs_screen_h / 2),sVar3);   /* packed s16 x,y, not a pointer */
  build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_30,&g_ot_table + g_gfx_draw_buffer_idx * 5,1);
  uVar2 = 4;
  if ((param_1 & 0x1000) != 0) {
    uVar2 = 2;
  }
  opt_DrawButtonHint(uVar2,0x1000,0x198,sVar3);
  uVar2 = 4;
  if ((param_1 & 0x8000) != 0) {
    uVar2 = 3;
  }
  opt_DrawButtonHint(uVar2,0x8000,0x1b0,sVar3);
  local_2c = DOA_U(&s_footer_exit_a);
  local_28 = 5;
  sVar1 = (short)(g_gs_screen_w / 2);
  local_30 = CONCAT22(0x1aa - (short)(g_gs_screen_h / 2),0x198 - sVar1);
  text_DrawString(&local_30,5,sVar1,sVar3);
  if ((param_1 & 0x10) == 0) {
    local_1c__raw = DOA_U(s_NO_USE_80094940);
  }
  else {
    local_1c__raw = DOA_U(&s_footer_exit_b);
  }
  local_18 = 3;
  local_20 = 0x1b0 - (short)(g_gs_screen_w / 2);
  local_1e = 0x1b0 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_20,3,local_1e,sVar3);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV02_8009f62c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 64;
    uint64_t r = P_8009f62c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_NO_USE_80094940
#undef s_footer_exit_a
#undef s_footer_exit_b
#undef g_gfx_draw_buffer_idx
#undef g_gs_screen_w
#undef g_ot_table
#undef g_gs_screen_h
#undef build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c
#undef text_DrawString
#undef opt_DrawButtonHint
#undef local_30
#undef local_2c
#undef local_28
#undef local_26
#undef local_24
#undef local_23
#undef local_22
#undef local_20
#undef local_1e
#undef local_1c__raw
#undef local_18
