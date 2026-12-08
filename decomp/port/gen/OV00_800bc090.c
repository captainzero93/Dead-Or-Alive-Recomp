#include "../doa_port.h"
#define switchD_800bced0 ((code *)DOA_P(0x800bced0u))
/* OV00 math_RandomFromTableRow_2 @0x800bc090 size 136 */
#define tbl_random_table_rows_end DOA_G(int32_t, 0x80094af8u)
static code *const biosA0_rand __attribute__((unused)) = (code *)(uintptr_t)0x800161dcu;
#define biosA0_rand(...) DOA_CALL(0x800161dcu __VA_OPT__(,) __VA_ARGS__)
#define local_88 (*(uint32_t (*)[32])DOA_P(_esp + (-136)))
static uint64_t P_800bc090_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t uVar1;
  for (int i = 0; i < 32; i++) local_88[i] = DOA_G(uint32_t, 0x80094af8u + 4u * i);   /* copy the 2x16 table to the stack (asm 800bc0b0) */
  uVar1 = biosA0_rand();
  return DOA_RET(local_88[(param_1 & 0xff) * 0x10 + (uVar1 & 0xf)]);

    return 0;
}
uint64_t P_OV00_800bc090(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 152;
    uint64_t r = P_800bc090_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef switchdataD_80094b78
#undef tbl_random_table_rows_end
#undef biosA0_rand
#undef local_88
