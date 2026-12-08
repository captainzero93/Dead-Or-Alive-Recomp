#include "../doa_port.h"
/* OV00 loop3_indirect_dispatch_interp_poly_8009cadc @0x8009cadc size 528 */
#define PTR_decode_fields_then_divide_slope_8009cf00_800e5828 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800e5828u)))
#define PTR_LAB_800e5868 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800e5868u)))
#define DAT_800e5888 DOA_G(uint8_t, 0x800e5888u)
#define DAT_800f01b0 DOA_G(uint8_t, 0x800f01b0u)
#define DAT_800fff40 DOA_G(uint16_t, 0x800fff40u)
#define DAT_801036e0 DOA_G(uint8_t, 0x801036e0u)
static uint64_t P_8009cadc_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    bool bVar1;
    uint16_t * puVar2;
    int32_t iVar3;
    int32_t * piVar4;
    int32_t iVar5;
    int32_t iVar6;
    int32_t iVar7;
  iVar7 = 2;
  iVar5 = 8;
  iVar6 = 0x38;
  do {
    piVar4 = (int *)DOA_P((&DAT_800f01b0 + iVar6 + param_1 * 0x1a4));
    puVar2 = ((uint16_t *)DOA_P(*(uint32_t *)DOA_P((iVar5 + param_1 * 0x3c + -0x7ff10650))));
    iVar3 = (short)(&DAT_800fff40)[param_1] + -1;
    DOA_CALLP((((uint32_t *)DOA_P(0x800e5868u)))[*puVar2 & 7], piVar4,puVar2);
    bVar1 = piVar4[1] < iVar3;
    do {
      if (!bVar1) goto LAB_8009cc2c;
      puVar2 = puVar2 + *(short *)DOA_P((&DAT_800e5888 + (*puVar2 & 7) * 2));
      iVar3 = iVar3 - piVar4[1];
      DOA_CALLP((((uint32_t *)DOA_P(0x800e5868u)))[*puVar2 & 7], piVar4,puVar2);
      bVar1 = piVar4[1] < iVar3;
    } while (piVar4[1] != 0);
    iVar3 = 1;
LAB_8009cc2c:
    *piVar4 = iVar3 + -1;
    DOA_CALLP((((uint32_t *)DOA_P(0x800e5828u)))[*puVar2 & 7], piVar4,puVar2);
    iVar6 = iVar6 + -0x38;
    iVar7 = iVar7 + -2;
    *(int *)DOA_P((&DAT_801036e0 + param_1 * 0xc + iVar5)) = ((piVar4[2] * *piVar4 + piVar4[3]) * *piVar4 >> 10) + (piVar4[4] >> 2);
    iVar5 = iVar5 + -8;
    if (iVar7 < 0) {
      return 0;
    }
  } while( true );

    return 0;
}
uint64_t P_OV00_8009cadc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 72;
    uint64_t r = P_8009cadc_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef PTR_decode_fields_then_divide_slope_8009cf00_800e5828
#undef PTR_LAB_800e5868
#undef DAT_800e5888
#undef DAT_800f01b0
#undef DAT_800fff40
#undef DAT_801036e0
