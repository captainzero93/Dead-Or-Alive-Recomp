#include "../doa_port.h"
/* OV00 update_eight_entry_state_machine_stride_0x3c_800dfde8 @0x800dfde8 size 1108 */
#define DAT_800ee174 DOA_G(uint32_t, 0x800ee174u)
#define DAT_800ee1a0 DOA_G(uint8_t, 0x800ee1a0u)
#define DAT_800ee1a4 DOA_G(uint8_t, 0x800ee1a4u)
#define DAT_800ee1ac DOA_G(uint8_t, 0x800ee1acu)
#define DAT_800ee1b0 DOA_G(uint8_t, 0x800ee1b0u)
#define DAT_800f66f0 DOA_G(uint8_t, 0x800f66f0u)
#define DAT_800f66f3 DOA_G(uint8_t, 0x800f66f3u)
#define DAT_80102240 DOA_G(uint8_t, 0x80102240u)
#define tbl_motion_joint_flags (*(int16_t (*)[2])0x80092898u)
static uint64_t P_800dfde8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t * param_1 = (uint16_t *)DOA_P(a0);
    uint8_t bVar1;
    int16_t sVar2;
    bool bVar3;
    int32_t iVar4;
    int32_t iVar5;
    uint8_t * pbVar6;
    uint8_t * puVar7;
    int32_t iVar8;
    int32_t iVar9;
    int32_t in_t6 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    uint8_t in_t7 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    uint8_t in_t8 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    uint8_t in_t9 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
  iVar5 = (int)(short)param_1[4];
  bVar3 = false;
  puVar7 = &DAT_800f66f0 + (uint)(byte)(&DAT_800ee1b0)[iVar5] * 0x1e0;
  sVar2 = param_1[1];
  if (sVar2 == 0) {
    in_t8 = 6;
    in_t7 = 0x14;
    in_t6 = 0xf;
    in_t9 = 100;
  }
  else if (sVar2 == 1) {
    in_t8 = 6;
    in_t7 = 0xf;
    in_t6 = 0xf;
    in_t9 = 0x19;
  }
  else if (sVar2 == 6) {
    in_t8 = 5;
    in_t7 = 0x23;
    in_t6 = 0x15;
    if (*(short *)DOA_P((&DAT_80102240 + iVar5 * 0xe)) != 0) {
      bVar3 = true;
    }
  }
  else if (sVar2 == 7) {
    in_t8 = 8;
    in_t7 = 0x14;
    in_t6 = 0;
  }
  iVar8 = 0;
  iVar4 = (uint)(tbl_motion_joint_flags[iVar5] != 1) * 2;
  iVar9 = 0;
  pbVar6 = &DAT_800f66f3 + (uint)(byte)(&DAT_800ee1b0)[iVar5] * 0x1e0;
  do {
    switch(*puVar7) {
    case 1:
      bVar1 = *pbVar6;
      *pbVar6 = bVar1 - 1;
      if ((int)((uint)(byte)(bVar1 - 1) << 0x18) < 1) {
        if (param_1[1] == 0) {
          *puVar7 = 3;
          *pbVar6 = (char)iVar8 + 0x1e;
          *(int *)DOA_P((pbVar6 + 0x19)) = *(int *)DOA_P((pbVar6 + 0xd)) - *(int *)DOA_P((pbVar6 + 0x2d));
          *(int *)DOA_P((pbVar6 + 0x21)) = *(int *)DOA_P((pbVar6 + 0x15)) - *(int *)DOA_P((pbVar6 + 0x35));
        }
        else if (param_1[1] == 1) {
          *puVar7 = 5;
          *pbVar6 = 0x5a;
          *(undefined2 *)DOA_P((pbVar6 + 9)) = *(undefined2 *)DOA_P((&DAT_800ee1a4 + iVar4));
        }
      }
    case 5:
      bVar1 = *pbVar6;
      *pbVar6 = bVar1 - 1;
      bVar3 = true;
      if ((int)((uint)(byte)(bVar1 - 1) << 0x18) < 1) {
        if (param_1[1] == 1) {
          *puVar7 = 3;
          *pbVar6 = 0x1e;
          *(int *)DOA_P((pbVar6 + 0x19)) = ((*(int *)DOA_P((pbVar6 + 0xd)) - *(int *)DOA_P((pbVar6 + 0x2d))) * 0xf) / 10;
          *(int *)DOA_P((pbVar6 + 0x21)) = ((*(int *)DOA_P((pbVar6 + 0x15)) - *(int *)DOA_P((pbVar6 + 0x35))) * 0xf) / 10 ;
          *(int *)DOA_P((pbVar6 + 0x19)) = *(int *)DOA_P((pbVar6 + 0x19)) + *(int *)DOA_P((pbVar6 + 0x19)) / 2;
          *(int *)DOA_P((pbVar6 + 0x21)) = *(int *)DOA_P((pbVar6 + 0x21)) + *(int *)DOA_P((pbVar6 + 0x21)) / 2;
        }
        else if (param_1[1] == 6) {
          *puVar7 = 9;
          *pbVar6 = (byte)(iVar8 << 1);
          pbVar6[0x1d] = 0;
          pbVar6[0x1e] = 0;
          pbVar6[0x1f] = 0;
          pbVar6[0x20] = 0;
        }
      }
      break;
    case 2:
    case 7:
      bVar3 = true;
      if ((char)pbVar6[-1] < '\x01') {
        bVar1 = *pbVar6;
        *pbVar6 = bVar1 - 1;
        if ((int)((uint)(byte)(bVar1 - 1) << 0x18) < 1) {
          *puVar7 = in_t8;
          *pbVar6 = in_t7;
          *(int *)DOA_P((pbVar6 + 0x1d)) = iVar9;
          pbVar6[0x29] = 0;
          pbVar6[0x2a] = 0;
          pbVar6[0x2b] = 0;
          pbVar6[0x2c] = 0;
          sVar2 = param_1[1];
          if (sVar2 == 0) {
            pbVar6[9] = 0;
            pbVar6[10] = 0xff;
          }
          else if (sVar2 == 1) {
            *(undefined2 *)DOA_P((pbVar6 + 9)) = *(undefined2 *)DOA_P((&DAT_800ee1a0 + iVar4));
          }
          else if ((sVar2 != 6) && (sVar2 == 7)) {
            *(int *)DOA_P((pbVar6 + 0x29)) = ((&DAT_800ee174)[iVar8] * 0x96) / 1000;
            *(undefined2 *)DOA_P((pbVar6 + 9)) = *(undefined2 *)DOA_P((&DAT_800ee1ac + iVar4));
          }
        }
      }
      else {
        pbVar6[-1] = pbVar6[-1] - 1;
      }
      break;
    case 3:
      bVar1 = *pbVar6;
      *pbVar6 = bVar1 - 1;
      if (0 < (int)((uint)(byte)(bVar1 - 1) << 0x18)) {
        bVar3 = true;
      }
      break;
    case 6:
      bVar1 = *pbVar6;
      *pbVar6 = bVar1 - 1;
      bVar3 = true;
      if ((int)((uint)(byte)(bVar1 - 1) << 0x18) < 1) {
        *puVar7 = 1;
        *pbVar6 = in_t9;
        pbVar6[0x1d] = 0;
        pbVar6[0x1e] = 0;
        pbVar6[0x1f] = 0;
        pbVar6[0x20] = 0;
      }
      break;
    case 8:
    case 9:
      bVar1 = *pbVar6;
      *pbVar6 = bVar1 - 1;
      if ((int)((uint)(byte)(bVar1 - 1) << 0x18) < 1) {
        *puVar7 = 0;
      }
      else {
        bVar3 = true;
      }
    }
    pbVar6 = pbVar6 + 0x3c;
    puVar7 = puVar7 + 0x3c;
    iVar8 = iVar8 + 1;
    iVar9 = iVar9 + in_t6;
  } while (iVar8 < 8);
  if (!bVar3) {
    *param_1 = 0;
    param_1[2] = 0;
  }
  return 0;

    return 0;
}
uint64_t P_OV00_800dfde8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_800dfde8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800ee174
#undef DAT_800ee1a0
#undef DAT_800ee1a4
#undef DAT_800ee1ac
#undef DAT_800ee1b0
#undef DAT_800f66f0
#undef DAT_800f66f3
#undef DAT_80102240
#undef tbl_motion_joint_flags
