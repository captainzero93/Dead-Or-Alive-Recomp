#include "../doa_port.h"
/* OV00 title_DrawLogoScreen @0x800b1ac0 size 1144 */
#define s_DEAD_OR_ALIVE_8009468c (*(uint8_t (*)[14])0x8009468cu)
#define g_cam_mode_change_flag DOA_G(uint8_t, 0x800fea05u)
#define DAT_800fdd43 DOA_G(uint8_t, 0x800fdd43u)
#define g_title_logo_phase DOA_G(uint32_t, 0x800ef8a0u)
#define DAT_800fdd44 DOA_G(uint8_t, 0x800fdd44u)
#define DAT_800fdd45 DOA_G(uint8_t, 0x800fdd45u)
#define g_gs_screen_w DOA_G(uint32_t, 0x80049eb4u)
#define DAT_800fdd46 DOA_G(uint8_t, 0x800fdd46u)
#define g_gs_screen_h DOA_G(uint32_t, 0x80049eb8u)
#define DAT_800fdd47 DOA_G(uint8_t, 0x800fdd47u)
#define DAT_800fdd48 DOA_G(uint8_t, 0x800fdd48u)
#define DAT_800fdd4a DOA_G(uint8_t, 0x800fdd4au)
#define DAT_800fdd4c DOA_G(uint8_t, 0x800fdd4cu)
#define DAT_800fdd4e DOA_G(uint8_t, 0x800fdd4eu)
#define DAT_800fdd63 DOA_G(uint8_t, 0x800fdd63u)
#define DAT_800fdd64 DOA_G(uint8_t, 0x800fdd64u)
#define DAT_800fdd65 DOA_G(uint8_t, 0x800fdd65u)
#define DAT_800fdd66 DOA_G(uint8_t, 0x800fdd66u)
#define DAT_800fdd67 DOA_G(uint8_t, 0x800fdd67u)
#define g_gfx_draw_buffer_idx DOA_G(uint32_t, 0x8008dedcu)
#define DAT_800fdd68 DOA_G(uint8_t, 0x800fdd68u)
#define DAT_800fdd6a DOA_G(uint8_t, 0x800fdd6au)
#define DAT_800fdd6c DOA_G(uint8_t, 0x800fdd6cu)
#define DAT_800fdd6e DOA_G(uint8_t, 0x800fdd6eu)
#define buf_gpu_draw_prims DOA_G(uint32_t, 0x80093e34u)
#define buf_gpu_clear_rect_prims DOA_G(uint8_t, 0x80093e40u)
static code *const AddPrim __attribute__((unused)) = (code *)(uintptr_t)0x800181b8u;
static code *const SetDrawArea __attribute__((unused)) = (code *)(uintptr_t)0x800197e8u;
static code *const biosA0_rand __attribute__((unused)) = (code *)(uintptr_t)0x800161dcu;
static code *const cam_UpdateAttractOrbitA __attribute__((unused)) = (code *)(uintptr_t)0x800b58f8u;
static code *const cam_UpdateAttractOrbitB __attribute__((unused)) = (code *)(uintptr_t)0x800b5ae0u;
static code *const cam_update_follow_random_yaw_800b5c68 __attribute__((unused)) = (code *)(uintptr_t)0x800b5c68u;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define biosA0_rand(...) DOA_CALL(0x800161dcu __VA_OPT__(,) __VA_ARGS__)
#define AddPrim(...) DOA_CALL(0x800181b8u __VA_OPT__(,) __VA_ARGS__)
#define SetDrawArea(...) DOA_CALL(0x800197e8u __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define cam_UpdateAttractOrbitA(...) DOA_CALL(0x800b58f8u __VA_OPT__(,) __VA_ARGS__)
#define cam_UpdateAttractOrbitB(...) DOA_CALL(0x800b5ae0u __VA_OPT__(,) __VA_ARGS__)
#define cam_update_follow_random_yaw_800b5c68(...) DOA_CALL(0x800b5c68u __VA_OPT__(,) __VA_ARGS__)
#define local_40 (*(uint16_t *)DOA_P(_esp + (-64)))
#define local_3e (*(uint16_t *)DOA_P(_esp + (-62)))
#define local_3c (*(uint16_t *)DOA_P(_esp + (-60)))
#define local_3a (*(int16_t *)DOA_P(_esp + (-58)))
#define local_38 (*(uint16_t *)DOA_P(_esp + (-56)))
#define local_36 (*(int16_t *)DOA_P(_esp + (-54)))
#define local_34__raw (*(uint32_t *)DOA_P(_esp + (-52)))
#define local_30 (*(uint16_t *)DOA_P(_esp + (-48)))
static uint64_t P_800b1ac0_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
    int32_t iVar1;
    int32_t iVar2;
    uint8_t uVar3;
    uint32_t uVar4;
    int32_t iVar5;
    int32_t iVar6;
  g_title_logo_phase = g_title_logo_phase & 3;
  if (g_title_logo_phase == 3) {
    g_title_logo_phase = 2;
  }
  if (g_title_logo_phase == 1) {
    uVar3 = cam_UpdateAttractOrbitB();
    param_1 = CONCAT31(g_doa_v0,uVar3);
  }
  else if (g_title_logo_phase < 2) {
    if (g_title_logo_phase == 0) {
      uVar3 = cam_UpdateAttractOrbitA();
      param_1 = CONCAT31(g_doa_v0,uVar3);
    }
  }
  else if (g_title_logo_phase == 2) {
    uVar3 = cam_update_follow_random_yaw_800b5c68();
    param_1 = CONCAT31(g_doa_v0,uVar3);
  }
  g_cam_mode_change_flag = 0;
  if (param_1 != 0) {
    uVar4 = biosA0_rand();
    uVar4 = g_title_logo_phase + (uVar4 & 3) + 1;
    if (uVar4 != g_title_logo_phase) {
      g_cam_mode_change_flag = 1;
      g_title_logo_phase = uVar4;
    }
  }
  local_40 = 0;
  local_3e = 0x50;
  local_3c = (undefined2)g_gs_screen_w;
  local_3a = (short)g_gs_screen_h + -0xa0;
  SetDrawArea(g_gfx_draw_buffer_idx * 0xc + -0x7ff02310,&local_40);
  AddPrim(*(undefined4 *)DOA_P((&buf_gpu_clear_rect_prims + g_gfx_draw_buffer_idx * 0x14)), g_gfx_draw_buffer_idx * 0xc + -0x7ff02310);
  (&DAT_800fdd43)[g_gfx_draw_buffer_idx * 0x10] = 3;
  (&DAT_800fdd47)[g_gfx_draw_buffer_idx * 0x10] = 0x60;
  (&DAT_800fdd44)[g_gfx_draw_buffer_idx * 0x10] = 0;
  (&DAT_800fdd45)[g_gfx_draw_buffer_idx * 0x10] = 0;
  (&DAT_800fdd46)[g_gfx_draw_buffer_idx * 0x10] = 0;
  iVar6 = g_gfx_draw_buffer_idx;
  iVar2 = g_gs_screen_h;
  iVar1 = g_gs_screen_w;
  iVar5 = g_gfx_draw_buffer_idx * 0x10;
  *(short *)DOA_P((&DAT_800fdd48 + iVar5)) = -(short)(g_gs_screen_w / 2);
  *(short *)DOA_P((&DAT_800fdd4a + iVar5)) = (short)(iVar2 / 2) + -0x50;
  *(short *)DOA_P((&DAT_800fdd4c + iVar5)) = (short)iVar1;
  *(undefined2 *)DOA_P((&DAT_800fdd4e + iVar5)) = 0x50;
  AddPrim(*(undefined4 *)DOA_P((&buf_gpu_clear_rect_prims + iVar6 * 0x14)),iVar5 + -0x7ff022c0);
  (&DAT_800fdd63)[g_gfx_draw_buffer_idx * 0x10] = 3;
  (&DAT_800fdd67)[g_gfx_draw_buffer_idx * 0x10] = 0x60;
  (&DAT_800fdd64)[g_gfx_draw_buffer_idx * 0x10] = 0;
  (&DAT_800fdd65)[g_gfx_draw_buffer_idx * 0x10] = 0;
  (&DAT_800fdd66)[g_gfx_draw_buffer_idx * 0x10] = 0;
  iVar6 = g_gfx_draw_buffer_idx;
  iVar2 = g_gs_screen_h;
  iVar1 = g_gs_screen_w;
  iVar5 = g_gfx_draw_buffer_idx * 0x10;
  *(short *)DOA_P((&DAT_800fdd68 + iVar5)) = -(short)(g_gs_screen_w / 2);
  *(short *)DOA_P((&DAT_800fdd6a + iVar5)) = -(short)(iVar2 / 2);
  *(short *)DOA_P((&DAT_800fdd6c + iVar5)) = (short)iVar1;
  *(undefined2 *)DOA_P((&DAT_800fdd6e + iVar5)) = 0x50;
  AddPrim(*(undefined4 *)DOA_P((&buf_gpu_clear_rect_prims + iVar6 * 0x14)),iVar5 + -0x7ff022a0);
  local_38 = 0xffb0;
  local_34__raw = DOA_U(s_DEAD_OR_ALIVE_8009468c);
  local_30 = 3;
  local_36 = (short)(g_gs_screen_h / 2) + -0x48;
  text_DrawString(&local_38,5,(short)iVar6,param_4);
  local_3e = 0;
  local_3a = (short)g_gs_screen_h;
  SetDrawArea(g_gfx_draw_buffer_idx * 0xc + -0x7ff03198,&local_40);
  AddPrim((&buf_gpu_draw_prims)[g_gfx_draw_buffer_idx * 5] + 4, g_gfx_draw_buffer_idx * 0xc + -0x7ff03198);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800b1ac0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 80;
    uint64_t r = P_800b1ac0_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_DEAD_OR_ALIVE_8009468c
