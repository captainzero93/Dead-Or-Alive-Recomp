#include "../doa_port.h"
/* OV00 store_three_scaled_table_products_to_g_fighter_vel_800be0a8 @0x800be0a8 size 164 */
#define g_fighter_vel_x DOA_G(uint32_t, 0x800f04e0u)
#define g_fighter_vel_z DOA_G(uint32_t, 0x800f0510u)
#define g_fighter_vel_x_alt DOA_G(uint32_t, 0x800f053cu)
static uint64_t P_800be0a8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
    int32_t param_4 = (int32_t)(a3);
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
  iVar3 = (param_1 & 0xfff) * 4;
  iVar2 = g_doa_v1 + 0xfff >> 0xc;
  iVar1 = *(short *)DOA_P((iVar3 + param_4)) * iVar2;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  g_fighter_vel_x = iVar1 >> 0xc;
  iVar1 = *(short *)DOA_P((param_2 + param_4 + -2)) * param_3;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  g_fighter_vel_z = iVar1 >> 0xc;
  iVar2 = *(short *)DOA_P((iVar3 + param_4 + -2)) * iVar2;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xfff;
  }
  g_fighter_vel_x_alt = iVar2 >> 0xc;
  return 0;

    return 0;
}
uint64_t P_OV00_800be0a8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_800be0a8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_fighter_vel_x
#undef g_fighter_vel_z
#undef g_fighter_vel_x_alt
