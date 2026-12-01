#include "recovered.h"
// original compilation unit: dlgclr.cpp
// undefined __fastcall `dynamic_initializer_for_'_afxClrState''(void)
// address 1800011f0
void dynamic_initializer_for_afxClrState(void) {
  __ext_atexit(__ext__dynamic_atexit_destructor_for___afxClrState__);
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxClrState''(void)
// address 180001200
void dynamic_atexit_destructor_for_afxClrState(void) {
  __ext_CProcessLocalObject_CProcessLocalObject((CProcessLocalObject *)__mk_addr_of(__ext__afxClrState));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800583f3
void param_2_787(uint64_t p0, int64_t p1) {
  __ext_COlePropertiesDialog_COlePropertiesDialog(*(COlePropertiesDialog **)(p1 + 0x40));
  return;
}