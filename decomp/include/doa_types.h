/* doa_types.h: Ghidra builtin names + structs from structs_DOA_all.txt. Offsets are from the spec; gaps are padded. */
#pragma once
#include <stdint.h>
typedef uint8_t undefined; typedef uint8_t undefined1; typedef uint16_t undefined2; typedef uint32_t undefined3; typedef uint32_t undefined4; typedef uint64_t undefined8;
typedef uint8_t byte; typedef uint8_t uchar; typedef uint16_t ushort; typedef uint32_t uint; typedef unsigned long ulong;
typedef int64_t longlong; typedef uint64_t ulonglong; typedef uint8_t bool; typedef void code; typedef uint16_t word; typedef uint32_t dword;

typedef struct DOA_PlayerHeader {
    unsigned char g_player_ctrl_type; /* 0x0 */
    unsigned char g_player_char_id; /* 0x1 */
    unsigned char g_player_costume; /* 0x2 */
    unsigned char g_player_round_wins; /* 0x3 */
} DOA_PlayerHeader; /* size 0x4 */
_Static_assert(sizeof(DOA_PlayerHeader) == 0x4, "DOA_PlayerHeader");

typedef struct DOA_FighterState {
    int g_fighter_pos_x; /* 0x0 */
    int g_fighter_pos_y; /* 0x4 */
    int g_fighter_pos_z; /* 0x8 */
    int g_fighter_anim_speed; /* 0xc */
    int g_fighter_rot_a; /* 0x10 */
    int g_fighter_rot_b; /* 0x14 */
    int g_fighter_rot_y; /* 0x18 */
    int g_fighter_hp; /* 0x1c */
    int g_fighter_hp_delay; /* 0x20 */
    short g_fighter_motion_id; /* 0x24 */
    unsigned char g_fighter_state_main; /* 0x26 */
    unsigned char g_fighter_side_flag; /* 0x27 */
    unsigned char g_fighter_hit_id; /* 0x28 */
    unsigned char g_fighter_action_state; /* 0x29 */
    unsigned char g_fighter_facing_dir; /* 0x2a */
    unsigned char g_fighter_distance_flag; /* 0x2b */
    unsigned char g_fighter_motion_cmd_param; /* 0x2c */
    unsigned char g_fighter_turn_flag; /* 0x2d */
    unsigned char g_fighter_flag_3c42; /* 0x2e */
    unsigned char g_fighter_flag_3c43; /* 0x2f */
    unsigned char g_fighter_turn_state; /* 0x30 */
    unsigned char g_fighter_flag_3c45; /* 0x31 */
    unsigned char g_fighter_flag_3c46; /* 0x32 */
    unsigned char g_fighter_flag_3c47; /* 0x33 */
    unsigned char g_fighter_launched_flag; /* 0x34 */
    unsigned char g_fighter_knockdown_flag; /* 0x35 */
    unsigned char g_fighter_counter_flag; /* 0x36 */
    unsigned char g_fighter_airborne_flag; /* 0x37 */
    unsigned char g_fighter_hold_throw_type; /* 0x38 */
    unsigned char g_fighter_hold_throw_variant; /* 0x39 */
    unsigned char g_fighter_knockback_type; /* 0x3a */
    unsigned char g_fighter_flag_3c4f; /* 0x3b */
    unsigned char g_fighter_hit_reaction_flag; /* 0x3c */
    unsigned char g_fighter_flag_3c51; /* 0x3d */
    unsigned char g_fighter_flag_3c52; /* 0x3e */
    unsigned char g_fighter_flag_3c53; /* 0x3f */
    unsigned char g_fighter_hitsphere_active; /* 0x40 */
    unsigned char g_fighter_flag_3c55; /* 0x41 */
    unsigned char g_fighter_flag_3c56; /* 0x42 */
    unsigned char g_fighter_flag_3c57; /* 0x43 */
    unsigned char g_fighter_active_flag; /* 0x44 */
    unsigned char g_fighter_hit_effect_flag; /* 0x45 */
    unsigned char g_fighter_flag_3c5a; /* 0x46 */
    unsigned char g_fighter_flag_3c5b; /* 0x47 */
    unsigned char g_fighter_turn_src; /* 0x48 */
    unsigned char g_fighter_move_hit_level; /* 0x49 */
    unsigned char g_fighter_flag_3c5e; /* 0x4a */
    unsigned char g_fighter_throw_flag; /* 0x4b */
    unsigned char g_fighter_flag_3c60; /* 0x4c */
    unsigned char g_fighter_damage_flag; /* 0x4d */
    unsigned char g_fighter_damage_hit_flag; /* 0x4e */
    unsigned char g_fighter_rounds_won; /* 0x4f */
    unsigned char g_fighter_ko_flag; /* 0x50 */
    unsigned char g_fighter_flag_3c65[3]; /* 0x51 */
} DOA_FighterState; /* size 0x54 */
_Static_assert(sizeof(DOA_FighterState) == 0x54, "DOA_FighterState");

