#include "recovered.h"
// original compilation unit: occcont.cpp
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ad995
void param_2_1761(uint64_t p0, int64_t p1) {
  __ext_CCmdTarget_CCmdTarget(*(CCmdTarget **)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800ad9a1
void param_2_1762(uint64_t p0, int64_t p1) {
  __ext_CMapPtrToPtr_CMapPtrToPtr((CMapPtrToPtr *)(*(int64_t *)(p1 + 0x50) + 0x48));
  return;
}
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800ad9b1
uint8_t * param_2_1763(uint64_t p0, int64_t p1) {
  if (*(CException **)(p1 + 0x28) != (CException *)0x0) {
    __ext_CException_Delete(*(CException **)(p1 + 0x28));
  }
  return __mk_addr_of(__ext_DAT_1800ad973);
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800addda
uint8_t * param_2_1765(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x70));
  return __mk_addr_of(__ext_DAT_1800adcf1);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ae217
void param_2_1766(uint64_t p0, int64_t p1) {
  __ext_CFont_CFont((CFont *)(p1 + 0x20));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800ae223
void param_2_1767(uint64_t p0, int64_t p1) {
  __ext_CWindowDC_CWindowDC((CWindowDC *)(p1 + 0x60));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ae3ff
void param_2_1769(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x90));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800ae40b
uint8_t * param_2_1770(uint64_t p0, int64_t p1) {
  *(uint32_t *)(p1 + 0x90) = 0x8007000e;
  return __mk_addr_of(__ext_DAT_1800ae39c);
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800ae7a4
void param_2_1771(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x20));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800ae7b0
void param_2_1772(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x20));
  return;
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800aeb23
uint8_t * param_2_1774(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_1800aeaa3);
}
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800aebe1
uint64_t param_2_1775(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x38));
  *(uint32_t *)(p1 + 0x50) = 0;
  return 0x1800aebca;
}