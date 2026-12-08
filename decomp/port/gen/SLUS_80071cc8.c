#include "../doa_port.h"
#define s_EXTRA_CONFIG_OPEN__80084d28 (*(char (*)[1])0x80084d28u)
#define s_NEW_COSTUME_GET__80084d14 (*(char (*)[1])0x80084d14u)
/* SLUS title_DrawMenuText @0x80071cc8 size 1156 */
#define gsym_80084d14 (*(uint8_t (*)[18])0x80084d14u)
#define gsym_80084d28 (*(uint8_t (*)[19])0x80084d28u)
#define g_ot_hdr_title DOA_G(int32_t, 0x800939b0u)
#define s_TOURNAMENT_80084d3c (*(uint8_t (*)[12])0x80084d3cu)
#define tbl_title_menu_y DOA_G(uint8_t, 0x80084dd4u)
#define g_ot_table DOA_G(int32_t, 0x80093e30u)
#define g_title_menu_blink_timer DOA_G(int16_t, 0x8008e2d8u)
#define g_gfx_draw_buffer_idx DOA_G(int32_t, 0x8008dedcu)
#define g_title_menu_index DOA_G(uint8_t, 0x80093eacu)
#define g_title_text_blink_counter DOA_G(int16_t, 0x8008e35eu)
#define g_title_idle_timer DOA_G(int16_t, 0x80092bb0u)
#define g_title_menu_active DOA_G(uint8_t, 0x80093c08u)
#define g_title_attract_flag DOA_G(int16_t, 0x8008e3a0u)
#define g_title_show_flag DOA_G(uint8_t, 0x800943e0u)
#define g_title_text_shown_flag DOA_G(int16_t, 0x80092890u)
#define g_fade_state DOA_G(int16_t, 0x800928f4u)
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
#define local_28 (*(int16_t *)DOA_P(_esp + (-40)))
#define local_26 (*(int16_t *)DOA_P(_esp + (-38)))
#define local_24__raw (*(uint32_t *)DOA_P(_esp + (-36)))
#define local_20 (*(int16_t *)DOA_P(_esp + (-32)))
static uint64_t P_80071cc8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t param_1 = (uint8_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
    int32_t param_4 = (int32_t)(a3);
    int16_t sVar1;
    uint8_t uVar2;
    int32_t iVar3;
    int16_t uVar4;
    int32_t * puVar5;
    int16_t uVar6;
    uint32_t uVar7;
    uint8_t bVar8;
  puVar5 = &g_ot_hdr_title + g_gfx_draw_buffer_idx * 5;
  gs_InitOtHeader(0,3,puVar5);
  title_DrawLogoSprites();
  if (g_title_menu_active == '\0') {
    g_title_text_blink_counter = g_title_text_blink_counter + -1;
    if (g_title_menu_blink_timer < 1) {
      sVar1 = 0;
    }
    else {
      sVar1 = g_title_menu_blink_timer + -1;
    }
LAB_80071e38:
    g_title_menu_blink_timer = sVar1;
  }
  else {
    if ((uint8_t)g_title_attract_flag == '\0') {
      uVar2 = 0xff;
      if (g_title_show_flag == 0x01) {
        uVar4 = 0x2005;
        g_title_text_shown_flag = 1;
        goto LAB_80071dc0;
      }
      g_title_text_blink_counter = 0;
      g_title_text_shown_flag = 0;
    }
    else {
      uVar2 = 0;
      if (g_title_show_flag == 0x01) {
        uVar2 = 0xff;
        uVar4 = 0x2005;
        g_title_text_shown_flag = 3;
      }
      else {
        uVar4 = *(undefined2 *)DOA_P((&tbl_title_menu_y + (uint)g_title_menu_index * 2));
        g_title_text_shown_flag = 2;
      }
LAB_80071dc0:
      g_title_text_blink_counter = 300;
      sfx_QueueRequest(uVar2,uVar4);
    }
    g_title_menu_active = '\0';
    sVar1 = 0x46;
    if (g_fade_state != 0) goto LAB_80071e38;
  }
  uVar4 = SUB42(puVar5,0);
  iVar3 = (int)g_title_text_blink_counter;
  if (iVar3 < 1) {
    if ((2 < g_title_idle_timer) && (g_title_menu_blink_timer == 0)) {
      if (param_1 < 2) {
        bVar8 = param_1 + 6;
      }
      else {
        bVar8 = param_1 - 2;
      }
      uVar7 = 0xfffffffe;
      sVar1 = 0x2c;
      do {
        local_28 = 0xffa8;
        local_24__raw = DOA_U(s_TOURNAMENT_80084d3c + (uint)bVar8 * 0x13);
        if (uVar7 == 0) {
          local_20 = 9;
        }
        else {
          local_20 = 0xb;
          if ((uVar7 & 1) == 0) {
            local_20 = 10;
          }
        }
        local_26 = sVar1;
        text_DrawString(&local_28,2,(short)puVar5,(short)param_4);
        bVar8 = bVar8 + 1;
        if (7 < bVar8) {
          bVar8 = 0;
        }
        uVar7 = uVar7 + 1;
        sVar1 = sVar1 + 0x12;
      } while ((int)uVar7 < 3);
    }
    goto LAB_80072100;
  }
  uVar6 = (undefined2)((ulonglong)((longlong)iVar3 * -0x77777777) >> 0x20);
  if ((iVar3 / 0x1e & 1U) != 0) {
    if (g_title_idle_timer < 3) goto LAB_80072100;
    if (g_title_menu_blink_timer == 0) {
      local_20 = 3;
      local_28 = 0xff70;
      local_26 = 0x50;
      if (g_title_text_shown_flag == 2) {
        local_26 = 0x62;
        local_24__raw = DOA_U(s_NEW_COSTUME_GET__80084d14);
LAB_80071fb0:
        text_DrawString(&local_28,2,uVar4,uVar6);
      }
      else if (g_title_text_shown_flag < 3) {
        if (g_title_text_shown_flag == 1) {
          local_26 = 0x62;
          local_24__raw = DOA_U(s_EXTRA_CONFIG_OPEN__80084d28);
          goto LAB_80071fb0;
        }
      }
      else if (g_title_text_shown_flag == 3) {
        if (iVar3 == 0x96) {
          sfx_QueueRequest(0,*(undefined2 *)DOA_P((&tbl_title_menu_y + (uint)g_title_menu_index * 2)));
        }
        local_24__raw = DOA_U(s_EXTRA_CONFIG_OPEN__80084d28);
        local_26 = local_26 + 0x12;
        text_DrawString(&local_28,2,uVar4,uVar6);
        local_24__raw = DOA_U(s_NEW_COSTUME_GET__80084d14);
        local_26 = local_26 + 0x12;
        goto LAB_80071fb0;
      }
    }
  }
  if ((2 < g_title_idle_timer) && (g_title_menu_blink_timer == 0)) {
    local_20 = 9;
    local_28 = 0xffa8;
    local_26 = 0x50;
    local_24__raw = DOA_U(s_TOURNAMENT_80084d3c + (uint)param_1 * 0x13);
    text_DrawString(&local_28,2,uVar4,uVar6);
  }
LAB_80072100:
  gs_LinkOtTags(&g_ot_hdr_title + g_gfx_draw_buffer_idx * 5,&g_ot_table + g_gfx_draw_buffer_idx * 5) ;
  return 0;

    return 0;
}
uint64_t P_SLUS_80071cc8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 56;
    uint64_t r = P_80071cc8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef gsym_80084d14
#undef gsym_80084d28
#undef g_ot_hdr_title
#undef s_TOURNAMENT_80084d3c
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
#undef g_title_text_shown_flag
#undef g_fade_state
#undef gs_InitOtHeader
#undef gs_LinkOtTags
#undef sfx_QueueRequest
#undef title_DrawLogoSprites
#undef text_DrawString
#undef local_28
#undef local_26
#undef local_24__raw
#undef local_20
