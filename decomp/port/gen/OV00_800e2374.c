#include "../doa_port.h"
/* OV00 call_dist_func_then_call_range_func_600_800e2374 @0x800e2374 size 160 */
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define g_cam_param_a_target DOA_G(uint8_t, 0x8009287cu)
#define _g_cam_param_a_target DOA_G(uint32_t, 0x8009287cu)
#define g_cam_param_b_target DOA_G(uint8_t, 0x80092880u)
#define _g_cam_param_b_target DOA_G(uint32_t, 0x80092880u)
#define g_depth_range_offset DOA_G(uint32_t, 0x800fdd38u)
#define g_cam_param_c_target DOA_G(uint8_t, 0x80092894u)
#define _g_cam_param_c_target DOA_G(uint32_t, 0x80092894u)
static code *const compute_clamped_dq_values_call_setdqa_setdqb_8001e58c __attribute__((unused)) = (code *)(uintptr_t)0x8001e58cu;
static code *const sqrt_sum_sq_diff_3d_8006ad28 __attribute__((unused)) = (code *)(uintptr_t)0x8006ad28u;
#define compute_clamped_dq_values_call_setdqa_setdqb_8001e58c(...) DOA_CALL(0x8001e58cu __VA_OPT__(,) __VA_ARGS__)
#define sqrt_sum_sq_diff_3d_8006ad28(...) DOA_CALL(0x8006ad28u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_800e2374_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t iVar1;
  iVar1 = sqrt_sum_sq_diff_3d_8006ad28 (g_p1_00_is_human[0].st.g_fighter_pos_x - (g_p1_00_is_human[0].st.g_fighter_pos_x - g_p1_00_is_human[1].st.g_fighter_pos_x) / 2,1000, g_p1_00_is_human[0].st.g_fighter_pos_z - (g_p1_00_is_human[0].st.g_fighter_pos_z - g_p1_00_is_human[1].st.g_fighter_pos_z) / 2,_g_cam_param_a_target, _g_cam_param_b_target,_g_cam_param_c_target);
  compute_clamped_dq_values_call_setdqa_setdqb_8001e58c(iVar1,g_depth_range_offset + iVar1,600);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800e2374(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 32;
    uint64_t r = P_800e2374_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_p1_00_is_human
#undef g_cam_param_a_target
#undef _g_cam_param_a_target
#undef g_cam_param_b_target
#undef _g_cam_param_b_target
#undef g_depth_range_offset
#undef g_cam_param_c_target
#undef _g_cam_param_c_target
#undef compute_clamped_dq_values_call_setdqa_setdqb_8001e58c
#undef sqrt_sum_sq_diff_3d_8006ad28
