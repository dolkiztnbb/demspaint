#include "recovered.h"
// original compilation unit: srvritem.cpp
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140099e6a
void param_2_777(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140099e71. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_COleServerItem_COleServerItem(*(COleServerItem **)(p1 + 0x40));
  return;
}
// undefined __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 140099e83
void param_2_778(uint64_t p0, int64_t p1) {
  *(uint64_t *)(p1 + 0x50) = *(uint64_t *)(p1 + 0x40);
  if (*(int64_t *)(p1 + 0x30) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  AfxThrowLastCleanup();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140099ecf
void param_2_779(uint64_t p0, int64_t p1) {
  __ext_CObject_operator_delete(*(void **)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140099ee1
void param_2_780(uint64_t p0, int64_t p1) {
  __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(p1 + 0x48));
  return;
}
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 140099ef3
uint8_t * param_2_781(uint64_t p0, int64_t p1) {
  *(int64_t *)(p1 + 0x38) = *(int64_t *)(p1 + 0x28);
  __ext_DAT_1400df090 = *(uint32_t *)(*(int64_t *)(p1 + 0x28) + 0x10);
  __ext_DAT_1400df0b8 = 0x83e;
  return __mk_addr_of(__ext_DAT_14005990d);
}