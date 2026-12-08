/* doa_port.h: runtime contract for converted DOA functions (decomp/port/gen, decomp/port/hand).
 *
 * Guest RAM is identity-mapped: guest address 0x80xxxxxx is host address 0x80xxxxxx (psxrecomp memory.c
 * local patch), so decompiled pointer code reads and writes game memory directly.
 * Every converted function has the canonical form
 *     uint64_t P_<addr>(uint32_t a0..a7)      a0-a3 = $a0-$a3, a4-a7 = stack args at sp+0x10..0x1c
 * returning v0 | v1 << 32. Calls go through doa_call(): native if a converted function for that address is
 * resident, otherwise the original guest code runs (func_override_guest_call).
 */
#pragma once
#include <stdint.h>
#include <string.h>
#include "../include/doa_types.h"

typedef int8_t sbyte;
#ifndef true
#define true 1
#define false 0
#endif

/* guest pointer <-> integer: always via 32 bits (a negative int must not sign-extend into a 64-bit pointer) */
/* KUSEG/KSEG1 RAM mirrors (0x00xxxxxx, 0xA0xxxxxx) go to the KSEG0 view; scratchpad stays at 0x1F800000 */
extern uint8_t doa_void[0x100000]; /* reads/writes of addresses that are not RAM or scratchpad land here instead of crashing (bus error on hardware) */
static inline uintptr_t doa_p(uint32_t x) { uint32_t p = x & 0x1fffffffu; return p < 0x800000u ? 0x80000000u | p : (p >= 0x1f800000u && p < 0x1f800400u) ? p : (uintptr_t)doa_void + (p & 0xfffffu); }
#define DOA_P(x)   doa_p((uint32_t)(uintptr_t)(x))
/* host pointer -> guest word; a pointer equal to DOA_P(0) (0x80000000) goes back to 0 so a NULL stays NULL. Integers pass unchanged. */
static inline uint32_t doa_u(uintptr_t x) { uint32_t v = (uint32_t)x; return v == 0x80000000u ? 0u : v; }
#define DOA_U(x)   _Generic((x), char: (uint32_t)(uintptr_t)(x), signed char: (uint32_t)(uintptr_t)(x), unsigned char: (uint32_t)(uintptr_t)(x), \
    short: (uint32_t)(uintptr_t)(x), unsigned short: (uint32_t)(uintptr_t)(x), int: (uint32_t)(uintptr_t)(x), unsigned int: (uint32_t)(uintptr_t)(x), \
    long: (uint32_t)(uintptr_t)(x), unsigned long: (uint32_t)(uintptr_t)(x), long long: (uint32_t)(uintptr_t)(x), unsigned long long: (uint32_t)(uintptr_t)(x), \
    default: doa_u((uintptr_t)(x)))
#define DOA_RET(x) ((uint64_t)(uintptr_t)(x))

/* BIOS rand/srand (A0:0x2f, A0:0x30, reached through the SLUS stubs at DOA_RAND_STUB / DOA_SRAND_STUB): native LCG, seed in guest
 * RAM (never touched by the game, so it is part of save states) */
#ifndef DOA_RAND_SEED
#define DOA_RAND_STUB  0x800161dcu
#define DOA_SRAND_STUB 0x800161ecu
#define DOA_RAND_SEED  0x801f8000u
static inline uint32_t doa_rand(void)
{ uint32_t *s = (uint32_t *)(uintptr_t)DOA_RAND_SEED; *s = *s * 0x41C64E6Du + 0x3039u; return (*s >> 16) & 0x7fffu; }
static inline void doa_srand(uint32_t v) { *(uint32_t *)(uintptr_t)DOA_RAND_SEED = v; }
#endif

