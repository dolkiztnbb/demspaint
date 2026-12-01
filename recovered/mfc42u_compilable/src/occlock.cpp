#include "recovered.h"
// original compilation unit: occlock.cpp
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800b6a65
uint64_t param_2_1859(uint64_t p0, int64_t p1) {
  if (*(CException **)(p1 + 0x28) != (CException *)0x0) {
    __ext_CException_Delete(*(CException **)(p1 + 0x28));
  }
  return 0x1800b6a5e;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b6b9c
void param_2_1860(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x48));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800b6ba8
uint8_t * param_2_1861(uint64_t p0, int64_t p1) {
  *(uint64_t *)(p1 + 0x48) = 0;
  return __mk_addr_of(__ext_DAT_1800b6b7c);
}