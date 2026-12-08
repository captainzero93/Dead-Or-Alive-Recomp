/* co_threads.c: guest thread main loops as coroutine natives (DoaCo, doa_port.h). Checked against the asm 12-02. */
#include "../doa_port.h"
#define U8(a)  DOA_G(uint8_t, (a))
#define S16(a) ((int32_t)DOA_G(int16_t, (a)))

/* OV00 game_RunFrameLoop 800aff20 */
int co_800aff20(DoaCo *F)
{
    CO_BEGIN(F)
    DOA_CALL(0x800aff58u);                                  /* game_ClearPlayerSlotPtrs */
    for (;;) {
        CO_SLEEP(F, 1, 1);
        DOA_CALL(0x800b0074u);                              /* game_UpdateRoundOutcome */
    }
    CO_END(F)
}

/* OV00 fighter_RunTaskLoop 800bce8c (jump table 0x80094b78: 0 clear, 1/2/4 update, 3/5 nothing) */
int co_800bce8c(DoaCo *F)
{
    CO_BEGIN(F)
    DOA_CALL(0x800bcf3cu);                                  /* fighter_ClearTaskState */
    for (;;) {
        CO_SLEEP(F, 1, 1);
        switch (U8(0x800943e3u)) {                          /* g_screen_mode */
        case 0: DOA_CALL(0x800bcf3cu); break;
        case 1: case 2: case 4:
            DOA_CALL(0x800bfe78u); DOA_CALL(0x800bd01cu); DOA_CALL(0x800bd108u); DOA_CALL(0x800bd850u); break;
        }
        U8(0x800ef978u) ^= 1;                               /* g_task_toggle */
    }
    CO_END(F)
}

/* OV00 forever_loop_light_setdirection_stage_update_800e21f0 */
int co_800e21f0(DoaCo *F)
{
    CO_BEGIN(F)
    DOA_CALL(0x800e2c84u);
    DOA_CALL(0x8009554cu);
    for (;;) {
        DOA_CALL(0x800e3214u, 0, S16(0x801037d0u), S16(0x801037d2u), U8(0x801037d4u), U8(0x801037d5u), U8(0x801037d6u));
        DOA_CALL(0x800bcc08u);                              /* stage_UpdateTileFromCameraYaw */
        DOA_CALL(0x800e22acu);
        DOA_CALL(0x800e2374u);
        DOA_CALL(0x800e2414u);                              /* stage_UpdateFrame */
        DOA_CALL(0x800e3214u, 0, S16(0x800fc674u), S16(0x800fc676u), U8(0x800fc678u), U8(0x800fc679u), U8(0x800fc67au));
        CO_SLEEP(F, 1, 1);
    }
    CO_END(F)
}

/* OV00 fight_MainLoop_800dbce4 */
int co_800dbce4(DoaCo *F)
{
    uint8_t mode;
    CO_BEGIN(F)
    U8(0x801037f0u) = 1;                                    /* g_fight_mainloop_result */
    for (;;) {
        CO_SLEEP(F, 1, 1);
        mode = U8(0x800943e3u);                             /* g_screen_mode */
        if (mode == 0) {
            if (U8(0x801037f0u) != 0) {
                U8(0x800fff94u) = 0;                        /* g_fight_continue_prompt_flag */
                DOA_CALL(0x800dcfa0u); DOA_CALL(0x800df504u); DOA_CALL(0x800de84cu);
            }
            mode = U8(0x800943e3u);
        }
        if (mode != 0 && mode != 5) {
            DOA_CALL(0x8001eeacu);                          /* PushMatrix */
            DOA_CALL(0x800dbda8u);                          /* fight_UpdateFrame */
            DOA_CALL(0x8001ef50u);                          /* PopMatrix */
        }
        U8(0x801037f0u) = U8(0x800943e3u);
    }
    CO_END(F)
}

/* OV00 fight_MainLoop 800bff2c. The round-state handlers read s0 (= 2 here) and a0-a3 as left by thread_Sleep:
 * CO_CALLK keeps the argument registers, smask sets s0-s2 as the original holds them */
