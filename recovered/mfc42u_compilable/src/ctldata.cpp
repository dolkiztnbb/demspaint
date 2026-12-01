#include "recovered.h"
// original compilation unit: ctldata.cpp
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800c2ac7
void param_2_2030(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800c2ad3
void param_2_2031(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x58));
  return;
}
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800c2adf
uint8_t * param_2_2032(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_1800c2aaf);
}