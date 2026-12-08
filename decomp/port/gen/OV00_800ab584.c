#include "../doa_port.h"
/* OV00 model_ClearAnimState_2 @0x800ab584 size 156 */
#define g_model_anim_reset_flag DOA_G(uint8_t, 0x801038d4u)
static uint64_t P_800ab584_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t * puVar1;
    uint16_t * puVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t iVar5;
    int32_t iVar6;
    int32_t in_t0 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    int32_t iVar7;
  iVar6 = 0;
  if (*(char *)DOA_P((in_t0 + 9)) != '\0') {
    iVar7 = 0x60;
    iVar5 = in_t0;
    do {
      iVar4 = 0;
      if (*(char *)DOA_P((iVar5 + 10)) != '\0') {
        puVar2 = (undefined2 *)DOA_P((in_t0 + iVar7));
        do {
          iVar3 = 0xf;
          puVar1 = puVar2 + 0xf;
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[0x14] = 0;
          do {
            puVar1[4] = 0;
            iVar3 = iVar3 + -1;
            puVar1 = puVar1 + -1;
          } while (-1 < iVar3);
          iVar4 = iVar4 + 1;
          puVar2 = puVar2 + 0x1e;
        } while (iVar4 < (int)(uint)*(byte *)DOA_P((iVar5 + 10)));
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0xf0;
    } while (iVar6 < (int)(uint)*(byte *)DOA_P((in_t0 + 9)));
  }
  g_model_anim_reset_flag = 1;
  return 0;

    return 0;
}
uint64_t P_OV00_800ab584(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_800ab584_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_model_anim_reset_flag
