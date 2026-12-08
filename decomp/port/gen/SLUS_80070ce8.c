#include "../doa_port.h"
/* SLUS title_ModeLoop @0x80070ce8 size 436 */
#define g_menu_state DOA_G(uint8_t, 0x800940c2u)
#define g_title_menu_mode DOA_G(uint8_t, 0x80085907u)
#define g_player0_header (*(DOA_Player (*)[2])0x80093c10u)
#define g_title_first_boot_flag DOA_G(uint8_t, 0x80092cb8u)
#define g_menu_enable_flag DOA_G(uint8_t, 0x80093e80u)
static code *const thread_ExitSelf __attribute__((unused)) = (code *)(uintptr_t)0x8004d128u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
static code *const title_InitFightState __attribute__((unused)) = (code *)(uintptr_t)0x80070eb8u;
static code *const title_LaunchMovieExe __attribute__((unused)) = (code *)(uintptr_t)0x80070fc0u;
static code *const title_StateAttract __attribute__((unused)) = (code *)(uintptr_t)0x80071404u;
static code *const title_StateLogo __attribute__((unused)) = (code *)(uintptr_t)0x80070ff0u;
static code *const title_StateMenu __attribute__((unused)) = (code *)(uintptr_t)0x8007157cu;
static code *const title_idle_timeout_reset_screen_80071960 __attribute__((unused)) = (code *)(uintptr_t)0x80071960u;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define thread_ExitSelf(...) DOA_CALL(0x8004d128u __VA_OPT__(,) __VA_ARGS__)
#define title_InitFightState(...) DOA_CALL(0x80070eb8u __VA_OPT__(,) __VA_ARGS__)
#define title_LaunchMovieExe(...) DOA_CALL(0x80070fc0u __VA_OPT__(,) __VA_ARGS__)
#define title_StateLogo(...) DOA_CALL(0x80070ff0u __VA_OPT__(,) __VA_ARGS__)
#define title_StateAttract(...) DOA_CALL(0x80071404u __VA_OPT__(,) __VA_ARGS__)
#define title_StateMenu(...) DOA_CALL(0x8007157cu __VA_OPT__(,) __VA_ARGS__)
#define title_idle_timeout_reset_screen_80071960(...) DOA_CALL(0x80071960u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_80070ce8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
    uint8_t uVar1;
    uint32_t uVar2;
  g_title_menu_mode = '\0';
  g_title_first_boot_flag = 1;
  do {
    uVar2 = 1;
    thread_Sleep(1);
    switch(g_menu_state) {
    case 0:
      uVar2 = title_StateLogo();
      if ((short)uVar2 == 0xff) {
        g_menu_state = 2;
        g_title_first_boot_flag = 1;
      }
      break;
    case 1:
      uVar1 = title_StateAttract();
      if ((short)CONCAT31(g_doa_v0,uVar1) == 0xff) {
        g_menu_state = 4;
        title_InitFightState();
        g_title_first_boot_flag = 1;
      }
      break;
    case 2:
      uVar2 = title_LaunchMovieExe(uVar2,param_2,param_3,param_4);
      if ((short)uVar2 == 0xff) {
        g_menu_state = 1;
        g_title_first_boot_flag = 1;
      }
      break;
    case 3:
      uVar2 = title_StateMenu(uVar2,param_2,param_3,param_4);
      if ((short)uVar2 == 0xff) {
        if (g_title_menu_mode != '\0') {
          g_menu_enable_flag = 0;
          thread_ExitSelf();
          if (g_title_menu_mode != '\0') break;
        }
        g_menu_state = 4;
        g_title_first_boot_flag = 1;
        title_InitFightState();
        break;
      }
      break;
    case 4:
      DOA_SETPART(g_player0_header[0].st.g_fighter_hp, 2, 2, 0);
      DOA_SETPART(g_player0_header[1].st.g_fighter_hp, 2, 2, 0);
      uVar2 = title_idle_timeout_reset_screen_80071960();
      if ((short)uVar2 == 0xff) {
        g_menu_state = 0;
        g_title_first_boot_flag = 1;
      }
    }
  } while( true );

    return g_doa_last;
}
uint64_t P_SLUS_80070ce8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_80070ce8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_menu_state
#undef g_title_menu_mode
#undef g_player0_header
#undef g_title_first_boot_flag
#undef g_menu_enable_flag
#undef thread_Sleep
#undef thread_ExitSelf
#undef title_InitFightState
#undef title_LaunchMovieExe
#undef title_StateLogo
#undef title_StateAttract
#undef title_StateMenu
#undef title_idle_timeout_reset_screen_80071960
