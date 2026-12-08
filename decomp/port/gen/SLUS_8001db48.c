#include "../doa_port.h"
/* SLUS gs_CompMatrixInto2 @0x8001db48 size 128 */
static code *const ApplyMatrixLV __attribute__((unused)) = (code *)(uintptr_t)0x8001ed4cu;
static code *const MulMatrix2 __attribute__((unused)) = (code *)(uintptr_t)0x8001f24cu;
#define ApplyMatrixLV(...) DOA_CALL(0x8001ed4cu __VA_OPT__(,) __VA_ARGS__)
#define MulMatrix2(...) DOA_CALL(0x8001f24cu __VA_OPT__(,) __VA_ARGS__)
#define local_20 (*(int32_t *)DOA_P(_esp + (-32)))
#define local_1c (*(int32_t *)DOA_P(_esp + (-28)))
#define local_18 (*(int32_t *)DOA_P(_esp + (-24)))
static uint64_t P_8001db48_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    int32_t param_2 = (int32_t)(a1);
  ApplyMatrixLV(param_1,param_2 + 0x14,&local_20);
  MulMatrix2(param_1,param_2);
  *(int *)DOA_P((param_2 + 0x14)) = local_20 + *(int *)DOA_P((param_1 + 0x14));
  *(int *)DOA_P((param_2 + 0x18)) = local_1c + *(int *)DOA_P((param_1 + 0x18));
  *(int *)DOA_P((param_2 + 0x1c)) = local_18 + *(int *)DOA_P((param_1 + 0x1c));
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8001db48(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 48;
    uint64_t r = P_8001db48_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef ApplyMatrixLV
#undef MulMatrix2
#undef local_20
#undef local_1c
#undef local_18