#undef g_cam_mode_change_flag
#undef DAT_800fdd43
#undef g_title_logo_phase
#undef DAT_800fdd44
#undef DAT_800fdd45
#undef g_gs_screen_w
#undef DAT_800fdd46
#undef g_gs_screen_h
#undef DAT_800fdd47
#undef DAT_800fdd48
#undef DAT_800fdd4a
#undef DAT_800fdd4c
#undef DAT_800fdd4e
#undef DAT_800fdd63
#undef DAT_800fdd64
#undef DAT_800fdd65
#undef DAT_800fdd66
#undef DAT_800fdd67
#undef g_gfx_draw_buffer_idx
#undef DAT_800fdd68
#undef DAT_800fdd6a
#undef DAT_800fdd6c
#undef DAT_800fdd6e
#undef buf_gpu_draw_prims
#undef buf_gpu_clear_rect_prims
#undef biosA0_rand
#undef AddPrim
#undef SetDrawArea
#undef text_DrawString
#undef cam_UpdateAttractOrbitA
#undef cam_UpdateAttractOrbitB
#undef cam_update_follow_random_yaw_800b5c68
#undef local_40
#undef local_3e
#undef local_3c
#undef local_3a
#undef local_38
#undef local_36
#undef local_34__raw
#undef local_30
