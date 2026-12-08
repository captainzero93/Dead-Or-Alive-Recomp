#include "../doa_port.h"
/* OV00 halve_three_angle_diffs_mask_0xfff_800a1278 @0x800a1278 size 388 */
static uint64_t P_800a1278_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    int32_t * param_2 = (int32_t *)DOA_P(a1);
    int32_t * param_3 = (int32_t *)DOA_P(a2);
    uint32_t local_10;
    uint32_t local_c;
    uint32_t local_8;
  local_10 = param_1 - g_doa_v0 & 0xfff;
  local_c = param_2[1] - param_3[1] & 0xfff;
  local_8 = param_2[2] - param_3[2] & 0xfff;
  if (((local_10 - 0x5c8 < 0x470) || (local_c - 0x5c8 < 0x470)) || (local_8 - 0x5c8 < 0x470)) {
    *param_2 = *param_2 + 0x800;
    param_2[1] = 0x800 - param_2[1];
    param_2[2] = param_2[2] + 0x800;
    local_10 = *param_2 - *param_3 & 0xfff;
    local_c = param_2[1] - param_3[1] & 0xfff;
    local_8 = param_2[2] - param_3[2] & 0xfff;
  }
  if (0x800 < local_10) {
    local_10 = local_10 - 0x1000;
  }
  *param_2 = *param_3 + ((int)local_10 >> 1);
  if (0x800 < local_c) {
    local_c = local_c - 0x1000;
  }
  param_2[1] = param_3[1] + ((int)local_c >> 1);
  if (0x800 < local_8) {
    local_8 = local_8 - 0x1000;
  }
  param_2[2] = param_3[2] + ((int)local_8 >> 1);
  return 0;

    return 0;
}
uint64_t P_OV00_800a1278(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_800a1278_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
