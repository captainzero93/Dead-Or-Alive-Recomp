#include "../doa_port.h"
/* SLUS exe_LoadAndExec @0x80076838 size 836 */
#define g_cd_vol_left_l DOA_G(uint8_t, 0x800656d0u)
#define tbl_movie_a DOA_G(uint32_t, 0x80084eacu)
#define g_cfg_music_volume DOA_G(uint8_t, 0x80092cd9u)
#define tbl_movie_b DOA_G(uint32_t, 0x80084eb0u)
#define g_play_time_seconds_2f50 DOA_G(uint32_t, 0x80092f50u)
#define g_exec_header_ptr DOA_G(uint32_t, 0x80093bd8u)
#define g_play_seconds_prev DOA_G(uint32_t, 0x80093be0u)
#define g_exe_loaded_flag DOA_G(uint8_t, 0x8008e360u)
#define g_vsync_event_handle DOA_G(uint32_t, 0x80093cd0u)
#define g_mcard_busy DOA_G(uint8_t, 0x800943ddu)
#define g_team_battle_buf_a DOA_G(uint32_t, 0x8012d000u)
#define g_opt_extra_cfg_a DOA_G(uint8_t, 0x80092cddu)
#define tbl_movie_entry (*(DOA_MovieEntry (*)[2])0x80084eb4u)
static code *const CdInit __attribute__((unused)) = (code *)(uintptr_t)0x80023fecu;
static code *const DrawSync __attribute__((unused)) = (code *)(uintptr_t)0x80018ae8u;
static code *const EnterCriticalSection __attribute__((unused)) = (code *)(uintptr_t)0x80015bdcu;
static code *const ExitCriticalSection __attribute__((unused)) = (code *)(uintptr_t)0x80015becu;
static code *const ResetGraph __attribute__((unused)) = (code *)(uintptr_t)0x8001876cu;
static code *const SetDispMask __attribute__((unused)) = (code *)(uintptr_t)0x80018a50u;
static code *const biosA0_Exec __attribute__((unused)) = (code *)(uintptr_t)0x80015b1cu;
static code *const biosA0_printf __attribute__((unused)) = (code *)(uintptr_t)0x800161fcu;
static code *const biosB0_CloseEvent __attribute__((unused)) = (code *)(uintptr_t)0x80015b7cu;
static code *const call_snd_removetickcallback_then_snd_quit_80070630 __attribute__((unused)) = (code *)(uintptr_t)0x80070630u;
static code *const cd_InitAudio __attribute__((unused)) = (code *)(uintptr_t)0x80050294u;
static code *const cd_InitMode __attribute__((unused)) = (code *)(uintptr_t)0x80024138u;
static code *const cd_LoadExeHeader __attribute__((unused)) = (code *)(uintptr_t)0x80076b7cu;
static code *const cd_call_sync_step_80024240 __attribute__((unused)) = (code *)(uintptr_t)0x80024240u;
static code *const clear_mask_bits_from_rcnt_regs_ptr_plus_4_return_1_80015dc0 __attribute__((unused)) = (code *)(uintptr_t)0x80015dc0u;
static code *const etc_ResetCallback __attribute__((unused)) = (code *)(uintptr_t)0x8002734cu;
static code *const etc_SetDefaultExitFromExceptionWrap __attribute__((unused)) = (code *)(uintptr_t)0x80027440u;
static code *const mcard_DriverShutdown __attribute__((unused)) = (code *)(uintptr_t)0x8004d4f0u;
static code *const mcard_RunSaveMenuChecked __attribute__((unused)) = (code *)(uintptr_t)0x8004d66cu;
static code *const menu_ApplyAudioSettings __attribute__((unused)) = (code *)(uintptr_t)0x8006bb34u;
static code *const pad_StopCom_8006a71c __attribute__((unused)) = (code *)(uintptr_t)0x8006a71cu;
static code *const screen_DrawLoadingTransition __attribute__((unused)) = (code *)(uintptr_t)0x80076e98u;
static code *const set_busy_read_file_upload_tim_drawsync_8006bba4 __attribute__((unused)) = (code *)(uintptr_t)0x8006bba4u;
static code *const snd_LoadVab __attribute__((unused)) = (code *)(uintptr_t)0x8006ee54u;
static code *const sound_Init __attribute__((unused)) = (code *)(uintptr_t)0x800709f0u;
static code *const stub_8002713c __attribute__((unused)) = (code *)(uintptr_t)0x8002713cu;
static code *const sys_InitGraphicsDisplay __attribute__((unused)) = (code *)(uintptr_t)0x800693acu;
#define biosA0_Exec(...) DOA_CALL(0x80015b1cu __VA_OPT__(,) __VA_ARGS__)
#define biosB0_CloseEvent(...) DOA_CALL(0x80015b7cu __VA_OPT__(,) __VA_ARGS__)
#define EnterCriticalSection(...) DOA_CALL(0x80015bdcu __VA_OPT__(,) __VA_ARGS__)
#define ExitCriticalSection(...) DOA_CALL(0x80015becu __VA_OPT__(,) __VA_ARGS__)
#define clear_mask_bits_from_rcnt_regs_ptr_plus_4_return_1_80015dc0(...) DOA_CALL(0x80015dc0u __VA_OPT__(,) __VA_ARGS__)
#define biosA0_printf(...) DOA_CALL(0x800161fcu __VA_OPT__(,) __VA_ARGS__)
#define ResetGraph(...) DOA_CALL(0x8001876cu __VA_OPT__(,) __VA_ARGS__)
#define SetDispMask(...) DOA_CALL(0x80018a50u __VA_OPT__(,) __VA_ARGS__)
#define DrawSync(...) DOA_CALL(0x80018ae8u __VA_OPT__(,) __VA_ARGS__)
#define CdInit(...) DOA_CALL(0x80023fecu __VA_OPT__(,) __VA_ARGS__)
#define cd_InitMode(...) DOA_CALL(0x80024138u __VA_OPT__(,) __VA_ARGS__)
#define cd_call_sync_step_80024240(...) DOA_CALL(0x80024240u __VA_OPT__(,) __VA_ARGS__)
#define stub_8002713c(...) DOA_CALL(0x8002713cu __VA_OPT__(,) __VA_ARGS__)
#define etc_ResetCallback(...) DOA_CALL(0x8002734cu __VA_OPT__(,) __VA_ARGS__)
#define etc_SetDefaultExitFromExceptionWrap(...) DOA_CALL(0x80027440u __VA_OPT__(,) __VA_ARGS__)
#define mcard_DriverShutdown(...) DOA_CALL(0x8004d4f0u __VA_OPT__(,) __VA_ARGS__)
#define mcard_RunSaveMenuChecked(...) DOA_CALL(0x8004d66cu __VA_OPT__(,) __VA_ARGS__)
#define cd_InitAudio(...) DOA_CALL(0x80050294u __VA_OPT__(,) __VA_ARGS__)
#define sys_InitGraphicsDisplay(...) DOA_CALL(0x800693acu __VA_OPT__(,) __VA_ARGS__)
#define pad_StopCom_8006a71c(...) DOA_CALL(0x8006a71cu __VA_OPT__(,) __VA_ARGS__)
#define menu_ApplyAudioSettings(...) DOA_CALL(0x8006bb34u __VA_OPT__(,) __VA_ARGS__)
#define set_busy_read_file_upload_tim_drawsync_8006bba4(...) DOA_CALL(0x8006bba4u __VA_OPT__(,) __VA_ARGS__)
#define snd_LoadVab(...) DOA_CALL(0x8006ee54u __VA_OPT__(,) __VA_ARGS__)
#define call_snd_removetickcallback_then_snd_quit_80070630(...) DOA_CALL(0x80070630u __VA_OPT__(,) __VA_ARGS__)
#define sound_Init(...) DOA_CALL(0x800709f0u __VA_OPT__(,) __VA_ARGS__)
#define cd_LoadExeHeader(...) DOA_CALL(0x80076b7cu __VA_OPT__(,) __VA_ARGS__)
#define screen_DrawLoadingTransition(...) DOA_CALL(0x80076e98u __VA_OPT__(,) __VA_ARGS__)
#define local_30__raw (*(uint32_t *)DOA_P(_esp + (-48)))
#define local_2c__raw (*(uint32_t *)DOA_P(_esp + (-44)))
#define local_28 (*(uint32_t *)DOA_P(_esp + (-40)))
static uint64_t P_80076838_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint8_t param_2 = (uint8_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
    int32_t iVar1;
    uint32_t uVar2;
    uint16_t uVar3;
    uint32_t * ppDVar4;
    uint16_t uVar5;
  screen_DrawLoadingTransition(0,1,param_2);
  g_mcard_busy = 1;
  biosA0_printf();
  DrawSync(0);
  clear_mask_bits_from_rcnt_regs_ptr_plus_4_return_1_80015dc0(0xf2000000);
  biosA0_printf();
  EnterCriticalSection();
  biosB0_CloseEvent();
  ExitCriticalSection();
  mcard_DriverShutdown();
  call_snd_removetickcallback_then_snd_quit_80070630();
  pad_StopCom_8006a71c();
  while( true ) {
    biosA0_printf();
    cd_LoadExeHeader();
    ResetGraph(0);
    etc_SetDefaultExitFromExceptionWrap();
    iVar1 = g_exec_header_ptr;
    *(undefined4 *)DOA_P((g_exec_header_ptr + 0x30)) = tbl_movie_a;
    *(undefined4 *)DOA_P((iVar1 + 0x34)) = tbl_movie_b;
    EnterCriticalSection();
    uVar2 = 4;
    local_2c__raw = DOA_U(&g_cd_vol_left_l);
    local_28 = (uint)g_cfg_music_volume;
    ppDVar4 = &local_30__raw;
    local_30__raw = DOA_U(tbl_movie_entry + param_2);
    iVar1 = biosA0_Exec();
    if (iVar1 == 1) break;
    etc_ResetCallback();
    ExitCriticalSection();
    do {
      iVar1 = cd_InitMode(0);
    } while (iVar1 != 1);
    do {
      iVar1 = cd_call_sync_step_80024240(0,0);
    } while (iVar1 != 2);
  }
  etc_ResetCallback();
  biosA0_printf();
  do {
    iVar1 = CdInit();
    uVar5 = (undefined2)param_4;
    uVar3 = SUB42(ppDVar4,0);
  } while (iVar1 != 1);
  biosA0_printf();
  SetDispMask(0);
  sys_InitGraphicsDisplay(1);
  SetDispMask(1);
  ExitCriticalSection();
  sound_Init();
  cd_InitAudio();
  set_busy_read_file_upload_tim_drawsync_8006bba4();
  if (param_2 == 1) {
    mcard_RunSaveMenuChecked(0,uVar2,uVar3,uVar5);
  }
  screen_DrawLoadingTransition(0,0,0);
  g_exe_loaded_flag = 1;
  g_mcard_busy = 1;
  snd_LoadVab(0,0,&g_team_battle_buf_a);
  if (g_opt_extra_cfg_a == 1) {
    uVar2 = 2;
  }
  else if (g_opt_extra_cfg_a < 2) {
    uVar2 = 1;
    if (g_opt_extra_cfg_a != 0) goto LAB_80076ad8;
  }
  else {
    uVar2 = 3;
    if (g_opt_extra_cfg_a != 2) goto LAB_80076ad8;
  }
  snd_LoadVab(uVar2,1,&g_team_battle_buf_a);
LAB_80076ad8:
  menu_ApplyAudioSettings();
  g_play_time_seconds_2f50 = g_play_time_seconds_2f50 + tbl_movie_entry[param_2].play_frames / 0x3c;
  iVar1 = stub_8002713c(0xffffffff);
  g_play_seconds_prev = iVar1 / 0x3c;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_80076838(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 64;
    uint64_t r = P_80076838_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_cd_vol_left_l
#undef tbl_movie_a
#undef g_cfg_music_volume
#undef tbl_movie_b
#undef g_play_time_seconds_2f50
#undef g_exec_header_ptr
#undef g_play_seconds_prev
#undef g_exe_loaded_flag
#undef g_vsync_event_handle
#undef g_mcard_busy
#undef g_team_battle_buf_a
#undef g_opt_extra_cfg_a
#undef tbl_movie_entry
#undef biosA0_Exec
#undef biosB0_CloseEvent
#undef EnterCriticalSection
#undef ExitCriticalSection
#undef clear_mask_bits_from_rcnt_regs_ptr_plus_4_return_1_80015dc0
#undef biosA0_printf
#undef ResetGraph
#undef SetDispMask
#undef DrawSync
#undef CdInit
#undef cd_InitMode
#undef cd_call_sync_step_80024240
#undef stub_8002713c
#undef etc_ResetCallback
#undef etc_SetDefaultExitFromExceptionWrap
#undef mcard_DriverShutdown
#undef mcard_RunSaveMenuChecked
#undef cd_InitAudio
#undef sys_InitGraphicsDisplay
#undef pad_StopCom_8006a71c
#undef menu_ApplyAudioSettings
#undef set_busy_read_file_upload_tim_drawsync_8006bba4
#undef snd_LoadVab
#undef call_snd_removetickcallback_then_snd_quit_80070630
#undef sound_Init
#undef cd_LoadExeHeader
#undef screen_DrawLoadingTransition
#undef local_30__raw
#undef local_2c__raw
#undef local_28
