#include "../doa_port.h"
/* SLUS build_object_table_from_header_8001e06c @0x8001e06c size 120 */
static uint64_t P_8001e06c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    uint32_t uVar1;
    int32_t iVar2;
    int32_t * piVar3;
    int32_t * piVar4;
    int32_t iVar5;
    int32_t iVar6;
    int32_t iVar7;
  uVar1 = *(uint *)DOA_P((param_1 + 8));
  iVar7 = *(int *)DOA_P((param_1 + 0xc));
  piVar4 = (int *)DOA_P((param_1 + 0x10));
  iVar6 = 0;
  if (0 < iVar7) {
    piVar3 = (int *)DOA_P((param_2 + 0xc));
    do {
      piVar3[-1] = param_1;
      piVar3[1] = param_1 + (uVar1 & 0xfffffffc);
      *piVar3 = (int)piVar4;
      iVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      iVar2 = 0;
      if (0 < iVar5) {
        do {
          iVar2 = iVar2 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar2 < iVar5);
      }
      iVar6 = iVar6 + 1;
      piVar3 = piVar3 + 6;
    } while (iVar6 < iVar7);
  }
  return DOA_RET(iVar7);

    return 0;
}
uint64_t P_SLUS_8001e06c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_8001e06c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
