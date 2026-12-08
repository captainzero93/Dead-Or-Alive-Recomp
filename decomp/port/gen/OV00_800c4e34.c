#include "../doa_port.h"
/* OV00 fighter_PickRandomCostume @0x800c4e34 size 360 */
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define tbl_fighter_slot_map (*(uint8_t (*)[14])0x800833c8u)
#define g_costume_count_by_char DOA_G(uint8_t, 0x80092f84u)
static code *const biosA0_rand __attribute__((unused)) = (code *)(uintptr_t)0x800161dcu;
#define biosA0_rand(...) DOA_CALL(0x800161dcu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800c4e34_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    int32_t iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint8_t bVar4;
  uVar2 = param_1 & 0xff;
  if (g_p1_00_is_human[uVar2].hdr.g_player_ctrl_type == 0) {
    bVar4 = (&g_costume_count_by_char) [tbl_fighter_slot_map[g_p1_00_is_human[uVar2].hdr.g_player_char_id]] + 1;
  }
  else {
    bVar4 = (&g_costume_count_by_char) [tbl_fighter_slot_map[g_p1_00_is_human[uVar2].hdr.g_player_char_id]];
  }
  if (*(byte *)DOA_P((tbl_fighter_slot_map[g_p1_00_is_human[uVar2].hdr.g_player_char_id] + 0x80083418)) < bVar4) {
    bVar4 = *(byte *)DOA_P((tbl_fighter_slot_map[g_p1_00_is_human[uVar2].hdr.g_player_char_id] + 0x80083418));
  }
  iVar1 = biosA0_rand();
  uVar3 = (uint)bVar4;
  if (uVar3 == 0) {
    trap(0x1c00);
  }
  if ((uVar3 == 0xffffffff) && (iVar1 == -0x80000000)) {
    trap(0x1800);
  }
  bVar4 = (byte)(iVar1 % (int)uVar3);
  g_p1_00_is_human[uVar2].hdr.g_player_costume = bVar4;
  if (((*(uint32_t *)&g_p1_00_is_human[uVar2].hdr) & 0xffff00) == ((*(uint32_t *)&g_p1_00_is_human[(param_1 ^ 1) & 0xff].hdr) & 0xffff00)) {
    g_p1_00_is_human[uVar2].hdr.g_player_costume = bVar4 + 1;
  }
  if (uVar3 <= g_p1_00_is_human[uVar2].hdr.g_player_costume) {
    g_p1_00_is_human[uVar2].hdr.g_player_costume = 0;
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800c4e34(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_800c4e34_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_p1_00_is_human
#undef tbl_fighter_slot_map
#undef g_costume_count_by_char
#undef biosA0_rand