typedef struct DOA_SndVoice {
    unsigned short f_0; /* 0x0 */
    unsigned short f_2; /* 0x2 */
    unsigned short f_4; /* 0x4 */
    unsigned short f_6; /* 0x6 */
    unsigned short f_8; /* 0x8 */
    unsigned char f_a; /* 0xa */
    uint8_t _padb[0x1];
    unsigned short f_c; /* 0xc */
    unsigned short f_e; /* 0xe */
    unsigned short f_10; /* 0x10 */
    unsigned short f_12; /* 0x12 */
    unsigned short f_14; /* 0x14 */
    unsigned short f_16; /* 0x16 */
    unsigned short f_18; /* 0x18 */
    unsigned short f_1a; /* 0x1a */
    uint8_t _pad1c[0x1];
    unsigned char f_1d; /* 0x1d */
    unsigned short f_1e; /* 0x1e */
    unsigned short f_20; /* 0x20 */
    unsigned short f_22; /* 0x22 */
    unsigned short f_24; /* 0x24 */
    unsigned short f_26; /* 0x26 */
    uint8_t _pad28[0x2];
    unsigned short f_2a; /* 0x2a */
    unsigned short f_2c; /* 0x2c */
    unsigned short f_2e; /* 0x2e */
    unsigned short f_30; /* 0x30 */
    unsigned short f_32; /* 0x32 */
    uint8_t _pad34[0x2];
} DOA_SndVoice; /* size 0x36 */
_Static_assert(sizeof(DOA_SndVoice) == 0x36, "DOA_SndVoice");

typedef struct DOA_SfxEntry {
    unsigned char f_0; /* 0x0 */
    unsigned char f_1; /* 0x1 */
    unsigned char f_2; /* 0x2 */
    unsigned char vol_scale; /* 0x3 */
    short f_4; /* 0x4 */
} DOA_SfxEntry; /* size 0x6 */
_Static_assert(sizeof(DOA_SfxEntry) == 0x6, "DOA_SfxEntry");

typedef struct DOA_CdFileEntry {
    int size_bytes; /* 0x0 */
    unsigned char msf_min; /* 0x4 */
    unsigned char msf_sec; /* 0x5 */
    unsigned char msf_frame; /* 0x6 */
    uint8_t _pad7[0x1];
} DOA_CdFileEntry; /* size 0x8 */
_Static_assert(sizeof(DOA_CdFileEntry) == 0x8, "DOA_CdFileEntry");

typedef struct DOA_ThreadSlot {
    int state; /* 0x0 */
    int wake_arg; /* 0x4 */
} DOA_ThreadSlot; /* size 0x8 */
_Static_assert(sizeof(DOA_ThreadSlot) == 0x8, "DOA_ThreadSlot");

typedef struct DOA_BodyPoint {
    int pos_x; /* 0x0 */
    int pos_y; /* 0x4 */
    int pos_z; /* 0x8 */
} DOA_BodyPoint; /* size 0xc */
_Static_assert(sizeof(DOA_BodyPoint) == 0xc, "DOA_BodyPoint");

