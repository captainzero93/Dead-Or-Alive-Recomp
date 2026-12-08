#include "../doa_port.h"
/* SLUS game_MainLoop @0x8006b5b4 size 608 */
#define g_match_active DOA_G(uint8_t, 0x80093eb2u)
#define _g_match_active DOA_G(uint16_t, 0x80093eb2u)
#define g_main_loop_exit_flag DOA_G(uint8_t, 0x8008e725u)
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define buf_pad_raw_p1_status DOA_G(uint8_t, 0x8008e3a8u)
#define g_team_battle_buf_a DOA_G(uint32_t, 0x8012d000u)
#define g_pad_type_prev_p1 DOA_G(uint8_t, 0x800855bcu)
#define g_fight_side_flip DOA_G(uint8_t, 0x80093a80u)
#define g_pad_type_prev_p2 DOA_G(uint8_t, 0x800855bdu)
#define g_opt_extra_cfg_a DOA_G(uint8_t, 0x80092cddu)
#define g_play_seconds_prev DOA_G(uint32_t, 0x80093be0u)
#define buf_pad_raw_p2_status DOA_G(uint8_t, 0x8008e3cau)
#define g_stage_anim_state DOA_G(uint16_t, 0x800943e4u)
static code *const battle_scene_tick_dispatch_8006c68c __attribute__((unused)) = (code *)(uintptr_t)0x8006c68cu;
static code *const battle_scene_tick_reset_to_title_a_8006c5c0 __attribute__((unused)) = (code *)(uintptr_t)0x8006c5c0u;
static code *const battle_scene_tick_reset_to_title_b_8006c8f0 __attribute__((unused)) = (code *)(uintptr_t)0x8006c8f0u;
static code *const cd_InitAudio __attribute__((unused)) = (code *)(uintptr_t)0x80050294u;
static code *const cd_SearchMovieFiles __attribute__((unused)) = (code *)(uintptr_t)0x80076e14u;
static code *const file_load_entry_f8_8006cb8c __attribute__((unused)) = (code *)(uintptr_t)0x8006cb8cu;
static code *const game_CheckSoftReset __attribute__((unused)) = (code *)(uintptr_t)0x8006df04u;
static code *const game_InitModeGlobals __attribute__((unused)) = (code *)(uintptr_t)0x80073848u;
static code *const game_QuitToTitle __attribute__((unused)) = (code *)(uintptr_t)0x8006ddd8u;
static code *const game_update_pause_exit_to_title_8006c500 __attribute__((unused)) = (code *)(uintptr_t)0x8006c500u;
static code *const game_update_pause_save_exit_8006ca60 __attribute__((unused)) = (code *)(uintptr_t)0x8006ca60u;
static code *const loop_forever_thread_sleep_1_8006b58c __attribute__((unused)) = (code *)(uintptr_t)0x8006b58cu;
static code *const mcard_RunLoadMenuResult __attribute__((unused)) = (code *)(uintptr_t)0x8004d8ccu;
static code *const menu_ApplyAudioSettings __attribute__((unused)) = (code *)(uintptr_t)0x8006bb34u;
static code *const menu_InitDefaultOptions __attribute__((unused)) = (code *)(uintptr_t)0x8006b830u;
static code *const menu_InitState __attribute__((unused)) = (code *)(uintptr_t)0x8006bbf4u;
static code *const menu_LaunchSelectedMode __attribute__((unused)) = (code *)(uintptr_t)0x8006bc84u;
static code *const mode_Tick5 __attribute__((unused)) = (code *)(uintptr_t)0x8006c758u;
static code *const mode_Tick8 __attribute__((unused)) = (code *)(uintptr_t)0x8006c9bcu;
static code *const scene_pause_update_reset_on_result5_8006c824 __attribute__((unused)) = (code *)(uintptr_t)0x8006c824u;
static code *const set_busy_read_file_upload_tim_drawsync_8006bba4 __attribute__((unused)) = (code *)(uintptr_t)0x8006bba4u;
static code *const set_fade_rgb_ff0000_reset_prev_chars_80072c28 __attribute__((unused)) = (code *)(uintptr_t)0x80072c28u;
static code *const snd_LoadVab __attribute__((unused)) = (code *)(uintptr_t)0x8006ee54u;
static code *const sound_Init __attribute__((unused)) = (code *)(uintptr_t)0x800709f0u;
static code *const stub_8002713c __attribute__((unused)) = (code *)(uintptr_t)0x8002713cu;
static code *const text_InitFontPrims __attribute__((unused)) = (code *)(uintptr_t)0x80083080u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
static code *const time_UpdatePlayTime __attribute__((unused)) = (code *)(uintptr_t)0x80074018u;
#define stub_8002713c(...) DOA_CALL(0x8002713cu __VA_OPT__(,) __VA_ARGS__)
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define mcard_RunLoadMenuResult(...) DOA_CALL(0x8004d8ccu __VA_OPT__(,) __VA_ARGS__)
#define cd_InitAudio(...) DOA_CALL(0x80050294u __VA_OPT__(,) __VA_ARGS__)
#define loop_forever_thread_sleep_1_8006b58c(...) DOA_CALL(0x8006b58cu __VA_OPT__(,) __VA_ARGS__)
#define menu_InitDefaultOptions(...) DOA_CALL(0x8006b830u __VA_OPT__(,) __VA_ARGS__)
#define menu_ApplyAudioSettings(...) DOA_CALL(0x8006bb34u __VA_OPT__(,) __VA_ARGS__)
#define set_busy_read_file_upload_tim_drawsync_8006bba4(...) DOA_CALL(0x8006bba4u __VA_OPT__(,) __VA_ARGS__)
#define menu_InitState(...) DOA_CALL(0x8006bbf4u __VA_OPT__(,) __VA_ARGS__)
#define menu_LaunchSelectedMode(...) DOA_CALL(0x8006bc84u __VA_OPT__(,) __VA_ARGS__)
#define game_update_pause_exit_to_title_8006c500(...) DOA_CALL(0x8006c500u __VA_OPT__(,) __VA_ARGS__)
#define battle_scene_tick_reset_to_title_a_8006c5c0(...) DOA_CALL(0x8006c5c0u __VA_OPT__(,) __VA_ARGS__)
#define battle_scene_tick_dispatch_8006c68c(...) DOA_CALL(0x8006c68cu __VA_OPT__(,) __VA_ARGS__)
#define mode_Tick5(...) DOA_CALL(0x8006c758u __VA_OPT__(,) __VA_ARGS__)
#define scene_pause_update_reset_on_result5_8006c824(...) DOA_CALL(0x8006c824u __VA_OPT__(,) __VA_ARGS__)
#define battle_scene_tick_reset_to_title_b_8006c8f0(...) DOA_CALL(0x8006c8f0u __VA_OPT__(,) __VA_ARGS__)
#define mode_Tick8(...) DOA_CALL(0x8006c9bcu __VA_OPT__(,) __VA_ARGS__)
#define game_update_pause_save_exit_8006ca60(...) DOA_CALL(0x8006ca60u __VA_OPT__(,) __VA_ARGS__)
#define file_load_entry_f8_8006cb8c(...) DOA_CALL(0x8006cb8cu __VA_OPT__(,) __VA_ARGS__)
#define game_QuitToTitle(...) DOA_CALL(0x8006ddd8u __VA_OPT__(,) __VA_ARGS__)
#define game_CheckSoftReset(...) DOA_CALL(0x8006df04u __VA_OPT__(,) __VA_ARGS__)
#define snd_LoadVab(...) DOA_CALL(0x8006ee54u __VA_OPT__(,) __VA_ARGS__)
#define sound_Init(...) DOA_CALL(0x800709f0u __VA_OPT__(,) __VA_ARGS__)
#define set_fade_rgb_ff0000_reset_prev_chars_80072c28(...) DOA_CALL(0x80072c28u __VA_OPT__(,) __VA_ARGS__)
#define game_InitModeGlobals(...) DOA_CALL(0x80073848u __VA_OPT__(,) __VA_ARGS__)
#define time_UpdatePlayTime(...) DOA_CALL(0x80074018u __VA_OPT__(,) __VA_ARGS__)
#define cd_SearchMovieFiles(...) DOA_CALL(0x80076e14u __VA_OPT__(,) __VA_ARGS__)
#define text_InitFontPrims(...) DOA_CALL(0x80083080u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8006b5b4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t uVar1;
    int32_t iVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uint16_t uVar5;
    uint32_t * puVar6;
    uint16_t uVar7;
    uint32_t uVar8;
  iVar2 = stub_8002713c(0xffffffff);
  uVar8 = (undefined4)((ulonglong)((longlong)iVar2 * -0x77777777) >> 0x20);
  g_stage_anim_state = 1;
  _g_match_active = 0;
  g_main_loop_exit_flag = 1;
  g_play_seconds_prev = iVar2 / 0x3c;
  set_busy_read_file_upload_tim_drawsync_8006bba4();
  file_load_entry_f8_8006cb8c();
  sound_Init();
  cd_InitAudio();
  uVar3 = 0;
  uVar4 = 0;
  puVar6 = &g_team_battle_buf_a;
  snd_LoadVab(0,0,&g_team_battle_buf_a);
  cd_SearchMovieFiles();
  menu_InitDefaultOptions();
  text_InitFontPrims();
  uVar1 = mcard_RunLoadMenuResult(uVar3,uVar4,(short)puVar6,(short)uVar8);
  if (g_opt_extra_cfg_a == 1) {
    uVar3 = 2;
  }
  else if (g_opt_extra_cfg_a < 2) {
    uVar3 = 1;
    if (g_opt_extra_cfg_a != 0) goto LAB_8006b6cc;
  }
  else {
    uVar3 = 3;
    if (g_opt_extra_cfg_a != 2) goto LAB_8006b6cc;
  }
  uVar4 = 1;
  puVar6 = &g_team_battle_buf_a;
  snd_LoadVab(uVar3,1,&g_team_battle_buf_a);
