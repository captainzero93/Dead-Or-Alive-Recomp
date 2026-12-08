/* rec: readable C for the tested rec functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "rec.h"

/* fill_prim_struct_from_table_row_stride10_call_func_0x800_8009eac0 @0x8009eac0 (OV02, 248 bytes)
 * local struct from table index*10, consts 0x34 0x28 0x80, calls func_0x8003875c */
#pragma push_macro("local_30")
#undef local_30
#define local_30 (*(int32_t *)DOA_P(_esp + (-48)))
#pragma push_macro("local_2c")
#undef local_2c
#define local_2c (*(int16_t *)DOA_P(_esp + (-44)))
#pragma push_macro("local_2a")
#undef local_2a
#define local_2a (*(int16_t *)DOA_P(_esp + (-42)))
#pragma push_macro("local_28")
#undef local_28
#define local_28 (*(int16_t *)DOA_P(_esp + (-40)))
#pragma push_macro("local_26")
#undef local_26
#define local_26 (*(int16_t *)DOA_P(_esp + (-38)))
#pragma push_macro("local_24")
#undef local_24
#define local_24 (*(int16_t *)DOA_P(_esp + (-36)))
#pragma push_macro("local_22")
#undef local_22
#define local_22 (*(uint8_t *)DOA_P(_esp + (-34)))
#pragma push_macro("local_21")
#undef local_21
#define local_21 (*(uint8_t *)DOA_P(_esp + (-33)))
#pragma push_macro("local_20")
#undef local_20
#define local_20 (*(int16_t *)DOA_P(_esp + (-32)))
#pragma push_macro("local_1e")
#undef local_1e
#define local_1e (*(int16_t *)DOA_P(_esp + (-30)))
#pragma push_macro("local_1c")
#undef local_1c
#define local_1c (*(uint8_t *)DOA_P(_esp + (-28)))
#pragma push_macro("local_1b")
#undef local_1b
#define local_1b (*(uint8_t *)DOA_P(_esp + (-27)))
#pragma push_macro("local_1a")
#undef local_1a
#define local_1a (*(uint8_t *)DOA_P(_esp + (-26)))
#pragma push_macro("local_18")
#undef local_18
#define local_18 (*(int16_t *)DOA_P(_esp + (-24)))
#pragma push_macro("local_16")
#undef local_16
#define local_16 (*(int16_t *)DOA_P(_esp + (-22)))
#pragma push_macro("local_14")
#undef local_14
#define local_14 (*(int16_t *)DOA_P(_esp + (-20)))
#pragma push_macro("local_12")
#undef local_12
#define local_12 (*(int16_t *)DOA_P(_esp + (-18)))
void (fill_prim_struct_from_table_row_stride10_call_func_0x800_8009eac0)(uint32_t param_1, int16_t param_2, int16_t param_3)
{
    const uint32_t _esp = g_doa_sp + 64;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
  local_30 = 0x1000000;
  local_28 = 0x34;
  local_26 = 0x28;
  iVar1 = (param_1 & 0xff) * 10;
  local_24 = *(undefined2 *)DOA_P((&DAT_800a1718 + iVar1));
  local_22 = (undefined1)*(undefined2 *)DOA_P((&DAT_800a171c + iVar1));
  local_21 = (undefined1)*(undefined2 *)DOA_P((&DAT_800a171a + iVar1));
  local_20 = *(undefined2 *)DOA_P((&DAT_800a171e + iVar1));
  local_1e = *(undefined2 *)DOA_P((&DAT_800a1720 + iVar1));
  local_1c = 0x80;
  local_1b = 0x80;
  local_1a = 0x80;
  local_14 = 0x1000;
  local_12 = 0x2000;
  local_18 = 0;
  local_16 = 0;
  local_2c = param_2;
  local_2a = param_3;
  gpu_SortSpriteFT4(&local_30,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
}
#undef local_30
#pragma pop_macro("local_30")
#undef local_2c
#pragma pop_macro("local_2c")
#undef local_2a
#pragma pop_macro("local_2a")
#undef local_28
#pragma pop_macro("local_28")
#undef local_26
#pragma pop_macro("local_26")
#undef local_24
#pragma pop_macro("local_24")
#undef local_22
#pragma pop_macro("local_22")
#undef local_21
#pragma pop_macro("local_21")
#undef local_20
#pragma pop_macro("local_20")
#undef local_1e
#pragma pop_macro("local_1e")
#undef local_1c
#pragma pop_macro("local_1c")
#undef local_1b
#pragma pop_macro("local_1b")
#undef local_1a
#pragma pop_macro("local_1a")
#undef local_18
#pragma pop_macro("local_18")
#undef local_16
#pragma pop_macro("local_16")
#undef local_14
#pragma pop_macro("local_14")
#undef local_12
#pragma pop_macro("local_12")

/* write_rounded_percent_string_three_digits_8009ec5c @0x8009ec5c (OV02, 204 bytes)
 * 200*a/b rounded, func_0x8007f638(buf,v,3), writes '%' and NUL, leading zeros to spaces */
uint32_t (write_rounded_percent_string_three_digits_8009ec5c)(uint8_t * param_1, int32_t param_2, int32_t param_3)
{
    int32_t iVar1;
    uint32_t uVar2;
  if (param_3 == 0) {
    iVar1 = 0;
  }
  else {
    uVar2 = doa_divs((param_2 * 200), param_3);
    if ((uVar2 & 1) != 0) {
      uVar2 = uVar2 + 1;
    }
    iVar1 = (int)uVar2 / 2;
  }
  write_n_decimal_digits_into_buffer_nul_terminated_8007f638(param_1,iVar1,3);
  param_1[3] = '%';
  param_1[4] = '\0';
  if ((*param_1 == '0') && (*param_1 = ' ', param_1[1] == '0')) {
    param_1[1] = ' ';
  }
  return DOA_U(param_1);
}
