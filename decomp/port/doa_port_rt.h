/* doa_port_rt.h: registry/override glue between psxrecomp and the converted functions (doa_port.c, gen/registry.c). */
#pragma once
#include <stdint.h>
#include <stddef.h>
struct CPUState;
#ifndef DOA_RAND_SEED
#define DOA_RAND_STUB  0x800161dcu
#define DOA_SRAND_STUB 0x800161ecu
#define DOA_RAND_SEED  0x801f8000u
static inline uint32_t doa_rand(void)
{ uint32_t *s = (uint32_t *)(uintptr_t)DOA_RAND_SEED; *s = *s * 0x41C64E6Du + 0x3039u; return (*s >> 16) & 0x7fffu; }
static inline void doa_srand(uint32_t v) { *(uint32_t *)(uintptr_t)DOA_RAND_SEED = v; }
#endif
typedef uint64_t (*DoaFn)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef struct {
    uint32_t addr;
    DoaFn fn;
    int (*handler)(struct CPUState *);   /* NULL: shares its address with an earlier entry's handler */
    const char *name;           /* "PROG:name" */
    uint32_t guard[4];          /* first 4 words of the original code (residency check) */
    int credit;                 /* guest cycles charged per native call (instruction count, approx.) */
    int retv;                   /* 1 = returns a value in v0 (compared in verify mode) */
    int tested;                 /* 0 = registered only for capture, never runs native */
    int waits;                  /* call tree can switch guest threads / wait: native only with fibers */
} DoaEntry;
extern const DoaEntry doa_table[];
extern const int doa_table_n;
extern const uint32_t doa_safe_guest[];   /* sorted: guest functions verify mode may run during a native run */
extern const int doa_safe_guest_n;
extern const uint32_t doa_noise[][2];     /* [lo, hi) RAM only library/IRQ code touches; not compared */
int doa_enter(struct CPUState *cpu, int idx);
int doa_is_native(int idx);
int doa_resident(int idx);        /* the original code of entry idx is in RAM (guard words match) */      /* converted calls only go native to functions that passed verify */
uint64_t doa_call_guest(uint32_t addr, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
                        uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);

/* Coroutine natives (doa_port.c co_*): functions that wait on a guest thread switch (thread_Sleep etc.) written as
 * resumable steps. All their state is in a DoaCo inside their guest stack frame, so no host stack is held across
 * the switch (savestate / rollback safe). A waiting call: CO_CALL(F, n, addr, a0..a3) returns to the dispatcher,
 * which runs the guest call; its return resumes the function at `case n` with the result in F->ret.
 * Locals that live across a CO_CALL must be kept in F->v[]. */
typedef struct { uint32_t magic, idx, st, ra, esp, call; uint32_t a[4]; uint64_t ret; uint32_t v[8];
                 uint32_t keep, smask, s[8], se[8]; } DoaCo;   /* keep: leave a0-a3 as the last guest return left them; smask: set s0-s7 from s[]; se: s0-s7 at entry, restored on return */
enum { CO_DONE = 0, CO_CALLING = 1 };
#define CO_BEGIN(F) switch ((F)->st) { case 0:
#define CO_END(F) } return CO_DONE;
#define CO_CALL(F, n, addr, x0, x1, x2, x3) do { (F)->st = (n); (F)->call = (addr); (F)->a[0] = (x0); (F)->a[1] = (x1); \
    (F)->a[2] = (x2); (F)->a[3] = (x3); return CO_CALLING; case (n):; } while (0)
#define CO_CALLK(F, n, addr) do { (F)->st = (n); (F)->call = (addr); (F)->keep = 1; return CO_CALLING; case (n):; (F)->keep = 0; } while (0)
#define CO_SLEEP(F, n, frames) CO_CALL(F, n, 0x8004d014u, (frames), 0, 0, 0)   /* thread_Sleep */
