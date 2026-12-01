#include "recovered.h"
// original compilation unit: ctlpict.cpp
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800c777b
uint64_t param_2_2081(uint64_t p0, int64_t p1) {
  if (*(CException **)(p1 + 0x28) != (CException *)0x0) {
    __ext_CException_Delete(*(CException **)(p1 + 0x28));
  }
  return 0x1800c7775;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800c787d
void param_2_2082(uint64_t p0, int64_t p1) {
  __ext_CBitmap_CBitmap((CBitmap *)(p1 + 0x28));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800c7bbc
void param_2_2084(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x28));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800c7bc8
void param_2_2085(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x20));
  return;
}