#include "../doa_port.h"
/* OV03 build_local_packet_from_two_tables_call_gte_rtps_build_gt3_packet_801ebdf8 @0x801ebdf8 size 140 */
#define DAT_801ebe88 DOA_G(uint8_t, 0x801ebe88u)
#define DAT_801ebe8c DOA_G(uint8_t, 0x801ebe8cu)
#define DAT_801ebfe0 DOA_G(uint8_t, 0x801ebfe0u)
static code *const gte_rtps_build_gt3_packet_800366dc __attribute__((unused)) = (code *)(uintptr_t)0x800366dcu;
#define gte_rtps_build_gt3_packet_800366dc(...) DOA_CALL(0x800366dcu __VA_OPT__(,) __VA_ARGS__)
#define local_10 (*(uint16_t *)DOA_P(_esp + (-16)))
#define _local_10 (*(uint32_t *)DOA_P(_esp + (-16)))
#define uStack_e (*(uint16_t *)DOA_P(_esp + (-14)))
#define local_c (*(uint32_t *)DOA_P(_esp + (-12)))
static uint64_t P_801ebdf8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
  local_c = *(undefined4 *)DOA_P((&DAT_801ebe8c + param_3 * 8));
  _local_10 = CONCAT22((short)((uint)*(undefined4 *)DOA_P((&DAT_801ebe88 + param_3 * 8)) >> 0x10), *(undefined2 *)DOA_P((&DAT_801ebfe0 + param_1 * 2)));
  gte_rtps_build_gt3_packet_800366dc(&local_10,param_2 * 0x20 + -0x7fe14018,param_4);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV03_801ebdf8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_801ebdf8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_801ebe88
#undef DAT_801ebe8c
#undef DAT_801ebfe0
#undef gte_rtps_build_gt3_packet_800366dc
#undef local_10
#undef _local_10
#undef uStack_e
#undef local_c
