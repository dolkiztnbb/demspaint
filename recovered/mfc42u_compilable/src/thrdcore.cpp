#include "recovered.h"
// original compilation unit: thrdcore.cpp
// void __cdecl AfxTermThread(HINSTANCE__ * param_1)
// address 180006170
void param_1_50(uint8_t * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  AFX_MODULE_THREAD_STATE *__ext_pAVar2;
  CNoTrackObject *__ext_pCVar3;
  
                    /* 0x6170  1555   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_pAVar2 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar1 + 0x20f8));
  *(int *)(__ext_pAVar2 + 0x20) = *(int *)(__ext_pAVar2 + 0x20) + 1;
  __ext_AfxUnlockTempMaps(-1);
  if (p0 == (uint8_t *)0x0) {
    __ext_pCVar3 = __ext_CThreadLocalObject_GetDataNA((CThreadLocalObject *)__mk_addr_of(__ext__afxThreadState));
    if ((__ext_pCVar3 != (CNoTrackObject *)0x0) && (*(int64_t *)(__ext_pCVar3 + 0x2c8) != 0)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      if (*(int64_t *)(__ext_pCVar3 + 0x2c8) != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(__ext_pCVar3 + 0x2c8),1);
      }
      *(uint64_t *)(__ext_pCVar3 + 0x2c8) = 0;
    }
  }
  if (__ext__afxThreadData != (CThreadSlotData *)0x0) {
    __ext_CThreadSlotData_DeleteValues(__ext__afxThreadData,p0,0);
  }
  return;
}
// int __thiscall PreTranslateMessage(CWinThread * this, tagMSG * param_1)
// address 18000a620
int param_1_94(CWinThread * p0, tagMSG * p1) {
  uint32_t uVar1;
  CThreadSlotData *__ext_pCVar2;
  int iVar3;
  int64_t lVar4;
  AFX_MSGMAP_ENTRY *__ext_pAVar5;
  AFX_MODULE_STATE *__ext_pAVar6;
  void * __ext_pvVar7;
  CWnd *__ext_pCVar8;
  CObject *__ext_pCVar9;
  CWnd *__ext_pCVar10;
  void * __ext_pHVar11;
  void *__ext_pvVar12;
  uint8_t *__ext_pHVar13;
  CWnd *__ext_pCVar14;
  uint64_t uVar15;
  CNoTrackObject *__ext_pCVar16;
  AFX_MODULE_THREAD_STATE *__ext_pAVar17;
  CHandleMap *__ext_pCVar18;
  uint64_t uVar19;
  uint8_t *__ext_pHVar20;
  
                    /* 0xa620  5711   */
  if (p1->hwnd == (void *)0x0) {
    lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    while (lVar4 != 0) {
      uVar1 = p1->message;
      __ext_pAVar5 = *(AFX_MSGMAP_ENTRY **)(lVar4 + 8);
      if (uVar1 < 0xc000) {
        __ext_pAVar5 = __ext_AfxFindMessageEntry(__ext_pAVar5,uVar1,0,0);
        if (__ext_pAVar5 != (AFX_MSGMAP_ENTRY *)0x0) {
LAB_180024d93:
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1->wParam,p1->lParam);
          return 1;
        }
      }
      else {
        while (__ext_pAVar5 = __ext_AfxFindMessageEntry(__ext_pAVar5,0xc000,0,0), __ext_pAVar5 != (AFX_MSGMAP_ENTRY *)0x0) {
          if (**(uint32_t **)(__ext_pAVar5 + 0x10) == uVar1) goto LAB_180024d93;
          __ext_pAVar5 = __ext_pAVar5 + 0x20;
        }
      }
      lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  __ext_pAVar6 = AfxGetModuleState();
  if ((__ext__afxThreadData == (CThreadSlotData *)0x0) &&
     (__ext__afxThreadData =
           (CThreadSlotData *)__ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData)),
     __ext__afxThreadData == (CThreadSlotData *)0x0)) goto LAB_180024dcd;
  iVar3 = *(int *)(__ext_pAVar6 + 0x20f8);
  if (iVar3 == 0) {
    iVar3 = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData);
    *(int *)(__ext_pAVar6 + 0x20f8) = iVar3;
    if (iVar3 == 0) goto LAB_180024dcd;
  }
  __ext_pCVar2 = __ext__afxThreadData;
  __ext_EnterCriticalSection((LPCRITICAL_SECTION)(__ext__afxThreadData + 0x28));
  if ((((iVar3 < 1) || (*(int *)(__ext_pCVar2 + 0xc) <= iVar3)) ||
      (__ext_pvVar7 = __ext_TlsGetValue(*(uint32_t *)__ext_pCVar2), __ext_pvVar7 == (void *)0x0)) ||
     (*(int *)((int64_t)__ext_pvVar7 + 0x10) <= iVar3)) {
    __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar2 + 0x28));
