unsigned char doa_void[0x100000];
#include <stdio.h>
#include <stdarg.h>
void doa_logf(const char *f, ...) { va_list a; va_start(a, f); vfprintf(stderr, f, a); va_end(a); }
void doa_watch(unsigned a, const char *w) { (void)a; (void)w; }
unsigned doa_entry_ra(void) { return 0x8000fff0u; }   /* harness RET */
void doa_credit(unsigned c) { (void)c; }
