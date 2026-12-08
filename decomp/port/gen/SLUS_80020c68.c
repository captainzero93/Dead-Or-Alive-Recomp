#include "../doa_port.h"
/* SLUS gs_SortGT4Idx @0x80020c68 size 324 */
static uint64_t P_80020c68_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t * param_1 = (uint16_t *)DOA_P(a0);
    int32_t param_2 = (int32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
    int32_t param_4 = (int32_t)(a3);
    int32_t param_5 = (int32_t)(a4);
    int32_t param_6 = (int32_t)(a5);
    uint32_t uVar1;
    int32_t iVar2;
    uint32_t * puVar3;
    uint16_t * puVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    uint16_t * puVar7;
    uint32_t * puVar8;
    int32_t iVar9;
    int32_t iVar10;
    int32_t iVar11;
  uVar5 = (uint)*param_1;
  iVar9 = *(int *)DOA_P((param_1 + 0x36));
  iVar10 = *(int *)DOA_P((param_1 + 0x38));
  iVar11 = *(int *)DOA_P((param_1 + 0x3a));
  iVar2 = *(int *)DOA_P((param_1 + 0x3c));
  puVar4 = param_1 + 2;
  do {
    puVar3 = (undefined4 *)DOA_P((iVar2 + param_2));
    setCopReg(2,0,*(undefined4 *)DOA_P((iVar9 + param_2)));
    setCopReg(2,1,((undefined4 *)DOA_P((iVar9 + param_2)))[1]);
    setCopReg(2,2,*(undefined4 *)DOA_P((iVar10 + param_2)));
    setCopReg(2,3,((undefined4 *)DOA_P((iVar10 + param_2)))[1]);
    setCopReg(2,4,*(undefined4 *)DOA_P((iVar11 + param_2)));
    setCopReg(2,5,((undefined4 *)DOA_P((iVar11 + param_2)))[1]);
    copFunction(2,0x280030);
    iVar9 = *(int *)DOA_P((puVar4 + 0x70));
    iVar10 = *(int *)DOA_P((puVar4 + 0x72));
    iVar11 = *(int *)DOA_P((puVar4 + 0x74));
    uVar6 = getCopControlWord(2,31);
    if ((uVar6 & 0x60000) == 0) {
      copFunction(2,0x1400006);
      puVar7 = puVar4;
      if (param_5 != 0) {
        puVar7 = puVar4 + 0x1a;
      }
      if (param_6 == 0) {
        iVar2 = getCopReg(2,24);
        if (0 < iVar2) goto LAB_80020d30;
      }
      else {
        iVar2 = getCopReg(2,24);
        if (iVar2 != 0) {
LAB_80020d30:
          uVar1 = getCopReg(2,12);
          *(undefined4 *)DOA_P((puVar7 + 4)) = uVar1;
          uVar1 = getCopReg(2,13);
          *(undefined4 *)DOA_P((puVar7 + 10)) = uVar1;
          uVar1 = getCopReg(2,14);
          *(undefined4 *)DOA_P((puVar7 + 0x10)) = uVar1;
          setCopReg(2,0,*puVar3);
          setCopReg(2,1,puVar3[1]);
          copFunction(2,0x180001);
          uVar1 = getCopReg(2,14);
          *(undefined4 *)DOA_P((puVar7 + 0x16)) = uVar1;
          copFunction(2,0x168002e);
          iVar2 = getCopReg(2,7);
          puVar8 = (uint *)DOA_P((param_3 + (iVar2 >> (0xeU - param_4 & 0x1f)) * 4));
          *(uint *)DOA_P(((uint)puVar7 & 0xffffff)) = *puVar8 | 0xc000000;
          *puVar8 = (uint)puVar7 & 0xffffff;
        }
      }
    }
    iVar2 = *(int *)DOA_P((puVar4 + 0x76));
    uVar5 = uVar5 - 1;
    puVar4 = puVar4 + 0x3c;
    if ((int)uVar5 < 1) {
      return 0;
    }
  } while( true );

    return 0;
}
uint64_t P_SLUS_80020c68(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_80020c68_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
