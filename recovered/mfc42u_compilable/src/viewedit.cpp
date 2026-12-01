#include "recovered.h"
// original compilation unit: viewedit.cpp
// undefined __fastcall `dynamic_initializer_for_'_afxEditState''(void)
// address 180001360
void dynamic_initializer_for_afxEditState(void) {
  __ext_atexit(__ext__dynamic_atexit_destructor_for___afxEditState__);
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxEditState''(void)
// address 180001370
void dynamic_atexit_destructor_for_afxEditState(void) {
  __ext_CProcessLocalObject_CProcessLocalObject((CProcessLocalObject *)__mk_addr_of(__ext__afxEditState));
  return;
}
// undefined __fastcall `dynamic_initializer_for_'_afxEditviewTerm''(void)
// address 180001930
void dynamic_initializer_for_afxEditviewTerm(void) {
  __ext_atexit(AfxEditviewTerm);
  return;
}
// undefined __fastcall `dynamic_initializer_for_'_afxMsgFindReplace''(void)
// address 180001940
void dynamic_initializer_for_afxMsgFindReplace(void) {
  __ext__afxMsgFindReplace = __ext_RegisterWindowMessageW(L"commdlg_FindReplace");
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180068be2
void param_2_942(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180068edd
void param_2_943(uint64_t p0, int64_t p1) {
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)(p1 + 0x88));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800698aa
void param_2_946(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x70));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800698b6
void param_2_947(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x78));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800698c2
void param_2_948(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x38));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180069c47
void param_2_951(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x68));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180069c53
void param_2_952(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180069c5f
void param_2_953(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x68));
  return;
}
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 180069c6b
void param_2_954(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 180069c77
void param_2_955(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x68));
  return;
}
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18006a8b9
void param_2_961(uint64_t p0, int64_t p1) {
  HLOCAL __ext_hMem;
  
  __ext_hMem = *(HLOCAL *)(p1 + 0x68);
  if (__ext_hMem != (HLOCAL)0x0) {
    __ext_LocalUnlock(__ext_hMem);
    __ext_LocalFree(__ext_hMem);
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006aa66
void param_2_964(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x20));
  return;
}
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18006ada1
void param_2_965(uint64_t p0, int64_t p1) {
  __ext_CEditView_UnlockBuffer(*(CEditView **)(p1 + 0x40));
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}