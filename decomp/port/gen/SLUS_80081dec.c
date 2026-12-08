#include "../doa_port.h"
/* SLUS entry_DrawSurvivalChallenge @0x80081dec size 1128 */
#define s_TITLE_HOLDER_80069334 (*(uint8_t (*)[13])0x80069334u)
#define s_entry_survival_a DOA_G(uint8_t, 0x80069360u)
#define s_RECORD_80069344 (*(uint8_t (*)[7])0x80069344u)
#define s_entry_survival_b DOA_G(uint8_t, 0x80069364u)
#define s_SURVIVAL_CHALLENGE_8006934c (*(uint8_t (*)[19])0x8006934cu)
#define g_title_fight_flag_a DOA_G(uint8_t, 0x80085790u)
#define g_gs_screen_w DOA_G(uint32_t, 0x80049eb4u)
#define g_survival_score_rank_a DOA_G(uint32_t, 0x80092e40u)
#define g_gs_screen_h DOA_G(uint32_t, 0x80049eb8u)
#define g_survival_score_rank_b DOA_G(uint32_t, 0x80092e90u)
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_68 (*(uint8_t (*)[16])DOA_P(_esp + (-104)))
#define local_58 (*(int16_t *)DOA_P(_esp + (-88)))
#define local_56 (*(int16_t *)DOA_P(_esp + (-86)))
#define local_54 (*(uint32_t *)DOA_P(_esp + (-84)))
#define local_50 (*(uint16_t *)DOA_P(_esp + (-80)))
#define local_48 (*(int16_t *)DOA_P(_esp + (-72)))
#define local_46 (*(int16_t *)DOA_P(_esp + (-70)))
#define local_44 (*(uint32_t *)DOA_P(_esp + (-68)))
#define local_40 (*(uint16_t *)DOA_P(_esp + (-64)))
#define local_38 (*(int16_t *)DOA_P(_esp + (-56)))
#define local_36 (*(int16_t *)DOA_P(_esp + (-54)))
#define local_34 (*(uint32_t *)DOA_P(_esp + (-52)))
#define local_30 (*(uint16_t *)DOA_P(_esp + (-48)))
#define local_28 (*(int16_t *)DOA_P(_esp + (-40)))
#define local_26 (*(int16_t *)DOA_P(_esp + (-38)))
#define local_24 (*(uint32_t *)DOA_P(_esp + (-36)))
#define local_20 (*(uint16_t *)DOA_P(_esp + (-32)))
static uint64_t P_80081dec_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
    int32_t iVar1;
    int16_t sVar2;
    int32_t iVar3;
    uint16_t uVar4;
    uint32_t uVar5;
    uint8_t * pcVar6;
    int32_t iVar7;
    int16_t sVar8;
    int32_t * piVar9;
    int32_t iVar10;
  local_54 = DOA_U(s_SURVIVAL_CHALLENGE_8006934c);
  local_50 = 0;
  sVar8 = (short)(g_gs_screen_w / 2);
  local_58 = 0xc0 - sVar8;
  local_56 = 0x150 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_58,2,sVar8,param_4);
  local_44 = DOA_U(s_TITLE_HOLDER_80069334);
  local_40 = 3;
  sVar8 = (short)(g_gs_screen_w / 2);
  local_48 = 0xe0 - sVar8;
  local_46 = 0x16a - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_48,2,sVar8,param_4);
  piVar9 = &g_survival_score_rank_a;
  if ((&g_title_fight_flag_a)[param_1 & 0xff] != '\0') {
    piVar9 = &g_survival_score_rank_b;
  }
  local_68[0] = *(uint8_t *)DOA_P(((int)piVar9 + 5));
  local_68[1] = *(uint8_t *)DOA_P(((int)piVar9 + 6));
  pcVar6 = local_68;
  local_68[2] = *(byte *)DOA_P(((int)piVar9 + 7));
  uVar5 = (uint)(byte)local_68[2];
  sVar8 = (short)(g_gs_screen_w / 2);
  local_38 = 0x1b0 - sVar8;
  local_68[3] = 0;
  local_30 = 3;
  local_36 = 0x16a - (short)(g_gs_screen_h / 2);
  local_34 = DOA_U(pcVar6);
  text_DrawString(&local_38,2,sVar8,(ushort)(byte)local_68[2]);
  iVar1 = 1;
  iVar3 = 1;
  iVar7 = *piVar9;
  do {
    iVar3 = iVar3 + -1;
    iVar1 = iVar1 * 10;
  } while (-1 < iVar3);
  iVar3 = 0;
  do {
    uVar4 = (undefined2)uVar5;
    if (iVar1 == 0) break;
    iVar10 = iVar7 / iVar1;
    if (iVar1 == 0) {
      trap(0x1c00);
    }
    if ((iVar1 == -1) && (iVar7 == -0x80000000)) {
      trap(0x1800);
    }
    uVar5 = (uint)((ulonglong)((longlong)iVar10 * 0x66666667) >> 0x20);
    uVar4 = (undefined2)((ulonglong)((longlong)iVar10 * 0x66666667) >> 0x20);
    iVar3 = iVar3 + 1;
    iVar1 = iVar1 / 10;
    *pcVar6 = (uint8_t)iVar10 + (uint8_t)(iVar10 / 10) * -10 + '0';
    pcVar6 = pcVar6 + 1;
  } while (iVar3 < 3);
  local_68[3] = 0;
  sVar8 = 0x170;
  if (*piVar9 == 1) {
    sVar8 = 0x180;
    local_24 = DOA_U(&s_entry_survival_a);
    local_28 = 0x1b0;
  }
  else {
    local_24 = DOA_U(&s_entry_survival_b);
    local_28 = 0x1a0;
  }
  local_20 = 3;
  sVar2 = (short)(g_gs_screen_w / 2);
  local_28 = local_28 - sVar2;
  local_26 = 0x184 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_28,2,sVar2,uVar4);
  if (local_68[0] == '0') {
    if (local_68[1] == '0') {
      local_24 = DOA_U(local_68 + 2);
      sVar2 = (sVar8 + 0x20) - (short)(g_gs_screen_w / 2);
      sVar8 = sVar8 + 0x20;
      local_28 = sVar2;
    }
    else {
      local_24 = DOA_U(local_68 + 1);
      sVar2 = (sVar8 + 0x10) - (short)(g_gs_screen_w / 2);
      sVar8 = sVar8 + 0x10;
      local_28 = sVar2;
    }
  }
  else {
    local_24 = DOA_U(local_68);
    local_28 = sVar8 - (short)(g_gs_screen_w / 2);
  }
  local_20 = 3;
  local_26 = 0x184 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_28,2,sVar2,uVar4);
  local_24 = DOA_U(s_RECORD_80069344);
  local_20 = 3;
  local_28 = sVar8 - ((short)(g_gs_screen_w / 2) + 0x70);
  local_26 = 0x184 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_28,2,sVar2,uVar4);
  return 0;

    return 0;
}
uint64_t P_SLUS_80081dec(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 120;
    uint64_t r = P_80081dec_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_TITLE_HOLDER_80069334
#undef s_entry_survival_a
#undef s_RECORD_80069344
#undef s_entry_survival_b
#undef s_SURVIVAL_CHALLENGE_8006934c
#undef g_title_fight_flag_a
#undef g_gs_screen_w
#undef g_survival_score_rank_a
#undef g_gs_screen_h
#undef g_survival_score_rank_b
#undef text_DrawString
#undef local_68
#undef local_58
#undef local_56
#undef local_54
#undef local_50
#undef local_48
#undef local_46
#undef local_44
#undef local_40
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_28
#undef local_26
#undef local_24
#undef local_20
