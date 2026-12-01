#include "recovered.h"
// original compilation unit: olemsgf.cpp
// ulong __thiscall HandleInComingCall(XMessageFilter * this, ulong param_1, HTASK__ * param_2, ulong param_3, tagINTERFACEINFO * param_4)
// address 18001a990
uint32_t param_4_40(XMessageFilter * p0, uint32_t p1, uint8_t * p2, uint32_t p3, tagINTERFACEINFO * p4) {
  uint8_t __ext_BVar1;
  uint32_t __ext_idThread;
  tagMSG local_38;
  
                    /* 0x1a990  4146   */
  if (*(int *)(p0 + -0x1c) == 0) {
    if (((p1 == 1) || (p1 == 4)) &&
       (__ext_BVar1 = __ext_PeekMessageW(&local_38,(void *)0x0,0x36a,0x36a,0), __ext_BVar1 == 0)) {
      __ext_idThread = __ext_GetCurrentThreadId();
      __ext_PostThreadMessageW(__ext_idThread,0x36a,0,0);
    }
  }
  else if ((p1 == 1) || (p1 == 4)) {
    return *(uint32_t *)(p0 + -8);
  }
  return 0;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180097eeb
void param_2_1397(uint64_t p0, int64_t p1) {
  __ext_COleBusyDialog_COleBusyDialog((COleBusyDialog *)(p1 + 0x40));
  return;
}
// undefined * __fastcall catch$4(undefined8 param_1, longlong param_2)
// address 180097ef7
uint8_t * param_2_1398(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x38));
  return __mk_addr_of(__ext_DAT_180097ec2);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009802c
void param_2_1399(uint64_t p0, int64_t p1) {
  __ext_COleBusyDialog_COleBusyDialog((COleBusyDialog *)(p1 + 0x40));
  return;
}
// undefined * __fastcall catch$4(undefined8 param_1, longlong param_2)
// address 180098038
uint8_t * param_2_1400(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x38));
  return __mk_addr_of(__ext_DAT_180098003);
}