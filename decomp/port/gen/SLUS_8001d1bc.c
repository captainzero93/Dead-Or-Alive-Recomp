#include "../doa_port.h"
/* SLUS copy_g_gs_unit_matrix_switch_set_entries_8001d1bc @0x8001d1bc size 132 */
#define PTR_LAB_800104f4 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800104f4u)))
#define g_gs_unit_m00 DOA_G(uint32_t, 0x80049ec0u)
#define g_gs_unit_m01 DOA_G(uint32_t, 0x80049ec4u)
#define g_gs_unit_m11 DOA_G(uint32_t, 0x80049ec8u)
#define g_gs_unit_m12 DOA_G(uint32_t, 0x80049eccu)
#define g_gs_unit_m22 DOA_G(uint32_t, 0x80049ed0u)
#define g_gs_unit_m_t0 DOA_G(uint32_t, 0x80049ed4u)
#define g_gs_unit_m_t1 DOA_G(uint32_t, 0x80049ed8u)
#define g_gs_unit_m_t2 DOA_G(uint32_t, 0x80049edcu)
static uint64_t P_8001d1bc_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t * param_1 = (uint32_t *)DOA_P(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    int32_t param_4 = (int32_t)(a3);
    uint32_t uVar1;
    uint32_t uVar2;
    uint32_t uVar3;
  uVar2 = g_gs_unit_m11;
  uVar1 = g_gs_unit_m01;
  *param_1 = g_gs_unit_m00;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  uVar2 = g_gs_unit_m_t0;
  uVar1 = g_gs_unit_m22;
  param_1[3] = g_gs_unit_m12;
  param_1[4] = uVar1;
  param_1[5] = uVar2;
  uVar1 = g_gs_unit_m_t2;
  param_1[6] = g_gs_unit_m_t1;
  param_1[7] = uVar1;
  uVar3 = (param_4 + -0x58) * 0x1000000 >> 0x18;
  switch (uVar3) {
  case 0: case 0x20:
    *(uint16_t *)(param_1 + 2) = (uint16_t)param_3; *(uint16_t *)(param_1 + 4) = (uint16_t)param_3;
    *(int16_t *)((uint8_t *)param_1 + 10) = -(int16_t)param_2; *(int16_t *)((uint8_t *)param_1 + 0xe) = (int16_t)param_2;
    break;
  case 1: case 0x21:
    *(uint16_t *)param_1 = (uint16_t)param_3; *(uint16_t *)(param_1 + 4) = (uint16_t)param_3;
    *(int16_t *)(param_1 + 1) = (int16_t)param_2; *(int16_t *)(param_1 + 3) = -(int16_t)param_2;
    break;
  case 2: case 0x22:
    *(uint16_t *)param_1 = (uint16_t)param_3; *(uint16_t *)(param_1 + 2) = (uint16_t)param_3;
    *(int16_t *)((uint8_t *)param_1 + 2) = -(int16_t)param_2; *(int16_t *)((uint8_t *)param_1 + 6) = (int16_t)param_2;
    break;
  default: break;
  }
  return 0;

    return 0;
}
uint64_t P_SLUS_8001d1bc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_8001d1bc_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef PTR_LAB_800104f4
#undef g_gs_unit_m00
#undef g_gs_unit_m01
#undef g_gs_unit_m11
#undef g_gs_unit_m12
#undef g_gs_unit_m22
#undef g_gs_unit_m_t0
#undef g_gs_unit_m_t1
#undef g_gs_unit_m_t2
