#include "../doa_port.h"
/* OV00 model_LoadPartFlagsByMove_2 @0x800ab86c size 312 */
#define tbl_part_flags_by_move_a DOA_G(uint8_t, 0x800ea6b8u)
#define tbl_part_flags_by_move_b DOA_G(uint8_t, 0x800ea6c0u)
#define tbl_part_flags_by_move_c DOA_G(uint8_t, 0x800ea6c8u)
static uint64_t P_800ab86c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    uint8_t uVar1;
    int32_t iVar2;
    uint8_t * puVar3;
    uint8_t * puVar4;
  if ((((g_doa_v1 == 0x2b) || (g_doa_v1 == 0x160)) || (g_doa_v1 == 0x15e)) || ((g_doa_v1 == 0x28 || (g_doa_v1 == 0x2f)))) {
    puVar4 = (undefined1 *)DOA_P((param_2 + 0x12));
    puVar3 = &tbl_part_flags_by_move_a;
    iVar2 = 0;
    if (*(uint8_t *)DOA_P((param_2 + 9)) != '\0') {
      do {
        uVar1 = *puVar3;
        puVar3 = puVar3 + 1;
        iVar2 = iVar2 + 1;
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      } while (iVar2 < (int)(uint)*(byte *)DOA_P((param_2 + 9)));
      return DOA_RET(1);
    }
  }
  else if (((g_doa_v1 == 0x2a) || (g_doa_v1 - 0x161U < 2)) || (g_doa_v1 == 0x15f)) {
    puVar4 = (undefined1 *)DOA_P((param_2 + 0x12));
    puVar3 = &tbl_part_flags_by_move_b;
    iVar2 = 0;
    if (*(uint8_t *)DOA_P((param_2 + 9)) != '\0') {
      do {
        uVar1 = *puVar3;
        puVar3 = puVar3 + 1;
        iVar2 = iVar2 + 1;
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      } while (iVar2 < (int)(uint)*(byte *)DOA_P((param_2 + 9)));
      return DOA_RET(1);
    }
  }
  else {
    if (g_doa_v1 != 0x2c) {
      return 0;
    }
    puVar4 = (undefined1 *)DOA_P((param_2 + 0x12));
    puVar3 = &tbl_part_flags_by_move_c;
    iVar2 = 0;
    if (*(uint8_t *)DOA_P((param_2 + 9)) != '\0') {
      do {
        uVar1 = *puVar3;
        puVar3 = puVar3 + 1;
        iVar2 = iVar2 + 1;
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      } while (iVar2 < (int)(uint)*(byte *)DOA_P((param_2 + 9)));
    }
  }
  return DOA_RET(1);

    return 0;
}
uint64_t P_OV00_800ab86c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_800ab86c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef tbl_part_flags_by_move_a
#undef tbl_part_flags_by_move_b
#undef tbl_part_flags_by_move_c
