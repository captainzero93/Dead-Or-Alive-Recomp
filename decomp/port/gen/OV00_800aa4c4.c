#include "../doa_port.h"
/* OV00 fighter_store_pos_and_prev_pos_800aa4c4 @0x800aa4c4 size 380 */
#define PTR_compute_two_angles_from_deltas_store_shorts_800aa640_800e9568 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800e9568u)))
#define DAT_800fc6d0 DOA_G(uint8_t, 0x800fc6d0u)
#define g_fighter_world_pos_x DOA_G(uint8_t, 0x80094108u)
#define g_game_paused DOA_G(uint8_t, 0x8008e37cu)
#define g_fighter_world_pos_y DOA_G(uint8_t, 0x8009410cu)
#define g_fighter_world_pos_z DOA_G(uint8_t, 0x80094110u)
#define g_fighter_pos_x_base DOA_G(uint8_t, 0x80085a58u)
#define g_fighter_head_pos_x DOA_G(uint8_t, 0x80094114u)
#define g_fighter_pos_z_base DOA_G(uint8_t, 0x80085a60u)
#define g_fighter_prev_pos_x_base DOA_G(uint8_t, 0x80085a68u)
#define g_fighter_prev_pos_z_base DOA_G(uint8_t, 0x80085a70u)
static code *const fighter_LoadBoneRotTables __attribute__((unused)) = (code *)(uintptr_t)0x800aa930u;
static code *const gte_LoadRotTrans_4 __attribute__((unused)) = (code *)(uintptr_t)0x800ab0dcu;
static code *const gte_StoreTrans __attribute__((unused)) = (code *)(uintptr_t)0x800ab12cu;
#define fighter_LoadBoneRotTables(...) DOA_CALL(0x800aa930u __VA_OPT__(,) __VA_ARGS__)
#define gte_LoadRotTrans_4(...) DOA_CALL(0x800ab0dcu __VA_OPT__(,) __VA_ARGS__)
#define gte_StoreTrans(...) DOA_CALL(0x800ab12cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800aa4c4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    int32_t iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    int32_t iVar5;
    uint8_t * puVar6;
    uint8_t * puVar7;
    int32_t iVar8;
  iVar5 = 0;
  puVar7 = &g_fighter_world_pos_x;
  puVar6 = &DAT_800fc6d0 + param_1 * 0x340;
  iVar8 = param_1 * 0x168;
  do {
    gte_LoadRotTrans_4(puVar6);
    gte_StoreTrans(puVar7 + param_1 * 0x168);
    if (g_game_paused == '\0') {
      iVar1 = param_1 * 0x1e0 + iVar5 * 0x20;
      uVar2 = *(undefined4 *)DOA_P((iVar1 + -0x7ff7a5a4));
      uVar3 = *(undefined4 *)DOA_P((&g_fighter_pos_z_base + iVar1));
      uVar4 = *(undefined4 *)DOA_P((iVar1 + -0x7ff7a59c));
      *(undefined4 *)DOA_P((&g_fighter_prev_pos_x_base + iVar1)) = *(undefined4 *)DOA_P((&g_fighter_pos_x_base + iVar1));
      *(undefined4 *)DOA_P((iVar1 + -0x7ff7a594)) = uVar2;
      *(undefined4 *)DOA_P((&g_fighter_prev_pos_z_base + iVar1)) = uVar3;
      *(undefined4 *)DOA_P((iVar1 + -0x7ff7a58c)) = uVar4;
      uVar2 = *(undefined4 *)DOA_P((&g_fighter_world_pos_y + iVar8));
      uVar3 = *(undefined4 *)DOA_P((&g_fighter_world_pos_z + iVar8));
      uVar4 = *(undefined4 *)DOA_P((&g_fighter_head_pos_x + iVar8));
      *(undefined4 *)DOA_P((&g_fighter_pos_x_base + iVar1)) = *(undefined4 *)DOA_P((&g_fighter_world_pos_x + iVar8));
      *(undefined4 *)DOA_P((iVar1 + -0x7ff7a5a4)) = uVar2;
      *(undefined4 *)DOA_P((&g_fighter_pos_z_base + iVar1)) = uVar3;
      *(undefined4 *)DOA_P((iVar1 + -0x7ff7a59c)) = uVar4;
    }
    fighter_LoadBoneRotTables(param_1,iVar5);
    if (iVar5 < 3) {
      DOA_CALLP((((uint32_t *)DOA_P(0x800e9568u)))[iVar5], param_1);
    }
    iVar8 = iVar8 + 0xc;
    puVar7 = puVar7 + 0xc;
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 0x20;
  } while (iVar5 < 0xf);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800aa4c4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 56;
    uint64_t r = P_800aa4c4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef PTR_compute_two_angles_from_deltas_store_shorts_800aa640_800e9568
#undef DAT_800fc6d0
#undef g_fighter_world_pos_x
#undef g_game_paused
#undef g_fighter_world_pos_y
#undef g_fighter_world_pos_z
#undef g_fighter_pos_x_base
#undef g_fighter_head_pos_x
#undef g_fighter_pos_z_base
#undef g_fighter_prev_pos_x_base
#undef g_fighter_prev_pos_z_base
#undef fighter_LoadBoneRotTables
#undef gte_LoadRotTrans_4
#undef gte_StoreTrans
