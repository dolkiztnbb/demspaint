#include "recovered.h"
// original compilation unit: oledisp1.cpp
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008c157
void param_2_1281(uint64_t p0, int64_t p1) {
  __ext_COleException_COleException(*(COleException **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18008c163
void param_2_1282(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x40) + 0x18));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 18008c173
void param_2_1283(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x40) + 0x28));
  return;
}
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 18008c183
void param_2_1284(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x40) + 0x30));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008c2e8
void param_2_1285(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008c362
void param_2_1286(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x28));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008c7d6
void param_2_1287(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x60));
  return;
}
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18008c7e2
void param_2_1288(uint64_t p0, int64_t p1) {
  int64_t lVar1;
  uint32_t uVar2;
  
  uVar2 = 0;
  lVar1 = *(int64_t *)(p1 + 0x100);
  if (*(int *)(lVar1 + 0x10) != 0) {
    do {
      __ext_Ordinal_9();
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint32_t *)(lVar1 + 0x10));
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18008d4dd
uint8_t * param_2_1290(uint64_t p0, int64_t p1) {
  *(uint32_t *)(p1 + 0x140) = *(uint32_t *)(*(CException **)(p1 + 0xf0) + 0x10);
  __ext_CException_Delete(*(CException **)(p1 + 0xf0));
  return __mk_addr_of(__ext_DAT_18008d38b);
}
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 18008d50e
uint8_t * param_2_1291(uint64_t p0, int64_t p1) {
  CException *self;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)(p1 + 0xd8),
             *(AFX_MODULE_STATE **)(*(int64_t *)(p1 + 0x98) + 0x38));
  self = *(CException **)(p1 + 0xd0);
  if (*(tagEXCEPINFO **)(p1 + 0x178) != (tagEXCEPINFO *)0x0) {
    __ext_COleDispatchException_Process(*(tagEXCEPINFO **)(p1 + 0x178),self);
  }
  __ext_CException_Delete(self);
  *(uint32_t *)(p1 + 0x140) = 0x80020009;
  *(uint64_t *)(*(int64_t *)(p1 + 0xe0) + 8) = *(uint64_t *)(p1 + 0xd8);
  return __mk_addr_of(__ext_DAT_18008d38d);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008d582
void param_2_1292(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0xd8));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008dd1e
void param_2_1296(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x28));
  return;
}