LAB_180024e04:
    __ext_pCVar16 = CThreadLocal_CreateObject();
    __ext_CThreadSlotData_SetValue(__ext__afxThreadData,*(int *)(__ext_pAVar6 + 0x20f8),__ext_pCVar16);
    if (__ext_pCVar16 == (CNoTrackObject *)0x0) goto LAB_180024dcd;
  }
  else {
    __ext_pCVar16 = *(CNoTrackObject **)(*(int64_t *)((int64_t)__ext_pvVar7 + 0x18) + (int64_t)iVar3 * 8);
    __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar2 + 0x28));
    if (__ext_pCVar16 == (CNoTrackObject *)0x0) goto LAB_180024e04;
  }
  __ext_pCVar14 = (CWnd *)0x0;
  if ((*(int64_t *)(__ext_pCVar16 + 8) == 0) &&
     (__ext_pAVar6 = AfxGetModuleState(), *(int64_t *)(__ext_pAVar6 + 8) == 0)) {
    __ext_pCVar8 = (CWnd *)0x0;
LAB_18000a928:
    __ext_pHVar20 = (uint8_t *)0x0;
  }
  else {
    __ext_pCVar8 = (CWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (__ext_pCVar8 == (CWnd *)0x0) goto LAB_18000a928;
    __ext_pHVar20 = *(uint8_t **)(__ext_pCVar8 + 0x40);
  }
  for (__ext_pHVar13 = p1->hwnd; __ext_pHVar13 != (uint8_t *)0x0; __ext_pHVar13 = __ext_GetParent(__ext_pHVar13)) {
    __ext_pCVar10 = __ext_CWnd_FromHandlePermanent(__ext_pHVar13);
    if ((__ext_pCVar10 != (CWnd *)0x0) &&
       (iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar10,p1), iVar3 != 0)) {
      return 1;
    }
    if (__ext_pHVar13 == __ext_pHVar20) break;
  }
  if (__ext_pCVar8 == (CWnd *)0x0) {
    return 0;
  }
  __ext_pHVar11 = p1->hwnd;
  __ext_pAVar6 = AfxGetModuleState();
  if ((__ext__afxThreadData != (CThreadSlotData *)0x0) ||
     (__ext__afxThreadData =
           (CThreadSlotData *)__ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData)),
     __ext__afxThreadData != (CThreadSlotData *)0x0)) {
    iVar3 = *(int *)(__ext_pAVar6 + 0x20f8);
    if (iVar3 == 0) {
      iVar3 = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData);
      *(int *)(__ext_pAVar6 + 0x20f8) = iVar3;
      if (iVar3 == 0) goto LAB_180024dcd;
    }
    __ext_pCVar2 = __ext__afxThreadData;
    __ext_EnterCriticalSection((LPCRITICAL_SECTION)(__ext__afxThreadData + 0x28));
    if ((((iVar3 < 1) || (*(int *)(__ext_pCVar2 + 0xc) <= iVar3)) ||
        (__ext_pvVar7 = __ext_TlsGetValue(*(uint32_t *)__ext_pCVar2), __ext_pvVar7 == (void *)0x0)) ||
       (*(int *)((int64_t)__ext_pvVar7 + 0x10) <= iVar3)) {
      __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar2 + 0x28));
    }
    else {
      __ext_pCVar16 = *(CNoTrackObject **)(*(int64_t *)((int64_t)__ext_pvVar7 + 0x18) + (int64_t)iVar3 * 8);
      __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar2 + 0x28));
      if (__ext_pCVar16 != (CNoTrackObject *)0x0) goto LAB_18000a80c;
    }
    __ext_pCVar16 = CThreadLocal_CreateObject();
    __ext_CThreadSlotData_SetValue(__ext__afxThreadData,*(int *)(__ext_pAVar6 + 0x20f8),__ext_pCVar16);
    if (__ext_pCVar16 != (CNoTrackObject *)0x0) {
LAB_18000a80c:
      __ext_pCVar18 = *(CHandleMap **)(__ext_pCVar16 + 0x28);
      if (__ext_pCVar18 == (CHandleMap *)0x0) {
        __ext_pAVar6 = AfxGetModuleState();
        __ext_pAVar17 = __ext_CThreadLocal_GetData
                            ((uint8_t *)(__ext_pAVar6 + 0x20f8));
        uVar15 = *(uint64_t *)(__ext_pAVar17 + 0x50);
        *(code_t **)(__ext_pAVar17 + 0x50) = __ext_AfxCriticalNewHandler;
        __ext_pCVar18 = __ext_operator_new(0x88);
        if (__ext_pCVar18 == (CHandleMap *)0x0) {
          uVar19 = 0;
        }
        else {
          uVar19 = __ext_CHandleMap_CHandleMap(__ext_pCVar18,(CRuntimeClass *)__mk_addr_of(__ext_CTempWnd_classCTempWnd),0x40,1);
        }
        *(uint64_t *)(__ext_pCVar16 + 0x28) = uVar19;
        __ext_pAVar6 = AfxGetModuleState();
        __ext_pAVar17 = __ext_CThreadLocal_GetData
                            ((uint8_t *)(__ext_pAVar6 + 0x20f8));
        *(uint64_t *)(__ext_pAVar17 + 0x50) = uVar15;
        __ext_pCVar18 = *(CHandleMap **)(__ext_pCVar16 + 0x28);
      }
      __ext_pCVar9 = __ext_CHandleMap_FromHandle(__ext_pCVar18,__ext_pHVar11);
      if (__ext_pCVar9 != (CObject *)0x0) {
        if (*(int64_t *)(__ext_pCVar9 + 0x78) == 0) {
          __ext_pHVar11 = __ext_GetParent(*(void * *)(__ext_pCVar9 + 0x40));
          __ext_pvVar12 = __ext_CMapPtrToPtr_GetValueAt((CMapPtrToPtr *)__ext_pCVar18,__ext_pHVar11);
          if ((__ext_pvVar12 != (void *)0x0) &&
             (*(COleControlContainer **)((int64_t)__ext_pvVar12 + 0x70) != (COleControlContainer *)0x0))
          {
            uVar15 = __ext_FUN_180024f42(*(COleControlContainer **)((int64_t)__ext_pvVar12 + 0x70));
            return (int)uVar15;
          }
        }
        __ext_pHVar20 = *(uint8_t **)(__ext_pCVar9 + 0x40);
        if (*(uint8_t **)(__ext_pCVar9 + 0x40) != (uint8_t *)0x0) {
          while (__ext_pHVar13 = __ext_AfxGetParentOwner(__ext_pHVar20), __ext_pHVar13 != (uint8_t *)0x0) {
            __ext_pHVar20 = __ext_pHVar13;
          }
          __ext_pCVar14 = __ext_CWnd_FromHandle(__ext_pHVar20);
        }
      }
      if (__ext_pCVar14 == __ext_pCVar8) {
        return 0;
      }
      iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar8,p1);
      return iVar3;
    }
  }
