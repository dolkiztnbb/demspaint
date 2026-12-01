#include "recovered.h"
// original compilation unit: dockcont.cpp
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180044c0c
uint64_t param_2_592(uint64_t p0, int64_t p1) {
  if (*(CException **)(p1 + 0x28) != (CException *)0x0) {
    __ext_CException_Delete(*(CException **)(p1 + 0x28));
  }
  return 0x180044c06;
}