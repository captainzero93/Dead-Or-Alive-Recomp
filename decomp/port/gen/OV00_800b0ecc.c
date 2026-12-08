#include "../doa_port.h"
/* OV00 game_RunStateMachine @0x800b0ecc size 1148 */
#define PTR_DAT_800ead44 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800ead44u)))
#define g_main_loop_state DOA_G(uint8_t, 0x8008e2e9u)
#define ptr_camscript_default_a ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800ea948u)))
#define ptr_camscript_default_b ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800ea94cu)))
#define ptr_camscript_default_c ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800eada4u)))
#define g_camscr_init_flag DOA_G(uint8_t, 0x800f3eb8u)
#define ptr_camscr_script DOA_G(uint32_t, 0x800f03a8u)
#define g_cam_mode_prev DOA_G(uint8_t, 0x800fea04u)
#define g_main_loop_extra_flag DOA_G(uint8_t, 0x80085e1bu)
#define g_cam_target_fighter DOA_G(uint8_t, 0x800fea06u)
#define tbl_camera_mode_default DOA_G(uint8_t, 0x800b2370u)
#define g_screen_mode DOA_G(uint8_t, 0x800943e3u)
#define g_game_state_prev DOA_G(uint8_t, 0x800fea80u)
#define g_option_menu_page DOA_G(int8_t, 0x80084f28u)   /* asm: signed loads */
#define g_ko_cam_state_counter DOA_G(uint8_t, 0x801037ecu)
#define g_ranking_player_index DOA_G(uint8_t, 0x8008e374u)
#define g_option_pause_flag DOA_G(int8_t, 0x8008deb0u)   /* asm: signed loads */
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
static code *const biosA0_rand __attribute__((unused)) = (code *)(uintptr_t)0x800161dcu;
static code *const cam_ApplyFollowEyeClamped __attribute__((unused)) = (code *)(uintptr_t)0x800bbb38u;
static code *const cam_CalcFollowDistanceClamped __attribute__((unused)) = (code *)(uintptr_t)0x800b1570u;
static code *const cam_CalcFollowDistanceSmooth __attribute__((unused)) = (code *)(uintptr_t)0x800b15ccu;
static code *const cam_ClearRoll __attribute__((unused)) = (code *)(uintptr_t)0x800b141cu;
static code *const cam_InitKOCamera __attribute__((unused)) = (code *)(uintptr_t)0x800b39a8u;
static code *const cam_LoadTargetPos __attribute__((unused)) = (code *)(uintptr_t)0x800b1348u;
static code *const cam_RunCameraMode __attribute__((unused)) = (code *)(uintptr_t)0x800b1644u;
static code *const cam_SetSideFlagFromAngles __attribute__((unused)) = (code *)(uintptr_t)0x800bb8b4u;
static code *const cam_SmoothFighterPositions __attribute__((unused)) = (code *)(uintptr_t)0x800bb56cu;
static code *const cam_SnapSmoothedFighterPos __attribute__((unused)) = (code *)(uintptr_t)0x800bb504u;
static code *const cam_StepShakeTable __attribute__((unused)) = (code *)(uintptr_t)0x800b4c80u;
static code *const cam_UpdateDefaultFollow __attribute__((unused)) = (code *)(uintptr_t)0x800b2010u;
static code *const cam_UpdateKOCamera __attribute__((unused)) = (code *)(uintptr_t)0x800b3d78u;
static code *const cam_UpdatePresetCloseup __attribute__((unused)) = (code *)(uintptr_t)0x800b45c0u;
static code *const cam_UpdateTrackFighterA __attribute__((unused)) = (code *)(uintptr_t)0x800b4d40u;
static code *const cam_UpdateTrackFighterB __attribute__((unused)) = (code *)(uintptr_t)0x800b5030u;
static code *const cam_UpdateWinnerOrbit __attribute__((unused)) = (code *)(uintptr_t)0x800b4058u;
static code *const camscr_ClearTrackFlags __attribute__((unused)) = (code *)(uintptr_t)0x800b7750u;
static code *const camscr_RunScript __attribute__((unused)) = (code *)(uintptr_t)0x800b77b4u;
static code *const fighter_GetFacingMinus400 __attribute__((unused)) = (code *)(uintptr_t)0x800bc408u;
static code *const store_cam_yaw_facing_plus_0x800_if_flag_mask_fff_800b149c __attribute__((unused)) = (code *)(uintptr_t)0x800b149cu;
static code *const store_const_minus22_to_g_cam_pitch_800b1408 __attribute__((unused)) = (code *)(uintptr_t)0x800b1408u;
static code *const title_DrawLogoScreen __attribute__((unused)) = (code *)(uintptr_t)0x800b1ac0u;
#define biosA0_rand(...) DOA_CALL(0x800161dcu __VA_OPT__(,) __VA_ARGS__)
#define cam_LoadTargetPos(...) DOA_CALL(0x800b1348u __VA_OPT__(,) __VA_ARGS__)
#define store_const_minus22_to_g_cam_pitch_800b1408(...) DOA_CALL(0x800b1408u __VA_OPT__(,) __VA_ARGS__)
#define cam_ClearRoll(...) DOA_CALL(0x800b141cu __VA_OPT__(,) __VA_ARGS__)
#define store_cam_yaw_facing_plus_0x800_if_flag_mask_fff_800b149c(...) DOA_CALL(0x800b149cu __VA_OPT__(,) __VA_ARGS__)
#define cam_CalcFollowDistanceClamped(...) DOA_CALL(0x800b1570u __VA_OPT__(,) __VA_ARGS__)
#define cam_CalcFollowDistanceSmooth(...) DOA_CALL(0x800b15ccu __VA_OPT__(,) __VA_ARGS__)
#define cam_RunCameraMode(...) DOA_CALL(0x800b1644u __VA_OPT__(,) __VA_ARGS__)
#define title_DrawLogoScreen(...) DOA_CALL(0x800b1ac0u __VA_OPT__(,) __VA_ARGS__)
#define cam_UpdateDefaultFollow(...) DOA_CALL(0x800b2010u __VA_OPT__(,) __VA_ARGS__)
#define cam_InitKOCamera(...) DOA_CALL(0x800b39a8u __VA_OPT__(,) __VA_ARGS__)
#define cam_UpdateKOCamera(...) DOA_CALL(0x800b3d78u __VA_OPT__(,) __VA_ARGS__)
#define cam_UpdateWinnerOrbit(...) DOA_CALL(0x800b4058u __VA_OPT__(,) __VA_ARGS__)
#define cam_UpdatePresetCloseup(...) DOA_CALL(0x800b45c0u __VA_OPT__(,) __VA_ARGS__)
#define cam_StepShakeTable(...) DOA_CALL(0x800b4c80u __VA_OPT__(,) __VA_ARGS__)
#define cam_UpdateTrackFighterA(...) DOA_CALL(0x800b4d40u __VA_OPT__(,) __VA_ARGS__)
#define cam_UpdateTrackFighterB(...) DOA_CALL(0x800b5030u __VA_OPT__(,) __VA_ARGS__)
#define camscr_ClearTrackFlags(...) DOA_CALL(0x800b7750u __VA_OPT__(,) __VA_ARGS__)
#define camscr_RunScript(...) DOA_CALL(0x800b77b4u __VA_OPT__(,) __VA_ARGS__)
#define cam_SnapSmoothedFighterPos(...) DOA_CALL(0x800bb504u __VA_OPT__(,) __VA_ARGS__)
#define cam_SmoothFighterPositions(...) DOA_CALL(0x800bb56cu __VA_OPT__(,) __VA_ARGS__)
#define cam_SetSideFlagFromAngles(...) DOA_CALL(0x800bb8b4u __VA_OPT__(,) __VA_ARGS__)
#define cam_ApplyFollowEyeClamped(...) DOA_CALL(0x800bbb38u __VA_OPT__(,) __VA_ARGS__)
#define fighter_GetFacingMinus400(...) DOA_CALL(0x800bc408u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800b0ecc_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
    int32_t iVar1;
    uint32_t uVar2;
  switch(g_main_loop_state) {
  case '\0':
    cam_SnapSmoothedFighterPos();
    if ((g_game_state_prev == '\a') || (g_game_state_prev == '\x0f')) {
      cam_CalcFollowDistanceSmooth();
    }
    else {
      cam_CalcFollowDistanceClamped();
    }
    cam_LoadTargetPos();
    g_main_loop_extra_flag = 0;
    goto LAB_800b0f74;
  case '\x01':
    cam_SnapSmoothedFighterPos();
    cam_CalcFollowDistanceClamped();
    cam_LoadTargetPos();
    cam_SetSideFlagFromAngles();
LAB_800b0f74:
    store_const_minus22_to_g_cam_pitch_800b1408();
    store_cam_yaw_facing_plus_0x800_if_flag_mask_fff_800b149c();
    cam_ClearRoll();
    cam_StepShakeTable();
    cam_ApplyFollowEyeClamped();
    g_main_loop_state = '\x02';
    g_cam_mode_prev = 0xff;
    break;
  case '\x02':
    cam_SmoothFighterPositions();
    if (((g_game_mode == '\a') && (g_option_pause_flag == '\0')) && (g_option_menu_page != '\0')) {
      cam_RunCameraMode(&tbl_camera_mode_default);
    }
    else {
      cam_RunCameraMode(cam_UpdateDefaultFollow);
    }
    break;
  case '\x03':
    if (g_screen_mode != '\x04') goto joined_r0x800b10d0;
    if (g_camscr_init_flag == '\0') {
      g_game_state_prev = '\x06';
      g_camscr_init_flag = '\x01';
      goto joined_r0x800b10d0;
    }
    goto LAB_800b10e8;
  case '\x04':
    cam_UpdateWinnerOrbit();
    break;
  case '\x05':
    g_cam_target_fighter = g_ranking_player_index;
    cam_InitKOCamera();
    g_main_loop_state = '\x06';
    g_ko_cam_state_counter = g_ko_cam_state_counter + '\x01';
    break;
  case '\x06':
    cam_UpdateKOCamera();
    break;
  case '\a':
    if (g_game_state_prev != g_main_loop_state) {
      cam_SnapSmoothedFighterPos();
      uVar2 = biosA0_rand();
      ptr_camscr_script = (((uint32_t *)DOA_P(0x800ead44u)))[uVar2 & 3];
      goto LAB_800b1328;
    }
LAB_800b1270:
    cam_SmoothFighterPositions();
    goto LAB_800b1330;
  case '\b':
    if (g_game_state_prev == g_main_loop_state) goto LAB_800b1270;
    cam_SnapSmoothedFighterPos();
    ptr_camscr_script = DOA_U(ptr_camscript_default_c);
    goto LAB_800b1328;
  case '\t':
  case '\n':
    title_DrawLogoScreen(param_1,param_2,param_3,param_4);
    break;
  case '\v':
    if (g_game_state_prev == g_main_loop_state) goto LAB_800b1330;
    cam_SnapSmoothedFighterPos();
    ptr_camscr_script = DOA_U(ptr_camscript_default_a);
    goto LAB_800b1328;
  case '\f':
    cam_UpdateTrackFighterA((uint)g_ranking_player_index);
    break;
  case '\r':
    cam_UpdateTrackFighterB((uint)g_ranking_player_index);
    break;
  case '\x0e':
    if (g_game_state_prev == g_main_loop_state) goto LAB_800b1330;
    cam_SnapSmoothedFighterPos();
    ptr_camscr_script = DOA_U(ptr_camscript_default_b);
    goto LAB_800b1328;
  case '\x0f':
    if (g_game_state_prev == g_main_loop_state) goto LAB_800b1270;
    cam_SnapSmoothedFighterPos();
    if ((DOA_GETPART(*(uint32_t *)&g_p1_00_is_human[0].hdr, 0, 2) == 0xb00) || (DOA_GETPART(*(uint32_t *)&g_p1_00_is_human[1].hdr, 0, 2) == 0xb00)) {
      uVar2 = biosA0_rand();
      ptr_camscr_script = (((uint32_t *)DOA_P(0x800ead44u)))[uVar2 & 3];
    }
LAB_800b1328:
    camscr_ClearTrackFlags();
LAB_800b1330:
    camscr_RunScript();
    break;
  case '\x10':
    if (g_screen_mode == '\x04') {
      if (g_camscr_init_flag != '\0') goto LAB_800b10e8;
      g_game_state_prev = '\x06';
      g_camscr_init_flag = '\x01';
    }
joined_r0x800b10d0:
    if (g_camscr_init_flag == '\0') {
      cam_UpdateDefaultFollow();
      return g_doa_last;
    }
LAB_800b10e8:
    iVar1 = fighter_GetFacingMinus400((uint)g_ranking_player_index);
    cam_UpdatePresetCloseup((uint)g_ranking_player_index,iVar1 + 0x800);
    break;
  case '\x11':
    g_main_loop_state = '\x12';
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800b0ecc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_800b0ecc_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef PTR_DAT_800ead44
#undef g_main_loop_state
#undef ptr_camscript_default_a
#undef ptr_camscript_default_b
#undef ptr_camscript_default_c
#undef g_camscr_init_flag
#undef ptr_camscr_script
#undef g_cam_mode_prev
#undef g_main_loop_extra_flag
#undef g_cam_target_fighter
#undef tbl_camera_mode_default
#undef g_screen_mode
#undef g_game_state_prev
#undef g_option_menu_page
#undef g_ko_cam_state_counter
#undef g_ranking_player_index
#undef g_option_pause_flag
#undef g_game_mode
#undef g_p1_00_is_human
#undef biosA0_rand
#undef cam_LoadTargetPos
#undef store_const_minus22_to_g_cam_pitch_800b1408
#undef cam_ClearRoll
#undef store_cam_yaw_facing_plus_0x800_if_flag_mask_fff_800b149c
#undef cam_CalcFollowDistanceClamped
#undef cam_CalcFollowDistanceSmooth
#undef cam_RunCameraMode
#undef title_DrawLogoScreen
#undef cam_UpdateDefaultFollow
#undef cam_InitKOCamera
#undef cam_UpdateKOCamera
#undef cam_UpdateWinnerOrbit
#undef cam_UpdatePresetCloseup
#undef cam_StepShakeTable
#undef cam_UpdateTrackFighterA
#undef cam_UpdateTrackFighterB
#undef camscr_ClearTrackFlags
#undef camscr_RunScript
#undef cam_SnapSmoothedFighterPos
#undef cam_SmoothFighterPositions
#undef cam_SetSideFlagFromAngles
#undef cam_ApplyFollowEyeClamped
#undef fighter_GetFacingMinus400