LAB_180024dcd:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowInvalidArgException();
}
// CWinThread * __cdecl AfxGetThread(void)
// address 18000afd0
CWinThread * AfxGetThread(void) {
  CThreadSlotData *__ext_pCVar1;
  int iVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  void * __ext_pvVar4;
  CWinThread *__ext_pCVar5;
  CNoTrackObject *__ext_pCVar6;
  
                    /* 0xafd0  1471   */
  __ext_pAVar3 = AfxGetModuleState();
  if ((__ext__afxThreadData != (CThreadSlotData *)0x0) ||
     (__ext__afxThreadData =
           (CThreadSlotData *)__ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData)),
     __ext__afxThreadData != (CThreadSlotData *)0x0)) {
    iVar2 = *(int *)(__ext_pAVar3 + 0x20f8);
    if (iVar2 == 0) {
      iVar2 = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData);
      *(int *)(__ext_pAVar3 + 0x20f8) = iVar2;
      if (iVar2 == 0) goto LAB_18002522e;
    }
    __ext_pCVar1 = __ext__afxThreadData;
    __ext_EnterCriticalSection((LPCRITICAL_SECTION)(__ext__afxThreadData + 0x28));
    if ((((iVar2 < 1) || (*(int *)(__ext_pCVar1 + 0xc) <= iVar2)) ||
        (__ext_pvVar4 = __ext_TlsGetValue(*(uint32_t *)__ext_pCVar1), __ext_pvVar4 == (void *)0x0)) ||
       (*(int *)((int64_t)__ext_pvVar4 + 0x10) <= iVar2)) {
      __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar1 + 0x28));
    }
    else {
      __ext_pCVar6 = *(CNoTrackObject **)(*(int64_t *)((int64_t)__ext_pvVar4 + 0x18) + (int64_t)iVar2 * 8);
      __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar1 + 0x28));
      if (__ext_pCVar6 != (CNoTrackObject *)0x0) goto LAB_18000b062;
    }
    __ext_pCVar6 = CThreadLocal_CreateObject();
    __ext_CThreadSlotData_SetValue(__ext__afxThreadData,*(int *)(__ext_pAVar3 + 0x20f8),__ext_pCVar6);
    if (__ext_pCVar6 != (CNoTrackObject *)0x0) {
LAB_18000b062:
      __ext_pCVar5 = *(CWinThread **)(__ext_pCVar6 + 8);
      if (__ext_pCVar5 == (CWinThread *)0x0) {
        __ext_pAVar3 = AfxGetModuleState();
        __ext_pCVar5 = *(CWinThread **)(__ext_pAVar3 + 8);
      }
      return __ext_pCVar5;
    }
  }
