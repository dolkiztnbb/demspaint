#include "recovered.h"
// original compilation unit: appprnt.cpp
// STUBBED: void __thiscall UpdatePrinterSelection(CWinApp * this, int param_1)
// address 18001ce80
void param_1_247(...) { }
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022b5b
void param_2_283(uint64_t p0, int64_t p1) {
  __ext_COlePropertiesDialog_COlePropertiesDialog((COlePropertiesDialog *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180022b6d
void param_2_284(uint64_t p0, int64_t p1) {
  if ((*(uint32_t *)(p1 + 0x1a8) & 1) != 0) {
    *(uint32_t *)(p1 + 0x1a8) = *(uint32_t *)(p1 + 0x1a8) & 0xfffffffe;
    __ext_CString_CString((CString *)(p1 + 0x20));
  }
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180022ba0
void param_2_285(uint64_t p0, int64_t p1) {
  if ((*(uint32_t *)(p1 + 0x1a8) & 2) != 0) {
    *(uint32_t *)(p1 + 0x1a8) = *(uint32_t *)(p1 + 0x1a8) & 0xfffffffd;
    __ext_CString_CString((CString *)(p1 + 0x1b8));
  }
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800738ef
void param_2_1082(uint64_t p0, int64_t p1) {
  __ext_COlePropertiesDialog_COlePropertiesDialog((COlePropertiesDialog *)(p1 + 0x30));
  return;
}