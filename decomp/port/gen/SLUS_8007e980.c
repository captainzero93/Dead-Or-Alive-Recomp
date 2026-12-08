#include "../doa_port.h"
/* SLUS survival_DrawResultScreen @0x8007e980 size 2620 */
#define s_SURVIVAL_RESULT_80085308 (*(uint8_t (*)[16])0x80085308u)
#define g_continue_count DOA_G(uint8_t, 0x80085e1au)
#define tbl_fighter_slot_map (*(uint8_t (*)[14])0x800833c8u)
#define g_ot_table DOA_G(uint32_t, 0x80093e30u)
#define g_player0_header (*(DOA_Player (*)[2])0x80093c10u)
#define g_gfx_draw_buffer_idx DOA_G(uint32_t, 0x8008dedcu)
#define g_gs_screen_w DOA_G(uint32_t, 0x80049eb4u)
#define g_gs_screen_h DOA_G(uint32_t, 0x80049eb8u)
#define s_survival_result_label_a DOA_G(uint8_t, 0x800852e8u)
#define s_survival_result_label_b DOA_G(uint8_t, 0x800852ecu)
#define s_survival_result_label_c DOA_G(uint8_t, 0x800852f4u)
#define s_survival_result_label_d DOA_G(uint8_t, 0x800852fcu)
#define s_survival_result_label_e DOA_G(uint8_t, 0x80085300u)
#define s_survival_result_text_a DOA_G(uint8_t, 0x80085318u)
#define s_survival_result_text_b DOA_G(uint8_t, 0x8008531du)
#define buf_survival_win_counts DOA_G(uint8_t, 0x8008dec8u)
#define tbl_survival_result_digits DOA_G(uint8_t, 0x80085324u)
#define tbl_survival_result_pos_a DOA_G(uint8_t, 0x80085330u)
#define g_ranking_player_index DOA_G(uint8_t, 0x8008e374u)
#define tbl_survival_result_pos_b DOA_G(uint8_t, 0x80085332u)
#define tbl_survival_result_pos_c DOA_G(uint8_t, 0x80085334u)
#define tbl_survival_result_pos_d DOA_G(uint8_t, 0x80085336u)
#define tbl_survival_result_sprite_a DOA_G(uint8_t, 0x80085350u)
#define tbl_survival_result_sprite_b DOA_G(uint16_t, 0x80085352u)
#define tbl_survival_result_sprite_c DOA_G(uint8_t, 0x80085358u)
#define tbl_survival_result_sprite_d DOA_G(uint16_t, 0x8008535au)
#define g_survival_wins_total DOA_G(uint16_t, 0x80085440u)
static code *const gs_SortSprite __attribute__((unused)) = (code *)(uintptr_t)0x8001babcu;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define gs_SortSprite(...) DOA_CALL(0x8001babcu __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_80 (*(uint32_t *)DOA_P(_esp + (-128)))
#define local_7c (*(int16_t *)DOA_P(_esp + (-124)))
#define local_7a (*(uint16_t *)DOA_P(_esp + (-122)))
#define local_78 (*(uint16_t *)DOA_P(_esp + (-120)))
#define local_76 (*(uint16_t *)DOA_P(_esp + (-118)))
#define local_74 (*(uint16_t *)DOA_P(_esp + (-116)))
#define local_72 (*(uint8_t *)DOA_P(_esp + (-114)))
#define local_71 (*(uint8_t *)DOA_P(_esp + (-113)))
#define local_70 (*(uint16_t *)DOA_P(_esp + (-112)))
#define local_6e (*(uint16_t *)DOA_P(_esp + (-110)))
#define local_6c (*(uint8_t *)DOA_P(_esp + (-108)))
#define local_6b (*(uint8_t *)DOA_P(_esp + (-107)))
#define local_6a (*(uint8_t *)DOA_P(_esp + (-106)))
#define local_68 (*(uint16_t *)DOA_P(_esp + (-104)))
#define local_66 (*(uint16_t *)DOA_P(_esp + (-102)))
#define local_64 (*(uint16_t *)DOA_P(_esp + (-100)))
#define local_62 (*(uint16_t *)DOA_P(_esp + (-98)))
#define local_60 (*(uint32_t *)DOA_P(_esp + (-96)))
#define local_58 (*(uint8_t *)DOA_P(_esp + (-88)))
#define local_57 (*(uint8_t *)DOA_P(_esp + (-87)))
#define local_56 (*(uint8_t *)DOA_P(_esp + (-86)))
#define local_50 (*(int16_t *)DOA_P(_esp + (-80)))
#define local_4e (*(int16_t *)DOA_P(_esp + (-78)))
#define local_4c__raw (*(uint32_t *)DOA_P(_esp + (-76)))
#define local_48 (*(uint16_t *)DOA_P(_esp + (-72)))
#define local_40 (*(int16_t *)DOA_P(_esp + (-64)))
#define local_3e (*(int16_t *)DOA_P(_esp + (-62)))
#define local_3c__raw (*(uint32_t *)DOA_P(_esp + (-60)))
#define local_38 (*(uint16_t *)DOA_P(_esp + (-56)))
#define local_30 (*(int16_t *)DOA_P(_esp + (-48)))
#define local_2e (*(int16_t *)DOA_P(_esp + (-46)))
#define local_2c__raw (*(uint32_t *)DOA_P(_esp + (-44)))
#define local_28 (*(uint16_t *)DOA_P(_esp + (-40)))
static uint64_t P_8007e980_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint8_t param_1 = (uint8_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
    uint8_t bVar1;
    int16_t sVar2;
    int32_t iVar3;
    int16_t * psVar4;
    int16_t sVar5;
    uint32_t uVar6;
    uint16_t uVar7;
    int32_t iVar8;
    uint8_t * pbVar9;
    uint16_t * puVar10;
    int32_t iVar11;
    uint16_t * puVar12;
  if (param_1 == '\0') {
    local_4c__raw = DOA_U(&s_survival_result_label_a);
    local_48 = 5;
    sVar5 = (short)(g_gs_screen_w / 2);
    local_50 = 0x198 - sVar5;
    local_4e = 0x1a8 - (short)(g_gs_screen_h / 2);
    text_DrawString(&local_50,5,sVar5,param_4);
    psVar4 = &local_30;
    local_2c__raw = DOA_U(&s_survival_result_label_b);
    local_28 = 3;
    local_30 = 0x1b0 - (short)(g_gs_screen_w / 2);
    sVar5 = 0x1b0 - (short)(g_gs_screen_h / 2);
    local_2e = sVar5;
  }
  else {
    local_4c__raw = DOA_U(&s_survival_result_label_a);
    local_48 = 5;
    sVar5 = (short)(g_gs_screen_w / 2);
    local_50 = 0x198 - sVar5;
    local_4e = 0x1a8 - (short)(g_gs_screen_h / 2);
    text_DrawString(&local_50,5,sVar5,param_4);
    psVar4 = &local_40;
    local_3c__raw = DOA_U(&s_survival_result_label_c);
    local_38 = 3;
    local_40 = 0x1b0 - (short)(g_gs_screen_w / 2);
    sVar5 = 0x1b0 - (short)(g_gs_screen_h / 2);
    local_3e = sVar5;
  }
  text_DrawString(psVar4,3,sVar5,param_4);
  local_4c__raw = DOA_U(&local_58);
  local_50 = 0x100 - (short)(g_gs_screen_w / 2);
  local_56 = 0;
  local_48 = 3;
  uVar6 = g_survival_wins_total / 10;
  local_4e = 0x178 - (short)(g_gs_screen_h / 2);
  local_57 = (uint8_t)g_survival_wins_total + (uint8_t)uVar6 * -10 + '0';
  iVar8 = uVar6 % 10 + 0x30;
  local_58 = (undefined1)iVar8;
  uVar7 = (undefined2)iVar8;
  text_DrawString(&local_50,4,(short)uVar6,uVar7);
  if (g_survival_wins_total < 2) {
    local_4c__raw = DOA_U(&s_survival_result_label_d);
  }
  else {
    local_4c__raw = DOA_U(&s_survival_result_label_e);
  }
  local_48 = 3;
  sVar5 = (short)(g_gs_screen_w / 2);
  local_50 = 0x14c - sVar5;
  local_4e = 0x184 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_50,3,sVar5,uVar7);
  iVar8 = 0;
  sVar5 = 0;
  pbVar9 = &s_survival_result_text_a;
  do {
    iVar3 = ((byte)(&buf_survival_win_counts)[*pbVar9] / 10) % 10 + 0x30;
    local_58 = (undefined1)iVar3;
    if (iVar3 == 0x30) {
      local_58 = 0x20;
    }
    bVar1 = *pbVar9;
    pbVar9 = pbVar9 + 1;
    iVar8 = iVar8 + 1;
    local_50 = sVar5 - ((short)(g_gs_screen_w / 2) + -0x6c);
    sVar5 = sVar5 + 0x50;
    local_56 = 0;
    sVar2 = (short)(g_gs_screen_h / 2);
    local_4e = 0xa0 - sVar2;
    local_4c__raw = DOA_U(&local_58);
    local_48 = 3;
    iVar3 = (uint)(byte)(&buf_survival_win_counts)[bVar1] % 10 + 0x30;
    local_57 = (uint8_t)iVar3;
    text_DrawString(&local_50,3,sVar2,(short)iVar3);
  } while (iVar8 < 5);
  iVar8 = 0;
  sVar5 = 0;
  pbVar9 = &s_survival_result_text_b;
  do {
    iVar3 = ((byte)(&buf_survival_win_counts)[*pbVar9] / 10) % 10 + 0x30;
    local_58 = (undefined1)iVar3;
    if (iVar3 == 0x30) {
      local_58 = 0x20;
    }
    bVar1 = *pbVar9;
    pbVar9 = pbVar9 + 1;
    iVar8 = iVar8 + 1;
    local_50 = sVar5 - ((short)(g_gs_screen_w / 2) + -0x6c);
    sVar5 = sVar5 + 0x50;
    local_56 = 0;
    sVar2 = (short)(g_gs_screen_h / 2);
    local_4e = 0x110 - sVar2;
    local_4c__raw = DOA_U(&local_58);
    local_48 = 3;
    iVar3 = (uint)(byte)(&buf_survival_win_counts)[bVar1] % 10 + 0x30;
    local_57 = (uint8_t)iVar3;
    text_DrawString(&local_50,3,sVar2,(short)iVar3);
  } while (iVar8 < 5);
  if (g_continue_count < 100) {
    uVar6 = g_ranking_player_index ^ 1;
  }
  else {
    uVar6 = (uint)g_ranking_player_index;
  }
  local_76 = 0x28;
  local_78 = 0x34;
  local_7a = 0x50;
  local_7c = 0xffc4;
  local_80 = 0x1000000;
  local_74 = (ushort)((*(ushort *)DOA_P( (&tbl_survival_result_pos_b + (uint)(byte)(&tbl_survival_result_digits) [tbl_fighter_slot_map [g_player0_header[uVar6].hdr.g_player_char_id]] * 8)) & 0x100) >> 4) | (ushort)((*(ushort *)DOA_P( (&tbl_survival_result_pos_a + (uint)(byte)(&tbl_survival_result_digits) [tbl_fighter_slot_map [g_player0_header[uVar6].hdr.g_player_char_id]] * 8)) & 0x3ff) >> 6) | 0x80 | (ushort)((*(ushort *)DOA_P( (&tbl_survival_result_pos_b + (uint)(byte)(&tbl_survival_result_digits) [tbl_fighter_slot_map [g_player0_header[uVar6].hdr.g_player_char_id]] * 8)) & 0x200) << 2);
  local_72 = ((&tbl_survival_result_pos_a) [(uint)(byte)(&tbl_survival_result_digits) [tbl_fighter_slot_map[g_player0_header[uVar6].hdr.g_player_char_id]] * 8] & 0x3f) << 1;
  local_71 = (undefined1) *(undefined2 *)DOA_P( (&tbl_survival_result_pos_b + (uint)(byte)(&tbl_survival_result_digits) [tbl_fighter_slot_map[g_player0_header[uVar6].hdr.g_player_char_id]] * 8));
  local_70 = *(undefined2 *)DOA_P( (&tbl_survival_result_pos_c + (uint)(byte)(&tbl_survival_result_digits) [tbl_fighter_slot_map[g_player0_header[uVar6].hdr.g_player_char_id]] * 8));
  local_6e = *(undefined2 *)DOA_P( (&tbl_survival_result_pos_d + (uint)(byte)(&tbl_survival_result_digits) [tbl_fighter_slot_map[g_player0_header[uVar6].hdr.g_player_char_id]] * 8));
  local_6a = 0x80;
  local_6b = 0x80;
  local_6c = 0x80;
  local_64 = 0x1000;
  local_62 = 0x2000;
  local_66 = 0;
  local_68 = 0;
  local_60 = 0;
  gs_SortSprite(&local_80,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
  iVar8 = 0;
  puVar10 = &tbl_survival_result_sprite_d;
  puVar12 = (ushort *)DOA_P(&tbl_survival_result_sprite_c);
  iVar11 = 0x28;
  local_7c = -200;
  do {
    sVar5 = local_7c + 0x50;
    local_80 = 0x1000000;
    local_7a = 0xffe0;
    local_78 = 0x34;
    iVar8 = iVar8 + 1;
    local_76 = 0x28;
    local_74 = (ushort)((*puVar10 & 0x100) >> 4) | (ushort)((*puVar12 & 0x3ff) >> 6) | 0x80 | (ushort)((*puVar10 & 0x200) << 2);
    local_72 = ((byte)*puVar12 & 0x3f) << 1;
    puVar12 = puVar12 + 4;
    local_71 = (undefined1)*puVar10;
    local_70 = *(undefined2 *)DOA_P((&tbl_survival_result_pos_c + iVar11));
    puVar10 = puVar10 + 4;
    local_6e = *(undefined2 *)DOA_P((&tbl_survival_result_pos_d + iVar11));
    iVar11 = iVar11 + 8;
    local_64 = 0x1000;
    local_6a = 0x80;
    local_6b = 0x80;
    local_6c = 0x80;
    local_66 = 0;
    local_68 = 0;
    local_62 = 0x2000;
    local_60 = 0;
    gs_SortSprite(&local_80,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
    local_7c = sVar5;
  } while (iVar8 < 5);
  iVar11 = 4;
  puVar12 = &tbl_survival_result_sprite_b;
  puVar10 = (ushort *)DOA_P(&tbl_survival_result_sprite_a);
  iVar8 = 0x20;
  sVar5 = 0x78;
  do {
    local_80 = 0x1000000;
    local_7a = 0xff70;
    local_78 = 0x34;
    iVar11 = iVar11 + -1;
    local_76 = 0x28;
    local_74 = (ushort)((*puVar12 & 0x100) >> 4) | (ushort)((*puVar10 & 0x3ff) >> 6) | 0x80 | (ushort)((*puVar12 & 0x200) << 2);
    local_72 = ((byte)*puVar10 & 0x3f) << 1;
    puVar10 = puVar10 + -4;
    local_71 = (undefined1)*puVar12;
    local_70 = *(undefined2 *)DOA_P((&tbl_survival_result_pos_c + iVar8));
    puVar12 = puVar12 + -4;
    local_6e = *(undefined2 *)DOA_P((&tbl_survival_result_pos_d + iVar8));
    iVar8 = iVar8 + -8;
    local_64 = 0x1000;
    local_6a = 0x80;
    local_6b = 0x80;
    local_6c = 0x80;
    local_66 = 0;
    local_68 = 0;
    local_62 = 0x2000;
    local_60 = 0;
    local_7c = sVar5;
    gs_SortSprite(&local_80,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
    sVar5 = sVar5 + -0x50;
  } while (-1 < iVar11);
  local_4c__raw = DOA_U(s_SURVIVAL_RESULT_80085308);
  local_48 = 3;
  sVar5 = (short)(g_gs_screen_w / 2);
  local_50 = 0x4c - sVar5;
  local_4e = 0x40 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_50,5,sVar5,(short)iVar3);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8007e980(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 144;
    uint64_t r = P_8007e980_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_SURVIVAL_RESULT_80085308
#undef g_continue_count
#undef tbl_fighter_slot_map
#undef g_ot_table
#undef g_player0_header
#undef g_gfx_draw_buffer_idx
#undef g_gs_screen_w
#undef g_gs_screen_h
#undef s_survival_result_label_a
#undef s_survival_result_label_b
#undef s_survival_result_label_c
#undef s_survival_result_label_d
#undef s_survival_result_label_e
#undef s_survival_result_text_a
#undef s_survival_result_text_b
#undef buf_survival_win_counts
#undef tbl_survival_result_digits
#undef tbl_survival_result_pos_a
#undef g_ranking_player_index
#undef tbl_survival_result_pos_b
#undef tbl_survival_result_pos_c
#undef tbl_survival_result_pos_d
#undef tbl_survival_result_sprite_a
#undef tbl_survival_result_sprite_b
#undef tbl_survival_result_sprite_c
#undef tbl_survival_result_sprite_d
#undef g_survival_wins_total
#undef gs_SortSprite
#undef text_DrawString
#undef local_80
#undef local_7c
#undef local_7a
#undef local_78
#undef local_76
#undef local_74
#undef local_72
#undef local_71
#undef local_70
#undef local_6e
#undef local_6c
#undef local_6b
#undef local_6a
#undef local_68
#undef local_66
#undef local_64
#undef local_62
#undef local_60
#undef local_58
#undef local_57
#undef local_56
#undef local_50
#undef local_4e
#undef local_4c__raw
#undef local_48
#undef local_40
#undef local_3e
#undef local_3c__raw
#undef local_38
#undef local_30
#undef local_2e
#undef local_2c__raw
#undef local_28
