#include "recovered.h"
// original compilation unit: array_s.cpp
// undefined __fastcall `dynamic_initializer_for_'_init_CStringArray''(void)
// address 180001090
void dynamic_initializer_for_init_CStringArray(void) {
  __ext_AfxClassInit((CRuntimeClass *)__mk_addr_of(__ext_CStringArray_classCStringArray));
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CString * this, uint param_1)
// address 180015430
void * param_1_183(CString * p0, uint32_t p1) {
  ~CString(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void __cdecl ConstructElements<CString>(CString * param_1, __int64 param_2)
// address 180031960
void param_2_386(CString * p0, int64_t p1) {
                    /* 0x31960  2049   */
  for (; p1 != 0; p1 = p1 + -1) {
    *(uint8_t **)p0 = __ext__afxPchNil;
    p0 = p0 + 8;
  }
  return;
}
// undefined __fastcall CopyElements(longlong param_1, CString * param_2, longlong param_3)
// address 1800319d8
void param_3_86(int64_t p0, CString * p1, int64_t p2) {
  int64_t lVar1;
  
  if (p2 != 0) {
    lVar1 = p0 - (int64_t)p1;
    do {
      __ext_CString_operator=(p1 + lVar1,p1);
      p1 = p1 + 8;
      p2 = p2 + -1;
    } while (p2 != 0);
  }
  return;
}
// undefined __fastcall DestructElements(CString * param_1, longlong param_2)
// address 180031a78
void param_2_387(CString * p0, int64_t p1) {
  if (p1 != 0) {
    do {
      __ext_CString_scalar_deleting_destructor(p0,0);
      p0 = p0 + 8;
      p1 = p1 + -1;
    } while (p1 != 0);
  }
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180031c36
void param_2_389(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180031c42
void param_2_390(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180031ce5
void param_2_391(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x58));
  return;
}