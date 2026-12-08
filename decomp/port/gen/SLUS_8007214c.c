#include "../doa_port.h"
#define s_EXTRA_CONFIG_OPEN__80084d28 (*(char (*)[1])0x80084d28u)
#define s_NEW_COSTUME_GET__80084d14 (*(char (*)[1])0x80084d14u)
/* SLUS title_DrawPressStart @0x8007214c size 792 */
#define s_PRESS_START_BUTTON_80084d00 (*(char (*)[19])0x80084d00u)
#define gsym_80084d14 (*(char (*)[18])0x80084d14u)
#define gsym_80084d28 (*(char (*)[19])0x80084d28u)
#define g_title_text_shown_flag DOA_G(int16_t, 0x80092890u)   /* asm: signed loads */
#define g_fade_state DOA_G(int16_t, 0x800928f4u)   /* asm: signed loads */   /* asm: signed loads */
#define g_ot_hdr_title DOA_G(int32_t, 0x800939b0u)
#define tbl_title_menu_y DOA_G(uint8_t, 0x80084dd4u)
#define g_ot_table DOA_G(int32_t, 0x80093e30u)
#define g_title_menu_blink_timer DOA_G(int16_t, 0x8008e2d8u)   /* asm: signed loads */
#define g_gfx_draw_buffer_idx DOA_G(int32_t, 0x8008dedcu)
#define g_title_menu_index DOA_G(uint8_t, 0x80093eacu)
#define g_title_text_blink_counter DOA_G(int16_t, 0x8008e35eu)   /* asm: sign-extended at 800722c4 */
#define g_title_idle_timer DOA_G(int16_t, 0x80092bb0u)   /* asm: signed loads */
#define g_title_menu_active DOA_G(uint8_t, 0x80093c08u)
#define g_title_attract_flag DOA_G(uint16_t, 0x8008e3a0u)
#define g_title_show_flag DOA_G(uint8_t, 0x800943e0u)
static code *const gs_InitOtHeader __attribute__((unused)) = (code *)(uintptr_t)0x8001d04cu;
static code *const gs_LinkOtTags __attribute__((unused)) = (code *)(uintptr_t)0x8001d0acu;
static code *const sfx_QueueRequest __attribute__((unused)) = (code *)(uintptr_t)0x8006f064u;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
static code *const title_DrawLogoSprites __attribute__((unused)) = (code *)(uintptr_t)0x80072464u;
#define gs_InitOtHeader(...) DOA_CALL(0x8001d04cu __VA_OPT__(,) __VA_ARGS__)
#define gs_LinkOtTags(...) DOA_CALL(0x8001d0acu __VA_OPT__(,) __VA_ARGS__)
#define sfx_QueueRequest(...) DOA_CALL(0x8006f064u __VA_OPT__(,) __VA_ARGS__)
#define title_DrawLogoSprites(...) DOA_CALL(0x80072464u __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_20 (*(uint16_t *)DOA_P(_esp + (-32)))
#define local_1e (*(int16_t *)DOA_P(_esp + (-30)))
#define local_1c__raw (*(uint32_t *)DOA_P(_esp + (-28)))
#define local_18 (*(uint16_t *)DOA_P(_esp + (-24)))
static uint64_t P_8007214c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int16_t sVar1;
    uint8_t uVar2;
    uint16_t uVar3;
    uint16_t uVar4;
    uint32_t * puVar5;
  puVar5 = &g_ot_hdr_title + g_gfx_draw_buffer_idx * 5;
  gs_InitOtHeader(0,3,puVar5);
  uVar4 = SUB42(puVar5,0);
  title_DrawLogoSprites();
  if (g_title_menu_active == '\0') {
    g_title_text_blink_counter = g_title_text_blink_counter + -1;
    if (g_title_menu_blink_timer < 1) {
      sVar1 = 0;
    }
    else {
      sVar1 = g_title_menu_blink_timer + -1;
    }
LAB_800722ac:
    g_title_menu_blink_timer = sVar1;
  }
  else {
    if ((char)g_title_attract_flag == '\0') {
      uVar2 = 0xff;
      if (g_title_show_flag == '\x01') {
        uVar3 = 0x2005;
        g_title_text_shown_flag = 1;
        goto LAB_80072234;
      }
      g_title_text_blink_counter = 0;
      g_title_text_shown_flag = 0;
    }
    else {
      uVar2 = 0;
      if (g_title_show_flag == '\x01') {
        uVar2 = 0xff;
        uVar3 = 0x2005;
        g_title_text_shown_flag = 3;
      }
      else {
        uVar3 = *(undefined2 *)DOA_P((&tbl_title_menu_y + (uint)g_title_menu_index * 2));
        g_title_text_shown_flag = 2;
      }
LAB_80072234:
      g_title_text_blink_counter = 300;
      sfx_QueueRequest(uVar2,uVar3);
    }
    g_title_menu_active = '\0';
    sVar1 = 0x46;
    if (g_fade_state != 0) goto LAB_800722ac;
  }
  uVar3 = (undefined2)((ulonglong)((longlong)(int)g_title_text_blink_counter * -0x77777777) >> 0x20) ;
  if (((((int)g_title_text_blink_counter / 0x1e & 1U) == 0) || (g_title_idle_timer < 3)) || (g_title_menu_blink_timer != 0)) goto LAB_80072424;
  local_20 = 0xff70;
  local_1e = 0x50;
  local_18 = 3;
  local_1c__raw = DOA_U(s_PRESS_START_BUTTON_80084d00);
  text_DrawString(&local_20,2,uVar4,uVar3);
  if (g_title_text_blink_counter < 1) goto LAB_80072424;
  if (g_title_text_shown_flag == 2) {
LAB_80072400:
    local_1c__raw = DOA_U(s_NEW_COSTUME_GET__80084d14);
  }
  else {
    if (2 < g_title_text_shown_flag) {
      if (g_title_text_shown_flag != 3) goto LAB_80072424;
      if (g_title_text_blink_counter == 0x96) {
        sfx_QueueRequest(0,*(undefined2 *)DOA_P((&tbl_title_menu_y + (uint)g_title_menu_index * 2)));
      }
      local_1c__raw = DOA_U(s_EXTRA_CONFIG_OPEN__80084d28);
      local_1e = local_1e + 0x12;
      text_DrawString(&local_20,2,uVar4,uVar3);
      goto LAB_80072400;
    }
    if (g_title_text_shown_flag != 1) goto LAB_80072424;
    local_1c__raw = DOA_U(s_EXTRA_CONFIG_OPEN__80084d28);
  }
  local_1e = local_1e + 0x12;
  text_DrawString(&local_20,2,uVar4,uVar3);
LAB_80072424:
  gs_LinkOtTags(&g_ot_hdr_title + g_gfx_draw_buffer_idx * 5,&g_ot_table + g_gfx_draw_buffer_idx * 5) ;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8007214c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 48;
    uint64_t r = P_8007214c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_PRESS_START_BUTTON_80084d00
#undef gsym_80084d14
#undef gsym_80084d28
#undef g_title_text_shown_flag
#undef g_fade_state
#undef g_ot_hdr_title
#undef tbl_title_menu_y
#undef g_ot_table
#undef g_title_menu_blink_timer
#undef g_gfx_draw_buffer_idx
#undef g_title_menu_index
#undef g_title_text_blink_counter
#undef g_title_idle_timer
#undef g_title_menu_active
#undef g_title_attract_flag
#undef g_title_show_flag
#undef gs_InitOtHeader
#undef gs_LinkOtTags
#undef sfx_QueueRequest
#undef title_DrawLogoSprites
#undef text_DrawString
#undef local_20
#undef local_1e
#undef local_1c__raw
#undef local_18
