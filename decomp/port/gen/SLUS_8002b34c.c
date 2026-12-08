#include "../doa_port.h"
/* SLUS snd_SeqDecrescendoStep @0x8002b34c size 928 */
#define tbl_snd_seq_base ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x8004b9b8u)))
static code *const snd_VmGetSeqVolume __attribute__((unused)) = (code *)(uintptr_t)0x80030360u;
static code *const snd_VmSetSeqVolume __attribute__((unused)) = (code *)(uintptr_t)0x8002fddcu;
#define snd_VmSetSeqVolume(...) DOA_CALL(0x8002fddcu __VA_OPT__(,) __VA_ARGS__)
#define snd_VmGetSeqVolume(...) DOA_CALL(0x80030360u __VA_OPT__(,) __VA_ARGS__)
#define local_28 (*(uint16_t *)DOA_P(_esp + (-40)))
#define local_26 (*(uint16_t (*)[3])DOA_P(_esp + (-38)))
static uint64_t P_8002b34c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t param_1 = (uint16_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    uint16_t uVar1;
    int32_t iVar2;
    int16_t sVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    int16_t sVar6;
    int32_t iVar7;
    int32_t iVar8;
    int32_t iVar9;
    int32_t * piVar10;
  uVar4 = (uint)param_1;
  piVar10 = (int *)DOA_P(((int)((uint32_t *)DOA_P(0x8004b9b8u)) + ((int)(uVar4 << 0x10) >> 0xe)));
  sVar3 = (short)param_2;
  iVar9 = sVar3 * 0xb0;
  iVar8 = *piVar10 + iVar9;
  iVar2 = *(int *)DOA_P((iVar8 + 0xa0)) + -1;
  *(int *)DOA_P((iVar8 + 0xa0)) = iVar2;
  if (iVar2 < 0) {
    iVar9 = iVar9 + *piVar10;
  }
  else {
    iVar7 = (int)*(short *)DOA_P((iVar8 + 0x4c));
    if (iVar7 < 1) {
      if (-1 < iVar7) goto LAB_8002b6b0;
      uVar1 = *(short *)DOA_P((iVar8 + 0x4a)) + *(short *)DOA_P((iVar8 + 0x4c));
      *(ushort *)DOA_P((iVar8 + 0x4a)) = uVar1;
      if ((int)((uint)uVar1 << 0x10) < 0) goto LAB_8002b60c;
      iVar2 = (int)(short)(param_1 | (ushort)(param_2 << 8));
      snd_VmGetSeqVolume(iVar2,&local_28,local_26);
      if (((int)((uint)local_28 + (int)*(short *)DOA_P((iVar8 + 0x4c))) < 1) && ((int)((uint)local_26[0] + (int)*(short *)DOA_P((iVar8 + 0x4c))) < 1)) {
        snd_VmSetSeqVolume(iVar2,0,0);
        *(uint *)DOA_P((iVar9 + *piVar10 + 0x98)) = *(uint *)DOA_P((iVar9 + *piVar10 + 0x98)) & 0xffffffdf;
      }
      if ((*(int *)DOA_P((iVar8 + 0x9c)) - *(int *)DOA_P((iVar8 + 0xa0))) * -(int)*(short *)DOA_P((iVar8 + 0x4c)) < (int)*(short *)DOA_P((iVar8 + 0x48))) {
        if ((local_28 == 0) || (local_26[0] == 0)) {
          iVar9 = sVar3 * 0xb0 + *(int *)DOA_P(((int)((uint32_t *)DOA_P(0x8004b9b8u)) + ((int)(uVar4 << 0x10) >> 0xe)));
          goto LAB_8002b5cc;
        }
        iVar2 = (int)(short)(param_1 | (ushort)(param_2 << 8));
        iVar7 = (uint)local_28 + (uint)*(ushort *)DOA_P((iVar8 + 0x4c));
        sVar6 = local_26[0] + *(ushort *)DOA_P((iVar8 + 0x4c));
LAB_8002b5f8:
        snd_VmSetSeqVolume(iVar2,(short)iVar7,sVar6);
      }
    }
    else {
      if (iVar7 == 0) {
        trap(0x1c00);
      }
      if ((iVar7 == -1) && (iVar2 == -0x80000000)) {
        trap(0x1800);
      }
      if (iVar2 % iVar7 != 0) goto LAB_8002b6b0;
      uVar1 = *(short *)DOA_P((iVar8 + 0x4a)) - 1;
      *(ushort *)DOA_P((iVar8 + 0x4a)) = uVar1;
      if ((int)((uint)uVar1 << 0x10) < 0) {
LAB_8002b60c:
        snd_VmSetSeqVolume((int)(short)(param_1 | (ushort)(param_2 << 8)),0,0);
        *(uint *)DOA_P((iVar9 + *piVar10 + 0x98)) = *(uint *)DOA_P((iVar9 + *piVar10 + 0x98)) & 0xffffffdf;
      }
      else {
        iVar2 = (int)(short)(param_1 | (ushort)(param_2 << 8));
        snd_VmGetSeqVolume(iVar2,&local_28,local_26);
        uVar5 = (uint)local_28;
        iVar7 = uVar5 - 1;
        if (((int)(uVar5 - (int)*(short *)DOA_P((iVar8 + 0x4a))) <= iVar7) || ((int)((uint)local_26[0] - (int)*(short *)DOA_P((iVar8 + 0x4a))) <= (int)(local_26[0] - 1))) {
          if ((uVar5 != 0) && (local_26[0] != 0)) {
            sVar6 = local_26[0] - 1;
            goto LAB_8002b5f8;
          }
          iVar9 = iVar9 + *piVar10;
LAB_8002b5cc:
          *(uint *)DOA_P((iVar9 + 0x98)) = *(uint *)DOA_P((iVar9 + 0x98)) & 0xffffffdf;
        }
      }
    }
    if ((*(int *)DOA_P((iVar8 + 0xa0)) != 0) && (0 < *(short *)DOA_P((iVar8 + 0x4a)))) goto LAB_8002b6b0;
    iVar9 = sVar3 * 0xb0 + *(int *)DOA_P(((int)((uint32_t *)DOA_P(0x8004b9b8u)) + ((int)(uVar4 << 0x10) >> 0xe)));
  }
  *(uint *)DOA_P((iVar9 + 0x98)) = *(uint *)DOA_P((iVar9 + 0x98)) & 0xffffffdf;
LAB_8002b6b0:
  snd_VmGetSeqVolume((int)(short)(param_1 | (ushort)(param_2 << 8)),iVar8 + 0x5c,iVar8 + 0x5e);
  return 0;

    return 0;
}
uint64_t P_SLUS_8002b34c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 56;
    uint64_t r = P_8002b34c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef tbl_snd_seq_base
#undef snd_VmSetSeqVolume
#undef snd_VmGetSeqVolume
#undef local_28
#undef local_26
