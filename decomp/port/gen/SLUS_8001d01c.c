#include "../doa_port.h"
/* SLUS call_drawotag_field_0x10_8001d01c @0x8001d01c size 36 */
static code *const DrawOTag __attribute__((unused)) = (code *)(uintptr_t)0x800190dcu;
#define DrawOTag(...) DOA_CALL(0x800190dcu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8001d01c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
  DrawOTag(*(undefined4 *)DOA_P((param_1 + 0x10)));
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8001d01c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_8001d01c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DrawOTag
