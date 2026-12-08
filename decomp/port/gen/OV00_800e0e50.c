#include "../doa_port.h"
/* OV00 switch_state_over_16_entries_update_counters_800e0e50 @0x800e0e50 size 1564 */
#define DAT_800ee0d4 DOA_G(uint8_t, 0x800ee0d4u)
#define DAT_800ee0dc DOA_G(uint8_t, 0x800ee0dcu)
#define DAT_800f5f78 DOA_G(uint8_t, 0x800f5f78u)
#define g_game_paused DOA_G(uint8_t, 0x8008e37cu)
#define DAT_800f5f7c DOA_G(uint8_t, 0x800f5f7cu)
#define DAT_800f5f80 DOA_G(uint8_t, 0x800f5f80u)
#define DAT_800f66f0 DOA_G(uint8_t, 0x800f66f0u)
#define DAT_800f6728 DOA_G(uint8_t, 0x800f6728u)
#define tbl_motion_joint_flags (*(int16_t (*)[2])0x80092898u)
static code *const sqrt_sum_sq_diff_3d_8006ad28 __attribute__((unused)) = (code *)(uintptr_t)0x8006ad28u;
#define sqrt_sum_sq_diff_3d_8006ad28(...) DOA_CALL(0x8006ad28u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800e0e50_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t * param_1 = (uint16_t *)DOA_P(a0);
    uint8_t uVar1;
    int16_t sVar2;
    int16_t sVar3;
    bool bVar4;
    uint8_t bVar5;
    char cVar6;
    int32_t iVar7;
    int32_t iVar8;
    uint8_t in_t0 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    int32_t * piVar9;
    uint32_t uVar10;
    uint8_t * puVar11;
    char cVar12;
    int32_t iVar13;
    int32_t iVar14;
    int32_t iVar15;
  sVar2 = param_1[4];
  iVar7 = sVar2 * 0x3c0;
  puVar11 = &DAT_800f66f0 + iVar7;
  sVar3 = param_1[1];
  bVar4 = false;
  if (sVar3 == 2) {
    in_t0 = 2;
  }
  else if (sVar3 == 3) {
    in_t0 = 5;
  }
  else if (sVar3 == 5) {
    in_t0 = 4;
  }
  uVar10 = 0;
  iVar15 = (uint)(tbl_motion_joint_flags[sVar2] != 1) * 2;
  iVar14 = (uint)(tbl_motion_joint_flags[sVar2] != 1) * 4;
  cVar12 = '\0';
  iVar13 = 0;
  piVar9 = (int *)DOA_P((&DAT_800f6728 + iVar7));
  do {
    cVar6 = (char)uVar10;
    switch(*puVar11) {
    case 1:
    case 3:
      bVar4 = true;
      if (*(char *)DOA_P(((int)piVar9 + -0x36)) < '\x01') {
        bVar5 = *(char *)DOA_P(((int)piVar9 + -0x35)) - 1;
        *(byte *)DOA_P(((int)piVar9 + -0x35)) = bVar5;
        if ((int)((uint)bVar5 << 0x18) < 1) {
          *puVar11 = in_t0;
          sVar3 = param_1[1];
          if (sVar3 == 2) {
            *(undefined1 *)DOA_P(((int)piVar9 + -0x35)) = 0x28;
            piVar9[-5] = piVar9[-8] - *piVar9;
            iVar7 = (uVar10 & 1) * 4;
            piVar9[-7] = piVar9[-10] - piVar9[-2];
            piVar9[-6] = *(int *)DOA_P((iVar7 + -0x7ff11f6c));
            piVar9[-4] = *(int *)DOA_P((iVar7 + -0x7ff11f64));
            piVar9[-2] = *(int *)DOA_P((iVar7 + -0x7ff11f5c));
            *piVar9 = *(int *)DOA_P((iVar7 + -0x7ff11f5c));
          }
          else if (sVar3 == 3) {
            *(char *)DOA_P(((int)piVar9 + -0x35)) = cVar12 + '7';
            iVar7 = sqrt_sum_sq_diff_3d_8006ad28(0,0,0,piVar9[-10],0,piVar9[-8]);
            piVar9[-5] = iVar7;
            if (iVar7 < 0) {
              piVar9[-5] = -iVar7;
            }
            if ((uVar10 & 8) == 0) {
              piVar9[-6] = *(int *)DOA_P((uVar10 * 4 + -0x7ff11f1c));
            }
            else {
              piVar9[-6] = *(int *)DOA_P(((uVar10 & 7) * 4 + -0x7ff11efc));
            }
            iVar8 = (uVar10 & 1) * 4;
            piVar9[-3] = 7;
            iVar7 = iVar13 + sVar2 * 0xc0;
            *(int *)DOA_P((&DAT_800f5f78 + iVar7)) = (int)*(short *)DOA_P((iVar15 + iVar8 + -0x7ff11f4c));
            *(undefined4 *)DOA_P((&DAT_800f5f7c + iVar7)) = *(undefined4 *)DOA_P((iVar14 + (uVar10 & 1) * 8 + -0x7ff11f44));
            *(int *)DOA_P((&DAT_800f5f80 + iVar7)) = (int)*(short *)DOA_P((iVar15 + iVar8 + -0x7ff11f34));
          }
          else if (sVar3 == 5) {
            *(char *)DOA_P(((int)piVar9 + -0x35)) = *(char *)DOA_P(((uVar10 & 1) + 0x800ee12c)) + cVar6;
            uVar1 = *(undefined1 *)DOA_P(((uVar10 & 1) + 0x800ee130));
            piVar9[-6] = -uVar10;
            piVar9[-4] = 1;
            *(undefined1 *)DOA_P((piVar9 + -0xd)) = uVar1;
            iVar7 = (uVar10 & 3) * 4;
            piVar9[-7] = *(int *)DOA_P((iVar7 + -0x7ff11ecc));
            piVar9[-5] = *(int *)DOA_P((iVar7 + -0x7ff11ebc));
            piVar9[-2] = *(int *)DOA_P((iVar7 + -0x7ff11eac));
            iVar7 = *(int *)DOA_P((iVar7 + -0x7ff11e9c));
            goto LAB_800e12d0;
          }
        }
      }
      else {
        *(char *)DOA_P(((int)piVar9 + -0x36)) = *(char *)DOA_P(((int)piVar9 + -0x36)) + -1;
      }
      break;
    case 2:
      bVar5 = *(char *)DOA_P(((int)piVar9 + -0x35)) - 1;
      *(byte *)DOA_P(((int)piVar9 + -0x35)) = bVar5;
      if ((int)((uint)bVar5 << 0x18) < 1) {
LAB_800e13cc:
        *puVar11 = 0;
      }
      else {
        bVar4 = true;
      }
      break;
    case 4:
      bVar5 = *(char *)DOA_P(((int)piVar9 + -0x35)) - 1;
      *(byte *)DOA_P(((int)piVar9 + -0x35)) = bVar5;
      if ((int)((uint)bVar5 << 0x18) < 1) {
        if ((char)piVar9[-0xd] != '\0') {
          if ((char)piVar9[-0xd] == '\x01') {
            if (param_1[1] == 5) {
              *(undefined1 *)DOA_P((piVar9 + -0xd)) = 2;
              bVar4 = true;
              *(char *)DOA_P(((int)piVar9 + -0x35)) = cVar6;
              piVar9[-2] = -piVar9[-2];
              *piVar9 = -*piVar9;
            }
          }
          else if (param_1[1] == 5) goto LAB_800e13cc;
          break;
        }
        *(undefined1 *)DOA_P((piVar9 + -0xd)) = 1;
        piVar9[-2] = -piVar9[-2];
        *piVar9 = -*piVar9;
        if (param_1[1] == 3) {
          cVar6 = '(';
        }
        else {
          bVar4 = true;
          if (param_1[1] != 5) break;
          cVar6 = cVar12 + '\n';
        }
        *(char *)DOA_P(((int)piVar9 + -0x35)) = cVar6;
      }
      bVar4 = true;
      break;
    case 5:
      bVar5 = *(char *)DOA_P(((int)piVar9 + -0x35)) - 1;
      *(byte *)DOA_P(((int)piVar9 + -0x35)) = bVar5;
      bVar4 = true;
      if ((int)((uint)bVar5 << 0x18) < 1) {
        *puVar11 = 2;
        if (uVar10 == 0xf) {
          *puVar11 = 4;
          *(undefined1 *)DOA_P(((int)piVar9 + -0x35)) = 0x32;
          *(undefined1 *)DOA_P((piVar9 + -0xd)) = 0;
          piVar9[-6] = -10;
          piVar9[-4] = 1;
          piVar9[-7] = *(int *)DOA_P((&DAT_800ee0d4 + iVar14));
          piVar9[-5] = *(int *)DOA_P((&DAT_800ee0d4 + iVar14));
          piVar9[-2] = *(int *)DOA_P((&DAT_800ee0dc + iVar14));
          iVar7 = *(int *)DOA_P((&DAT_800ee0dc + iVar14));
LAB_800e12d0:
          bVar4 = true;
          *(undefined2 *)DOA_P(((int)piVar9 + -0x32)) = 0x40;
          *(undefined2 *)DOA_P((piVar9 + -0xc)) = 0;
          *piVar9 = iVar7;
        }
        else {
          if ((uVar10 & 1) == 0) {
            *(char *)DOA_P(((int)piVar9 + -0x35)) = cVar6 + '\x14';
            piVar9[-7] = piVar9[-2] - piVar9[-10];
            piVar9[-5] = *piVar9 - piVar9[-8];
          }
          else {
            *(char *)DOA_P(((int)piVar9 + -0x35)) = '\x14' - cVar6;
            piVar9[-7] = (piVar9[-2] - piVar9[-10]) * 3;
            piVar9[-5] = (*piVar9 - piVar9[-8]) * 3;
          }
          piVar9[-6] = -3;
          piVar9[-2] = 0x3a2;
          *piVar9 = 0x3a2;
          piVar9[-4] = 0;
        }
      }
    }
    piVar9 = piVar9 + 0xf;
    puVar11 = puVar11 + 0x3c;
    cVar12 = cVar12 + '\x02';
    uVar10 = uVar10 + 1;
    iVar13 = iVar13 + 0xc;
    if (0xf < (int)uVar10) {
      if (!bVar4) {
        *param_1 = 0;
        param_1[2] = 0;
      }
      if ((param_1[1] == 5) && (g_game_paused == '\0')) {
        param_1[5] = param_1[5] + 1;
      }
      return g_doa_last;
    }
  } while( true );

    return g_doa_last;
}
uint64_t P_OV00_800e0e50(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 136;
    uint64_t r = P_800e0e50_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800ee0d4
#undef DAT_800ee0dc
#undef DAT_800f5f78
#undef g_game_paused
#undef DAT_800f5f7c
#undef DAT_800f5f80
#undef DAT_800f66f0
#undef DAT_800f6728
#undef tbl_motion_joint_flags
#undef sqrt_sum_sq_diff_3d_8006ad28
