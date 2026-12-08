#include "../doa_port.h"
/* SLUS option_update_action_list_unlock_flags_80078990 @0x80078990 size 1656 */
#define g_option_screen_index DOA_G(uint8_t, 0x800ff700u)
#define tbl_fighter_slot_map (*(uint8_t (*)[14])0x800833c8u)
#define g_ot_table DOA_G(uint32_t, 0x80093e30u)
#define g_player0_header (*(DOA_Player (*)[2])0x80093c10u)
#define tbl_option_char_action_limit DOA_G(uint8_t, 0x800850b0u)
#define g_option_player_index DOA_G(uint16_t, 0x80085918u)
#define tbl_option_action_neighbor_limit DOA_G(uint8_t, 0x800850b9u)
#define g_gfx_draw_buffer_idx DOA_G(uint32_t, 0x8008dedcu)
#define tbl_option_action_enabled DOA_G(uint8_t, 0x8008dee0u)
#define buf_option_action_sprite_flag DOA_G(uint32_t, 0x80092908u)
#define buf_option_action_sprite_x DOA_G(uint16_t, 0x8009290cu)
#define buf_option_action_sprite_y DOA_G(uint16_t, 0x8009290eu)
#define buf_option_action_sprite_w DOA_G(uint16_t, 0x80092910u)
#define g_opt_unlock_flags_a DOA_G(uint8_t, 0x80092cdbu)
#define buf_option_action_sprite_h DOA_G(uint16_t, 0x80092912u)
#define s_option_action_list DOA_G(uint8_t, 0x80068fc8u)
#define buf_option_action_sprite_u DOA_G(uint16_t, 0x80092914u)
#define buf_option_action_sprite_v DOA_G(uint8_t, 0x80092916u)
#define buf_option_action_sprite_v2 DOA_G(uint8_t, 0x80092917u)
#define buf_option_action_sprite_clut DOA_G(uint16_t, 0x80092918u)
#define buf_option_action_sprite_tpage DOA_G(uint16_t, 0x8009291au)
#define g_option_action_row DOA_G(uint8_t, 0x80084f26u)
#define buf_option_action_sprite_r DOA_G(uint8_t, 0x8009291cu)
#define g_option_action_flags DOA_G(uint16_t, 0x80092f90u)
#define g_option_action_mode_a DOA_G(uint8_t, 0x80084f29u)
#define buf_option_action_sprite_g DOA_G(uint8_t, 0x8009291du)
#define g_option_action_count DOA_G(uint8_t, 0x80084f2au)
#define buf_option_action_sprite_b DOA_G(uint8_t, 0x8009291eu)
#define g_option_action_mode_b DOA_G(uint8_t, 0x80084f2bu)
#define buf_option_action_sprite_z DOA_G(uint16_t, 0x80092920u)
#define g_option_action_mode_c DOA_G(uint8_t, 0x80084f2cu)
#define buf_option_action_sprite_flags DOA_G(uint16_t, 0x80092922u)
#define g_title_mode_flag DOA_G(uint8_t, 0x80093a75u)
static code *const sfx_QueueRequest __attribute__((unused)) = (code *)(uintptr_t)0x8006f064u;
static code *const sort_sprite_packet_to_ot_8001bfbc __attribute__((unused)) = (code *)(uintptr_t)0x8001bfbcu;
static code *const text_DrawString __attribute__((unused)) = (code *)(uintptr_t)0x80082e64u;
#define sort_sprite_packet_to_ot_8001bfbc(...) DOA_CALL(0x8001bfbcu __VA_OPT__(,) __VA_ARGS__)
#define sfx_QueueRequest(...) DOA_CALL(0x8006f064u __VA_OPT__(,) __VA_ARGS__)
#define text_DrawString(...) DOA_CALL(0x80082e64u __VA_OPT__(,) __VA_ARGS__)
#define local_30 (*(uint16_t *)DOA_P(_esp + (-48)))
#define local_2e (*(uint16_t *)DOA_P(_esp + (-46)))
#define local_2c__raw (*(uint32_t *)DOA_P(_esp + (-44)))
#define local_28 (*(uint16_t *)DOA_P(_esp + (-40)))
#define local_20 (*(uint16_t *)DOA_P(_esp + (-32)))
#define local_1e (*(uint16_t *)DOA_P(_esp + (-30)))
#define local_1c (*(int32_t *)DOA_P(_esp + (-28)))
#define local_18 (*(uint16_t *)DOA_P(_esp + (-24)))
static uint64_t P_80078990_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint16_t param_3 = (uint16_t)(a2);
    uint8_t bVar1;
    int32_t iVar2;
    uint32_t uVar3;
    uint8_t bVar4;
    uint16_t uVar5;
    uint8_t uVar6;
    int16_t sVar7;
  local_20 = 0xff18;
  local_1e = 0xff80;
  iVar2 = g_option_action_row * 0x5c;
  sVar7 = *(short *)DOA_P((iVar2 + -0x7fe0fa00));
  local_1c = iVar2 + -0x7fe0f9fc;
  uVar6 = (undefined1)*(undefined2 *)DOA_P((iVar2 + -0x7fe0f9fe));
  if (g_option_action_mode_b == '\x02') {
    g_option_action_mode_b = '\0';
    g_option_screen_index = uVar6;
  }
  if (((g_player0_header[(int)g_option_player_index - 1U].hdr.g_player_char_id == 9) && (g_player0_header[(int)g_option_player_index - 1U ^ 1].hdr.g_player_char_id == 1)) && (tbl_option_action_neighbor_limit - 1 == (int)g_option_action_row)) {
    sVar7 = 200;
  }
  if (((g_option_action_count == 0) || (g_option_action_mode_a != '\x01')) || (g_option_action_mode_c != '\x01')) {
    if ((&tbl_option_action_enabled)[g_option_action_row] != '\x01') goto LAB_80078b20;
LAB_80078b18:
    local_18 = 1;
  }
  else {
    if ((g_option_action_count / 10 & 1) != 0) goto LAB_80078b18;
LAB_80078b20:
    local_18 = 0;
  }
  DOA_CALL(0x801ea1e0u, &local_20);
  if ((g_player0_header[g_option_player_index + -1].st.g_fighter_motion_id == sVar7) && (g_option_action_mode_a == '\0')) {
    if (g_option_action_mode_b != '\x01') {
      g_option_action_mode_a = '\x01';
      g_option_action_count = 0x50;
    }
  }
  else if (g_option_action_mode_b == '\x01') {
    g_option_action_mode_b = '\0';
    g_option_screen_index = uVar6;
  }
  if (g_option_action_count < 0x3c) {
    if (g_option_action_count != 0) {
      if ((g_option_action_mode_a == '\x01') && (g_option_action_mode_c == '\0')) {
        g_option_action_mode_c = '\x01';
        (&tbl_option_action_enabled)[g_option_action_row] = 1;
        bVar4 = 0;
        if ((&tbl_option_char_action_limit) [g_player0_header[g_option_player_index + -1].hdr.g_player_char_id] != 0) {
          uVar3 = 0;
          do {
            if ((&tbl_option_action_enabled)[uVar3] == '\0') break;
            bVar4 = bVar4 + 1;
            uVar3 = (uint)bVar4;
          } while (bVar4 < (byte)(&tbl_option_char_action_limit) [g_player0_header[g_option_player_index + -1].hdr.g_player_char_id] );
        }
        bVar1 = g_player0_header[g_option_player_index + -1].hdr.g_player_char_id;
        if (bVar4 == (&tbl_option_char_action_limit)[bVar1]) {
          if ((&g_option_action_flags)[tbl_fighter_slot_map[bVar1]] == 0) {
            (&g_option_action_flags)[tbl_fighter_slot_map[bVar1]] = 1;
            g_title_mode_flag = 1;
          }
          g_opt_unlock_flags_a = g_opt_unlock_flags_a | 0x20;
          uVar5 = 0x2005;
        }
        else {
          uVar5 = 0x24;
        }
        sfx_QueueRequest(0xff,uVar5);
      }
      goto LAB_80078d68;
    }
  }
  else {
LAB_80078d68:
    uVar3 = (uint)g_option_action_count;
    if (((uVar3 != 0) && (g_option_action_mode_a == '\x01')) && (g_option_action_mode_c == '\x01')) {
      local_30 = 0xbc;
      local_2e = 0xffac;
      local_2c__raw = DOA_U(&s_option_action_list);
      local_28 = 3;
      if ((uVar3 / 10 & 1) == 0) {
        local_28 = 1;
      }
      text_DrawString(&local_30,2,param_3,(short)((ulonglong)uVar3 * 0xcccccccd >> 0x20));
      buf_option_action_sprite_flag = 0;
      buf_option_action_sprite_w = 0x20;
      buf_option_action_sprite_h = 0x28;
      buf_option_action_sprite_clut = 0x30;
      buf_option_action_sprite_v = 0xe0;
      buf_option_action_sprite_tpage = 0x1e0;
      buf_option_action_sprite_u = 0xe;
      buf_option_action_sprite_v2 = 0;
      if (g_player0_header[1].hdr.g_player_ctrl_type == 1) {
        buf_option_action_sprite_u = 0x1e;
        buf_option_action_sprite_tpage = 0x1e8;
      }
      buf_option_action_sprite_x = 0x98;
      buf_option_action_sprite_y = 0xffa4;
      buf_option_action_sprite_r = 0x80;
      buf_option_action_sprite_g = 0x80;
      buf_option_action_sprite_b = 0x80;
      buf_option_action_sprite_z = 0;
      buf_option_action_sprite_flags = 0;
      sort_sprite_packet_to_ot_8001bfbc (&buf_option_action_sprite_flag,&g_ot_table + g_gfx_draw_buffer_idx * 5,0);
    }
  }
  if (((g_player0_header[g_option_player_index + -1].st.g_fighter_motion_id != sVar7) && (g_option_action_mode_a == '\x01')) && (g_option_action_mode_c == '\x01')) {
    if (g_option_action_count != 0) goto LAB_80078fd8;
    g_option_action_row = g_option_action_row + '\x01';
    if ((int)(uint)(byte)(&tbl_option_char_action_limit) [g_player0_header[g_option_player_index + -1].hdr.g_player_char_id] <= (int)g_option_action_row) {
      g_option_action_row = '\0';
    }
    g_option_action_mode_a = '\0';
    g_option_action_mode_c = '\0';
    g_option_action_mode_b = '\x02';
  }
  if (g_option_action_count == 0) {
    return g_doa_last;
  }
