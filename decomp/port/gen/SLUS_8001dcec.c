#include "../doa_port.h"
/* SLUS matrix_RotZ @0x8001dcec size 180 */
static code *const MulMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001f13cu;
static code *const rcos __attribute__((unused)) = (code *)(uintptr_t)0x8001e4ecu;
static code *const rsin __attribute__((unused)) = (code *)(uintptr_t)0x8001e41cu;
#define rsin(...) DOA_CALL(0x8001e41cu __VA_OPT__(,) __VA_ARGS__)
#define rcos(...) DOA_CALL(0x8001e4ecu __VA_OPT__(,) __VA_ARGS__)
#define MulMatrix(...) DOA_CALL(0x8001f13cu __VA_OPT__(,) __VA_ARGS__)
#define local_30 (*(uint16_t *)DOA_P(_esp + (-48)))
#define local_2e (*(int16_t *)DOA_P(_esp + (-46)))
#define local_2c (*(uint16_t *)DOA_P(_esp + (-44)))
#define local_2a (*(int16_t *)DOA_P(_esp + (-42)))
#define local_28 (*(uint16_t *)DOA_P(_esp + (-40)))
#define local_26 (*(uint16_t *)DOA_P(_esp + (-38)))
#define local_24 (*(uint16_t *)DOA_P(_esp + (-36)))
#define local_22 (*(uint16_t *)DOA_P(_esp + (-34)))
#define local_20 (*(uint16_t *)DOA_P(_esp + (-32)))
#define local_1c (*(uint32_t *)DOA_P(_esp + (-28)))
#define local_18 (*(uint32_t *)DOA_P(_esp + (-24)))
#define local_14 (*(uint32_t *)DOA_P(_esp + (-20)))
static uint64_t P_8001dcec_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    uint32_t uVar1;
    uint32_t uVar2;
  uVar1 = rcos(param_2 / 0x168);
  uVar2 = rsin(param_2 / 0x168);
  if (param_2 != 0) {
    local_2a = (short)uVar2;
    local_2e = -local_2a;
    local_30 = (undefined2)uVar1;
    local_2c = 0;
    local_26 = 0;
    local_24 = 0;
    local_22 = 0;
    local_20 = 0x1000;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_28 = local_30;
    MulMatrix(param_1,&local_30);
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8001dcec(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 64;
    uint64_t r = P_8001dcec_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef rsin
#undef rcos
#undef MulMatrix
#undef local_30
#undef local_2e
#undef local_2c
#undef local_2a
#undef local_28
#undef local_26
#undef local_24
#undef local_22
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