LAB_18002522e:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowInvalidArgException();
}
// int __thiscall OnIdle(CWinThread * this, long param_1)
// address 18000b0b0
int param_1_97(CWinThread * p0, long p1) {
  CWnd *__ext_pCVar1;
  int64_t lVar2;
  uint64_t *__ext_puVar3;
  CThreadSlotData *__ext_pCVar4;
  uint8_t __ext_BVar5;
  int iVar6;
  uint8_t *hWnd;
  AFX_MODULE_STATE *__ext_pAVar7;
  void * __ext_pvVar8;
  void * __ext_pHVar9;
  CNoTrackObject *__ext_pCVar10;
  AFX_MODULE_THREAD_STATE *__ext_pAVar11;
  uint64_t uVar12;
  CWnd *__ext_pCVar13;
  
                    /* 0xb0b0  5066   */
  if (0 < p1) {
    __ext_pAVar11 = __ext_CThreadLocal_GetData
                        ((uint8_t *)
                         (*(int64_t *)(p0 + 0x38) + 0x20f8));
    if ((__ext_pAVar11 != (AFX_MODULE_THREAD_STATE *)0x0) && (*(int *)(__ext_pAVar11 + 0x20) == 0)) {
      __ext_pAVar7 = AfxGetModuleState();
      __ext_pAVar11 = __ext_CThreadLocal_GetData
                          ((uint8_t *)(__ext_pAVar7 + 0x20f8));
      *(int *)(__ext_pAVar11 + 0x20) = *(int *)(__ext_pAVar11 + 0x20) + 1;
      __ext_AfxUnlockTempMaps(1);
    }
    goto LAB_18000b33c;
  }
  __ext_pCVar1 = *(CWnd **)(p0 + 0x40);
  if (((__ext_pCVar1 != (CWnd *)0x0) && (*(void * *)(__ext_pCVar1 + 0x40) != (void *)0x0)) &&
     (__ext_BVar5 = __ext_IsWindowVisible(*(void * *)(__ext_pCVar1 + 0x40)), __ext_BVar5 != 0)) {
    __ext_AfxCallWndProc(__ext_pCVar1,*(uint8_t **)(__ext_pCVar1 + 0x40),0x363,1,0);
    for (hWnd = __ext_GetTopWindow(*(void * *)(__ext_pCVar1 + 0x40)); hWnd != (uint8_t *)0x0;
        hWnd = __ext_GetWindow(hWnd,2)) {
      __ext_pAVar7 = AfxGetModuleState();
      if ((__ext__afxThreadData == (CThreadSlotData *)0x0) &&
         (__ext__afxThreadData =
               (CThreadSlotData *)
               __ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData)),
         __ext__afxThreadData == (CThreadSlotData *)0x0)) goto LAB_180025339;
      iVar6 = *(int *)(__ext_pAVar7 + 0x20f8);
      if (iVar6 == 0) {
        iVar6 = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData);
        *(int *)(__ext_pAVar7 + 0x20f8) = iVar6;
        if (iVar6 == 0) goto LAB_180025339;
      }
      __ext_pCVar4 = __ext__afxThreadData;
      __ext_EnterCriticalSection((LPCRITICAL_SECTION)(__ext__afxThreadData + 0x28));
      if (((iVar6 < 1) || (*(int *)(__ext_pCVar4 + 0xc) <= iVar6)) ||
         ((__ext_pvVar8 = __ext_TlsGetValue(*(uint32_t *)__ext_pCVar4), __ext_pvVar8 == (void *)0x0 ||
          (*(int *)((int64_t)__ext_pvVar8 + 0x10) <= iVar6)))) {
        __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar4 + 0x28));
