/* doa_port.c: runs converted DOA functions in place of the recompiled originals.
 *
 * DOA_PORT env var:  off = disabled,  on = native without checks,  anything else / unset = verify.
 * Verify: the first VERIFY_N calls of each function run native AND original from the same state; the
 * original's result is kept. Any difference in RAM (outside the stack), scratchpad or v0 disables that
 * function for the session and is written to doa_port.log. After VERIFY_N clean calls it runs native only.
 * DOA_PORT=capture: original code only; writes the state at the first call of each function to doa_capture.bin
 * (registers + RAM + scratchpad, delta-encoded) for offline testing (tools/difftest). Untested functions are
 * registered too, for capture only.
 */
#include "doa_port_rt.h"
#include "cpu_state.h"
#include "func_override.h"
#include "psx_cycles.h"
#include "mod_plugins.h"
#include "mod_netplay.h"
#include "netplay_host_profile.h"
#include "netplay_host_catalog.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <setjmp.h>
#include <time.h>

#define VERIFY_N   16
#define RAM_CMP    0x200000u            /* game uses the retail 2 MB */
#define GRAM       ((uint8_t *)(uintptr_t)0x80000000u)
#define GSCR       ((uint8_t *)(uintptr_t)0x1f800000u)
#define STACK_LO   0x8000u              /* stack bytes below entry sp excluded from the compare */
#define KERN_END   0x10000u             /* kernel RAM (IRQ/thread state changes under the original) not compared */

#define DOA_G(type, addr) (*(type *)(uintptr_t)(uint32_t)(addr))
uint32_t g_doa_sp, g_doa_v0, g_doa_v1;
uint8_t doa_void[0x100000];
uint64_t g_doa_last;
uint8_t g_doa_nostk;
void doa_trap(uint32_t code_);
int psx_ram_identity_mapped(void);       /* memory.c local patch */

enum { ST_VERIFY, ST_NATIVE, ST_OFF };
static uint8_t *s_state;
static uint16_t *s_clean;
static int s_mode;                       /* 0 verify, 1 native, 2 capture, 3 audit (verify, then keep re-checking sampled calls) */
static uint32_t *s_ncall, *s_next;       /* audit: calls seen per function, call number of its next check */
static uint32_t s_audits, s_audit_bad;
static uint8_t *s_captured;
static FILE *s_cap;
struct CPUState *g_doa_cpu;            /* guest CPU of the running native code (GTE state lives there) */
uint32_t doa_entry_reg(int r) { return g_doa_cpu ? g_doa_cpu->gpr[r & 31] : 0; }   /* guest register at native entry (read before any guest call) */
uint32_t doa_entry_ra(void) { return g_doa_cpu ? g_doa_cpu->gpr[31] : 0; }   /* $ra of the guest call that entered native code (read before any guest call) */
extern uint8_t doa_void[];
static inline uintptr_t stk_p(uint32_t x)   /* guest stack address -> host (doa_p in doa_port.h): a kuseg $sp (0x0000xxxx) is not identity-mapped */
{ uint32_t p = x & 0x1fffffffu; return p < 0x800000u ? 0x80000000u | p : (p >= 0x1f800000u && p < 0x1f800400u) ? p : (uintptr_t)doa_void + (p & 0xfffffu); }
static int s_in_verify;
static uint64_t s_credit_req;   /* doa_credit total asked during the current verify's native run (cycn log) */
void doa_credit(uint32_t cycles) { if (!s_in_verify) psx_advance_cycles(cycles); else s_credit_req += cycles; }   /* not inside verify: the original's run there charges the real time */
static int s_verify_idx = -1;     /* registry index under verify */
static uint32_t s_verify_sp;       /* its entry $sp: a call on another stack is another guest thread */
static uint8_t s_sleepy[4096];     /* original switched guest threads while under verify: cannot be compared */
static uint32_t s_abort_callee;        /* the callee that made verify give up (not in doa_safe_guest) */
static jmp_buf s_abort;                  /* verify: native run reached a guest call that is not safe to repeat */
static FILE *s_log;
static uint8_t *s_snap, *s_nat, s_snap_scr[1024], s_nat_scr[1024];

static void logf_(const char *fmt, ...) __attribute__((format(printf, 1, 2)));
#include <stdarg.h>
#include <ctype.h>
static void logf_(const char *fmt, ...)
{
    if (!s_log && !(s_log = fopen("doa_port.log", "w"))) return;
    va_list ap; va_start(ap, fmt); vfprintf(s_log, fmt, ap); va_end(ap); fflush(s_log);
}

void doa_trap(uint32_t c) { logf_("trap %u\n", c); }
void doa_logf(const char *fmt, ...) { if (!s_log && !(s_log = fopen("doa_port.log", "w"))) return; va_list ap; va_start(ap, fmt); vfprintf(s_log, fmt, ap); va_end(ap); fflush(s_log); }

static void run_native(struct CPUState *cpu, const DoaEntry *e)
{
    uint32_t *g = cpu->gpr, sp = g[29];
    uint32_t saved = g_doa_sp; struct CPUState *saved_cpu = g_doa_cpu;
    g_doa_sp = sp; g_doa_cpu = cpu;
    /* stack args through DOA_P: some guest threads run with a kuseg $sp (0x0000xxxx), not identity-mapped on the host */
    uint64_t r = e->fn(g[4], g[5], g[6], g[7], *(uint32_t *)stk_p(sp + 0x10), *(uint32_t *)stk_p(sp + 0x14),
                       *(uint32_t *)stk_p(sp + 0x18), *(uint32_t *)stk_p(sp + 0x1c));
    g_doa_sp = saved; g_doa_cpu = saved_cpu;
    g[2] = (uint32_t)r; g[3] = (uint32_t)(r >> 32);
}

static void report(const DoaEntry *e, uint32_t sp, uint32_t v0o, uint32_t v0n)
{
    logf_("MISMATCH %s @%08x call %u sp %08x", e->name, e->addr, s_clean[e - doa_table] + 1u, sp);
    if (e->retv && v0o != v0n) logf_(" v0 orig %08x native %08x", v0o, v0n);
    logf_("\n");
    int shown = 0;
    for (uint32_t i = KERN_END; i < RAM_CMP && shown < 8; i++) {
        uint32_t a = 0x80000000u + i;
        if (a >= sp - STACK_LO && a < sp + 0x20) { i = sp + 0x20 - 0x80000000u - 1; continue; }
        if (GRAM[i] == s_nat[i]) continue;
        uint32_t j = i; while (j < RAM_CMP && GRAM[j] != s_nat[j] && j - i < 16) j++;
        logf_("  %08x:", a);
        for (uint32_t k = i; k < j; k++) logf_(" %02x/%02x", GRAM[k], s_nat[k]);
        logf_("   (orig/native)\n");
        i = j; shown++;
    }
    for (int i = 0; i < 1024; i++)
        if (GSCR[i] != s_nat_scr[i]) { logf_("  scratch %08x: %02x/%02x\n", 0x1f800000u + i, GSCR[i], s_nat_scr[i]); break; }
}

static int in_env(const char *var, uint32_t addr)   /* addr listed in a comma env list like DOA_PORT_FORCE */
{
    const char *f = getenv(var); char k[12];
    if (!f) return 0;
    snprintf(k, sizeof k, "%08x", addr); return strstr(f, k) != 0;
}
static int is_forced(uint32_t addr) { return in_env("DOA_PORT_FORCE", addr); }

