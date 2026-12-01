#include "recovered.h"
// original compilation unit: uninstall.cpp
// void __cdecl Trace(ushort * param_1, ...)
// address 140018b48
void param_1_99(uint16_t * p0, ...) {
  return;
}
// undefined __fastcall ProgressCallback(undefined4 param_1, undefined4 param_2, undefined8 * param_3)
// address 1400639a0
void param_3_122(uint32_t p0, uint32_t p1, uint64_t * p2) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*p2,p0,p1);
  return;
}
// undefined __fastcall DismissDialog(longlong * param_1)
// address 1400639c0
void param_1_433(int64_t * p0) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// STUBBED: undefined8 __fastcall UninstallDialogCallback(undefined8 param_1, int param_2, undefined8 param_3, LPCWSTR param_4)
// address 140063c50
uint64_t param_4_61(...) { return {}; }
// undefined __fastcall ~ProgressDialogHelper(longlong * param_1)
// address 140064404
void param_1_435(int64_t * p0) {
  if ((int64_t *)p0[1] != (int64_t *)0x0) {
    __ext_DismissDialog((int64_t *)p0[1]);
  }
  if (*p0 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009736a
void param_2_425(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140097371. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(p1 + 0x20));
  return;
}
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140098e2b
void param_2_639(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140098e32. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(p1 + 0x28));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1400996d1
void param_2_681(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400996d8. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(p1 + 0x38));
  return;
}
// STUBBED: undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a2b2
void param_2_801(...) { }
// STUBBED: undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009a2c4
void param_2_802(...) { }