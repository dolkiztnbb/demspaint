#include "recovered.h"
// original compilation unit: oledocob.cpp
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b904a
void param_2_1895(uint64_t p0, int64_t p1) {
  __ext_CCmdTarget_CCmdTarget(*(CCmdTarget **)(p1 + 0x40));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800b9056
uint8_t * param_2_1896(uint64_t p0, int64_t p1) {
  if (*(CException **)(p1 + 0x28) != (CException *)0x0) {
    __ext_CException_Delete(*(CException **)(p1 + 0x28));
  }
  return __mk_addr_of(__ext_DAT_1800b9038);
}