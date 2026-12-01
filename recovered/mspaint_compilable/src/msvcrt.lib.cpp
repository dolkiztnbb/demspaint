#include "recovered.h"
// original compilation unit: msvcrt.lib.cpp
// STUBBED: undefined8 __fastcall pre_c_init(void)
// address 140094f20
uint64_t pre_c_init(...) { return {}; }
// undefined __fastcall pre_cpp_init(void)
// address 140095000
void pre_cpp_init(void) {
  __ext__DAT_1400dcf3c = __ext__newmode;
  __ext__DAT_1400dcf24 =
       __wgetmainargs(__mk_addr_of(__ext_DAT_1400dcf20),__mk_addr_of(__ext_DAT_1400dcf28),__mk_addr_of(__ext_DAT_1400dcf30),__ext__dowildcard,__mk_addr_of(__ext_DAT_1400dcf3c));
  return;
}
// STUBBED: int __fastcall __wmainCRTStartup(void)
// address 140095050
int wmainCRTStartup(...) { return {}; }
// STUBBED: undefined __fastcall __wmainCRTStartup$filt$0(_EXCEPTION_POINTERS * param_1)
// address 14009b4fb
void param_1_681(...) { }
// undefined __fastcall fin$0(undefined8 param_1, longlong param_2)
// address 14009b51f
void param_2_921(uint64_t p0, int64_t p1) {
  if (*(int *)(p1 + 0x20) == 0) {
    __ext___ArrayUnwind(*(void **)(p1 + 0x60),*(uint64_t *)(p1 + 0x68),*(int *)(p1 + 0x70),
                  *(uint8_t **)(p1 + 0x78));
  }
  return;
}
// undefined4 __fastcall filt$0(undefined8 param_1, longlong param_2)
// address 14009b551
uint32_t param_2_922(uint64_t p0, int64_t p1) {
  *(uint64_t *)(p1 + 0x38) = p0;
  *(uint64_t *)(p1 + 0x28) = p0;
  *(uint64_t *)(p1 + 0x30) = **(uint64_t **)(p1 + 0x28);
  if (**(int **)(p1 + 0x30) == -0x1f928c9d) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    terminate();
  }
  *(uint32_t *)(p1 + 0x20) = 0;
  return *(uint32_t *)(p1 + 0x20);
}
// undefined __fastcall _onexit$fin$0(void)
// address 14009b599
void onexit_fin_0(void) {
  _unlock(8);
  return;
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 14009b5ba
uint8_t * param_2_923(uint64_t p0, int64_t p1) {
  *(uint64_t *)(p1 + 0x50) = 0;
  return __mk_addr_of(__ext_DAT_1400958f1);
}
// bool __fastcall _IsNonwritableInCurrentImage$filt$0(undefined8 * param_1)
// address 14009b5e0
uint8_t param_1_682(uint64_t * p0) {
  return *(int *)*p0 == -0x3ffffffb;
}
// undefined __fastcall fin$0(undefined8 param_1, longlong param_2)
// address 14009b606
void param_2_924(uint64_t p0, int64_t p1) {
  if (*(int *)(p1 + 0x24) == 0) {
    __ext___ArrayUnwind(*(void **)(p1 + 0x50),*(uint64_t *)(p1 + 0x58),*(int *)(p1 + 0x20),
                  *(uint8_t **)(p1 + 0x70));
  }
  return;
}