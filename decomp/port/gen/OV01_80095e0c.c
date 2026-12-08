#include "../doa_port.h"
/* OV01 charsel_draw_player_labels_round_goal_80095e0c @0x80095e0c size 1544 */
#define DAT_80093a88 DOA_G(uint8_t, 0x80093a88u)
#define g_font_page_flag DOA_G(uint8_t, 0x80093e81u)
#define s_PLAYER1_800946e4 (*(uint8_t (*)[8])0x800946e4u)
#define s_PLAYER2_800946ec (*(uint8_t (*)[8])0x800946ecu)
#define s_PRESS_P1_START_BUTTON_TO_ENTRY_800946f4 (*(uint8_t (*)[31])0x800946f4u)
#define s_PRESS_P2_START_BUTTON_TO_ENTRY_80094714 (*(uint8_t (*)[31])0x80094714u)
#define DAT_80096910 DOA_G(uint32_t, 0x80096910u)
#define DAT_80096b50 DOA_G(uint32_t, 0x80096b50u)
#define g_ranking_scroll_pos DOA_G(uint16_t, 0x80092876u)
#define g_gfx_draw_buffer_idx DOA_G(uint32_t, 0x8008dedcu)
#define g_player0_header (*(DOA_Player (*)[2])0x80093c10u)
#define g_ot_table DOA_G(uint32_t, 0x80093e30u)
#define g_round_goal_p0 DOA_G(uint16_t, 0x800940bcu)
static code *const gs_SortSprite __attribute__((unused)) = (code *)(uintptr_t)0x8001babcu;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define gs_SortSprite(...) DOA_CALL(0x8001babcu __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_48 (*(uint16_t *)DOA_P(_esp + (-72)))
#define local_46 (*(uint16_t *)DOA_P(_esp + (-70)))
#define local_44__raw (*(uint32_t *)DOA_P(_esp + (-68)))
#define local_40 (*(uint16_t *)DOA_P(_esp + (-64)))
#define local_38__raw (*(uint32_t *)DOA_P(_esp + (-56)))
#define local_30 (*(int32_t *)DOA_P(_esp + (-48)))
static uint64_t P_80095e0c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int16_t * param_1 = (int16_t *)DOA_P(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    bool bVar1;
    uint8_t bVar2;
    uint8_t uVar3;
    int32_t iVar4;
    int32_t iVar5;
    uint8_t cVar6;
    int16_t sVar7;
    int32_t iVar8;
    uint16_t uVar9;
    uint32_t * puVar10;
    uint32_t * puVar11;
    int32_t iVar12;
    uint16_t uVar13;
    uint32_t * puVar14;
    uint32_t * puVar15;
    int16_t * psVar16;
    int16_t sVar17;
    uint32_t uVar18;
  uVar13 = 1;
  iVar4 = 0x10000;
  local_38__raw = DOA_U(param_1);
  do {
    iVar4 = iVar4 >> 0x10;
    if (g_player0_header[iVar4].hdr.g_player_ctrl_type == 1) {
      if (iVar4 == 0) {
        puVar15 = (undefined4 *)DOA_P(0x80092bb8);
        puVar14 = &DAT_80096910;
      }
      else {
        puVar15 = (undefined4 *)DOA_P(&DAT_80093a88);
        puVar14 = &DAT_80096b50;
      }
      local_48 = 0xff36;
      if (uVar13 == 0) {
        local_40 = 1;
        local_46 = 0xff86;
        local_44__raw = DOA_U(s_PLAYER1_800946e4);
      }
      else {
        local_40 = 2;
        local_46 = 6;
        local_44__raw = DOA_U(s_PLAYER2_800946ec);
      }
      text_DrawString(&local_48,2,(short)param_3,1);
      iVar4 = (int)((uint)uVar13 << 0x10) >> 0xf;
      if (*(short *)DOA_P(((int)((int16_t *)DOA_P(local_38__raw)) + iVar4 + 0x18)) == 1) {
        uVar18 = (uint)*(ushort *)DOA_P(((int)&g_round_goal_p0 + iVar4));
        iVar4 = uVar18 << 0x10;
      }
      else {
        uVar18 = *(ushort *)DOA_P(((int)&g_round_goal_p0 + iVar4)) + 1;
        iVar4 = uVar18 * 0x10000;
      }
      sVar17 = (short)uVar18;
      iVar5 = uVar18 << 0x10;
      if (5 < iVar4 >> 0x10) {
        sVar17 = 5;
        iVar5 = 0x50000;
      }
      iVar4 = 0;
      if (0 < iVar5) {
        iVar12 = (int)(short)uVar13;
        psVar16 = &g_round_goal_p0 + iVar12;
        local_30 = iVar12 * 0x58;
        puVar11 = puVar14 + 8;
        puVar10 = puVar15 + 8;
        iVar5 = 0;
        do {
          if (iVar5 >> 0x10 == (int)*psVar16) {
            uVar18 = (uint)g_player0_header[0].st.g_fighter_flag_3c65[local_30 + -0x54];
          }
          else {
            uVar18 = (uint)*(short *)DOA_P(((iVar5 >> 0x10) * 2 + iVar12 * 10 + -0x7ff6bf10));
          }
          bVar2 = *(byte *)DOA_P((uVar18 + 0x800851ca));
          *puVar15 = 0x1000000;
          *(undefined2 *)DOA_P((puVar10 + -6)) = 0x34;
          sVar7 = (short)iVar4;
          *(undefined2 *)DOA_P(((int)puVar10 + -0x16)) = 0x28;
          *(short *)DOA_P((puVar10 + -7)) = sVar7 * 0x34 + -0x54;
          *(ushort *)DOA_P(((int)puVar10 + -0x1a)) = uVar13 * 0x90 + -0xaa;
          if (iVar12 == 0) {
            *(undefined2 *)DOA_P(((int)puVar10 + -0x1a)) = 0xff66;
          }
          *(undefined2 *)DOA_P((puVar10 + -4)) = 0x100;
          *(ushort *)DOA_P(((int)puVar10 + -0xe)) = bVar2 + 0x1e3;
          uVar18 = (uint)(short)(ushort)bVar2;
          *(byte *)DOA_P(((int)puVar10 + -0x12)) = (bVar2 & 1) * '4';
          if (uVar18 < 6) {
            cVar6 = (uint8_t)((int)uVar18 >> 1);
            *(undefined2 *)DOA_P((puVar10 + -5)) = 0xe;
          }
          else {
            *(undefined2 *)DOA_P((puVar10 + -5)) = 0x1e;
            cVar6 = (uint8_t)((int)(uVar18 - 6) / 2);
          }
          *(uint8_t *)DOA_P(((int)puVar10 + -0x11)) = cVar6 * '(' + -0x80;
          uVar3 = 0x80;
          if (sVar7 == *psVar16) {
            uVar3 = 0x30;
          }
          *(undefined1 *)DOA_P((puVar10 + -3)) = uVar3;
          *(undefined1 *)DOA_P(((int)puVar10 + -0xb)) = uVar3;
          *(undefined1 *)DOA_P(((int)puVar10 + -10)) = uVar3;
          *(undefined2 *)DOA_P((puVar10 + -1)) = 0x1000;
          *(undefined2 *)DOA_P((puVar10 + -2)) = 0;
          *(undefined2 *)DOA_P(((int)puVar10 + -6)) = 0;
          *(undefined2 *)DOA_P(((int)puVar10 + -2)) = 0x1fff;
          *puVar10 = 0;
          puVar10 = puVar10 + 9;
          gs_SortSprite(puVar15,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
          if ((int)sVar7 == (int)*psVar16) {
            uVar9 = (ushort)g_player0_header[0].st.g_fighter_flag_3c65[local_30 + -0x53];
            *puVar14 = 0;
          }
          else {
            uVar9 = *(ushort *)DOA_P((sVar7 * 2 + iVar12 * 10 + -0x7ff718f0));
            *puVar14 = 0;
          }
          *(undefined2 *)DOA_P(((int)puVar11 + -0x16)) = 0x10;
          *(short *)DOA_P((puVar11 + -7)) = sVar7 * 0x34 + -0x4a;
          *(undefined2 *)DOA_P((puVar11 + -6)) = 0x20;
          *(ushort *)DOA_P(((int)puVar11 + -0x1a)) = uVar13 * 0x90 + -0x5a;
          if (iVar12 == 0) {
            *(undefined2 *)DOA_P(((int)puVar11 + -0x1a)) = 0xffb6;
          }
          bVar1 = g_font_page_flag == 0x01;
          *(undefined2 *)DOA_P((puVar11 + -5)) = 0xd;
          if (bVar1) {
            *(undefined2 *)DOA_P((puVar11 + -5)) = 0x1d;
          }
          iVar8 = (int)(short)uVar9;
          iVar5 = iVar8;
          if (iVar8 < 0) {
            iVar5 = iVar8 + 7;
          }
          *(uint8_t *)DOA_P(((int)puVar11 + -0x12)) = (uint8_t)((iVar8 + (iVar5 >> 3) * -8) * 0x10000 >> 0xb);
          *(uint8_t *)DOA_P(((int)puVar11 + -0x11)) = (uint8_t)(iVar5 >> 3) * 0x10 + -0x58;
          *(undefined2 *)DOA_P((puVar11 + -4)) = 0x20;
          *(ushort *)DOA_P(((int)puVar11 + -0xe)) = uVar13 + 0x1e2;
          if (sVar7 == *psVar16) {
            *(ushort *)DOA_P(((int)puVar11 + -0xe)) = uVar13 + 0x1e0;
          }
          param_3 = 0;
          *(undefined1 *)DOA_P((puVar11 + -3)) = 0x80;
          *(undefined1 *)DOA_P(((int)puVar11 + -0xb)) = 0x80;
          *(undefined1 *)DOA_P(((int)puVar11 + -10)) = 0x80;
          *(undefined2 *)DOA_P((puVar11 + -2)) = 0;
          *(undefined2 *)DOA_P(((int)puVar11 + -6)) = 0;
          *(undefined2 *)DOA_P((puVar11 + -1)) = 0x1000;
          *(undefined2 *)DOA_P(((int)puVar11 + -2)) = 0x1000;
          *puVar11 = 0;
          puVar11 = puVar11 + 9;
          gs_SortSprite(puVar14,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
          iVar4 = iVar4 + 1;
          iVar5 = iVar4 * 0x10000;
          puVar14 = puVar14 + 9;
          puVar15 = puVar15 + 9;
        } while (iVar4 * 0x10000 >> 0x10 < (int)sVar17);
      }
    }
    else {
      local_48 = 0xff50;
      if (iVar4 == 0) {
        local_40 = 1;
      }
      else {
        local_40 = 2;
      }
      if (*((int16_t *)DOA_P(local_38__raw)) == 1) {
        if (uVar13 == 0) {
          local_46 = 0xff86;
          local_44__raw = DOA_U(s_PRESS_P1_START_BUTTON_TO_ENTRY_800946f4);
        }
        else {
          local_46 = 6;
          local_44__raw = DOA_U(s_PRESS_P2_START_BUTTON_TO_ENTRY_80094714);
        }
        if (((g_ranking_scroll_pos < 0x18) && (*(uint8_t *)DOA_P(((int)((int16_t *)DOA_P(local_38__raw)) + (short)uVar13 + 0x4b)) == '\0')) && (*(uint8_t *)DOA_P(((int)((int16_t *)DOA_P(local_38__raw)) + (short)(uVar13 ^ 1) + 0x4b)) == '\0')) {
          text_DrawString(&local_48,3,(short)param_3,(short)((int16_t *)DOA_P(local_38__raw)));
        }
      }
    }
    uVar13 = uVar13 - 1;
    iVar4 = (uint)uVar13 << 0x10;
  } while (-1 < (int)((uint)uVar13 << 0x10));
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV01_80095e0c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 88;
    uint64_t r = P_80095e0c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_80093a88
#undef g_font_page_flag
#undef s_PLAYER1_800946e4
#undef s_PLAYER2_800946ec
#undef s_PRESS_P1_START_BUTTON_TO_ENTRY_800946f4
#undef s_PRESS_P2_START_BUTTON_TO_ENTRY_80094714
#undef DAT_80096910
#undef DAT_80096b50
#undef g_ranking_scroll_pos
#undef g_gfx_draw_buffer_idx
#undef g_player0_header
#undef g_ot_table
#undef g_round_goal_p0
#undef gs_SortSprite
#undef text_DrawString
#undef local_48
#undef local_46
#undef local_44__raw
#undef local_40
#undef local_38__raw
#undef local_30
