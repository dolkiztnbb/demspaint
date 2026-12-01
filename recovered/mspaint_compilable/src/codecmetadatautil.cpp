#include "recovered.h"
// original compilation unit: codecmetadatautil.cpp
// undefined __fastcall catch$4(undefined8 param_1, longlong param_2)
// address 140097383
void param_2_426(uint64_t p0, int64_t p1) {
  if (*(void * *)(p1 + 0x80) != (void *)0xffffffffffffffff) {
    FindClose(*(void * *)(p1 + 0x80));
  }
  if (*(void * *)(p1 + 0x68) != (void *)0xffffffffffffffff) {
    __ext_CloseHandle(*(void * *)(p1 + 0x68));
  }
  if (*(void * *)(p1 + 0x70) != (void *)0xffffffffffffffff) {
    __ext_CloseHandle(*(void * *)(p1 + 0x70));
  }
  *(uint64_t *)(p1 + 0x88) = *(uint64_t *)(p1 + 0x98);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  _CxxThrowException((void *)(p1 + 0x88),(ThrowInfo *)__mk_addr_of(__ext__TI3PEAVCException__));
}
// undefined8 __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 14009742f
uint64_t param_2_429(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x48));
  return 0x14000eae4;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097461
void param_2_430(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140097468. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CFile_CFile((CFile *)(p1 + 0x50));
  return;
}