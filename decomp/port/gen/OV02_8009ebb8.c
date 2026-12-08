#include "../doa_port.h"
/* OV02 set_g_menu_title_fields_two_draw_calls_8009ebb8 @0x8009ebb8 size 164 */
#define DAT_800a0ec2 DOA_G(uint8_t, 0x800a0ec2u)
#define g_menu_title_color DOA_G(uint16_t, 0x800a1850u)
#define DAT_800a155c DOA_G(uint8_t, 0x800a155cu)
#define g_menu_title_x DOA_G(uint16_t, 0x800a1848u)
#define g_menu_title_y DOA_G(uint16_t, 0x800a184au)
#define g_menu_title_text DOA_G(uint32_t, 0x800a184cu)
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8009ebb8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint16_t param_3 = (uint16_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
  g_menu_title_color = 5;
  g_menu_title_x = 0x94;
  g_menu_title_y = 0xba;
  g_menu_title_text = DOA_U(&DAT_800a0ec2);
  text_DrawString(&g_menu_title_x,5,param_3,param_4);
  g_menu_title_color = 3;
  g_menu_title_x = 0xb0;
  g_menu_title_y = 0xc0;
  g_menu_title_text = DOA_U(&DAT_800a155c);
  text_DrawString(&g_menu_title_x,3,param_3,param_4);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV02_8009ebb8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_8009ebb8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800a0ec2
#undef g_menu_title_color
#undef DAT_800a155c
#undef g_menu_title_x
#undef g_menu_title_y
#undef g_menu_title_text
#undef text_DrawString
