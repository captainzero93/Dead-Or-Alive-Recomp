#include "../doa_port.h"
#define s_EXIT_MODE__80069078 (*(char (*)[1])0x80069078u)
/* SLUS sel_ExitModeDialog @0x8007b960 size 808 */
#define gsym_80069078 (*(uint8_t (*)[11])0x80069078u)
#define g_exit_mode_dialog_flag DOA_G(uint8_t, 0x8008e724u)
#define g_ot_table DOA_G(int32_t, 0x80093e30u)
#define g_gs_screen_h DOA_G(int32_t, 0x80049eb8u)
#define g_game_mode DOA_G(uint8_t, 0x80093a71u)
#define s_sel_exit_dialog_a DOA_G(uint8_t, 0x80069084u)
#define s_sel_exit_dialog_b DOA_G(uint8_t, 0x80069088u)
#define g_pad_press_p1 DOA_G(uint16_t, 0x8008e394u)
#define g_gfx_draw_buffer_idx DOA_G(int32_t, 0x8008dedcu)
static code *const build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c __attribute__((unused)) = (code *)(uintptr_t)0x8001b93cu;
static code *const sound_PlaySfx __attribute__((unused)) = (code *)(uintptr_t)0x800708b8u;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c(...) DOA_CALL(0x8001b93cu __VA_OPT__(,) __VA_ARGS__)
#define sound_PlaySfx(...) DOA_CALL(0x800708b8u __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_48 (*(int16_t *)DOA_P(_esp + (-72)))
#define local_46 (*(int16_t *)DOA_P(_esp + (-70)))
#define local_44__raw (*(uint32_t *)DOA_P(_esp + (-68)))
#define local_40 (*(int16_t *)DOA_P(_esp + (-64)))
#define local_38 (*(int32_t *)DOA_P(_esp + (-56)))
#define local_34 (*(int16_t *)DOA_P(_esp + (-52)))
#define local_32 (*(int16_t *)DOA_P(_esp + (-50)))
#define local_30 (*(int16_t *)DOA_P(_esp + (-48)))
#define local_2e (*(int16_t *)DOA_P(_esp + (-46)))
#define local_2c (*(uint8_t *)DOA_P(_esp + (-44)))
#define local_2b (*(uint8_t *)DOA_P(_esp + (-43)))
#define local_2a (*(uint8_t *)DOA_P(_esp + (-42)))
static uint64_t P_8007b960_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    int32_t param_1 = (int32_t)(a0);
    int32_t param_2 = (int32_t)(a1);
    int32_t param_3 = (int32_t)(a2);
    int16_t param_4 = (int16_t)(a3);
    uint8_t bVar1;
    uint16_t uVar2;
    int32_t iVar3;
    int32_t iVar4;
    uint32_t uVar5;
    int32_t iVar6;
  uVar5 = 0;
  iVar6 = 0;
  iVar4 = param_1;
  do {
    bVar1 = *(byte *)DOA_P((iVar4 + 0x4b));
    if (bVar1 == 1) {
      if ((g_game_mode == '\a') && (*(short *)DOA_P(((uVar5 ^ 1) * 2 + param_1 + 0x18)) == 1)) {
        uVar2 = (&g_pad_press_p1)[(uVar5 ^ 1) * 4];
      }
      else {
        uVar2 = *(ushort *)DOA_P(((int)&g_pad_press_p1 + iVar6));
      }
      if (((uVar2 & 0x8000) != 0) || ((uVar2 & 0x2000) != 0)) {
        if (*(short *)DOA_P((param_1 + 0x4e)) == 0) {
          *(undefined2 *)DOA_P((param_1 + 0x4e)) = 1;
        }
        else {
          *(undefined2 *)DOA_P((param_1 + 0x4e)) = 0;
        }
        sound_PlaySfx(0,0x23);
      }
      if (g_game_mode == '\t') {
        local_48 = 0x1c;
        if (*(uint8_t *)DOA_P((param_1 + 0x4b)) == 0x01) {
          local_46 = -0xa2;
        }
        else {
          local_46 = -0x12;
        }
      }
      else {
        local_48 = -0x58;
        local_46 = 0x24;
        if (*(uint8_t *)DOA_P((param_1 + 0x50)) != '\0') {
          local_38 = 0x40000000;
          local_34 = 0xff88;
          local_30 = 0xe0;
          local_2e = 0x80;
          param_3 = 1;
          local_2a = 0;
          local_2b = 0;
          local_2c = 0;
          local_32 = -(short)(g_gs_screen_h / 2);
          local_46 = local_32 + 0x17e;
          local_32 = local_32 + 0x14e;
          build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c (&local_38,&g_ot_table + g_gfx_draw_buffer_idx * 5,1);
        }
      }
      local_40 = 3;
      local_44__raw = DOA_U(s_EXIT_MODE__80069078);
      text_DrawString(&local_48,2,(short)param_3,param_4);
      iVar3 = 0;
      local_48 = local_48 + 0x12;
      local_46 = local_46 + 0x24;
      do {
        if (iVar3 == *(short *)DOA_P((param_1 + 0x4e))) {
          local_40 = 3;
        }
        else {
          local_40 = 4;
        }
        if (iVar3 == 0) {
          local_44__raw = DOA_U(&s_sel_exit_dialog_a);
        }
        else {
          local_44__raw = DOA_U(&s_sel_exit_dialog_b);
          local_48 = local_48 + 8;
        }
        text_DrawString(&local_48,2,(short)param_3,param_4);
        iVar3 = iVar3 + 1;
        local_48 = local_48 + 0x58;
      } while (iVar3 < 2);
      if ((uVar2 & 0x40) == 0) {
        if ((uVar2 & 0x10) != 0) {
          sound_PlaySfx(0,0x24);
          goto LAB_8007bc1c;
        }
      }
      else {
        sound_PlaySfx(0,0x24);
        if (*(short *)DOA_P((param_1 + 0x4e)) == 0) {
          *(undefined1 *)DOA_P((iVar4 + 0x4b)) = 2;
          g_exit_mode_dialog_flag = 1;
        }
        else {
LAB_8007bc1c:
          *(undefined1 *)DOA_P((iVar4 + 0x4b)) = 2;
        }
      }
    }
    else if (bVar1 < 4) {
      if (1 < bVar1) {
        *(byte *)DOA_P((iVar4 + 0x4b)) = bVar1 + 1;
      }
    }
    else {
      *(undefined1 *)DOA_P((iVar4 + 0x4b)) = 0;
    }
    iVar4 = iVar4 + 1;
    uVar5 = uVar5 + 1;
    iVar6 = iVar6 + 8;
    if (1 < (int)uVar5) {
      return 0;
    }
  } while( true );

    return 0;
}
uint64_t P_SLUS_8007b960(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 88;
    uint64_t r = P_8007b960_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef gsym_80069078
#undef g_exit_mode_dialog_flag
#undef g_ot_table
#undef g_gs_screen_h
#undef g_game_mode
#undef s_sel_exit_dialog_a
#undef s_sel_exit_dialog_b
#undef g_pad_press_p1
#undef g_gfx_draw_buffer_idx
#undef build_packet_0xe1_and_0x60_add_ofs_call_gs_addprimtoot_8001b93c
#undef sound_PlaySfx
#undef text_DrawString
#undef local_48
#undef local_46
#undef local_44__raw
#undef local_40
#undef local_38
#undef local_34
#undef local_32
#undef local_30
#undef local_2e
#undef local_2c
#undef local_2b
#undef local_2a
