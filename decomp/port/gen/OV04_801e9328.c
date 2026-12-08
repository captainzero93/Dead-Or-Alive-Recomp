#include "../doa_port.h"
#define s__cff0_801e9004 (*(char (*)[1])0x801e9004u)
/* OV04 dbgpad_UpdateHistoryStub @0x801e9328 size 1284 */
#define pad_state_raw_b40 DOA_G(uint8_t, 0x80093b40u)
#define gsym_801e9004 (*(char (*)[6])0x801e9004u)
#define g_dbgpad_history_count DOA_G(uint32_t, 0x801ea950u)
#define g_dbgpad_other_fighter_index DOA_G(uint8_t, 0x801eb640u)
#define g_dbgpad_state DOA_G(int16_t, 0x801ea96cu)   /* asm: signed loads */
#define g_dbgpad_history_active DOA_G(int16_t, 0x801ea96eu)   /* asm: signed loads */
#define buf_pad_raw_type_code DOA_G(uint8_t, 0x80092a38u)
#define buf_pad_cur_state DOA_G(uint8_t, 0x80093be4u)
#define g_fight_mode_flags (*(DOA_Player (*)[2])0x80093c10u)
#define g_active_fighter_index DOA_G(uint8_t, 0x801034c4u)
#define buf_dbgpad_history DOA_G(uint32_t, 0x801ea910u)
static code *const FntPrint __attribute__((unused)) = (code *)(uintptr_t)0x80017cc0u;
static code *const dbgpad_ClearHistory __attribute__((unused)) = (code *)(uintptr_t)0x801e982cu;
static code *const dbgpad_PutChar __attribute__((unused)) = (code *)(uintptr_t)0x801e9d34u;
#define FntPrint(...) DOA_CALL(0x80017cc0u __VA_OPT__(,) __VA_ARGS__)
#define dbgpad_ClearHistory(...) DOA_CALL(0x801e982cu __VA_OPT__(,) __VA_ARGS__)
#define dbgpad_PutChar(...) DOA_CALL(0x801e9d34u __VA_OPT__(,) __VA_ARGS__)
static uint64_t P_801e9328_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t param_2 = (uint32_t)(a1);
    uint32_t param_3 = (uint32_t)(a2);
    uint32_t param_4 = (uint32_t)(a3);
    uint32_t * puVar1;
    uint8_t uVar2;
    uint32_t * puVar3;
    uint32_t uVar4;
    uint32_t * puVar5;
    int32_t iVar6;
  uVar4 = (uint)*(ushort *)DOA_P((&buf_pad_raw_type_code + (uint)g_active_fighter_index * 2));
  if ((g_dbgpad_state == 0xc) && (g_fight_mode_flags[g_dbgpad_other_fighter_index].st.g_fighter_action_state != 0xc)) {
    g_dbgpad_history_active = 1;
  }
  if (((*(ushort *)DOA_P((&buf_pad_cur_state + (uint)g_active_fighter_index * 2)) & 0xf0) != 0) && (((*(ushort *)DOA_P((&buf_pad_raw_type_code + (uint)g_active_fighter_index * 2)) | *(ushort *)DOA_P((&pad_state_raw_b40 + (uint)g_active_fighter_index * 2))) & 0xf0) != 0)) {
    uVar4 = uVar4 | *(ushort *)DOA_P((&buf_pad_cur_state + (uint)g_active_fighter_index * 2)) & 0xf0;
  }
  if (uVar4 != 0) {
    if (g_dbgpad_history_active == 1) {
      g_dbgpad_history_active = 0;
      dbgpad_ClearHistory();
    }
    if (g_dbgpad_history_count < 0x10) {
      puVar5 = &buf_dbgpad_history + g_dbgpad_history_count;
      g_dbgpad_history_count = g_dbgpad_history_count + 1;
      *puVar5 = uVar4;
    }
    else {
      iVar6 = 0;
      puVar1 = &buf_dbgpad_history;
      puVar3 = puVar1;
      do {
        puVar3 = puVar3 + 1;
        iVar6 = iVar6 + 1;
        *puVar1 = *puVar3;
        puVar1 = puVar1 + 1;
      } while (iVar6 < 0xf);
      (&buf_dbgpad_history)[iVar6] = uVar4;
    }
  }
  dbgpad_PutChar(0);
  iVar6 = 0;
  if (0 < g_dbgpad_history_count) {
    puVar5 = &buf_dbgpad_history;
    do {
      if ((*puVar5 & 0xf0) == 0) {
        uVar2 = 0x20;
      }
      else {
        uVar2 = 0x20;
        if ((*puVar5 & 0xf) == 7) {
          uVar2 = 0x4b;
        }
      }
      puVar5 = puVar5 + 1;
      dbgpad_PutChar(uVar2);
      iVar6 = iVar6 + 1;
    } while (iVar6 < g_dbgpad_history_count);
  }
  dbgpad_PutChar(10);
  iVar6 = 0;
  if (0 < g_dbgpad_history_count) {
    puVar5 = &buf_dbgpad_history;
    do {
      uVar4 = *puVar5;
      if ((uVar4 & 0xf0) == 0) {
        uVar2 = 0x20;
        if ((uVar4 & 0xf) == 7) {
          uVar2 = 0x4b;
        }
      }
      else {
        uVar4 = uVar4 & 0xf;
        if (uVar4 < 7) {
          if (uVar4 < 5) {
            uVar2 = 0x50;
            if (uVar4 != 3) {
              uVar2 = 0x20;
            }
          }
          else {
            uVar2 = 0x4b;
          }
        }
        else {
          uVar2 = 0x20;
          if (uVar4 == 7) {
            uVar2 = 0x50;
          }
        }
      }
      puVar5 = puVar5 + 1;
      dbgpad_PutChar(uVar2);
      iVar6 = iVar6 + 1;
    } while (iVar6 < g_dbgpad_history_count);
  }
  dbgpad_PutChar(10);
  iVar6 = 0;
  if (0 < g_dbgpad_history_count) {
    puVar5 = &buf_dbgpad_history;
    do {
      uVar4 = *puVar5;
      if ((uVar4 & 0xf0) == 0) {
        uVar4 = uVar4 & 0xf;
        if (uVar4 < 7) {
          if (uVar4 < 5) {
            uVar2 = 0x50;
            if (uVar4 != 3) {
              uVar2 = 0x20;
            }
          }
          else {
            uVar2 = 0x4b;
          }
        }
        else {
          uVar2 = 0x20;
          if (uVar4 == 7) {
            uVar2 = 0x50;
          }
        }
      }
      else {
        switch(uVar4 & 0xf) {
        case 1:
        case 3:
        case 5:
        case 7:
          uVar2 = 0x4f;
          break;
        case 2:
        case 6:
          uVar2 = 0x50;
          break;
        case 4:
          uVar2 = 0x4b;
          break;
        default:
          uVar2 = 0x20;
        }
      }
      puVar5 = puVar5 + 1;
      dbgpad_PutChar(uVar2);
      iVar6 = iVar6 + 1;
    } while (iVar6 < g_dbgpad_history_count);
  }
  dbgpad_PutChar(10);
  iVar6 = 0;
  if (0 < g_dbgpad_history_count) {
    do {
      uVar4 = (&buf_dbgpad_history)[iVar6];
      if ((uVar4 & 0xf0) == 0) {
        switch(uVar4 & 0xf) {
        case 1:
        case 3:
        case 5:
        case 7:
          uVar2 = 0x4f;
          break;
        case 2:
        case 6:
          uVar2 = 0x50;
          break;
        case 4:
          uVar2 = 0x4b;
          break;
        default:
          uVar2 = 0x20;
        }
      }
      else {
        FntPrint(s__cff0_801e9004,param_2,param_3,param_4);
        uVar4 = (&buf_dbgpad_history)[iVar6] & 0xf0;
        if (uVar4 == 0x50) {
          uVar2 = 0x43;
        }
        else if (uVar4 < 0x51) {
          if (uVar4 == 0x20) {
            uVar2 = 0x47;
          }
          else if (uVar4 < 0x21) {
            uVar2 = 0x42;
            if (uVar4 != 0x10) {
              uVar2 = 0x20;
            }
          }
          else {
            uVar2 = 0x45;
            if (uVar4 != 0x40) {
              uVar2 = 0x20;
            }
          }
        }
        else if (uVar4 == 0x80) {
          uVar2 = 0x44;
        }
        else if (uVar4 < 0x81) {
          uVar2 = 0x48;
          if (uVar4 != 0x60) {
            uVar2 = 0x20;
          }
        }
        else if (uVar4 == 0x90) {
          uVar2 = 0x41;
        }
        else {
          uVar2 = 0x46;
          if (uVar4 != 0xa0) {
            uVar2 = 0x20;
          }
        }
      }
      iVar6 = iVar6 + 1;
      dbgpad_PutChar(uVar2);
    } while (iVar6 < g_dbgpad_history_count);
  }
  dbgpad_PutChar(10);
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV04_801e9328(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_801e9328_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef pad_state_raw_b40
#undef gsym_801e9004
#undef g_dbgpad_history_count
#undef g_dbgpad_other_fighter_index
#undef g_dbgpad_state
#undef g_dbgpad_history_active
#undef buf_pad_raw_type_code
#undef buf_pad_cur_state
#undef g_fight_mode_flags
#undef g_active_fighter_index
#undef buf_dbgpad_history
#undef FntPrint
#undef dbgpad_ClearHistory
#undef dbgpad_PutChar
