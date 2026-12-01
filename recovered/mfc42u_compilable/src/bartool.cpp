#include "recovered.h"
// original compilation unit: bartool.cpp
// STUBBED: HBITMAP__ * __cdecl AfxLoadSysColorBitmap(HINSTANCE__ * param_1, HRSRC__ * param_2, int param_3)
// address 18000ffd0
uint8_t * param_3_23(...) { return {}; }
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180041236
void param_2_555(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x78));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180041755
void param_2_557(uint64_t p0, int64_t p1) {
  if ((*(uint32_t *)(p1 + 0x20) & 1) != 0) {
    *(uint32_t *)(p1 + 0x20) = *(uint32_t *)(p1 + 0x20) & 0xfffffffe;
    __ext_CString_CString(*(CString **)(p1 + 0x48));
  }
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180041876
void param_2_559(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800425aa
void param_2_570(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x30));
  return;
}