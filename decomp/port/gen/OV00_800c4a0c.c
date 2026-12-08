#include "../doa_port.h"
#define s______013254_800ebd2c (*(char (*)[1])0x800ebd2cu)
/* OV00 gfx_build_two_sprite_prims_from_buf_800c4a0c @0x800c4a0c size 964 */
#define gsym_800ebd2c (*(char (*)[12])0x800ebd2cu)
#define DAT_800ebd3c DOA_G(uint16_t, 0x800ebd3cu)
#define DAT_800ebd3e DOA_G(uint16_t, 0x800ebd3eu)
#define DAT_800ebd44 DOA_G(uint16_t, 0x800ebd44u)
#define DAT_800ebd46 DOA_G(uint16_t, 0x800ebd46u)
#define g_team_battle_buf_a DOA_G(uint8_t, 0x8012d000u)
#define DAT_800ebd4c DOA_G(uint8_t, 0x800ebd4cu)
#define g_team_battle_buf_b DOA_G(uint8_t, 0x8018a800u)
#define DAT_800ef8f0 DOA_G(uint8_t, 0x800ef8f0u)
#define DAT_800ef8f4 DOA_G(uint8_t, 0x800ef8f4u)
#define DAT_800ef8f5 DOA_G(uint8_t, 0x800ef8f5u)
#define DAT_800ef8f6 DOA_G(uint8_t, 0x800ef8f6u)
#define g_mcard_menu_active DOA_G(uint8_t, 0x800943ddu)
#define DAT_800ef8f8 DOA_G(uint16_t, 0x800ef8f8u)
#define DAT_800ef8fa DOA_G(uint16_t, 0x800ef8fau)
#define DAT_800ef8fc DOA_G(uint16_t, 0x800ef8fcu)
#define DAT_800ef8fe DOA_G(uint16_t, 0x800ef8feu)
#define DAT_800ef910 DOA_G(uint8_t, 0x800ef910u)
#define DAT_800ef918 DOA_G(uint16_t, 0x800ef918u)
#define DAT_800ef91c DOA_G(uint16_t, 0x800ef91cu)
#define g_gfx_draw_buffer_idx DOA_G(uint8_t, 0x8008dedcu)
#define _g_gfx_draw_buffer_idx DOA_G(int32_t, 0x8008dedcu)
#define buf_gpu_ot_clear_table DOA_G(uint8_t, 0x80093e30u)
#define buf_gpu_draw_prims DOA_G(uint8_t, 0x80093e34u)
static code *const AddPrim __attribute__((unused)) = (code *)(uintptr_t)0x800181b8u;
static code *const DrawSync __attribute__((unused)) = (code *)(uintptr_t)0x80018ae8u;
static code *const cd_FadeAndReadFile __attribute__((unused)) = (code *)(uintptr_t)0x8004c8e4u;
static code *const gpu_ClearFrameBuffers __attribute__((unused)) = (code *)(uintptr_t)0x8006ae38u;
static code *const gs_SortSprite __attribute__((unused)) = (code *)(uintptr_t)0x8001babcu;
static code *const loop_tim_blocks_call_loadimage_with_xy_offsets_80036ae8 __attribute__((unused)) = (code *)(uintptr_t)0x80036ae8u;
static code *const store_3_at_byte3_and_0x60_at_byte7_800183d4 __attribute__((unused)) = (code *)(uintptr_t)0x800183d4u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
#define AddPrim(...) DOA_CALL(0x800181b8u __VA_OPT__(,) __VA_ARGS__)
#define store_3_at_byte3_and_0x60_at_byte7_800183d4(...) DOA_CALL(0x800183d4u __VA_OPT__(,) __VA_ARGS__)
#define DrawSync(...) DOA_CALL(0x80018ae8u __VA_OPT__(,) __VA_ARGS__)
#define gs_SortSprite(...) DOA_CALL(0x8001babcu __VA_OPT__(,) __VA_ARGS__)
#define loop_tim_blocks_call_loadimage_with_xy_offsets_80036ae8(...) DOA_CALL(0x80036ae8u __VA_OPT__(,) __VA_ARGS__)
#define cd_FadeAndReadFile(...) DOA_CALL(0x8004c8e4u __VA_OPT__(,) __VA_ARGS__)
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define gpu_ClearFrameBuffers(...) DOA_CALL(0x8006ae38u __VA_OPT__(,) __VA_ARGS__)
#define local_70 (*(uint32_t (*)[8])DOA_P(_esp + (-112)))
#define local_50 (*(uint32_t *)DOA_P(_esp + (-80)))
#define auStack_4c (*(uint8_t (*)[36])DOA_P(_esp + (-76)))
static uint64_t P_800c4a0c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t param_1 = (uint8_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint16_t uVar1;
    uint32_t * puVar2;
    int32_t iVar3;
    uint32_t * puVar4;
    int32_t iVar5;
    uint16_t * puVar6;
    uint8_t * unaff_s1 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    uint8_t * puVar7;
    uint8_t * puVar8;
  gpu_ClearFrameBuffers();
  thread_Sleep(1);
  if (param_1 == 0) {
    unaff_s1 = &g_team_battle_buf_a;
  }
  else if (param_1 == 1) {
    unaff_s1 = &g_team_battle_buf_b;
  }
  g_mcard_menu_active = 1;
  cd_FadeAndReadFile((ushort)(byte)s______013254_800ebd2c[param_2 & 0xff],unaff_s1);
  loop_tim_blocks_call_loadimage_with_xy_offsets_80036ae8 (unaff_s1,0,(ushort)param_1 << 8,0,(ushort)param_1 * 8);
  DrawSync(0);
  puVar4 = local_70;
  iVar5 = 0;
  puVar6 = (undefined2 *)DOA_P((&DAT_800ebd4c + (uint)param_1 * 4));
  iVar3 = 0;
  puVar2 = &local_50;
  g_mcard_menu_active = 0;
  do {
    *puVar4 = 0x1000000;
    *(undefined2 *)DOA_P((puVar2 + -7)) = *(undefined2 *)DOA_P(((int)&DAT_800ebd3c + iVar3));
    puVar4 = puVar4 + 9;
    *(undefined2 *)DOA_P(((int)puVar2 + -0x1a)) = *(undefined2 *)DOA_P(((int)&DAT_800ebd3e + iVar3));
    iVar5 = iVar5 + 1;
    *(undefined2 *)DOA_P((puVar2 + -6)) = *(undefined2 *)DOA_P(((int)&DAT_800ebd44 + iVar3));
    uVar1 = *(undefined2 *)DOA_P(((int)&DAT_800ebd46 + iVar3));
    iVar3 = iVar3 + 4;
    *(undefined2 *)DOA_P((puVar2 + -4)) = 0;
    *(ushort *)DOA_P(((int)puVar2 + -0xe)) = (ushort)param_1 * 8 + 0x1f0;
    *(undefined2 *)DOA_P(((int)puVar2 + -0x16)) = uVar1;
    uVar1 = *puVar6;
    puVar6 = puVar6 + 1;
    *(undefined1 *)DOA_P(((int)puVar2 + -0x12)) = 0;
    *(undefined1 *)DOA_P(((int)puVar2 + -0x11)) = 0;
    *(undefined1 *)DOA_P((puVar2 + -3)) = 0x80;
    *(undefined1 *)DOA_P(((int)puVar2 + -0xb)) = 0x80;
    *(undefined1 *)DOA_P(((int)puVar2 + -10)) = 0x80;
    *(undefined2 *)DOA_P((puVar2 + -2)) = 0;
    *(undefined2 *)DOA_P(((int)puVar2 + -6)) = 0;
    *(undefined2 *)DOA_P((puVar2 + -1)) = 0x1000;
    *(undefined2 *)DOA_P(((int)puVar2 + -2)) = 0x1000;
    *puVar2 = 0;
    *(undefined2 *)DOA_P((puVar2 + -5)) = uVar1;
    puVar2 = puVar2 + 9;
  } while (iVar5 < 2);
  iVar5 = 0;
  puVar7 = &DAT_800ef8f0;
  puVar8 = puVar7;
  iVar3 = iVar5;
  do {
    do {
      store_3_at_byte3_and_0x60_at_byte7_800183d4(puVar7);
      if (s______013254_800ebd2c[param_2 & 0xff] == '2') {
        (&DAT_800ef8f4)[iVar5] = 0x10;
        (&DAT_800ef8f5)[iVar5] = 0x10;
        (&DAT_800ef8f6)[iVar5] = 0x10;
      }
      else {
        (&DAT_800ef8f4)[iVar5] = 0xff;
        (&DAT_800ef8f5)[iVar5] = 0xff;
        (&DAT_800ef8f6)[iVar5] = 0xff;
      }
      *(undefined2 *)DOA_P(((int)&DAT_800ef8fe + iVar5)) = 0xde;
      *(undefined2 *)DOA_P(((int)&DAT_800ef8fa + iVar5)) = 0xff7a;
      iVar5 = iVar5 + 0x20;
      puVar7 = puVar7 + 0x20;
    } while (iVar5 < iVar3 + 0x40);
    *(undefined2 *)DOA_P(((int)&DAT_800ef8fc + iVar3)) = 0x40;
    *(undefined2 *)DOA_P(((int)&DAT_800ef8f8 + iVar3)) = 0xff00;
    *(undefined2 *)DOA_P(((int)&DAT_800ef91c + iVar3)) = 0x41;
    *(undefined2 *)DOA_P(((int)&DAT_800ef918 + iVar3)) = 0xbe;
    iVar5 = iVar3 + 0x10;
    puVar7 = puVar8 + 0x10;
    puVar8 = puVar7;
    iVar3 = iVar5;
  } while (iVar5 < 0x20);
  iVar3 = 0;
  do {
    thread_Sleep(1);
    gs_SortSprite(local_70,&buf_gpu_ot_clear_table + _g_gfx_draw_buffer_idx * 0x14,0);
    gs_SortSprite(auStack_4c,&buf_gpu_ot_clear_table + _g_gfx_draw_buffer_idx * 0x14,0);
    AddPrim(*(undefined4 *)DOA_P((&buf_gpu_draw_prims + _g_gfx_draw_buffer_idx * 0x14)), &DAT_800ef8f0 + _g_gfx_draw_buffer_idx * 0x10);
    iVar3 = iVar3 + 1;
    AddPrim(*(undefined4 *)DOA_P((&buf_gpu_draw_prims + _g_gfx_draw_buffer_idx * 0x14)), &DAT_800ef910 + _g_gfx_draw_buffer_idx * 0x10);
  } while (iVar3 < 4);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800c4a0c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 152;
    uint64_t r = P_800c4a0c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef gsym_800ebd2c
#undef DAT_800ebd3c
#undef DAT_800ebd3e
#undef DAT_800ebd44
#undef DAT_800ebd46
#undef g_team_battle_buf_a
#undef DAT_800ebd4c
#undef g_team_battle_buf_b
#undef DAT_800ef8f0
#undef DAT_800ef8f4
#undef DAT_800ef8f5
#undef DAT_800ef8f6
#undef g_mcard_menu_active
#undef DAT_800ef8f8
#undef DAT_800ef8fa
#undef DAT_800ef8fc
#undef DAT_800ef8fe
#undef DAT_800ef910
#undef DAT_800ef918
#undef DAT_800ef91c
#undef g_gfx_draw_buffer_idx
#undef _g_gfx_draw_buffer_idx
#undef buf_gpu_ot_clear_table
#undef buf_gpu_draw_prims
#undef AddPrim
#undef store_3_at_byte3_and_0x60_at_byte7_800183d4
#undef DrawSync
#undef gs_SortSprite
#undef loop_tim_blocks_call_loadimage_with_xy_offsets_80036ae8
#undef cd_FadeAndReadFile
#undef thread_Sleep
#undef gpu_ClearFrameBuffers
#undef local_70
#undef local_50
#undef auStack_4c