#define U32(a) DOA_G(uint32_t, (a))
int co_800bff2c(DoaCo *F)
{
    CO_BEGIN(F)
    CO_CALLK(F, 1, 0x800bffe8u);                            /* fight_InitMatchByMode (waits), registers as at entry */
    DOA_CALL(0x800c1390u);                                  /* call_8004d2d4_nine_ids */
    F->smask = 7; F->s[0] = 2; F->s[1] = 1; F->s[2] = 3;
    for (;;) {
        CO_SLEEP(F, 2, 1);
        if (U8(0x80093e86u) == 3) {                         /* g_fight_setup_mode */
            CO_CALLK(F, 3, 0x800c0504u);                    /* fight_HandleMatchEndTimer */
            if (U8(0x80093e58u) == 1) DOA_CALL(0x8004d1a8u, 0xd);   /* g_result_screen_flag: thread_Close(0xd) */
        } else if (U8(0x80093e86u) == 2) {
            DOA_CALL(0x800c07c4u);                          /* fight_TickContinueCountdown */
        } else {
            DOA_CALL(0x800c08f8u);                          /* fight_ClearPauseFlag */
            CO_CALLK(F, 4, 0x800c0908u);                    /* fight_DispatchRoundState (waits) */
        }
    }
    CO_END(F)
}

/* OV00 fight_HandleMatchEndTimer 800c0504 */
static void match_end_common(void)
{
    U8(0x80093e58u) = 1; U8(0x80093e86u) = 2;               /* g_result_screen_flag, g_fight_setup_mode */
}
int co_800c0504(DoaCo *F)
{
    uint32_t m;
    CO_BEGIN(F)
    if (U8(0x80085909u) == 1) {                             /* g_fight_end_flag */
        match_end_common();
        U8(0x8008ded3u) = 0; U8(0x800855b8u) = 0; U8(0x80093b3cu) = 0; U8(0x800939deu) = 0xff;
        U8(0x80093c10u) = 0; U8(0x80093c68u) = 0;
        DOA_CALL(0x800c4498u);                              /* stat_CountFighterPlays */
        return CO_DONE;
    }
    if (U32(0x800ef8e4u) == 0) {                            /* g_match_end_timer */
        F->smask = 1; F->s[0] = 1;                          /* set in a delay slot on both paths */
        if (U8(0x80093a71u) == 2) {                         /* g_game_mode */
            U8(0x8008e37cu) = 1;                            /* g_game_paused */
            CO_SLEEP(F, 1, 1);
            U8(0x8008e37cu) = 1;
            CO_SLEEP(F, 2, 1);
            DOA_CALL(0x800c1390u);
            CO_CALL(F, 3, 0x8006b394u, 0, 0, 0, 0);         /* fade_InitPrims (waits) */
            U32(0x800ef8e4u) = 0x3c;
            do {
                CO_SLEEP(F, 4, 1);
                CO_CALL(F, 5, 0x8006b4b0u, 8, 0, 0, 0);     /* fade_SetBrightness(8) */
            } while (--U32(0x800ef8e4u) != 0);
            DOA_CALL(0x8006b57cu);                          /* clear_g_mcard_busy */
        }
        m = U8(0x80093a71u);
        if (m - 3 >= 2 && m - 5 >= 2 && m != 9) CO_CALL(F, 6, 0x8006ae38u, 0, 0, 0, 0);   /* gpu_ClearFrameBuffers */
        match_end_common();
        DOA_CALL(0x800c4498u);
        U8(0x80085909u) = 0;
        return CO_DONE;
    }
    if (U32(0x800ef8e4u) == 0x1e0 || (U32(0x800ef8e4u) == 0x168 && U32(0x800ef8e8u) == 0)) {
        U8(0x80093c10u) = 0; U8(0x80093c68u) = 0; U8(0x8008ded3u) = 0; U8(0x800855b8u) = 0; U8(0x80093b3cu) = 0;
        if (U8(0x80093a71u) == 4) U32(0x800ef8e4u) = 1; else U8(0x800939deu) = 3;
        if (U8(0x80085a3fu) == 0 || U8(0x8008590au) < U8(0x80085a3fu)) {   /* g_team_mode_flag, g_fight_phase_flag */
            if (U8(0x80085909u) == 1) DOA_CALL(0x8006f064u, 0xff, 6);       /* sfx_QueueRequest */
            else CO_CALL(F, 7, 0x80050324u, U8(0x800ebc98u + U8(0x80093c11u + (U8(0x8008e374u) ^ 1) * 0x58u)), 1, 0, 0);   /* cd_PlayTrack */
        }
    }
    U32(0x800ef8e4u)--;
    CO_END(F)
}

