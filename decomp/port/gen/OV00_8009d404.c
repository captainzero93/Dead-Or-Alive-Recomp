#include "../doa_port.h"
/* OV00 init_segment_fields_div_no_offset_8009d404 @0x8009d404 size 184 */
#define PTR_LAB_800e5848 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800e5848u)))
static uint64_t P_8009d404_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    uint16_t * param_2 = (uint16_t *)DOA_P(a1);
    uint16_t uVar1;
    int32_t iVar2;
    int32_t iVar3;
  uVar1 = *param_2;
  *(undefined4 *)DOA_P((param_1 + 8)) = 0;
  *(uint *)DOA_P((param_1 + 4)) = (uVar1 & 0xfff) >> 3;
  *(int *)DOA_P((param_1 + 0x10)) = (int)(short)param_2[1];
  DOA_CALLP((((uint32_t *)DOA_P(0x800e5848u)))[param_2[2] & 7], a0, a1 + 4);
  iVar3 = *(int *)DOA_P((param_1 + 4));
  iVar2 = (*(int *)DOA_P((param_1 + 0x14)) - *(int *)DOA_P((param_1 + 0x10))) * 0x100;
  if (iVar3 == 0) {
    trap(0x1c00);
  }
  if ((iVar3 == -1) && (iVar2 == -0x80000000)) {
    trap(0x1800);
  }
  *(int *)DOA_P((param_1 + 0xc)) = iVar2 / iVar3;
  return 0;

    return 0;
}
uint64_t P_OV00_8009d404(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_8009d404_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef PTR_LAB_800e5848
