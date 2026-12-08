#include "../doa_port.h"
/* SLUS sel_KumiteMenu @0x8007b4d4 size 512 */
#define s_KUMITE_MENU_8006903c (*(uint8_t (*)[12])0x8006903cu)
#define s_sel_kumite_a DOA_G(uint8_t, 0x80069048u)
#define g_player0_header (*(DOA_Player (*)[2])0x80093c10u)
#define s_sel_kumite_b DOA_G(uint8_t, 0x8006904cu)
#define s_sel_kumite_c DOA_G(uint8_t, 0x80069050u)
#define g_pad_press_p1 DOA_G(uint16_t, 0x8008e394u)
#define g_kumite_stage_idx DOA_G(uint8_t, 0x800943e2u)
static code *const sfx_QueueRequest __attribute__((unused)) = (code *)(uintptr_t)0x8006f064u;
static code *const sound_PlaySfx __attribute__((unused)) = (code *)(uintptr_t)0x800708b8u;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define sfx_QueueRequest(...) DOA_CALL(0x8006f064u __VA_OPT__(,) __VA_ARGS__)
#define sound_PlaySfx(...) DOA_CALL(0x800708b8u __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_20 (*(int16_t *)DOA_P(_esp + (-32)))
#define local_1e (*(int16_t *)DOA_P(_esp + (-30)))
#define local_1c__raw (*(uint32_t *)DOA_P(_esp + (-28)))
#define local_18 (*(uint16_t *)DOA_P(_esp + (-24)))
static uint64_t P_8007b4d4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint16_t param_3 = (uint16_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
    bool bVar1;
    uint16_t uVar2;
    int16_t sVar3;
    uint32_t uVar4;
  uVar4 = (uint)(g_player0_header[0].hdr.g_player_ctrl_type != 1);
  uVar2 = (&g_pad_press_p1)[uVar4 * 4];
  if (*(uint8_t *)DOA_P((param_1 + 0x48)) != '\0') goto LAB_8007b5dc;
  if ((uVar2 & 0x8000) == 0) {
    if ((uVar2 & 0x2000) != 0) {
      g_kumite_stage_idx = g_kumite_stage_idx + 1;
      if (2 < g_kumite_stage_idx) {
        g_kumite_stage_idx = 0;
      }
      goto LAB_8007b584;
    }
  }
  else {
    bVar1 = g_kumite_stage_idx == 0;
    g_kumite_stage_idx = g_kumite_stage_idx - 1;
    if (bVar1) {
      g_kumite_stage_idx = 2;
    }
LAB_8007b584:
    sound_PlaySfx(0,0x23);
  }
  if ((uVar2 & 0x40) != 0) {
    *(undefined1 *)DOA_P((param_1 + 0x48)) = 1;
    sfx_QueueRequest(0,0x24);
  }
  if ((uVar2 & 0x10) != 0) {
    *(undefined2 *)DOA_P((uVar4 * 2 + param_1 + 0x18)) = 0;
    (&g_pad_press_p1)[uVar4 * 4] = 0;
    sfx_QueueRequest(0,0x24);
  }
LAB_8007b5dc:
  local_20 = -0x60;
  local_1e = 0x24;
  local_18 = 3;
  local_1c__raw = DOA_U(s_KUMITE_MENU_8006903c);
  text_DrawString(&local_20,2,param_3,param_4);
  uVar4 = 0;
  local_20 = local_20 + -4;
  local_1e = local_1e + 0x1c;
  do {
    local_18 = 4;
    if (uVar4 == g_kumite_stage_idx) {
      local_18 = 3;
    }
    if (uVar4 == 0) {
      local_1c__raw = DOA_U(&s_sel_kumite_a);
    }
    else if (uVar4 == 1) {
      local_1c__raw = DOA_U(&s_sel_kumite_b);
    }
    else {
      local_1c__raw = DOA_U(&s_sel_kumite_c);
    }
    text_DrawString(&local_20,2,param_3,param_4);
    sVar3 = local_20 + 0x38;
    if (uVar4 == 1) {
      sVar3 = local_20 + 0x40;
    }
    local_20 = sVar3;
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 3);
  return 0;

    return 0;
}
uint64_t P_SLUS_8007b4d4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 48;
    uint64_t r = P_8007b4d4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_KUMITE_MENU_8006903c
#undef s_sel_kumite_a
#undef g_player0_header
#undef s_sel_kumite_b
#undef s_sel_kumite_c
#undef g_pad_press_p1
#undef g_kumite_stage_idx
#undef sfx_QueueRequest
#undef sound_PlaySfx
#undef text_DrawString
#undef local_20
#undef local_1e
#undef local_1c__raw
#undef local_18
