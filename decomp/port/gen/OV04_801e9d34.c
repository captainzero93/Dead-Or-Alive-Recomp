#include "../doa_port.h"
/* OV04 dbgpad_PutChar @0x801e9d34 size 328 */
#define g_dbgpad_prim_x DOA_G(uint16_t, 0x801ea960u)
#define g_dbgpad_prim_y DOA_G(uint16_t, 0x801ea962u)
#define g_dbgpad_prim_char_ptr DOA_G(uint32_t, 0x801ea964u)
#define g_dbgpad_prim_len DOA_G(uint16_t, 0x801ea968u)
static code *const loop_chars_queue_sprite_fields_from_font_table_801e9e7c __attribute__((unused)) = (code *)(uintptr_t)0x801e9e7cu;
#define loop_chars_queue_sprite_fields_from_font_table_801e9e7c(...) DOA_CALL(0x801e9e7cu __VA_OPT__(,) __VA_ARGS__)
#define local_10 (*(uint8_t *)DOA_P(_esp + (-16)))
#define local_f (*(uint8_t *)DOA_P(_esp + (-15)))
static uint64_t P_801e9d34_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t param_1 = (uint8_t)(a0);
    bool bVar1;
  bVar1 = false;
  switch(param_1) {
  case 0:
    g_dbgpad_prim_y = 0x80;
    break;
  case 1:
    g_dbgpad_prim_y = -0x70;
    break;
  case 2:
    g_dbgpad_prim_y = g_dbgpad_prim_y + 0x10;
    break;
  default:
    goto switchD_801e9d60_caseD_3;
  case 10:
    g_dbgpad_prim_y = g_dbgpad_prim_y + 0x14;
    break;
  case 0x20:
    bVar1 = true;
    g_dbgpad_prim_x = g_dbgpad_prim_x + 0x18;
    goto switchD_801e9d60_caseD_3;
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
    g_dbgpad_prim_len = 4;
    bVar1 = false;
    local_10 = param_1;
    goto LAB_801e9e40;
  case 0x4b:
    local_10 = 0x4b;
    goto LAB_801e9d94;
  case 0x4f:
    local_10 = 0x4f;
    goto LAB_801e9d94;
  case 0x50:
    local_10 = 0x50;
LAB_801e9d94:
    g_dbgpad_prim_len = 4;
    bVar1 = false;
    goto LAB_801e9e40;
  }
  g_dbgpad_prim_x = -200;
  bVar1 = true;
switchD_801e9d60_caseD_3:
LAB_801e9e40:
  if (!bVar1) {
    local_f = 0;
    g_dbgpad_prim_x = g_dbgpad_prim_x + 0x18;
    g_dbgpad_prim_char_ptr = DOA_U(&local_10);
    loop_chars_queue_sprite_fields_from_font_table_801e9e7c(&g_dbgpad_prim_x);
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV04_801e9d34(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_801e9d34_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_dbgpad_prim_x
#undef g_dbgpad_prim_y
#undef g_dbgpad_prim_char_ptr
#undef g_dbgpad_prim_len
#undef loop_chars_queue_sprite_fields_from_font_table_801e9e7c
#undef local_10
#undef local_f
