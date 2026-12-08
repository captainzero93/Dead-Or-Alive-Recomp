#include "../doa_port.h"
/* SLUS gs_LinkOtTags @0x8001d0ac size 180 */
static uint64_t P_8001d0ac_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    uint32_t * puVar1;
    uint32_t * puVar2;
    uint32_t uVar3;
    uint32_t * puVar4;
    uint32_t * puVar5;
  puVar5 = ((uint32_t *)DOA_P(*(uint32_t *)DOA_P((param_1 + 4))));
  uVar3 = *puVar5;
  puVar4 = puVar5;
  puVar2 = puVar5;
  uint32_t guard = 0;
  while (puVar1 = puVar4, puVar4 = puVar5, (uVar3 & 0xffffff) != 0xffffff) {
    if (++guard > 400000u) { doa_trap(0x8001d0acu); doa_trap((uint32_t)(uintptr_t)puVar4 & 0xffffffu); doa_trap(a0); break; }   /* DOA debug: OT chain never ends (cycle) */
    puVar5 = (uint *)DOA_P((*puVar4 & 0xffffff));
    uVar3 = *puVar5;
    puVar2 = puVar1;
  }
  puVar4 = (uint *)DOA_P(((*(int *)DOA_P((param_1 + 0xc)) - *(int *)DOA_P((param_2 + 8))) * 4 + *(int *)DOA_P((param_2 + 4))));
  *puVar2 = *puVar2 & 0xff000000 | *puVar4 & 0xffffff;
  *puVar4 = *puVar4 & 0xff000000 | *(uint *)DOA_P((param_1 + 0x10)) & 0xffffff;
  return DOA_RET(param_2);

    return 0;
}
uint64_t P_SLUS_8001d0ac(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_8001d0ac_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
