#include "../doa_port.h"
/* OV00 gpu_AddPolyFT4SpriteSemiTrans @0x800e1d38 size 264 */
#define g_gs_packet_buf_ptr DOA_G(uint32_t, 0x80049cc0u)
#define g_gs_packet_buf_ptr__raw DOA_G(uint32_t, 0x80049cc0u)
static uint64_t P_800e1d38_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t * param_1 = (uint32_t *)DOA_P(a0);
    uint32_t * param_2 = (uint32_t *)DOA_P(a1);
    int32_t * param_3 = (int32_t *)DOA_P(a2);
    uint16_t uVar1;
    uint32_t uVar2;
    uint32_t * puVar3;
    uint16_t uVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    int32_t iVar7;
  setCopReg(2,0,param_2[6]);
  setCopReg(2,1,param_2[7]);
  copFunction(2,0x180001);
  setCopReg(2,0,*param_2);
  setCopReg(2,1,param_2[1]);
  setCopReg(2,2,param_2[2]);
  setCopReg(2,3,param_2[3]);
  setCopReg(2,4,param_2[4]);
  setCopReg(2,5,param_2[5]);
  uVar2 = getCopControlWord(2,31);
  if ((uVar2 & 0x40000) == 0) {
    iVar7 = getCopReg(2,19);
    uVar2 = getCopReg(2,14);
    ((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw))[8] = uVar2;
    copFunction(2,0x280030);
    uVar5 = *param_1;
    uVar6 = param_1[1];
    *(short *)DOA_P(((int)((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 0xe)) = (short)uVar5;
    *(ushort *)DOA_P(((int)((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 0x16)) = (ushort)((uint)uVar5 >> 0x10) | 0x20;
    uVar1 = (ushort)uVar6;
    *(ushort *)DOA_P((((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 3)) = uVar1;
    uVar4 = (ushort)((uint)uVar6 >> 0x10);
    *(ushort *)DOA_P((((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 9)) = uVar4;
    *(ushort *)DOA_P((((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 5)) = uVar1 & 0xff00 | uVar4 & 0xff;
    *(ushort *)DOA_P((((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 7)) = uVar1 & 0xff | uVar4 & 0xff00;
    puVar3 = (uint *)DOA_P((((iVar7 >> 2) >> (0xeU - *param_3 & 0x1f)) * 4 + param_3[1]));
    *((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) = *puVar3 | 0x9000000;
    *puVar3 = (uint)((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) & 0xffffff;
    ((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw))[1] = 0x2f808080;
    uVar2 = getCopReg(2,12);
    ((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw))[2] = uVar2;
    uVar2 = getCopReg(2,13);
    ((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw))[4] = uVar2;
    uVar2 = getCopReg(2,14);
    ((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw))[6] = uVar2;
    g_gs_packet_buf_ptr__raw = DOA_U(((int32_t *)DOA_P(g_gs_packet_buf_ptr__raw)) + 10);
  }
  return 0;

    return 0;
}
uint64_t P_OV00_800e1d38(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_800e1d38_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_gs_packet_buf_ptr
#undef g_gs_packet_buf_ptr__raw
