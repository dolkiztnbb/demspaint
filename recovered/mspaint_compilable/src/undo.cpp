#include "recovered.h"
// original compilation unit: undo.cpp
// undefined __fastcall `dynamic_initializer_for_'theUndo''(void)
// address 140002400
void dynamic_initializer_for_theUndo(void) {
  __ext_CBitmapObj_CBitmapObj((CBitmapObj *)__mk_addr_of(__ext_theUndo));
  __ext__theUndo = __ext_CUndoBmObj_vftable;
  __ext_CObList_CObList((CObList *)__mk_addr_of(__ext_DAT_1400dfc68),10);
  __ext__DAT_1400dfc48 = 0;
  __ext__DAT_1400dfc50 = 0;
  __ext_DAT_1400dfc64 = 2;
  __ext__DAT_1400dfc58 = 0;
  __ext__DAT_1400dfc60 = 0;
  __ext_DAT_1400dfca0 = 0;
  __ext_atexit(__ext__dynamic_atexit_destructor_for__theUndo__);
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400971c4
void param_2_410(uint64_t p0, int64_t p1) {
  __ext_CObject_operator_delete(*(void **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009842b
void param_2_548(uint64_t p0, int64_t p1) {
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)(p1 + 0x28));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009a27c
void param_2_799(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014009a283. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CByteArray_CByteArray(*(CByteArray **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009a295
void param_2_800(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014009a2a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x40) + 0x38));
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'theUndo''(void)
// address 14009bf80
void dynamic_atexit_destructor_for_theUndo(void) {
  __ext__theUndo = __ext_CUndoBmObj_vftable;
  __ext_CUndoBmObj_Flush(__mk_addr_of(__ext_theUndo));
  __ext_CObList_CObList((CObList *)__mk_addr_of(__ext_DAT_1400dfc68));
  __ext_CBitmapObj_CBitmapObj((CBitmapObj *)__mk_addr_of(__ext_theUndo));
  return;
}