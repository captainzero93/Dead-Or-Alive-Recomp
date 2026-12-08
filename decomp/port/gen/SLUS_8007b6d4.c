#include "../doa_port.h"
/* SLUS sel_RecoveryMenu @0x8007b6d4 size 652 */
#define s_RECOVERY_80069054 (*(char (*)[9])0x80069054u)
#define s_FULL_80069060 (*(char (*)[6])0x80069060u)
#define tbl_char_select_ready DOA_G(uint8_t, 0x8008de34u)
#define s_NORMAL_80069068 (*(char (*)[7])0x80069068u)
#define s_NOTHING_80069070 (*(char (*)[8])0x80069070u)
#define g_player0_header (*(DOA_Player (*)[2])0x80093c10u)
#define g_pad_press_p1 DOA_G(uint16_t, 0x8008e394u)
static code *const sfx_QueueRequest __attribute__((unused)) = (code *)(uintptr_t)0x8006f064u;
static code *const sound_PlaySfx __attribute__((unused)) = (code *)(uintptr_t)0x800708b8u;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define sfx_QueueRequest(...) DOA_CALL(0x8006f064u __VA_OPT__(,) __VA_ARGS__)
#define sound_PlaySfx(...) DOA_CALL(0x800708b8u __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_40 (*(int16_t *)DOA_P(_esp + (-64)))
#define local_3e (*(int16_t *)DOA_P(_esp + (-62)))
#define local_3c__raw (*(uint32_t *)DOA_P(_esp + (-60)))
#define local_38 (*(uint16_t *)DOA_P(_esp + (-56)))
#define local_30__raw (*(uint32_t *)DOA_P(_esp + (-48)))
static uint64_t P_8007b6d4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int16_t * param_1 = (int16_t *)DOA_P(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint16_t param_4 = (uint16_t)(a3);
    uint8_t bVar1;
    uint16_t uVar2;
    uint16_t uVar3;
    int16_t * psVar4;
    uint32_t uVar5;
    uint8_t * pbVar6;
    int32_t iVar7;
    int32_t iVar8;
    int32_t iVar9;
    int16_t sVar10;
    int16_t sVar11;
  iVar7 = 0;
  pbVar6 = &tbl_char_select_ready;
  sVar11 = -0x48;
  sVar10 = 0;
  iVar9 = 0;
  iVar8 = 0;
  local_30__raw = DOA_U(param_1);
  do {
    if ((((int16_t *)DOA_P(local_30__raw))[iVar7 + 0xc] == 1) && (g_player0_header[0].st.g_fighter_flag_3c65[iVar8 + -0x55] == 1)) {
      uVar2 = *(ushort *)DOA_P(((int)&g_pad_press_p1 + iVar9));
      psVar4 = ((int16_t *)DOA_P(local_30__raw));
      if ((*((int16_t *)DOA_P(local_30__raw)) == 1) && (*(char *)DOA_P(((int)param_1 + 0x49)) == '\0')) {
        if ((uVar2 & 0x8000) == 0) {
          if ((uVar2 & 0x2000) != 0) {
            bVar1 = *pbVar6;
            *pbVar6 = bVar1 + 1;
            if (2 < (byte)(bVar1 + 1)) {
              *pbVar6 = 0;
            }
            goto LAB_8007b7e4;
          }
        }
        else {
          if (*pbVar6 == 0) {
            *pbVar6 = 2;
            psVar4 = (short *)DOA_P(0x2);
          }
          else {
            *pbVar6 = *pbVar6 - 1;
          }
LAB_8007b7e4:
          sound_PlaySfx(0,0x23);
        }
        if ((uVar2 & 0x40) != 0) {
          sfx_QueueRequest(0,0x24);
          *(undefined1 *)DOA_P(((int)param_1 + 0x49)) = 1;
        }
      }
      uVar3 = SUB42(psVar4,0);
      local_40 = -0xe8;
      if (iVar7 == 0) {
        local_38 = 1;
        local_3e = sVar10 + -0x38;
      }
      else {
        uVar3 = 2;
        local_38 = 2;
        local_3e = sVar11;
      }
      local_3c__raw = DOA_U(s_RECOVERY_80069054);
      text_DrawString(&local_40,2,uVar3,param_4);
      uVar5 = 0;
      local_40 = local_40 + 0xa0;
      local_3e = local_3e + 2;
      do {
        if (uVar5 == *pbVar6) {
          local_38 = 3;
          if (uVar5 == 0) {
            local_3c__raw = DOA_U(s_FULL_80069060);
          }
          else {
LAB_8007b8c4:
            local_3c__raw = DOA_U(s_NOTHING_80069070);
            if (uVar5 == 1) {
              local_3c__raw = DOA_U(s_NORMAL_80069068);
            }
          }
LAB_8007b8e0:
          text_DrawString(&local_40,3,(short)((char *)DOA_P(local_3c__raw)),param_4);
        }
        else {
          if (iVar7 == 0) {
            local_38 = 1;
          }
          else {
            local_38 = 2;
          }
          if (*(char *)DOA_P(((int)param_1 + 0x49)) == '\0') {
            if (uVar5 != 0) goto LAB_8007b8c4;
            local_3c__raw = DOA_U(s_FULL_80069060);
            goto LAB_8007b8e0;
          }
        }
        uVar5 = uVar5 + 1;
        local_40 = local_40 + 0x70;
      } while ((int)uVar5 < 3);
    }
    param_1 = (short *)DOA_P(((int)param_1 + 1));
    pbVar6 = pbVar6 + 1;
    sVar11 = sVar11 + 0x90;
    sVar10 = sVar10 + 0x90;
    iVar9 = iVar9 + 8;
    iVar7 = iVar7 + 1;
    iVar8 = iVar8 + 0x58;
    if (1 < iVar7) {
      return g_doa_last;
    }
  } while( true );

    return g_doa_last;
}
uint64_t P_SLUS_8007b6d4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 80;
    uint64_t r = P_8007b6d4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef s_RECOVERY_80069054
#undef s_FULL_80069060
#undef tbl_char_select_ready
#undef s_NORMAL_80069068
#undef s_NOTHING_80069070
#undef g_player0_header
#undef g_pad_press_p1
#undef sfx_QueueRequest
#undef sound_PlaySfx
#undef text_DrawString
#undef local_40
#undef local_3e
#undef local_3c__raw
#undef local_38
#undef local_30__raw