static uint64_t s_cyc_sum[4096]; static uint32_t s_cyc_n[4096], s_cyc_min[4096], s_cyc_max[4096];   /* guest cycles of the original per verify (exit summary "cyc") */
static int verify(struct CPUState *cpu, int idx)
{
    const DoaEntry *e = &doa_table[idx];
    uint32_t sp = cpu->gpr[29];
    static struct CPUState save;
    memcpy(s_snap, GRAM, RAM_CMP); memcpy(s_snap_scr, GSCR, 1024);
    save = *cpu;
    uint32_t keep_sp = g_doa_sp; struct CPUState *keep_cpu = g_doa_cpu;
    const int keep_vi = s_verify_idx; const uint32_t keep_vsp = s_verify_sp; s_verify_idx = idx; s_verify_sp = sp;
    if (setjmp(s_abort)) {
        /* native code was about to call driver/hardware code: undo its RAM writes, run the original only */
        { static uint8_t said3[4096]; if (!said3[idx] && is_forced(e->addr)) { said3[idx] = 1; logf_("verify abort (calls %08x) %s\n", s_abort_callee, e->name); } }
        g_doa_sp = keep_sp; g_doa_cpu = keep_cpu;
        memcpy(GRAM, s_snap, RAM_CMP); memcpy(GSCR, s_snap_scr, 1024);
        *cpu = save;
        s_verify_idx = keep_vi; s_verify_sp = keep_vsp;
        s_in_verify = 0;                 /* nothing left to compare: other threads may verify while this original runs */
        func_override_call_original(cpu);
        s_in_verify = 1;
        /* it can never be compared in-game; it passed the offline tests, so after a few tries run it native */
        if (++s_clean[idx] >= 4 && s_state[idx] != ST_NATIVE) { s_state[idx] = ST_NATIVE; logf_("native (calls driver code %08x, offline-tested only) %s\n", s_abort_callee, e->name); }
        if (s_next) s_next[idx] = 0xffffffffu;   /* audit: cannot be compared, stop trying */
        return 1;
    }
    s_credit_req = 0;
    run_native(cpu, e);
    uint64_t credit_req = s_credit_req;
    uint32_t v0n = cpu->gpr[2];
    memcpy(s_nat, GRAM, RAM_CMP); memcpy(s_nat_scr, GSCR, 1024);
    memcpy(GRAM, s_snap, RAM_CMP); memcpy(GSCR, s_snap_scr, 1024);
    *cpu = save;
    uint64_t cyc0 = psx_cycle_count;
    func_override_call_original(cpu);    /* the original's state is the one that stands */
    { uint64_t dc = psx_cycle_count - cyc0; s_cyc_sum[idx] += dc; s_cyc_n[idx]++; if (dc < s_cyc_min[idx] || !s_cyc_min[idx]) s_cyc_min[idx] = (uint32_t)dc; if (dc > s_cyc_max[idx]) s_cyc_max[idx] = (uint32_t)dc;
      static uint32_t s_cyclog_n; if (s_cyclog_n < 4000 && in_env("DOA_CYCLOG", e->addr)) { s_cyclog_n++; logf_("cycn %08x a %08x %08x %08x %08x dc %llu req %llu\n", e->addr, save.gpr[4], save.gpr[5], save.gpr[6], save.gpr[7], (unsigned long long)dc, (unsigned long long)credit_req); } }   /* DOA_CYCLOG=addr,..: per-call args + original cycles (cost models) */
    s_verify_idx = keep_vi; s_verify_sp = keep_vsp;
    uint32_t v0o = cpu->gpr[2];
    if (s_sleepy[idx]) {                 /* other threads ran inside the original: RAM cannot be compared */
        if (s_sleepy[idx] == 1) { s_sleepy[idx] = 2; logf_("verify impossible (original switches threads) %s\n", e->name); }
        if (s_state[idx] != ST_NATIVE) s_state[idx] = ST_OFF;
        if (s_next) s_next[idx] = 0xffffffffu;
        return 1;
    }
    /* library/IRQ-only RAM (sound, CD, pad, vsync state) changes under the original: take it as-is */
    for (int i = 0; doa_noise[i][1]; i++)
        memcpy(s_nat + (doa_noise[i][0] - 0x80000000u), GRAM + (doa_noise[i][0] - 0x80000000u), doa_noise[i][1] - doa_noise[i][0]);
    /* compare RAM outside [sp - STACK_LO, sp + 0x20) */
    uint32_t lo = sp - STACK_LO - 0x80000000u, hi = sp + 0x20 - 0x80000000u;
    if (lo > RAM_CMP) lo = hi = RAM_CMP;
    if (hi > RAM_CMP) hi = RAM_CMP;
    if (lo < KERN_END) lo = KERN_END;
    int bad = (e->retv && v0o != v0n) || (lo > KERN_END && memcmp(GRAM + KERN_END, s_nat + KERN_END, lo - KERN_END)) || memcmp(GRAM + hi, s_nat + hi, RAM_CMP - hi)
              || memcmp(GSCR, s_nat_scr, 1024);
    if (bad) { report(e, sp, v0o, v0n);
        logf_("  entry a0-a3 %08x %08x %08x %08x ra %08x  gte lzcs/lzcr at entry %08x/%08x, after original %08x/%08x\n", save.gpr[4], save.gpr[5], save.gpr[6], save.gpr[7], save.gpr[31],
              save.gte_data[30], save.gte_data[31], cpu->gte_data[30], cpu->gte_data[31]); s_state[idx] = ST_OFF; if (s_ncall) { s_audit_bad++; logf_("  (audit: call %u of this function)\n", s_ncall[idx]); } }
    else { if (++s_clean[idx] == 1 && is_forced(e->addr)) logf_("first call matched %s\n", e->name);
           if (s_clean[idx] >= VERIFY_N && s_state[idx] != ST_NATIVE) { s_state[idx] = ST_NATIVE; logf_("ok %s\n", e->name); } }
    if (s_clean[idx] > 60000) s_clean[idx] = VERIFY_N;
    return 1;
}

/* capture mode: state at the first call of each function, then the original runs */
/* record: "DOA2", addr, gpr[32], then RAM+scratchpad XOR the previous record's, as (zero run u32, literal len u32,
 * literal bytes) pairs until RAM_CMP + 1024 bytes are covered. Consecutive states differ little, so records are small. */
static uint8_t *s_prev;
static int capture(struct CPUState *cpu, int idx)
{
    if (s_captured[idx] || (!s_cap && !(s_cap = fopen("doa_capture.bin", "wb")))) return 0;
    s_captured[idx] = 1;
    uint8_t *cur = s_nat;                                   /* scratch buffer, unused in capture mode */
    memcpy(cur, GRAM, RAM_CMP); memcpy(cur + RAM_CMP, GSCR, 1024);
    uint32_t h[2] = {0x32414f44u, doa_table[idx].addr};
    fwrite(h, 4, 2, s_cap); fwrite(cpu->gpr, 4, 32, s_cap);
    const uint32_t n = RAM_CMP + 1024;
    for (uint32_t i = 0; i < n; i++) cur[i] ^= s_prev[i];
    for (uint32_t i = 0; i < n;) {
        uint32_t z = i; while (z < n && !cur[z]) z++;
        uint32_t l = z; while (l < n && (cur[l] || (l + 8 < n && (cur[l + 1] | cur[l + 2] | cur[l + 3] | cur[l + 4])))) l++;
        uint32_t r[2] = {z - i, l - z};
        fwrite(r, 4, 2, s_cap); fwrite(cur + z, 1, l - z, s_cap);
        i = l;
    }
    memcpy(s_prev, GRAM, RAM_CMP); memcpy(s_prev + RAM_CMP, GSCR, 1024);
    fflush(s_cap);
    return 0;
}

int doa_resident(int idx)
{
    const DoaEntry *e = &doa_table[idx];
    for (int w = 0; w < 4; w++) if (DOA_G(uint32_t, e->addr + 4u * w) != e->guard[w]) return 0;
    return 1;
}

typedef int (*DoaCoFn)(DoaCo *);
static DoaCoFn *s_co;
static int s_tblwatch;
extern int doa_viewshot_in, doa_viewshot_every, doa_viewshot_left;   /* doa_view.c */
static const DoaEntry *s_last_native;   /* last function entered native from guest code (doa_enter) */                            /* per registry index, NULL = ordinary native (coroutines below) */
static uint32_t s_natcalls[4096];   /* native calls of untested functions (exit summary "native N name") */
int doa_is_native(int idx) { int r = s_state && s_state[idx] == ST_NATIVE && !(s_co && s_co[idx]); if (r && !doa_table[idx].tested) s_natcalls[idx]++; return r; }


/* ---- native runs on fibers ------------------------------------------------------------------------------
 * A trusted native function runs on its own host fiber. When it calls original (guest) code it does not nest a
 * dispatch (DOA's thread scheduler would switch guest threads inside it and never come back): the fiber parks,
 * the hook hands the call to the normal dispatcher (redirect = odd pc, psxrecomp local patch), and the callee
 * returns to DOA_RET_ADDR, whose override resumes the fiber parked at that $sp. Other guest threads, and other
 * native functions, run freely meanwhile. */
#define DOA_RET_ADDR  0x807ff000u          /* above the game's 2 MB: never real code */
#define DOA_RET_ADDR2 0x807ff008u          /* called by the stub at DOA_RET_ADDR if an interpreted callee returns there */
#define FIBER_STACK   (256 * 1024)
#ifdef _WIN32
#include <intrin.h>
__declspec(dllimport) void *__stdcall ConvertThreadToFiber(void *);
__declspec(dllimport) void *__stdcall CreateFiber(size_t, void (__stdcall *)(void *), void *);
__declspec(dllimport) void __stdcall SwitchToFiber(void *);
__declspec(dllimport) void __stdcall DeleteFiber(void *);
__declspec(dllimport) int __stdcall IsThreadAFiber(void);
static void *fiber_self_main(void)
{
    if (IsThreadAFiber()) return (void *)__readgsqword(0x20);     /* NT_TIB.FiberData */
    return ConvertThreadToFiber(NULL);
}
#define FIBER_PROC void __stdcall
#define fiber_new(fn, arg) CreateFiber(FIBER_STACK, fn, arg)
#define fiber_switch(f) SwitchToFiber(f)
#else  /* POSIX (offline builds): ucontext */
#include <ucontext.h>
typedef struct { ucontext_t uc; } PFib;
static PFib s_pmain;
static void *s_pcur = &s_pmain;
static void *fiber_self_main(void) { return s_pcur; }
#define FIBER_PROC void
static void *fiber_new(void (*fn)(void *), void *arg)
{
    PFib *f = calloc(1, sizeof *f); getcontext(&f->uc);
    f->uc.uc_stack.ss_sp = malloc(FIBER_STACK); f->uc.uc_stack.ss_size = FIBER_STACK;
    makecontext(&f->uc, (void (*)(void))fn, 1, arg); return f;
}
static void fiber_switch(void *to) { PFib *from = s_pcur; s_pcur = to; swapcontext(&from->uc, &((PFib *)to)->uc); }
#endif

