#include "../doa_port.h"
/* OV00 kumite_DrawResultScreen @0x800c59b4 size 1276 */
#define s_TOTAL_80094d08 (*(char (*)[6])0x80094d08u)
#define s_kumite_result_text_b DOA_G(uint8_t, 0x80094d14u)
#define s_kumite_result_text_c DOA_G(uint8_t, 0x80094d18u)
#define s_KUMITE_RESULT_80094d34 (*(char (*)[14])0x80094d34u)
#define s_kumite_result_text_d DOA_G(uint8_t, 0x80094d1cu)
#define PTR_DAT_800ebd60 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800ebd60u)))
#define s_kumite_result_text_e DOA_G(uint8_t, 0x80094d24u)
#define s_kumite_result_text_f DOA_G(uint8_t, 0x80094d2cu)
#define s_kumite_result_text_g DOA_G(uint8_t, 0x80094d30u)
#define g_continue_count DOA_G(uint8_t, 0x80085e1au)
#define g_survival_win_count DOA_G(uint8_t, 0x8009286eu)
#define g_kumite_result_pos_x DOA_G(uint16_t, 0x800ebe4cu)
#define g_kumite_result_pos_y DOA_G(uint16_t, 0x800ebe4eu)
#define g_kumite_result_pos_b_x DOA_G(uint16_t, 0x800ebe50u)
#define g_kumite_result_pos_b_y DOA_G(uint16_t, 0x800ebe52u)
#define g_kumite_result_pos_c_x DOA_G(uint16_t, 0x800ebe54u)
#define g_kumite_result_pos_c_y DOA_G(uint16_t, 0x800ebe56u)
#define g_kumite_result_pos_d_x DOA_G(uint16_t, 0x800ebe58u)
#define g_kumite_result_pos_d_y DOA_G(uint16_t, 0x800ebe5au)
#define g_team_win_count_tbl DOA_G(uint8_t, 0x80102268u)
#define g_team_loss_count_tbl DOA_G(uint8_t, 0x80102269u)
#define s_next_match_label DOA_G(uint8_t, 0x80094ca4u)
#define s_result_screen_text_a DOA_G(uint8_t, 0x80094ce8u)
#define s_result_screen_text_b DOA_G(uint8_t, 0x80094cf8u)
#define s_result_screen_text_c DOA_G(uint8_t, 0x80094d00u)
#define s_kumite_result_text_a DOA_G(uint8_t, 0x80094d10u)
static code *const build_sprite_packet_from_byte_table_submit_800c63c8 __attribute__((unused)) = (code *)(uintptr_t)0x800c63c8u;
static code *const clamp_99_split_two_ascii_digits_call_helper_800c64d4 __attribute__((unused)) = (code *)(uintptr_t)0x800c64d4u;
static code *const text_DrawDigit __attribute__((unused)) = (code *)(uintptr_t)0x800c654cu;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define build_sprite_packet_from_byte_table_submit_800c63c8(...) DOA_CALL(0x800c63c8u __VA_OPT__(,) __VA_ARGS__)
#define clamp_99_split_two_ascii_digits_call_helper_800c64d4(...) DOA_CALL(0x800c64d4u __VA_OPT__(,) __VA_ARGS__)
#define text_DrawDigit(...) DOA_CALL(0x800c654cu __VA_OPT__(,) __VA_ARGS__)
#define local_40 (*(int16_t *)DOA_P(_esp + (-64)))
#define local_3e (*(int16_t *)DOA_P(_esp + (-62)))
#define local_3c__raw (*(uint32_t *)DOA_P(_esp + (-60)))
#define local_38 (*(uint16_t *)DOA_P(_esp + (-56)))
static uint64_t P_800c59b4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    char param_1 = (char)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint16_t param_3 = (uint16_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
    uint16_t * puVar1;
    int16_t sVar2;
    char cVar3;
    uint8_t bVar4;
    int16_t sVar5;
    uint16_t uVar6;
    uint16_t uVar7;
    int32_t iVar8;
    uint32_t uVar9;
    int32_t iVar10;
    uint32_t uVar11;
    int32_t iVar12;
  bVar4 = g_survival_win_count;
  uVar11 = (uint)g_continue_count;
  uVar9 = (uint)g_survival_win_count;
  local_40 = 0x9c;
  local_3e = 0xb8;
  local_3c__raw = DOA_U(&s_result_screen_text_a);
  local_38 = 5;
  text_DrawString(&local_40,5,param_3,param_4);
  local_40 = 0xb4;
  local_3e = 0xc0;
  if (param_1 == '\0') {
    local_3c__raw = DOA_U(&s_result_screen_text_b);
  }
  else {
    local_3c__raw = DOA_U(&s_result_screen_text_c);
  }
  local_38 = 3;
  text_DrawString(&local_40,3,param_3,param_4);
  local_3c__raw = DOA_U(s_TOTAL_80094d08);
  local_38 = 3;
  local_40 = g_kumite_result_pos_x;
  local_3e = g_kumite_result_pos_y;
  uVar6 = g_kumite_result_pos_y;
  text_DrawString(&local_40,3,g_kumite_result_pos_y,param_4);
  sVar2 = g_kumite_result_pos_b_x;
  local_3e = g_kumite_result_pos_b_y;
  if (uVar9 < 100) {
    if ((uVar11 - uVar9 & 0xff) < 100) {
      uVar6 = 4;
      local_40 = g_kumite_result_pos_b_x;
      clamp_99_split_two_ascii_digits_call_helper_800c64d4(bVar4,&local_40,4);
      local_40 = sVar2 + 0x48;
      local_3c__raw = DOA_U(&s_kumite_result_text_b);
      text_DrawString(&local_40,5,uVar6,param_4);
      local_40 = sVar2 + 0x60;
      clamp_99_split_two_ascii_digits_call_helper_800c64d4((char)(uVar11 - uVar9),&local_40,4);
      goto LAB_800c5bcc;
    }
    local_40 = g_kumite_result_pos_b_x;
    local_3c__raw = DOA_U(&s_kumite_result_text_c);
    text_DrawString(&local_40,4,uVar6,param_4);
    local_40 = sVar2 + 0x24;
    local_3c__raw = DOA_U(&s_kumite_result_text_b);
    text_DrawString(&local_40,5,uVar6,param_4);
    local_40 = sVar2 + 0x3c;
    local_3c__raw = DOA_U(&s_kumite_result_text_a);
  }
  else {
    local_40 = g_kumite_result_pos_b_x;
    local_3c__raw = DOA_U(&s_kumite_result_text_a);
    text_DrawString(&local_40,4,uVar6,param_4);
    local_40 = sVar2 + 0x6c;
    local_3c__raw = DOA_U(&s_kumite_result_text_b);
    text_DrawString(&local_40,5,uVar6,param_4);
    local_40 = sVar2 + 0x84;
    local_3c__raw = DOA_U(&s_kumite_result_text_c);
  }
  text_DrawString(&local_40,4,uVar6,param_4);
LAB_800c5bcc:
  local_3c__raw = DOA_U(&s_kumite_result_text_d);
  local_38 = 3;
  local_40 = g_kumite_result_pos_c_x;
  local_3e = g_kumite_result_pos_c_y;
  uVar6 = g_kumite_result_pos_c_y;
  text_DrawString(&local_40,3,g_kumite_result_pos_c_y,param_4);
  sVar2 = g_kumite_result_pos_d_x;
  if (uVar11 == 0) {
    sVar5 = 0;
  }
  else {
    sVar5 = (short)((uVar9 * 1000) / uVar11);
    if (uVar11 == 0) {
      trap(0x1c00);
    }
    if ((uVar11 == 0xffffffff) && (uVar9 * 1000 == 0x80000000)) {
      trap(0x1800);
    }
  }
  if (sVar5 < 1000) {
    uVar6 = 5;
    local_40 = g_kumite_result_pos_d_x;
    local_3e = g_kumite_result_pos_d_y;
    cVar3 = (char)((int)sVar5 / 10);
    clamp_99_split_two_ascii_digits_call_helper_800c64d4(cVar3,&local_40,5);
    local_40 = sVar2 + 0x30;
    local_3c__raw = DOA_U(&s_kumite_result_text_f);
    text_DrawString(&local_40,5,uVar6,param_4);
    uVar6 = 5;
    local_40 = sVar2 + 0x40;
    text_DrawDigit((char)sVar5 + cVar3 * -10,&local_40,5);
    local_40 = sVar2 + 0x58;
    local_3c__raw = DOA_U(&s_kumite_result_text_g);
  }
  else {
    local_3c__raw = DOA_U(&s_kumite_result_text_e);
    local_40 = g_kumite_result_pos_d_x;
    local_3e = g_kumite_result_pos_d_y;
  }
  text_DrawString(&local_40,5,uVar6,param_4);
  iVar12 = 9;
  iVar10 = 0x36;
  do {
    sVar2 = *(short *)DOA_P((iVar10 + -0x7ff141f8));
    sVar5 = *(short *)DOA_P((iVar10 + -0x7ff141f6));
    puVar1 = (undefined2 *)DOA_P((iVar10 + -0x7ff141f8));
    uVar6 = *(undefined2 *)DOA_P((iVar10 + -0x7ff141f6));
    uVar9 = (uint)*(byte *)DOA_P((iVar10 + -0x7ff141f4));
    iVar10 = iVar10 + -6;
    iVar12 = iVar12 + -1;
    uVar7 = 0x80;
    build_sprite_packet_from_byte_table_submit_800c63c8(uVar9,*puVar1,uVar6,0x80);
    local_38 = 3;
    local_3e = sVar5 + 8;
    local_3c__raw = DOA_U(&s_next_match_label);
    local_40 = sVar2 + 0x38;
    text_DrawString(&local_40,3,uVar6,uVar7);
    local_3e = sVar5 + 0x14;
    local_3c__raw = DOA_U((((uint32_t *)DOA_P(0x800ebd60u)))[uVar9]);
    text_DrawString(&local_40,3,uVar6,uVar7);
    local_3e = sVar5 + 0x30;
    iVar8 = uVar9 * 2;
    uVar6 = 3;
    local_40 = sVar2 + 0x38;
    clamp_99_split_two_ascii_digits_call_helper_800c64d4 ((&g_team_loss_count_tbl)[iVar8],&local_40,3);
    local_40 = sVar2 + 0x50;
    local_3c__raw = DOA_U(&s_kumite_result_text_b);
    text_DrawString(&local_40,3,uVar6,uVar7);
    local_40 = sVar2 + 0x5c;
    uVar6 = 3;
    clamp_99_split_two_ascii_digits_call_helper_800c64d4 ((&g_team_win_count_tbl)[iVar8] - (&g_team_loss_count_tbl)[iVar8],&local_40,3);
  } while (-1 < iVar12);
  local_40 = -0x9c;
  local_3e = 0xff3c;
  local_3c__raw = DOA_U(s_KUMITE_RESULT_80094d34);
  local_38 = 3;
  text_DrawString(&local_40,5,uVar6,uVar7);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800c59b4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 80;
    uint64_t r = P_800c59b4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_TOTAL_80094d08
#undef s_kumite_result_text_b
#undef s_kumite_result_text_c
#undef s_KUMITE_RESULT_80094d34
#undef s_kumite_result_text_d
#undef PTR_DAT_800ebd60
#undef s_kumite_result_text_e
#undef s_kumite_result_text_f
#undef s_kumite_result_text_g
#undef g_continue_count
#undef g_survival_win_count
#undef g_kumite_result_pos_x
#undef g_kumite_result_pos_y
#undef g_kumite_result_pos_b_x
#undef g_kumite_result_pos_b_y
#undef g_kumite_result_pos_c_x
#undef g_kumite_result_pos_c_y
#undef g_kumite_result_pos_d_x
#undef g_kumite_result_pos_d_y
#undef g_team_win_count_tbl
#undef g_team_loss_count_tbl
#undef s_next_match_label
#undef s_result_screen_text_a
#undef s_result_screen_text_b
#undef s_result_screen_text_c
#undef s_kumite_result_text_a
#undef text_DrawString
#undef build_sprite_packet_from_byte_table_submit_800c63c8
#undef clamp_99_split_two_ascii_digits_call_helper_800c64d4
#undef text_DrawDigit
#undef local_40
#undef local_3e
#undef local_3c__raw
#undef local_38
