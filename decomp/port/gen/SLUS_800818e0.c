#include "../doa_port.h"
/* SLUS entry_DrawTimeAttackChallenge @0x800818e0 size 1292 */
#define s_TIME_ATTACK_CHALLENGE_8006931c (*(uint8_t (*)[22])0x8006931cu)
#define s_TITLE_HOLDER_80069334 (*(uint8_t (*)[13])0x80069334u)
#define g_time_attack_best_a DOA_G(uint32_t, 0x80092cf0u)
#define s_RECORD_80069344 (*(uint8_t (*)[7])0x80069344u)
#define g_title_fight_flag_a DOA_G(uint8_t, 0x80085790u)
#define g_time_attack_best_c DOA_G(uint32_t, 0x80092d98u)
#define g_gs_screen_w DOA_G(uint32_t, 0x80049eb4u)
#define g_gs_screen_h DOA_G(uint32_t, 0x80049eb8u)
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_78 (*(uint8_t (*)[8])DOA_P(_esp + (-120)))
#define local_70 (*(uint8_t (*)[8])DOA_P(_esp + (-112)))
#define local_68 (*(int16_t *)DOA_P(_esp + (-104)))
#define local_66 (*(int16_t *)DOA_P(_esp + (-102)))
#define local_64 (*(uint32_t *)DOA_P(_esp + (-100)))
#define local_60 (*(uint16_t *)DOA_P(_esp + (-96)))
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
static uint64_t P_800818e0_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
    uint32_t uVar1;
    int32_t iVar2;
    int16_t sVar3;
    int32_t iVar4;
    uint16_t uVar5;
    uint8_t * pcVar6;
    int32_t iVar7;
    uint32_t uVar8;
    uint32_t * puVar9;
    int32_t iVar10;
  local_64 = DOA_U(s_TIME_ATTACK_CHALLENGE_8006931c);
  local_60 = 0;
  sVar3 = (short)(g_gs_screen_w / 2);
  local_68 = 0x90 - sVar3;
  local_66 = 0x150 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_68,2,sVar3,param_4);
  local_54 = DOA_U(s_TITLE_HOLDER_80069334);
  local_50 = 3;
  local_58 = 0xd0 - (short)(g_gs_screen_w / 2);
  local_56 = 0x16a - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_58,2,sVar3,param_4);
  puVar9 = &g_time_attack_best_a;
  if ((&g_title_fight_flag_a)[param_1 & 0xff] != '\0') {
    puVar9 = &g_time_attack_best_c;
  }
  local_78[0] = *(uint8_t *)DOA_P(((int)puVar9 + 5));
  local_78[1] = *(undefined1 *)DOA_P(((int)puVar9 + 6));
  pcVar6 = local_78;
  local_78[2] = *(byte *)DOA_P(((int)puVar9 + 7));
  uVar5 = (ushort)(byte)local_78[2];
  sVar3 = (short)(g_gs_screen_w / 2);
  local_48 = 0x1b0 - sVar3;
  local_78[3] = 0;
  local_40 = 3;
  local_46 = 0x16a - (short)(g_gs_screen_h / 2);
  local_44 = DOA_U(pcVar6);
  text_DrawString(&local_48,2,sVar3,(ushort)(byte)local_78[2]);
  local_34 = DOA_U(s_RECORD_80069344);
  local_30 = 3;
  local_38 = 0xd0 - (short)(g_gs_screen_w / 2);
  local_36 = 0x184 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_38,2,sVar3,uVar5);
  uVar1 = *puVar9;
  iVar4 = 0;
  iVar2 = 1;
  uVar8 = uVar1 / 0xe10;
  iVar7 = uVar1 / 0x3c + uVar8 * -0x3c;
  uVar1 = ((uVar1 % 0x3c) * 100) / 0x3c;
  do {
    iVar4 = iVar4 + -1;
    iVar2 = iVar2 * 10;
  } while (-1 < iVar4);
  iVar4 = 0;
  do {
    iVar4 = iVar4 + 1;
    if (iVar2 == 0) break;
    iVar10 = (int)uVar8 / iVar2;
    if (iVar2 == 0) {
      trap(0x1c00);
    }
    if ((iVar2 == -1) && (uVar8 == 0x80000000)) {
      trap(0x1800);
    }
    iVar2 = iVar2 / 10;
    *pcVar6 = (uint8_t)iVar10 + (uint8_t)(iVar10 / 10) * -10 + '0';
    pcVar6 = pcVar6 + 1;
  } while (iVar4 < 2);
  pcVar6 = local_78 + 3;
  iVar2 = 1;
  iVar4 = 0;
  do {
    iVar4 = iVar4 + -1;
    iVar2 = iVar2 * 10;
  } while (-1 < iVar4);
  iVar4 = 0;
  do {
    if (iVar2 == 0) break;
    iVar10 = iVar7 / iVar2;
    if (iVar2 == 0) {
      trap(0x1c00);
    }
    if ((iVar2 == -1) && (iVar7 == -0x80000000)) {
      trap(0x1800);
    }
    iVar4 = iVar4 + 1;
    iVar2 = iVar2 / 10;
    *pcVar6 = (uint8_t)iVar10 + (uint8_t)(iVar10 / 10) * -10 + '0';
    pcVar6 = pcVar6 + 1;
  } while (iVar4 < 2);
  pcVar6 = local_78 + 6;
  iVar2 = 1;
  iVar4 = 0;
  do {
    iVar4 = iVar4 + -1;
    iVar2 = iVar2 * 10;
  } while (-1 < iVar4);
  do {
    if (iVar2 == 0) break;
    iVar4 = (int)uVar1 / iVar2;
    if (iVar2 == 0) {
      trap(0x1c00);
    }
    if ((iVar2 == -1) && (uVar1 == 0x80000000)) {
      trap(0x1800);
    }
    iVar2 = iVar2 / 10;
    *pcVar6 = (uint8_t)iVar4 + (uint8_t)(iVar4 / 10) * -10 + '0';
    pcVar6 = pcVar6 + 1;
  } while ((int)pcVar6 < (int)local_70);
  local_78[2] = 0x23;
  local_78[5] = 0x22;
  local_24 = DOA_U(local_78);
  local_70[0] = 0;
  local_20 = 3;
  sVar3 = (short)(g_gs_screen_w / 2);
  local_28 = 0x160 - sVar3;
  local_26 = 0x184 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_28,2,sVar3,(short)pcVar6);
  return 0;

    return 0;
}
uint64_t P_SLUS_800818e0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 136;
    uint64_t r = P_800818e0_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_TIME_ATTACK_CHALLENGE_8006931c
#undef s_TITLE_HOLDER_80069334
#undef g_time_attack_best_a
#undef s_RECORD_80069344
#undef g_title_fight_flag_a
#undef g_time_attack_best_c
#undef g_gs_screen_w
#undef g_gs_screen_h
#undef text_DrawString
#undef local_78
#undef local_70
#undef local_68
#undef local_66
#undef local_64
#undef local_60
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
