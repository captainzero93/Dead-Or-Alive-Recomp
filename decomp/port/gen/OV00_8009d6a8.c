#include "../doa_port.h"
/* OV00 step_5x3_counters_call_table_fn_on_match_8009d6a8 @0x8009d6a8 size 572 */
#define PTR_init_segment_fields_div_by_length_8009d244_800e5808 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800e5808u)))
#define DAT_800e5888 DOA_G(uint8_t, 0x800e5888u)
#define DAT_800ef980 DOA_G(uint8_t, 0x800ef980u)
#define DAT_800f0060 DOA_G(uint8_t, 0x800f0060u)
#define DAT_800f0064 DOA_G(uint8_t, 0x800f0064u)
#define DAT_800f007c DOA_G(uint8_t, 0x800f007cu)
#define DAT_800f0098 DOA_G(uint8_t, 0x800f0098u)
#define DAT_800f01b0 DOA_G(uint8_t, 0x800f01b0u)
#define DAT_800f01b4 DOA_G(uint8_t, 0x800f01b4u)
#define DAT_800f01c8 DOA_G(uint8_t, 0x800f01c8u)
static uint64_t P_8009d6a8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    uint32_t uVar1;
    int32_t iVar2;
    int32_t iVar3;
    uint16_t * puVar4;
    int32_t iVar5;
    int32_t iVar6;
    int32_t iVar7;
    int32_t iVar8;
    int32_t iVar9;
    int32_t iVar10;
    int32_t iVar11;
  if (((param_2 == 0) || (iVar2 = param_1 * 0x1a4, *(int *)DOA_P((&DAT_800f01b0 + iVar2)) != *(int *)DOA_P((&DAT_800f01b4 + iVar2)) + -1)) || (*(short *)DOA_P((&DAT_800f01c8 + iVar2)) != 0x7777)) {
    iVar11 = 0;
    iVar5 = 0;
    iVar9 = 0;
    iVar10 = param_1 * 0x1a4;
    iVar2 = iVar10;
    do {
      iVar6 = 0;
      if (param_2 != 0) {
        *(int *)DOA_P((&DAT_800f0060 + iVar2)) = *(int *)DOA_P((&DAT_800f0060 + iVar2)) + 1;
        *(int *)DOA_P((&DAT_800f007c + iVar2)) = *(int *)DOA_P((&DAT_800f007c + iVar2)) + 1;
        *(int *)DOA_P((&DAT_800f0098 + iVar2)) = *(int *)DOA_P((&DAT_800f0098 + iVar2)) + 1;
      }
      iVar7 = 0;
      iVar8 = iVar9;
      do {
        iVar3 = iVar8 + iVar10;
        if (*(int *)DOA_P((&DAT_800f0060 + iVar3)) == *(int *)DOA_P((&DAT_800f0064 + iVar3))) {
          *(undefined4 *)DOA_P((&DAT_800f0060 + iVar3)) = 0;
          puVar4 = ((uint16_t *)DOA_P(*(uint32_t *)DOA_P((&DAT_800ef980 + iVar6 * 4 + iVar11 + param_1 * 0x3c))));
          puVar4 = puVar4 + *(short *)DOA_P((&DAT_800e5888 + (*puVar4 & 7) * 2));
          *(uint32_t *)DOA_P((&DAT_800ef980 + iVar6 * 4 + iVar11 + param_1 * 0x3c)) = DOA_U(puVar4);
          DOA_CALLP((((uint32_t *)DOA_P(0x800e5808u)))[*puVar4 & 7], &DAT_800f0060 + iVar7 + iVar10 + iVar9, puVar4);
        }
        iVar8 = iVar8 + 0x1c;
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + 0x1c;
      } while (iVar6 < 3);
      iVar11 = iVar11 + 0xc;
      iVar9 = iVar9 + 0x54;
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + 0x54;
    } while (iVar5 < 5);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x8000;
  }
  return DOA_RET(uVar1);

    return 0;
}
uint64_t P_OV00_8009d6a8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 72;
    uint64_t r = P_8009d6a8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef PTR_init_segment_fields_div_by_length_8009d244_800e5808
#undef DAT_800e5888
#undef DAT_800ef980
#undef DAT_800f0060
#undef DAT_800f0064
#undef DAT_800f007c
#undef DAT_800f0098
#undef DAT_800f01b0
#undef DAT_800f01b4
#undef DAT_800f01c8
