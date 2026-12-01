#include "recovered.h"
// original compilation unit: occevent.cpp
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800ad646
uint8_t * param_2_1759(uint64_t p0, int64_t p1) {
  tagEXCEPINFO *__ext_ptVar1;
  CException *self;
  
  __ext_ptVar1 = *(tagEXCEPINFO **)(*(int64_t *)(p1 + 0xd0) + 0x10);
  self = *(CException **)(p1 + 0x60);
  if (__ext_ptVar1 != (tagEXCEPINFO *)0x0) {
    __ext_COleDispatchException_Process(__ext_ptVar1,self);
  }
  __ext_CException_Delete(self);
  *(uint32_t *)(p1 + 0x30) = 0x80020009;
  return __mk_addr_of(__ext_DAT_1800ad5f6);
}