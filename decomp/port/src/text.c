/* text: readable C for the tested text functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "text.h"

/* text_SubmitFontPage @0x80082d4c (SLUS, 280 bytes)
 * submits full screen sprite packets for font page into ordering table */
#pragma push_macro("local_58")
#undef local_58
#define local_58 (*(int32_t *)DOA_P(_esp + (-88)))
#pragma push_macro("local_54")
#undef local_54
#define local_54 (*(int16_t (*)[5])DOA_P(_esp + (-84)))
#pragma push_macro("local_4a")
#undef local_4a
#define local_4a (*(uint8_t (*)[2])DOA_P(_esp + (-74)))
#pragma push_macro("local_48")
#undef local_48
#define local_48 (*(int16_t (*)[2])DOA_P(_esp + (-72)))
#pragma push_macro("local_44")
#undef local_44
#define local_44 (*(uint8_t (*)[4])DOA_P(_esp + (-68)))
#pragma push_macro("local_40")
#undef local_40
#define local_40 (*(int16_t (*)[4])DOA_P(_esp + (-64)))
#pragma push_macro("local_38")
#undef local_38
#define local_38 (*(int32_t (*)[10])DOA_P(_esp + (-56)))
void (text_SubmitFontPage)(void)
{
    const uint32_t _esp = g_doa_sp + 104;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
    int16_t * psVar4;
    uint16_t uVar5;
  uVar5 = 0;
  iVar2 = 0;
  do {
    iVar3 = iVar2 >> 0x10;
    iVar1 = iVar3 * 0x24;
    psVar4 = local_54 + iVar3 * 0x12 + -2;
    local_54[iVar3 * 0x12] = (short)((uint)iVar2 >> 0x10) * 0x100 + -0x100;
    local_54[iVar3 * 0x12 + 1] = -0xf0;
    local_54[iVar3 * 0x12 + 2] = 0x100;
    local_54[iVar3 * 0x12 + 3] = 0xf0;
    local_48[iVar3 * 0x12] = 0x70;
    local_48[iVar3 * 0x12 + 1] = 0x1e8;
    local_54[iVar3 * 0x12 + 4] = uVar5 + 0x1c;
    psVar4[0] = 0;
    psVar4[1] = 0;
    if (g_font_page_flag == '\x01') {
      local_54[iVar3 * 0x12 + 4] = uVar5 + 0xc;
    }
    local_40[iVar3 * 0x12 + 2] = 0x1000;
    local_40[iVar3 * 0x12 + 3] = 0x2000;
    local_4a[iVar1] = 0;
    local_4a[iVar1 + 1] = 0;
    local_44[iVar1] = 0x80;
    local_44[iVar1 + 1] = 0x80;
    local_44[iVar1 + 2] = 0x80;
    local_40[iVar3 * 0x12] = 0;
    local_40[iVar3 * 0x12 + 1] = 0;
    local_38[iVar3 * 9] = 0;
    gs_SortSprite(psVar4,&g_ot_table + g_gfx_draw_buffer_idx * 5,1);
    uVar5 = uVar5 + 1;
    iVar2 = (uint)uVar5 << 0x10;
  } while ((short)uVar5 < 2);
}
#undef local_58
#pragma pop_macro("local_58")
#undef local_54
#pragma pop_macro("local_54")
#undef local_4a
#pragma pop_macro("local_4a")
#undef local_48
#pragma pop_macro("local_48")
#undef local_44
#pragma pop_macro("local_44")
#undef local_40
#pragma pop_macro("local_40")
#undef local_38
#pragma pop_macro("local_38")

/* text_InitFontPrims @0x80083080 (SLUS, 164 bytes)
 * initializes two font primitive entries then calls font table setup */