LAB_18002529b:
        __ext_pCVar10 = CThreadLocal_CreateObject();
        __ext_CThreadSlotData_SetValue(__ext__afxThreadData,*(int *)(__ext_pAVar7 + 0x20f8),__ext_pCVar10);
        if (__ext_pCVar10 == (CNoTrackObject *)0x0) goto LAB_180025339;
      }
      else {
        __ext_pCVar10 = *(CNoTrackObject **)(*(int64_t *)((int64_t)__ext_pvVar8 + 0x18) + (int64_t)iVar6 * 8)
        ;
        __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar4 + 0x28));
        if (__ext_pCVar10 == (CNoTrackObject *)0x0) goto LAB_18002529b;
      }
      lVar2 = *(int64_t *)(__ext_pCVar10 + 0x28);
      if (lVar2 != 0) {
        if (*(int64_t *)(lVar2 + 8) != 0) {
          uVar12 = (uint64_t)hWnd >> 4 & 0xfffffff;
          if (*(int *)(lVar2 + 0x10) == 0x11) {
            uVar12 = (uint64_t)(uint32_t)((int)uVar12 + (int)(uVar12 / 0x11) * -0x11);
          }
          else {
            uVar12 = uVar12 % (uint64_t)*(uint32_t *)(lVar2 + 0x10);
          }
          for (__ext_puVar3 = *(uint64_t **)(*(int64_t *)(lVar2 + 8) + uVar12 * 8);
              __ext_puVar3 != (uint64_t *)0x0; __ext_puVar3 = (uint64_t *)*__ext_puVar3) {
            if ((uint8_t *)__ext_puVar3[1] == hWnd) {
              __ext_pCVar13 = (CWnd *)__ext_puVar3[2];
              goto LAB_18000b231;
            }
          }
        }
        __ext_pCVar13 = (CWnd *)0x0;
LAB_18000b231:
        if (__ext_pCVar13 != (CWnd *)0x0) {
          __ext_AfxCallWndProc(__ext_pCVar13,*(uint8_t **)(__ext_pCVar13 + 0x40),0x363,1,0);
        }
      }
      __ext_pHVar9 = __ext_GetTopWindow(hWnd);
      if (__ext_pHVar9 != (void *)0x0) {
        __ext_CWnd_SendMessageToDescendants(hWnd,0x363,1,0,1,1);
      }
    }
  }
  lVar2 = *(int64_t *)(p0 + 0x38);
  if ((__ext__afxThreadData == (CThreadSlotData *)0x0) &&
     (__ext__afxThreadData =
           (CThreadSlotData *)__ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData)),
     __ext__afxThreadData == (CThreadSlotData *)0x0)) goto LAB_180025339;
  iVar6 = *(int *)(lVar2 + 0x20f8);
  if (iVar6 == 0) {
    iVar6 = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData);
    *(int *)(lVar2 + 0x20f8) = iVar6;
    if (iVar6 == 0) goto LAB_180025339;
  }
  __ext_pCVar4 = __ext__afxThreadData;
  __ext_EnterCriticalSection((LPCRITICAL_SECTION)(__ext__afxThreadData + 0x28));
  if ((((iVar6 < 1) || (*(int *)(__ext_pCVar4 + 0xc) <= iVar6)) ||
      (__ext_pvVar8 = __ext_TlsGetValue(*(uint32_t *)__ext_pCVar4), __ext_pvVar8 == (void *)0x0)) ||
     (*(int *)((int64_t)__ext_pvVar8 + 0x10) <= iVar6)) {
    __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar4 + 0x28));
