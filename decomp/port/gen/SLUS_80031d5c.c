#include "../doa_port.h"
/* SLUS spu_AlignAddrSetReg @0x80031d5c size 164 */
#define spu_align_mode DOA_G(uint32_t, 0x80042550u)
#define spu_addr_shift DOA_G(uint32_t, 0x80042554u)
#define spu_align_size DOA_G(uint32_t, 0x80042558u)
#define spu_align_mask DOA_G(uint32_t, 0x8004255cu)
#define hw_spu_regs_base_ptr DOA_G(uint32_t, 0x8004252cu)
static uint64_t P_80031d5c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t uVar1;
  if (spu_align_mode != 0) {
    if (spu_align_size == 0) {
      trap(0x1c00);
    }
    if (param_2 % spu_align_size != 0) {
      param_2 = param_2 + spu_align_size & ~spu_align_mask;
    }
  }
  uVar1 = param_2 >> (spu_addr_shift & 0x1f);
  if (param_1 != -2) {
    if (param_1 == -1) {
      param_2 = uVar1 & 0xffff;
    }
    else {
      *(short *)DOA_P((param_1 * 2 + hw_spu_regs_base_ptr)) = (short)uVar1;
    }
  }
  return DOA_RET(param_2);

    return 0;
}
uint64_t P_SLUS_80031d5c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_80031d5c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef spu_align_mode
#undef spu_addr_shift
#undef spu_align_size
#undef spu_align_mask
#undef hw_spu_regs_base_ptr
