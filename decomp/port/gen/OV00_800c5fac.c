#include "../doa_port.h"
/* OV00 timeattack_CalcSegmentTimeTail @0x800c5fac size 232 */
#define g_play_time_seconds DOA_G(uint8_t, 0x8008fc8cu)
#define g_play_time_hours DOA_G(uint8_t, 0x80092858u)
#define g_timeattack_stage_time_ref DOA_G(uint8_t, 0x800f4de8u)
#define g_timeattack_stage_start DOA_G(uint8_t, 0x800f3ea9u)
#define g_play_time_minutes DOA_G(uint8_t, 0x80092868u)
#define g_timeattack_stage_count DOA_G(uint8_t, 0x800f4e10u)
static uint64_t P_800c5fac_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint8_t * param_2 = (uint8_t *)DOA_P(a1);
    uint8_t bVar1;
    uint8_t cVar2;
  cVar2 = (uint8_t)(g_doa_v1 - (uint)g_timeattack_stage_start);
  param_2[2] = cVar2;
  if ((int)((g_doa_v1 - (uint)g_timeattack_stage_start) * 0x1000000) < 0) {
    param_2[2] = cVar2 + 'd';
    param_2[1] = param_2[1] + -1;
  }
  bVar1 = param_2[1];
  cVar2 = (uint8_t)((uint)bVar1 - (uint)g_timeattack_stage_count);
  param_2[1] = cVar2;
  if ((int)(((uint)bVar1 - (uint)g_timeattack_stage_count) * 0x1000000) < 0) {
    param_2[1] = cVar2 + '<';
    *param_2 = *param_2 + -1;
  }
  *param_2 = *param_2 - g_timeattack_stage_time_ref;
  g_timeattack_stage_time_ref = g_play_time_hours;
  g_timeattack_stage_count = g_play_time_minutes;
  g_timeattack_stage_start = (uint8_t)(((uint)g_play_time_seconds * 100) / 0x3c);
  return 0;

    return 0;
}
uint64_t P_OV00_800c5fac(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_800c5fac_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_play_time_seconds
#undef g_play_time_hours
#undef g_timeattack_stage_time_ref
#undef g_timeattack_stage_start
#undef g_play_time_minutes
#undef g_timeattack_stage_count
