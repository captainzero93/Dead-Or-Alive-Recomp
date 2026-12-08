#include "../doa_port.h"
/* OV00 fighter_UpdateSwaySpeed @0x800a1e50 size 408 */
#define PTR_LAB_8009458c ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x8009458cu)))
#define g_fighter_sway_state_tbl DOA_G(uint16_t, 0x800fd69cu)
static code *const clamp_field_0_255_index_table_lookup_800a2060 __attribute__((unused)) = (code *)(uintptr_t)0x800a2060u;
static code *const clamp_field_0xc_0_255_index_table_lookup_800a20b0 __attribute__((unused)) = (code *)(uintptr_t)0x800a20b0u;
static code *const load_word_by_bit9_mask4_offset_800a2040 __attribute__((unused)) = (code *)(uintptr_t)0x800a2040u;
static code *const return_field2c_signed_by_mask_0xe00_shr10_800a2100 __attribute__((unused)) = (code *)(uintptr_t)0x800a2100u;
#define load_word_by_bit9_mask4_offset_800a2040(...) DOA_CALL(0x800a2040u __VA_OPT__(,) __VA_ARGS__)
#define clamp_field_0_255_index_table_lookup_800a2060(...) DOA_CALL(0x800a2060u __VA_OPT__(,) __VA_ARGS__)
#define clamp_field_0xc_0_255_index_table_lookup_800a20b0(...) DOA_CALL(0x800a20b0u __VA_OPT__(,) __VA_ARGS__)
#define return_field2c_signed_by_mask_0xe00_shr10_800a2100(...) DOA_CALL(0x800a2100u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800a1e50_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    int16_t sVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t iVar5;
    uint32_t uVar6;
    uint32_t uVar7;
  if ((&g_fighter_sway_state_tbl)[param_2] == 0) {
    iVar2 = return_field2c_signed_by_mask_0xe00_shr10_800a2100(param_1);
    iVar3 = load_word_by_bit9_mask4_offset_800a2040(param_1);
  }
  else {
    iVar2 = 0;
    iVar3 = 0;
  }
  if (*(int *)DOA_P((param_1 + 8)) < 1) {
    iVar5 = clamp_field_0xc_0_255_index_table_lookup_800a20b0(param_1);
    sVar1 = (&g_fighter_sway_state_tbl)[param_2];
    iVar4 = iVar5 >> 2;
    if (sVar1 != 4) {
      iVar4 = iVar5;
      if (sVar1 < 5) {
        if (1 < sVar1) {
          iVar4 = iVar5 - (iVar5 >> 2);
        }
      }
      else if (sVar1 == 5) {
        iVar4 = iVar5 << 1;
      }
    }
  }
  else {
    iVar4 = clamp_field_0_255_index_table_lookup_800a2060(param_1);
    {
      int32_t sw = (int32_t)((((int32_t)(uint16_t)(&g_fighter_sway_state_tbl)[param_2]) - 1) * 0x10000) >> 0x10;
      switch (sw) {
      case 0: case 1: iVar4 = iVar4 << 1; break;
      case 2: iVar4 = iVar4 * 2 - (iVar4 >> 2); break;
      case 3: iVar4 = iVar4 * 3; break;
      case 4: iVar4 = iVar4 << 2; break;
      default: break;
      }
    }
  }
  *(int *)DOA_P((param_1 + 4)) = (*(int *)DOA_P((param_1 + 8)) + iVar2 + iVar3) - iVar4;
  if (*(int *)DOA_P((param_1 + 4)) < 0x3d) {
    uVar6 = 0xffffffc4;
    if (-0x3d < *(int *)DOA_P((param_1 + 4))) goto LAB_800a1fcc;
  }
  else {
    uVar6 = 0x3c;
  }
  *(undefined4 *)DOA_P((param_1 + 4)) = uVar6;
LAB_800a1fcc:
  *(undefined4 *)DOA_P((param_1 + 8)) = *(undefined4 *)DOA_P((param_1 + 4));
  if (0xff < *(int *)DOA_P((param_1 + 0xc)) + *(int *)DOA_P((param_1 + 4))) {
    *(undefined4 *)DOA_P((param_1 + 8)) = 0;
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800a1e50(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 40;
    uint64_t r = P_800a1e50_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef PTR_LAB_8009458c
#undef g_fighter_sway_state_tbl
#undef load_word_by_bit9_mask4_offset_800a2040
#undef clamp_field_0_255_index_table_lookup_800a2060
#undef clamp_field_0xc_0_255_index_table_lookup_800a20b0
#undef return_field2c_signed_by_mask_0xe00_shr10_800a2100
