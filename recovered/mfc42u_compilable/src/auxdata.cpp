#include "recovered.h"
// original compilation unit: auxdata.cpp
// undefined __fastcall `dynamic_initializer_for_'afxData''(AUX_DATA * param_1)
// address 180001330
void param_1(AUX_DATA * p0) {
  __ext_AUX_DATA_AUX_DATA(p0);
  __ext_atexit(__ext__dynamic_atexit_destructor_for__afxData__);
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'afxData''(void)
// address 180001350
void dynamic_atexit_destructor_for_afxData(void) {
  __ext_AfxDeleteObject((void **)__mk_addr_of(__ext_DAT_180149370));
  return;
}