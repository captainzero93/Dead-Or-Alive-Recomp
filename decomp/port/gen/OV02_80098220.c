#include "../doa_port.h"
/* OV02 call_func_then_call_ptr_stage_preview_callback_80098220 @0x80098220 size 188 */
#define ptr_stage_preview_callback ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x8009487cu)))
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_80098220_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
  thread_Sleep(1);
                    
                    
  DOA_CALLP(ptr_stage_preview_callback);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV02_80098220(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 56;
    uint64_t r = P_80098220_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef ptr_stage_preview_callback
#undef thread_Sleep
