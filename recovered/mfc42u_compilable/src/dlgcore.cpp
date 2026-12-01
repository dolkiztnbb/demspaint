#include "recovered.h"
// original compilation unit: dlgcore.cpp
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180022be8
uint8_t * param_2_287(uint64_t p0, int64_t p1) {
  if (*(CException **)(p1 + 0x28) != (CException *)0x0) {
    __ext_CException_Delete(*(CException **)(p1 + 0x28));
  }
  return __mk_addr_of(__ext_DAT_18001d10c);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180051c25
void param_2_705(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 180051c31
uint8_t * param_2_706(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x58));
  *(uint32_t *)(*(int64_t *)(p1 + 0xc0) + 0x60) = 0xffffffff;
  return __mk_addr_of(__ext_DAT_180051b5f);
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180051f8d
uint8_t * param_2_708(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x48));
  *(uint32_t *)(*(int64_t *)(p1 + 0x90) + 0x60) = 0xffffffff;
  return __mk_addr_of(__ext_DAT_180051ee7);
}