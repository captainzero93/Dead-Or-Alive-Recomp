#include "../doa_port.h"
/* OV00 init_segment_fields_div_by_length_8009d244 @0x8009d244 size 224 */
#define PTR_LAB_800e5848 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800e5848u)))
static uint64_t P_8009d244_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    uint16_t * param_2 = (uint16_t *)DOA_P(a1);
    int32_t iVar1;
    int32_t iVar2;
  *(uint *)DOA_P((param_1 + 4)) = (*param_2 & 0xfff) >> 3;
  *(uint *)DOA_P((param_1 + 8)) = ((int)(short)*param_2 & 0xfffff000U) << 4 | (uint)param_2[2];
  *(int *)DOA_P((param_1 + 0x10)) = (int)(short)param_2[1];
  DOA_CALLP((((uint32_t *)DOA_P(0x800e5848u)))[param_2[3] & 7], a0, a1 + 6);
  iVar2 = *(int *)DOA_P((param_1 + 4));
  iVar1 = (*(int *)DOA_P((param_1 + 0x14)) - *(int *)DOA_P((param_1 + 0x10))) * 0x100;
  if (iVar2 == 0) {
    trap(0x1c00);
  }
  if ((iVar2 == -1) && (iVar1 == -0x80000000)) {
    trap(0x1800);
  }
  *(int *)DOA_P((param_1 + 0xc)) = iVar1 / iVar2 - *(int *)DOA_P((param_1 + 8)) * iVar2;
  return 0;

    return 0;
}
uint64_t P_OV00_8009d244(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_8009d244_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef PTR_LAB_800e5848