/* SLUS title_idle_timeout_reset_screen_80071960: returns 0xff when the idle timer ran out, else 0 */
#define U16(a) DOA_G(uint16_t, (a))
void doa_logf(const char *fmt, ...);
int co_80071960(DoaCo *F)
{
    CO_BEGIN(F)
    F->v[2] = 0;                                            /* result (s1) */
    F->v[3] = 0;                                            /* act (a0) */
    if (U8(0x80092cb8u) == 1) { U16(0x80092bb0u) = 0x708; U8(0x80092cb8u) = 0; }   /* g_title_first_boot_flag, g_title_idle_timer */
    if (((U16(0x8008e390u) | U16(0x8008e398u)) & 0x9ff) != 0) {                     /* g_pad_held_p1 | p2 */
        F->v[3] = 1; U8(0x800940c2u) = 3; U8(0x800939d8u) = 0;                       /* g_menu_state, g_title_substate */
    }
    if (--U16(0x80092bb0u) == 0) { F->v[3] = 1; F->v[2] = 0xff; }
    F->ret = F->v[2];
    if (F->v[3] != 1) return CO_DONE;
    doa_logf("title idle exit: %s\n", F->v[2] == 0xff ? "timeout" : "button");
    F->smask = 1u << 1; F->s[1] = F->v[2];
    CO_CALL(F, 1, 0x80073c38u, 0, 0, 0, 0);                 /* call_thread_close_ten_slots */
    if (F->v[2] == 0xff) {
        U8(0x8008e482u) = 0; U8(0x8008e41au) = 0; U8(0x8008e3ecu) = 0; U8(0x80092878u) = 0; U8(0x80092869u) = 0; U8(0x80092859u) = 0;
        U8(0x800943ddu) = 1;                                /* g_mcard_busy */
        CO_CALL(F, 2, 0x8002713cu, 0, 0, 0, 0);             /* VSync(0) */
        CO_CALL(F, 3, 0x8001876cu, 1, 0, 0, 0);             /* ResetGraph(1) */
        F->smask |= 1; F->s[0] = 0x80093e30u;
        CO_CALL(F, 4, 0x8001d04cu, 0, 0, 0x80093e30u, 0);   /* gs_InitOtHeader(0, 0, &g_ot_table) */
        CO_CALL(F, 5, 0x8001d04cu, 0, 0, 0x80093e44u, 0);
        F->v[0] = 0;                                        /* RECT 0,0 */
        F->v[1] = 0x200u | 0x1e0u << 16;                    /* 512 x 480 */
        CO_CALL(F, 6, 0x80018cfcu, (uint32_t)(uintptr_t)&F->v[0], 0, 0, 0);   /* ClearImage2 */
        CO_CALL(F, 7, 0x80018ae8u, 0, 0, 0, 0);             /* DrawSync(0) */
        U8(0x800943ddu) = 0;
    } else {
        CO_CALL(F, 8, 0x8006af00u, 0, 0, 0, 0);             /* fade_StartTask */
    }
    U8(0x8008e482u) = 0x50; U8(0x8008e41au) = 0x50; U8(0x80092878u) = 0x50; U8(0x80092869u) = 0x50;
    U8(0x800940c2u) = 3;
    U8(0x8008e3ecu) = 0x70; U8(0x80092859u) = 0x70;
    U8(0x800939d8u) = 0; U8(0x80092cb8u) = 1; U8(0x800940d4u) = 0; U8(0x80085900u) = 0;
    F->ret = F->v[2];
    CO_END(F)
}

