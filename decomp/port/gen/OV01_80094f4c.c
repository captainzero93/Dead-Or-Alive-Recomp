#include "../doa_port.h"
/* OV01 charsel_build_player_cursor_sprites_80094f4c @0x80094f4c size 1412 */
#define DAT_800968cc DOA_G(uint16_t, 0x800968ccu)
#define g_font_page_flag DOA_G(uint8_t, 0x80093e81u)
#define DAT_80096624 DOA_G(uint16_t, 0x80096624u)
#define DAT_8009663c DOA_G(uint16_t, 0x8009663cu)
#define DAT_8009663e DOA_G(uint16_t, 0x8009663eu)
#define DAT_800967a8 DOA_G(uint8_t, 0x800967a8u)
#define DAT_800968c8 DOA_G(uint32_t, 0x800968c8u)
#define DAT_800968d0 DOA_G(uint16_t, 0x800968d0u)
#define UNK_8008596c DOA_G(int16_t, 0x8008596cu)
#define g_gfx_draw_buffer_idx DOA_G(uint32_t, 0x8008dedcu)
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define g_player0_header (*(DOA_Player (*)[2])0x80093c10u)
#define g_ot_table DOA_G(uint32_t, 0x80093e30u)
#define sRam8008596c DOA_G(int16_t, 0x8008596cu)
static code *const GetTPage __attribute__((unused)) = (code *)(uintptr_t)0x8001808cu;
static code *const gs_SortSprite __attribute__((unused)) = (code *)(uintptr_t)0x8001babcu;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define GetTPage(...) DOA_CALL(0x8001808cu __VA_OPT__(,) __VA_ARGS__)
#define gs_SortSprite(...) DOA_CALL(0x8001babcu __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_38 (*(uint16_t *)DOA_P(_esp + (-56)))
#define local_36 (*(uint16_t *)DOA_P(_esp + (-54)))
#define local_34 (*(int32_t *)DOA_P(_esp + (-52)))
#define local_30 (*(uint16_t *)DOA_P(_esp + (-48)))
static uint64_t P_80094f4c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
    bool bVar1;
    uint8_t cVar2;
    uint8_t bVar3;
    uint16_t uVar4;
    int32_t iVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    int32_t iVar8;
    int16_t sVar9;
    uint32_t uVar10;
    uint32_t uVar11;
    uint8_t bVar12;
    uint8_t bVar13;
  bVar13 = 0;
  uVar10 = 0;
  do {
    bVar12 = g_player0_header[uVar10].hdr.g_player_ctrl_type;
    if ((bVar12 == 1) || (((bVar12 == 0 && (g_game_mode == '\a')) && (*(short *)DOA_P(((uint)(bVar13 ^ 1) * 2 + param_1 + 0x18)) == 1)))) {
      (&DAT_800968d0)[uVar10 * 0x12] = (ushort)(byte)(&DAT_800967a8)[g_player0_header[uVar10].hdr.g_player_char_id] * 0x10 + 8;
      if (uVar10 == 0) {
        local_38 = 0xff30;
        DAT_800968cc = 0xff3c;
        local_34 = (uint)g_player0_header[0].hdr.g_player_char_id * 0xb + -0x7ff69990;
      }
      else {
        local_38 = 0x30;
        (&DAT_800968cc)[uVar10 * 0x12] = (8 - (ushort)(byte)(&DAT_800967a8)[g_player0_header[uVar10].hdr.g_player_char_id]) * 0x10 + 0x3c;
        local_34 = (uint)g_player0_header[uVar10].hdr.g_player_char_id * 0xb + -0x7ff698f4;
      }
      local_36 = 0x48;
      local_30 = 3;
      text_DrawString(&local_38,2,(short)uVar10 * 0x58,(short)param_4);
      gs_SortSprite(&DAT_800968c8 + uVar10 * 9,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
      uVar10 = (uint)bVar13;
      iVar5 = uVar10 * 0x24;
      uVar11 = 800;
      if (uVar10 == 0) {
        uVar11 = 0x2c0;
      }
      uVar7 = (uint)bVar13;
      cVar2 = *(uint8_t *)DOA_P((param_1 + uVar7 + 0x24));
      if (cVar2 == '\0') {
        *(undefined2 *)DOA_P((uVar7 * 2 + param_1 + 0x1c)) = (&DAT_80096624)[uVar10 << 1 & 0xff];
      }
      else {
        *(uint8_t *)DOA_P((param_1 + uVar7 + 0x24)) = cVar2 + -1;
        if ((byte)(cVar2 - 1U) < 6) {
          sVar9 = 0x32;
          if (uVar7 != 0) {
            sVar9 = -0x32;
          }
          iVar8 = uVar7 * 2 + param_1;
          *(short *)DOA_P((iVar8 + 0x1c)) = *(short *)DOA_P((iVar8 + 0x1c)) + sVar9;
        }
      }
      uVar6 = 0x1800000;
      if (bVar13 == 0) {
        uVar6 = 0x1000000;
      }
      *(undefined4 *)DOA_P((iVar5 + -0x7ff7a698)) = uVar6;
      iVar8 = (uint)bVar13 * 2 + param_1;
      *(short *)DOA_P((iVar5 + -0x7ff7a694)) = *(short *)DOA_P((iVar8 + 0x1c)) + -0x160;
      sVar9 = *(short *)DOA_P((iVar8 + 0x20));
      *(undefined2 *)DOA_P((iVar5 + -0x7ff7a690)) = 0xc0;
      *(undefined2 *)DOA_P((iVar5 + -0x7ff7a68e)) = 0xa0;
      *(short *)DOA_P((iVar5 + -0x7ff7a692)) = sVar9 * 2 + -0x198;
      if (bVar13 == 0) {
        uVar4 = 0x1e0;
      }
      else {
        uVar4 = 0x1e1;
      }
      *(undefined2 *)DOA_P((iVar5 + -0x7ff7a688)) = 0x100;
      *(undefined2 *)DOA_P((iVar5 + -0x7ff7a686)) = uVar4;
      param_4 = 0;
      uVar11 = GetTPage(0,0,uVar11,0);
      bVar1 = g_font_page_flag == 0x01;
      *(short *)DOA_P((iVar5 + -0x7ff7a68c)) = (short)uVar11;
      if (bVar1) {
        *(short *)DOA_P((iVar5 + -0x7ff7a68c)) = (short)uVar11 + 0x10;
      }
      uVar10 = uVar10 << 1 & 0xff;
      iVar8 = param_1 + (uint)bVar13;
      *(uint8_t *)DOA_P((iVar5 + -0x7ff7a68a)) = (uint8_t)(&DAT_8009663c)[uVar10];
      uVar4 = (&DAT_8009663e)[uVar10];
      *(undefined1 *)DOA_P((iVar5 + -0x7ff7a684)) = 0x80;
      *(undefined1 *)DOA_P((iVar5 + -0x7ff7a683)) = 0x80;
      *(undefined1 *)DOA_P((iVar5 + -0x7ff7a682)) = 0x80;
      *(undefined2 *)DOA_P((iVar5 + -0x7ff7a67c)) = 0x1000;
      *(undefined2 *)DOA_P((iVar5 + -0x7ff7a680)) = 0;
      *(undefined2 *)DOA_P((iVar5 + -0x7ff7a67e)) = 0;
      *(undefined2 *)DOA_P((iVar5 + -0x7ff7a67a)) = 0x1fff;
      *(undefined4 *)DOA_P((iVar5 + -0x7ff7a678)) = 0;
      *(uint8_t *)DOA_P((iVar5 + -0x7ff7a689)) = (uint8_t)uVar4;
      if (*(byte *)DOA_P((iVar8 + 0x24)) < 9) {
        gs_SortSprite((undefined4 *)DOA_P((iVar5 + -0x7ff7a698)),&g_ot_table + g_gfx_draw_buffer_idx * 5,1) ;
      }
      bVar12 = bVar13 ^ 1;
      uVar10 = (uint)bVar12;
      if ((((g_player0_header[uVar10].hdr.g_player_ctrl_type == 0) && ((*(short *)DOA_P(((uint)bVar13 * 2 + param_1 + 0x18)) != 1 || (g_game_mode != '\a')))) && (bVar3 = *(byte *)DOA_P((iVar8 + 0x24)), bVar3 < 9)) && (bVar3 < 0xb)) {
        iVar5 = uVar10 * 0x24;
        uVar11 = 0x340;
        if (uVar10 == 0) {
          uVar11 = 0x2c0;
        }
        iVar8 = (uVar10 * 2 & 0xff) * 2;
        *(undefined4 *)DOA_P((iVar5 + -0x7ff7a698)) = 0;
        sVar9 = *(short *)DOA_P((iVar8 + -0x7ff699d4));
        *(short *)DOA_P((iVar5 + -0x7ff7a694)) = sVar9 + -0x168;
        if (bVar12 == 0) {
          sRam8008596c = sVar9 + -0x180;
        }
        sVar9 = *(short *)DOA_P((iVar8 + -0x7ff699d2));
        *(undefined2 *)DOA_P((iVar5 + -0x7ff7a690)) = 0xe0;
        *(undefined2 *)DOA_P((iVar5 + -0x7ff7a68e)) = 0xa8;
        *(short *)DOA_P((iVar5 + -0x7ff7a692)) = sVar9 * 2 + -0x160;
        if (bVar12 == 0) {
          uVar4 = 0x1e0;
        }
        else {
          uVar4 = 0x1e1;
        }
        *(undefined2 *)DOA_P((iVar5 + -0x7ff7a688)) = 0x100;
        *(undefined2 *)DOA_P((iVar5 + -0x7ff7a686)) = uVar4;
        param_4 = 0;
        uVar11 = GetTPage(0,0,uVar11,0);
        bVar1 = g_font_page_flag == 0x01;
        *(short *)DOA_P((iVar5 + -0x7ff7a68c)) = (short)uVar11;
        if (bVar1) {
          *(short *)DOA_P((iVar5 + -0x7ff7a68c)) = (short)uVar11 + 0x10;
        }
        *(undefined1 *)DOA_P((iVar5 + -0x7ff7a68a)) = 0;
        *(undefined1 *)DOA_P((iVar5 + -0x7ff7a689)) = 0;
        *(undefined1 *)DOA_P((iVar5 + -0x7ff7a684)) = 0x80;
        *(undefined1 *)DOA_P((iVar5 + -0x7ff7a683)) = 0x80;
        *(undefined1 *)DOA_P((iVar5 + -0x7ff7a682)) = 0x80;
        iVar8 = g_gfx_draw_buffer_idx;
        *(undefined2 *)DOA_P((iVar5 + -0x7ff7a67c)) = 0x1000;
        *(undefined2 *)DOA_P((iVar5 + -0x7ff7a67a)) = 0x1547;
        *(undefined2 *)DOA_P((iVar5 + -0x7ff7a680)) = 0;
        *(undefined2 *)DOA_P((iVar5 + -0x7ff7a67e)) = 0;
        *(undefined4 *)DOA_P((iVar5 + -0x7ff7a678)) = 0;
        gs_SortSprite((undefined4 *)DOA_P((iVar5 + -0x7ff7a698)),&g_ot_table + iVar8 * 5,1);
      }
    }
    bVar13 = bVar13 + 1;
    uVar10 = (uint)bVar13;
  } while (bVar13 < 2);
  return 0;

    return 0;
}
uint64_t P_OV01_80094f4c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 72;
    uint64_t r = P_80094f4c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800968cc
#undef g_font_page_flag
#undef DAT_80096624
#undef DAT_8009663c
#undef DAT_8009663e
#undef DAT_800967a8
#undef DAT_800968c8
#undef DAT_800968d0
#undef UNK_8008596c
#undef g_gfx_draw_buffer_idx
#undef g_game_mode
#undef g_player0_header
#undef g_ot_table
#undef sRam8008596c
#undef GetTPage
#undef gs_SortSprite
#undef text_DrawString
#undef local_38
#undef local_36
#undef local_34
#undef local_30
