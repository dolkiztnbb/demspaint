#include "recovered.h"
// original compilation unit: docmapi.cpp
// undefined __fastcall `dynamic_initializer_for_'_afxMailState''(void)
// address 180001380
void dynamic_initializer_for_afxMailState(void) {
  __ext_atexit(__ext__dynamic_atexit_destructor_for___afxMailState__);
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxMailState''(void)
// address 180001390
void dynamic_atexit_destructor_for_afxMailState(void) {
  __ext_CProcessLocalObject_CProcessLocalObject((CProcessLocalObject *)__mk_addr_of(__ext__afxMailState));
  return;
}
// STUBBED: void __thiscall OnUpdateFileSendMail(CDocument * this, CCmdUI * param_1)
// address 180016530
void param_1_189(...) { }
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006d80a
void param_2_982(uint64_t p0, int64_t p1) {
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18006d816
void param_2_983(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x38));
  return;
}
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18006d889
void param_2_984(uint64_t p0, int64_t p1) {
  int64_t lVar1;
  
  lVar1 = *(int64_t *)(p1 + 0x40);
  *(uint64_t *)(lVar1 + 0xe8) = *(uint64_t *)(p1 + 0x48);
  *(uint32_t *)(lVar1 + 0xf4) = 1;
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}