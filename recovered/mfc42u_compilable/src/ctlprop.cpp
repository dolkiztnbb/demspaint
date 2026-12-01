#include "recovered.h"
// original compilation unit: ctlprop.cpp
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cd7aa
void param_2_2168(uint64_t p0, int64_t p1) {
  if ((*(uint32_t *)(p1 + 0x20) & 1) != 0) {
    *(uint32_t *)(p1 + 0x20) = *(uint32_t *)(p1 + 0x20) & 0xfffffffe;
    __ext_CString_CString(*(CString **)(p1 + 0x48));
  }
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cd8ca
void param_2_2169(uint64_t p0, int64_t p1) {
  if ((*(uint32_t *)(p1 + 0x20) & 1) != 0) {
    *(uint32_t *)(p1 + 0x20) = *(uint32_t *)(p1 + 0x20) & 0xfffffffe;
    __ext_CString_CString(*(CString **)(p1 + 0x48));
  }
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cde98
void param_2_2170(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x38));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800cdea4
uint8_t * param_2_2171(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x48));
  return __mk_addr_of(__ext_DAT_1800cdc3b);
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800ce0c9
uint8_t * param_2_2172(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x40));
  return __mk_addr_of(__ext_DAT_1800ce0a5);
}
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800ce99c
void param_2_2178(uint64_t p0, int64_t p1) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(int64_t *)(p1 + 0x28) + 0x68,*(uint32_t *)(p1 + 0x20),0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800ceb74
uint64_t param_2_2180(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return 0x1800ceb6c;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cec54
void param_2_2181(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x20));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800cec60
uint8_t * param_2_2182(uint64_t p0, int64_t p1) {
  __ext_CStringArray_SetSize(*(CStringArray **)(p1 + 0x70),0,-1);
  __ext_CDWordArray_SetSize(*(CDWordArray **)(p1 + 0x78),0,-1);
  *(uint32_t *)(p1 + 0x68) = 0;
  return __mk_addr_of(__ext_DAT_1800cec45);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ceec9
void param_2_2184(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x80));
  return;
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800cf13b
uint8_t * param_2_2188(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_1800cf08a);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cf62d
void param_2_2190(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x20));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800cf639
uint8_t * param_2_2191(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x38));
  return __mk_addr_of(__ext_DAT_1800cf273);
}
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800cf65e
uint8_t * param_2_2192(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x40));
  return __mk_addr_of(__ext_DAT_1800cf2b4);
}