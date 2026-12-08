#include "../doa_port.h"
/* SLUS gs_InitGraph @0x8001c13c size 116 */
#define g_gs_active_buffer DOA_G(uint16_t, 0x8004c240u)
static code *const gs_InitGeom __attribute__((unused)) = (code *)(uintptr_t)0x8001d16cu;
static code *const gs_InitGraphParams __attribute__((unused)) = (code *)(uintptr_t)0x8001c1b0u;
static code *const gs_SetProjection __attribute__((unused)) = (code *)(uintptr_t)0x8001c334u;
static code *const gs_UpdateDrawArea __attribute__((unused)) = (code *)(uintptr_t)0x8001c7acu;
static code *const gs_UpdateDrawOffset __attribute__((unused)) = (code *)(uintptr_t)0x8001c69cu;
#define gs_InitGraphParams(...) DOA_CALL(0x8001c1b0u __VA_OPT__(,) __VA_ARGS__)
#define gs_SetProjection(...) DOA_CALL(0x8001c334u __VA_OPT__(,) __VA_ARGS__)
#define gs_UpdateDrawOffset(...) DOA_CALL(0x8001c69cu __VA_OPT__(,) __VA_ARGS__)
#define gs_UpdateDrawArea(...) DOA_CALL(0x8001c7acu __VA_OPT__(,) __VA_ARGS__)
#define gs_InitGeom(...) DOA_CALL(0x8001d16cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8001c13c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t param_1 = (uint16_t)(a0);
    uint16_t param_2 = (uint16_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);   /* asm: andi a3,0xffff */
    uint16_t param_5 = (uint16_t)(a4);   /* asm: lhu 0x38(sp) */
  gs_InitGraphParams(param_1,param_2,param_3 & 0xffff,param_4,param_5);
  gs_InitGeom();
  g_gs_active_buffer = 0;
  gs_SetProjection(param_1,param_2);
  gs_UpdateDrawArea();
  gs_UpdateDrawOffset();
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8001c13c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 40;
    uint64_t r = P_8001c13c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_gs_active_buffer
#undef gs_InitGraphParams
#undef gs_SetProjection
#undef gs_UpdateDrawOffset
#undef gs_UpdateDrawArea
#undef gs_InitGeom
