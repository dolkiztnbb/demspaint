#include "recovered.h"
// original compilation unit: olemon.cpp
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a8970
void param_2_1680(uint64_t p0, int64_t p1) {
  __ext_CIP_CIP
            ((uint8_t *)(p1 + 0x70));
  return;
}
// STUBBED: undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a8b10
void param_2_1681(...) { }
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800a8b1c
void param_2_1682(uint64_t p0, int64_t p1) {
  __ext_CIP_CIP
            ((uint8_t *)(p1 + 0x80));
  return;
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800a8c52
uint8_t * param_2_1683(uint64_t p0, int64_t p1) {
  int64_t lVar1;
  CException *self;
  
  lVar1 = *(int64_t *)(p1 + 0x48);
  self = *(CException **)(p1 + 0x20);
  if (lVar1 != 0) {
    *(uint32_t *)(lVar1 + 0x10) = *(uint32_t *)(self + 0x10);
    *(uint32_t *)(lVar1 + 0x14) = *(uint32_t *)(self + 0x14);
    __ext_CString_operator=((CString *)(lVar1 + 0x18),(CString *)(self + 0x18));
  }
  __ext_CException_Delete(self);
  return __mk_addr_of(__ext_DAT_1800a8c4a);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a8f8a
void param_2_1685(uint64_t p0, int64_t p1) {
  __ext_CIP_CIP
            ((uint8_t *)(p1 + 0x68));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800a8f96
void param_2_1686(uint64_t p0, int64_t p1) {
  __ext_CIP_CIP
            ((uint8_t *)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a9065
void param_2_1688(uint64_t p0, int64_t p1) {
  __ext_CIP_CIP
            ((uint8_t *)(p1 + 0x78));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800a9071
void param_2_1689(uint64_t p0, int64_t p1) {
  __ext_CIP_CIP
            ((uint8_t *)(p1 + 0x60));
  return;
}
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800a90f2
uint64_t param_2_1690(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return 0x1800a90dd;
}