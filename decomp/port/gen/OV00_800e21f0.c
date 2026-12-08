#include "../doa_port.h"
/* OV00 forever_loop_light_setdirection_stage_update_800e21f0 @0x800e21f0 size 164 */
#define g_light2_dir_y DOA_G(uint16_t, 0x801037d2u)
#define g_light2_color_r DOA_G(uint8_t, 0x801037d4u)
#define g_light2_color_g DOA_G(uint8_t, 0x801037d5u)
#define g_light2_color_b DOA_G(uint8_t, 0x801037d6u)
#define g_light_dir_x DOA_G(uint16_t, 0x800fc674u)
#define g_light_dir_y DOA_G(uint16_t, 0x800fc676u)
#define g_light_color_r DOA_G(uint32_t, 0x800fc678u)
#define g_light2_dir_x DOA_G(uint16_t, 0x801037d0u)
static code *const call_8001d04c_four_buffers_800e22ac __attribute__((unused)) = (code *)(uintptr_t)0x800e22acu;
static code *const call_dist_func_then_call_range_func_600_800e2374 __attribute__((unused)) = (code *)(uintptr_t)0x800e2374u;
static code *const compute_vec3_from_two_sin_table_lookups_call_func_8001c9_800e3214 __attribute__((unused)) = (code *)(uintptr_t)0x800e3214u;
static code *const init_three_double_buffer_structs_800e2c84 __attribute__((unused)) = (code *)(uintptr_t)0x800e2c84u;
static code *const init_two_global_struct_pairs_via_call_8009554c __attribute__((unused)) = (code *)(uintptr_t)0x8009554cu;
static code *const stage_UpdateFrame __attribute__((unused)) = (code *)(uintptr_t)0x800e2414u;
static code *const stage_UpdateTileFromCameraYaw __attribute__((unused)) = (code *)(uintptr_t)0x800bcc08u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define init_two_global_struct_pairs_via_call_8009554c(...) DOA_CALL(0x8009554cu __VA_OPT__(,) __VA_ARGS__)
#define stage_UpdateTileFromCameraYaw(...) DOA_CALL(0x800bcc08u __VA_OPT__(,) __VA_ARGS__)
#define call_8001d04c_four_buffers_800e22ac(...) DOA_CALL(0x800e22acu __VA_OPT__(,) __VA_ARGS__)
#define call_dist_func_then_call_range_func_600_800e2374(...) DOA_CALL(0x800e2374u __VA_OPT__(,) __VA_ARGS__)
#define stage_UpdateFrame(...) DOA_CALL(0x800e2414u __VA_OPT__(,) __VA_ARGS__)
#define init_three_double_buffer_structs_800e2c84(...) DOA_CALL(0x800e2c84u __VA_OPT__(,) __VA_ARGS__)
#define compute_vec3_from_two_sin_table_lookups_call_func_8001c9_800e3214(...) DOA_CALL(0x800e3214u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800e21f0_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
  init_three_double_buffer_structs_800e2c84();
  init_two_global_struct_pairs_via_call_8009554c();
  do {
    compute_vec3_from_two_sin_table_lookups_call_func_8001c9_800e3214 (0,(int)g_light2_dir_x,(int)g_light2_dir_y,g_light2_color_r,g_light2_color_g, g_light2_color_b);
    stage_UpdateTileFromCameraYaw();
    call_8001d04c_four_buffers_800e22ac();
    call_dist_func_then_call_range_func_600_800e2374();
    stage_UpdateFrame();
    compute_vec3_from_two_sin_table_lookups_call_func_8001c9_800e3214 (0,(int)g_light_dir_x,(int)g_light_dir_y,(undefined1)g_light_color_r, DOA_GETPART(g_light_color_r, 1, 1),DOA_GETPART(g_light_color_r, 2, 1));
    thread_Sleep(1);
  } while( true );

    return g_doa_last;
}
uint64_t P_OV00_800e21f0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 40;
    uint64_t r = P_800e21f0_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_light2_dir_y
#undef g_light2_color_r
#undef g_light2_color_g
#undef g_light2_color_b
#undef g_light_dir_x
#undef g_light_dir_y
#undef g_light_color_r
#undef g_light2_dir_x
#undef thread_Sleep
#undef init_two_global_struct_pairs_via_call_8009554c
#undef stage_UpdateTileFromCameraYaw
#undef call_8001d04c_four_buffers_800e22ac
#undef call_dist_func_then_call_range_func_600_800e2374
#undef stage_UpdateFrame
#undef init_three_double_buffer_structs_800e2c84
#undef compute_vec3_from_two_sin_table_lookups_call_func_8001c9_800e3214
