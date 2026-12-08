#include "../doa_port.h"
/* SLUS snd_SetupTickTimer @0x8002aabc size 560 */
#define PTR_snd_SeqTickUpdate_80041f04 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x80041f04u)))
#define snd_tick_mode DOA_G(uint32_t, 0x80041efcu)
#define snd_tick_rate DOA_G(uint32_t, 0x80041f00u)
#define snd_tick_callback_extra DOA_G(uint32_t, 0x80041f08u)
#define snd_tick_active_flag DOA_G(uint8_t, 0x80041f0cu)
#define snd_tick_installed_flag DOA_G(uint8_t, 0x80041f0du)
#define snd_tick_timer_event DOA_G(uint8_t, 0x80041f0eu)
static code *const EnterCriticalSection __attribute__((unused)) = (code *)(uintptr_t)0x80015bdcu;
static code *const ExitCriticalSection __attribute__((unused)) = (code *)(uintptr_t)0x80015becu;
static code *const ResetRCnt __attribute__((unused)) = (code *)(uintptr_t)0x80015df4u;
static code *const SetRCnt __attribute__((unused)) = (code *)(uintptr_t)0x80015cbcu;
static code *const etc_IntServiceCall4 __attribute__((unused)) = (code *)(uintptr_t)0x800273dcu;
static code *const etc_InterruptCallback __attribute__((unused)) = (code *)(uintptr_t)0x8002737cu;
#define EnterCriticalSection(...) DOA_CALL(0x80015bdcu __VA_OPT__(,) __VA_ARGS__)
#define ExitCriticalSection(...) DOA_CALL(0x80015becu __VA_OPT__(,) __VA_ARGS__)
#define SetRCnt(...) DOA_CALL(0x80015cbcu __VA_OPT__(,) __VA_ARGS__)
#define ResetRCnt(...) DOA_CALL(0x80015df4u __VA_OPT__(,) __VA_ARGS__)
#define etc_InterruptCallback(...) DOA_CALL(0x8002737cu __VA_OPT__(,) __VA_ARGS__)
#define etc_IntServiceCall4(...) DOA_CALL(0x800273dcu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8002aabc_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    bool bVar1;
    int32_t iVar2;
    uint16_t uVar3;
    uint32_t uVar4;
  iVar2 = 0x3e6;
  do {
    bVar1 = -1 < iVar2;
    iVar2 = iVar2 + -1;
  } while (bVar1);
  uVar4 = 0xf2000002;
  uVar3 = 0x44e8;
  snd_tick_timer_event = '\x06';
  snd_tick_active_flag = '\0';
  snd_tick_installed_flag = 0;
  snd_tick_callback_extra = 0;
  if (snd_tick_mode == 2) goto LAB_8002ac2c;
  if (snd_tick_mode < 3) {
    if (snd_tick_mode == 0) {
      snd_tick_callback_extra = 0;
      snd_tick_active_flag = 0;
      snd_tick_installed_flag = 0;
      snd_tick_timer_event = 0x7f;
      return 0;
    }
  }
  else {
    if (snd_tick_mode == 3) {
      uVar3 = 0x89d0;
      goto LAB_8002ac2c;
    }
    if (snd_tick_mode == 5) {
      snd_tick_timer_event = '\0';
      if (param_1 == 0) {
        snd_tick_active_flag = '\x01';
      }
      else {
        uVar4 = 0xf2000003;
        uVar3 = 1;
      }
      goto LAB_8002ac2c;
    }
  }
  if (snd_tick_rate != 0) {
    snd_tick_callback_extra = 0;
    snd_tick_active_flag = 0;
    snd_tick_installed_flag = 0;
    snd_tick_timer_event = 6;
    return 0;
  }
  if (snd_tick_mode < 0x46) {
    uVar3 = (undefined2)(0x204cc0 / snd_tick_mode);
    if (snd_tick_mode == 0) {
      trap(0x1c00);
    }
    snd_tick_installed_flag = 1;
  }
  else {
    uVar3 = (undefined2)(0x409980 / snd_tick_mode);
    if (snd_tick_mode == 0) {
      trap(0x1c00);
    }
  }
LAB_8002ac2c:
  if (snd_tick_active_flag == '\0') {
    EnterCriticalSection();
    ResetRCnt(uVar4);
    SetRCnt(uVar4,uVar3,0x1000);
    if (snd_tick_timer_event == '\0') {
      snd_tick_callback_extra = etc_InterruptCallback();
    }
    etc_InterruptCallback();
  }
  else {
    EnterCriticalSection();
    etc_IntServiceCall4(PTR_snd_SeqTickUpdate_80041f04);
  }
  ExitCriticalSection();
  return 0;

    return 0;
}
uint64_t P_SLUS_8002aabc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_8002aabc_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef PTR_snd_SeqTickUpdate_80041f04
#undef snd_tick_mode
#undef snd_tick_rate
#undef snd_tick_callback_extra
#undef snd_tick_active_flag
#undef snd_tick_installed_flag
#undef snd_tick_timer_event
#undef EnterCriticalSection
#undef ExitCriticalSection
#undef SetRCnt
#undef ResetRCnt
#undef etc_InterruptCallback
#undef etc_IntServiceCall4
