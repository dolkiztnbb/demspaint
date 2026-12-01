#include "recovered.h"
// original compilation unit: ctlpbag.cpp
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800d6b19
uint64_t param_2_2254(uint64_t p0, int64_t p1) {
  if (*(CException **)(p1 + 0x28) != (CException *)0x0) {
    __ext_CException_Delete(*(CException **)(p1 + 0x28));
  }
  return 0x1800d6b12;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d744a
void param_2_2256(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800d7456
void param_2_2257(uint64_t p0, int64_t p1) {
  __ext_CPropbagPropExchange_CPropbagPropExchange((CPropbagPropExchange *)(p1 + 0x50));
  return;
}
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800d7462
uint8_t * param_2_2258(uint64_t p0, int64_t p1) {
  *(uint32_t *)(p1 + 0xa0) = 0x80004005;
  __ext_CException_Delete(*(CException **)(p1 + 0x38));
  return __mk_addr_of(__ext_DAT_1800d73de);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d7703
void param_2_2262(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x48));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800d770f
void param_2_2263(uint64_t p0, int64_t p1) {
  __ext_CPropbagPropExchange_CPropbagPropExchange((CPropbagPropExchange *)(p1 + 0x58));
  return;
}
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800d771b
uint8_t * param_2_2264(uint64_t p0, int64_t p1) {
  *(uint32_t *)(p1 + 0xb0) = 0x80004005;
  __ext_CException_Delete(*(CException **)(p1 + 0x40));
  return __mk_addr_of(__ext_DAT_1800d76c0);
}