/* mc: readable C for the tested mc functions (from Ghidra via tools/doa2c.py + tools/clean.py). */
#include "mc.h"

/* mc_StateInitCard @0x8009fccc (OV02, 172 bytes)
 * first state, issues card control command once then counts frames, resets four port registers, moves to next
 * state */
void (mc_StateInitCard)(void)
{
    uint8_t uVar1;
    int32_t iVar2;
    int32_t * puVar3;
    int32_t iVar4;
  if (g_memcard_card_ready == 0) {
    g_memcard_init_retry_count = 0x80;
    uVar1 = CdControl(0xe,&g_memcard_init_retry_count,0);
    if (CONCAT31(g_doa_v0,uVar1) != 0) {
      g_memcard_card_ready = '\x01';
    }
  }
  else {
    iVar2 = g_memcard_card_ready + 1;
    g_memcard_card_ready = (char)iVar2;
    iVar4 = 0;
    if (3 < iVar2 * 0x1000000 >> 0x18) {
      puVar3 = &buf_spad_vec_accum_x;
      do {
        *(undefined2 *)DOA_P(((int)puVar3 + 2)) = 1;
        *(undefined2 *)DOA_P(puVar3) = 0;
        iVar4 = iVar4 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar4 < 4);
      g_memcard_state = 2;
    }
  }
}

/* mc_StateOpenFile @0x8009fd78 (OV02, 168 bytes)
 * tries sixteen times to open file by name, sets sector counters, goes to read state or fails with error flag */
