#include "recovered.h"
// original compilation unit: bmobject.cpp
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400971e8
void param_2_412(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400971ef. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CFile_CFile((CFile *)(p1 + 0x68));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097201
void param_2_413(uint64_t p0, int64_t p1) {
  __ext_CFileException_CFileException((CFileException *)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009722c
void param_2_415(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140097233. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CDC_CDC((CDC *)(p1 + 0x68));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140097245
void param_2_416(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014009724c. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CDC_CDC((CDC *)(p1 + 0xa8));
  return;
}
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 14009725e
void param_2_417(uint64_t p0, int64_t p1) {
  __ext_CBitmap_CBitmap((CBitmap *)(p1 + 0x58));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097270
void param_2_418(uint64_t p0, int64_t p1) {
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)(p1 + 0x78));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097282
void param_2_419(uint64_t p0, int64_t p1) {
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)(p1 + 0x40));
  return;
}
// undefined8 __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 140097294
uint64_t param_2_420(uint64_t p0, int64_t p1) {
  CException *self;
  
  self = *(CException **)(p1 + 0x28);
  *(CException **)(p1 + 0x38) = self;
  if (self != (CException *)0x0) {
    __ext_CException_Delete(self);
  }
  return 0x14000dc6d;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1400972cf
void param_2_421(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400972da. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x40) + 0x18));
  return;
}
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 1400972ec
uint8_t * param_2_422(uint64_t p0, int64_t p1) {
  CException *self;
  
  self = *(CException **)(p1 + 0x28);
  *(CException **)(p1 + 0x38) = self;
  if (self != (CException *)0x0) {
    __ext_CException_Delete(self);
  }
  return __mk_addr_of(__ext_DAT_14000deb8);
}