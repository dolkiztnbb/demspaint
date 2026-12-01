#include "recovered.h"
// original compilation unit: arcobj.cpp
// STUBBED: undefined __fastcall EnsureSchemaMapExists(undefined8 * param_1, longlong * param_2, uint param_3)
// address 18002c7f8
void param_3_67(...) { }
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 18002c937
uint8_t * param_2_317(uint64_t p0, int64_t p1) {
  if (*(int64_t *)(p1 + 0x88) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p1 + 0x88),1);
  }
  *(uint64_t *)(p1 + 0x88) = 0;
  return __mk_addr_of(__ext_DAT_18002c8fe);
}
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18002d060
void param_2_318(uint64_t p0, int64_t p1) {
  if (*(int64_t *)(p1 + 0x68) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}