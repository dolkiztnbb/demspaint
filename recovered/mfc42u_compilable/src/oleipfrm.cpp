#include "recovered.h"
// original compilation unit: oleipfrm.cpp
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009892d
void param_2_1411(uint64_t p0, int64_t p1) {
  __ext_CFrameWnd_CFrameWnd(*(CFrameWnd **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180098a33
void param_2_1412(uint64_t p0, int64_t p1) {
  __ext_CFrameWnd_CFrameWnd(*(CFrameWnd **)(p1 + 0x40));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180098a3f
uint8_t * param_2_1413(uint64_t p0, int64_t p1) {
  if (*(CException **)(p1 + 0x28) != (CException *)0x0) {
    __ext_CException_Delete(*(CException **)(p1 + 0x28));
  }
  return __mk_addr_of(__ext_DAT_180098a21);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180098c92
void param_2_1414(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180098f25
void param_2_1415(uint64_t p0, int64_t p1) {
  __ext_CPushRoutingFrame_CPushRoutingFrame((CPushRoutingFrame *)(p1 + 0x38));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800994a3
void param_2_1420(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x40));
  return;
}