enum { JOB_IDLE, JOB_RUN, JOB_CALL, JOB_DONE };
typedef struct Job {
    void *fiber;
    int state;
    const DoaEntry *e;
    uint32_t a[8];                 /* entry arguments, then outgoing guest call arguments */
    uint32_t entry_sp, entry_ra;
    uint32_t call_addr, call_sp;   /* parked on a guest call: target and the $sp it was made with */
    uint64_t ret;                  /* native result / guest call result */
    int nostk;                     /* stack-arg words the guest call must not write (4 = none written) */
    void *home;                    /* the fiber that started or last resumed this job: where it yields back to.
                                    * psxrecomp keeps a preempted guest thread on its own host fiber, so "the dispatcher" is
                                    * not one fixed fiber (a fixed one resumed the wrong thread: replay freeze/crash 12-02) */
    struct Job *next;              /* parked list */
} Job;
static void *s_main_fiber;            /* the dispatcher thread as a fiber, made on first use */
static int s_fibers;                  /* return hooks registered: trusted natives run on fibers */
static Job *s_free, *s_parked;
/* last job events, written to the log when a return finds no parked job (round-end crash 12-02) */
static struct { char what; uint32_t fn, addr, sp, ra; } s_ev[8192]; static unsigned s_evn;
static void ev(char what, uint32_t fn, uint32_t addr, uint32_t sp, uint32_t ra)
{ unsigned i = s_evn++ & 8191u; s_ev[i].what = what; s_ev[i].fn = fn; s_ev[i].addr = addr; s_ev[i].sp = sp; s_ev[i].ra = ra; }
static void ev_dump(void)
{   /* from the last park of fighter_UpdatePlayerFrame before the newest one */
    unsigned lo = s_evn > 8192 ? s_evn - 8192 : 0, from = lo;
    for (unsigned k = lo; k + 1 < s_evn; k++) if (s_ev[k & 8191u].what == 'P' && s_ev[k & 8191u].fn == 0x800a5884u) from = k;
    if (from > 4) from -= 4;
    for (unsigned k = from; k < s_evn; k++)
        logf_("  ev %c fn %08x addr %08x sp %08x ra %08x\n", s_ev[k & 8191u].what, s_ev[k & 8191u].fn, s_ev[k & 8191u].addr, s_ev[k & 8191u].sp, s_ev[k & 8191u].ra);
}
/* rollback-netplay safety: native jobs parked on a guest call hold host stack state that a savestate does not capture */
int doa_port_parked(uint32_t *first_fn) { int n = 0; for (Job *q = s_parked; q; q = q->next) { if (!n && first_fn) *first_fn = q->e->addr; n++; } return n; }
static Job *s_cur_job;             /* job whose fiber is running (NULL on the dispatcher fiber) */

static FIBER_PROC job_main(void *arg)
{
    Job *j = arg;
    for (;;) {
        g_doa_sp = j->entry_sp;
        j->ret = j->e->fn(j->a[0], j->a[1], j->a[2], j->a[3], j->a[4], j->a[5], j->a[6], j->a[7]);
        j->state = JOB_DONE;
        fiber_switch(j->home);
    }
}

/* back on the dispatcher fiber after a job switched out: finish the call or hand its guest call over */
static int job_settle(struct CPUState *cpu, Job *j)
{
    uint32_t *g = cpu->gpr;
    s_cur_job = NULL;
    if (j->state == JOB_DONE) {
        ev('D', j->e->addr, 0, j->entry_sp, j->entry_ra);
        g[2] = (uint32_t)j->ret; g[3] = (uint32_t)(j->ret >> 32);
        g[29] = j->entry_sp; g[31] = j->entry_ra;
        cpu->pc = j->entry_ra | 1u;                      /* explicit redirect: resume the native function's caller */
        psx_advance_cycles((uint32_t)j->e->credit);
        j->state = JOB_IDLE; j->next = s_free; s_free = j;
        return 1;
    }
    /* JOB_CALL: run the guest callee on the real dispatcher, returning to DOA_RET_ADDR */
    for (int i = 0; i < 4 - j->nostk; i++) *(uint32_t *)stk_p(j->call_sp + 0x10 + 4 * i) = j->a[4 + i];   /* only the words the call has */
    g[4] = j->a[0]; g[5] = j->a[1]; g[6] = j->a[2]; g[7] = j->a[3];
    g[29] = j->call_sp; g[31] = DOA_RET_ADDR; g[25] = j->call_addr;   /* t9 = target, as a jalr would leave it */
    cpu->pc = j->call_addr | 1u;
    {   /* a job still parked at this same $sp never got its return: its guest callee left with thread_ExitSelf or the
         * thread was restarted under it (ranking 800758b0 exits its thread on triangle under native 80075808).
         * Drop it: it can never be resumed. Windows: delete its fiber and recycle the Job; POSIX: leak it. */
        static int said;
        for (Job **pp = &s_parked; *pp; ) {
            Job *q = *pp;
            if (q->call_sp != j->call_sp) { pp = &q->next; continue; }
            if (said++ < 20) logf_("stale parked job dropped: %s calling %08x at sp %08x, now %s calling %08x there\n", q->e->name, q->call_addr, q->call_sp, j->e->name, j->call_addr);
            *pp = q->next;
#ifdef _WIN32
            DeleteFiber(q->fiber); q->fiber = fiber_new(job_main, q);
            if (q->fiber) { q->state = JOB_IDLE; q->next = s_free; s_free = q; }
#endif
        }
    }
    j->next = s_parked; s_parked = j;
    ev('P', j->e->addr, j->call_addr, j->call_sp, 0);
    return 1;
}

static int traced(int idx)   /* in DOA_PORT_TRACE (cached per registry index: 0 unchecked, 1 yes, 2 no) */
{
    static uint8_t t[4096];
    if (!t[idx]) t[idx] = in_env("DOA_PORT_TRACE", doa_table[idx].addr) ? 1 : 2;
    return t[idx] == 1;
}
static unsigned s_co_trace_n;   /* co steps logged for DOA_PORT_TRACE coroutines (capped) */

static void ret_stub(void)   /* return stub (RAM may have been cleared since boot): jal DOA_RET_ADDR2; nop */
{
    if (DOA_G(uint32_t, DOA_RET_ADDR) != (0x0c000000u | ((DOA_RET_ADDR2 & 0x0fffffffu) >> 2))) {
        DOA_G(uint32_t, DOA_RET_ADDR) = 0x0c000000u | ((DOA_RET_ADDR2 & 0x0fffffffu) >> 2);
        DOA_G(uint32_t, DOA_RET_ADDR + 4) = 0;
    }
}

/* ---- coroutine natives (DoaCo, doa_port.h): the DoaCo sits at fsp+0x20 in a frame below the entry $sp; waiting
 * calls go out through the dispatcher with ra = DOA_RET_ADDR and $sp = fsp, and job_return finds the DoaCo there */
int co_800aff20(DoaCo *), co_800bce8c(DoaCo *), co_800e21f0(DoaCo *), co_800dbce4(DoaCo *), co_800bff2c(DoaCo *), co_800c0504(DoaCo *), co_80071960(DoaCo *), co_80070ff0(DoaCo *), co_800a5508(DoaCo *), co_8006b000(DoaCo *), co_800d3ec8(DoaCo *), co_800c6df8(DoaCo *), co_80070ce8(DoaCo *), co_800acf24(DoaCo *), co_800b0b44(DoaCo *), co_8006b5b4(DoaCo *);   /* src/co_threads.c, game.c, fade.c, gen/OV00_800c6df8.c */
static const struct { const char *name; DoaCoFn fn; uint32_t frame; } s_co_list[] = {   /* frame: bytes the original reserved for stack locals, kept above the DoaCo */
    { "OV00:game_RunFrameLoop", co_800aff20 },
    { "OV00:fighter_RunTaskLoop", co_800bce8c },
    { "OV00:forever_loop_light_setdirection_stage_update_800e21f0", co_800e21f0 },
    { "OV00:fight_MainLoop_800dbce4", co_800dbce4 },
    { "OV00:fight_MainLoop", co_800bff2c },
    { "OV00:fight_HandleMatchEndTimer", co_800c0504 },
    { "SLUS:title_idle_timeout_reset_screen_80071960", co_80071960 },
    { "SLUS:title_StateLogo", co_80070ff0 },
    { "OV00:game_FightMainLoop", co_800a5508 },
    { "SLUS:fade_TaskLoop", co_8006b000, 0x40 },
    { "OV00:fight_MainLoop_800d3ec8", co_800d3ec8 },
    { "OV00:fight_UpdateAllFighters", co_800c6df8 },
    { "SLUS:title_ModeLoop", co_80070ce8 },
    { "OV00:game_DrawMainLoop", co_800acf24 },
    { "OV00:game_RunMainLoop", co_800b0b44 },
    { "SLUS:game_MainLoop", co_8006b5b4 },
};
#define CO_MAGIC 0x4f43414fu                     /* "OACO" */
#define CO_SIZE (((uint32_t)sizeof(DoaCo) + 7u) & ~7u)
static uint32_t *s_co_frame;                     /* per registry index: locals area above the DoaCo */
static int co_run(struct CPUState *cpu, DoaCo *F)
{
    uint32_t *g = cpu->gpr, fsp = (uint32_t)(uintptr_t)F - 0x20u;
    uint32_t keep_sp = g_doa_sp; struct CPUState *keep_cpu = g_doa_cpu; Job *keep_job = s_cur_job;
    g_doa_sp = fsp; g_doa_cpu = cpu; s_cur_job = NULL;          /* non-waiting calls inside run nested */
    /* nested calls from the body return to a real code address, never DOA_RET_ADDR (an interpreted callee returning
     * there would resume this coroutine re-entrantly): the caller's $ra, or for a thread entry the function itself */
    g[31] = (F->ra & 0x1fffffffu) - 0x10000u < 0x1f0000u ? F->ra : doa_table[F->idx].addr;
    int r = s_co[F->idx](F);
    g_doa_sp = keep_sp; g_doa_cpu = keep_cpu; s_cur_job = keep_job;
    if (traced(F->idx) && (r != CO_DONE || F->st) && s_co_trace_n < 400) { s_co_trace_n++;   /* skip calls that finished without a guest call */
        if (r == CO_DONE) logf_("co %s done ret %08x\n", doa_table[F->idx].name, (uint32_t)F->ret);
        else logf_("co %s step %u call %08x a0 %08x a1 %08x sp %08x\n", doa_table[F->idx].name, F->st, F->call, F->a[0], F->a[1], (uint32_t)(uintptr_t)F - 0x20u); }
    psx_advance_cycles((uint32_t)doa_table[F->idx].credit);
    if (r == CO_DONE) {
        g[2] = (uint32_t)F->ret; g[3] = (uint32_t)(F->ret >> 32);
        g[29] = F->esp; g[31] = F->ra; cpu->pc = F->ra | 1u;
        for (int i = 0; i < 8; i++) g[16 + i] = F->se[i];
        F->magic = 0;
        return 1;
    }
    ret_stub();
    if (!F->keep) { g[4] = F->a[0]; g[5] = F->a[1]; g[6] = F->a[2]; g[7] = F->a[3]; }
    for (int i = 0; i < 8; i++) if (F->smask >> i & 1) g[16 + i] = F->s[i];   /* callee-saved regs the original holds here */
    g[29] = fsp; g[31] = DOA_RET_ADDR; g[25] = F->call; cpu->pc = F->call | 1u;
    return 1;
}
static int co_start(struct CPUState *cpu, int idx)
{
    uint32_t *g = cpu->gpr, esp = g[29];
    DoaCo *F = (DoaCo *)(uintptr_t)((esp - s_co_frame[idx] - CO_SIZE) & ~7u);   /* callee frames start 0x20 below it */
    static uint8_t said[4096];
    if (!said[idx]) { said[idx] = 1; logf_("co start %s sp %08x\n", doa_table[idx].name, esp); }
    memset(F, 0, sizeof *F);
    F->magic = CO_MAGIC; F->idx = (uint32_t)idx; F->ra = g[31]; F->esp = esp;
    F->a[0] = g[4]; F->a[1] = g[5]; F->a[2] = g[6]; F->a[3] = g[7];     /* entry arguments */
    for (int i = 0; i < 8; i++) F->se[i] = g[16 + i];
    return co_run(cpu, F);
}

