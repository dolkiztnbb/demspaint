#include "recovered.h"
// original compilation unit: olecli3.cpp
// void __thiscall CheckGeneral(COleClientItem * this, long param_1)
// address 18001f4a0
void param_1_285(COleClientItem * p0, long p1) {
                    /* 0x1f4a0  1783   */
  *(uint32_t *)(p0 + 0x60) = 0;
  if ((p1 != 0) && (*(long *)(p0 + 0x60) = p1, p1 < 0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowOleException(p1);
  }
  return;
}
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18008a867
void param_2_1258(uint64_t p0, int64_t p1) {
  if (*(int64_t *)(p1 + 0x50) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18008a9d6
void param_2_1259(uint64_t p0, int64_t p1) {
  if (*(CCmdTarget **)(p1 + 0x38) != (CCmdTarget *)0x0) {
    __ext_CCmdTarget_InternalRelease(*(CCmdTarget **)(p1 + 0x38));
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008abf6
void param_2_1260(uint64_t p0, int64_t p1) {
  __ext_COleDataObject_COleDataObject((COleDataObject *)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008aee9
void param_2_1262(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x30));
  return;
}
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18008aef5
void param_2_1263(uint64_t p0, int64_t p1) {
  if (*(int64_t *)(p1 + 0x30) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}