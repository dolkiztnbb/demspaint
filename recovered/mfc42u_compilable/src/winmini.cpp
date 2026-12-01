#include "recovered.h"
// original compilation unit: winmini.cpp
// undefined __fastcall `dynamic_initializer_for_'_afxWinminiTerm''(void)
// address 1800018f0
void dynamic_initializer_for_afxWinminiTerm(void) {
  __ext_atexit(__ext__AfxWinminiTerm);
  return;
}
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 180022119
uint8_t * param_2_214(uint64_t p0, int64_t p1) {
  CException *self;
  
  self = *(CException **)(p1 + 0x28);
  *(CException **)(p1 + 0x38) = self;
  if (self != (CException *)0x0) {
    __ext_CException_Delete(self);
  }
  return __mk_addr_of(__ext_DAT_18000cb2b);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18002214d
void param_2_215(uint64_t p0, int64_t p1) {
  __ext_COleException_COleException(*(COleException **)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18002215f
void param_2_216(uint64_t p0, int64_t p1) {
  __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003e48b
void param_2_527(uint64_t p0, int64_t p1) {
  __ext_CFrameWnd_CFrameWnd(*(CFrameWnd **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18003e497
void param_2_528(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x40) + 0x160));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003e902
void param_2_530(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003fe91
void param_2_540(uint64_t p0, int64_t p1) {
  __ext_CWindowDC_CWindowDC((CWindowDC *)(p1 + 0x58));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18003fe9d
void param_2_541(uint64_t p0, int64_t p1) {
  __ext_CBrush_CBrush((CBrush *)(p1 + 0x80));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 18003fea9
void param_2_542(uint64_t p0, int64_t p1) {
  __ext_CBrush_CBrush((CBrush *)(p1 + 0xa8));
  return;
}
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 18003feb5
void param_2_543(uint64_t p0, int64_t p1) {
  __ext_CBrush_CBrush((CBrush *)(p1 + 0x98));
  return;
}
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 18003fec1
void param_2_544(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 18003fecd
void param_2_545(uint64_t p0, int64_t p1) {
  __ext_CDC_CDC((CDC *)(p1 + 0xe0));
  return;
}