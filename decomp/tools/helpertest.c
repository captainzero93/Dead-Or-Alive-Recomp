#include <stdint.h>
#include <sys/mman.h>
#include "../port/doa_port.h"
uint8_t doa_void[0x100000];
#define DOA_G(type, addr) (*(type *)(uintptr_t)(uint32_t)(addr))
#include "helper.inc"
int setup(void){ return mmap((void*)0x80000000,0x200000,PROT_READ|PROT_WRITE,MAP_PRIVATE|MAP_ANONYMOUS|MAP_FIXED,-1,0)==(void*)0x80000000; }
int call(uint32_t addr,uint32_t a0,uint32_t a1,uint32_t a2,uint32_t a3,uint64_t*r){ return native_helper(addr,a0,a1,a2,a3,r); }
