#include "../doa_port.h"
/* SLUS unpack_two_5byte_packed_vectors_from_stream_80011f38 @0x80011f38 size 256 */
#define DAT_800f6300 DOA_G(uint8_t, 0x800f6300u)
#define DAT_800fdc40 DOA_G(uint8_t, 0x800fdc40u)
#define DAT_800fdc44 DOA_G(uint8_t, 0x800fdc44u)
#define DAT_800fdc48 DOA_G(uint8_t, 0x800fdc48u)
#define DAT_800fdc4c DOA_G(uint8_t, 0x800fdc4cu)
static uint64_t P_80011f38_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    uint32_t * param_3 = (uint32_t *)DOA_P(a2);
    uint8_t bVar1;
    uint8_t bVar2;
    uint8_t bVar3;
    uint8_t bVar4;
    uint8_t * pbVar5;
    int32_t iVar6;
    int32_t iVar7;
  iVar6 = param_1 * 0x10 + param_2 * 4;
  pbVar5 = ((uint8_t *)DOA_P(*(uint32_t *)DOA_P((&DAT_800f6300 + iVar6))));
  iVar7 = iVar6 * 4;
  *(uint32_t *)DOA_P((&DAT_800f6300 + iVar6)) = DOA_U(pbVar5 + 5);
  bVar1 = pbVar5[1];
  bVar2 = pbVar5[2];
  bVar3 = pbVar5[3];
  bVar4 = pbVar5[4];
  *param_3 = (uint)*pbVar5 << 4 | bVar1 >> 4 & 0xffc;
  param_3[1] = -(((uint)bVar1 << 6 | (uint)(bVar2 >> 2)) & 0xffc);
  param_3[2] = CONCAT11(bVar2,bVar3) & 0xffc;
  param_3[3] = (bVar3 & 3) << 10 | (uint)bVar4 << 2;
  bVar1 = pbVar5[6];
  bVar2 = pbVar5[7];
  bVar3 = pbVar5[8];
  bVar4 = pbVar5[9];
  *(uint *)DOA_P((&DAT_800fdc40 + iVar7)) = (uint)pbVar5[5] << 4 | bVar1 >> 4 & 0xffc;
  *(uint *)DOA_P((&DAT_800fdc44 + iVar7)) = -(((uint)bVar1 << 6 | (uint)(bVar2 >> 2)) & 0xffc);
  *(uint *)DOA_P((&DAT_800fdc48 + iVar7)) = CONCAT11(bVar2,bVar3) & 0xffc;
  *(uint *)DOA_P((&DAT_800fdc4c + iVar7)) = (bVar3 & 3) << 10 | (uint)bVar4 << 2;
  return 0;

    return 0;
}
uint64_t P_SLUS_80011f38(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_80011f38_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800f6300
#undef DAT_800fdc40
#undef DAT_800fdc44
#undef DAT_800fdc48
#undef DAT_800fdc4c
