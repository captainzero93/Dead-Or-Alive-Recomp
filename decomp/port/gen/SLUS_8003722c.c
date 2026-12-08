#include "../doa_port.h"
/* SLUS tmd_DecodePrim @0x8003722c size 4760 */
static code *const GetGraphDebug __attribute__((unused)) = (code *)(uintptr_t)0x800189e0u;
static code *const biosA0_memset __attribute__((unused)) = (code *)(uintptr_t)0x800161ccu;
static code *const biosA0_printf __attribute__((unused)) = (code *)(uintptr_t)0x800161fcu;
#define biosA0_memset(...) DOA_CALL(0x800161ccu __VA_OPT__(,) __VA_ARGS__)
#define biosA0_printf(...) DOA_CALL(0x800161fcu __VA_OPT__(,) __VA_ARGS__)
#define GetGraphDebug(...) DOA_CALL(0x800189e0u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8003722c_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t * param_1 = (uint32_t *)DOA_P(a0);
    uint32_t * param_2 = (uint32_t *)DOA_P(a1);
    uint8_t uVar1;
    uint32_t uVar2;
  biosA0_memset();
  uVar2 = *param_1 & 0xfdffffff;
  *param_2 = *param_1;
  if (uVar2 == 0x2d030709) {
LAB_800381e0:
    uVar1 = GetGraphDebug();
    if (CONCAT31(g_doa_v0,uVar1) == 2) {
      biosA0_printf();
    }
    *(undefined2 *)DOA_P((param_2 + 5)) = *(undefined2 *)DOA_P(((int)param_1 + 10));
    *(undefined2 *)DOA_P(((int)param_2 + 0x16)) = *(undefined2 *)DOA_P(((int)param_1 + 6));
    *(uint8_t *)DOA_P((param_2 + 6)) = (uint8_t)param_1[1];
    *(undefined1 *)DOA_P(((int)param_2 + 0x19)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
    *(uint8_t *)DOA_P(((int)param_2 + 0x1a)) = (uint8_t)param_1[2];
    *(undefined1 *)DOA_P(((int)param_2 + 0x1b)) = *(undefined1 *)DOA_P(((int)param_1 + 9));
    *(uint8_t *)DOA_P((param_2 + 7)) = (uint8_t)param_1[3];
    *(undefined1 *)DOA_P(((int)param_2 + 0x1d)) = *(undefined1 *)DOA_P(((int)param_1 + 0xd));
    *(uint8_t *)DOA_P(((int)param_2 + 0x1e)) = (uint8_t)param_1[4];
    *(undefined1 *)DOA_P(((int)param_2 + 0x1f)) = *(undefined1 *)DOA_P(((int)param_1 + 0x11));
    *(uint8_t *)DOA_P((param_2 + 1)) = (uint8_t)param_1[5];
    *(undefined1 *)DOA_P(((int)param_2 + 5)) = *(undefined1 *)DOA_P(((int)param_1 + 0x15));
    *(undefined1 *)DOA_P(((int)param_2 + 6)) = *(undefined1 *)DOA_P(((int)param_1 + 0x16));
    *(uint8_t *)DOA_P((param_2 + 2)) = (uint8_t)param_1[5];
    *(undefined1 *)DOA_P(((int)param_2 + 9)) = *(undefined1 *)DOA_P(((int)param_1 + 0x15));
    *(undefined1 *)DOA_P(((int)param_2 + 10)) = *(undefined1 *)DOA_P(((int)param_1 + 0x16));
    *(uint8_t *)DOA_P((param_2 + 3)) = (uint8_t)param_1[5];
    *(undefined1 *)DOA_P(((int)param_2 + 0xd)) = *(undefined1 *)DOA_P(((int)param_1 + 0x15));
    *(undefined1 *)DOA_P(((int)param_2 + 0xe)) = *(undefined1 *)DOA_P(((int)param_1 + 0x16));
    *(uint8_t *)DOA_P((param_2 + 4)) = (uint8_t)param_1[5];
    *(undefined1 *)DOA_P(((int)param_2 + 0x11)) = *(undefined1 *)DOA_P(((int)param_1 + 0x15));
    *(undefined1 *)DOA_P(((int)param_2 + 0x12)) = *(undefined1 *)DOA_P(((int)param_1 + 0x16));
    *(short *)DOA_P((param_2 + 0x1a)) = (short)param_1[6];
    *(undefined2 *)DOA_P(((int)param_2 + 0x6a)) = *(undefined2 *)DOA_P(((int)param_1 + 0x1a));
    *(short *)DOA_P((param_2 + 0x1b)) = (short)param_1[7];
    *(undefined2 *)DOA_P(((int)param_2 + 0x6e)) = *(undefined2 *)DOA_P(((int)param_1 + 0x1e));
    return DOA_RET(0x20);
  }
  if (0x2d030709 < uVar2) {
    if (uVar2 == 0x35030809) {
LAB_80037ae4:
      uVar1 = GetGraphDebug();
      if (CONCAT31(g_doa_v0,uVar1) == 2) {
        biosA0_printf();
      }
      *(undefined2 *)DOA_P((param_2 + 5)) = *(undefined2 *)DOA_P(((int)param_1 + 10));
      *(undefined2 *)DOA_P(((int)param_2 + 0x16)) = *(undefined2 *)DOA_P(((int)param_1 + 6));
      *(uint8_t *)DOA_P((param_2 + 6)) = (uint8_t)param_1[1];
      *(undefined1 *)DOA_P(((int)param_2 + 0x19)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
      *(uint8_t *)DOA_P(((int)param_2 + 0x1a)) = (uint8_t)param_1[2];
      *(undefined1 *)DOA_P(((int)param_2 + 0x1b)) = *(undefined1 *)DOA_P(((int)param_1 + 9));
      *(uint8_t *)DOA_P((param_2 + 7)) = (uint8_t)param_1[3];
      *(undefined1 *)DOA_P(((int)param_2 + 0x1d)) = *(undefined1 *)DOA_P(((int)param_1 + 0xd));
      *(short *)DOA_P((param_2 + 0x1a)) = (short)param_1[7];
      *(undefined2 *)DOA_P(((int)param_2 + 0x6a)) = *(undefined2 *)DOA_P(((int)param_1 + 0x1e));
      *(short *)DOA_P((param_2 + 0x1b)) = (short)param_1[8];
      *(uint8_t *)DOA_P((param_2 + 1)) = (uint8_t)param_1[4];
      *(undefined1 *)DOA_P(((int)param_2 + 5)) = *(undefined1 *)DOA_P(((int)param_1 + 0x11));
      *(undefined1 *)DOA_P(((int)param_2 + 6)) = *(undefined1 *)DOA_P(((int)param_1 + 0x12));
      *(uint8_t *)DOA_P((param_2 + 2)) = (uint8_t)param_1[5];
      *(undefined1 *)DOA_P(((int)param_2 + 9)) = *(undefined1 *)DOA_P(((int)param_1 + 0x15));
      *(undefined1 *)DOA_P(((int)param_2 + 10)) = *(undefined1 *)DOA_P(((int)param_1 + 0x16));
      *(uint8_t *)DOA_P((param_2 + 3)) = (uint8_t)param_1[6];
      *(undefined1 *)DOA_P(((int)param_2 + 0xd)) = *(undefined1 *)DOA_P(((int)param_1 + 0x19));
      *(undefined1 *)DOA_P(((int)param_2 + 0xe)) = *(undefined1 *)DOA_P(((int)param_1 + 0x1a));
      return DOA_RET(0x24);
    }
    if (0x35030809 < uVar2) {
      if (uVar2 == 0x39030608) {
LAB_800380fc:
        uVar1 = GetGraphDebug();
        if (CONCAT31(g_doa_v0,uVar1) == 2) {
          biosA0_printf();
        }
        *(uint8_t *)DOA_P((param_2 + 1)) = (uint8_t)param_1[1];
        *(undefined1 *)DOA_P(((int)param_2 + 5)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
        *(undefined1 *)DOA_P(((int)param_2 + 6)) = *(undefined1 *)DOA_P(((int)param_1 + 6));
        *(uint8_t *)DOA_P((param_2 + 2)) = (uint8_t)param_1[2];
        *(undefined1 *)DOA_P(((int)param_2 + 9)) = *(undefined1 *)DOA_P(((int)param_1 + 9));
        *(undefined1 *)DOA_P(((int)param_2 + 10)) = *(undefined1 *)DOA_P(((int)param_1 + 10));
        *(uint8_t *)DOA_P((param_2 + 3)) = (uint8_t)param_1[3];
        *(undefined1 *)DOA_P(((int)param_2 + 0xd)) = *(undefined1 *)DOA_P(((int)param_1 + 0xd));
        *(undefined1 *)DOA_P(((int)param_2 + 0xe)) = *(undefined1 *)DOA_P(((int)param_1 + 0xe));
        *(uint8_t *)DOA_P((param_2 + 4)) = (uint8_t)param_1[4];
        *(undefined1 *)DOA_P(((int)param_2 + 0x11)) = *(undefined1 *)DOA_P(((int)param_1 + 0x11));
        *(undefined1 *)DOA_P(((int)param_2 + 0x12)) = *(undefined1 *)DOA_P(((int)param_1 + 0x12));
        *(short *)DOA_P((param_2 + 0x1a)) = (short)param_1[5];
        *(undefined2 *)DOA_P(((int)param_2 + 0x6a)) = *(undefined2 *)DOA_P(((int)param_1 + 0x16));
        *(short *)DOA_P((param_2 + 0x1b)) = (short)param_1[6];
        *(undefined2 *)DOA_P(((int)param_2 + 0x6e)) = *(undefined2 *)DOA_P(((int)param_1 + 0x1a));
        return DOA_RET(0x1c);
      }
      if (uVar2 < 0x39030609) {
        if (uVar2 == 0x38020508) {
LAB_80037d0c:
          uVar1 = GetGraphDebug();
          if (CONCAT31(g_doa_v0,uVar1) == 2) {
            biosA0_printf();
          }
          *(uint8_t *)DOA_P((param_2 + 1)) = (uint8_t)param_1[1];
          *(undefined1 *)DOA_P(((int)param_2 + 5)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
          *(undefined1 *)DOA_P(((int)param_2 + 6)) = *(undefined1 *)DOA_P(((int)param_1 + 6));
          *(uint8_t *)DOA_P((param_2 + 2)) = (uint8_t)param_1[1];
          *(undefined1 *)DOA_P(((int)param_2 + 9)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
          *(undefined1 *)DOA_P(((int)param_2 + 10)) = *(undefined1 *)DOA_P(((int)param_1 + 6));
          *(uint8_t *)DOA_P((param_2 + 3)) = (uint8_t)param_1[1];
          *(undefined1 *)DOA_P(((int)param_2 + 0xd)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
          *(undefined1 *)DOA_P(((int)param_2 + 0xe)) = *(undefined1 *)DOA_P(((int)param_1 + 6));
          *(uint8_t *)DOA_P((param_2 + 4)) = (uint8_t)param_1[1];
          *(undefined1 *)DOA_P(((int)param_2 + 0x11)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
          *(undefined1 *)DOA_P(((int)param_2 + 0x12)) = *(undefined1 *)DOA_P(((int)param_1 + 6));
          *(undefined2 *)DOA_P((param_2 + 0x1a)) = *(undefined2 *)DOA_P(((int)param_1 + 10));
          *(undefined2 *)DOA_P(((int)param_2 + 0x6a)) = *(undefined2 *)DOA_P(((int)param_1 + 0xe));
          *(undefined2 *)DOA_P((param_2 + 0x1b)) = *(undefined2 *)DOA_P(((int)param_1 + 0x12));
          *(undefined2 *)DOA_P(((int)param_2 + 0x6e)) = *(undefined2 *)DOA_P(((int)param_1 + 0x16));
          *(short *)DOA_P((param_2 + 0x1c)) = (short)param_1[2];
          *(short *)DOA_P(((int)param_2 + 0x72)) = (short)param_1[3];
          *(short *)DOA_P((param_2 + 0x1d)) = (short)param_1[4];
          *(short *)DOA_P(((int)param_2 + 0x76)) = (short)param_1[5];
          return DOA_RET(0x18);
        }
        if (uVar2 < 0x38020509) {
          if (uVar2 == 0x38000508) goto LAB_80037d0c;
        }
        else if (uVar2 == 0x39010608) goto LAB_800380fc;
      }
      else {
        if (uVar2 == 0x3c02080c) {
LAB_80037f1c:
          uVar1 = GetGraphDebug();
          if (CONCAT31(g_doa_v0,uVar1) == 2) {
            biosA0_printf();
          }
          *(undefined2 *)DOA_P((param_2 + 5)) = *(undefined2 *)DOA_P(((int)param_1 + 10));
          *(undefined2 *)DOA_P(((int)param_2 + 0x16)) = *(undefined2 *)DOA_P(((int)param_1 + 6));
          *(uint8_t *)DOA_P((param_2 + 6)) = (uint8_t)param_1[1];
          *(undefined1 *)DOA_P(((int)param_2 + 0x19)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
          *(uint8_t *)DOA_P(((int)param_2 + 0x1a)) = (uint8_t)param_1[2];
          *(undefined1 *)DOA_P(((int)param_2 + 0x1b)) = *(undefined1 *)DOA_P(((int)param_1 + 9));
          *(uint8_t *)DOA_P((param_2 + 7)) = (uint8_t)param_1[3];
          *(undefined1 *)DOA_P(((int)param_2 + 0x1d)) = *(undefined1 *)DOA_P(((int)param_1 + 0xd));
          *(uint8_t *)DOA_P(((int)param_2 + 0x1e)) = (uint8_t)param_1[4];
          *(undefined1 *)DOA_P(((int)param_2 + 0x1f)) = *(undefined1 *)DOA_P(((int)param_1 + 0x11));
          *(undefined2 *)DOA_P((param_2 + 0x1a)) = *(undefined2 *)DOA_P(((int)param_1 + 0x16));
          *(undefined2 *)DOA_P(((int)param_2 + 0x6a)) = *(undefined2 *)DOA_P(((int)param_1 + 0x1a));
          *(undefined2 *)DOA_P((param_2 + 0x1b)) = *(undefined2 *)DOA_P(((int)param_1 + 0x1e));
          *(undefined2 *)DOA_P(((int)param_2 + 0x6e)) = *(undefined2 *)DOA_P(((int)param_1 + 0x22));
          *(short *)DOA_P((param_2 + 0x1c)) = (short)param_1[5];
          *(short *)DOA_P(((int)param_2 + 0x72)) = (short)param_1[6];
          *(short *)DOA_P((param_2 + 0x1d)) = (short)param_1[7];
          *(short *)DOA_P(((int)param_2 + 0x76)) = (short)param_1[8];
          return DOA_RET(0x24);
        }
        if (uVar2 < 0x3c02080d) {
          if (uVar2 == 0x3c00080c) goto LAB_80037f1c;
        }
        else if ((uVar2 == 0x3d010a0c) || (uVar2 == 0x3d030a0c)) {
          uVar1 = GetGraphDebug();
          if (CONCAT31(g_doa_v0,uVar1) == 2) {
            biosA0_printf();
          }
          *(undefined2 *)DOA_P((param_2 + 5)) = *(undefined2 *)DOA_P(((int)param_1 + 10));
          *(undefined2 *)DOA_P(((int)param_2 + 0x16)) = *(undefined2 *)DOA_P(((int)param_1 + 6));
          *(uint8_t *)DOA_P((param_2 + 6)) = (uint8_t)param_1[1];
          *(undefined1 *)DOA_P(((int)param_2 + 0x19)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
          *(uint8_t *)DOA_P(((int)param_2 + 0x1a)) = (uint8_t)param_1[2];
          *(undefined1 *)DOA_P(((int)param_2 + 0x1b)) = *(undefined1 *)DOA_P(((int)param_1 + 9));
          *(uint8_t *)DOA_P((param_2 + 7)) = (uint8_t)param_1[3];
          *(undefined1 *)DOA_P(((int)param_2 + 0x1d)) = *(undefined1 *)DOA_P(((int)param_1 + 0xd));
          *(uint8_t *)DOA_P(((int)param_2 + 0x1e)) = (uint8_t)param_1[4];
          *(undefined1 *)DOA_P(((int)param_2 + 0x1f)) = *(undefined1 *)DOA_P(((int)param_1 + 0x11));
          *(short *)DOA_P((param_2 + 0x1a)) = (short)param_1[9];
          *(undefined2 *)DOA_P(((int)param_2 + 0x6a)) = *(undefined2 *)DOA_P(((int)param_1 + 0x26));
          *(short *)DOA_P((param_2 + 0x1b)) = (short)param_1[10];
          *(undefined2 *)DOA_P(((int)param_2 + 0x6e)) = *(undefined2 *)DOA_P(((int)param_1 + 0x2a));
          *(uint8_t *)DOA_P((param_2 + 1)) = (uint8_t)param_1[5];
          *(undefined1 *)DOA_P(((int)param_2 + 5)) = *(undefined1 *)DOA_P(((int)param_1 + 0x15));
          *(undefined1 *)DOA_P(((int)param_2 + 6)) = *(undefined1 *)DOA_P(((int)param_1 + 0x16));
          *(uint8_t *)DOA_P((param_2 + 2)) = (uint8_t)param_1[6];
          *(undefined1 *)DOA_P(((int)param_2 + 9)) = *(undefined1 *)DOA_P(((int)param_1 + 0x19));
          *(undefined1 *)DOA_P(((int)param_2 + 10)) = *(undefined1 *)DOA_P(((int)param_1 + 0x1a));
          *(uint8_t *)DOA_P((param_2 + 3)) = (uint8_t)param_1[7];
          *(undefined1 *)DOA_P(((int)param_2 + 0xd)) = *(undefined1 *)DOA_P(((int)param_1 + 0x1d));
          *(undefined1 *)DOA_P(((int)param_2 + 0xe)) = *(undefined1 *)DOA_P(((int)param_1 + 0x1e));
          *(uint8_t *)DOA_P((param_2 + 4)) = (uint8_t)param_1[8];
          *(undefined1 *)DOA_P(((int)param_2 + 0x11)) = *(undefined1 *)DOA_P(((int)param_1 + 0x21));
          *(undefined1 *)DOA_P(((int)param_2 + 0x12)) = *(undefined1 *)DOA_P(((int)param_1 + 0x22));
          return DOA_RET(0x2c);
        }
      }
      goto LAB_80038498;
    }
    if (uVar2 == 0x31030506) {
LAB_8003791c:
      uVar1 = GetGraphDebug();
      if (CONCAT31(g_doa_v0,uVar1) == 2) {
        biosA0_printf();
      }
      *(uint8_t *)DOA_P((param_2 + 1)) = (uint8_t)param_1[1];
      *(undefined1 *)DOA_P(((int)param_2 + 5)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
      *(undefined1 *)DOA_P(((int)param_2 + 6)) = *(undefined1 *)DOA_P(((int)param_1 + 6));
      *(uint8_t *)DOA_P((param_2 + 2)) = (uint8_t)param_1[2];
      *(undefined1 *)DOA_P(((int)param_2 + 9)) = *(undefined1 *)DOA_P(((int)param_1 + 9));
      *(undefined1 *)DOA_P(((int)param_2 + 10)) = *(undefined1 *)DOA_P(((int)param_1 + 10));
      *(uint8_t *)DOA_P((param_2 + 3)) = (uint8_t)param_1[3];
      *(undefined1 *)DOA_P(((int)param_2 + 0xd)) = *(undefined1 *)DOA_P(((int)param_1 + 0xd));
      *(undefined1 *)DOA_P(((int)param_2 + 0xe)) = *(undefined1 *)DOA_P(((int)param_1 + 0xe));
      *(short *)DOA_P((param_2 + 0x1a)) = (short)param_1[4];
      *(undefined2 *)DOA_P(((int)param_2 + 0x6a)) = *(undefined2 *)DOA_P(((int)param_1 + 0x12));
      *(short *)DOA_P((param_2 + 0x1b)) = (short)param_1[5];
      return DOA_RET(0x18);
    }
    if (uVar2 < 0x31030507) {
      if (uVar2 == 0x30020406) {
LAB_800375f8:
        uVar1 = GetGraphDebug();
        if (CONCAT31(g_doa_v0,uVar1) == 2) {
          biosA0_printf();
        }
        *(uint8_t *)DOA_P((param_2 + 1)) = (uint8_t)param_1[1];
        *(undefined1 *)DOA_P(((int)param_2 + 5)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
        *(undefined1 *)DOA_P(((int)param_2 + 6)) = *(undefined1 *)DOA_P(((int)param_1 + 6));
        *(uint8_t *)DOA_P((param_2 + 2)) = (uint8_t)param_1[1];
        *(undefined1 *)DOA_P(((int)param_2 + 9)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
        *(undefined1 *)DOA_P(((int)param_2 + 10)) = *(undefined1 *)DOA_P(((int)param_1 + 6));
        *(uint8_t *)DOA_P((param_2 + 3)) = (uint8_t)param_1[1];
        *(undefined1 *)DOA_P(((int)param_2 + 0xd)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
        *(undefined1 *)DOA_P(((int)param_2 + 0xe)) = *(undefined1 *)DOA_P(((int)param_1 + 6));
        *(undefined2 *)DOA_P((param_2 + 0x1a)) = *(undefined2 *)DOA_P(((int)param_1 + 10));
        *(undefined2 *)DOA_P(((int)param_2 + 0x6a)) = *(undefined2 *)DOA_P(((int)param_1 + 0xe));
        *(undefined2 *)DOA_P((param_2 + 0x1b)) = *(undefined2 *)DOA_P(((int)param_1 + 0x12));
        *(short *)DOA_P((param_2 + 0x1c)) = (short)param_1[2];
        *(short *)DOA_P(((int)param_2 + 0x72)) = (short)param_1[3];
        *(short *)DOA_P((param_2 + 0x1d)) = (short)param_1[4];
        return DOA_RET(0x14);
      }
      if (uVar2 < 0x30020407) {
        if (uVar2 == 0x30000406) goto LAB_800375f8;
      }
      else if (uVar2 == 0x31010506) goto LAB_8003791c;
    }
    else {
      if (uVar2 == 0x34020609) {
LAB_8003779c:
        uVar1 = GetGraphDebug();
        if (CONCAT31(g_doa_v0,uVar1) == 2) {
          biosA0_printf();
        }
        *(undefined2 *)DOA_P((param_2 + 5)) = *(undefined2 *)DOA_P(((int)param_1 + 10));
        *(undefined2 *)DOA_P(((int)param_2 + 0x16)) = *(undefined2 *)DOA_P(((int)param_1 + 6));
        *(uint8_t *)DOA_P((param_2 + 6)) = (uint8_t)param_1[1];
        *(undefined1 *)DOA_P(((int)param_2 + 0x19)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
        *(uint8_t *)DOA_P(((int)param_2 + 0x1a)) = (uint8_t)param_1[2];
        *(undefined1 *)DOA_P(((int)param_2 + 0x1b)) = *(undefined1 *)DOA_P(((int)param_1 + 9));
        *(uint8_t *)DOA_P((param_2 + 7)) = (uint8_t)param_1[3];
        *(undefined1 *)DOA_P(((int)param_2 + 0x1d)) = *(undefined1 *)DOA_P(((int)param_1 + 0xd));
        *(undefined2 *)DOA_P((param_2 + 0x1a)) = *(undefined2 *)DOA_P(((int)param_1 + 0x12));
        *(undefined2 *)DOA_P(((int)param_2 + 0x6a)) = *(undefined2 *)DOA_P(((int)param_1 + 0x16));
        *(undefined2 *)DOA_P((param_2 + 0x1b)) = *(undefined2 *)DOA_P(((int)param_1 + 0x1a));
        *(short *)DOA_P((param_2 + 0x1c)) = (short)param_1[4];
        *(short *)DOA_P(((int)param_2 + 0x72)) = (short)param_1[5];
        *(short *)DOA_P((param_2 + 0x1d)) = (short)param_1[6];
        return DOA_RET(0x1c);
      }
      if (uVar2 < 0x3402060a) {
        if (uVar2 == 0x34000609) goto LAB_8003779c;
      }
      else if (uVar2 == 0x35010809) goto LAB_80037ae4;
    }
    goto LAB_80038498;
  }
  if (uVar2 == 0x25030607) {
LAB_800379d0:
    uVar1 = GetGraphDebug();
    if (CONCAT31(g_doa_v0,uVar1) == 2) {
      biosA0_printf();
    }
    *(undefined2 *)DOA_P((param_2 + 5)) = *(undefined2 *)DOA_P(((int)param_1 + 10));
    *(undefined2 *)DOA_P(((int)param_2 + 0x16)) = *(undefined2 *)DOA_P(((int)param_1 + 6));
    *(uint8_t *)DOA_P((param_2 + 6)) = (uint8_t)param_1[1];
    *(undefined1 *)DOA_P(((int)param_2 + 0x19)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
    *(uint8_t *)DOA_P(((int)param_2 + 0x1a)) = (uint8_t)param_1[2];
    *(undefined1 *)DOA_P(((int)param_2 + 0x1b)) = *(undefined1 *)DOA_P(((int)param_1 + 9));
    *(uint8_t *)DOA_P((param_2 + 7)) = (uint8_t)param_1[3];
    *(undefined1 *)DOA_P(((int)param_2 + 0x1d)) = *(undefined1 *)DOA_P(((int)param_1 + 0xd));
    *(uint8_t *)DOA_P((param_2 + 1)) = (uint8_t)param_1[4];
    *(undefined1 *)DOA_P(((int)param_2 + 5)) = *(undefined1 *)DOA_P(((int)param_1 + 0x11));
    *(undefined1 *)DOA_P(((int)param_2 + 6)) = *(undefined1 *)DOA_P(((int)param_1 + 0x12));
    *(uint8_t *)DOA_P((param_2 + 2)) = (uint8_t)param_1[4];
    *(undefined1 *)DOA_P(((int)param_2 + 9)) = *(undefined1 *)DOA_P(((int)param_1 + 0x11));
    *(undefined1 *)DOA_P(((int)param_2 + 10)) = *(undefined1 *)DOA_P(((int)param_1 + 0x12));
    *(uint8_t *)DOA_P((param_2 + 3)) = (uint8_t)param_1[4];
    *(undefined1 *)DOA_P(((int)param_2 + 0xd)) = *(undefined1 *)DOA_P(((int)param_1 + 0x11));
    *(undefined1 *)DOA_P(((int)param_2 + 0xe)) = *(undefined1 *)DOA_P(((int)param_1 + 0x12));
    *(short *)DOA_P((param_2 + 0x1a)) = (short)param_1[5];
    *(undefined2 *)DOA_P(((int)param_2 + 0x6a)) = *(undefined2 *)DOA_P(((int)param_1 + 0x16));
    *(short *)DOA_P((param_2 + 0x1b)) = (short)param_1[6];
    return DOA_RET(0x1c);
  }
  if (0x25030607 < uVar2) {
    if (uVar2 == 0x29030305) {
LAB_80038018:
      uVar1 = GetGraphDebug();
      if (CONCAT31(g_doa_v0,uVar1) == 2) {
        biosA0_printf();
      }
      *(uint8_t *)DOA_P((param_2 + 1)) = (uint8_t)param_1[1];
      *(undefined1 *)DOA_P(((int)param_2 + 5)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
      *(undefined1 *)DOA_P(((int)param_2 + 6)) = *(undefined1 *)DOA_P(((int)param_1 + 6));
      *(uint8_t *)DOA_P((param_2 + 2)) = (uint8_t)param_1[1];
      *(undefined1 *)DOA_P(((int)param_2 + 9)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
      *(undefined1 *)DOA_P(((int)param_2 + 10)) = *(undefined1 *)DOA_P(((int)param_1 + 6));
      *(uint8_t *)DOA_P((param_2 + 3)) = (uint8_t)param_1[1];
      *(undefined1 *)DOA_P(((int)param_2 + 0xd)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
      *(undefined1 *)DOA_P(((int)param_2 + 0xe)) = *(undefined1 *)DOA_P(((int)param_1 + 6));
      *(uint8_t *)DOA_P((param_2 + 4)) = (uint8_t)param_1[1];
      *(undefined1 *)DOA_P(((int)param_2 + 0x11)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
      *(undefined1 *)DOA_P(((int)param_2 + 0x12)) = *(undefined1 *)DOA_P(((int)param_1 + 6));
      *(short *)DOA_P((param_2 + 0x1a)) = (short)param_1[2];
      *(undefined2 *)DOA_P(((int)param_2 + 0x6a)) = *(undefined2 *)DOA_P(((int)param_1 + 10));
      *(short *)DOA_P((param_2 + 0x1b)) = (short)param_1[3];
      *(undefined2 *)DOA_P(((int)param_2 + 0x6e)) = *(undefined2 *)DOA_P(((int)param_1 + 0xe));
      return DOA_RET(0x10);
    }
    if (uVar2 < 0x29030306) {
      if (uVar2 == 0x28020405) {
LAB_80037bf8:
        uVar1 = GetGraphDebug();
        if (CONCAT31(g_doa_v0,uVar1) == 2) {
          biosA0_printf();
        }
        *(uint8_t *)DOA_P((param_2 + 1)) = (uint8_t)param_1[1];
        *(undefined1 *)DOA_P(((int)param_2 + 5)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
        *(undefined1 *)DOA_P(((int)param_2 + 6)) = *(undefined1 *)DOA_P(((int)param_1 + 6));
        *(uint8_t *)DOA_P((param_2 + 2)) = (uint8_t)param_1[1];
        *(undefined1 *)DOA_P(((int)param_2 + 9)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
        *(undefined1 *)DOA_P(((int)param_2 + 10)) = *(undefined1 *)DOA_P(((int)param_1 + 6));
        *(uint8_t *)DOA_P((param_2 + 3)) = (uint8_t)param_1[1];
        *(undefined1 *)DOA_P(((int)param_2 + 0xd)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
        *(undefined1 *)DOA_P(((int)param_2 + 0xe)) = *(undefined1 *)DOA_P(((int)param_1 + 6));
        *(uint8_t *)DOA_P((param_2 + 4)) = (uint8_t)param_1[1];
        *(undefined1 *)DOA_P(((int)param_2 + 0x11)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
        *(undefined1 *)DOA_P(((int)param_2 + 0x12)) = *(undefined1 *)DOA_P(((int)param_1 + 6));
        *(undefined2 *)DOA_P((param_2 + 0x1a)) = *(undefined2 *)DOA_P(((int)param_1 + 10));
        *(short *)DOA_P(((int)param_2 + 0x6a)) = (short)param_1[3];
        *(undefined2 *)DOA_P((param_2 + 0x1b)) = *(undefined2 *)DOA_P(((int)param_1 + 0xe));
        *(short *)DOA_P(((int)param_2 + 0x6e)) = (short)param_1[4];
        *(short *)DOA_P((param_2 + 0x1c)) = (short)param_1[2];
        *(short *)DOA_P(((int)param_2 + 0x72)) = (short)param_1[2];
        *(short *)DOA_P((param_2 + 0x1d)) = (short)param_1[2];
        *(short *)DOA_P(((int)param_2 + 0x76)) = (short)param_1[2];
        return DOA_RET(0x14);
      }
      if (uVar2 < 0x28020406) {
        if (uVar2 == 0x28000405) goto LAB_80037bf8;
      }
      else if (uVar2 == 0x29010305) goto LAB_80038018;
    }
    else {
      if (uVar2 == 0x2c020709) {
LAB_80037e20:
        uVar1 = GetGraphDebug();
        if (CONCAT31(g_doa_v0,uVar1) == 2) {
          biosA0_printf();
        }
        *(undefined2 *)DOA_P((param_2 + 5)) = *(undefined2 *)DOA_P(((int)param_1 + 10));
        *(undefined2 *)DOA_P(((int)param_2 + 0x16)) = *(undefined2 *)DOA_P(((int)param_1 + 6));
        *(uint8_t *)DOA_P((param_2 + 6)) = (uint8_t)param_1[1];
        *(undefined1 *)DOA_P(((int)param_2 + 0x19)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
        *(uint8_t *)DOA_P(((int)param_2 + 0x1a)) = (uint8_t)param_1[2];
        *(undefined1 *)DOA_P(((int)param_2 + 0x1b)) = *(undefined1 *)DOA_P(((int)param_1 + 9));
        *(uint8_t *)DOA_P((param_2 + 7)) = (uint8_t)param_1[3];
        *(undefined1 *)DOA_P(((int)param_2 + 0x1d)) = *(undefined1 *)DOA_P(((int)param_1 + 0xd));
        *(uint8_t *)DOA_P(((int)param_2 + 0x1e)) = (uint8_t)param_1[4];
        *(undefined1 *)DOA_P(((int)param_2 + 0x1f)) = *(undefined1 *)DOA_P(((int)param_1 + 0x11));
        *(undefined2 *)DOA_P((param_2 + 0x1a)) = *(undefined2 *)DOA_P(((int)param_1 + 0x16));
        *(short *)DOA_P(((int)param_2 + 0x6a)) = (short)param_1[6];
        *(undefined2 *)DOA_P((param_2 + 0x1b)) = *(undefined2 *)DOA_P(((int)param_1 + 0x1a));
        *(short *)DOA_P(((int)param_2 + 0x6e)) = (short)param_1[7];
        *(short *)DOA_P((param_2 + 0x1c)) = (short)param_1[5];
        *(short *)DOA_P(((int)param_2 + 0x72)) = (short)param_1[5];
        *(short *)DOA_P((param_2 + 0x1d)) = (short)param_1[5];
        *(short *)DOA_P(((int)param_2 + 0x76)) = (short)param_1[5];
        return DOA_RET(0x20);
      }
      if (uVar2 < 0x2c02070a) {
        if (uVar2 == 0x2c000709) goto LAB_80037e20;
      }
      else if (uVar2 == 0x2d010709) goto LAB_800381e0;
    }
    goto LAB_80038498;
  }
  if (uVar2 == 0x21030304) {
LAB_80037868:
    uVar1 = GetGraphDebug();
    if (CONCAT31(g_doa_v0,uVar1) == 2) {
      biosA0_printf();
    }
    *(uint8_t *)DOA_P((param_2 + 1)) = (uint8_t)param_1[1];
    *(undefined1 *)DOA_P(((int)param_2 + 5)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
    *(undefined1 *)DOA_P(((int)param_2 + 6)) = *(undefined1 *)DOA_P(((int)param_1 + 6));
    *(uint8_t *)DOA_P((param_2 + 2)) = (uint8_t)param_1[1];
    *(undefined1 *)DOA_P(((int)param_2 + 9)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
    *(undefined1 *)DOA_P(((int)param_2 + 10)) = *(undefined1 *)DOA_P(((int)param_1 + 6));
    *(uint8_t *)DOA_P((param_2 + 3)) = (uint8_t)param_1[1];
    *(undefined1 *)DOA_P(((int)param_2 + 0xd)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
    *(undefined1 *)DOA_P(((int)param_2 + 0xe)) = *(undefined1 *)DOA_P(((int)param_1 + 6));
    *(short *)DOA_P((param_2 + 0x1a)) = (short)param_1[2];
    *(undefined2 *)DOA_P(((int)param_2 + 0x6a)) = *(undefined2 *)DOA_P(((int)param_1 + 10));
    *(short *)DOA_P((param_2 + 0x1b)) = (short)param_1[3];
    return DOA_RET(0x10);
  }
  if (uVar2 < 0x21030305) {
    if (uVar2 == 0x20020304) {
LAB_80037520:
      uVar1 = GetGraphDebug();
      if (CONCAT31(g_doa_v0,uVar1) == 2) {
        biosA0_printf();
      }
      *(uint8_t *)DOA_P((param_2 + 1)) = (uint8_t)param_1[1];
      *(undefined1 *)DOA_P(((int)param_2 + 5)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
      *(undefined1 *)DOA_P(((int)param_2 + 6)) = *(undefined1 *)DOA_P(((int)param_1 + 6));
      *(uint8_t *)DOA_P((param_2 + 2)) = (uint8_t)param_1[1];
      *(undefined1 *)DOA_P(((int)param_2 + 9)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
      *(undefined1 *)DOA_P(((int)param_2 + 10)) = *(undefined1 *)DOA_P(((int)param_1 + 6));
      *(uint8_t *)DOA_P((param_2 + 3)) = (uint8_t)param_1[1];
      *(undefined1 *)DOA_P(((int)param_2 + 0xd)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
      *(undefined1 *)DOA_P(((int)param_2 + 0xe)) = *(undefined1 *)DOA_P(((int)param_1 + 6));
      *(undefined2 *)DOA_P((param_2 + 0x1a)) = *(undefined2 *)DOA_P(((int)param_1 + 10));
      *(short *)DOA_P(((int)param_2 + 0x6a)) = (short)param_1[3];
      *(undefined2 *)DOA_P((param_2 + 0x1b)) = *(undefined2 *)DOA_P(((int)param_1 + 0xe));
      *(short *)DOA_P((param_2 + 0x1c)) = (short)param_1[2];
      *(short *)DOA_P(((int)param_2 + 0x72)) = (short)param_1[2];
      *(short *)DOA_P((param_2 + 0x1d)) = (short)param_1[2];
      return DOA_RET(0x10);
    }
    if (uVar2 < 0x20020305) {
      if (uVar2 == 0x20000304) goto LAB_80037520;
    }
    else if (uVar2 == 0x21010304) goto LAB_80037868;
  }
  else {
    if (uVar2 == 0x24020507) {
LAB_800376d0:
      uVar1 = GetGraphDebug();
      if (CONCAT31(g_doa_v0,uVar1) == 2) {
        biosA0_printf();
      }
      *(undefined2 *)DOA_P((param_2 + 5)) = *(undefined2 *)DOA_P(((int)param_1 + 10));
      *(undefined2 *)DOA_P(((int)param_2 + 0x16)) = *(undefined2 *)DOA_P(((int)param_1 + 6));
      *(uint8_t *)DOA_P((param_2 + 6)) = (uint8_t)param_1[1];
      *(undefined1 *)DOA_P(((int)param_2 + 0x19)) = *(undefined1 *)DOA_P(((int)param_1 + 5));
      *(uint8_t *)DOA_P(((int)param_2 + 0x1a)) = (uint8_t)param_1[2];
      *(undefined1 *)DOA_P(((int)param_2 + 0x1b)) = *(undefined1 *)DOA_P(((int)param_1 + 9));
      *(uint8_t *)DOA_P((param_2 + 7)) = (uint8_t)param_1[3];
      *(undefined1 *)DOA_P(((int)param_2 + 0x1d)) = *(undefined1 *)DOA_P(((int)param_1 + 0xd));
      *(undefined2 *)DOA_P((param_2 + 0x1a)) = *(undefined2 *)DOA_P(((int)param_1 + 0x12));
      *(short *)DOA_P(((int)param_2 + 0x6a)) = (short)param_1[5];
      *(undefined2 *)DOA_P((param_2 + 0x1b)) = *(undefined2 *)DOA_P(((int)param_1 + 0x16));
      *(short *)DOA_P((param_2 + 0x1c)) = (short)param_1[4];
      *(short *)DOA_P(((int)param_2 + 0x72)) = (short)param_1[4];
      *(short *)DOA_P((param_2 + 0x1d)) = (short)param_1[4];
      return DOA_RET(0x18);
    }
    if (uVar2 < 0x24020508) {
      if (uVar2 == 0x24000507) goto LAB_800376d0;
    }
    else if (uVar2 == 0x25010607) goto LAB_800379d0;
  }
LAB_80038498:
  biosA0_printf();
  return DOA_RET(0xffffffff);

    return 0;
}
uint64_t P_SLUS_8003722c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_8003722c_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef biosA0_memset
#undef biosA0_printf
#undef GetGraphDebug