typedef struct DOA_SndSeq {
    uint32_t f_0; /* 0x0 */
    uint8_t _pad4[0x11];
    unsigned char f_15; /* 0x15 */
    uint8_t _pad16[0x1];
    unsigned char f_17; /* 0x17 */
    unsigned char f_18; /* 0x18 */
    unsigned char f_19; /* 0x19 */
    unsigned char f_1a; /* 0x1a */
    unsigned char f_1b; /* 0x1b */
    unsigned char f_1c; /* 0x1c */
    unsigned char f_1d; /* 0x1d */
    unsigned char f_1e; /* 0x1e */
    unsigned char f_1f; /* 0x1f */
    uint8_t _pad20[0x2];
    unsigned char f_22; /* 0x22 */
    unsigned char f_23; /* 0x23 */
    uint8_t _pad24[0x2];
    unsigned char f_26; /* 0x26 */
    unsigned char f_27; /* 0x27 */
    uint8_t _pad28[0xf];
    unsigned char f_37; /* 0x37 */
    uint8_t _pad38[0x10];
    short f_48; /* 0x48 */
    short f_4a; /* 0x4a */
    short f_4c; /* 0x4c */
    short f_4e; /* 0x4e */
    uint8_t _pad50[0x8];
    short f_58; /* 0x58 */
    short f_5a; /* 0x5a */
    uint8_t _pad5c[0x4];
    unsigned short f_60; /* 0x60 */
    uint8_t _pad62[0x2e];
    int f_90; /* 0x90 */
    uint8_t _pad94[0x4];
    int f_98; /* 0x98 */
    int f_9c; /* 0x9c */
    int f_a0; /* 0xa0 */
    int f_a4; /* 0xa4 */
    int f_a8; /* 0xa8 */
    int f_ac; /* 0xac */
} DOA_SndSeq; /* size 0xb0 */
_Static_assert(sizeof(DOA_SndSeq) == 0xb0, "DOA_SndSeq");

typedef struct DOA_Player {
    DOA_PlayerHeader hdr; /* 0x0 */
    DOA_FighterState st; /* 0x4 */
} DOA_Player; /* size 0x58 */
_Static_assert(sizeof(DOA_Player) == 0x58, "DOA_Player");

typedef struct DOA_AnimInit {
    unsigned char char_id; /* 0x0 */
    unsigned char costume; /* 0x1 */
    unsigned short pad; /* 0x2 */
    uint32_t data; /* 0x4 */
} DOA_AnimInit; /* size 0x8 */
_Static_assert(sizeof(DOA_AnimInit) == 0x8, "DOA_AnimInit");

typedef struct DOA_AnimTexPair {
    unsigned short c; /* 0x0 */
    unsigned short d; /* 0x2 */
} DOA_AnimTexPair; /* size 0x4 */
_Static_assert(sizeof(DOA_AnimTexPair) == 0x4, "DOA_AnimTexPair");

typedef struct DOA_Rect {
    short x; /* 0x0 */
    short y; /* 0x2 */
    short w; /* 0x4 */
    short h; /* 0x6 */
} DOA_Rect; /* size 0x8 */
_Static_assert(sizeof(DOA_Rect) == 0x8, "DOA_Rect");

typedef struct DOA_VabLoadRec {
    unsigned char slot; /* 0x0 */
    uint8_t _pad1[0x3];
    unsigned int dest; /* 0x4 */
    unsigned int f_8; /* 0x8 */
    unsigned int size; /* 0xc */
} DOA_VabLoadRec; /* size 0x10 */
_Static_assert(sizeof(DOA_VabLoadRec) == 0x10, "DOA_VabLoadRec");

typedef struct DOA_MovieEntry {
    uint8_t _pad0[0x14];
    unsigned int file_entry; /* 0x14 */
    uint8_t _pad18[0x14];
    unsigned int play_frames; /* 0x2c */
} DOA_MovieEntry; /* size 0x30 */
_Static_assert(sizeof(DOA_MovieEntry) == 0x30, "DOA_MovieEntry");

