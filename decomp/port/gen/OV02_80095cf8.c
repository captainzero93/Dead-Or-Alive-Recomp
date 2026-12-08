#include "../doa_port.h"
/* OV02 opt_RecordsMenu @0x80095cf8 size 416 */
static code *const draw_text_and_padded_decimals_three_blocks_via_math_pow1_80099f94 __attribute__((unused)) = (code *)(uintptr_t)0x80099f94u;
static code *const draw_text_rows_div_mod_time_values_8009df44 __attribute__((unused)) = (code *)(uintptr_t)0x8009df44u;
static code *const opt_AddBackgroundTiles __attribute__((unused)) = (code *)(uintptr_t)0x80099c98u;
static code *const opt_DrawExitFooter __attribute__((unused)) = (code *)(uintptr_t)0x8009f62cu;
static code *const pad_mask_update_short_index_wrap_with_repeat_800999f4 __attribute__((unused)) = (code *)(uintptr_t)0x800999f4u;
static code *const rec_DrawBestTimes __attribute__((unused)) = (code *)(uintptr_t)0x8009a95cu;
static code *const rec_DrawCharacterUsage __attribute__((unused)) = (code *)(uintptr_t)0x8009d298u;
static code *const rec_DrawScoreRanking __attribute__((unused)) = (code *)(uintptr_t)0x8009e508u;
static code *const rec_DrawVersusData __attribute__((unused)) = (code *)(uintptr_t)0x8009c24cu;
static code *const rec_DrawVersusRanking __attribute__((unused)) = (code *)(uintptr_t)0x8009b22cu;
static code *const return_pad_press_bit4_clear_call_func_if_set_80098dc0 __attribute__((unused)) = (code *)(uintptr_t)0x80098dc0u;
static code *const stub_80099bc4 __attribute__((unused)) = (code *)(uintptr_t)0x80099bc4u;
static code *const thread_Sleep __attribute__((unused)) = (code *)(uintptr_t)0x8004d014u;
#define thread_Sleep(...) DOA_CALL(0x8004d014u __VA_OPT__(,) __VA_ARGS__)
#define return_pad_press_bit4_clear_call_func_if_set_80098dc0(...) DOA_CALL(0x80098dc0u __VA_OPT__(,) __VA_ARGS__)
#define pad_mask_update_short_index_wrap_with_repeat_800999f4(...) DOA_CALL(0x800999f4u __VA_OPT__(,) __VA_ARGS__)
#define stub_80099bc4(...) DOA_CALL(0x80099bc4u __VA_OPT__(,) __VA_ARGS__)
#define opt_AddBackgroundTiles(...) DOA_CALL(0x80099c98u __VA_OPT__(,) __VA_ARGS__)
#define draw_text_and_padded_decimals_three_blocks_via_math_pow1_80099f94(...) DOA_CALL(0x80099f94u __VA_OPT__(,) __VA_ARGS__)
#define rec_DrawBestTimes(...) DOA_CALL(0x8009a95cu __VA_OPT__(,) __VA_ARGS__)
#define rec_DrawVersusRanking(...) DOA_CALL(0x8009b22cu __VA_OPT__(,) __VA_ARGS__)
#define rec_DrawVersusData(...) DOA_CALL(0x8009c24cu __VA_OPT__(,) __VA_ARGS__)
#define rec_DrawCharacterUsage(...) DOA_CALL(0x8009d298u __VA_OPT__(,) __VA_ARGS__)
#define draw_text_rows_div_mod_time_values_8009df44(...) DOA_CALL(0x8009df44u __VA_OPT__(,) __VA_ARGS__)
#define rec_DrawScoreRanking(...) DOA_CALL(0x8009e508u __VA_OPT__(,) __VA_ARGS__)
#define opt_DrawExitFooter(...) DOA_CALL(0x8009f62cu __VA_OPT__(,) __VA_ARGS__)
#define local_20 (*(uint16_t *)DOA_P(_esp + (-32)))
#define local_1e (*(uint16_t *)DOA_P(_esp + (-30)))
#define local_1c (*(uint16_t *)DOA_P(_esp + (-28)))
#define local_1a (*(uint16_t *)DOA_P(_esp + (-26)))
#define local_18 (*(uint16_t *)DOA_P(_esp + (-24)))
#define local_16 (*(uint16_t *)DOA_P(_esp + (-22)))
static uint64_t P_80095cf8_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
    char cVar1;
    int32_t iVar2;
    uint32_t uVar3;
    uint16_t * puVar4;
    uint16_t uVar5;
    uint16_t uVar6;
    uint16_t uVar7;
    uint8_t unaff_s1 = 0;   /* REGIN: Ghidra register input, 0 here (check asm) */
  local_20 = 1;
  local_1e = 9;
  local_18 = 0x14;
  local_1c = 0;
  local_1a = 0;
  local_16 = 5;
  do {
    thread_Sleep(1);
    stub_80099bc4();
    opt_AddBackgroundTiles();
    cVar1 = return_pad_press_bit4_clear_call_func_if_set_80098dc0();
    uVar7 = local_1c & 0xff;
    puVar4 = &local_20;
    pad_mask_update_short_index_wrap_with_repeat_800999f4(2,puVar4);
    if (local_1c == uVar7) {
      if (unaff_s1 < 0x40) {
        unaff_s1 = unaff_s1 + 1;
      }
    }
    else {
      unaff_s1 = 0;
    }
    iVar2 = (int)(short)local_1c;
    uVar5 = (undefined2)param_3;
    uVar6 = (undefined2)param_4;
    switch(iVar2) {
    case 0:
      rec_DrawBestTimes(0,puVar4,uVar5,uVar6);
      break;
    case 1:
      draw_text_rows_div_mod_time_values_8009df44(0,puVar4,param_3,param_4);
      break;
    case 2:
      rec_DrawBestTimes(1,puVar4,uVar5,uVar6);
      break;
    case 3:
      draw_text_rows_div_mod_time_values_8009df44(1,puVar4,param_3,param_4);
      break;
    case 4:
      rec_DrawScoreRanking(0,puVar4,uVar5,param_4);
      break;
    case 5:
      rec_DrawScoreRanking(1,puVar4,uVar5,param_4);
      break;
    case 6:
      draw_text_and_padded_decimals_three_blocks_via_math_pow1_80099f94(1,puVar4,param_3,uVar6);
      break;
    case 7:
      rec_DrawVersusRanking(unaff_s1,puVar4,param_3,uVar6);
      break;
    case 8:
      rec_DrawVersusData(unaff_s1,puVar4,param_3,uVar6);
      break;
    case 9:
      rec_DrawCharacterUsage(unaff_s1,puVar4,uVar5,param_4);
      break;
    default:
      goto switchD_80095db4_default;
    }
    iVar2 = (int)(short)local_1c;
switchD_80095db4_default:
    uVar3 = 0x8050;
    if (iVar2 == 8) {
      uVar3 = 0x9050;
    }
    opt_DrawExitFooter(uVar3);
    if (cVar1 == '\0') {
      return g_doa_last;
    }
  } while( true );

    return g_doa_last;
}
uint64_t P_OV02_80095cf8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 48;
    uint64_t r = P_80095cf8_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef thread_Sleep
#undef return_pad_press_bit4_clear_call_func_if_set_80098dc0
#undef pad_mask_update_short_index_wrap_with_repeat_800999f4
#undef stub_80099bc4
#undef opt_AddBackgroundTiles
#undef draw_text_and_padded_decimals_three_blocks_via_math_pow1_80099f94
#undef rec_DrawBestTimes
#undef rec_DrawVersusRanking
#undef rec_DrawVersusData
#undef rec_DrawCharacterUsage
#undef draw_text_rows_div_mod_time_values_8009df44
#undef rec_DrawScoreRanking
#undef opt_DrawExitFooter
#undef local_20
#undef local_1e
#undef local_1c
#undef local_1a
#undef local_18
#undef local_16