static int job_start(struct CPUState *cpu, int idx)
{
    uint32_t *g = cpu->gpr, sp = g[29];
    void *self = fiber_self_main();          /* the fiber running this guest thread right now */
    if (!self) { logf_("ConvertThreadToFiber failed\n"); s_fibers = 0; return 0; }
    s_main_fiber = self;
    ret_stub();
    Job *j = s_free;
    if (j) s_free = j->next;
    else { j = calloc(1, sizeof *j); j->fiber = fiber_new(job_main, j); }
    if (!j || !j->fiber) { logf_("fiber alloc failed\n"); return 0; }
    j->e = &doa_table[idx]; j->state = JOB_RUN; j->entry_sp = sp; j->entry_ra = g[31];
    ev('S', j->e->addr, 0, sp, g[31]);
    j->a[0] = g[4]; j->a[1] = g[5]; j->a[2] = g[6]; j->a[3] = g[7];
    for (int i = 0; i < 4; i++) j->a[4 + i] = *(uint32_t *)stk_p(sp + 0x10 + 4u * i);   /* kuseg $sp possible */
    g_doa_cpu = cpu; s_cur_job = j; j->home = self;
    fiber_switch(j->fiber);
    return job_settle(cpu, j);
}

/* override at DOA_RET_ADDR(2): a guest callee returned; resume the job parked at this $sp */
static int job_return(struct CPUState *cpu)
{
    uint32_t sp = cpu->gpr[29];
    Job **pp = &s_parked;
    while (*pp && (*pp)->call_sp != sp) pp = &(*pp)->next;
    if (!*pp && s_co) {
        DoaCo *F = (DoaCo *)(uintptr_t)(sp + 0x20u);
        if (F->magic == CO_MAGIC && F->idx < (uint32_t)doa_table_n && s_co[F->idx]) {
            F->ret = cpu->gpr[2] | (uint64_t)cpu->gpr[3] << 32;
            return co_run(cpu, F);
        }
    }
    if (!*pp) {
        static unsigned nopark; if (++nopark > 3) { if ((nopark & (nopark - 1)) == 0) logf_("return to DOA_RET_ADDR with no parked job x%u\n", nopark); return 0; }
        logf_("return to DOA_RET_ADDR with no parked job, sp %08x v0 %08x\n", sp, cpu->gpr[2]);
        for (Job *q = s_parked; q; q = q->next) logf_("  parked: %s calling %08x at sp %08x\n", q->e->name, q->call_addr, q->call_sp);
        ev_dump();
        return 0;
    }
    Job *j = *pp; *pp = j->next;
    ev('R', j->e->addr, j->call_addr, sp, 0);
    j->ret = cpu->gpr[2] | (uint64_t)cpu->gpr[3] << 32;
    j->state = JOB_RUN; g_doa_cpu = cpu; s_cur_job = j; j->home = fiber_self_main();
    fiber_switch(j->fiber);
    return job_settle(cpu, j);
}

/* inside a job fiber: park on a guest call, come back with its result */
static uint64_t job_call(Job *j, uint32_t addr, const uint32_t *args)
{
    uint32_t keep_sp = g_doa_sp;
    for (int i = 0; i < 8; i++) j->a[i] = args[i];
    j->call_addr = addr; j->call_sp = g_doa_sp; j->state = JOB_CALL;
    fiber_switch(j->home);
    g_doa_sp = keep_sp;
    return j->ret;
}


/* DOA_WATCH=addr,addr,... (up to 8 word addresses): log every change of those words, seen at each native entry and each
 * call made from native code, with the call target and the last function entered native from guest code */
void doa_watch(uint32_t addr, const char *where)
{
    static int n = -1; static uint32_t a[8], v[8]; static unsigned logged;
    if (n < 0) { n = 0; const char *e = getenv("DOA_WATCH"); while (e && *e && n < 8) { a[n] = (uint32_t)strtoul(e, (char **)&e, 16); v[n] = DOA_G(uint32_t, a[n] & ~3u); n++; if (*e == ',') e++; else break; } }
    for (int i = 0; i < n; i++) {
        uint32_t c = DOA_G(uint32_t, a[i] & ~3u);
        if (c != v[i]) { if (logged++ < 300) logf_("watch %08x: %08x -> %08x at %s %08x, last native entry %s\n", a[i], v[i], c, where, addr, s_last_native ? s_last_native->name : "-"); v[i] = c; }
    }
}

/* ---- DOA_BOT=<script file>: scripted pad input for unattended test sessions ---------------------------------------
 * pad_Update (0x8006a73c) is hooked; before it runs, the raw pad-1 buffer (0x8008e3a8) is filled from the script, so the
 * game sees the buttons as from the controller. One script step per line, '#' comments:
 *   wait N                          N game frames
 *   press BTN[+BTN..] [N]           hold N frames (default 3), then 3 frames released
 *   mash BTN[+..] EVERY UNTIL...    press every EVERY frames until the condition (see until)
 *   until COND [TIMEOUT]            COND: ADDR SIZE OP VALUE (OP == != < >) or "enter ADDR" (a registry function entered
 *                                   since this step began); TIMEOUT frames (default 7200) -> logged, script goes on
 *   poke ADDR SIZE VALUE            write guest RAM once
 *   keep ADDR SIZE VALUE / unkeep   write it every frame from now on (one slot)
 *   shot                            widescreen window shot + gfxdump (needs DOA_PORT_TBLDUMP or works alone)
 *   log TEXT                        doa_port.log line with a few state bytes
 *   label NAME / goto NAME          jumps
 *   quit                            end the process
 * Buttons: up down left right x o tri sq start sel l1 l2 r1 r2. */
