/* Hand-decompiled DOA functions that replace psxrecomp's generated ones (build with -DDOA_DECOMP=ON).
 * Rules: same name/signature as the generated function (void func_XXXXXXXX(CPUState*)),
 * args in cpu->gpr[4..7] (a0-a3), return value in cpu->gpr[2] (v0), finish with cpu->pc = cpu->gpr[31].
 * Add each address to DOA_DECOMP_FUNCS in game\DOARecomp\CMakeLists.txt. */
#include "psx_runtime.h"

/* clear_g_mcard_busy_8006b57c (SLUS 0x8006b57c): g_mcard_busy = 0 */
void func_8006B57C(CPUState* cpu)
{
    PSX_STORE_BYTE(cpu, 0x800943DDu, 0);   /* g_mcard_busy */
    cpu->pc = cpu->gpr[31];
}
