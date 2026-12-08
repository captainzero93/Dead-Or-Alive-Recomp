#include "../doa_port.h"
/* SLUS start_wipe_then_call_80081060 @0x80081060 size 68 */
#define g_report_wipe_index DOA_G(uint8_t, 0x80085448u)
static code *const sort_tiles_stepped_loop_8007d42c __attribute__((unused)) = (code *)(uintptr_t)0x8007d42cu;
static code *const team_DrawBattleReportLoop __attribute__((unused)) = (code *)(uintptr_t)0x800c4ff4u;
static code *const vs_LookupWipeColor __attribute__((unused)) = (code *)(uintptr_t)0x8007d610u;
#define sort_tiles_stepped_loop_8007d42c(...) DOA_CALL(0x8007d42cu __VA_OPT__(,) __VA_ARGS__)
#define vs_LookupWipeColor(...) DOA_CALL(0x8007d610u __VA_OPT__(,) __VA_ARGS__)
#define team_DrawBattleReportLoop(...) DOA_CALL(0x800c4ff4u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_80081060_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    char cVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint32_t uVar4;
  cVar1 = vs_LookupWipeColor(g_report_wipe_index);
  uVar2 = 4;
  uVar3 = 0x1dc;
  uVar4 = (uint)(byte)(cVar1 + 0x20U);
  sort_tiles_stepped_loop_8007d42c(4,0x1dc,cVar1 + 0x20U);
  team_DrawBattleReportLoop(uVar2,uVar3,uVar4,a3);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_80081060(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_80081060_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_report_wipe_index
#undef sort_tiles_stepped_loop_8007d42c
#undef vs_LookupWipeColor
#undef team_DrawBattleReportLoop
