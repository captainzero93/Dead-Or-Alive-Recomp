#include "../doa_port.h"
/* OV00 walk_input_ring_set_flag_byte_if_low4_eq_7_800c9efc @0x800c9efc size 388 */
#define DAT_800f71ac DOA_G(uint16_t, 0x800f71acu)
#define ptr_cur_fighter_input DOA_G(int32_t, 0x800f0428u)
#define g_cur_fighter_ptr DOA_G(uint32_t, 0x80102284u)
static uint64_t P_800c9efc_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    uint8_t bVar1;
    int32_t iVar2;
    uint32_t uVar3;
    int16_t * psVar4;
    uint32_t uVar5;
    uint32_t in_t2 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
  if ((int)(*(ushort *)DOA_P(((int)&DAT_800f71ac + param_1)) + 1) < (int)in_t2) {
    in_t2 = *(ushort *)DOA_P(((int)&DAT_800f71ac + param_1)) + 1;
  }
  *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x50)) = 0;
  uVar3 = (uint)*(byte *)DOA_P((ptr_cur_fighter_input + 0x40));
  iVar2 = (int)*(short *)DOA_P((ptr_cur_fighter_input + uVar3 * 4));
  if (iVar2 <= (int)(in_t2 & 0xff)) {
    do {
      uVar5 = uVar3 - 1 & 0xf;
      psVar4 = (short *)DOA_P((ptr_cur_fighter_input + uVar5 * 4));
      if ((*psVar4 == 1) && ((int)(short)iVar2 < (int)(in_t2 & 0xff))) {
        bVar1 = *(byte *)DOA_P((ptr_cur_fighter_input + ((int)(uVar3 << 0x10) >> 0xe) + 3)) | *(byte *)DOA_P(((int)psVar4 + 3));
        iVar2 = iVar2 + (uint)*(ushort *)DOA_P((ptr_cur_fighter_input + ((int)(uVar5 << 0x10) >> 0xe)));
        uVar5 = uVar5 - 1 & 0xf;
      }
      else {
        bVar1 = *(byte *)DOA_P((ptr_cur_fighter_input + ((int)(uVar3 << 0x10) >> 0xe) + 3));
      }
      if ((bVar1 & 0xf) == 7) {
        if (*(char *)DOA_P((g_cur_fighter_ptr + 0x50)) == '\x01') {
          *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x50)) = 0;
          return 0;
        }
        *(undefined1 *)DOA_P((g_cur_fighter_ptr + 0x50)) = 1;
      }
      iVar2 = iVar2 + (uint)*(ushort *)DOA_P((ptr_cur_fighter_input + ((int)(uVar5 << 0x10) >> 0xe)));
      uVar3 = uVar5;
    } while (iVar2 * 0x10000 >> 0x10 <= (int)(in_t2 & 0xff));
  }
  return 0;

    return 0;
}
uint64_t P_OV00_800c9efc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_800c9efc_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef DAT_800f71ac
#undef ptr_cur_fighter_input
#undef g_cur_fighter_ptr
