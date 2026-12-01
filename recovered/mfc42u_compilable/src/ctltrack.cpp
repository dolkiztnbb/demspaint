#include "recovered.h"
// original compilation unit: ctltrack.cpp
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d369d
void param_2_2230(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x30));
  return;
}
// undefined8 __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800d36a9
uint64_t param_2_2231(uint64_t p0, int64_t p1) {
  int64_t lVar1;
  int64_t lVar2;
  
  lVar1 = *(int64_t *)(p1 + 0x20);
  lVar2 = *(int64_t *)(lVar1 + 0xb0);
  if (lVar2 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar2,1);
    *(uint64_t *)(lVar1 + 0xb0) = 0;
  }
  return 0x1800d3679;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d3de9
void param_2_2234(uint64_t p0, int64_t p1) {
  __ext_CWindowDC_CWindowDC((CWindowDC *)(p1 + 0x40));
  return;
}