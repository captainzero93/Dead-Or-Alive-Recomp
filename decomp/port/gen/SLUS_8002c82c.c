#include "../doa_port.h"
/* SLUS snd_SeqTempoStep @0x8002c82c size 540 */
#define g_snd_seq_tempo_base DOA_G(uint32_t, 0x8004b924u)
#define tbl_snd_seq_base ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x8004b9b8u)))
static uint64_t P_8002c82c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    int16_t param_2 = (int16_t)(a1);
    bool bVar1;
    int32_t iVar2;
    uint32_t uVar3;
    int32_t iVar4;
    int32_t iVar5;
    uint32_t uVar6;
    int32_t * piVar7;
  piVar7 = (int *)DOA_P(((int)((uint32_t *)DOA_P(0x8004b9b8u)) + ((param_1 << 0x10) >> 0xe)));
  iVar5 = param_2 * 0xb0;
  iVar4 = *piVar7 + iVar5;
  iVar2 = *(int *)DOA_P((iVar4 + 0xa8)) + -1;
  *(int *)DOA_P((iVar4 + 0xa8)) = iVar2;
  if (iVar2 < 0) {
    *(uint *)DOA_P((iVar5 + *piVar7 + 0x98)) = *(uint *)DOA_P((iVar5 + *piVar7 + 0x98)) & 0xffffffbf;
    iVar5 = iVar5 + *piVar7;
    goto LAB_8002ca30;
  }
  iVar5 = (int)*(short *)DOA_P((iVar4 + 0x4e));
  if (iVar5 < 1) {
    uVar3 = *(uint *)DOA_P((iVar4 + 0x94));
    uVar6 = *(uint *)DOA_P((iVar4 + 0xac));
    if (uVar6 < uVar3) {
      *(uint *)DOA_P((iVar4 + 0x94)) = uVar3 + iVar5;
      bVar1 = uVar3 + iVar5 < uVar6;
    }
    else {
      if (uVar6 <= uVar3) goto LAB_8002c95c;
      uVar6 = *(uint *)DOA_P((iVar4 + 0xac));
      *(uint *)DOA_P((iVar4 + 0x94)) = uVar3 - iVar5;
      bVar1 = uVar6 < uVar3 - iVar5;
    }
    if (bVar1) {
      *(uint *)DOA_P((iVar4 + 0x94)) = uVar6;
    }
  }
  else {
    if (iVar5 == 0) {
      trap(0x1c00);
    }
    if ((iVar5 == -1) && (iVar2 == -0x80000000)) {
      trap(0x1800);
    }
    if (iVar2 % iVar5 != 0) {
      return 0;
    }
    uVar3 = *(uint *)DOA_P((iVar4 + 0x94));
    iVar2 = uVar3 - 1;
    if ((*(uint *)DOA_P((iVar4 + 0xac)) < uVar3) || (iVar2 = uVar3 + 1, uVar3 < *(uint *)DOA_P((iVar4 + 0xac)))) {
      *(int *)DOA_P((iVar4 + 0x94)) = iVar2;
    }
  }
LAB_8002c95c:
  uVar3 = (uint)((int)*(short *)DOA_P((iVar4 + 0x50)) * *(int *)DOA_P((iVar4 + 0x94)) * 10) / (uint)(g_snd_seq_tempo_base * 0x3c);
  if (g_snd_seq_tempo_base * 0x3c == 0) {
    trap(0x1c00);
  }
  *(short *)DOA_P((iVar4 + 0x54)) = (short)uVar3;
  if ((int)(uVar3 << 0x10) < 1) {
    *(undefined2 *)DOA_P((iVar4 + 0x54)) = 1;
  }
  if ((*(int *)DOA_P((iVar4 + 0xa8)) != 0) && (*(int *)DOA_P((iVar4 + 0x94)) != *(int *)DOA_P((iVar4 + 0xac)))) {
    return 0;
  }
  piVar7 = (int *)DOA_P(((int)((uint32_t *)DOA_P(0x8004b9b8u)) + ((param_1 << 0x10) >> 0xe)));
  iVar2 = param_2 * 0xb0 + *piVar7;
  *(uint *)DOA_P((iVar2 + 0x98)) = *(uint *)DOA_P((iVar2 + 0x98)) & 0xffffffbf;
  iVar5 = param_2 * 0xb0 + *piVar7;
LAB_8002ca30:
  *(uint *)DOA_P((iVar5 + 0x98)) = *(uint *)DOA_P((iVar5 + 0x98)) & 0xffffff7f;
  return 0;

    return 0;
}
uint64_t P_SLUS_8002c82c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_8002c82c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_snd_seq_tempo_base
#undef tbl_snd_seq_base