/* SLUS title_StateLogo 80070ff0: returns 0xff when the logo timed out unattended, else 0 */
#define U32A(a) DOA_G(uint32_t, (a))
#define S16A(a) DOA_G(int16_t, (a))
int co_80070ff0(DoaCo *F)
{
    uint32_t i, b;
    CO_BEGIN(F)
    F->ret = 0;
    if (U8(0x80092cb8u) == 1) {                             /* g_title_first_boot_flag */
        F->smask = 1; F->s[0] = 0;
        CO_CALL(F, 1, 0x8006ae38u, 0, 0, 0, 0);             /* gpu_ClearFrameBuffers */
        U16(0x80092bb0u) = 0xf0; U8(0x80092cb8u) = 0; U8(0x8009286au) = 0; U8(0x800943ddu) = 1;
        CO_CALL(F, 2, 0x8004c8e4u, 5, 0x8012d000u, 0, 0);   /* cd_FadeAndReadFile(5, buffer) */
        CO_CALL(F, 3, 0x8003685cu, 0x8012d000u, 0, 0, 0);   /* load the TIM blocks */
        CO_CALL(F, 4, 0x80018ae8u, 0, 0, 0, 0);             /* DrawSync(0) */
        U8(0x800943ddu) = 0; U8(0x8008590du) = 0;           /* g_mcard_busy, g_title_logo_state */
        for (i = 0; i < 4; i++) {
            b = 0x800939e0u + i * 0x24u;
            U32A(b) = 0x1000000u; U16(b + 8) = 0xff; U16(b + 0xa) = 0xf0; U16(b + 0x10) = 0; U16(b + 0x12) = 0x1f7;
            U8(b + 0x14) = 0; U8(b + 0x15) = 0; U8(b + 0x16) = 0;
            U16(b + 0x18) = 0; U16(b + 0x1a) = 0; U16(b + 0x1c) = 0x1000; U16(b + 0x1e) = 0x2000; U32A(b + 0x20) = 0;
        }
        U16(0x800939e6u) = 0xff10; U16(0x80093a0au) = 0xff10; U16(0x800939ecu) = 0x98; U8(0x800939eeu) = 0; U8(0x800939efu) = 0;
        U16(0x800939e4u) = 0xff00; U16(0x80093a10u) = 0x9a; U8(0x80093a12u) = 0; U8(0x80093a13u) = 0; U16(0x80093a08u) = 0xffff;
        U16(0x80093a34u) = 0x98; U8(0x80093a36u) = 0; U8(0x80093a37u) = 0x78; U16(0x80093a2cu) = 0xff00; U16(0x80093a2eu) = 0;
        U16(0x80093a58u) = 0x9a; U8(0x80093a5au) = 0; U8(0x80093a5bu) = 0x78; U16(0x80093a50u) = 0xffff; U16(0x80093a52u) = 0;
    }
    F->ret = 0;
    if (S16A(0x80092bb0u) < 0x1f) { if (U8(0x8008590du) < 5) U8(0x8008590du) = 0; else U8(0x8008590du) -= 4; }
    else if (U8(0x8008590du) < 0x80) U8(0x8008590du) += 4;
    for (i = 0; i < 4; i++) {
        b = 0x800939e0u + i * 0x24u;
        U8(b + 0x14) = U8(b + 0x15) = U8(b + 0x16) = U8(0x8008590du);
        DOA_CALL(0x8001babcu, b, 0x80093e30u + U32A(0x8008dedcu) * 0x14u, 1);   /* gs_SortSprite */
    }
    if (((U16(0x8008e390u) | U16(0x8008e398u)) & 0x9ff) != 0) {
        if (S16A(0x80092bb0u) >= 0x1f) U16(0x80092bb0u) = 0x1e;
        U8(0x8009286au) = 1;                                /* g_title_logo_flag */
    }
    if (--U16(0x80092bb0u) != 0) return CO_DONE;
    F->v[0] = 0;
    if (U8(0x8009286au) == 0) {
        F->v[0] = 0xff;
    } else {
        U8(0x800940c2u) = 3; U8(0x80092cb8u) = 1; U8(0x800939d8u) = 0;
    }
    CO_CALL(F, 5, 0x8006ae38u, 0, 0, 0, 0);                 /* gpu_ClearFrameBuffers */
    F->ret = F->v[0];                                       /* after the call: job_return puts the callee's v0 in F->ret */
    CO_END(F)
}

/* OV00 fight_MainLoop_800d3ec8 (jump table 0x8009516c: 0 reset, 1 update, 2 prep + update, 3 / 4 round end, 5+ none).
 * Its callees only reach thread_Sleep through error traps (loop_forever_*), so they run nested. */
