#include "../doa_port.h"
/* OV00 clip_distance_vs_stage_half_extents_800be84c @0x800be84c size 2812 */
#define g_stage_half_width DOA_G(uint8_t, 0x8008e380u)
#define _g_stage_half_width DOA_G(int32_t, 0x8008e380u)
#define g_stage_half_depth DOA_G(uint8_t, 0x8008e38cu)
#define _g_stage_half_depth DOA_G(int32_t, 0x8008e38cu)
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define tbl_rotmatrix_cos_sin DOA_G(uint8_t, 0x8003c12cu)
static uint64_t P_800be84c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    int32_t iVar1;
    uint8_t bVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t iVar5;
    int32_t iVar6;
    int32_t iVar7;
    uint32_t uVar8;
    int32_t in_t3 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    int32_t in_t4 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
    int32_t iVar9;
    int32_t iVar10;
    int32_t iVar11;
    int32_t iVar12;
  uVar8 = g_p1_00_is_human[param_2].st.g_fighter_rot_a & 0xfff;
  iVar5 = *(short *)DOA_P((uVar8 * 4 + -0x7ffc3ed2)) * param_1;
  if (iVar5 < 0) {
    iVar5 = iVar5 + 0xfff;
  }
  iVar3 = *(short *)DOA_P((&tbl_rotmatrix_cos_sin + uVar8 * 4)) * param_1;
  iVar5 = g_p1_00_is_human[param_2].st.g_fighter_pos_x + (iVar5 >> 0xc);
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0xfff;
  }
  iVar10 = g_p1_00_is_human[param_2].st.g_fighter_pos_z + (iVar3 >> 0xc);
  iVar9 = _g_stage_half_width / 2;
  iVar3 = _g_stage_half_depth / 2;
  if ((((iVar5 < iVar9 + -700) && (700 - iVar9 <= iVar5)) && (iVar10 < iVar3 + -700)) && (700 - iVar3 <= iVar10)) {
    return DOA_RET(param_1);
  }
  if (param_1 < 0) {
    uVar8 = uVar8 + 0x800 & 0xfff;
  }
  iVar6 = (int)*(short *)DOA_P((&tbl_rotmatrix_cos_sin + uVar8 * 4));
  iVar7 = (int)*(short *)DOA_P((uVar8 * 4 + -0x7ffc3ed2));
  if (uVar8 < 0xc00) {
    bVar2 = 0x3ff < uVar8;
    if (0x7ff < uVar8) {
      bVar2 = 2;
    }
  }
  else {
    bVar2 = 3;
  }
  if (bVar2 == 1) {
    in_t4 = -g_p1_00_is_human[param_2].st.g_fighter_pos_x - iVar9;
    in_t3 = iVar3 - g_p1_00_is_human[param_2].st.g_fighter_pos_z;
  }
  else if (bVar2 < 2) {
    if (bVar2 == 0) {
      in_t4 = iVar9 - g_p1_00_is_human[param_2].st.g_fighter_pos_x;
      in_t3 = iVar3 - g_p1_00_is_human[param_2].st.g_fighter_pos_z;
    }
  }
  else {
    if (bVar2 == 2) {
      in_t4 = -g_p1_00_is_human[param_2].st.g_fighter_pos_x - iVar9;
      iVar11 = g_p1_00_is_human[param_2].st.g_fighter_pos_z;
    }
    else {
      if (bVar2 != 3) goto LAB_800bea38;
      iVar11 = g_p1_00_is_human[param_2].st.g_fighter_pos_z;
      in_t4 = iVar9 - g_p1_00_is_human[param_2].st.g_fighter_pos_x;
    }
    in_t3 = -iVar11 - iVar3;
  }
