#include "../doa_port.h"
/* SLUS gs_SortTmdObject @0x8001e0e4 size 824 */
#define g_gs_active_buffer DOA_G(uint16_t, 0x8004c240u)
static code *const gs_SortF3 __attribute__((unused)) = (code *)(uintptr_t)0x8001fc9cu;
static code *const gs_SortF3Idx __attribute__((unused)) = (code *)(uintptr_t)0x8002046cu;
static code *const gs_SortF4 __attribute__((unused)) = (code *)(uintptr_t)0x8002008cu;
static code *const gs_SortF4Idx __attribute__((unused)) = (code *)(uintptr_t)0x800208ccu;
static code *const gs_SortFT3 __attribute__((unused)) = (code *)(uintptr_t)0x8001fe7cu;
static code *const gs_SortFT3Idx __attribute__((unused)) = (code *)(uintptr_t)0x80020684u;
static code *const gs_SortFT4 __attribute__((unused)) = (code *)(uintptr_t)0x80020264u;
static code *const gs_SortFT4Idx __attribute__((unused)) = (code *)(uintptr_t)0x80020b24u;
static code *const gs_SortG3 __attribute__((unused)) = (code *)(uintptr_t)0x8001fd8cu;
static code *const gs_SortG3Idx __attribute__((unused)) = (code *)(uintptr_t)0x80020578u;
static code *const gs_SortG4 __attribute__((unused)) = (code *)(uintptr_t)0x80020178u;
static code *const gs_SortG4Idx __attribute__((unused)) = (code *)(uintptr_t)0x800209f8u;
static code *const gs_SortGT3 __attribute__((unused)) = (code *)(uintptr_t)0x8001ff84u;
static code *const gs_SortGT3Idx __attribute__((unused)) = (code *)(uintptr_t)0x800207a8u;
static code *const gs_SortGT4 __attribute__((unused)) = (code *)(uintptr_t)0x80020368u;
static code *const gs_SortGT4Idx __attribute__((unused)) = (code *)(uintptr_t)0x80020c68u;
#define gs_SortF3(...) DOA_CALL(0x8001fc9cu __VA_OPT__(,) __VA_ARGS__)
#define gs_SortG3(...) DOA_CALL(0x8001fd8cu __VA_OPT__(,) __VA_ARGS__)
#define gs_SortFT3(...) DOA_CALL(0x8001fe7cu __VA_OPT__(,) __VA_ARGS__)
#define gs_SortGT3(...) DOA_CALL(0x8001ff84u __VA_OPT__(,) __VA_ARGS__)
#define gs_SortF4(...) DOA_CALL(0x8002008cu __VA_OPT__(,) __VA_ARGS__)
#define gs_SortG4(...) DOA_CALL(0x80020178u __VA_OPT__(,) __VA_ARGS__)
#define gs_SortFT4(...) DOA_CALL(0x80020264u __VA_OPT__(,) __VA_ARGS__)
#define gs_SortGT4(...) DOA_CALL(0x80020368u __VA_OPT__(,) __VA_ARGS__)
#define gs_SortF3Idx(...) DOA_CALL(0x8002046cu __VA_OPT__(,) __VA_ARGS__)
#define gs_SortG3Idx(...) DOA_CALL(0x80020578u __VA_OPT__(,) __VA_ARGS__)
#define gs_SortFT3Idx(...) DOA_CALL(0x80020684u __VA_OPT__(,) __VA_ARGS__)
#define gs_SortGT3Idx(...) DOA_CALL(0x800207a8u __VA_OPT__(,) __VA_ARGS__)
#define gs_SortF4Idx(...) DOA_CALL(0x800208ccu __VA_OPT__(,) __VA_ARGS__)
#define gs_SortG4Idx(...) DOA_CALL(0x800209f8u __VA_OPT__(,) __VA_ARGS__)
#define gs_SortFT4Idx(...) DOA_CALL(0x80020b24u __VA_OPT__(,) __VA_ARGS__)
#define gs_SortGT4Idx(...) DOA_CALL(0x80020c68u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_8001e0e4_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t * param_1 = (uint32_t *)DOA_P(a0);
    int32_t param_2 = (int32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
    uint32_t uVar1;
    int32_t iVar2;
    uint32_t * puVar3;
    uint32_t uVar4;
    uint32_t uVar5;
  if (-1 < (int)*param_1) {
    puVar3 = (uint *)DOA_P(param_1[3]);
    uVar4 = 0;
    uVar5 = *puVar3;
    if (uVar5 != 0) {
      do {
        puVar3 = puVar3 + 1;
        iVar2 = param_1[2] + (*puVar3 & 0xfffffffc);
        uVar1 = 0;
        if (((*(ushort *)DOA_P((iVar2 + 2)) & 0x20) != 0) || ((*param_1 >> 8 & 1) != 0)) {
          uVar1 = 1;
        }
        switch(*(ushort *)DOA_P((iVar2 + 2)) & 0xf) {
        case 0:
          gs_SortFT3(iVar2,*(undefined4 *)DOA_P((param_2 + 4)),0xe - param_3,(int)g_gs_active_buffer,uVar1) ;
          break;
        case 1:
          gs_SortFT4(iVar2,*(undefined4 *)DOA_P((param_2 + 4)),0xe - param_3,(int)g_gs_active_buffer,uVar1) ;
          break;
        case 2:
          gs_SortGT3(iVar2,*(undefined4 *)DOA_P((param_2 + 4)),0xe - param_3,(int)g_gs_active_buffer,uVar1) ;
          break;
        case 3:
          gs_SortGT4(iVar2,*(undefined4 *)DOA_P((param_2 + 4)),0xe - param_3,(int)g_gs_active_buffer,uVar1) ;
          break;
        case 4:
          gs_SortF3(iVar2,*(undefined4 *)DOA_P((param_2 + 4)),0xe - param_3,(int)g_gs_active_buffer,uVar1);
          break;
        case 5:
          gs_SortF4(iVar2,*(undefined4 *)DOA_P((param_2 + 4)),0xe - param_3,(int)g_gs_active_buffer,uVar1);
          break;
        case 6:
          gs_SortG3(iVar2,*(undefined4 *)DOA_P((param_2 + 4)),0xe - param_3,(int)g_gs_active_buffer,uVar1);
          break;
        case 7:
          gs_SortG4(iVar2,*(undefined4 *)DOA_P((param_2 + 4)),0xe - param_3,(int)g_gs_active_buffer,uVar1);
          break;
        case 8:
          gs_SortFT3Idx(iVar2,param_1[4],*(undefined4 *)DOA_P((param_2 + 4)),0xe - param_3, (int)g_gs_active_buffer,uVar1);
          break;
        case 9:
          gs_SortFT4Idx(iVar2,param_1[4],*(undefined4 *)DOA_P((param_2 + 4)),0xe - param_3, (int)g_gs_active_buffer,uVar1);
          break;
        case 10:
          gs_SortGT3Idx(iVar2,param_1[4],*(undefined4 *)DOA_P((param_2 + 4)),0xe - param_3, (int)g_gs_active_buffer,uVar1);
          break;
        case 0xb:
          gs_SortGT4Idx(iVar2,param_1[4],*(undefined4 *)DOA_P((param_2 + 4)),0xe - param_3, (int)g_gs_active_buffer,uVar1);
          break;
        case 0xc:
          gs_SortF3Idx(iVar2,param_1[4],*(undefined4 *)DOA_P((param_2 + 4)),0xe - param_3, (int)g_gs_active_buffer,uVar1);
          break;
        case 0xd:
          gs_SortF4Idx(iVar2,param_1[4],*(undefined4 *)DOA_P((param_2 + 4)),0xe - param_3, (int)g_gs_active_buffer,uVar1);
          break;
        case 0xe:
          gs_SortG3Idx(iVar2,param_1[4],*(undefined4 *)DOA_P((param_2 + 4)),0xe - param_3, (int)g_gs_active_buffer,uVar1);
          break;
        case 0xf:
          gs_SortG4Idx(iVar2,param_1[4],*(undefined4 *)DOA_P((param_2 + 4)),0xe - param_3, (int)g_gs_active_buffer,uVar1);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
    }
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_8001e0e4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 56;
    uint64_t r = P_8001e0e4_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_gs_active_buffer
#undef gs_SortF3
#undef gs_SortG3
#undef gs_SortFT3
#undef gs_SortGT3
#undef gs_SortF4
#undef gs_SortG4
#undef gs_SortFT4
#undef gs_SortGT4
#undef gs_SortF3Idx
#undef gs_SortG3Idx
#undef gs_SortFT3Idx
#undef gs_SortGT3Idx
#undef gs_SortF4Idx
#undef gs_SortG4Idx
#undef gs_SortFT4Idx
#undef gs_SortGT4Idx