LAB_8006b6cc:
  g_fight_side_flip = 1;
  menu_ApplyAudioSettings();
  game_InitModeGlobals();
  set_fade_rgb_ff0000_reset_prev_chars_80072c28();
  menu_InitState(CONCAT31(g_doa_v0,uVar1) == 0);
  thread_Sleep(1);
  do {
    uVar3 = 1;
    thread_Sleep(1);
    game_CheckSoftReset();
    uVar5 = SUB42(puVar6,0);
    uVar7 = (undefined2)uVar8;
    switch(g_game_mode) {
    case 0:
      menu_LaunchSelectedMode();
      break;
    default:
      loop_forever_thread_sleep_1_8006b58c();
      break;
    case 2:
      game_update_pause_exit_to_title_8006c500();
      break;
    case 3:
      battle_scene_tick_dispatch_8006c68c(uVar3,uVar4,uVar5,uVar7);
      break;
    case 4:
      battle_scene_tick_reset_to_title_a_8006c5c0(uVar3,uVar4,uVar5,uVar7);
      break;
    case 5:
      mode_Tick5(uVar3,uVar4,uVar5,uVar7);
      break;
    case 6:
      scene_pause_update_reset_on_result5_8006c824(uVar3,uVar4,uVar5,uVar7);
      break;
    case 7:
      battle_scene_tick_reset_to_title_b_8006c8f0(uVar3,uVar4,uVar5,uVar7);
      break;
    case 8:
      mode_Tick8();
      break;
    case 9:
      game_update_pause_save_exit_8006ca60(uVar3,uVar4,uVar5,uVar7);
      break;
    case 10:
      game_QuitToTitle();
    }
    time_UpdatePlayTime();
    g_pad_type_prev_p1 = buf_pad_raw_p1_status;
    g_pad_type_prev_p2 = buf_pad_raw_p2_status;
  } while( true );

    return g_doa_last;
}
uint64_t P_SLUS_8006b5b4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_8006b5b4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_match_active
#undef _g_match_active
#undef g_main_loop_exit_flag
#undef g_game_mode
#undef buf_pad_raw_p1_status
#undef g_team_battle_buf_a
#undef g_pad_type_prev_p1
#undef g_fight_side_flip
#undef g_pad_type_prev_p2
#undef g_opt_extra_cfg_a
#undef g_play_seconds_prev
#undef buf_pad_raw_p2_status
#undef g_stage_anim_state
#undef stub_8002713c
#undef thread_Sleep
#undef mcard_RunLoadMenuResult
#undef cd_InitAudio
#undef loop_forever_thread_sleep_1_8006b58c
#undef menu_InitDefaultOptions
#undef menu_ApplyAudioSettings
#undef set_busy_read_file_upload_tim_drawsync_8006bba4
#undef menu_InitState
#undef menu_LaunchSelectedMode
#undef game_update_pause_exit_to_title_8006c500
#undef battle_scene_tick_reset_to_title_a_8006c5c0
#undef battle_scene_tick_dispatch_8006c68c
#undef mode_Tick5
#undef scene_pause_update_reset_on_result5_8006c824
#undef battle_scene_tick_reset_to_title_b_8006c8f0
#undef mode_Tick8
#undef game_update_pause_save_exit_8006ca60
#undef file_load_entry_f8_8006cb8c
#undef game_QuitToTitle
#undef game_CheckSoftReset
#undef snd_LoadVab
#undef sound_Init
#undef set_fade_rgb_ff0000_reset_prev_chars_80072c28
#undef game_InitModeGlobals
#undef time_UpdatePlayTime
#undef cd_SearchMovieFiles
#undef text_InitFontPrims

