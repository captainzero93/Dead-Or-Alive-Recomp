#include "../doa_port.h"
/* OV02 opt_PlayVoiceSample (switch_on_tbl_snd_vab_ids_pick_table_call_func_8002cf2c_80096c84) @0x80096c84 size 524, hand C from asm.
   Picks the voice table for the current sound bank (_tbl_snd_vab_ids - 0x125, jump table 0x800947ec) and keys on entry a0 (6 bytes each).
   Banks without a table use the caller's $v1 as the entry pointer, as the original does. */
#define tbl_snd_vab_ids DOA_G(uint16_t, 0x8008de30u)
#define g_sfx_master_volume DOA_G(int8_t, 0x80093b48u)
static uint64_t P_80096c84_body(uint32_t a0)
{
    uint32_t idx = (uint32_t)(int32_t)(int16_t)(tbl_snd_vab_ids - 0x125), tbl = 0, e;
    if (idx < 0x24) switch (idx) {
        case 0x00: tbl = 0x800a10bcu; break;  case 0x01: tbl = 0x800a11d0u; break;
        case 0x04: tbl = 0x800a1298u; break;  case 0x08: tbl = 0x800a1348u; break;
        case 0x0c: tbl = 0x800a125cu; break;  case 0x0e: tbl = 0x800a1300u; break;
        case 0x10: tbl = 0x800a1478u; break;  case 0x12: tbl = 0x800a1430u; break;
        case 0x14: tbl = 0x800a1390u; break;  case 0x17: tbl = 0x800a13e0u; break;
        case 0x19: tbl = 0x800a14ccu; break;  case 0x23: tbl = 0x800a1200u; break;
    }
    e = tbl ? tbl + (uint32_t)((int32_t)(int16_t)a0 * 6) : doa_entry_reg(3);
    int32_t vol = g_sfx_master_volume;
    DOA_CALL(0x8002cf2cu, 0, 2, *(uint8_t *)DOA_P(e), (int32_t)*(int16_t *)DOA_P(e + 4),
             *(uint8_t *)DOA_P(e + 1), *(uint8_t *)DOA_P(e + 2), vol, vol);
    return g_doa_last;
}
uint64_t P_OV02_80096c84(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 48;
    uint64_t r = P_80096c84_body(a0);
    g_doa_sp = esp; return r;
}