LAB_80078fd8:
  g_option_action_count = g_option_action_count - 1;
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_SLUS_80078990(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 64;
    uint64_t r = P_80078990_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef g_option_screen_index
#undef tbl_fighter_slot_map
#undef g_ot_table
#undef g_player0_header
#undef tbl_option_char_action_limit
#undef g_option_player_index
#undef tbl_option_action_neighbor_limit
#undef g_gfx_draw_buffer_idx
#undef tbl_option_action_enabled
#undef buf_option_action_sprite_flag
#undef buf_option_action_sprite_x
#undef buf_option_action_sprite_y
#undef buf_option_action_sprite_w
#undef g_opt_unlock_flags_a
#undef buf_option_action_sprite_h
#undef s_option_action_list
#undef buf_option_action_sprite_u
#undef buf_option_action_sprite_v
#undef buf_option_action_sprite_v2
#undef buf_option_action_sprite_clut
#undef buf_option_action_sprite_tpage
#undef g_option_action_row
#undef buf_option_action_sprite_r
#undef g_option_action_flags
#undef g_option_action_mode_a
#undef buf_option_action_sprite_g
#undef g_option_action_count
#undef buf_option_action_sprite_b
#undef g_option_action_mode_b
#undef buf_option_action_sprite_z
#undef g_option_action_mode_c
#undef buf_option_action_sprite_flags
#undef g_title_mode_flag
#undef sort_sprite_packet_to_ot_8001bfbc
#undef sfx_QueueRequest
#undef text_DrawString
#undef local_30
#undef local_2e
#undef local_2c__raw
#undef local_28
#undef local_20
#undef local_1e
#undef local_1c
#undef local_18
