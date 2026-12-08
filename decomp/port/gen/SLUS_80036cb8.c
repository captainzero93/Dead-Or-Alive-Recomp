#include "../doa_port.h"
/* SLUS tmd_Open @0x80036cb8 size 64 */
#define g_tmd_prim_count DOA_G(uint32_t, 0x80049684u)
#define g_tmd_vert_count DOA_G(uint32_t, 0x80049688u)
#define g_tmd_prim_ptr DOA_G(uint32_t, 0x8004968cu)
#define g_tmd_object_table DOA_G(uint32_t, 0x80049690u)
static code *const tmd_GetObjectTable __attribute__((unused)) = (code *)(uintptr_t)0x800370b8u;
#define tmd_GetObjectTable(...) DOA_CALL(0x800370b8u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_80036cb8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
  g_tmd_object_table = tmd_GetObjectTable(param_1,param_2,&g_tmd_prim_ptr,&g_tmd_prim_count,&g_tmd_vert_count);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_80036cb8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_80036cb8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_tmd_prim_count
#undef g_tmd_vert_count
#undef g_tmd_prim_ptr
#undef g_tmd_object_table
#undef tmd_GetObjectTable
