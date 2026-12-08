#include "../doa_port.h"
/* OV00 gte_ApplyYawPitchRot @0x800a73c8 size 76 */
static code *const gte_RotMatrixPitch __attribute__((unused)) = (code *)(uintptr_t)0x800a7fc4u;
static code *const gte_RotMatrixYaw __attribute__((unused)) = (code *)(uintptr_t)0x800a7f08u;
static code *const gte_StoreRotTrans __attribute__((unused)) = (code *)(uintptr_t)0x800a7d0cu;
#define gte_StoreRotTrans(...) DOA_CALL(0x800a7d0cu __VA_OPT__(,) __VA_ARGS__)
#define gte_RotMatrixYaw(...) DOA_CALL(0x800a7f08u __VA_OPT__(,) __VA_ARGS__)
#define gte_RotMatrixPitch(...) DOA_CALL(0x800a7fc4u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800a73c8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int16_t * param_1 = (int16_t *)DOA_P(a0);
    uint32_t param_2 = (uint32_t)(a1);
  gte_RotMatrixYaw((int)*param_1);
  gte_RotMatrixPitch((int)param_1[1]);
  gte_StoreRotTrans(param_2);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800a73c8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_800a73c8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef gte_StoreRotTrans
#undef gte_RotMatrixYaw
#undef gte_RotMatrixPitch
