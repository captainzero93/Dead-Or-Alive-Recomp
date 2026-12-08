#include "../doa_port.h"
/* OV04 dbgpad_InitFontTables @0x801ea614 size 760 */
#define DAT_801eaa02 DOA_G(uint8_t, 0x801eaa02u)
#define tbl_dbgpad_font_v5 DOA_G(uint8_t, 0x801eaa2fu)
#define DAT_801eaa03 DOA_G(uint8_t, 0x801eaa03u)
#define tbl_dbgpad_font_u6 DOA_G(uint8_t, 0x801eaa30u)
#define DAT_801eaab0 DOA_G(uint8_t, 0x801eaab0u)
#define tbl_dbgpad_font_v6 DOA_G(uint8_t, 0x801eaa31u)
#define DAT_801eaab4 DOA_G(uint8_t, 0x801eaab4u)
#define tbl_dbgpad_font_u7 DOA_G(uint8_t, 0x801eaa32u)
#define DAT_801eaab5 DOA_G(uint8_t, 0x801eaab5u)
#define tbl_dbgpad_font_v7 DOA_G(uint8_t, 0x801eaa33u)
#define DAT_801eaab6 DOA_G(uint8_t, 0x801eaab6u)
#define tbl_dbgpad_font_u8 DOA_G(uint8_t, 0x801eaa38u)
#define DAT_801eaac0 DOA_G(uint16_t, 0x801eaac0u)
#define tbl_dbgpad_font_v8 DOA_G(uint8_t, 0x801eaa39u)
#define DAT_801eaac2 DOA_G(uint16_t, 0x801eaac2u)
#define tbl_dbgpad_font_u9 DOA_G(uint8_t, 0x801eaa40u)
#define DAT_801eb4b0 DOA_G(uint8_t, 0x801eb4b0u)
#define tbl_dbgpad_font_v9 DOA_G(uint8_t, 0x801eaa41u)
#define DAT_801eb4b4 DOA_G(uint8_t, 0x801eb4b4u)
#define tbl_dbgpad_font_u10 DOA_G(uint8_t, 0x801eaa42u)
#define DAT_801eb4b5 DOA_G(uint8_t, 0x801eb4b5u)
#define tbl_dbgpad_font_v10 DOA_G(uint8_t, 0x801eaa43u)
#define DAT_801eb4b6 DOA_G(uint8_t, 0x801eb4b6u)
#define g_dbgpad_font_tpage_x DOA_G(uint16_t, 0x801eaaa2u)
#define DAT_801eb4c0 DOA_G(uint16_t, 0x801eb4c0u)
#define g_dbgpad_font_tpage_y DOA_G(uint16_t, 0x801eaaa4u)
#define DAT_801eb4c2 DOA_G(uint16_t, 0x801eb4c2u)
#define DAT_801eb618 DOA_G(uint8_t, 0x801eb618u)
#define DAT_801eb648 DOA_G(uint8_t, 0x801eb648u)
#define g_dbgpad_font_glyph_count DOA_G(uint16_t, 0x801ea9a0u)
#define tbl_dbgpad_font_u0 DOA_G(uint8_t, 0x801eaa24u)
#define tbl_dbgpad_font_v0 DOA_G(uint8_t, 0x801eaa25u)
#define tbl_dbgpad_font_u1 DOA_G(uint8_t, 0x801eaa26u)
#define tbl_dbgpad_font_v1 DOA_G(uint8_t, 0x801eaa27u)
#define tbl_dbgpad_font_u2 DOA_G(uint8_t, 0x801eaa28u)
#define tbl_dbgpad_font_v2 DOA_G(uint8_t, 0x801eaa29u)
#define tbl_dbgpad_font_u3 DOA_G(uint8_t, 0x801eaa2au)
#define tbl_dbgpad_font_v3 DOA_G(uint8_t, 0x801eaa2bu)
#define tbl_dbgpad_font_u4 DOA_G(uint8_t, 0x801eaa2cu)
#define tbl_dbgpad_font_v4 DOA_G(uint8_t, 0x801eaa2du)
#define tbl_dbgpad_font_u5 DOA_G(uint8_t, 0x801eaa2eu)
static code *const SetDrawMode __attribute__((unused)) = (code *)(uintptr_t)0x800198f8u;
static code *const set_len4_code_0x64_80018384 __attribute__((unused)) = (code *)(uintptr_t)0x80018384u;
#define set_len4_code_0x64_80018384(...) DOA_CALL(0x80018384u __VA_OPT__(,) __VA_ARGS__)
#define SetDrawMode(...) DOA_CALL(0x800198f8u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_801ea614_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t iVar1;
    char cVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t iVar5;
    int32_t iVar6;
    int32_t iVar7;
    int32_t iVar8;
  iVar6 = 0;
  cVar2 = '`';
  iVar1 = 0;
  g_dbgpad_font_glyph_count = 0xf;
  g_dbgpad_font_tpage_x = 0x80;
  g_dbgpad_font_tpage_y = 0x1e0;
  do {
    (&DAT_801eaa02)[iVar1] = cVar2;
    cVar2 = cVar2 + '\f';
    (&DAT_801eaa03)[iVar1] = 0xb4;
    iVar6 = iVar6 + 1;
    iVar1 = iVar1 + 2;
  } while (iVar6 < 10);
  iVar1 = 0;
  iVar8 = 0;
  iVar7 = 0;
  iVar6 = 0;
  tbl_dbgpad_font_u0 = 0x70;
  tbl_dbgpad_font_u1 = 0x60;
  tbl_dbgpad_font_u2 = 0x50;
  tbl_dbgpad_font_u4 = 0x40;
  tbl_dbgpad_font_u5 = 0x10;
  tbl_dbgpad_font_u6 = 0x20;
  tbl_dbgpad_font_u7 = 0x30;
  tbl_dbgpad_font_u9 = 0x80;
  tbl_dbgpad_font_u10 = 0x90;
  tbl_dbgpad_font_v0 = 0x58;
  tbl_dbgpad_font_v1 = 0x58;
  tbl_dbgpad_font_v2 = 0x58;
  tbl_dbgpad_font_u3 = 0;
  tbl_dbgpad_font_v3 = 0x58;
  tbl_dbgpad_font_v4 = 0x58;
  tbl_dbgpad_font_v5 = 0x58;
  tbl_dbgpad_font_v6 = 0x58;
  tbl_dbgpad_font_v7 = 0x58;
  tbl_dbgpad_font_v9 = 0x58;
  tbl_dbgpad_font_v10 = 0x58;
  tbl_dbgpad_font_u8 = 0xa0;
  tbl_dbgpad_font_v8 = 0x58;
  do {
    SetDrawMode(&DAT_801eb618 + iVar7,0,0,0xf,0);
    iVar4 = 0;
    iVar5 = 0;
    iVar3 = iVar6;
    do {
      set_len4_code_0x64_80018384(&DAT_801eaab0 + iVar6 + iVar5);
      *(undefined2 *)DOA_P(((int)&DAT_801eaac0 + iVar3)) = 0x10;
      *(undefined2 *)DOA_P(((int)&DAT_801eaac2 + iVar3)) = 0x14;
      (&DAT_801eaab4)[iVar3] = 0x80;
      (&DAT_801eaab5)[iVar3] = 0x80;
      (&DAT_801eaab6)[iVar3] = 0x80;
      iVar3 = iVar3 + 0x14;
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x14;
    } while (iVar4 < 0x40);
    SetDrawMode(&DAT_801eb648 + iVar7,0,0,0xf,0);
    iVar4 = 0;
    iVar5 = 0;
    iVar3 = iVar8;
    do {
      set_len4_code_0x64_80018384(&DAT_801eb4b0 + iVar8 + iVar5);
      *(undefined2 *)DOA_P(((int)&DAT_801eb4c0 + iVar3)) = 0xc;
      *(undefined2 *)DOA_P(((int)&DAT_801eb4c2 + iVar3)) = 0xc;
      (&DAT_801eb4b4)[iVar3] = 0x80;
      (&DAT_801eb4b5)[iVar3] = 0x80;
      (&DAT_801eb4b6)[iVar3] = 0x80;
      iVar3 = iVar3 + 0x14;
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x14;
    } while (iVar4 < 9);
    iVar8 = iVar8 + 0xb4;
    iVar7 = iVar7 + 0xc;
    iVar1 = iVar1 + 1;
    iVar6 = iVar6 + 0x500;
  } while (iVar1 < 2);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV04_801ea614(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 64;
    uint64_t r = P_801ea614_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_801eaa02
#undef tbl_dbgpad_font_v5
#undef DAT_801eaa03
#undef tbl_dbgpad_font_u6
#undef DAT_801eaab0
#undef tbl_dbgpad_font_v6
#undef DAT_801eaab4
#undef tbl_dbgpad_font_u7
#undef DAT_801eaab5
#undef tbl_dbgpad_font_v7
#undef DAT_801eaab6
#undef tbl_dbgpad_font_u8
#undef DAT_801eaac0
#undef tbl_dbgpad_font_v8
#undef DAT_801eaac2
#undef tbl_dbgpad_font_u9
#undef DAT_801eb4b0
#undef tbl_dbgpad_font_v9
#undef DAT_801eb4b4
#undef tbl_dbgpad_font_u10
#undef DAT_801eb4b5
#undef tbl_dbgpad_font_v10
#undef DAT_801eb4b6
#undef g_dbgpad_font_tpage_x
#undef DAT_801eb4c0
#undef g_dbgpad_font_tpage_y
#undef DAT_801eb4c2
#undef DAT_801eb618
#undef DAT_801eb648
#undef g_dbgpad_font_glyph_count
#undef tbl_dbgpad_font_u0
#undef tbl_dbgpad_font_v0
#undef tbl_dbgpad_font_u1
#undef tbl_dbgpad_font_v1
#undef tbl_dbgpad_font_u2
#undef tbl_dbgpad_font_v2
#undef tbl_dbgpad_font_u3
#undef tbl_dbgpad_font_v3
#undef tbl_dbgpad_font_u4
#undef tbl_dbgpad_font_v4
#undef tbl_dbgpad_font_u5
#undef set_len4_code_0x64_80018384
#undef SetDrawMode
