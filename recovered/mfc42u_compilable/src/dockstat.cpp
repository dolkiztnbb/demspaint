#include "recovered.h"
// original compilation unit: dockstat.cpp
// undefined __fastcall `dynamic_initializer_for_'_init_CDockState''(void)
// address 180001180
void dynamic_initializer_for_init_CDockState(void) {
  __ext_AfxClassInit((CRuntimeClass *)__mk_addr_of(__ext_CDockState_classCDockState));
  return;
}
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800466e4
void param_2_600(uint64_t p0, int64_t p1) {
  if (*(CControlBarInfo **)(p1 + 0x60) != (CControlBarInfo *)0x0) {
    __ext_CControlBarInfo_scalar_deleting_destructor
              (*(CControlBarInfo **)(p1 + 0x60),(uint32_t)p1);
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800467d1
void param_2_601(uint64_t p0, int64_t p1) {
  __ext_CDockState_CDockState((CDockState *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180046d11
void param_2_602(uint64_t p0, int64_t p1) {
  __ext_CDockState_CDockState((CDockState *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180047a5b
void param_2_607(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x60));
  return;
}