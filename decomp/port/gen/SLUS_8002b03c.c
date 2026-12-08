#include "../doa_port.h"
/* SLUS snd_SeqCrescendoStep @0x8002b03c size 784 */
#define tbl_snd_seq_base ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x8004b9b8u)))
static code *const snd_VmGetSeqVolume __attribute__((unused)) = (code *)(uintptr_t)0x80030360u;
static code *const snd_VmSetSeqVolume __attribute__((unused)) = (code *)(uintptr_t)0x8002fddcu;
#define snd_VmSetSeqVolume(...) DOA_CALL(0x8002fddcu __VA_OPT__(,) __VA_ARGS__)
#define snd_VmGetSeqVolume(...) DOA_CALL(0x80030360u __VA_OPT__(,) __VA_ARGS__)
#define local_28 (*(uint16_t *)DOA_P(_esp + (-40)))
#define local_26 (*(uint16_t (*)[3])DOA_P(_esp + (-38)))
static uint64_t P_8002b03c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint16_t param_1 = (uint16_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    int16_t sVar1;
    uint16_t uVar2;
    int32_t iVar3;
    int16_t sVar4;
    int32_t iVar5;
    int32_t iVar6;
    int32_t iVar7;
    int32_t * piVar8;
  piVar8 = (int *)DOA_P(((int)((uint32_t *)DOA_P(0x8004b9b8u)) + ((int)((uint)param_1 << 0x10) >> 0xe)));
  iVar7 = (short)param_2 * 0xb0;
  iVar6 = *piVar8 + iVar7;
  iVar3 = *(int *)DOA_P((iVar6 + 0xa0)) + -1;
  *(int *)DOA_P((iVar6 + 0xa0)) = iVar3;
  if (iVar3 < 0) {
    iVar7 = iVar7 + *piVar8;
  }
  else {
    iVar5 = (int)*(short *)DOA_P((iVar6 + 0x4c));
    if (iVar5 < 1) {
      if (-1 < iVar5) goto LAB_8002b310;
      uVar2 = *(short *)DOA_P((iVar6 + 0x4a)) + *(short *)DOA_P((iVar6 + 0x4c));
      *(ushort *)DOA_P((iVar6 + 0x4a)) = uVar2;
      if ((int)((uint)uVar2 << 0x10) < 0) goto LAB_8002b26c;
      iVar3 = (int)(short)(param_1 | (ushort)(param_2 << 8));
      snd_VmGetSeqVolume(iVar3,&local_28,local_26);
      if ((0x7e < (int)((uint)local_28 - (int)*(short *)DOA_P((iVar6 + 0x4c)))) && (0x7e < (int)((uint)local_26[0] - (int)*(short *)DOA_P((iVar6 + 0x4c))))) {
        snd_VmSetSeqVolume(iVar3,0x7f,0x7f);
        *(uint *)DOA_P((iVar7 + *piVar8 + 0x98)) = *(uint *)DOA_P((iVar7 + *piVar8 + 0x98)) & 0xffffffef;
      }
      if ((*(int *)DOA_P((iVar6 + 0x9c)) - *(int *)DOA_P((iVar6 + 0xa0))) * -(int)*(short *)DOA_P((iVar6 + 0x4c)) < (int)*(short *)DOA_P((iVar6 + 0x48))) {
        iVar3 = (int)(short)(param_1 | (ushort)(param_2 << 8));
        sVar1 = local_28 - *(short *)DOA_P((iVar6 + 0x4c));
        sVar4 = local_26[0] - *(short *)DOA_P((iVar6 + 0x4c));
        goto LAB_8002b25c;
      }
    }
    else {
      if (iVar5 == 0) {
        trap(0x1c00);
      }
      if ((iVar5 == -1) && (iVar3 == -0x80000000)) {
        trap(0x1800);
      }
      if (iVar3 % iVar5 != 0) goto LAB_8002b310;
      uVar2 = *(short *)DOA_P((iVar6 + 0x4a)) - 1;
      *(ushort *)DOA_P((iVar6 + 0x4a)) = uVar2;
      if ((int)((uint)uVar2 << 0x10) < 0) {
LAB_8002b26c:
        snd_VmSetSeqVolume((int)(short)(param_1 | (ushort)(param_2 << 8)),0x7f,0x7f);
        *(uint *)DOA_P((iVar7 + *piVar8 + 0x98)) = *(uint *)DOA_P((iVar7 + *piVar8 + 0x98)) & 0xffffffef;
      }
      else {
        iVar3 = (int)(short)(param_1 | (ushort)(param_2 << 8));
        snd_VmGetSeqVolume(iVar3,&local_28,local_26);
        iVar7 = local_28 + 1;
        if (iVar7 <= (int)((uint)local_28 + (int)*(short *)DOA_P((iVar6 + 0x4a)))) {
          sVar1 = (short)iVar7;
          sVar4 = local_26[0] + 1;
LAB_8002b25c:
          snd_VmSetSeqVolume(iVar3,sVar1,sVar4);
        }
      }
    }
    if ((*(int *)DOA_P((iVar6 + 0xa0)) != 0) && (0 < *(short *)DOA_P((iVar6 + 0x4a)))) goto LAB_8002b310;
    iVar7 = (short)param_2 * 0xb0 + *(int *)DOA_P(((int)((uint32_t *)DOA_P(0x8004b9b8u)) + ((int)((uint)param_1 << 0x10) >> 0xe)));
  }
  *(uint *)DOA_P((iVar7 + 0x98)) = *(uint *)DOA_P((iVar7 + 0x98)) & 0xffffffef;
LAB_8002b310:
  snd_VmGetSeqVolume((int)(short)(param_1 | (ushort)(param_2 << 8)),iVar6 + 0x5c,iVar6 + 0x5e);
  return 0;

    return 0;
}
uint64_t P_SLUS_8002b03c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 56;
    uint64_t r = P_8002b03c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef tbl_snd_seq_base
#undef snd_VmSetSeqVolume
#undef snd_VmGetSeqVolume
#undef local_28
#undef local_26
