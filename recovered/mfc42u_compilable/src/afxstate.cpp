#include "recovered.h"
// original compilation unit: afxstate.cpp
// undefined __fastcall `dynamic_initializer_for_'_afxBaseModuleState''(void)
// address 180001100
void dynamic_initializer_for_afxBaseModuleState(void) {
  __ext_atexit(__ext__dynamic_atexit_destructor_for___afxBaseModuleState__);
  return;
}
// undefined __fastcall `dynamic_initializer_for_'_afxThreadState''(void)
// address 180001110
void dynamic_initializer_for_afxThreadState(void) {
  __ext_atexit(__ext__dynamic_atexit_destructor_for___afxThreadState__);
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxBaseModuleState''(void)
// address 180001120
void dynamic_atexit_destructor_for_afxBaseModuleState(void) {
  __ext_CProcessLocalObject_CProcessLocalObject((CProcessLocalObject *)__mk_addr_of(__ext__afxBaseModuleState));
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxThreadState''(void)
// address 180001130
void dynamic_atexit_destructor_for_afxThreadState(void) {
  __ext_CThreadLocalObject_CThreadLocalObject((CThreadLocalObject *)__mk_addr_of(__ext__afxThreadState));
  return;
}
// void __thiscall ~AFX_MODULE_STATE(AFX_MODULE_STATE * this)
// address 1800034f0
void self_27(AFX_MODULE_STATE * p0) {
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  
                    /* 0x34f0  812   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 0x20b0) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(int64_t *)(p0 + 0x20b0),1,__ext_in_R8,__ext_in_R9,0xfffffffffffffffe);
  }
  if (*(int64_t *)(p0 + 0x20f0) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x20f0),p0 + 0x20b8);
    if (*(int64_t *)(p0 + 0x20f0) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x20f0),1);
    }
  }
  __ext_CThreadLocalObject_CThreadLocalObject((CThreadLocalObject *)(p0 + 0x20f8));
  return;
}
// STUBBED: void __thiscall ~_AFX_THREAD_STATE(_AFX_THREAD_STATE * this)
// address 180005aa0
void self_60(...) { }
// void __thiscall ~AFX_MODULE_THREAD_STATE(AFX_MODULE_THREAD_STATE * this)
// address 180006d30
void self_78(AFX_MODULE_THREAD_STATE * p0) {
  CPtrList *__ext_this_00;
  void *__ext__Memory;
  uint32_t __ext_in_EDX;
  
                    /* 0x6d30  813   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(CHandleMap **)(p0 + 0x28) != (CHandleMap *)0x0) {
    __ext_CHandleMap_scalar_deleting_destructor(*(CHandleMap **)(p0 + 0x28),__ext_in_EDX);
  }
  if (*(CHandleMap **)(p0 + 0x30) != (CHandleMap *)0x0) {
    __ext_CHandleMap_scalar_deleting_destructor(*(CHandleMap **)(p0 + 0x30),__ext_in_EDX);
  }
  if (*(CHandleMap **)(p0 + 0x38) != (CHandleMap *)0x0) {
    __ext_CHandleMap_scalar_deleting_destructor(*(CHandleMap **)(p0 + 0x38),__ext_in_EDX);
  }
  if (*(CHandleMap **)(p0 + 0x40) != (CHandleMap *)0x0) {
    __ext_CHandleMap_scalar_deleting_destructor(*(CHandleMap **)(p0 + 0x40),__ext_in_EDX);
  }
  if (*(CHandleMap **)(p0 + 0x48) != (CHandleMap *)0x0) {
    __ext_CHandleMap_scalar_deleting_destructor(*(CHandleMap **)(p0 + 0x48),__ext_in_EDX);
  }
  __ext_this_00 = (CPtrList *)(p0 + 0xd0);
  if (__ext_this_00 != (CPtrList *)0x0) {
    while (*(int64_t *)(p0 + 0xe8) != 0) {
      __ext__Memory = __ext_CPtrList_RemoveHead(__ext_this_00);
      __ext_free(__ext__Memory);
    }
  }
  __ext_CPtrList_CPtrList(__ext_this_00);
  __ext_CMapPtrToPtr_CMapPtrToPtr((CMapPtrToPtr *)(p0 + 0x98));
  __ext_CMapPtrToPtr_CMapPtrToPtr((CMapPtrToPtr *)(p0 + 0x60));
  return;
}
// AFX_MODULE_THREAD_STATE * __thiscall GetData(CThreadLocal<AFX_MODULE_THREAD_STATE> * this)
// address 1800098bc
AFX_MODULE_THREAD_STATE * self_99(uint8_t * p0) {
  LPCRITICAL_SECTION __ext_lpCriticalSection;
  CThreadSlotData *__ext_pCVar1;
  int iVar2;
  void * __ext_pvVar3;
  CNoTrackObject *__ext_pCVar4;
  AFX_MODULE_THREAD_STATE *__ext_pAVar5;
  
  if ((__ext__afxThreadData == (CThreadSlotData *)0x0) &&
     (__ext__afxThreadData =
           (CThreadSlotData *)__ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData)),
     __ext__afxThreadData == (CThreadSlotData *)0x0)) goto LAB_180009992;
  iVar2 = *(int *)p0;
  if (iVar2 == 0) {
    iVar2 = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData);
    *(int *)p0 = iVar2;
    if (iVar2 == 0) goto LAB_180009992;
  }
  __ext_pCVar1 = __ext__afxThreadData;
  __ext_lpCriticalSection = (LPCRITICAL_SECTION)(__ext__afxThreadData + 0x28);
  __ext_EnterCriticalSection(__ext_lpCriticalSection);
  if ((iVar2 < 1) || (*(int *)(__ext_pCVar1 + 0xc) <= iVar2)) {
    __ext_LeaveCriticalSection(__ext_lpCriticalSection);
    __ext_pAVar5 = (AFX_MODULE_THREAD_STATE *)0x0;
LAB_180009945:
    if (__ext_pAVar5 != (AFX_MODULE_THREAD_STATE *)0x0) {
      return __ext_pAVar5;
    }
  }
  else {
    __ext_pvVar3 = __ext_TlsGetValue(*(uint32_t *)__ext_pCVar1);
    if ((__ext_pvVar3 != (void *)0x0) && (iVar2 < *(int *)((int64_t)__ext_pvVar3 + 0x10))) {
      __ext_pAVar5 = *(AFX_MODULE_THREAD_STATE **)
                (*(int64_t *)((int64_t)__ext_pvVar3 + 0x18) + (int64_t)iVar2 * 8);
      __ext_LeaveCriticalSection(__ext_lpCriticalSection);
      goto LAB_180009945;
    }
    __ext_LeaveCriticalSection(__ext_lpCriticalSection);
  }
  __ext_pCVar4 = __ext_CreateObject();
  __ext_CThreadSlotData_SetValue(__ext__afxThreadData,*(int *)p0,__ext_pCVar4);
  if (__ext_pCVar4 != (CNoTrackObject *)0x0) {
    return (AFX_MODULE_THREAD_STATE *)__ext_pCVar4;
  }
LAB_180009992:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowInvalidArgException();
}
// __int64 __cdecl AfxWndProcBase(HWND__ * param_1, uint param_2, __uint64 param_3, __int64 param_4)
// address 18000adb0
int64_t param_4_15(uint8_t * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  uint64_t uVar1;
  int64_t lVar2;
  uint64_t *__ext_puVar3;
  int iVar4;
  CNoTrackObject *__ext_pCVar5;
  CNoTrackObject *__ext_pCVar6;
  AFX_MODULE_STATE *__ext_pAVar7;
  int64_t __ext__Var8;
  uint64_t uVar9;
  CWnd *__ext_pCVar10;
  
                    /* 0xadb0  1587   */
  __ext_pCVar5 = __ext_CProcessLocalObject_GetData
                     ((CProcessLocalObject *)__mk_addr_of(__ext__afxBaseModuleState),
                      CProcessLocal_CreateObject);
  if (((__ext_pCVar5 == (CNoTrackObject *)0x0) ||
      ((__ext__afxThreadData == (CThreadSlotData *)0x0 &&
       (__ext__afxThreadData =
             (CThreadSlotData *)
             __ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData)),
       __ext__afxThreadData == (CThreadSlotData *)0x0)))) ||
     ((__ext___afxThreadState == 0 &&
      (__ext___afxThreadState = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData), __ext___afxThreadState == 0)))) {
LAB_18000af30:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_pCVar6 = __ext_CThreadSlotData_GetThreadValue(__ext__afxThreadData,__ext___afxThreadState);
  if (__ext_pCVar6 == (CNoTrackObject *)0x0) {
    __ext_pCVar6 = CThreadLocal_CreateObject();
    __ext_CThreadSlotData_SetValue(__ext__afxThreadData,__ext___afxThreadState,__ext_pCVar6);
    if (__ext_pCVar6 == (CNoTrackObject *)0x0) goto LAB_18000af30;
  }
  uVar1 = *(uint64_t *)(__ext_pCVar6 + 8);
  *(CNoTrackObject **)(__ext_pCVar6 + 8) = __ext_pCVar5;
  if (p1 == 0x360) {
    __ext__Var8 = 1;
  }
  else {
    __ext_pAVar7 = AfxGetModuleState();
    if ((__ext__afxThreadData == (CThreadSlotData *)0x0) &&
       (__ext__afxThreadData =
             (CThreadSlotData *)
             __ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData)),
       __ext__afxThreadData == (CThreadSlotData *)0x0)) {
LAB_1800251a3:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    iVar4 = *(int *)(__ext_pAVar7 + 0x20f8);
    if (iVar4 == 0) {
      iVar4 = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData);
      *(int *)(__ext_pAVar7 + 0x20f8) = iVar4;
      if (iVar4 == 0) goto LAB_1800251a3;
    }
    __ext_pCVar5 = __ext_CThreadSlotData_GetThreadValue(__ext__afxThreadData,iVar4);
    if (__ext_pCVar5 == (CNoTrackObject *)0x0) {
      __ext_pCVar5 = CThreadLocal_CreateObject();
      __ext_CThreadSlotData_SetValue(__ext__afxThreadData,*(int *)(__ext_pAVar7 + 0x20f8),__ext_pCVar5);
      if (__ext_pCVar5 == (CNoTrackObject *)0x0) goto LAB_1800251a3;
    }
    lVar2 = *(int64_t *)(__ext_pCVar5 + 0x28);
    if (lVar2 != 0) {
      if (*(int64_t *)(lVar2 + 8) != 0) {
        uVar9 = (uint64_t)p0 >> 4 & 0xfffffff;
        if (*(int *)(lVar2 + 0x10) == 0x11) {
          uVar9 = (uint64_t)(uint32_t)((int)uVar9 + (int)(uVar9 / 0x11) * -0x11);
        }
        else {
          uVar9 = uVar9 % (uint64_t)*(uint32_t *)(lVar2 + 0x10);
        }
        for (__ext_puVar3 = *(uint64_t **)(*(int64_t *)(lVar2 + 8) + uVar9 * 8);
            __ext_puVar3 != (uint64_t *)0x0; __ext_puVar3 = (uint64_t *)*__ext_puVar3) {
          if ((uint8_t *)__ext_puVar3[1] == p0) {
            __ext_pCVar10 = (CWnd *)__ext_puVar3[2];
            goto LAB_18000aeda;
          }
        }
      }
      __ext_pCVar10 = (CWnd *)0x0;
LAB_18000aeda:
      if ((__ext_pCVar10 != (CWnd *)0x0) && (*(uint8_t **)(__ext_pCVar10 + 0x40) == p0)) {
        __ext__Var8 = __ext_AfxCallWndProc(__ext_pCVar10,p0,p1,p2,p3);
        goto LAB_18000af01;
      }
    }
    __ext__Var8 = __ext_DefWindowProcW(p0,p1,p2,p3);
  }