void (mc_StateOpenFile)(void)
{
    int32_t iVar1;
    int32_t iVar2;
  iVar2 = 0x10;
  do {
    iVar1 = cd_SearchFilePath(&DAT_1f800004,g_memcard_filename_ptr);
    if (iVar1 != 0) {
      _buf_spad_mc_file_handle = CdPosToInt(&DAT_1f800004);
      _buf_spad_angle_pitch = 0;
      _buf_spad_mc_last_sector = 0xffffffff;
      break;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (iVar2 < 1) {
    g_memcard_state = 0;
    g_memcard_file_open = 1;
  }
  else {
    g_memcard_state = 4;
  }
}

/* mc_state_end_pump_pick_next_8009fe20 @0x8009fe20 (OV02, 116 bytes)
 * clears pump busy, calls unnamed fn, sets g_memcard_state by g_memcard_file_open; close not shown */
#pragma push_macro("g_memcard_file_open")
#undef g_memcard_file_open
#define g_memcard_file_open DOA_G(int8_t, 0x800a1b30u)
void (mc_state_end_pump_pick_next_8009fe20)(void)
{
    const uint32_t _esp = g_doa_sp + 24;   /* entry $sp: this function's stack locals live in guest RAM */
  if (g_memcard_sector_pump_busy != '\0') {
    cd_ReadFinish(0,0);
    g_memcard_sector_pump_busy = '\0';
  }
  CdControl(1,0,0);
  if (g_memcard_file_open == '\0') {
    g_memcard_state = 5;
  }
  else {
    g_memcard_state = 0;
  }
}
#undef g_memcard_file_open
#pragma pop_macro("g_memcard_file_open")

/* mc_StateReadLoop @0x8009fe94 (OV02, 288 bytes)
 * loops reading frames, aborts on pad cancel bit, runs sector pump and decode, draws progress image per block */
#pragma push_macro("local_20")
#undef local_20
#define local_20 (*(int16_t *)DOA_P(_esp + (-32)))
#pragma push_macro("local_1e")
#undef local_1e
#define local_1e (*(int16_t *)DOA_P(_esp + (-30)))
#pragma push_macro("local_1c")
#undef local_1c
#define local_1c (*(int16_t *)DOA_P(_esp + (-28)))
#pragma push_macro("local_1a")
#undef local_1a
#define local_1a (*(int16_t *)DOA_P(_esp + (-26)))
void (mc_StateReadLoop)(void)
{
    const uint32_t _esp = g_doa_sp + 48;   /* entry $sp: this function's stack locals live in guest RAM */
    int32_t iVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t iVar5;
    uint16_t uVar6;
  uVar6 = 0;
  iVar2 = 0;
  iVar4 = -0x7fe1aaa0;
  do {
    thread_Sleep(1);
    if (((g_pad_press_p1 | g_pad_press_p2) & 0x10) != 0) {
      g_memcard_state = 3;
      g_memcard_file_open = 1;
      return;
    }
    mc_SectorPumpStep();
    iVar1 = mc_DecodeBlockToImage(iVar2,uVar6,iVar4);
    iVar3 = iVar2;
    iVar5 = iVar4;
    if (iVar1 != 0) {
      iVar3 = iVar2 + 0x1400;
      iVar5 = iVar4 + -0x400;
      uVar6 = uVar6 ^ 6;
      local_1c = 0x200;
      local_20 = 0;
      local_1a = 1;
      local_1e = 0x1df - (short)(iVar2 / 0x1400);
      LoadImage(&local_20,iVar4);
    }
    iVar2 = iVar3;
    iVar4 = iVar5;
  } while (iVar3 < 0x258000);
  g_memcard_state = 3;
}
#undef local_20
#pragma pop_macro("local_20")
#undef local_1e
#pragma pop_macro("local_1e")
#undef local_1c
#pragma pop_macro("local_1c")
#undef local_1a
#pragma pop_macro("local_1a")

/* mc_DecodeBlockToImage @0x8009ffb4 (OV02, 808 bytes)
 * reads two cached sectors, interpolates bytes into 15 bit pixels, writes row of colors for one block, returns 0
 * if not ready */
uint32_t (mc_DecodeBlockToImage)(int32_t param_1, uint16_t param_2, uint16_t * param_3)
{
    int16_t sVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t uVar4;
    int32_t iVar5;
    int32_t iVar6;
    int32_t iVar7;
    int32_t iVar8;
    int32_t iVar9;
    uint16_t * local_30;
  iVar2 = param_1;
  if (param_1 < 0) {
    iVar2 = param_1 + 0xfff;
  }
  iVar2 = iVar2 >> 0xc;
  iVar5 = (iVar2 + 2) * 0x960;
  iVar8 = iVar5 + 0x35;
  iVar3 = iVar8;
  if (iVar8 < 0) {
    iVar3 = iVar5 + 0x40034;
  }
  iVar8 = iVar8 + (iVar3 >> 0x12) * -0x40000;
  if (iVar8 < 0) {
    iVar8 = iVar8 + 0xffff;
  }
  if (*(short *)DOA_P(((int)&buf_spad_vec_accum_x + (iVar8 >> 0x10) * 4 + 2)) == 0) {
    iVar3 = iVar2 * 0x960 + 0x36;
    iVar5 = iVar3;
    if (iVar3 < 0) {
      iVar5 = iVar2 * 0x960 + 0x40035;
    }
    iVar3 = iVar3 + (iVar5 >> 0x12) * -0x40000;
    _buf_spad_mc_last_sector = iVar3;
    if (iVar3 < 0) {
      _buf_spad_mc_last_sector = iVar3 + 0xffff;
    }
    _buf_spad_mc_last_sector = _buf_spad_mc_last_sector >> 0x10;
    iVar5 = (iVar2 + 1) * 0x960;
    iVar6 = iVar5 + 0x36;
    iVar8 = iVar6;
    if (iVar6 < 0) {
      iVar8 = iVar5 + 0x40035;
    }
    iVar6 = iVar6 + (iVar8 >> 0x12) * -0x40000;
    if (0x40000 < iVar6 + 0x960) {
      biosA0_bcopy();
    }
    iVar5 = param_1 + iVar2 * -0x1000;
    iVar2 = 0;
    local_30 = param_3;
    do {
      iVar8 = iVar2;
      if (iVar2 < 0) {
        iVar8 = iVar2 + 0xfff;
      }
      iVar8 = iVar8 >> 0xc;
      iVar9 = iVar2 + iVar8 * -0x1000;
      iVar7 = (iVar8 + 1) * 3;
      gte_gpf_blend_two_rgb_bytes_8001ebbc (&DAT_8012d000 + iVar8 * 3 + iVar3,&DAT_8012d000 + iVar7 + iVar3,0x1000 - iVar9, iVar9,0x1f80003e);
      gte_gpf_blend_two_rgb_bytes_8001ebbc (&DAT_8012d000 + iVar8 * 3 + iVar6,&DAT_8012d000 + iVar7 + iVar6,0x1000 - iVar9, iVar9,0x1f800041);
      gte_gpf_blend_two_rgb_bytes_8001ebbc(0x1f80003e,0x1f800041,0x1000 - iVar5,iVar5,0x1f800044);
      iVar9 = 0;
      iVar8 = 0x1f800000;
      iVar7 = 0;
      do {
        sVar1 = *(byte *)DOA_P((iVar9 + 0x1f800044)) + param_2;
        *(short *)DOA_P((&buf_spad_unused_0038 + iVar7)) = sVar1;
        if (sVar1 < 0xff) {
          sVar1 = *(short *)DOA_P((iVar8 + 0x38)) >> 3;
        }
        else {
          sVar1 = 0x1f;
        }
        *(short *)DOA_P((iVar8 + 0x38)) = sVar1;
        iVar8 = iVar8 + 2;
        iVar9 = iVar9 + 1;
        iVar7 = iVar7 + 2;
      } while (iVar9 < 3);
      iVar2 = iVar2 + 0x1900;
      param_2 = param_2 ^ 4;
      *local_30 = _buf_spad_unused_003c | _buf_spad_unused_003a << 5 | _buf_spad_unused_0038 << 10;
      local_30 = local_30 + 1;
    } while (iVar2 < 0x320000);
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

/* mc_SectorPumpStep @0x800a02dc (OV02, 428 bytes)
 * per frame sector read state machine, requests sector, issues read command, waits for finish, advances 0x20
 * offset */
#pragma push_macro("g_memcard_sector_pump_busy")
#undef g_memcard_sector_pump_busy
#define g_memcard_sector_pump_busy DOA_G(uint8_t, 0x800a1854u)
void (mc_SectorPumpStep)(void)
{
    const uint32_t _esp = g_doa_sp + 32;   /* entry $sp: this function's stack locals live in guest RAM */
    int16_t sVar1;
    int32_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
  iVar4 = _buf_spad_angle_pitch;
  iVar2 = _buf_spad_angle_pitch;
  if (_buf_spad_angle_pitch < 0) {
    iVar2 = _buf_spad_angle_pitch + 0x1f;
  }
  iVar2 = iVar2 >> 5;
  iVar3 = iVar2;
  if (iVar2 < 0) {
    iVar3 = iVar2 + 3;
  }
  iVar2 = iVar2 + (iVar3 >> 2) * -4;
  iVar3 = iVar2 * 4;
  if (_buf_spad_angle_pitch < 0x2c0) {
    sVar1 = *(short *)DOA_P(((int)&buf_spad_vec_accum_x + iVar3 + 2));
    if (sVar1 == 1) {
      CdIntToPos(_buf_spad_mc_file_handle,&DAT_1f800004);
      CdControl(2,&DAT_1f800004,0);
      if (iVar4 + 0x20 < 0x2c1) {
        iVar4 = 0x20;
      }
      else {
        iVar4 = 0x2c0 - iVar4;
      }
      cd_start_read_with_callback_80026f3c(iVar4,&DAT_8012d000 + iVar2 * 0x10000,0x80);
      g_memcard_sector_pump_busy = 1;
      *(undefined2 *)DOA_P(((int)&buf_spad_vec_accum_x + iVar2 * 4 + 2)) = 2;
    }
    else if (sVar1 < 2) {
      if ((sVar1 == 0) && (iVar2 != _buf_spad_mc_last_sector)) {
        *(undefined2 *)DOA_P(((int)&buf_spad_vec_accum_x + iVar3 + 2)) = 1;
      }
    }
    else if ((sVar1 == 2) && (iVar4 = cd_ReadFinish(1,0), iVar4 == 0)) {
      g_memcard_sector_pump_busy = 0;
      _buf_spad_mc_file_handle = _buf_spad_mc_file_handle + 0x20;
      _buf_spad_angle_pitch = _buf_spad_angle_pitch + 0x20;
      *(undefined2 *)DOA_P(((int)&buf_spad_vec_accum_x + iVar3 + 2)) = 0;
    }
  }
}
#undef g_memcard_sector_pump_busy
#pragma pop_macro("g_memcard_sector_pump_busy")

/* mc_load_rect_512x480_clear_state_800a0488 @0x800a0488 (OV02, 72 bytes)
 * rect 512x480 call, g_memcard_state=0; upload not shown */
#pragma push_macro("local_10")
#undef local_10
#define local_10 (*(int16_t *)DOA_P(_esp + (-16)))
#pragma push_macro("local_e")
#undef local_e
#define local_e (*(int16_t *)DOA_P(_esp + (-14)))
#pragma push_macro("local_c")
#undef local_c
#define local_c (*(int16_t *)DOA_P(_esp + (-12)))
#pragma push_macro("local_a")
#undef local_a
#define local_a (*(int16_t *)DOA_P(_esp + (-10)))
void (mc_load_rect_512x480_clear_state_800a0488)(void)
{
    const uint32_t _esp = g_doa_sp + 32;   /* entry $sp: this function's stack locals live in guest RAM */
  local_c = 0x200;
  local_10 = 0;
  local_e = 0;
  local_a = 0x1e0;
  LoadImage(&local_10,0x8016d960);
  g_memcard_state = 0;
}
#undef local_10
#pragma pop_macro("local_10")
#undef local_e
#pragma pop_macro("local_e")
#undef local_c
#pragma pop_macro("local_c")
#undef local_a
#pragma pop_macro("local_a")
