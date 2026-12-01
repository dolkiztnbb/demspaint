#include "recovered.h"
// original compilation unit: sockcore.cpp
// undefined __fastcall `dynamic_initializer_for_'_afxSockState''(void)
// address 180001410
void dynamic_initializer_for_afxSockState(void) {
  __ext_atexit(__ext__dynamic_atexit_destructor_for___afxSockState__);
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxSockState''(void)
// address 180001420
void dynamic_atexit_destructor_for_afxSockState(void) {
  __ext_CProcessLocalObject_CProcessLocalObject((CProcessLocalObject *)__mk_addr_of(__ext__afxSockState));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180081a46
void param_2_1166(uint64_t p0, int64_t p1) {
  __ext_CFile_CFile(*(CFile **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180081af5
void param_2_1167(uint64_t p0, int64_t p1) {
  __ext_COleException_COleException(*(COleException **)(p1 + 0x40));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180081b01
uint8_t * param_2_1168(uint64_t p0, int64_t p1) {
  if (*(CException **)(p1 + 0x28) != (CException *)0x0) {
    __ext_CException_Delete(*(CException **)(p1 + 0x28));
  }
  return __mk_addr_of(__ext_DAT_180081adf);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180081b81
void param_2_1169(uint64_t p0, int64_t p1) {
  __ext_CAsyncSocket_CAsyncSocket(*(CAsyncSocket **)(p1 + 0x40));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180081b8d
uint8_t * param_2_1170(uint64_t p0, int64_t p1) {
  if (*(CException **)(p1 + 0x28) != (CException *)0x0) {
    __ext_CException_Delete(*(CException **)(p1 + 0x28));
  }
  return __mk_addr_of(__ext_DAT_180081b6f);
}
// STUBBED: undefined8 __fastcall AfxGetSockAddrHelper(undefined4 param_1, ushort * param_2, void * param_3, uint param_4)
// address 180081eb4
uint64_t param_4_408(...) { return {}; }
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180082398
void param_2_1172(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x98));
  return;
}
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18008242a
void param_2_1173(uint64_t p0, int64_t p1) {
  __ext_free(*(void **)(p1 + 0x48));
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18008329e
uint8_t * param_2_1191(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x50));
  return __mk_addr_of(__ext_DAT_18008320d);
}
// bool __fastcall filt$0(undefined8 * param_1)
// address 180083b41
uint8_t param_1_1038(uint64_t * p0) {
  return *(int *)*p0 == -0x3fffff03;
}