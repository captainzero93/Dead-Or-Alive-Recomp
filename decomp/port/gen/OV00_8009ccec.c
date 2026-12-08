#include "../doa_port.h"
/* OV00 seek_stream_groups_dispatch_by_low3_bits_8009ccec @0x8009ccec size 532 */
#define PTR_decode_fields_then_divide_slope_8009cf00_800e5828 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800e5828u)))
#define PTR_LAB_800e5868 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800e5868u)))
#define DAT_800e5888 DOA_G(uint8_t, 0x800e5888u)
#define DAT_800ef980 DOA_G(uint8_t, 0x800ef980u)
#define DAT_800f0060 DOA_G(uint8_t, 0x800f0060u)
#define DAT_800fddb0 DOA_G(uint16_t, 0x800fddb0u)
static uint64_t P_8009ccec_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    uint16_t uVar1;
    int32_t iVar2;
    uint16_t * puVar3;
    int32_t * piVar4;
    int32_t iVar5;
    int32_t * piVar6;
    int32_t * piVar7;
    int32_t iVar8;
    int32_t local_38;
  piVar6 = (int *)DOA_P((&DAT_800f0060 + param_1 * 0x1a4));
  iVar8 = 0;
  local_38 = 0;
  do {
    piVar4 = piVar6 + 6;
    piVar7 = (int *)DOA_P((&DAT_800ef980 + iVar8 + param_1 * 0x3c));
    do {
      puVar3 = (ushort *)DOA_P(*piVar7);
      DOA_CALLP((((uint32_t *)DOA_P(0x800e5868u)))[*puVar3 & 7], piVar6,puVar3);
      *(undefined2 *)DOA_P(piVar4) = 0;
      iVar5 = (int)(short)(&DAT_800fddb0)[param_1];
      if (piVar4[-5] < iVar5) {
        do {
          iVar2 = piVar4[-5];
          puVar3 = (ushort *)DOA_P((*piVar7 + *(short *)DOA_P((&DAT_800e5888 + (*puVar3 & 7) * 2)) * 2));
          *piVar7 = (int)puVar3;
          iVar5 = iVar5 - iVar2;
          DOA_CALLP((((uint32_t *)DOA_P(0x800e5868u)))[*puVar3 & 7], piVar6,puVar3);
          if (piVar4[-5] == 0) {
            *piVar6 = 0;
            piVar4[-3] = 0;
            piVar4[-4] = 0;
            uVar1 = *puVar3;
            *(undefined2 *)DOA_P(piVar4) = 0x7777;
            piVar4[-1] = (int)(short)uVar1 & 0xfffffffcU;
            piVar4[-2] = (int)(short)uVar1 & 0xfffffffcU;
            goto LAB_8009ce9c;
          }
        } while (piVar4[-5] < iVar5);
      }
      *piVar6 = iVar5 + -1;
      DOA_CALLP((((uint32_t *)DOA_P(0x800e5828u)))[*puVar3 & 7], piVar6,puVar3);
LAB_8009ce9c:
      piVar4 = piVar4 + 7;
      piVar7 = piVar7 + 1;
      piVar6 = piVar6 + 7;
    } while ((int)piVar7 < (int)((int)(&DAT_800ef980 + iVar8 + param_1 * 0x3c) + 0xc));
    iVar8 = iVar8 + 0xc;
    local_38 = local_38 + 1;
    if (4 < local_38) {
      return 0;
    }
  } while( true );

    return 0;
}
uint64_t P_OV00_8009ccec(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 72;
    uint64_t r = P_8009ccec_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef PTR_decode_fields_then_divide_slope_8009cf00_800e5828
#undef PTR_LAB_800e5868
#undef DAT_800e5888
#undef DAT_800ef980
#undef DAT_800f0060
#undef DAT_800fddb0