static uint32_t s_bot_entered[4096];             /* frame of the last doa_enter per registry index (+1) */
static uint32_t s_bot_frame;
static void bot_tick(void);
static void port_summary(void)   /* at exit: untested functions still in verify with clean calls (fewer than VERIFY_N) */
{
    static int done; if (done++) return;
    for (int i = 0; i < doa_table_n; i++)
        if (!doa_table[i].tested && s_state[i] == ST_VERIFY && s_clean[i]) logf_("clean %u %s\n", (unsigned)s_clean[i], doa_table[i].name);
    for (int i = 0; i < doa_table_n; i++)
        if (!doa_table[i].tested && s_natcalls[i]) logf_("native %u %s\n", (unsigned)s_natcalls[i], doa_table[i].name);
    for (int i = 0; i < doa_table_n; i++)
        if (s_cyc_n[i]) logf_("cyc %s n %u mean %llu min %u max %u credit %d\n", doa_table[i].name, s_cyc_n[i], (unsigned long long)(s_cyc_sum[i] / s_cyc_n[i]), s_cyc_min[i], s_cyc_max[i], doa_table[i].credit);
}
static int on_pad_update(struct CPUState *cpu) { bot_tick(); func_override_call_original(cpu); return 1; }
static int s_bot_pad2;   /* set by the first press2: from then on the bot drives raw pad 2 too */
static uint16_t bot_buttons(const char *t)
{
    static const struct { const char *n; uint16_t b; } k[] = { {"up",0x1000},{"down",0x4000},{"left",0x8000},{"right",0x2000},
        {"x",0x40},{"o",0x20},{"tri",0x10},{"sq",0x80},{"start",0x800},{"sel",0x100},{"l1",4},{"l2",1},{"r1",8},{"r2",2} };
    uint16_t b = 0; char w[64]; snprintf(w, sizeof w, "%s", t);
    for (char *p = strtok(w, "+"); p; p = strtok(NULL, "+"))
        for (unsigned i = 0; i < sizeof k / sizeof k[0]; i++) if (!strcmp(p, k[i].n)) b |= k[i].b;
    return b;
}
static uint32_t bot_rd(uint32_t a, int sz) { return sz == 1 ? DOA_G(uint8_t, a) : sz == 2 ? DOA_G(uint16_t, a) : DOA_G(uint32_t, a); }
static void bot_wr(uint32_t a, int sz, uint32_t v) { if (sz == 1) DOA_G(uint8_t, a) = (uint8_t)v; else if (sz == 2) DOA_G(uint16_t, a) = (uint16_t)v; else DOA_G(uint32_t, a) = v; }
static int bot_cond(const char *c, uint32_t since)   /* "ADDR SIZE OP VALUE" or "enter ADDR" */
{
    char op[4]; unsigned a, sz, v;
    if (sscanf(c, "enter %x", &a) == 1) {
        for (int i = 0; i < doa_table_n; i++) if (doa_table[i].addr == a) return s_bot_entered[i] > since;
        return 0;
    }
    if (sscanf(c, "%x %u %3s %x", &a, &sz, op, &v) != 4) return 1;
    uint32_t x = bot_rd(a, (int)sz);
    return !strcmp(op, "==") ? x == v : !strcmp(op, "!=") ? x != v : !strcmp(op, "<") ? x < v : !strcmp(op, ">") ? x > v : 1;
}
static void bot_tick(void)
{
    static char **ln; static int n = -1, pc; static uint32_t t0, hold_until, rel_until, keep_a, keep_v, nexthit; static int keep_sz, keep_cap;
    static uint16_t held;
    s_bot_frame++;
    if (n < 0) {
        n = 0; const char *fn = getenv("DOA_BOT"); FILE *f = fn ? fopen(fn, "r") : NULL; char b[512];
        if (!f) { if (fn) logf_("bot: %s not found\n", fn); return; }
        while (fgets(b, sizeof b, f)) { b[strcspn(b, "\r\n#")] = 0; char *p = b; while (*p == ' ' || *p == '\t') p++; if (!*p) continue;
            ln = realloc(ln, (size_t)(n + 1) * sizeof *ln); ln[n++] = strdup(p); }
        fclose(f); t0 = s_bot_frame; logf_("bot: %d steps\n", n);
    }
    if (keep_sz && (!keep_cap || (int32_t)(bot_rd(keep_a, keep_sz) << (32 - 8 * keep_sz)) > (int32_t)(keep_v << (32 - 8 * keep_sz)))) bot_wr(keep_a, keep_sz, keep_v);   /* cap: only lowers */
    { static int every = -1; if (every < 0) every = getenv("DOA_BOT_SHOT_EVERY") ? atoi(getenv("DOA_BOT_SHOT_EVERY")) : 0;
      if (every > 0 && s_bot_frame % (uint32_t)every == 0) doa_viewshot_in = 1; }
    uint16_t out = 0, out2 = 0;
    for (int guard = 0; pc < n && guard < 64; guard++) {
        const char *l = ln[pc]; char cmd[16] = "", a1[64] = "", rest[256] = ""; unsigned x, y, z; int k;
        sscanf(l, "%15s %63s %255[^\n]", cmd, a1, rest);
        uint32_t el = s_bot_frame - t0;
        #define NEXT() do { pc++; t0 = s_bot_frame; hold_until = rel_until = 0; } while (0)
        if (!strcmp(cmd, "wait")) { if (el < (uint32_t)atoi(a1)) break; NEXT(); continue; }
        if (!strcmp(cmd, "press") || !strcmp(cmd, "press2")) {   /* press2: pad 2 */
            int fr = rest[0] ? atoi(rest) : 3;
            if (!hold_until) { held = bot_buttons(a1); hold_until = (uint32_t)fr; rel_until = (uint32_t)fr + 3; }
            if (el < hold_until) { if (cmd[5]) { out2 = held; s_bot_pad2 = 1; } else out = held; break; }
            if (el < rel_until) break;
            NEXT(); continue;
        }
        if (!strcmp(cmd, "mash") || !strcmp(cmd, "until")) {   /* until COND [TO] / mash BTN EVERY COND [TO] */
            char cond[220]; int every = 20; unsigned to = 7200;
            if (cmd[0] == 'm') sscanf(rest, "%d %199[^\n]", &every, cond); else snprintf(cond, sizeof cond, "%s %s", a1, rest);
            int fields = 0; for (char *q = cond; *q; q++) if (*q == ' ' && q[1] && q[1] != ' ') fields++;
            if ((!strncmp(cond, "enter", 5) && fields == 2) || fields == 4) { char *sp = strrchr(cond, ' '); to = (unsigned)atoi(sp + 1); *sp = 0; }
            if (bot_cond(cond, t0)) { logf_("bot %u: done: %s\n", s_bot_frame, l); NEXT(); continue; }
            if (el > to) { logf_("bot %u: TIMEOUT %s\n", s_bot_frame, l); NEXT(); continue; }
            if (cmd[0] == 'm' && el % (uint32_t)every < 3) out = bot_buttons(a1);
            break;
        }
        if (!strcmp(cmd, "poke") && sscanf(l, "poke %x %u %x", &x, &y, &z) == 3) { bot_wr(x, (int)y, z); NEXT(); continue; }
        if ((!strcmp(cmd, "keep") || !strcmp(cmd, "cap")) && sscanf(l, "%*s %x %u %x", &x, &y, &z) == 3) { keep_a = x; keep_sz = (int)y; keep_v = z; keep_cap = cmd[0] == 'c'; NEXT(); continue; }
        if (!strcmp(cmd, "unkeep")) { keep_sz = 0; NEXT(); continue; }
        if (!strcmp(cmd, "shot")) { doa_viewshot_in = 1; logf_("bot %u: shot\n", s_bot_frame); NEXT(); continue; }
        if (!strcmp(cmd, "log")) {
            logf_("bot %u: %s | menu_state %u title_cursor %u title_mode %u game_mode %u fade %u\n", s_bot_frame, l + 4,
                  DOA_G(uint8_t, 0x800940c2u), DOA_G(uint16_t, 0x8008e314u), DOA_G(uint8_t, 0x80085907u), DOA_G(uint8_t, 0x80093a71u), DOA_G(uint16_t, 0x800928f4u));
            NEXT(); continue;
        }
        if (!strcmp(cmd, "label")) { NEXT(); continue; }
        if (!strcmp(cmd, "goto")) { for (k = 0; k < n; k++) { char c2[16], a2[64]; if (sscanf(ln[k], "%15s %63s", c2, a2) == 2 && !strcmp(c2, "label") && !strcmp(a2, a1)) break; }
                                    pc = k < n ? k : pc + 1; t0 = s_bot_frame; hold_until = rel_until = 0; continue; }
        if (!strcmp(cmd, "quit")) { logf_("bot %u: quit\n", s_bot_frame); port_summary(); exit(0); }
        logf_("bot: bad line %s\n", l); NEXT();
        #undef NEXT
    }
    (void)nexthit;
    if (getenv("DOA_BOT")) {   /* raw pad 1: status 0, digital pad, buttons active-low (held = ~(b2 << 8 | b3)) */
        DOA_G(uint8_t, 0x8008e3a8u) = 0; DOA_G(uint8_t, 0x8008e3a9u) = 0x41;
        DOA_G(uint8_t, 0x8008e3aau) = (uint8_t)~(out >> 8); DOA_G(uint8_t, 0x8008e3abu) = (uint8_t)~out;
        if (s_bot_pad2) { DOA_G(uint8_t, 0x8008e3cau) = 0; DOA_G(uint8_t, 0x8008e3cbu) = 0x41;   /* raw pad 2 */
        DOA_G(uint8_t, 0x8008e3ccu) = (uint8_t)~(out2 >> 8); DOA_G(uint8_t, 0x8008e3cdu) = (uint8_t)~out2; }
    }
}

/* netplay (rollback): a native parked on a host fiber across vblank is not in the snapshot, so after a rollback
   the guest returns to DOA_RET_ADDR with no job. In a session every native whose call tree can switch threads
   (waits=1) runs as the original; coroutines keep their state in guest RAM and stay native. */
int psx_netplay_active(void);
static void net_check(void)
{
    static int done; if (done || !psx_netplay_active()) return; done = 1;
    if (getenv("DOA_NET_KEEPWAITS")) { logf_("netplay session: DOA_NET_KEEPWAITS set, natives unchanged\n"); return; }
    int k = 0;
    for (int i = 0; i < doa_table_n; i++)
        if (doa_table[i].waits && !(s_co && s_co[i]) && s_state[i] != ST_OFF) { s_state[i] = ST_OFF; k++; }
    logf_("netplay session: %d thread-switching natives now original\n", k);
}