void (text_InitFontPrims)(void)
{
    int32_t iVar1;
    uint8_t * puVar2;
    int32_t * puVar3;
    int32_t iVar4;
  iVar4 = 0;
  puVar3 = &buf_text_font_prims;
  puVar2 = &buf_text_font_prims_c;
  iVar1 = 0;
  do {
    *(undefined4 *)DOA_P(((int)&buf_text_font_prims + iVar1)) = 2;
    *(uint32_t *)DOA_P(((int)&buf_text_font_prims_b + iVar1)) = DOA_U(puVar2);
    gs_InitOtHeader(0,2,puVar3);
    puVar3 = puVar3 + 5;
    puVar2 = puVar2 + 0x10;
    iVar4 = iVar4 + 1;
    iVar1 = iVar1 + 0x14;
  } while (iVar4 < 2);
  text_BuildFontTable();
}

/* text_BuildFontTable @0x80083124 (SLUS, 664 bytes)
 * allocates font texture area and fills glyph UV coordinate table */
void (text_BuildFontTable)(void)
{
    uint8_t cVar1;
    int32_t uVar2;
    int32_t iVar3;
    int32_t iVar4;
  uVar2 = GetTPage(0,0,0x3c0,0x100);
  iVar3 = 0;
  iVar4 = 0x82;
  tbl_font_glyph_table = (undefined2)uVar2;
  tbl_font_glyph_582 = 0;
  tbl_font_glyph_584 = 0x1e1;
  do {
    cVar1 = (uint8_t)(iVar3 / 7);
    *(uint8_t *)DOA_P((iVar4 + -0x7ff7ab7e)) = ((uint8_t)iVar3 + cVar1 * -7) * '$';
    *(uint8_t *)DOA_P((iVar4 + -0x7ff7ab7d)) = cVar1 * 0x18;
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 2;
  } while (iVar3 < 0x1a);
  iVar3 = 0;
  iVar4 = 0x60;
  do {
    cVar1 = (uint8_t)(iVar3 / 7);
    *(uint8_t *)DOA_P((iVar4 + -0x7ff7ab7e)) = ((uint8_t)iVar3 + cVar1 * -7) * '$';
    *(uint8_t *)DOA_P((iVar4 + -0x7ff7ab7d)) = cVar1 * 0x18 + 'x';
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 2;
  } while (iVar3 < 10);
  tbl_font_glyph_c5 = 0x60;
  tbl_font_glyph_cd = 0x60;
  tbl_font_glyph_d1 = 0x60;
  tbl_font_glyph_d3 = 0x60;
  tbl_font_glyph_d5 = 0x60;
  tbl_font_glyph_d7 = 0x60;
  tbl_font_glyph_d9 = 0x60;
  tbl_font_glyph_c2 = 0xd8;
  tbl_font_glyph_c3 = 0x90;
  tbl_font_glyph_c4 = 0;
  tbl_font_glyph_c6 = 0;
  tbl_font_glyph_c7 = 0xa8;
  tbl_font_glyph_c8 = 0xd8;
  tbl_font_glyph_c9 = 0x90;
  tbl_font_glyph_cc = 0x24;
  tbl_font_glyph_d0 = 0x6c;
  tbl_font_glyph_d2 = 0x90;
  tbl_font_glyph_d4 = 0xb4;
  tbl_font_glyph_d6 = 0xd8;
  tbl_font_glyph_d8 = 0x48;
  tbl_font_glyph_dc = 0xb4;
  tbl_font_glyph_dd = 0x90;
  tbl_font_glyph_de = 0xb4;
  tbl_font_glyph_df = 0x48;
  tbl_font_glyph_e0 = 0x6c;
  tbl_font_glyph_e1 = 0xa8;
  tbl_font_glyph_f6 = 0x24;
  tbl_font_glyph_f7 = 0xa8;
  tbl_font_glyph_f8 = 0x48;
  tbl_font_glyph_f9 = 0xa8;
  tbl_font_glyph_500 = 0xd8;
  tbl_font_glyph_501 = 0x48;
  tbl_font_glyph_538 = 0x90;
  tbl_font_glyph_539 = 0xa8;
  tbl_font_glyph_53a = 0xb4;
  tbl_font_glyph_53b = 0xa8;
  tbl_font_glyph_53c = 0xd8;
  tbl_font_glyph_53d = 0xa8;
  tbl_font_glyph_53e = 0;
  tbl_font_glyph_53f = 0xc0;
}
