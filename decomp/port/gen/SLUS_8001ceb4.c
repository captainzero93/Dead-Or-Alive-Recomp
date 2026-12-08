#include "../doa_port.h"
/* SLUS gs_SetLightColorMatrix @0x8001ceb4 size 100 */
#define g_gs_lightcol_m4 DOA_G(uint32_t, 0x80049e90u)
#define g_gs_lightcol_m5 DOA_G(uint32_t, 0x80049e94u)
#define g_gs_lightcol_m6 DOA_G(uint32_t, 0x80049e98u)
#define g_gs_lightcol_m7 DOA_G(uint32_t, 0x80049e9cu)
#define g_gs_lightcol_m0 DOA_G(uint32_t, 0x80049e80u)
#define g_gs_lightcol_m1 DOA_G(uint32_t, 0x80049e84u)
#define g_gs_lightcol_m2 DOA_G(uint32_t, 0x80049e88u)
#define g_gs_lightcol_m3 DOA_G(uint32_t, 0x80049e8cu)
static code *const SetColorMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001f52cu;
#define SetColorMatrix(...) DOA_CALL(0x8001f52cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8001ceb4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t * param_1 = (uint32_t *)DOA_P(a0);
  g_gs_lightcol_m0 = *param_1;
  g_gs_lightcol_m1 = param_1[1];
  g_gs_lightcol_m2 = param_1[2];
  g_gs_lightcol_m3 = param_1[3];
  g_gs_lightcol_m4 = param_1[4];
  g_gs_lightcol_m5 = param_1[5];
  g_gs_lightcol_m6 = param_1[6];
  g_gs_lightcol_m7 = param_1[7];
  SetColorMatrix(param_1);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8001ceb4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_8001ceb4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_gs_lightcol_m4
#undef g_gs_lightcol_m5
#undef g_gs_lightcol_m6
#undef g_gs_lightcol_m7
#undef g_gs_lightcol_m0
#undef g_gs_lightcol_m1
#undef g_gs_lightcol_m2
#undef g_gs_lightcol_m3
#undef SetColorMatrix