#define PL(i, o) (0x80093c10u + (uint32_t)(i) * 0x58u + (o))
static void d3ec8_update(void)
{
    DOA_CALL(0x800d4b28u); DOA_CALL(0x800da7ccu);
    if (U8(0x8008e37cu) != 1) DOA_CALL(0x800d66c8u);       /* g_game_paused */
    DOA_CALL(0x800d8898u); DOA_CALL(0x800d4becu); DOA_CALL(0x800d9344u); DOA_CALL(0x800db578u);
    U8(0x800ef935u) = 0; U8(0x800ef936u) = 0; U8(0x800ef937u) = 0;
}
int co_800d3ec8(DoaCo *F)
{
    uint32_t r, o;
    CO_BEGIN(F)
    DOA_CALL(0x800d4200u); DOA_CALL(0x800d9344u); DOA_CALL(0x800db4b4u);
    U8(0x800ef935u) = 0;
    r = (uint32_t)DOA_CALL(0x800161dcu); U8(0x800ef938u) = (uint8_t)((int32_t)r % 3);   /* rand */
    r = (uint32_t)DOA_CALL(0x800161dcu); U8(0x800ef939u) = (uint8_t)((int32_t)r % 3);
    F->smask = 3; F->s[0] = 0xff; F->s[1] = 0x80093c3cu;
    for (;;) {
        CO_SLEEP(F, 1, 1);
        switch (U8(0x800943e3u)) {                          /* g_screen_mode */
        case 0:
            DOA_CALL(0x800d4200u); DOA_CALL(0x800d9344u);
            U8(PL(0, 0x49)) = 0; U8(PL(1, 0x49)) = 0;
            U8(0x800ef959u) = 0xff;
            goto effects;
        case 2:
            r = U8(0x8008e374u);                            /* g_ranking_player_index */
            if (r != 2) {
                o = r ^ 1;
                U8(PL(o, 0x2c)) = (U8(PL(o, 0x2a)) == 0 && U16(PL(o, 0x20)) == 0) ? 0x8f : 0xff;
                U8(PL(o, 0x3a)) = 0; U8(PL(o, 0x4e)) = 0;
                if (U32(PL(r, 8)) == 0) U8(PL(r, 0x2c)) = 0xff;
            }
            /* fall through */
        case 1:
            d3ec8_update();
            break;
        case 3:
            U8(PL(0, 0x2c)) = 0xff; U8(PL(1, 0x2c)) = 0xff;
            break;
        case 4:
            U8(PL(0, 0x2c)) = 0xff; U8(PL(1, 0x2c)) = 0xff;
            DOA_CALL(0x800d4b28u); DOA_CALL(0x800da7ccu); DOA_CALL(0x800d66c8u); DOA_CALL(0x800d4360u);
            DOA_CALL(0x800d8898u); DOA_CALL(0x800d4becu); DOA_CALL(0x800d9344u);
            break;
        default:
            goto effects;
        }
        U8(0x800ef958u) = U8(0x80093e86u);                  /* g_round_end_setup_mode = g_fight_setup_mode */
effects:
        DOA_CALL(0x800de160u);
    }
    CO_END(F)
}

/* SLUS title_ModeLoop 80070ce8: title thread loop (logo / attract / movie / menu / idle states by g_menu_state 800940c2).
 * No inner switch: CO_CALL case labels must belong to the CO_BEGIN switch. */
int co_80070ce8(DoaCo *F)
{
    CO_BEGIN(F)
    U8(0x80085907u) = 0; U8(0x80092cb8u) = 1;               /* g_title_menu_mode, g_title_first_boot_flag */
    for (;;) {
        CO_SLEEP(F, 1, 1);
        F->v[0] = U8(0x800940c2u);                          /* g_menu_state */
        if (F->v[0] == 0) {
            CO_CALL(F, 2, 0x80070ff0u, 1, 0, 0, 0);         /* title_StateLogo */
            if ((int16_t)F->ret == 0xff) { U8(0x800940c2u) = 2; U8(0x80092cb8u) = 1; }
        } else if (F->v[0] == 1) {
            CO_CALL(F, 3, 0x80071404u, 1, 0, 0, 0);         /* title_StateAttract */
            if ((int16_t)F->ret == 0xff) { U8(0x800940c2u) = 4; CO_CALL(F, 4, 0x80070eb8u, 1, 0, 0, 0); U8(0x80092cb8u) = 1; }
        } else if (F->v[0] == 2) {
            CO_CALL(F, 5, 0x80070fc0u, 1, 0, 0, 0);         /* title_LaunchMovieExe */
            if ((int16_t)F->ret == 0xff) { U8(0x800940c2u) = 1; U8(0x80092cb8u) = 1; }
        } else if (F->v[0] == 3) {
            CO_CALL(F, 6, 0x8007157cu, 1, 0, 0, 0);         /* title_StateMenu */
            if ((int16_t)F->ret == 0xff) {
                if (U8(0x80085907u) != 0) {
                    U8(0x80093e80u) = 0;                    /* g_menu_enable_flag */
                    CO_CALL(F, 7, 0x8004d128u, 0, 0, 0, 0); /* thread_ExitSelf */
                    if (U8(0x80085907u) != 0) continue;
                }
                U8(0x800940c2u) = 4; U8(0x80092cb8u) = 1;
                CO_CALL(F, 8, 0x80070eb8u, 1, 0, 0, 0);     /* title_InitFightState */
            }
        } else if (F->v[0] == 4) {
            U16(0x80093c32u) = 0; U16(0x80093c8au) = 0;
            CO_CALL(F, 9, 0x80071960u, 1, 0, 0, 0);         /* title_idle_timeout_reset_screen */
            if ((int16_t)F->ret == 0xff) { U8(0x800940c2u) = 0; U8(0x80092cb8u) = 1; }
        }
    }
    CO_END(F)
}