/* guest stack + return registers shared by all converted code (single emulation thread) */
extern uint32_t g_doa_sp;
extern uint32_t g_doa_v0, g_doa_v1;
extern uint64_t g_doa_last;   /* v0 | v1 << 32 of the last call made from converted code: what a function Ghidra typed void passes on */
uint64_t doa_call(uint32_t addr, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
                  uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
extern uint8_t g_doa_nostk;   /* set by doa_call4: a call with <=4 args must not write the stack-arg area (sp+0x10..), it holds the caller's locals */
static inline uint64_t doa_call4(uint32_t f, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{ uint8_t k = g_doa_nostk; g_doa_nostk = 4; uint64_t r = doa_call(f, a, b, c, d, 0, 0, 0, 0); g_doa_nostk = k; g_doa_last = r; return r; }
/* a call with stack args: the flag may still be set from an outer doa_call4 that reached this native function */
static inline uint64_t doa_call8(uint8_t skip, uint32_t f, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t g, uint32_t h, uint32_t i)
{ uint8_t k = g_doa_nostk; g_doa_nostk = skip; uint64_t r = doa_call(f, a, b, c, d, e, g, h, i); g_doa_nostk = k; g_doa_last = r; return r; }
void doa_trap(uint32_t code_);

/* call with 0..8 arguments, each converted to a 32-bit guest word */
#define DOA_A(x) ((uint32_t)(uintptr_t)(x))
#define DOA_NARG(...) DOA_NARG_(__VA_ARGS__ __VA_OPT__(,) 8,7,6,5,4,3,2,1,0)
#define DOA_NARG_(_1,_2,_3,_4,_5,_6,_7,_8,N,...) N
#define DOA_CAT(a,b) DOA_CAT_(a,b)
#define DOA_CAT_(a,b) a##b
#define DOA_CALL(addr, ...) DOA_CAT(DOA_CALL_, DOA_NARG(__VA_ARGS__))(addr __VA_OPT__(,) __VA_ARGS__)
#define DOA_CALL_0(f) doa_call4((f),0,0,0,0)
#define DOA_CALL_1(f,a) doa_call4((f),DOA_A(a),0,0,0)
#define DOA_CALL_2(f,a,b) doa_call4((f),DOA_A(a),DOA_A(b),0,0)
#define DOA_CALL_3(f,a,b,c) doa_call4((f),DOA_A(a),DOA_A(b),DOA_A(c),0)
#define DOA_CALL_4(f,a,b,c,d) doa_call4((f),DOA_A(a),DOA_A(b),DOA_A(c),DOA_A(d))
#define DOA_CALL_5(f,a,b,c,d,e) doa_call8(3,(f),DOA_A(a),DOA_A(b),DOA_A(c),DOA_A(d),DOA_A(e),0,0,0)
#define DOA_CALL_6(f,a,b,c,d,e,g) doa_call8(2,(f),DOA_A(a),DOA_A(b),DOA_A(c),DOA_A(d),DOA_A(e),DOA_A(g),0,0)
#define DOA_CALL_7(f,a,b,c,d,e,g,h) doa_call8(1,(f),DOA_A(a),DOA_A(b),DOA_A(c),DOA_A(d),DOA_A(e),DOA_A(g),DOA_A(h),0)
#define DOA_CALL_8(f,a,b,c,d,e,g,h,i) doa_call8(0,(f),DOA_A(a),DOA_A(b),DOA_A(c),DOA_A(d),DOA_A(e),DOA_A(g),DOA_A(h),DOA_A(i))
#define DOA_CALLP(fp, ...) DOA_CALL(DOA_U(fp) __VA_OPT__(,) __VA_ARGS__)


/* GTE (COP2): Ghidra's setCopReg/getCopReg/copFunction intrinsics on the emulated GTE of the current guest CPU.
 * Ghidra encodes the register as rd<<11 (mtc2), rt<<16 (lwc2) or the plain number. */
struct CPUState;
extern struct CPUState *g_doa_cpu;
uint32_t doa_entry_ra(void);
uint32_t doa_entry_reg(int r);
void doa_credit(uint32_t cycles);   /* charge guest cycles for work native code did (doa_port.c) */
uint32_t gte_read_data(struct CPUState *cpu, uint8_t reg);
uint32_t gte_read_ctrl(struct CPUState *cpu, uint8_t reg);
void gte_write_data(struct CPUState *cpu, uint8_t reg, uint32_t val);
void gte_write_ctrl(struct CPUState *cpu, uint8_t reg, uint32_t val);
void gte_execute(struct CPUState *cpu, uint32_t cmd);
static inline uint8_t doa_gte_reg(uint32_t v)
{ return (uint8_t)(v >= 0x10000u && !(v & 0xffffu) ? v >> 16 : v >= 0x800u && !(v & 0x7ffu) ? v >> 11 : v & 0x1fu); }
#define setCopReg(c, r, v) gte_write_data(g_doa_cpu, doa_gte_reg((uint32_t)(r)), DOA_A(v))
#define getCopReg(c, r) gte_read_data(g_doa_cpu, doa_gte_reg((uint32_t)(r)))
#define setCopControlWord(c, r, v) gte_write_ctrl(g_doa_cpu, doa_gte_reg((uint32_t)(r)), DOA_A(v))
#define getCopControlWord(c, r) gte_read_ctrl(g_doa_cpu, doa_gte_reg((uint32_t)(r)))
#define copFunction(c, cmd) gte_execute(g_doa_cpu, (uint32_t)(cmd))

/* Ghidra partial access x._O_N_ (N bytes at byte offset O of an integer variable) */
#define DOA_PMASK(o, n) ((((n) >= 8) ? ~0ull : ((1ull << (8 * (n))) - 1)) << (8 * (o)))
#define DOA_GETPART(x, o, n) ((uint64_t)(x) >> (8 * (o)) & (((n) >= 8) ? ~0ull : ((1ull << (8 * (n))) - 1)))
#define DOA_SETPART(x, o, n, v) ((x) = (__typeof__(x))(((uint64_t)(x) & ~DOA_PMASK(o, n)) | (((uint64_t)(v) << (8 * (o))) & DOA_PMASK(o, n))))

/* a function's guest address, where code uses a function as a value (clean.py headers define name__addr) */
#define DOA_FN(name) name##__addr

/* MIPS division: never traps on the host. Divide by zero gives what the R3000 gives (quotient -1 or 1, remainder
 * the dividend), INT_MIN / -1 gives INT_MIN. The compiler's own checks for these (break 7/6) are dropped. */
static inline int32_t doa_divs(int32_t a, int32_t b) { return b == 0 ? (a >= 0 ? -1 : 1) : (b == -1 && a == INT32_MIN) ? a : a / b; }
static inline int32_t doa_mods(int32_t a, int32_t b) { return b == 0 ? a : (b == -1) ? 0 : a % b; }
static inline uint32_t doa_divu(uint32_t a, uint32_t b) { return b == 0 ? 0xffffffffu : a / b; }
static inline uint32_t doa_modu(uint32_t a, uint32_t b) { return b == 0 ? a : a % b; }

/* the libgte sine/cosine table (4096 steps per turn, 1.0 = 0x1000): entry i = { sin, cos } as int16 at
 * 0x8003c12c + 4*i. Code indexes it with a byte offset (angle & 0xfff) * 4. */
#define RSIN_AT(ofs) (*(int16_t *)DOA_P(0x8003c12cu + (uint32_t)(ofs)))
#define RCOS_AT(ofs) (*(int16_t *)DOA_P(0x8003c12eu + (uint32_t)(ofs)))

/* guest memory at a fixed address */
#define DOA_G(type, addr) (*(type *)(uintptr_t)(uint32_t)(addr))

/* Ghidra p-code helpers */
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a) << 8) | (uint8_t)(b)))
#define CONCAT12(a,b) ((uint32_t)(((uint32_t)(uint8_t)(a) << 16) | (uint16_t)(b)))
#define CONCAT13(a,b) ((uint32_t)(((uint32_t)(uint8_t)(a) << 24) | ((uint32_t)(b) & 0xffffffu)))
#define CONCAT21(a,b) ((uint32_t)(((uint32_t)(uint16_t)(a) << 8) | (uint8_t)(b)))
#define CONCAT22(a,b) ((uint32_t)(((uint32_t)(uint16_t)(a) << 16) | (uint16_t)(b)))
#define CONCAT31(a,b) ((uint32_t)(((uint32_t)(a) << 8) | (uint8_t)(b)))
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uint32_t)(a) << 32) | (uint32_t)(b)))
#define CONCAT26(a,b) ((uint64_t)(((uint64_t)(uint16_t)(a) << 48) | ((uint64_t)(b) & 0xffffffffffffull)))
#define CONCAT17(a,b) ((uint64_t)(((uint64_t)(uint8_t)(a) << 56) | ((uint64_t)(b) & 0xffffffffffffffull)))
#define CONCAT35(a,b) ((uint64_t)(((uint64_t)(uint32_t)(a) << 40) | ((uint64_t)(b) & 0xffffffffffull)))
#define CONCAT53(a,b) ((uint64_t)(((uint64_t)(a) << 24) | ((uint64_t)(b) & 0xffffffull)))
#define CONCAT62(a,b) ((uint64_t)(((uint64_t)(a) << 16) | (uint16_t)(b)))
#define CONCAT71(a,b) ((uint64_t)(((uint64_t)(a) << 8) | (uint8_t)(b)))
#define SUB41(x,n) ((uint8_t)((uint32_t)(x) >> (8*(n))))
#define SUB42(x,n) ((uint16_t)((uint32_t)(x) >> (8*(n))))
#define SUB43(x,n) ((uint32_t)((uint32_t)(x) >> (8*(n))) & 0xffffffu)
#define SUB21(x,n) ((uint8_t)((uint16_t)(x) >> (8*(n))))
#define SUB81(x,n) ((uint8_t)((uint64_t)(x) >> (8*(n))))
#define SUB82(x,n) ((uint16_t)((uint64_t)(x) >> (8*(n))))
#define SUB84(x,n) ((uint32_t)((uint64_t)(x) >> (8*(n))))
#define ZEXT14(x) ((uint32_t)(uint8_t)(x))
#define ZEXT24(x) ((uint32_t)(uint16_t)(x))
#define ZEXT48(x) ((uint64_t)(uint32_t)(x))
#define ZEXT18(x) ((uint64_t)(uint8_t)(x))
#define ZEXT28(x) ((uint64_t)(uint16_t)(x))
#define SEXT14(x) ((int32_t)(int8_t)(x))
#define SEXT24(x) ((int32_t)(int16_t)(x))
#define SEXT48(x) ((int64_t)(int32_t)(x))
#define CARRY4(a,b) ((uint32_t)(a) + (uint32_t)(b) < (uint32_t)(a))
#define SCARRY4(a,b) ((((int32_t)(a) + (int32_t)(b)) < (int32_t)(a)) != ((int32_t)(b) < 0))
#define SBORROW4(a,b) ((((int32_t)(a) - (int32_t)(b)) < (int32_t)(a)) != ((int32_t)(b) > 0))
#define SBORROW2(a,b) ((int16_t)((int16_t)(a) - (int16_t)(b)) < (int16_t)(a)) != ((int16_t)(b) > 0)
#define SBORROW1(a,b) ((int8_t)((int8_t)(a) - (int8_t)(b)) < (int8_t)(a)) != ((int8_t)(b) > 0)
#define trap(c) doa_trap(c)
#define LZCOUNT(x) ((x) ? __builtin_clz((uint32_t)(x)) : 32)
#define POPCOUNT(x) __builtin_popcount((uint32_t)(x))
#define ABS(x) ((x) < 0 ? -(x) : (x))
#include "doa_port_rt.h"   /* DoaCo, CO_* */
