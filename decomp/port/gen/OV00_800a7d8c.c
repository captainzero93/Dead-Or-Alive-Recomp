#include "../doa_port.h"
/* OV00 compute_angle_from_two_ints_table_lookup_800a7d8c @0x800a7d8c size 380 */
#define DAT_8004012c DOA_G(uint8_t, 0x8004012cu)
static uint64_t P_800a7d8c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    bool bVar1;
    bool bVar2;
    int32_t iVar3;
    int32_t iVar4;
  bVar1 = (int)param_1 < 0;
  if (bVar1) {
    param_1 = -param_1;
  }
  bVar2 = (int)param_2 < 0;
  if (bVar2) {
    param_2 = -param_2;
  }
  if ((param_1 != 0) || (iVar3 = 0, param_2 != 0)) {
    if ((int)param_2 < (int)param_1) {
      iVar3 = (int)param_1 >> 10;
      if ((param_2 & 0x7fe00000) == 0) {
        iVar4 = (int)(param_2 << 10) / (int)param_1;
        if (param_1 == 0) {
          trap(0x1c00);
        }
        if ((param_1 == 0xffffffff) && (param_2 << 10 == -0x80000000)) {
          trap(0x1800);
        }
      }
      else {
        iVar4 = (int)param_2 / iVar3;
        if (iVar3 == 0) {
          trap(0x1c00);
        }
        if ((iVar3 == -1) && (param_2 == 0x80000000)) {
          trap(0x1800);
        }
      }
      iVar3 = (int)*(short *)DOA_P((&DAT_8004012c + iVar4 * 2));
    }
    else {
      iVar3 = (int)param_2 >> 10;
      if ((param_1 & 0x7fe00000) == 0) {
        iVar4 = (int)(param_1 << 10) / (int)param_2;
        if (param_2 == 0) {
          trap(0x1c00);
        }
        if ((param_2 == 0xffffffff) && (param_1 << 10 == -0x80000000)) {
          trap(0x1800);
        }
      }
      else {
        iVar4 = (int)param_1 / iVar3;
        if (iVar3 == 0) {
          trap(0x1c00);
        }
        if ((iVar3 == -1) && (param_1 == 0x80000000)) {
          trap(0x1800);
        }
      }
      iVar3 = 0x400 - *(short *)DOA_P((&DAT_8004012c + iVar4 * 2));
    }
    if (bVar1) {
      iVar3 = 0x800 - iVar3;
    }
    if (bVar2) {
      iVar3 = -iVar3;
    }
  }
  return DOA_RET(iVar3);

    return 0;
}
uint64_t P_OV00_800a7d8c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_800a7d8c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_8004012c
