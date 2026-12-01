#include "recovered.h"
// original compilation unit: olestrm.cpp
// STUBBED: undefined __thiscall COleStreamFile(COleStreamFile * this, IStream * param_1)
// address 18001a000
COleStreamFile * param_1_214(...) { return {}; }
// void __thiscall ~COleStreamFile(COleStreamFile * this)
// address 18001a0c0
void self_305(COleStreamFile * p0) {
                    /* 0x1a0c0  979   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if ((*(int64_t *)(p0 + 0x20) != 0) && (*(int *)(p0 + 0x10) != 0)) {
    __ext_Close(p0);
  }
  __ext_CString_CString((CString *)(p0 + 0x28));
  __ext_CFile_CFile((CFile *)p0);
  return;
}
// STUBBED: int __thiscall CreateStream(COleStreamFile * this, IStorage * param_1, ushort * param_2, ulong param_3, CFileException * param_4)
// address 18001a260
int param_4_39(...) { return {}; }
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022938
void param_2_269(uint64_t p0, int64_t p1) {
  __ext_CFile_CFile(*(CFile **)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18002294a
void param_2_270(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x30) + 0x28));
  return;
}
// STUBBED: undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180022960
void param_2_271(...) { }
// STUBBED: undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022972
void param_2_272(...) { }
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009b3de
void param_2_1442(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x48));
  return;
}
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009b3ea
void param_2_1443(uint64_t p0, int64_t p1) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// STUBBED: undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009b5f9
void param_2_1444(...) { }
// STUBBED: undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009b6db
void param_2_1446(...) { }
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009b8f7
void param_2_1451(uint64_t p0, int64_t p1) {
  __ext_CFileException_CFileException((CFileException *)(p1 + 0x28));
  return;
}