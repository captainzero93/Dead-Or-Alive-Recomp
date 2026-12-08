#include "../doa_port.h"
/* OV00 fx_spawn_particle_with_budget_check_800def44 @0x800def44 size 740 */
#define PTR_DAT_800edf90 ((uint8_t *)DOA_P(DOA_G(uint32_t, 0x800edf90u)))
#define DAT_800edfc0 DOA_G(uint8_t, 0x800edfc0u)
#define g_fighter_pos_offset_x DOA_G(uint8_t, 0x80085a48u)
#define _g_fighter_pos_offset_x DOA_G(uint32_t, 0x80085a48u)
#define g_life_max_p1 DOA_G(uint8_t, 0x8008e464u)
#define g_fighter_pos_offset_z DOA_G(uint8_t, 0x80085a4cu)
#define _g_fighter_pos_offset_z DOA_G(uint32_t, 0x80085a4cu)
#define g_fx_particle_slot_active DOA_G(int16_t, 0x8010384eu)   /* asm: signed loads */   /* asm: signed loads */
#define g_p1_00_is_human (*(DOA_Player (*)[2])0x80093c10u)
#define g_fx_dust_timer_tbl DOA_G(uint16_t, 0x800f7084u)
static code *const PopMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001ef50u;
static code *const PushMatrix __attribute__((unused)) = (code *)(uintptr_t)0x8001eeacu;
static code *const copy_words_then_tail_bytes_800133a4 __attribute__((unused)) = (code *)(uintptr_t)0x800133a4u;
static code *const fx_AddParticleSlot __attribute__((unused)) = (code *)(uintptr_t)0x800df228u;
static code *const gte_LoadRotMatrixTrans __attribute__((unused)) = (code *)(uintptr_t)0x8003a260u;
static code *const gte_MulMatrixVec __attribute__((unused)) = (code *)(uintptr_t)0x8003a394u;
#define copy_words_then_tail_bytes_800133a4(...) DOA_CALL(0x800133a4u __VA_OPT__(,) __VA_ARGS__)
#define PushMatrix(...) DOA_CALL(0x8001eeacu __VA_OPT__(,) __VA_ARGS__)
#define PopMatrix(...) DOA_CALL(0x8001ef50u __VA_OPT__(,) __VA_ARGS__)
#define gte_LoadRotMatrixTrans(...) DOA_CALL(0x8003a260u __VA_OPT__(,) __VA_ARGS__)
#define gte_MulMatrixVec(...) DOA_CALL(0x8003a394u __VA_OPT__(,) __VA_ARGS__)
#define fx_AddParticleSlot(...) DOA_CALL(0x800df228u __VA_OPT__(,) __VA_ARGS__)
#define auStack_58 (*(uint8_t (*)[20])DOA_P(_esp + (-88)))
#define uStack_44 (*(uint32_t *)DOA_P(_esp + (-68)))
#define uStack_40 (*(uint32_t *)DOA_P(_esp + (-64)))
#define uStack_3c (*(uint32_t *)DOA_P(_esp + (-60)))
#define asStack_38 (*(int16_t (*)[4])DOA_P(_esp + (-56)))
#define sStack_30 (*(int16_t *)DOA_P(_esp + (-48)))
#define asStack_28 (*(int16_t (*)[2])DOA_P(_esp + (-40)))
#define sStack_24 (*(int16_t *)DOA_P(_esp + (-36)))
#define auStack_20 (*(uint8_t (*)[16])DOA_P(_esp + (-32)))
static uint64_t P_800def44_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t param_1 = (uint32_t)(a0);
    uint32_t uVar1;
    int32_t iVar2;
    uint32_t uVar3;
    char cVar4;
    uint8_t bVar5;
    uint16_t * puVar6;
  uVar1 = (uint)(byte)*(uint8_t *)DOA_P(DOA_G(uint32_t, 0x800edf90u + 4u * (byte)(&DAT_800edfc0)[g_p1_00_is_human[0].hdr.g_player_char_id]) + g_p1_00_is_human[0].hdr.g_player_costume) + (uint)(byte)*(uint8_t *)DOA_P(DOA_G(uint32_t, 0x800edf90u + 4u * (byte)(&DAT_800edfc0)[g_p1_00_is_human[1].hdr.g_player_char_id]) + g_p1_00_is_human[1].hdr.g_player_costume);
  if (uVar1 < 0x104) {
    if (0xfa < uVar1) {
      cVar4 = '\0';
      iVar2 = 0;
      do {
        if (*(short *)DOA_P(((int)&g_fx_particle_slot_active + iVar2)) != 0) {
          cVar4 = cVar4 + '\x01';
        }
        iVar2 = iVar2 + 0x10;
      } while (iVar2 < 0x40);
      if (cVar4 != '\0') {
        return g_doa_last;
      }
    }
    if (0xf0 < uVar1) {
      bVar5 = 0;
      iVar2 = 0;
      do {
        if (*(short *)DOA_P(((int)&g_fx_particle_slot_active + iVar2)) != 0) {
          bVar5 = bVar5 + 1;
        }
        iVar2 = iVar2 + 0x10;
      } while (iVar2 < 0x40);
      if (1 < bVar5) {
        return g_doa_last;
      }
    }
    iVar2 = 0;
    if (0xe6 < uVar1) {
      bVar5 = 0;
      do {
        if (*(short *)DOA_P(((int)&g_fx_particle_slot_active + iVar2)) != 0) {
          bVar5 = bVar5 + 1;
        }
        iVar2 = iVar2 + 0x10;
      } while (iVar2 < 0x40);
      if (2 < bVar5) {
        return g_doa_last;
      }
    }
    uVar1 = param_1 & 0xff;
    PushMatrix();
    iVar2 = uVar1 * 0x1e0 + -0x7ff6cd10;
    copy_words_then_tail_bytes_800133a4(auStack_58,iVar2,0x20);
    gte_LoadRotMatrixTrans(iVar2);
    /* asm 800df0e4..800df170 (Ghidra lost the int32 vector words and the second vector) */
    gte_MulMatrixVec(0,0,0xffffff4c,_esp - 0x38);
    uStack_3c = 0;
    uStack_40 = 0;
    uStack_44 = 0;
    DOA_G(int16_t, _esp - 0x28) = (int16_t)(DOA_G(int32_t, _esp - 0x38) - _g_fighter_pos_offset_x);
    DOA_G(int16_t, _esp - 0x26) = (int16_t)DOA_G(int32_t, _esp - 0x34);
    DOA_G(int16_t, _esp - 0x24) = (int16_t)(DOA_G(int32_t, _esp - 0x30) - _g_fighter_pos_offset_z);
    gte_LoadRotMatrixTrans(_esp - 0x58);
    gte_MulMatrixVec(0,0,0xfffffffa,_esp - 0x38);
    DOA_G(int16_t, _esp - 0x20) = (int16_t)DOA_G(int32_t, _esp - 0x38);
    DOA_G(int16_t, _esp - 0x1e) = (int16_t)DOA_G(int32_t, _esp - 0x34);
    DOA_G(int16_t, _esp - 0x1c) = (int16_t)DOA_G(int32_t, _esp - 0x30);
    PopMatrix();
    fx_AddParticleSlot(_esp - 0x28,_esp - 0x20,0x1814);
    puVar6 = &g_fx_dust_timer_tbl + uVar1;
    *puVar6 = 0x2d;
    uVar3 = (uint)*(ushort *)DOA_P((&g_life_max_p1 + uVar1 * 2));
    uVar1 = (uint)(ushort)g_p1_00_is_human[uVar1].st.g_fighter_hp * 0x2d;
    if (uVar3 == 0) {
      trap(0x1c00);
    }
    if ((uVar3 == 0xffffffff) && (uVar1 == 0x80000000)) {
      trap(0x1800);
    }
    iVar2 = uVar1 / uVar3 + 0x2d;
    *puVar6 = (short)iVar2;
    if (iVar2 * 0x10000 < 0) {
      *puVar6 = 0x5a;
    }
  }
  return g_doa_last;

    return g_doa_last;
}
uint64_t P_OV00_800def44(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t esp = g_doa_sp; g_doa_sp = esp - 16;
    uint64_t r = P_800def44_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);
    g_doa_sp = esp; return r;
}
#undef PTR_DAT_800edf90
#undef DAT_800edfc0
#undef g_fighter_pos_offset_x
#undef _g_fighter_pos_offset_x
#undef g_life_max_p1
#undef g_fighter_pos_offset_z
#undef _g_fighter_pos_offset_z
#undef g_fx_particle_slot_active
#undef g_p1_00_is_human
#undef g_fx_dust_timer_tbl
#undef copy_words_then_tail_bytes_800133a4
#undef PushMatrix
#undef PopMatrix
#undef gte_LoadRotMatrixTrans
#undef gte_MulMatrixVec
#undef fx_AddParticleSlot
#undef auStack_58
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef asStack_38
#undef sStack_30
#undef asStack_28
#undef sStack_24
#undef auStack_20