int doa_enter(struct CPUState *cpu, int idx)
{
    net_check();
    s_bot_entered[idx] = s_bot_frame + 1;
    doa_watch(doa_table[idx].addr, "enter");
    if (s_mode == 2) return capture(cpu, idx);
    if (s_tblwatch) {   /* DOA_PORT_TBLWATCH=1: log every change of the two fighter data table heads and the stage/char load keys */
        static uint32_t snap[2][4], keys[3]; static unsigned n;
        uint32_t cur[2][4], kc[3] = { DOA_G(uint32_t, 0x80092c6cu), DOA_G(uint32_t, 0x80092c70u), DOA_G(uint8_t, 0x80085a14u) | DOA_G(uint8_t, 0x80093c11u) << 8 | DOA_G(uint8_t, 0x80093c69u) << 16 };
        memcpy(cur[0], (void *)(uintptr_t)0x8012d000u, 16); memcpy(cur[1], (void *)(uintptr_t)0x8018a800u, 16);
        if ((memcmp(cur, snap, sizeof cur) || memcmp(kc, keys, sizeof kc)) && n < 600) { n++;
            logf_("tbl p0 %08x %08x %08x %08x p1 %08x %08x %08x %08x prev %08x %08x stage/ch %06x | at %s ra %08x sp %08x, before it %s\n",
                  cur[0][0], cur[0][1], cur[0][2], cur[0][3], cur[1][0], cur[1][1], cur[1][2], cur[1][3], kc[0], kc[1], kc[2],
                  doa_table[idx].name, cpu->gpr[31], cpu->gpr[29], s_last_native ? s_last_native->name : "-");
            memcpy(snap, cur, sizeof cur); memcpy(keys, kc, sizeof kc);
            const char *dp = getenv("DOA_PORT_TBLDUMP");   /* <prefix>: full 2 MB RAM at each logged change -> <prefix>_<n>.bin */
            if (!strcmp(doa_table[idx].name, "OV00:fight_InitMaxHealthFromHandicap") && getenv("DOA_FORCE_STAGE")) {   /* right after fight_SelectStageIndex */
                DOA_G(uint8_t, 0x80085a14u) = (uint8_t)atoi(getenv("DOA_FORCE_STAGE")); logf_("forced stage %u\n", DOA_G(uint8_t, 0x80085a14u)); }
            if (!strcmp(doa_table[idx].name, "OV00:hud_InitFighterNames")) {
                static int fights; fights++;
                /* window shots: DOA_SHOT_FROM (first fight, default 1), DOA_SHOT_EVERY (frames, default 600), DOA_SHOT_COUNT (per fight, default 1) */
                if (dp && fights >= (getenv("DOA_SHOT_FROM") ? atoi(getenv("DOA_SHOT_FROM")) : 1)) {
                    doa_viewshot_every = getenv("DOA_SHOT_EVERY") ? atoi(getenv("DOA_SHOT_EVERY")) : 600;
                    doa_viewshot_left = getenv("DOA_SHOT_COUNT") ? atoi(getenv("DOA_SHOT_COUNT")) : 1;
                    doa_viewshot_in = doa_viewshot_every; doa_viewshot_left--;
                }
                /* DOA_PORT_OFF_AT=<n>: at the n-th fight start, functions in DOA_PORT_OFFFILE (hex addrs; unset = all) go back to original code */
                const char *oa = getenv("DOA_PORT_OFF_AT");
                if (oa && atoi(oa) == fights) {
                    static char lst[65536]; const char *fn = getenv("DOA_PORT_OFFFILE"); FILE *lf = fn ? fopen(fn, "r") : NULL; int k = 0;
                    if (lf) { size_t m = fread(lst, 1, sizeof lst - 1, lf); lst[m] = 0; fclose(lf); for (size_t i = 0; i < m; i++) lst[i] = (char)tolower((unsigned char)lst[i]); }
                    for (int i = 0; i < doa_table_n; i++) {
                        char kk[12]; snprintf(kk, sizeof kk, "%08x", doa_table[i].addr);
                        if (s_state[i] != ST_OFF && (!lf || strstr(lst, kk))) { s_state[i] = ST_OFF; k++; }
                    }
                    logf_("off at fight %d: %d functions now original\n", fights, k);
                }
            }   /* window shot ~10 s into the fight */   /* VRAM + RAM a few frames later (doa_gfx) */
            if (dp) { char nm[600]; snprintf(nm, sizeof nm, "%s_%03u.bin", dp, n); FILE *f = fopen(nm, "wb"); if (f) { fwrite((void *)(uintptr_t)0x80000000u, 1, 0x200000, f); fclose(f); } } }
    }
    {   /* first entry of DOA_PORT_FORCE / DOA_PORT_TRACE functions */
        static uint8_t said[4096];
        if (!said[idx] && (is_forced(doa_table[idx].addr) || traced(idx))) { said[idx] = 1; logf_("enter %s state %d sp %08x ra %08x\n", doa_table[idx].name, s_state[idx], cpu->gpr[29], cpu->gpr[31]); }
    }
    switch (s_state[idx]) {
    case ST_OFF: return 0;
    case ST_NATIVE:
        if (!doa_table[idx].tested) s_natcalls[idx]++;
        s_last_native = &doa_table[idx];
        if (s_co && s_co[idx]) return co_start(cpu, idx);
        /* audit: this call is also run as the original and compared, for a sample of calls spread over the session
         * (spacing grows per function; at most one check per 2 ms so the game keeps its speed) */
        if (s_mode == 3 && !s_in_verify && ++s_ncall[idx] >= s_next[idx]) {
            static clock_t last; clock_t now = clock();
            if (now - last >= 2) {
                last = now; s_audits++;
                uint32_t gap = 16u + s_ncall[idx] / 8u; s_next[idx] = s_ncall[idx] + (gap > 2000u ? 2000u : gap);
                s_in_verify = 1; int r = verify(cpu, idx); s_in_verify = 0;
                if ((s_audits & 4095u) == 0) logf_("audit: %u checks, %u mismatches\n", s_audits, s_audit_bad);
                return r;
            }
        }
        if (s_fibers) return job_start(cpu, idx);
        run_native(cpu, &doa_table[idx]);
        psx_advance_cycles((uint32_t)doa_table[idx].credit);
        return 1;
    default:
        if (s_co && s_co[idx]) return 0;  /* a thread loop cannot run twice: coroutines are native mode only */
        if (s_in_verify) {               /* guest code reached from a native run under verify: leave it alone */
            if (s_verify_idx >= 0 && !s_sleepy[s_verify_idx] && (cpu->gpr[29] > s_verify_sp || cpu->gpr[29] < s_verify_sp - 0x4000u)) s_sleepy[s_verify_idx] = 1;
            static uint8_t said2[4096]; if (!said2[idx] && is_forced(doa_table[idx].addr)) { said2[idx] = 1; logf_("verify skipped (inside verify of %s) %s\n", s_verify_idx >= 0 ? doa_table[s_verify_idx].name : "?", doa_table[idx].name); }
            return 0; }
        s_in_verify = 1; int r = verify(cpu, idx); s_in_verify = 0;
        return r;
    }
}

/* small guest helpers run natively here (not in the generated registry); the OV00 ones are checked by their
 * first instruction word since other overlays share those addresses. v1 is only exact where the helper sets it. */
static uintptr_t helper_p(uint32_t x)   /* same mapping as doa_p() in doa_port.h */
{ uint32_t p = x & 0x1fffffffu; return p < 0x800000u ? 0x80000000u | p : (p >= 0x1f800000u && p < 0x1f800400u) ? p : (uintptr_t)doa_void + (p & 0xfffffu); }
static int native_helper(uint32_t addr, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint64_t *r)
{
    #define W(a) (*(uint32_t *)helper_p(a))
    #define S16(a) ((int32_t)*(int16_t *)helper_p(a))
    uint32_t v;
    switch (addr) {
    case 0x800181b8u:                                  /* AddPrim(ot, prim) */
        W(a1) = (W(a1) & 0xff000000u) | (W(a0) & 0xffffffu);
        W(a0) = (W(a0) & 0xff000000u) | (a1 & 0xffffffu);
        *r = W(a0) | (uint64_t)W(a1) << 32; return 1;
    case 0x8001808cu:                                  /* GetTPage(tp, abr, x, y) */
        *r = ((a0 & 3) << 7 | (a1 & 3) << 5 | (a3 & 0x100) >> 4 | (a2 & 0x3ff) >> 6 | (a3 & 0x200) << 2)
             | (uint64_t)((a3 & 0x100) >> 4) << 32; return 1;
    case 0x8002713cu:                                  /* VSync(mode): mode < 0 only reads the vsync counter */
        if ((int32_t)a0 >= 0) return 0;
        *r = DOA_G(uint32_t, 0x80041e6cu) | (uint64_t)DOA_G(uint32_t, 0x80040d3cu) << 32; return 1;
    case 0x8006adbcu: {                                /* fighter data table check (player a0, entry a1): hangs on bad args or a null entry */
        uint32_t base = (a0 & 0xff) ? 0x8018a800u : 0x8012d000u;
        if ((a0 & 0xff) < 2 && (a1 & 0xff) < 0x19 && W(base + (a1 & 0xff) * 4u)) { *r = W(base + (a1 & 0xff) * 4u) | (uint64_t)base << 32; return 1; }
        static int said; if (said++ < 4) {
            logf_("trap 8006adbc(%u, %u) would hang; outermost native %s; cur player %u opp %u\n", a0 & 0xff, a1 & 0xff,
                  s_last_native ? s_last_native->name : "-", DOA_G(uint8_t, 0x801034c4u), DOA_G(uint8_t, 0x800f0468u));
            for (int p = 0; p < 2; p++) { uint32_t b = p ? 0x8018a800u : 0x8012d000u; logf_("  table %d:", p); for (int i = 0; i < 12; i++) logf_(" %08x", W(b + 4u * i)); logf_("\n"); }
        }
        return 0; }
    /* OV00 animation segment decoder leaves (tables 0x800e5808/0x800e5848, a0 = channel, a1 = stream) */
    case 0x8009d1c4u: if (W(addr) != 0x84a20002u) return 0;
        v = (uint32_t)S16(a1 + 2); W(a0 + 0x14) = v; *r = v | (uint64_t)0xfffffffcu << 32; return 1;
    case 0x8009d1d0u: if (W(addr) != 0x84a20000u) return 0;
        v = (uint32_t)S16(a1) & ~3u; W(a0 + 0x14) = v; *r = v | (uint64_t)0xfffffffcu << 32; return 1;
    case 0x8009d1e4u: if (W(addr) != 0x84a30000u) return 0;
        v = (uint32_t)S16(a1) & ~3u; *(uint16_t *)helper_p(a0 + 0x18) = 0x7777; W(a0 + 0x14) = v;
        *r = 0xfffffffcu | (uint64_t)v << 32; return 1;
    case 0x8009d520u: if (W(addr) != 0xac800004u) return 0;
        v = (uint32_t)S16(a1) & ~3u; W(a0 + 4) = 0; W(a0 + 0xc) = 0; W(a0 + 8) = 0; W(a0 + 0x14) = v; W(a0 + 0x10) = v;
        *r = v | (uint64_t)0xfffffffcu << 32; return 1;
    }
    return 0;
    #undef W
    #undef S16
}

