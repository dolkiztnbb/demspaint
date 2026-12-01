#include "recovered.h"
// original compilation unit: ctlnownd.cpp
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d7b41
void param_2_2268(uint64_t p0, int64_t p1) {
  __ext_CDC_CDC(*(CDC **)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d810f
void param_2_2272(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x58));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800d811b
uint8_t * param_2_2273(uint64_t p0, int64_t p1) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p1 + 0x48) + 0x178),*(uint64_t *)(p1 + 0x38))
  ;
  return __mk_addr_of(__ext_DAT_1800d80cb);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d8305
void param_2_2275(uint64_t p0, int64_t p1) {
  __ext_CRgn_CRgn((CRgn *)(p1 + 0x28));
  return;
}