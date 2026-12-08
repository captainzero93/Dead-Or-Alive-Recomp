#include "../doa_port.h"
/* SLUS tmd_FetchPrimVerts @0x80036cf8 size 680 */
#define g_tmd_prim_count DOA_G(uint32_t, 0x80049684u)
#define g_tmd_vert_count DOA_G(uint32_t, 0x80049688u)
#define g_tmd_prim_ptr DOA_G(uint32_t, 0x8004968cu)
static code *const tmd_DecodePrim __attribute__((unused)) = (code *)(uintptr_t)0x8003722cu;
#define tmd_DecodePrim(...) DOA_CALL(0x8003722cu __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_80036cf8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
    uint16_t * puVar4;
    int32_t iVar5;
  iVar3 = tmd_DecodePrim(g_tmd_prim_ptr,param_1);
  iVar2 = g_tmd_vert_count;
  iVar1 = g_tmd_prim_count;
  iVar5 = 0;
  if (-1 < iVar3) {
    puVar4 = (undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x70)) * 8 + g_tmd_vert_count));
    *(int *)DOA_P((param_1 + 0x60)) = g_tmd_prim_count;
    *(int *)DOA_P((param_1 + 100)) = iVar2;
    *(undefined2 *)DOA_P((param_1 + 0x40)) = *puVar4;
    *(undefined2 *)DOA_P((param_1 + 0x42)) = *(undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x70)) * 8 + iVar2 + 2));
    *(undefined2 *)DOA_P((param_1 + 0x44)) = *(undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x70)) * 8 + iVar2 + 4));
    *(undefined2 *)DOA_P((param_1 + 0x48)) = *(undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x72)) * 8 + iVar2)) ;
    *(undefined2 *)DOA_P((param_1 + 0x4a)) = *(undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x72)) * 8 + iVar2 + 2));
    *(undefined2 *)DOA_P((param_1 + 0x4c)) = *(undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x72)) * 8 + iVar2 + 4));
    *(undefined2 *)DOA_P((param_1 + 0x50)) = *(undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x74)) * 8 + iVar2)) ;
    *(undefined2 *)DOA_P((param_1 + 0x52)) = *(undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x74)) * 8 + iVar2 + 2));
    *(undefined2 *)DOA_P((param_1 + 0x54)) = *(undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x74)) * 8 + iVar2 + 4));
    g_tmd_prim_ptr = g_tmd_prim_ptr + iVar3;
    *(undefined2 *)DOA_P((param_1 + 0x58)) = *(undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x76)) * 8 + iVar2)) ;
    *(undefined2 *)DOA_P((param_1 + 0x5a)) = *(undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x76)) * 8 + iVar2 + 2));
    *(undefined2 *)DOA_P((param_1 + 0x5c)) = *(undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x76)) * 8 + iVar2 + 4));
    *(undefined2 *)DOA_P((param_1 + 0x20)) = *(undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x68)) * 8 + iVar1)) ;
    *(undefined2 *)DOA_P((param_1 + 0x22)) = *(undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x68)) * 8 + iVar1 + 2));
    *(undefined2 *)DOA_P((param_1 + 0x24)) = *(undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x68)) * 8 + iVar1 + 4));
    *(undefined2 *)DOA_P((param_1 + 0x28)) = *(undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x6a)) * 8 + iVar1)) ;
    *(undefined2 *)DOA_P((param_1 + 0x2a)) = *(undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x6a)) * 8 + iVar1 + 2));
    *(undefined2 *)DOA_P((param_1 + 0x2c)) = *(undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x6a)) * 8 + iVar1 + 4));
    *(undefined2 *)DOA_P((param_1 + 0x30)) = *(undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x6c)) * 8 + iVar1)) ;
    *(undefined2 *)DOA_P((param_1 + 0x32)) = *(undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x6c)) * 8 + iVar1 + 2));
    *(undefined2 *)DOA_P((param_1 + 0x34)) = *(undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x6c)) * 8 + iVar1 + 4));
    *(undefined2 *)DOA_P((param_1 + 0x38)) = *(undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x6e)) * 8 + iVar1)) ;
    *(undefined2 *)DOA_P((param_1 + 0x3a)) = *(undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x6e)) * 8 + iVar1 + 2));
    *(undefined2 *)DOA_P((param_1 + 0x3c)) = *(undefined2 *)DOA_P(((uint)*(ushort *)DOA_P((param_1 + 0x6e)) * 8 + iVar1 + 4));
    iVar5 = param_1;
  }
  return DOA_RET(iVar5);

    return 0;
}
uint64_t P_SLUS_80036cf8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 24;
    uint64_t r = P_80036cf8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_tmd_prim_count
#undef g_tmd_vert_count
#undef g_tmd_prim_ptr
#undef tmd_DecodePrim
