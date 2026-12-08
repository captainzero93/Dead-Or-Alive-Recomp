#include "../doa_port.h"
/* SLUS sort_sprite_packet_to_ot_8001bfbc @0x8001bfbc size 380 */
#define g_gs_packet_buf_ptr DOA_G(uint32_t, 0x80049cc0u)
#define g_gs_sprite_ofs_x DOA_G(uint16_t, 0x80049e7au)
#define g_gs_sprite_ofs_y DOA_G(uint16_t, 0x80049e7cu)
#define g_gs_packet_buf_ptr__raw DOA_G(uint32_t, 0x80049cc0u)
static uint64_t P_8001bfbc_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t * param_1 = (uint32_t *)DOA_P(a0);
    int32_t param_2 = (int32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint8_t bVar1;
    uint8_t bVar2;
    uint16_t uVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint32_t * puVar6;
    uint32_t uVar7;
    uint32_t uVar8;
  uVar8 = *param_1;
  if (((-1 < (int)uVar8) && ((short)param_1[2] != 0)) && (*(short *)DOA_P(((int)param_1 + 10)) != 0)) {
    uVar3 = *(ushort *)DOA_P(((int)param_1 + 6));
    uVar4 = param_1[1];
    uVar7 = (uint)((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) & 0xffffff;
    ((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw))[1] = (ushort)param_1[3] & 0x1f | uVar8 >> 0x11 & 0x180 | 0xe1000200 | uVar8 >> 0x17 & 0x60;
    bVar1 = *(byte *)DOA_P(((int)param_1 + 0x16));
    bVar2 = *(byte *)DOA_P(((int)param_1 + 0x15));
    uVar5 = param_1[5];
    ((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw))[3] = (uint)(ushort)uVar4 + (uint)g_gs_sprite_ofs_x & 0xffff | ((uint)uVar3 + (uint)g_gs_sprite_ofs_y) * 0x10000;
    ((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw))[2] = uVar8 >> 5 & 0x2000000 | (uVar8 & 0x40) << 0x12 | 0x64000000 | (uint)bVar1 << 0x10 | (uint)bVar2 << 8 | (uint)(byte)uVar5;
    ((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw))[4] = (uint)*(ushort *)DOA_P(((int)param_1 + 0xe)) | (int)*(short *)DOA_P(((int)param_1 + 0x12)) << 0x16 | ((int)(short)param_1[4] & 0x3f0U) << 0xc;
    ((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw))[5] = param_1[2];
    puVar6 = (uint *)DOA_P((*(int *)DOA_P((param_2 + 4)) + (param_3 & 0xffff) * 4 + *(int *)DOA_P((param_2 + 8)) * -4));
    *((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) = *puVar6 + 0x5000000;
    g_gs_packet_buf_ptr__raw = DOA_U(((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 6);
    *puVar6 = uVar7;
  }
  return 0;

    return 0;
}
uint64_t P_SLUS_8001bfbc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_8001bfbc_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_gs_packet_buf_ptr
#undef g_gs_sprite_ofs_x
#undef g_gs_sprite_ofs_y
#undef g_gs_packet_buf_ptr__raw
