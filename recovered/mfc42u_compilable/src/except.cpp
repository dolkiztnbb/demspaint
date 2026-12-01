#include "recovered.h"
// original compilation unit: except.cpp
// undefined __fastcall `dynamic_initializer_for_'_simpleInvalidArgException''(void)
// address 180001000
void dynamic_initializer_for_simpleInvalidArgException(void) {
  __ext_atexit(__ext__dynamic_atexit_destructor_for___simpleInvalidArgException__);
  return;
}
// undefined __fastcall `dynamic_initializer_for_'_simpleMemoryException''(void)
// address 180001010
void dynamic_initializer_for_simpleMemoryException(void) {
  __ext_atexit(__ext__dynamic_atexit_destructor_for___simpleMemoryException__);
  return;
}
// undefined __fastcall `dynamic_initializer_for_'_simpleNotSupportedException''(void)
// address 180001020
void dynamic_initializer_for_simpleNotSupportedException(void) {
  __ext_atexit(__ext__dynamic_atexit_destructor_for___simpleNotSupportedException__);
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'_simpleInvalidArgException''(void)
// address 180001030
void dynamic_atexit_destructor_for_simpleInvalidArgException(void) {
  __ext__simpleInvalidArgException = (uint8_t *)__ext_CObject_vftable;
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'_simpleMemoryException''(void)
// address 180001040
void dynamic_atexit_destructor_for_simpleMemoryException(void) {
  __ext__simpleMemoryException = (uint8_t *)__ext_CObject_vftable;
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'_simpleNotSupportedException''(void)
// address 180001050
void dynamic_atexit_destructor_for_simpleNotSupportedException(void) {
  __ext__simpleNotSupportedException = (uint8_t *)__ext_CObject_vftable;
  return;
}
// _AFX_THREAD_STATE * __thiscall GetData(CThreadLocal<_AFX_THREAD_STATE> * this)
// address 1800081fc
uint8_t * self_89(uint8_t * p0) {
  LPCRITICAL_SECTION __ext_lpCriticalSection;
  CThreadSlotData *__ext_pCVar1;
  int iVar2;
  void * __ext_pvVar3;
  CNoTrackObject *__ext_pCVar4;
  uint8_t *__ext_p_Var5;
  
  if (((__ext__afxThreadData == (CThreadSlotData *)0x0) &&
      (__ext__afxThreadData =
            (CThreadSlotData *)__ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData))
      , __ext__afxThreadData == (CThreadSlotData *)0x0)) ||
     ((__ext___afxThreadState == 0 &&
      (__ext___afxThreadState = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData), __ext___afxThreadState == 0))))
  goto LAB_1800082c9;
  iVar2 = __ext___afxThreadState;
  __ext_pCVar1 = __ext__afxThreadData;
  __ext_lpCriticalSection = (LPCRITICAL_SECTION)(__ext__afxThreadData + 0x28);
  __ext_EnterCriticalSection(__ext_lpCriticalSection);
  if ((iVar2 < 1) || (*(int *)(__ext_pCVar1 + 0xc) <= iVar2)) {
    __ext_LeaveCriticalSection(__ext_lpCriticalSection);
    __ext_p_Var5 = (uint8_t *)0x0;
LAB_18000827f:
    if (__ext_p_Var5 != (uint8_t *)0x0) {
      return __ext_p_Var5;
    }
  }
  else {
    __ext_pvVar3 = __ext_TlsGetValue(*(uint32_t *)__ext_pCVar1);
    if ((__ext_pvVar3 != (void *)0x0) && (iVar2 < *(int *)((int64_t)__ext_pvVar3 + 0x10))) {
      __ext_p_Var5 = *(uint8_t **)(*(int64_t *)((int64_t)__ext_pvVar3 + 0x18) + (int64_t)iVar2 * 8)
      ;
      __ext_LeaveCriticalSection(__ext_lpCriticalSection);
      goto LAB_18000827f;
    }
    __ext_LeaveCriticalSection(__ext_lpCriticalSection);
  }
  __ext_pCVar4 = __ext_CreateObject();
  __ext_CThreadSlotData_SetValue(__ext__afxThreadData,__ext___afxThreadState,__ext_pCVar4);
  if (__ext_pCVar4 != (CNoTrackObject *)0x0) {
    return (uint8_t *)__ext_pCVar4;
  }
LAB_1800082c9:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowInvalidArgException();
}