LAB_18000af01:
  *(uint64_t *)(__ext_pCVar6 + 8) = uVar1;
  return __ext__Var8;
}
// AFX_MODULE_STATE * __cdecl AfxGetModuleState(void)
// address 18000b8b0
AFX_MODULE_STATE * AfxGetModuleState(void) {
  CThreadSlotData *__ext_pCVar1;
  int iVar2;
  void * __ext_pvVar3;
  AFX_MODULE_STATE *__ext_pAVar4;
  CNoTrackObject *__ext_pCVar5;
  
                    /* 0xb8b0  1463   */
  if (((__ext__afxThreadData != (CThreadSlotData *)0x0) ||
      (__ext__afxThreadData =
            (CThreadSlotData *)__ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData))
      , __ext__afxThreadData != (CThreadSlotData *)0x0)) &&
     ((__ext___afxThreadState != 0 ||
      (__ext___afxThreadState = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData), __ext___afxThreadState != 0)))) {
    iVar2 = __ext___afxThreadState;
    __ext_pCVar1 = __ext__afxThreadData;
    __ext_EnterCriticalSection((LPCRITICAL_SECTION)(__ext__afxThreadData + 0x28));
    if ((((iVar2 < 1) || (*(int *)(__ext_pCVar1 + 0xc) <= iVar2)) ||
        (__ext_pvVar3 = __ext_TlsGetValue(*(uint32_t *)__ext_pCVar1), __ext_pvVar3 == (void *)0x0)) ||
       (*(int *)((int64_t)__ext_pvVar3 + 0x10) <= iVar2)) {
      __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar1 + 0x28));
    }
    else {
      __ext_pCVar5 = *(CNoTrackObject **)(*(int64_t *)((int64_t)__ext_pvVar3 + 0x18) + (int64_t)iVar2 * 8);
      __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar1 + 0x28));
      if (__ext_pCVar5 != (CNoTrackObject *)0x0) goto LAB_18000b944;
    }
    __ext_pCVar5 = CThreadLocal_CreateObject();
    __ext_CThreadSlotData_SetValue(__ext__afxThreadData,__ext___afxThreadState,__ext_pCVar5);
    if (__ext_pCVar5 != (CNoTrackObject *)0x0) {
LAB_18000b944:
      __ext_pAVar4 = *(AFX_MODULE_STATE **)(__ext_pCVar5 + 8);
      if ((__ext_pAVar4 == (AFX_MODULE_STATE *)0x0) &&
         (__ext_pAVar4 = (AFX_MODULE_STATE *)
                   __ext_CProcessLocalObject_GetData
                             ((CProcessLocalObject *)__mk_addr_of(__ext__afxBaseModuleState),
                              CProcessLocal_CreateObject),
         __ext_pAVar4 == (AFX_MODULE_STATE *)0x0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        AfxThrowInvalidArgException();
      }
      return __ext_pAVar4;
    }
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowInvalidArgException();
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180021fa0
uint8_t * param_2_209(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_1800257c6);
}
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180036c88
uint64_t param_2_462(uint64_t p0, int64_t p1) {
  if (*(CException **)(p1 + 0x28) != (CException *)0x0) {
    __ext_CException_Delete(*(CException **)(p1 + 0x28));
  }
  return 0x180036c81;
}