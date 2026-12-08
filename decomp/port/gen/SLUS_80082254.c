#include "../doa_port.h"
/* SLUS entry_DrawKumiteChallenge @0x80082254 size 1052 */
#define s_TITLE_HOLDER_80069334 (*(char (*)[13])0x80069334u)
#define g_kumite_stage_idx DOA_G(uint8_t, 0x800943e2u)
#define s_RECORD_80069344 (*(char (*)[7])0x80069344u)
#define s_30_KUMITE_CHALLENGE_8006936c (*(char (*)[20])0x8006936cu)
#define s_50_KUMITE_CHALLENGE_80069380 (*(char (*)[20])0x80069380u)
#define s_100_KUMITE_CHALLENGE_80069394 (*(char (*)[21])0x80069394u)
#define g_gs_screen_w DOA_G(int32_t, 0x80049eb4u)
#define g_gs_screen_h DOA_G(int32_t, 0x80049eb8u)
#define g_kumite_record_a DOA_G(int32_t, 0x80092ee0u)
#define g_kumite_record_b DOA_G(int32_t, 0x80092ef5u)
#define g_kumite_record_c DOA_G(int32_t, 0x80092f0au)
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_50 (*(uint8_t (*)[5])DOA_P(_esp + (-80)))
#define local_4b (*(uint8_t *)DOA_P(_esp + (-75)))
#define local_4a (*(uint8_t *)DOA_P(_esp + (-74)))
#define local_40 (*(int16_t *)DOA_P(_esp + (-64)))
#define local_3e (*(int16_t *)DOA_P(_esp + (-62)))
#define local_3c__raw (*(uint32_t *)DOA_P(_esp + (-60)))
#define local_38 (*(uint16_t *)DOA_P(_esp + (-56)))
#define local_30 (*(int16_t *)DOA_P(_esp + (-48)))
#define local_2e (*(int16_t *)DOA_P(_esp + (-46)))
#define local_2c__raw (*(uint32_t *)DOA_P(_esp + (-44)))
#define local_28 (*(uint16_t *)DOA_P(_esp + (-40)))
#define local_20 (*(int16_t *)DOA_P(_esp + (-32)))
#define local_1e (*(int16_t *)DOA_P(_esp + (-30)))
#define local_1c__raw (*(uint32_t *)DOA_P(_esp + (-28)))
#define local_18 (*(uint16_t *)DOA_P(_esp + (-24)))
static uint64_t P_80082254_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t uVar1;
    int32_t iVar2;
    int16_t sVar3;
    uint16_t uVar4;
    int32_t iVar5;
    uint16_t uVar6;
    int32_t iVar7;
    uint8_t * pbVar8;
    uint8_t * pbVar9;
    uint32_t uVar10;
    int32_t iVar11;
  if (g_kumite_stage_idx == '\0') {
    pbVar9 = (byte *)DOA_P(&g_kumite_record_a);
    local_3c__raw = DOA_U(s_30_KUMITE_CHALLENGE_8006936c);
    sVar3 = (short)(g_gs_screen_w / 2);
    local_40 = 0xb0;
  }
  else if (g_kumite_stage_idx == '\x01') {
    pbVar9 = (byte *)DOA_P(&g_kumite_record_b);
    local_3c__raw = DOA_U(s_50_KUMITE_CHALLENGE_80069380);
    sVar3 = (short)(g_gs_screen_w / 2);
    local_40 = 0xb0;
  }
  else {
    pbVar9 = (byte *)DOA_P(&g_kumite_record_c);
    local_3c__raw = DOA_U(s_100_KUMITE_CHALLENGE_80069394);
    sVar3 = (short)(g_gs_screen_w / 2);
    local_40 = 0xa0;
  }
  local_38 = 0;
  local_40 = local_40 - sVar3;
  local_3e = 0x150 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_40,2,sVar3,a3);
  local_3c__raw = DOA_U(s_TITLE_HOLDER_80069334);
  local_38 = 3;
  sVar3 = (short)(g_gs_screen_w / 2);
  local_40 = 0xe0 - sVar3;
  local_3e = 0x16a - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_40,2,sVar3,a3);
  local_50[0] = pbVar9[4];
  local_50[1] = pbVar9[5];
  iVar5 = g_gs_screen_w / 2;
  local_50[2] = pbVar9[6];
  local_30 = 0x1b0 - (short)iVar5;
  local_2e = 0x16a - (short)(g_gs_screen_h / 2);
  pbVar8 = local_50;
  local_50[3] = 0;
  local_28 = 3;
  local_2c__raw = DOA_U(pbVar8);
  text_DrawString(&local_30,2,(short)iVar5,(ushort)local_50[2]);
  uVar1 = (uint)*pbVar9;
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  iVar2 = 1;
  iVar7 = 2;
  uVar10 = ((uint)pbVar9[1] * 1000) / uVar1;
  if (uVar1 == 0) {
    trap(0x1c00);
  }
  do {
    iVar7 = iVar7 + -1;
    iVar2 = iVar2 * 10;
  } while (-1 < iVar7);
  iVar7 = 0;
  do {
    uVar4 = (undefined2)iVar5;
    if (iVar2 == 0) break;
    iVar11 = (int)uVar10 / iVar2;
    if (iVar2 == 0) {
      trap(0x1c00);
    }
    if ((iVar2 == -1) && (uVar10 == 0x80000000)) {
      trap(0x1800);
    }
    iVar5 = (int)((ulonglong)((longlong)iVar11 * 0x66666667) >> 0x20);
    uVar4 = (undefined2)((ulonglong)((longlong)iVar11 * 0x66666667) >> 0x20);
    iVar7 = iVar7 + 1;
    iVar2 = iVar2 / 10;
    *pbVar8 = (char)iVar11 + (char)(iVar11 / 10) * -10 + 0x30;
    pbVar8 = pbVar8 + 1;
  } while (iVar7 < 4);
  local_50[4] = local_50[3];
  uVar6 = (undefined2)iVar7;
  local_50[3] = 0x2e;
  local_4b = 0x25;
  local_4a = 0;
  if (local_50[0] == 0x30) {
    sVar3 = 400;
    if (local_50[1] == 0x30) {
      sVar3 = 0x1a0;
      local_1c__raw = DOA_U(local_50 + 2);
    }
    else {
      local_1c__raw = DOA_U(local_50 + 1);
    }
  }
  else {
    sVar3 = 0x180;
    local_1c__raw = DOA_U(local_50);
  }
  local_18 = 3;
  local_20 = sVar3 - (short)(g_gs_screen_w / 2);
  local_1e = 0x184 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_20,2,uVar4,uVar6);
  local_1c__raw = DOA_U((byte *)DOA_P(s_RECORD_80069344));
  local_18 = 3;
  local_20 = sVar3 - ((short)(g_gs_screen_w / 2) + 0x70);
  local_1e = 0x184 - (short)(g_gs_screen_h / 2);
  text_DrawString(&local_20,2,uVar4,uVar6);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_80082254(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 96;
    uint64_t r = P_80082254_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_TITLE_HOLDER_80069334
#undef g_kumite_stage_idx
#undef s_RECORD_80069344
#undef s_30_KUMITE_CHALLENGE_8006936c
#undef s_50_KUMITE_CHALLENGE_80069380
#undef s_100_KUMITE_CHALLENGE_80069394
#undef g_gs_screen_w
#undef g_gs_screen_h
#undef g_kumite_record_a
#undef g_kumite_record_b
#undef g_kumite_record_c
#undef text_DrawString
#undef local_50
#undef local_4b
#undef local_4a
#undef local_40
#undef local_3e
#undef local_3c__raw
#undef local_38
#undef local_30
#undef local_2e
#undef local_2c__raw
#undef local_28
#undef local_20
#undef local_1e
#undef local_1c__raw
#undef local_18
