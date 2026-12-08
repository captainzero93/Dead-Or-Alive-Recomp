#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>
#include "../port/doa_port.h"
uint8_t doa_void[0x100000]; uint32_t g_doa_sp, g_doa_v0, g_doa_v1; uint64_t g_doa_last; uint8_t g_doa_nostk; struct CPUState *g_doa_cpu;
void doa_trap(uint32_t c){printf("trap %x\n",c);}
uint32_t gte_read_data(struct CPUState*c,uint8_t r){return 0;} uint32_t gte_read_ctrl(struct CPUState*c,uint8_t r){return 0;}
void gte_write_data(struct CPUState*c,uint8_t r,uint32_t v){} void gte_write_ctrl(struct CPUState*c,uint8_t r,uint32_t v){} void gte_execute(struct CPUState*c,uint32_t k){}
uint64_t P_SLUS_8001e458(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_8001e4ec(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_8001e58c(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_8001e69c(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_8001e7f0(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_80023b3c(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_80034fec(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_8003536c(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_8003541c(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_800355cc(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_8003568c(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_8003596c(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_800359bc(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_80035a7c(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_80035bdc(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_80035cdc(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_80035d9c(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_80035e9c(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_80035f5c(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_80035ffc(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_8003606c(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_80036380(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_8003646c(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_800365ac(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_8003662c(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t P_SLUS_8003666c(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint64_t doa_call(uint32_t addr,uint32_t a0,uint32_t a1,uint32_t a2,uint32_t a3,uint32_t a4,uint32_t a5,uint32_t a6,uint32_t a7){
 const uint32_t sa[4]={a4,a5,a6,a7}; for(int i=0;i<4-g_doa_nostk;i++) DOA_G(uint32_t,g_doa_sp+0x10+4*i)=sa[i];
 switch(addr){
 case 0x8001e458u: return P_SLUS_8001e458(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x8001e4ecu: return P_SLUS_8001e4ec(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x8001e58cu: return P_SLUS_8001e58c(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x8001e69cu: return P_SLUS_8001e69c(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x8001e7f0u: return P_SLUS_8001e7f0(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x80023b3cu: return P_SLUS_80023b3c(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x80034fecu: return P_SLUS_80034fec(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x8003536cu: return P_SLUS_8003536c(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x8003541cu: return P_SLUS_8003541c(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x800355ccu: return P_SLUS_800355cc(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x8003568cu: return P_SLUS_8003568c(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x8003596cu: return P_SLUS_8003596c(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x800359bcu: return P_SLUS_800359bc(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x80035a7cu: return P_SLUS_80035a7c(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x80035bdcu: return P_SLUS_80035bdc(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x80035cdcu: return P_SLUS_80035cdc(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x80035d9cu: return P_SLUS_80035d9c(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x80035e9cu: return P_SLUS_80035e9c(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x80035f5cu: return P_SLUS_80035f5c(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x80035ffcu: return P_SLUS_80035ffc(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x8003606cu: return P_SLUS_8003606c(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x80036380u: return P_SLUS_80036380(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x8003646cu: return P_SLUS_8003646c(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x800365acu: return P_SLUS_800365ac(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x8003662cu: return P_SLUS_8003662c(a0,a1,a2,a3,a4,a5,a6,a7);
 case 0x8003666cu: return P_SLUS_8003666c(a0,a1,a2,a3,a4,a5,a6,a7);
 default: printf("unknown call %x\n",addr); return 0; } }
static uint64_t call(uint32_t addr,uint64_t a,uint64_t b){ g_doa_sp=0x80100000u; g_doa_nostk=4; return doa_call(addr,(uint32_t)a,(uint32_t)(a>>32),(uint32_t)b,(uint32_t)(b>>32),0,0,0,0);}
static uint64_t d2u(double d){uint64_t u;memcpy(&u,&d,8);return u;} static double u2d(uint64_t u){double d;memcpy(&d,&u,8);return d;}
static uint32_t f2u(float d){uint32_t u;memcpy(&u,&d,4);return u;} static float u2f(uint32_t u){float d;memcpy(&d,&u,4);return d;}
static int bad; static void chk(const char*n,double a,double b,double got,double want){ double e=want==0?got:(got-want)/want; if(e<0)e=-e; if(!(e<1e-9)){ static int per[256]; if(bad++,per[(unsigned char)n[0]+n[1]%7]++<4) printf("BAD %s(%g,%g) got %.17g want %.17g\n",n,a,b,got,want);} }
int main(){ if(mmap((void*)0x80000000ul,0x800000,PROT_READ|PROT_WRITE,MAP_PRIVATE|MAP_ANONYMOUS|MAP_FIXED,-1,0)==MAP_FAILED){perror("mmap");return 1;}
 double v[]={0,1,-1,2,0.5,39,180,7020,3.14159,-123.456,1e6,1e-6,65536,4096,-4096,0.001,1234567.875,-0.75,100,360,1.0/3,2147483000.0,-2147483000.0,1e10,255.5};
 int n=sizeof v/sizeof*v; srand(1);
 for(int it=0;it<200000;it++){ double a,b; if(it<n*n){a=v[it/n];b=v[it%n];} else { a=(rand()/(double)RAND_MAX-0.5)*(1<<(rand()%30)); b=(rand()/(double)RAND_MAX-0.5)*(1<<(rand()%30)); }
  chk("add",a,b,u2d(call(0x80034fecu,d2u(a),d2u(b))),a+b);
  chk("sub",a,b,u2d(call(0x800365acu,d2u(a),d2u(b))),a-b);
  chk("mul",a,b,u2d(call(0x8003606cu,d2u(a),d2u(b))),a*b);
  if(b!=0) chk("div",a,b,u2d(call(0x8003568cu,d2u(a),d2u(b))),a/b);
  chk("neg",a,0,u2d(call(0x8003662cu,d2u(a),0)),-a);
  if(a>-2e9&&a<2e9){ chk("d2i",a,0,(double)(int32_t)call(0x80035bdcu,d2u(a),0),(double)(int32_t)a);
    chk("i2d",(int32_t)a,0,u2d(doa_call(0x80035d9cu,(uint32_t)(int32_t)a,0,0,0,0,0,0,0)),(double)(int32_t)a); }
  float fa=(float)a,fb=(float)b;
  chk("f2d",fa,0,u2d(doa_call(0x80035a7cu,f2u(fa),0,0,0,0,0,0,0)),(double)fa);
  { double g=u2f((uint32_t)doa_call(0x8003541cu,f2u(fa),f2u(fb),0,0,0,0,0,0)), w=fa+fb; double e=w==0?g:(g-w)/w; if(e<0)e=-e; if(!(e<1e-5)&&bad++<40) printf("BAD addf(%g,%g) got %g want %g\n",fa,fb,g,w); }
  { double g=u2f((uint32_t)doa_call(0x8003646cu,f2u(fa),f2u(fb),0,0,0,0,0,0)), w=fa*fb; double e=w==0?g:(g-w)/w; if(e<0)e=-e; if(!(e<1e-5)&&bad++<40) printf("BAD mulf(%g,%g) got %g want %g\n",fa,fb,g,w); }
  if(fa>-2e9&&fa<2e9) chk("f2i",fa,0,(double)(int32_t)doa_call(0x80035cdcu,f2u(fa),0,0,0,0,0,0,0),(double)(int32_t)fa);
  chk("i2f",(int32_t)a,0,u2f((uint32_t)doa_call(0x80035e9cu,(uint32_t)(int32_t)(a>2e9||a<-2e9?0:a),0,0,0,0,0,0,0)),(float)(int32_t)(a>2e9||a<-2e9?0:a));
 }
 printf("bad %d\n",bad); return 0; }
