#include "../doa_port.h"
void doa_logf(const char *fmt, ...);
/* SLUS text_DrawString @0x80082e64 size 540
 * hand-checked vs asm 80082e64..8008307c: sizes 2..5 set t0/t1/a2/v1/s2; any other size runs on the caller's registers in the original, the native skips drawing (logged once) */
#define g_text_prim_flag DOA_G(uint32_t, 0x80085450u)
#define g_text_prim_x DOA_G(uint16_t, 0x80085454u)
#define g_text_prim_y DOA_G(uint16_t, 0x80085456u)
#define g_text_prim_w DOA_G(uint16_t, 0x80085458u)
#define g_text_prim_h DOA_G(uint16_t, 0x8008545au)
#define g_ot_table DOA_G(uint32_t, 0x80093e30u)
#define g_text_prim_clut DOA_G(uint16_t, 0x8008545cu)
#define g_text_prim_u DOA_G(uint8_t, 0x8008545eu)
#define g_text_prim_v DOA_G(uint8_t, 0x8008545fu)
#define g_text_prim_tpage_x DOA_G(uint16_t, 0x80085460u)
#define g_text_prim_tpage_y DOA_G(uint16_t, 0x80085462u)
#define g_text_prim_r DOA_G(uint8_t, 0x80085464u)
#define g_text_prim_g DOA_G(uint8_t, 0x80085465u)
#define g_text_prim_b DOA_G(uint8_t, 0x80085466u)
#define g_text_prim_param3 DOA_G(uint16_t, 0x8008546cu)
#define g_text_prim_param_v1 DOA_G(uint16_t, 0x8008546eu)
#define tbl_font_glyph_table DOA_G(uint16_t, 0x80085480u)
#define g_gfx_draw_buffer_idx DOA_G(uint32_t, 0x8008dedcu)
static code *const gpu_SortSpriteFT4 __attribute__((unused)) = (code *)(uintptr_t)0x8003875cu;
#define gpu_SortSpriteFT4(...) DOA_CALL(0x8003875cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_80082e64_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int16_t * param_1 = (int16_t *)DOA_P(a0);
    uint8_t param_2 = (uint8_t)(a1);
    uint16_t param_3 = (uint16_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
  undefined2 in_v1 = 0; /* set for sizes 2..5 */ byte bVar1;
  undefined2 in_t0 = 0; /* set for sizes 2..5 */ short in_t1 = 0; /* set for sizes 2..5 */ byte *pbVar2;
  short sVar3;
  undefined2 *unaff_s2 = 0; /* set for sizes 2..5 */
  
  if (param_2 == 3) {
    in_t1 = 0xc;
    param_3 = 0x555;
    in_v1 = 0x800;
  }
  else if (param_2 < 4) {
    if (param_2 != 2) { static int said; if (!said++) doa_logf("text_DrawString: size %u not 2..5, native draws nothing (original uses caller registers)\n", param_2); return g_doa_last; }
    in_t1 = 0x10;
    param_3 = 0x71c;
    in_v1 = 0xaaa;
  }
  else {
    if (param_2 == 4) {
      in_t1 = 0x24;
      param_3 = 0x1000;
    }
    else {
      if (param_2 != 5) { static int said; if (!said++) doa_logf("text_DrawString: size %u not 2..5, native draws nothing (original uses caller registers)\n", param_2); return g_doa_last; }
      in_t1 = 0x18;
      param_3 = 0xaaa;
    }
    in_v1 = 0x1000;
  }
  in_t0 = 0x24;
  param_4 = 0x18;
  unaff_s2 = &tbl_font_glyph_table;
  g_text_prim_flag = 0;
  g_text_prim_r = 0x80;
  g_text_prim_g = 0x80;
  g_text_prim_b = 0x80;
  g_text_prim_y = param_1[1];
  g_text_prim_clut = *unaff_s2;
  g_text_prim_tpage_x = unaff_s2[0x81];
  g_text_prim_tpage_y = unaff_s2[0x82] + param_1[4];
  pbVar2 = ((uint8_t *)DOA_P(*(uint32_t *)DOA_P((param_1 + 2))));
  bVar1 = *pbVar2;
  g_text_prim_w = in_t0;
  g_text_prim_h = param_4;
  g_text_prim_param3 = param_3;
  g_text_prim_param_v1 = in_v1;
  if (bVar1 != 0) {
    sVar3 = 0;
    do {
      if (bVar1 != 0x20) {
        if (0x61 < bVar1) {
          bVar1 = bVar1 - 0x20;
        }
        g_text_prim_x = *param_1 + sVar3;
        g_text_prim_u = *(undefined1 *)DOA_P((unaff_s2 + bVar1 + 1));
        g_text_prim_v = *(undefined1 *)DOA_P(((int)unaff_s2 + (uint)bVar1 * 2 + 3));
        gpu_SortSpriteFT4(&g_text_prim_flag,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
      }
      pbVar2 = pbVar2 + 1;
      bVar1 = *pbVar2;
      sVar3 = sVar3 + in_t1;
    } while (bVar1 != 0);
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_80082e64(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 48;
    uint64_t r = P_80082e64_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_text_prim_flag
#undef g_text_prim_x
#undef g_text_prim_y
#undef g_text_prim_w
#undef g_text_prim_h
#undef g_ot_table
#undef g_text_prim_clut
#undef g_text_prim_u
#undef g_text_prim_v
#undef g_text_prim_tpage_x
#undef g_text_prim_tpage_y
#undef g_text_prim_r
#undef g_text_prim_g
#undef g_text_prim_b
#undef g_text_prim_param3
#undef g_text_prim_param_v1
#undef tbl_font_glyph_table
#undef g_gfx_draw_buffer_idx
#undef gpu_SortSpriteFT4
