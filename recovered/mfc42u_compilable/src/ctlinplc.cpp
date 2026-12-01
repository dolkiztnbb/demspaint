#include "recovered.h"
// original compilation unit: ctlinplc.cpp
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800c4e78
void param_2_2051(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x48));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800c4e84
uint8_t * param_2_2052(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_1800c4e47);
}