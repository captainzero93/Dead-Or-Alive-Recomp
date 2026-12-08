#include "../doa_port.h"
/* SLUS gs_GetLocalWorldMatrix @0x8001ddac size 696 */
#define tbl_gs_local_world_mat DOA_G(uint32_t, 0x8004b92cu)
#define tbl_gs_local_world_ptr DOA_G(uint32_t, 0x8004b930u)
#define g_gs_frame_counter DOA_G(uint32_t, 0x8004c23cu)
static code *const gs_CompMatrixInto1 __attribute__((unused)) = (code *)(uintptr_t)0x8001dbc8u;
#define gs_CompMatrixInto1(...) DOA_CALL(0x8001dbc8u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8001ddac_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t * param_1 = (int32_t *)DOA_P(a0);
    int32_t * param_2 = (int32_t *)DOA_P(a1);
    int32_t * piVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t iVar5;
    int32_t * piVar6;
    int32_t iVar7;
  iVar7 = 0;
  iVar3 = 100;
  do {
    (&tbl_gs_local_world_ptr)[iVar7] = (int)param_1;
    iVar2 = tbl_gs_local_world_ptr;
    if ((int *)DOA_P(param_1[0x12]) == (int *)DOA_P(0x0)) {
      if ((*param_1 == g_gs_frame_counter) || (*param_1 == 0)) {
        param_1[9] = param_1[1];
        param_1[10] = param_1[2];
        param_1[0xb] = param_1[3];
        param_1[0xc] = param_1[4];
        param_1[0xd] = param_1[5];
        param_1[0xe] = param_1[6];
        param_1[0xf] = param_1[7];
        param_1[0x10] = param_1[8];
        iVar3 = g_gs_frame_counter;
        iVar2 = param_1[10];
        iVar4 = param_1[0xb];
        iVar5 = param_1[0xc];
        *param_2 = param_1[9];
        param_2[1] = iVar2;
        param_2[2] = iVar4;
        param_2[3] = iVar5;
        iVar2 = param_1[0xe];
        iVar4 = param_1[0xf];
        iVar5 = param_1[0x10];
        param_2[4] = param_1[0xd];
        param_2[5] = iVar2;
        param_2[6] = iVar4;
        param_2[7] = iVar5;
        *param_1 = iVar3;
      }
      else {
        iVar7 = iVar3 + 1;
        if (iVar3 == 100) {
          iVar3 = *(int *)DOA_P((tbl_gs_local_world_ptr + 0x28));
          iVar7 = *(int *)DOA_P((tbl_gs_local_world_ptr + 0x2c));
          iVar4 = *(int *)DOA_P((tbl_gs_local_world_ptr + 0x30));
          *param_2 = *(int *)DOA_P((tbl_gs_local_world_ptr + 0x24));
          param_2[1] = iVar3;
          param_2[2] = iVar7;
          param_2[3] = iVar4;
          iVar3 = *(int *)DOA_P((iVar2 + 0x38));
          iVar7 = *(int *)DOA_P((iVar2 + 0x3c));
          iVar4 = *(int *)DOA_P((iVar2 + 0x40));
          param_2[4] = *(int *)DOA_P((iVar2 + 0x34));
          param_2[5] = iVar3;
          param_2[6] = iVar7;
          param_2[7] = iVar4;
          iVar7 = 0;
        }
        else {
          iVar3 = (&tbl_gs_local_world_ptr)[iVar7];
          iVar2 = *(int *)DOA_P((iVar3 + 0x28));
          iVar4 = *(int *)DOA_P((iVar3 + 0x2c));
          iVar5 = *(int *)DOA_P((iVar3 + 0x30));
          *param_2 = *(int *)DOA_P((iVar3 + 0x24));
          param_2[1] = iVar2;
          param_2[2] = iVar4;
          param_2[3] = iVar5;
          iVar2 = *(int *)DOA_P((iVar3 + 0x38));
          iVar4 = *(int *)DOA_P((iVar3 + 0x3c));
          iVar5 = *(int *)DOA_P((iVar3 + 0x40));
          param_2[4] = *(int *)DOA_P((iVar3 + 0x34));
          param_2[5] = iVar2;
          param_2[6] = iVar4;
          param_2[7] = iVar5;
        }
      }
LAB_8001dfc8:
      if (0 < iVar7) {
        piVar6 = &tbl_gs_local_world_mat + iVar7;
        do {
          gs_CompMatrixInto1(param_2,*piVar6 + 4);
          iVar3 = *piVar6;
          iVar7 = iVar7 + -1;
          iVar2 = param_2[1];
          iVar4 = param_2[2];
          iVar5 = param_2[3];
          *(int *)DOA_P((iVar3 + 0x24)) = *param_2;
          *(int *)DOA_P((iVar3 + 0x28)) = iVar2;
          *(int *)DOA_P((iVar3 + 0x2c)) = iVar4;
          *(int *)DOA_P((iVar3 + 0x30)) = iVar5;
          iVar2 = param_2[5];
          iVar4 = param_2[6];
          iVar5 = param_2[7];
          *(int *)DOA_P((iVar3 + 0x34)) = param_2[4];
          *(int *)DOA_P((iVar3 + 0x38)) = iVar2;
          *(int *)DOA_P((iVar3 + 0x3c)) = iVar4;
          *(int *)DOA_P((iVar3 + 0x40)) = iVar5;
          piVar1 = (int *)DOA_P(*piVar6);
          piVar6 = piVar6 + -1;
          *piVar1 = g_gs_frame_counter;
        } while (0 < iVar7);
      }
      return g_doa_last;
    }
    if (*param_1 == g_gs_frame_counter) {
      iVar3 = param_1[10];
      iVar2 = param_1[0xb];
      iVar4 = param_1[0xc];
      *param_2 = param_1[9];
      param_2[1] = iVar3;
      param_2[2] = iVar2;
      param_2[3] = iVar4;
      iVar3 = param_1[0xe];
      iVar2 = param_1[0xf];
      iVar4 = param_1[0x10];
      param_2[4] = param_1[0xd];
      param_2[5] = iVar3;
      param_2[6] = iVar2;
      param_2[7] = iVar4;
      goto LAB_8001dfc8;
    }
    if (*param_1 == 0) {
      iVar3 = iVar7;
    }
    iVar7 = iVar7 + 1;
    param_1 = (int *)DOA_P(param_1[0x12]);
  } while( true );

    return g_doa_last;
}
uint64_t P_SLUS_8001ddac(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_8001ddac_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef tbl_gs_local_world_mat
#undef tbl_gs_local_world_ptr
#undef g_gs_frame_counter
#undef gs_CompMatrixInto1