LAB_800bea38:
  if (iVar6 == 0) {
LAB_800beadc:
    iVar11 = 0x640;
    if (param_1 < 1) {
      iVar11 = 0x4b0;
      iVar12 = 700;
    }
    else {
      iVar12 = 0x514;
    }
    if (iVar5 < 1) {
      iVar5 = (iVar11 - iVar9) - g_p1_00_is_human[param_2].st.g_fighter_pos_x;
      if (-1 < iVar5) {
        return 0;
      }
      iVar4 = 0;
      if (iVar7 != 0) {
        iVar1 = (iVar5 * iVar6) / 1000;
        iVar4 = iVar1 / iVar7;
        if (iVar7 == 0) {
          trap(0x1c00);
        }
        if ((iVar7 == -1) && (iVar1 == -0x80000000)) {
          trap(0x1800);
        }
      }
      iVar4 = iVar4 + g_p1_00_is_human[param_2].st.g_fighter_pos_z;
      if ((iVar4 < iVar12 - iVar3) || (iVar3 - iVar12 <= iVar4)) {
        if (iVar10 < 1) {
          iVar5 = (iVar12 - iVar3) - g_p1_00_is_human[param_2].st.g_fighter_pos_z;
          if (-1 < iVar5) {
            return 0;
          }
          iVar3 = 0;
          if (iVar6 != 0) {
            iVar10 = (iVar5 * iVar7) / 1000;
            iVar3 = iVar10 / iVar6;
            if (iVar6 == 0) {
              trap(0x1c00);
            }
            if ((iVar6 == -1) && (iVar10 == -0x80000000)) {
              trap(0x1800);
            }
          }
          iVar3 = iVar3 + g_p1_00_is_human[param_2].st.g_fighter_pos_x;
          if (iVar3 < iVar11 - iVar9) {
            return 0;
          }
          if (iVar9 - iVar11 <= iVar3) {
            return 0;
          }
          iVar3 = iVar5 / iVar6;
          if (iVar6 == 0) {
            trap(0x1c00);
          }
          if ((iVar6 == -1) && (iVar5 == -0x80000000)) {
            trap(0x1800);
          }
        }
        else {
          iVar5 = (iVar3 - iVar12) - g_p1_00_is_human[param_2].st.g_fighter_pos_z;
          if (iVar5 < 0) {
            return 0;
          }
          iVar3 = 0;
          if (iVar6 != 0) {
            iVar10 = (iVar5 * iVar7) / 1000;
            iVar3 = iVar10 / iVar6;
            if (iVar6 == 0) {
              trap(0x1c00);
            }
            if ((iVar6 == -1) && (iVar10 == -0x80000000)) {
              trap(0x1800);
            }
          }
          iVar3 = iVar3 + g_p1_00_is_human[param_2].st.g_fighter_pos_x;
          if (iVar3 < iVar11 - iVar9) {
            return 0;
          }
          if (iVar9 - iVar11 <= iVar3) {
            return 0;
          }
          iVar3 = iVar5 / iVar6;
          if (iVar6 == 0) {
            trap(0x1c00);
          }
          if ((iVar6 == -1) && (iVar5 == -0x80000000)) {
            trap(0x1800);
          }
        }
        goto code_r0x800bf31c;
      }
    }
    else {
      iVar5 = (iVar9 - iVar11) - g_p1_00_is_human[param_2].st.g_fighter_pos_x;
      if (iVar5 < 0) {
        return 0;
      }
      iVar4 = 0;
      if (iVar7 != 0) {
        iVar1 = (iVar5 * iVar6) / 1000;
        iVar4 = iVar1 / iVar7;
        if (iVar7 == 0) {
          trap(0x1c00);
        }
        if ((iVar7 == -1) && (iVar1 == -0x80000000)) {
          trap(0x1800);
        }
      }
      iVar4 = iVar4 + g_p1_00_is_human[param_2].st.g_fighter_pos_z;
      if ((iVar4 < iVar12 - iVar3) || (iVar3 - iVar12 <= iVar4)) {
        if (iVar10 < 1) {
          iVar5 = (iVar12 - iVar3) - g_p1_00_is_human[param_2].st.g_fighter_pos_z;
          if (-1 < iVar5) {
            return 0;
          }
          iVar3 = 0;
          if (iVar6 != 0) {
            iVar10 = (iVar5 * iVar7) / 1000;
            iVar3 = iVar10 / iVar6;
            if (iVar6 == 0) {
              trap(0x1c00);
            }
            if ((iVar6 == -1) && (iVar10 == -0x80000000)) {
              trap(0x1800);
            }
          }
          iVar3 = iVar3 + g_p1_00_is_human[param_2].st.g_fighter_pos_x;
          if (iVar3 < iVar11 - iVar9) {
            return 0;
          }
          if (iVar9 - iVar11 <= iVar3) {
            return 0;
          }
          iVar3 = iVar5 / iVar6;
          if (iVar6 == 0) {
            trap(0x1c00);
          }
          if ((iVar6 == -1) && (iVar5 == -0x80000000)) {
            trap(0x1800);
          }
        }
        else {
          iVar5 = (iVar3 - iVar12) - g_p1_00_is_human[param_2].st.g_fighter_pos_z;
          if (iVar5 < 0) {
            return 0;
          }
          iVar3 = 0;
          if (iVar6 != 0) {
            iVar10 = (iVar5 * iVar7) / 1000;
            iVar3 = iVar10 / iVar6;
            if (iVar6 == 0) {
              trap(0x1c00);
            }
            if ((iVar6 == -1) && (iVar10 == -0x80000000)) {
              trap(0x1800);
            }
          }
          iVar3 = iVar3 + g_p1_00_is_human[param_2].st.g_fighter_pos_x;
          if (iVar3 < iVar11 - iVar9) {
            return 0;
          }
          if (iVar9 - iVar11 <= iVar3) {
            return 0;
          }
          iVar3 = iVar5 / iVar6;
          if (iVar6 == 0) {
            trap(0x1c00);
          }
          if ((iVar6 == -1) && (iVar5 == -0x80000000)) {
            trap(0x1800);
          }
        }
        goto code_r0x800bf31c;
      }
    }
  }
  else {
    if (iVar7 != 0) {
      iVar11 = in_t4 / iVar7;
      if (iVar7 == 0) {
        trap(0x1c00);
      }
      if ((iVar7 == -1) && (in_t4 == -0x80000000)) {
        trap(0x1800);
      }
      iVar12 = in_t3 / iVar6;
      if (iVar6 == 0) {
        trap(0x1c00);
      }
      if ((iVar6 == -1) && (in_t3 == -0x80000000)) {
        trap(0x1800);
      }
      if (iVar11 < 0) {
        iVar11 = -iVar11;
      }
      if (iVar12 < 0) {
        iVar12 = -iVar12;
      }
      if (iVar11 <= iVar12) goto LAB_800beadc;
    }
    if (iVar10 < 1) {
      iVar10 = (0x4b0 - iVar3) - g_p1_00_is_human[param_2].st.g_fighter_pos_z;
      if (-1 < iVar10) {
        return 0;
      }
      iVar11 = 0;
      if (iVar6 != 0) {
        iVar12 = (iVar10 * iVar7) / 1000;
        iVar11 = iVar12 / iVar6;
        if (iVar6 == 0) {
          trap(0x1c00);
        }
        if ((iVar6 == -1) && (iVar12 == -0x80000000)) {
          trap(0x1800);
        }
      }
      iVar11 = iVar11 + g_p1_00_is_human[param_2].st.g_fighter_pos_x;
      if ((700 - iVar9 <= iVar11) && (iVar11 < iVar9 + -700)) {
        iVar3 = iVar10 / iVar6;
        if (iVar6 == 0) {
          trap(0x1c00);
        }
        if ((iVar6 == -1) && (iVar10 == -0x80000000)) {
          trap(0x1800);
        }
        goto code_r0x800bf31c;
      }
      if (iVar5 < 1) {
        iVar10 = g_p1_00_is_human[param_2].st.g_fighter_pos_z;
        iVar5 = (700 - iVar9) - iVar10;
        if (-1 < iVar5) {
          return 0;
        }
        iVar9 = 0;
        if (iVar7 != 0) {
          iVar11 = (iVar5 * iVar7) / 1000;
          iVar9 = iVar11 / iVar6;
          if (iVar6 == 0) {
            trap(0x1c00);
          }
          if ((iVar6 == -1) && (iVar11 == -0x80000000)) {
            trap(0x1800);
          }
        }
      }
      else {
        iVar10 = g_p1_00_is_human[param_2].st.g_fighter_pos_z;
        iVar5 = (iVar9 + -700) - iVar10;
        if (iVar5 < 0) {
          return 0;
        }
        iVar9 = 0;
        if (iVar7 != 0) {
          iVar6 = (iVar5 * iVar6) / 1000;
          iVar9 = iVar6 / iVar7;
          if (iVar7 == 0) {
            trap(0x1c00);
          }
          if ((iVar7 == -1) && (iVar6 == -0x80000000)) {
            trap(0x1800);
          }
        }
      }
      iVar6 = 0x4b0 - iVar3;
      iVar9 = iVar9 + iVar10;
    }
    else {
      iVar10 = (iVar3 + -0x4b0) - g_p1_00_is_human[param_2].st.g_fighter_pos_z;
      if (iVar10 < 0) {
        return 0;
      }
      iVar11 = 0;
      if (iVar6 != 0) {
        iVar12 = (iVar10 * iVar7) / 1000;
        iVar11 = iVar12 / iVar6;
        if (iVar6 == 0) {
          trap(0x1c00);
        }
        if ((iVar6 == -1) && (iVar12 == -0x80000000)) {
          trap(0x1800);
        }
      }
      iVar11 = iVar11 + g_p1_00_is_human[param_2].st.g_fighter_pos_x;
      if ((700 - iVar9 <= iVar11) && (iVar11 < iVar9 + -700)) {
        iVar3 = iVar10 / iVar6;
        if (iVar6 == 0) {
          trap(0x1c00);
        }
        if ((iVar6 == -1) && (iVar10 == -0x80000000)) {
          trap(0x1800);
        }
        goto code_r0x800bf31c;
      }
      if (iVar5 < 1) {
        iVar5 = (700 - iVar9) - g_p1_00_is_human[param_2].st.g_fighter_pos_x;
        if (-1 < iVar5) {
          return 0;
        }
        iVar9 = 0;
        if (iVar7 != 0) {
          iVar10 = (iVar5 * iVar6) / 1000;
          iVar9 = iVar10 / iVar7;
          if (iVar7 == 0) {
            trap(0x1c00);
          }
          if ((iVar7 == -1) && (iVar10 == -0x80000000)) {
            trap(0x1800);
          }
        }
        iVar6 = 0x4b0 - iVar3;
        iVar9 = iVar9 + g_p1_00_is_human[param_2].st.g_fighter_pos_z;
      }
      else {
        iVar5 = (iVar9 + -700) - g_p1_00_is_human[param_2].st.g_fighter_pos_x;
        if (iVar5 < 0) {
          return 0;
        }
        iVar9 = 0;
        if (iVar7 != 0) {
          iVar10 = (iVar5 * iVar6) / 1000;
          iVar9 = iVar10 / iVar7;
          if (iVar7 == 0) {
            trap(0x1c00);
          }
          if ((iVar7 == -1) && (iVar10 == -0x80000000)) {
            trap(0x1800);
          }
        }
        iVar6 = 0x4b0 - iVar3;
        iVar9 = iVar9 + g_p1_00_is_human[param_2].st.g_fighter_pos_z;
      }
    }
    if (iVar9 < iVar6) {
      return 0;
    }
    if (iVar3 + -0x4b0 <= iVar9) {
      return 0;
    }
  }
  iVar3 = iVar5 / iVar7;
  if (iVar7 == 0) {
    trap(0x1c00);
  }
  if ((iVar7 == -1) && (iVar5 == -0x80000000)) {
    trap(0x1800);
  }
code_r0x800bf31c:
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  if (param_1 < 0) {
    iVar3 = -iVar3;
  }
  return DOA_RET(iVar3);

    return 0;
}
uint64_t P_OV00_800be84c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_800be84c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_stage_half_width
#undef _g_stage_half_width
#undef g_stage_half_depth
#undef _g_stage_half_depth
#undef g_p1_00_is_human
#undef tbl_rotmatrix_cos_sin
