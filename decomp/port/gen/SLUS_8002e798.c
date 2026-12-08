#include "../doa_port.h"
/* SLUS snd_UtKeyOn @0x8002e798 size 236 */
static code *const snd_VmKeyOn __attribute__((unused)) = (code *)(uintptr_t)0x8002e0bcu;
#define snd_VmKeyOn(...) DOA_CALL(0x8002e0bcu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8002e798_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t param_1 = (uint16_t)(a0);
    uint16_t param_2 = (uint16_t)(a1);
    uint16_t param_3 = (uint16_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
    uint16_t param_5 = (uint16_t)(a4);
    uint16_t param_6 = (uint16_t)(a5);
    uint32_t uVar1;
    uint32_t uVar2;
    uint8_t cVar3;
  uVar1 = (uint)param_5;
  uVar2 = (uint)param_6;
  if (uVar1 == uVar2) {
    cVar3 = '@';
  }
  else if (uVar2 < uVar1) {
    cVar3 = (uint8_t)((uVar2 << 6) / uVar1);
    if (param_5 == 0) {
      trap(0x1c00);
    }
    if ((uVar1 == 0xffffffff) && (uVar2 == 0x2000000)) {
      trap(0x1800);
    }
  }
  else {
    if (param_6 == 0) {
      trap(0x1c00);
    }
    if ((uVar2 == 0xffffffff) && (uVar1 == 0x2000000)) {
      trap(0x1800);
    }
    cVar3 = 0x7f - (uint8_t)((uVar1 << 6) / uVar2);
    param_5 = param_6;
  }
  snd_VmKeyOn(0x21,param_1,param_2,param_3,param_5,cVar3);
  return 0;

    return 0;
}
uint64_t P_SLUS_8002e798(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_8002e798_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef snd_VmKeyOn