LAB_180025313:
    __ext_pCVar10 = CThreadLocal_CreateObject();
    __ext_CThreadSlotData_SetValue(__ext__afxThreadData,*(int *)(lVar2 + 0x20f8),__ext_pCVar10);
    if (__ext_pCVar10 == (CNoTrackObject *)0x0) {
LAB_180025339:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
  }
  else {
    __ext_pCVar10 = *(CNoTrackObject **)(*(int64_t *)((int64_t)__ext_pvVar8 + 0x18) + (int64_t)iVar6 * 8);
    __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar4 + 0x28));
    if (__ext_pCVar10 == (CNoTrackObject *)0x0) goto LAB_180025313;
  }
  for (__ext_pCVar13 = *(CWnd **)(__ext_pCVar10 + 0x10); __ext_pCVar13 != (CWnd *)0x0;
      __ext_pCVar13 = *(CWnd **)(__ext_pCVar13 + 0xa0)) {
    __ext_pHVar9 = *(void * *)(__ext_pCVar13 + 0x40);
    if ((__ext_pHVar9 != (void *)0x0) && (__ext_pCVar13 != __ext_pCVar1)) {
      if (*(int *)(__ext_pCVar13 + 0xf8) == 0) {
        __ext__ShowWindow_CWnd__QEAAHH_Z((void *)__ext_pCVar13,0);
        __ext_pHVar9 = *(void * *)(__ext_pCVar13 + 0x40);
      }
      __ext_BVar5 = __ext_IsWindowVisible(__ext_pHVar9);
      if ((__ext_BVar5 != 0) || (-1 < *(int *)(__ext_pCVar13 + 0xf8))) {
        __ext_AfxCallWndProc(__ext_pCVar13,*(uint8_t **)(__ext_pCVar13 + 0x40),0x363,1,0);
        __ext_CWnd_SendMessageToDescendants(*(uint8_t **)(__ext_pCVar13 + 0x40),0x363,1,0,1,1);
      }
      if (0 < *(int *)(__ext_pCVar13 + 0xf8)) {
        __ext__ShowWindow_CWnd__QEAAHH_Z((void *)__ext_pCVar13,*(int *)(__ext_pCVar13 + 0xf8));
      }
      *(uint32_t *)(__ext_pCVar13 + 0xf8) = 0xffffffff;
    }
  }
