#include "recovered.h"
// original compilation unit: ntstc_msvcrt.lib.cpp
// undefined __fastcall `dynamic_initializer_for_'initlocks''(void)
// address 1400026c0
void std_dynamic_initializer_for_initlocks(void) {
  __ext_Init_locks_Init_locks((uint8_t *)__mk_addr_of(__ext_DAT_1400dcda0));
  __ext_atexit(__ext__dynamic_atexit_destructor_for__initlocks__);
  return;
}
// undefined __fastcall `dynamic_initializer_for_'classic_locale''(void)
// address 1400026f0
void std_dynamic_initializer_for_classic_locale(void) {
  __ext_atexit(__ext__dynamic_atexit_destructor_for__classic_locale__);
  return;
}
// undefined __fastcall `dynamic_initializer_for_'init_atexit''(void)
// address 140002710
void dynamic_initializer_for_init_atexit(void) {
  __ext_atexit(__ext__dynamic_atexit_destructor_for__init_atexit__);
  return;
}
// undefined __fastcall `dynamic_initializer_for_'initlocks''(void)
// address 140002730
void std_dynamic_initializer_for_initlocks_2(void) {
  __ext_Init_locks_Init_locks((uint8_t *)__mk_addr_of(__ext_DAT_1400dceb0));
  __ext_atexit(__ext__dynamic_atexit_destructor_for__initlocks__);
  return;
}
// undefined __fastcall tidy_global(void)
// address 140092e70
void tidy_global(void) {
  uint8_t local_res8 [32];
  
  __ext_std_Lockit_Lockit(local_res8,0);
  __ext__Deletegloballocale(__mk_addr_of(__ext_DAT_1400dce68));
  __ext_std_Lockit_Lockit(local_res8);
  return;
}
// undefined __fastcall dmul(double * param_1, double param_2)
// address 1400942d8
void param_2_341(double * p0, double p1) {
  short local_res8 [16];
  
  __ext__LDunscale(local_res8,p0);
  *p0 = p1 * *p0;
  __ext__LDscale(p0,(int)local_res8[0]);
  return;
}
// undefined __fastcall dmul(double * param_1, double param_2)
// address 1400946d0
void param_2_343(double * p0, double p1) {
  short local_res8 [16];
  
  __ext__Dunscale(local_res8,p0);
  *p0 = p1 * *p0;
  __ext__Dscale(p0,(int)local_res8[0]);
  return;
}
// undefined __fastcall dmul(float * param_1, float param_2)
// address 140094a14
void param_2_345(float * p0, float p1) {
  short local_res10 [12];
  
  __ext__FDunscale(local_res10,p0);
  *p0 = p1 * *p0;
  __ext__FDscale(p0,(int)local_res10[0]);
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009b4b3
void param_2_917(uint64_t p0, int64_t p1) {
  __ext_std_Lockit_Lockit((uint8_t *)(p1 + 0x48));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009b4c5
void param_2_918(uint64_t p0, int64_t p1) {
  __ext_operator_delete(*(void **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009b4d7
void param_2_919(uint64_t p0, int64_t p1) {
  __ext_std_locale_facet_facet(*(facet **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009b4e9
void param_2_920(uint64_t p0, int64_t p1) {
  __ext_std_Lockit_Lockit((uint8_t *)(p1 + 0x58));
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'initlocks''(void)
// address 14009c0c0
void std_dynamic_atexit_destructor_for_initlocks(void) {
  __ext_Init_locks_Init_locks((uint8_t *)__mk_addr_of(__ext_DAT_1400dcda0));
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'classic_locale''(void)
// address 14009c0e0
void std_dynamic_atexit_destructor_for_classic_locale(void) {
  __ext_locale_locale((locale *)__mk_addr_of(__ext_DAT_1400dce98));
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'init_atexit''(void)
// address 14009c100
void dynamic_atexit_destructor_for_init_atexit(void) {
  while (__ext_DAT_1400dcf10 != 0) {
    __ext_DAT_1400dcf10 = __ext_DAT_1400dcf10 + -1;
    if (*(int64_t *)(__mk_addr_of(__ext_DAT_1400dcec0) + __ext_DAT_1400dcf10 * 8) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'initlocks''(void)
// address 14009c150
void std_dynamic_atexit_destructor_for_initlocks_2(void) {
  __ext_Init_locks_Init_locks((uint8_t *)__mk_addr_of(__ext_DAT_1400dceb0));
  return;
}