/* game_MainLoop as a coroutine (boot thread main). Calls the asm makes without setting arguments use CO_CALLK (argument
 * registers as the last guest call left them); in the loop s0-s2 hold the pad buffer, prev-pad bytes and the jump table. */
int co_8006b5b4(DoaCo *F)
{
    CO_BEGIN(F)
    CO_CALL(F, 1, 0x8002713cu, 0xffffffffu, 0, 0, 0);                  /* stub_8002713c(-1) */
    DOA_G(uint16_t, 0x800943e4u) = 1; DOA_G(uint16_t, 0x80093eb2u) = 0; DOA_G(uint8_t, 0x8008e725u) = 1;
    DOA_G(int32_t, 0x80093be0u) = (int32_t)F->ret / 60;
    CO_CALLK(F, 2, 0x8006bba4u);                                         /* set_busy_read_file_upload_tim_drawsync */
    CO_CALLK(F, 3, 0x8006cb8cu);                                         /* file_load_entry_f8 */
    CO_CALLK(F, 4, 0x800709f0u);                                         /* sound_Init */
    CO_CALLK(F, 5, 0x80050294u);                                         /* cd_InitAudio */
    CO_CALL(F, 6, 0x8006ee54u, 0, 0, 0x8012d000u, 0);                    /* snd_LoadVab */
    CO_CALLK(F, 7, 0x80076e14u);                                         /* cd_SearchMovieFiles */
    CO_CALLK(F, 8, 0x8006b830u);                                         /* menu_InitDefaultOptions */
    CO_CALLK(F, 9, 0x80083080u);                                         /* text_InitFontPrims */
    CO_CALLK(F, 10, 0x8004d8ccu);                                        /* mcard_RunLoadMenuResult */
    F->v[0] = (uint32_t)F->ret == 0;                                     /* s0 */
    F->smask = 1; F->s[0] = F->v[0];
    F->v[1] = DOA_G(uint8_t, 0x80092cddu);                               /* g_opt_extra_cfg_a: extra voice bank */
    if (F->v[1] <= 2) {
        CO_CALL(F, 11, 0x8006ee54u, F->v[1] + 1, 1, 0x8012d000u, 0);     /* snd_LoadVab(1/2/3, 1, buf) */
    }
    DOA_G(uint8_t, 0x80093a80u) = 1;                                     /* g_fight_side_flip */
    CO_CALLK(F, 12, 0x8006bb34u);                                        /* menu_ApplyAudioSettings */
    CO_CALLK(F, 13, 0x80073848u);                                        /* game_InitModeGlobals */
    CO_CALLK(F, 14, 0x80072c28u);                                        /* set_fade_rgb_ff0000_reset_prev_chars */
    CO_CALL(F, 15, 0x8006bbf4u, F->v[0], 0, 0, 0);                       /* menu_InitState */
    CO_SLEEP(F, 16, 1);
    F->smask = 7; F->s[0] = 0x8008e3a8u; F->s[1] = 0x800855bcu; F->s[2] = 0x80068c04u;
    for (;;) {
        CO_SLEEP(F, 17, 1);
        CO_CALLK(F, 18, 0x8006df04u);                                    /* game_CheckSoftReset */
        F->v[2] = DOA_G(uint8_t, 0x80093a71u);                           /* g_game_mode */
        if (F->v[2] == 0) { CO_CALLK(F, 20, 0x8006bc84u); }              /* menu_LaunchSelectedMode */
        else if (F->v[2] == 2) { CO_CALLK(F, 22, 0x8006c500u); }
        else if (F->v[2] == 3) { CO_CALLK(F, 23, 0x8006c68cu); }
        else if (F->v[2] == 4) { CO_CALLK(F, 24, 0x8006c5c0u); }
        else if (F->v[2] == 5) { CO_CALLK(F, 25, 0x8006c758u); }
        else if (F->v[2] == 6) { CO_CALLK(F, 26, 0x8006c824u); }
        else if (F->v[2] == 7) { CO_CALLK(F, 27, 0x8006c8f0u); }
        else if (F->v[2] == 8) { CO_CALLK(F, 28, 0x8006c9bcu); }
        else if (F->v[2] == 9) { CO_CALLK(F, 29, 0x8006ca60u); }
        else if (F->v[2] == 10) { CO_CALLK(F, 30, 0x8006ddd8u); }        /* game_QuitToTitle */
        else { CO_CALL(F, 21, 0x8006b58cu, 0xc9, 0, 0, 0); }             /* mode 1 / >10: loop_forever_thread_sleep_1 */
        CO_CALLK(F, 31, 0x80074018u);                                    /* time_UpdatePlayTime */
        DOA_G(uint8_t, 0x800855bcu) = DOA_G(uint8_t, 0x8008e3a8u);
        DOA_G(uint8_t, 0x800855bdu) = DOA_G(uint8_t, 0x8008e3cau);
    }
    CO_END(F)
}