LAB_18000b33c:
  return (uint32_t)(p1 < 0);
}
// STUBBED: CWinThread * __cdecl AfxBeginThread(_func_uint_void_ptr * param_1, void * param_2, int param_3, uint param_4, ulong param_5, _SECURITY_ATTRIBUTES * param_6)
// address 180013150
CWinThread * param_6_2(...) { return {}; }
// STUBBED: HANDLE __stdcall ?CreateThread@CWinThread@@QEAAHKIPEAU_SECURITY_ATTRIBUTES@@@Z(LPSECURITY_ATTRIBUTES lpThreadAttributes, SIZE_T dwStackSize, LPTHREAD_START_ROUTINE lpStartAddress, LPVOID lpParameter, DWORD dwCreationFlags, LPDWORD lpThreadId)
// address 180013210
void * lpThreadId(...) { return {}; }
// STUBBED: int __thiscall ProcessMessageFilter(CWinThread * this, int param_1, tagMSG * param_2)
// address 180015f40
int param_2_89(...) { return {}; }
// __int64 __cdecl _AfxMsgFilterHook(int param_1, __uint64 param_2, __int64 param_3)
// address 180016090
int64_t param_3_35(int p0, uint64_t p1, int64_t p2) {
  LPCRITICAL_SECTION __ext_lpCriticalSection;
  CThreadSlotData *__ext_pCVar1;
  int iVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  void * __ext_pvVar4;
  int64_t __ext__Var5;
  CNoTrackObject *__ext_pCVar6;
  uint8_t *__ext_p_Var7;
  uint32_t __ext_in_register_0000000c;
  uint8_t *self;
  int64_t lVar8;
  
  self = (uint8_t *)CONCAT44(__ext_in_register_0000000c,p0);
  __ext_pAVar3 = AfxGetModuleState();
  if ((__ext_pAVar3[0x28] == (AFX_MODULE_STATE)0x0) && (-1 < p0)) {
    __ext_pAVar3 = AfxGetModuleState();
    if ((__ext__afxThreadData == (CThreadSlotData *)0x0) &&
       (__ext__afxThreadData =
             (CThreadSlotData *)
             __ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData)),
       __ext__afxThreadData == (CThreadSlotData *)0x0)) goto LAB_180027d89;
    iVar2 = *(int *)(__ext_pAVar3 + 0x20f8);
    if (iVar2 == 0) {
      iVar2 = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData);
      *(int *)(__ext_pAVar3 + 0x20f8) = iVar2;
      if (iVar2 == 0) goto LAB_180027d89;
    }
    __ext_pCVar1 = __ext__afxThreadData;
    __ext_lpCriticalSection = (LPCRITICAL_SECTION)(__ext__afxThreadData + 0x28);
    __ext_EnterCriticalSection(__ext_lpCriticalSection);
    if ((iVar2 < 1) || (*(int *)(__ext_pCVar1 + 0xc) <= iVar2)) {
      __ext_LeaveCriticalSection(__ext_lpCriticalSection);
      __ext_pCVar6 = (CNoTrackObject *)0x0;
LAB_180016155:
      if (__ext_pCVar6 == (CNoTrackObject *)0x0) goto LAB_180027d63;
    }
    else {
      __ext_pvVar4 = __ext_TlsGetValue(*(uint32_t *)__ext_pCVar1);
      if ((__ext_pvVar4 != (void *)0x0) && (iVar2 < *(int *)((int64_t)__ext_pvVar4 + 0x10))) {
        __ext_pCVar6 = *(CNoTrackObject **)(*(int64_t *)((int64_t)__ext_pvVar4 + 0x18) + (int64_t)iVar2 * 8);
        __ext_LeaveCriticalSection(__ext_lpCriticalSection);
        goto LAB_180016155;
      }
      __ext_LeaveCriticalSection(__ext_lpCriticalSection);
LAB_180027d63:
      __ext_pCVar6 = CThreadLocal_CreateObject();
      __ext_CThreadSlotData_SetValue(__ext__afxThreadData,*(int *)(__ext_pAVar3 + 0x20f8),__ext_pCVar6);
      if (__ext_pCVar6 == (CNoTrackObject *)0x0) {
LAB_180027d89:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        AfxThrowInvalidArgException();
      }
    }
    lVar8 = *(int64_t *)(__ext_pCVar6 + 8);
    if (lVar8 == 0) {
      __ext_pAVar3 = AfxGetModuleState();
      lVar8 = *(int64_t *)(__ext_pAVar3 + 8);
      self = (uint8_t *)0x0;
      if (lVar8 == 0) goto LAB_180027db7;
    }
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar8,p0,p2);
    __ext__Var5 = (int64_t)iVar2;
  }
  else {
LAB_180027db7:
    __ext_p_Var7 = __ext_CThreadLocal_GetData(self);
    __ext__Var5 = __ext_CallNextHookEx(*(HHOOK *)(__ext_p_Var7 + 0x58),p0,p1,p2);
  }
  return __ext__Var5;
}
// uint __cdecl _AfxThreadEntry(void * param_1)
// address 18001d3b0
uint32_t param_1_249(void * p0) {
  int64_t lVar1;
  void * __ext_hHandle;
  uint8_t *__ext_pHVar2;
  uint32_t uVar3;
  uint8_t *__ext_p_Var4;
  AFX_MODULE_STATE *__ext_pAVar5;
  AFX_MODULE_THREAD_STATE *__ext_pAVar6;
  CWnd *self;
  int64_t lVar7;
  CWnd local_98 [144];
  
  lVar7 = *(int64_t *)((int64_t)p0 + 8);
  self = local_98;
  __ext_CWnd_CWnd(self);
  __ext_p_Var4 = __ext_CThreadLocal_GetData((uint8_t *)self);
  *(uint64_t *)(__ext_p_Var4 + 8) = *(uint64_t *)(*(int64_t *)p0 + 8);
  __ext_pAVar5 = AfxGetModuleState();
  *(AFX_MODULE_STATE **)(lVar7 + 0x38) = __ext_pAVar5;
  __ext_pAVar6 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar5 + 0x20f8));
  *(int64_t *)(__ext_pAVar6 + 8) = lVar7;
  AfxInitThread();
  __ext_pAVar5 = AfxGetModuleState();
  if ((((*(int64_t *)(__ext_pAVar5 + 8) != 0) && (*(int64_t *)(lVar7 + 0x40) == 0)) &&
      (lVar1 = *(int64_t *)(*(int64_t *)(__ext_pAVar5 + 8) + 0x40), lVar1 != 0)) &&
     (__ext_pHVar2 = *(uint8_t **)(lVar1 + 0x40), __ext_pHVar2 != (uint8_t *)0x0)) {
    __ext_CWnd_Attach(local_98,__ext_pHVar2);
    *(CWnd **)(lVar7 + 0x40) = local_98;
  }
  __ext_hHandle = *(void * *)((int64_t)p0 + 0x28);
  __ext_SetEvent(*(void * *)((int64_t)p0 + 0x20));
  __ext_WaitForSingleObject(__ext_hHandle,0xffffffff);
  __ext_CloseHandle(__ext_hHandle);
  if (*(int64_t *)(lVar7 + 0xa0) == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar7);
  }
  else {
    lVar7 = *(int64_t *)(lVar7 + 0x98);
  }
  uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar7);
  __ext_CWnd_Detach(local_98);
  __ext_AfxEndThread(uVar3,1);
  __ext_CWnd_CWnd(local_98);
  return 0;
}
// void __cdecl AfxEndThread(uint param_1, int param_2)
// address 18001d4d0
void param_2_141(uint32_t p0, int p1) {
  AFX_MODULE_STATE *__ext_pAVar1;
  AFX_MODULE_THREAD_STATE *__ext_pAVar2;
  
                    /* 0x1d4d0  1434   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_pAVar2 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar1 + 0x20f8));
  if (*(int64_t *)(__ext_pAVar2 + 8) != 0) {
    if (*(int64_t *)(*(int64_t *)(__ext_pAVar2 + 8) + 0xa8) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    if (p1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    *(uint64_t *)(__ext_pAVar2 + 8) = 0;
  }
  __ext_AfxTermThread((uint8_t *)0x0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018001d54e. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext__endthreadex(p0);
  return;
}
// void __thiscall Delete(CWinThread * this)
// address 18001f410
void self_362(CWinThread * p0) {
                    /* 0x1f410  2412   */
  if (*(int *)(p0 + 0x50) == 0) {
    return;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 8))(p0,1);
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021ae3
void param_2_166(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x28));
  return;
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180021ccc
uint8_t * param_2_186(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18002419a);
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180021cf1
uint8_t * param_2_187(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x30));
  return __mk_addr_of(__ext_DAT_1800061f5);
}
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 180021d16
uint8_t * param_2_188(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x38));
  return __mk_addr_of(__ext_DAT_1800061fc);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021f40
void param_2_206(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x80));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180022c18
uint8_t * param_2_288(uint64_t p0, int64_t p1) {
  int64_t lVar1;
  
  __ext_CWnd_Detach((CWnd *)(p1 + 0x30));
  lVar1 = *(int64_t *)(p1 + 0xd0);
  *(uint32_t *)(lVar1 + 0x30) = 1;
  __ext_SetEvent(*(void * *)(lVar1 + 0x20));
  __ext_AfxEndThread(0xffffffff,0);
  return __mk_addr_of(__ext_DAT_18002a263);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022c6b
void param_2_289(uint64_t p0, int64_t p1) {
  __ext_CWnd_CWnd((CWnd *)(p1 + 0x30));
  return;
}