/* library helpers with no hardware or driver access: safe to run twice under verify (gs_SortSprite,
 * text_DrawString, 8001b93c packet + gs_AddPrimToOT). Sorted. */
static const uint32_t s_safe_lib[] = { 0x8001b93cu, 0x8001babcu, 0x80082e64u };

/* call into original guest code from converted code (target not converted) */
uint64_t doa_call_guest(uint32_t addr, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
                        uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct CPUState *cpu = g_doa_cpu;
    const int nostk = g_doa_nostk;
    if (addr == DOA_RAND_STUB) return doa_rand();
    if (addr == DOA_SRAND_STUB) { const char *t = getenv("DOA_TEST_SEED"); doa_srand(t ? (uint32_t)strtoul(t, 0, 0) : a0); return 0; }   /* DOA_TEST_SEED: see on_srand */
    { uint64_t r; if (native_helper(addr | 0x80000000u, a0, a1, a2, a3, &r)) return r; }
    if (!cpu) { logf_("guest call %08x with no cpu\n", addr); return 0; }
    /* first: a parked job can be resumed inside a nested dispatch (a guest thread switch during verify's
     * original run), so s_in_verify may be set while its fiber runs; it must never longjmp off the fiber */
    if (s_cur_job) {                     /* trusted native code on a fiber: hand the call to the dispatcher */
        const uint32_t args[8] = {a0, a1, a2, a3, a4, a5, a6, a7};
        s_cur_job->nostk = nostk;
        return job_call(s_cur_job, addr, args);
    }
    if (s_in_verify) {
        int lo = 0, hi = doa_safe_guest_n;
        uint32_t k = addr | 0x80000000u;
        while (lo < hi) { int mid = (lo + hi) / 2; if (doa_safe_guest[mid] < k) lo = mid + 1; else hi = mid; }
        int lib = 0;
        for (unsigned i = 0; i < sizeof s_safe_lib / sizeof s_safe_lib[0]; i++) lib |= s_safe_lib[i] == k;
        if (!lib && (lo == doa_safe_guest_n || doa_safe_guest[lo] != k)) { s_abort_callee = addr; longjmp(s_abort, 1); }
    }
    uint32_t *g = cpu->gpr, keep_sp = g[29];
    { const uint32_t sa[4] = { a4, a5, a6, a7 }; for (int i = 0; i < 4 - nostk; i++) *(uint32_t *)stk_p(g_doa_sp + 0x10 + 4 * i) = sa[i]; }
    g[4] = a0; g[5] = a1; g[6] = a2; g[7] = a3; g[29] = g_doa_sp;
    func_override_guest_call(cpu, addr, g[31]);
    g[29] = keep_sp;
    return g[2] | (uint64_t)g[3] << 32;
}

static int on_rand(struct CPUState *cpu) { cpu->gpr[2] = doa_rand(); return 1; }
static int on_srand(struct CPUState *cpu)   /* DOA_TEST_SEED=n (test runs only): every srand uses n, so native vs original
                                                compares are not split by VSync-count seeds (VSync differs with cycle timing) */
{ const char *t = getenv("DOA_TEST_SEED"); doa_srand(t ? (uint32_t)strtoul(t, 0, 0) : cpu->gpr[4]); return 1; }

#ifdef _WIN32
/* debug cheat (env DOA_CHEAT=1): ] jumps the running mode loop to its "mode finished" state (congratulations overlay) */
__declspec(dllimport) short __stdcall GetAsyncKeyState(int);
__declspec(dllimport) void *__stdcall CreateThread(void *, size_t, unsigned long (__stdcall *)(void *), void *, unsigned long, unsigned long *);
__declspec(dllimport) void __stdcall Sleep(unsigned long);
static unsigned long __stdcall cheat_thread(void *arg)
{
    (void)arg;
    for (int was = 0;; Sleep(30)) {
        int dn = (GetAsyncKeyState(0xDD) & 0x8000) != 0;
        if (dn && !was) { logf_("cheat: ] game_mode=%u mode_type=%u scene=%u -> battle_done\n", DOA_G(uint8_t, 0x80093a71u), DOA_G(uint8_t, 0x800943e3u), DOA_G(uint8_t, 0x800940d4u)); DOA_G(uint8_t, 0x80093e58u) = 1; }   /* g_battle_done_flag: the mode's own "battle finished" path (closes the fight threads first) */
        was = dn;
    }
    return 0;
}
#endif

/* Netplay host simulation catalog: one portable x64 profile. Both peers must run the same build
 * (psxrecomp also checks the executable hash); without a catalog the lobby refuses to launch. */
static const PSXHostProfileRule s_doa_host_rules[1] = {{
    .profile = "doa.native-port", .revision = 1, .priority = 100, .flags = PSX_HOST_PROFILE_PORTABLE, .implementation_count = 2,
    .qualification = { 'D','O','A', 0x2d, 0x6e, 0x61, 0x74, 0x69, 0x76, 0x65, 0x2d, 0x6e, 0x65, 0x74, 0x2d, 0x76, 0x31, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15 },
    .implementations = { { PSX_HOST_BACKEND_REFERENCE, 1u << PSX_HOST_ARCH_X64, 0 }, { PSX_HOST_BACKEND_ENHANCED, 1u << PSX_HOST_ARCH_X64, 0 } } }};
static int doa_host_catalog(const PSXModNetplayHostStartup *in, PSXHostProfileCatalog *out)
{
    out->rules = s_doa_host_rules; out->count = 1;
    { FILE *f = fopen("doa_netplay.log", "a");   /* what psxrecomp checks the rule against */
      if (f) { fprintf(f, "catalog: arch %u features_known %u features %llx compiled %u available %u fp %u loopback %d rollback %d players %d slots %d observer %d\n",
                       in ? in->cpu.architecture : 99, in ? in->cpu.features_known : 99, in ? (unsigned long long)in->cpu.features : 0ull,
                       in ? in->compiled_backends : 0, in ? in->available_backends : 0, in ? in->fp_contract : 0,
                       in ? in->direct_loopback_scope : -1, in ? in->rollback : -1, in ? in->player_count : -1, in ? in->slot_count : -1, in ? in->observer : -1);
               fclose(f); } }
    return 1;
}
/* Netplay title profile: allows the widescreen window plugin (doa_view: reads the captured scene and VRAM,
 * draws, never writes guest state) in a session and carries the host catalog. Without a title profile
 * psxrecomp runs netplay with every package off (vanilla content). */
