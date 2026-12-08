#include "../doa_port.h"
#define s_PLAYER1_WINS__80094cc8 (*(char (*)[1])0x80094cc8u)
#define s_PLAYER2_WINS__80094cd8 (*(char (*)[1])0x80094cd8u)
#define s_YOU_WIN__80094cbc (*(char (*)[1])0x80094cbcu)
/* OV00 team_DrawResultText @0x800c576c size 416 */
#define s_YOU_LOSE_80094cb0 (*(uint8_t (*)[9])0x80094cb0u)
#define s_team_result_text_a DOA_G(uint8_t, 0x80094ca8u)
#define gsym_80094cbc (*(uint8_t (*)[9])0x80094cbcu)
#define gsym_80094cc8 (*(uint8_t (*)[14])0x80094cc8u)
#define s_result_screen_text_a DOA_G(uint8_t, 0x80094ce8u)
#define gsym_80094cd8 (*(uint8_t (*)[14])0x80094cd8u)
#define s_team_result_text_b DOA_G(uint8_t, 0x80094cecu)
#define s_AGAIN_80094cf0 (*(uint8_t (*)[6])0x80094cf0u)
#define s_result_screen_text_b DOA_G(uint8_t, 0x80094cf8u)
#define g_ranking_player_index DOA_G(uint8_t, 0x8008e374u)
#define g_team_roster_p1_flag DOA_G(uint8_t, 0x800943dau)
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_18 (*(uint16_t *)DOA_P(_esp + (-24)))
#define local_16 (*(uint16_t *)DOA_P(_esp + (-22)))
#define local_14__raw (*(uint32_t *)DOA_P(_esp + (-20)))
#define local_10 (*(uint16_t *)DOA_P(_esp + (-16)))
static uint64_t P_800c576c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint16_t param_3 = (uint16_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
    uint32_t uVar1;
    uint8_t uVar2;
  uVar1 = (uint)g_ranking_player_index;
  local_10 = 3;
  local_16 = 0x88;
  if (uVar1 == 2) {
    uVar2 = 4;
    local_18 = 0xffc0;
    local_14__raw = DOA_U(&s_team_result_text_a);
  }
  else if ((&g_team_roster_p1_flag)[uVar1] == '\0') {
    uVar2 = 4;
    local_18 = 0xff78;
    local_14__raw = DOA_U(s_YOU_LOSE_80094cb0);
  }
  else if ((&g_team_roster_p1_flag)[uVar1 ^ 1] == '\0') {
    uVar2 = 4;
    local_18 = 0xff78;
    local_14__raw = DOA_U(s_YOU_WIN__80094cbc);
  }
  else {
    local_18 = 0xff64;
    if (uVar1 == 0) {
      local_14__raw = DOA_U(s_PLAYER1_WINS__80094cc8);
    }
    else {
      local_14__raw = DOA_U(s_PLAYER2_WINS__80094cd8);
    }
    uVar2 = 5;
  }
  text_DrawString(&local_18,uVar2,param_3,param_4);
  local_18 = 0xff20;
  local_16 = 0xb8;
  local_14__raw = DOA_U(&s_result_screen_text_a);
  local_10 = 5;
  text_DrawString(&local_18,5,param_3,param_4);
  local_18 = 0x9c;
  local_14__raw = DOA_U(&s_team_result_text_b);
  text_DrawString(&local_18,5,param_3,param_4);
  local_18 = 0xff36;
  local_16 = 0xc0;
  local_14__raw = DOA_U(s_AGAIN_80094cf0);
  local_10 = 3;
  text_DrawString(&local_18,3,param_3,param_4);
  local_18 = 0xb4;
  local_14__raw = DOA_U(&s_result_screen_text_b);
  text_DrawString(&local_18,3,param_3,param_4);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800c576c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 40;
    uint64_t r = P_800c576c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_YOU_LOSE_80094cb0
#undef s_team_result_text_a
#undef gsym_80094cbc
#undef gsym_80094cc8
#undef s_result_screen_text_a
#undef gsym_80094cd8
#undef s_team_result_text_b
#undef s_AGAIN_80094cf0
#undef s_result_screen_text_b
#undef g_ranking_player_index
#undef g_team_roster_p1_flag
#undef text_DrawString
#undef local_18
#undef local_16
#undef local_14__raw
#undef local_10
