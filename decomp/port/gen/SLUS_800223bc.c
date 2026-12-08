#include "../doa_port.h"
/* SLUS gs_SortGT3IdxClip @0x800223bc size 492 */
static uint64_t P_800223bc_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t * param_1 = (uint16_t *)DOA_P(a0);
    int32_t param_2 = (int32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
    int32_t param_4 = (int32_t)(a3);
    int32_t param_5 = (int32_t)(a4);
    int32_t param_6 = (int32_t)(a5);
    int32_t param_7 = (int32_t)(a6);
    int32_t param_8 = (int32_t)(a7);
    int32_t param_9 = (int32_t)(DOA_G(uint32_t, _esp + 0x20));
    bool bVar1;
    uint32_t uVar2;
    uint16_t * puVar3;
    uint16_t * puVar4;
    uint32_t uVar5;
    int32_t iVar6;
    uint32_t uVar7;
    int32_t iVar8;
    uint32_t * puVar9;
    uint32_t * puVar10;
    int32_t iVar11;
    int32_t iVar12;
    uint32_t * puVar13;
    uint32_t * puVar14;
  uVar5 = (uint)*param_1;
  puVar10 = (undefined4 *)DOA_P((*(int *)DOA_P((param_1 + 0x2a)) + param_2));
  puVar13 = (undefined4 *)DOA_P((*(int *)DOA_P((param_1 + 0x2c)) + param_2));
  puVar14 = (undefined4 *)DOA_P((*(int *)DOA_P((param_1 + 0x2e)) + param_2));
  iVar11 = param_7 << 0x10;
  uVar2 = 0x40000;
  puVar3 = param_1 + 2;
  if (param_9 != 0) {
    uVar2 = 0x60000;
  }
  do {
    setCopReg(2,0,*puVar10);
    setCopReg(2,1,puVar10[1]);
    setCopReg(2,2,*puVar13);
    setCopReg(2,3,puVar13[1]);
    setCopReg(2,4,*puVar14);
    setCopReg(2,5,puVar14[1]);
    copFunction(2,0x280030);
    puVar4 = puVar3 + 0x2e;
    puVar10 = (undefined4 *)DOA_P((*(int *)DOA_P((puVar3 + 0x56)) + param_2));
    puVar13 = (undefined4 *)DOA_P((*(int *)DOA_P((puVar3 + 0x58)) + param_2));
    puVar14 = (undefined4 *)DOA_P((*(int *)DOA_P((puVar3 + 0x5a)) + param_2));
    uVar7 = getCopControlWord(2,31);
    copFunction(2,0x1400006);
    if ((uVar7 & uVar2) == 0) {
      iVar6 = getCopReg(2,24);
      iVar12 = getCopReg(2,12);
      iVar8 = getCopReg(2,0);
      if (0 < iVar6) {
        iVar6 = getCopReg(2,0);
        if (param_5 != 0) {
          puVar3 = puVar3 + 0x14;
        }
        if (((param_6 == 0) || ((((-1 < iVar12 << 0x10 && (iVar12 << 0x10 < iVar11)) && (-1 < iVar12 >> 0x10)) && (iVar12 >> 0x10 < param_8)))) || (((((-1 < iVar8 << 0x10 && (iVar8 << 0x10 < iVar11)) && (-1 < iVar8 >> 0x10)) && (iVar8 >> 0x10 < param_8)) || (((-1 < iVar6 << 0x10 && (iVar6 << 0x10 < iVar11)) && ((-1 < iVar6 >> 0x10 && (iVar6 >> 0x10 < param_8)))))))) {
          copFunction(2,0x158002d);
          *(int *)DOA_P((puVar3 + 4)) = iVar12;
          *(int *)DOA_P((puVar3 + 10)) = iVar8;
          *(int *)DOA_P((puVar3 + 0x10)) = iVar6;
          iVar6 = getCopReg(2,7);
          puVar9 = (uint *)DOA_P((param_3 + (iVar6 >> (0xeU - param_4 & 0x1f)) * 4));
          *(uint *)DOA_P(((uint)puVar3 & 0xffffff)) = *puVar9 | 0x9000000;
          *puVar9 = (uint)puVar3 & 0xffffff;
        }
      }
    }
    bVar1 = 1 < (int)uVar5;
    uVar5 = uVar5 - 1;
    puVar3 = puVar4;
  } while (bVar1);
  return 0;

    return 0;
}
uint64_t P_SLUS_800223bc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 64;
    uint64_t r = P_800223bc_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