static const PSXModNetplayProfile s_doa_netplay = {
    .plugin_id = "doa_view", .compatibility_id = "doa-native-port-1",
    .rollback_supported = 1, .savestates_supported = 1, .skip_bios_intro = 0,
    .host_profiles = doa_host_catalog,
};
PSX_MOD_CONSTRUCTOR(doa_port_register)
{
    psx_mod_register_vanilla_host_profiles(doa_host_catalog);   /* netplay lobby needs a host simulation catalog */
    if (!(getenv("DOA_NET_VANILLA"))) psx_mod_register_netplay_profile(&s_doa_netplay);   /* DOA_NET_VANILLA=1: old vanilla netplay */
    const char *m = getenv("DOA_PORT");
#ifdef _WIN32
    if (getenv("DOA_CHEAT")) CreateThread(0, 0, cheat_thread, 0, 0, 0);
#endif
    if (m && !strcmp(m, "off")) return;
    if (!psx_ram_identity_mapped()) { logf_("guest RAM not at 0x80000000, port disabled\n"); return; }
    s_mode = !m || !*m ? 1 : !strcmp(m, "on") ? 1 : !strcmp(m, "capture") ? 2 : !strcmp(m, "audit") ? 3 : 0;   /* unset = native (players, netplay); verify = DOA_PORT=verify */
    if (s_mode == 3) { s_ncall = calloc(doa_table_n, 4); s_next = calloc(doa_table_n, 4); }
    s_captured = calloc(doa_table_n, 1);
    s_state = calloc(doa_table_n, 1); s_clean = calloc(doa_table_n, 2);
    s_snap = malloc(RAM_CMP); s_nat = malloc(RAM_CMP + 1024); s_prev = calloc(RAM_CMP + 1024, 1);
    /* fiber mode: needs the dispatcher redirect patch (patch_psxrecomp.py); the fiber itself is made on first use */
    if (!getenv("DOA_PORT_NOFIBER")) {
        s_fibers = func_override_add("doa_port:return", DOA_RET_ADDR, job_return, FO_CREDIT_SELF) == FO_OK &&
                   func_override_add("doa_port:return2", DOA_RET_ADDR2, job_return, FO_CREDIT_SELF) == FO_OK;
        if (!s_fibers) logf_("return hook registration failed, fibers off\n");
    }
    if (s_fibers) {
        s_co = calloc(doa_table_n, sizeof *s_co); s_co_frame = calloc(doa_table_n, sizeof *s_co_frame);
        for (int i = 0; i < doa_table_n; i++)
            for (unsigned k = 0; k < sizeof s_co_list / sizeof s_co_list[0]; k++)
                if (!strcmp(doa_table[i].name, s_co_list[k].name)) { s_co[i] = s_co_list[k].fn; s_co_frame[i] = s_co_list[k].frame; }
    }
    func_override_add("doa_port:rand", DOA_RAND_STUB, on_rand, FO_CREDIT_SELF);
    if (getenv("DOA_BOT")) func_override_add("doa_port:bot_pad", 0x8006a73cu, on_pad_update, FO_CREDIT_SELF);
    func_override_add("doa_port:srand", DOA_SRAND_STUB, on_srand, FO_CREDIT_SELF);
    s_tblwatch = getenv("DOA_PORT_TBLWATCH") != 0;
    const char *skip = getenv("DOA_PORT_SKIP");
    static char skipf[65536]; int nskipf = 0;   /* DOA_PORT_SKIPFILE: file of hex addresses kept original (bisect) */
    { const char *fn = getenv("DOA_PORT_SKIPFILE"); FILE *sf = fn ? fopen(fn, "r") : NULL;
      if (sf) { size_t n = fread(skipf, 1, sizeof skipf - 1, sf); skipf[n] = 0; for (size_t i = 0; i < n; i++) skipf[i] = (char)tolower((unsigned char)skipf[i]); fclose(sf); }
      else if (fn) logf_("DOA_PORT_SKIPFILE %s not found\n", fn); }   /* comma list of hex addresses (lower case, 8 digits) kept as original code: for bisecting */
    int ok = 0;
    for (int i = 0; i < doa_table_n; i++) {
        const DoaEntry *e = &doa_table[i];
        s_state[i] = !e->tested || (e->waits && !s_fibers) ? ST_OFF : s_mode == 1 ? ST_NATIVE : ST_VERIFY;
        const char *force = getenv("DOA_PORT_FORCE");   /* comma list like DOA_PORT_SKIP: run these even though the registry says untested (testing only) */
        if (force) { char k[12]; snprintf(k, sizeof k, "%08x", e->addr); if (strstr(force, k)) { s_state[i] = s_mode == 1 ? ST_NATIVE : ST_VERIFY; logf_("force %s\n", e->name); } }
        const int orig = getenv("DOA_PORT_ORIG") != 0;   /* DOA_PORT_ORIG=1: every function runs as the original except the fixes below (bot/hooks still on) */
        if (orig) s_state[i] = ST_OFF;
        /* deliberate fixes of original-game bugs: never compared or run as the original (verify/audit would bring the bug back) */
        { static const uint32_t fixed[] = { 0x800a648cu /* init_part_slots: null chain table (fighter.c) */,
                                         0x80011e24u /* sqrt: in-game MISMATCH only on calls from natives (ra 807ff000), original MIPS == native offline (~/dt/sq.py) */ };
          for (unsigned k = 0; k < sizeof fixed / sizeof fixed[0]; k++) if (e->addr == fixed[k] && e->tested && (s_state[i] != ST_OFF || orig)) s_state[i] = ST_NATIVE; }
        { /* tested natives that cannot run under verify (their verify abort path hangs the boot): native, not verified, in verify/audit */
          static const uint32_t noverify[] = {   /* promoted 12-04 on native evidence (pixel compares), incl. thread waits/driver calls */
            0x8001c7acu /* SLUS:gs_UpdateDrawArea */,
            0x8001c82cu /* SLUS:gs_FlipDisplayBuffer */,
            0x8001c8dcu /* SLUS:gs_SetBufferOrigins */,
            0x8001c97cu /* SLUS:gs_SetCenterOffset */,
            0x8001d01cu /* SLUS:call_drawotag_field_0x10_8001d01c */,
            0x8001e06cu /* SLUS:build_object_table_from_header_8001e06c */,
            0x8006b5b4u /* SLUS:game_MainLoop */,
            0x8006bb34u /* SLUS:menu_ApplyAudioSettings */,
            0x8006bba4u /* SLUS:set_busy_read_file_upload_tim_drawsync_8006bba4 */,
            0x8006bbf4u /* SLUS:menu_InitState */,
            0x8006cfc8u /* SLUS:game_UpdatePause */,
            0x8006d8e0u /* SLUS:pick_index_by_char_and_opponent_8006d8e0 */,
            0x80070524u /* SLUS:sound_SetCdVolumeA */,
            0x800709f0u /* SLUS:sound_Init */,
            0x80070ce8u /* SLUS:title_ModeLoop */,
            0x80072c6cu /* SLUS:game_StateMatchStart */,
            0x80072e00u /* SLUS:game_StatePrefight */,
            0x800758b0u /* SLUS:ranking_pad_wait_start_match_800758b0 */,
            0x8007f450u /* SLUS:report_DispatchByMode */,
            0x80081060u /* SLUS:start_wipe_then_call_80081060 */,
            0x80094b78u /* OV01:charsel_init_load_assets_80094b78 */,
            0x80094d88u /* OV01:charsel_init_portrait_sprites_80094d88 */,
            0x80094ee0u /* OV02:opt_GameConfigMenu */,
            0x8009527cu /* OV02:opt_AudioConfigMenu */,
            0x80095510u /* OV02:opt_ExtraConfigMenu */,
            0x80095a5cu /* OV02:opt_MemoryCardMenu */,
            0x80095ae4u /* OV01:upload_tim_by_index_font_page_80095ae4 */,
            0x80095cf8u /* OV02:opt_RecordsMenu */,
            0x80096530u /* OV01:clamp_index_21_random_then_call_funcs_toggle_g_memcard_m_80096530 */,
            0x80099bccu /* OV02:load_image_by_index_mod_0x16_set_g_menu_cursor_color_80099bcc */,
            0x800acf24u /* OV00:game_DrawMainLoop */,
            0x800b0b44u /* OV00:game_RunMainLoop */,
            0x800bffe8u /* OV00:fight_InitMatchByMode */,
            0x800c0908u /* OV00:fight_DispatchRoundState */,
            0x800c09a4u /* OV00:fight_InitMatchOpponents */,
            0x800c1aacu /* OV00:set_round_globals_wait_frames_state1_800c1aac */,
            0x800c2088u /* OV00:fight_set_round_state_after_delay_800c2088 */,
            0x800c2688u /* OV00:fight_set_substate_by_round_wins_800c2688 */,
            0x800c3f94u /* OV00:fight_LoadFightersIfChanged */,
            0x800c4a0cu /* OV00:gfx_build_two_sprite_prims_from_buf_800c4a0c */,
            0x800c576cu /* OV00:team_DrawResultText */,
            0x800c6df8u /* OV00:fight_UpdateAllFighters */,
            0x801e9034u /* OV03:congrats_scene_main_801e9034 */,
            0x801e91f8u /* OV03:congrats_find_record_rank_by_mode_801e91f8 */,
            0x801e98b8u /* OV03:congrats_scene_init_801e98b8 */,
            0x801ebbdcu /* OV03:fx_InitOrbitTarget */ };
          for (unsigned k = 0; k < sizeof noverify / sizeof noverify[0]; k++) if (e->addr == noverify[k] && e->tested && s_state[i] == ST_VERIFY) s_state[i] = ST_NATIVE; }
        if (skip) { char k[12]; snprintf(k, sizeof k, "%08x", e->addr); if (strstr(skip, k)) { s_state[i] = ST_OFF; logf_("skip %s\n", e->name); } }
        if (skipf) { char k[12]; snprintf(k, sizeof k, "%08x", e->addr); if (strstr(skipf, k)) { s_state[i] = ST_OFF; nskipf++; } }
        if (!e->handler) { ok++; continue; }   /* same address as an earlier entry: its handler picks by residency */
        int r = func_override_add(e->name, e->addr, e->handler, FO_CREDIT_SELF);
        if (r == FO_OK) ok++;
        else if (r == FO_ERR_DUPLICATE) { s_state[i] = ST_OFF; ok++; logf_("covered by another hook: %s\n", e->name); }   /* doa_snd / doa_gfx own it; doa_call must not bypass them */
        else logf_("register %s failed %d\n", e->name, r);
    }
    atexit(port_summary);
    if (skipf[0]) logf_("skipfile: %d functions kept original\n", nskipf);
    logf_("doa_port: %d/%d functions registered, mode %s, fibers %s\n", ok, doa_table_n, s_mode == 1 ? "native" : s_mode == 2 ? "capture" : s_mode == 3 ? "audit" : "verify", s_fibers ? "on" : "off");
}
