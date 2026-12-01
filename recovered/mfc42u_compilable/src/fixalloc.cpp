#include "recovered.h"
// original compilation unit: fixalloc.cpp
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180021e5a
void param_2_199(uint64_t p0, int64_t p1) {
  __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(*(int64_t *)(p1 + 0x40) + 0x18));
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// bool __fastcall filt$0(undefined8 * param_1)
// address 180022303
uint8_t param_1_298(uint64_t * p0) {
  return *(int *)*p0 == -0x3fffffe9;
}