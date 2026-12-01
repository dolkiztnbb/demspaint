#include "recovered.h"
// original compilation unit: appcore.cpp
// undefined __fastcall `dynamic_initializer_for_'_afxWinState''(void)
// address 1800013d0
void dynamic_initializer_for_afxWinState(void) {
  __ext_atexit(__ext__dynamic_atexit_destructor_for___afxWinState__);
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxWinState''(void)
// address 1800013e0
void dynamic_atexit_destructor_for_afxWinState(void) {
  __ext_CProcessLocalObject_CProcessLocalObject((CProcessLocalObject *)__mk_addr_of(__ext__afxWinState));
  return;
}
// void __cdecl AfxPostQuitMessage(int param_1)
// address 180001a90
void param_1_3(int p0) {
  CWinThread *__ext_pCVar1;
  
                    /* 0x1a90  1533   */
  __ext_pCVar1 = AfxGetThread();
  if ((__ext_pCVar1 != (CWinThread *)0x0) && (*(int64_t *)(__ext_pCVar1 + 0xa8) != 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(1,1);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180001ab9. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_PostQuitMessage(p0);
  return;
}
// void __thiscall ParseParam(CCommandLineInfo * this, ushort * param_1, int param_2, int param_3)
// address 1800024c0
void param_3(CCommandLineInfo * p0, uint16_t * p1, int p2, int p3) {
  char *__ext_pcVar1;
  int64_t lVar2;
  uint64_t uVar3;
  uint8_t *__ext_puVar4;
  int iVar5;
  uint64_t __ext_uStack_40;
  uint8_t __ext_auStack_38 [32];
  uint64_t local_18 [2];
  
                    /* 0x24c0  5637   */
  __ext_puVar4 = __ext_auStack_38;
  local_18[0] = __ext___security_cookie ^ (uint64_t)local_18;
  __ext_pcVar1 = (char *)0x0;
  if (p2 == 0) {
    __ext_uStack_40 = 0x1800024f7;
    __ext_ParseParamNotFlag(p0,p1);
    __ext_puVar4 = __ext_auStack_38;
  }
  else {
    if (p1 != (uint16_t *)0x0) {
      lVar2 = -1;
      do {
        lVar2 = lVar2 + 1;
      } while (p1[lVar2] != 0);
      iVar5 = (int)lVar2 * 2 + 2;
      uVar3 = (int64_t)iVar5 + 0xf;
      if (uVar3 <= (uint64_t)(int64_t)iVar5) {
        uVar3 = 0xffffffffffffff0;
      }
      __ext_uStack_40 = 0x180023562;
      lVar2 = -(uVar3 & 0xfffffffffffffff0);
      *(uint64_t *)(__ext_auStack_38 + lVar2 + -8) = 0x180023572;
      __ext_pcVar1 = __ext_AtlW2AHelper((char *)((int64_t)local_18 + lVar2),p1,iVar5,0);
      __ext_puVar4 = __ext_auStack_38 + lVar2;
    }
    *(uint64_t *)(__ext_puVar4 + -8) = 0x18002357d;
    __ext_ParseParamFlag(p0,__ext_pcVar1);
  }
  *(uint64_t *)(__ext_puVar4 + -8) = 0x180002501;
  __ext_ParseLast(p0,p3);
  *(uint64_t *)(__ext_puVar4 + -8) = 0x18000250d;
  return;
}
// void __thiscall ParseParamNotFlag(CCommandLineInfo * this, ushort * param_1)
// address 180002530
void param_1_11(CCommandLineInfo * p0, uint16_t * p1) {
  CString *__ext_this_00;
  
                    /* 0x2530  5640   */
  if (*(int *)(*(int64_t *)(p0 + 0x18) + -8) == 0) {
    __ext_this_00 = (CString *)(p0 + 0x18);
  }
  else {
    if (*(int *)(p0 + 0x14) != 3) {
      return;
    }
    if (*(int *)(*(int64_t *)(p0 + 0x20) + -8) == 0) {
      __ext_this_00 = (CString *)(p0 + 0x20);
    }
    else if (*(int *)(*(int64_t *)(p0 + 0x28) + -8) == 0) {
      __ext_this_00 = (CString *)(p0 + 0x28);
    }
    else {
      __ext_this_00 = (CString *)(p0 + 0x30);
      if (*(int *)(*(int64_t *)__ext_this_00 + -8) != 0) {
        return;
      }
    }
  }
  __ext_CString_operator=(__ext_this_00,p1);
  return;
}
// void __thiscall ~CWinApp(CWinApp * this)
// address 180003190
void self_25(CWinApp * p0) {
  int64_t lVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  
                    /* 0x3190  1063   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 0xf8) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(int64_t *)(p0 + 0xf8),1,__ext_in_R8,__ext_in_R9,0xfffffffffffffffe);
  }
  if (*(int64_t *)(p0 + 0x140) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x140),1);
  }
  __ext_pAVar2 = AfxGetModuleState();
  if (__ext_pAVar2[0x28] == (AFX_MODULE_STATE)0x0) {
    if (__ext_CDocManager_pStaticList != (CPtrList *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_CDocManager_pStaticList,1);
      __ext_CDocManager_pStaticList = (CPtrList *)0x0;
    }
    if (__ext_CDocManager_pStaticDocManager != (CDocManager *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_CDocManager_pStaticDocManager,1);
      __ext_CDocManager_pStaticDocManager = (CDocManager *)0x0;
    }
  }
  if (*(void **)(p0 + 0x120) != (void *)0x0) {
    __ext_AfxGlobalFree(*(void **)(p0 + 0x120));
  }
  if (*(void **)(p0 + 0x128) != (void *)0x0) {
    __ext_AfxGlobalFree(*(void **)(p0 + 0x128));
  }
  if (*(uint16_t *)(p0 + 0x150) != 0) {
    __ext_GlobalDeleteAtom(*(uint16_t *)(p0 + 0x150));
  }
  if (*(uint16_t *)(p0 + 0x152) != 0) {
    __ext_GlobalDeleteAtom(*(uint16_t *)(p0 + 0x152));
  }
  if (*(int64_t *)(p0 + 0x148) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x148),1);
  }
  lVar1 = *(int64_t *)(p0 + 0x38);
  if (*(int64_t *)(lVar1 + 0x20) == *(int64_t *)(p0 + 0xe8)) {
    *(uint64_t *)(lVar1 + 0x20) = 0;
  }
  if (*(CWinApp **)(lVar1 + 8) == p0) {
    *(uint64_t *)(lVar1 + 8) = 0;
  }
  __ext_free(*(void **)(p0 + 0xe8));
  __ext_free(*(void **)(p0 + 0xf0));
  __ext_free(*(void **)(p0 + 0x108));
  __ext_free(*(void **)(p0 + 0x110));
  __ext_free(*(void **)(p0 + 0x118));
  *(uint64_t *)(p0 + 0x58) = 0;
  __ext_CWinThread_CWinThread((CWinThread *)p0);
  return;
}
// undefined __thiscall CWinApp(CWinApp * this, ushort * param_1)
// address 180004720
CWinApp * param_1_30(CWinApp * p0, uint16_t * p1) {
  int64_t lVar1;
  uint32_t __ext_DVar2;
  AFX_MODULE_THREAD_STATE *__ext_pAVar3;
  void * __ext_pvVar4;
  uint16_t *__ext_pwVar5;
  
                    /* 0x4720  659   */
  __ext_CWinThread_CWinThread((CWinThread *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  if (p1 == (uint16_t *)0x0) {
    __ext_pwVar5 = (uint16_t *)0x0;
  }
  else {
    __ext_pwVar5 = __ext__wcsdup((uint16_t *)p1);
  }
  *(uint16_t **)(p0 + 0xe8) = __ext_pwVar5;
  lVar1 = *(int64_t *)(p0 + 0x38);
  if (lVar1 != 0) {
    __ext_pAVar3 = __ext_CThreadLocal_GetData
                       ((uint8_t *)(lVar1 + 0x20f8));
    if (__ext_pAVar3 != (AFX_MODULE_THREAD_STATE *)0x0) {
      *(CWinApp **)(__ext_pAVar3 + 8) = p0;
      __ext_pvVar4 = __ext_GetCurrentThread();
      *(void * *)(p0 + 0x58) = __ext_pvVar4;
      __ext_DVar2 = __ext_GetCurrentThreadId();
      *(uint32_t *)(p0 + 0x60) = __ext_DVar2;
      *(CWinApp **)(lVar1 + 8) = p0;
      *(uint64_t *)(p0 + 200) = 0;
      *(uint64_t *)(p0 + 0x110) = 0;
      *(uint64_t *)(p0 + 0x118) = 0;
      *(uint64_t *)(p0 + 0xf0) = 0;
      *(uint64_t *)(p0 + 0x108) = 0;
      *(uint64_t *)(p0 + 0x140) = 0;
      *(uint64_t *)(p0 + 0xf8) = 0;
      *(uint64_t *)(p0 + 0x150) = 0;
      *(uint64_t *)(p0 + 0xd8) = 0;
      *(uint64_t *)(p0 + 0x148) = 0;
      *(uint32_t *)(p0 + 0x134) = 0;
      *(uint64_t *)(p0 + 0x138) = 0;
      *(uint64_t *)(p0 + 0x120) = 0;
      *(uint64_t *)(p0 + 0x128) = 0;
      *(uint64_t *)(p0 + 0x160) = 0;
      *(uint32_t *)(p0 + 0x100) = 0;
      *(uint64_t *)(p0 + 0x158) = 0x200;
      return p0;
    }
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowInvalidArgException();
}
// int __thiscall OnIdle(CWinApp * this, long param_1)
// address 18000a980
int param_1_95(CWinApp * p0, long p1) {
  CThreadSlotData *__ext_pCVar1;
  int iVar2;
  uint64_t uVar3;
  void * __ext_pvVar4;
  AFX_MODULE_STATE *__ext_pAVar5;
  CNoTrackObject *__ext_pCVar6;
  CNoTrackObject *__ext_pCVar7;
  int64_t lVar8;
  size_t sVar9;
  void *__ext_pvVar10;
  uint64_t uVar11;
  int64_t local_res18;
  
                    /* 0xa980  5065   */
  if (p1 < 1) {
    __ext_CWinThread_OnIdle((CWinThread *)p0,p1);
    if (*(int64_t *)(p0 + 0xf8) != 0) {
      local_res18 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      while (local_res18 != 0) {
        uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0xf8),&local_res18);
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar3);
      }
    }
    goto LAB_18000a9ac;
  }
  if (p1 != 1) goto LAB_18000a9ac;
  lVar8 = *(int64_t *)(p0 + 0x38);
  if ((__ext__afxThreadData == (CThreadSlotData *)0x0) &&
     (__ext__afxThreadData =
           (CThreadSlotData *)__ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData)),
     __ext__afxThreadData == (CThreadSlotData *)0x0)) goto LAB_18000ac8f;
  iVar2 = *(int *)(lVar8 + 0x20f8);
  if (iVar2 == 0) {
    iVar2 = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData);
    *(int *)(lVar8 + 0x20f8) = iVar2;
    if (iVar2 == 0) goto LAB_18000ac8f;
  }
  __ext_pCVar1 = __ext__afxThreadData;
  __ext_EnterCriticalSection((LPCRITICAL_SECTION)(__ext__afxThreadData + 0x28));
  if ((((iVar2 < 1) || (*(int *)(__ext_pCVar1 + 0xc) <= iVar2)) ||
      (__ext_pvVar4 = __ext_TlsGetValue(*(uint32_t *)__ext_pCVar1), __ext_pvVar4 == (void *)0x0)) ||
     (*(int *)((int64_t)__ext_pvVar4 + 0x10) <= iVar2)) {
    __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar1 + 0x28));
LAB_180024fa9:
    __ext_pCVar6 = CThreadLocal_CreateObject();
    __ext_CThreadSlotData_SetValue(__ext__afxThreadData,*(int *)(lVar8 + 0x20f8),__ext_pCVar6);
    if (__ext_pCVar6 == (CNoTrackObject *)0x0) goto LAB_18000ac8f;
  }
  else {
    __ext_pCVar6 = *(CNoTrackObject **)(*(int64_t *)((int64_t)__ext_pvVar4 + 0x18) + (int64_t)iVar2 * 8);
    __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar1 + 0x28));
    if (__ext_pCVar6 == (CNoTrackObject *)0x0) goto LAB_180024fa9;
  }
  if (*(int *)(__ext_pCVar6 + 0x20) != 0) goto LAB_18000a9ac;
  __ext_pAVar5 = AfxGetModuleState();
  if ((__ext__afxThreadData == (CThreadSlotData *)0x0) &&
     (__ext__afxThreadData =
           (CThreadSlotData *)__ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData)),
     __ext__afxThreadData == (CThreadSlotData *)0x0)) goto LAB_18000ac8f;
  iVar2 = *(int *)(__ext_pAVar5 + 0x20f8);
  if (iVar2 == 0) {
    iVar2 = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData);
    *(int *)(__ext_pAVar5 + 0x20f8) = iVar2;
    if (iVar2 == 0) goto LAB_18000ac8f;
  }
  __ext_pCVar1 = __ext__afxThreadData;
  __ext_EnterCriticalSection((LPCRITICAL_SECTION)(__ext__afxThreadData + 0x28));
  if (((iVar2 < 1) || (*(int *)(__ext_pCVar1 + 0xc) <= iVar2)) ||
     ((__ext_pvVar4 = __ext_TlsGetValue(*(uint32_t *)__ext_pCVar1), __ext_pvVar4 == (void *)0x0 ||
      (*(int *)((int64_t)__ext_pvVar4 + 0x10) <= iVar2)))) {
    __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar1 + 0x28));
LAB_18002502e:
    __ext_pCVar6 = CThreadLocal_CreateObject();
    __ext_CThreadSlotData_SetValue(__ext__afxThreadData,*(int *)(__ext_pAVar5 + 0x20f8),__ext_pCVar6);
    if (__ext_pCVar6 == (CNoTrackObject *)0x0) goto LAB_18000ac8f;
  }
  else {
    __ext_pCVar6 = *(CNoTrackObject **)(*(int64_t *)((int64_t)__ext_pvVar4 + 0x18) + (int64_t)iVar2 * 8);
    __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar1 + 0x28));
    if (__ext_pCVar6 == (CNoTrackObject *)0x0) goto LAB_18002502e;
  }
  *(int *)(__ext_pCVar6 + 0x20) = *(int *)(__ext_pCVar6 + 0x20) + 1;
  __ext_pAVar5 = AfxGetModuleState();
  __ext_pCVar6 = __ext_CThreadLocalObject_GetData
                     ((CThreadLocalObject *)(__ext_pAVar5 + 0x20f8),
                      CThreadLocal_CreateObject);
  if (__ext_pCVar6 == (CNoTrackObject *)0x0) goto LAB_18000ac8f;
  if ((*(int *)(__ext_pCVar6 + 0x20) == 0) ||
     (iVar2 = *(int *)(__ext_pCVar6 + 0x20) + -1, *(int *)(__ext_pCVar6 + 0x20) = iVar2, iVar2 != 0))
  goto LAB_18000a9ac;
  __ext_pAVar5 = AfxGetModuleState();
  __ext_pCVar7 = __ext_CThreadLocalObject_GetData
                     ((CThreadLocalObject *)(__ext_pAVar5 + 0x20f8),
                      CThreadLocal_CreateObject);
  if (__ext_pCVar7 == (CNoTrackObject *)0x0) goto LAB_18000ac8f;
  lVar8 = *(int64_t *)(__ext_pCVar7 + 8);
  if (lVar8 == 0) {
    __ext_pAVar5 = AfxGetModuleState();
    lVar8 = *(int64_t *)(__ext_pAVar5 + 8);
    if (lVar8 != 0) goto LAB_18000abbf;
  }
  else {
LAB_18000abbf:
    if (*(int64_t *)(lVar8 + 0xa8) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(0,0);
    }
  }
  __ext_CHandleMap_DeleteTemp(*(CHandleMap **)(__ext_pCVar6 + 0x40));
  __ext_CHandleMap_DeleteTemp(*(CHandleMap **)(__ext_pCVar6 + 0x38));
  __ext_CHandleMap_DeleteTemp(*(CHandleMap **)(__ext_pCVar6 + 0x30));
  __ext_CHandleMap_DeleteTemp(*(CHandleMap **)(__ext_pCVar6 + 0x28));
  __ext_CHandleMap_DeleteTemp(*(CHandleMap **)(__ext_pCVar6 + 0x48));
  __ext_pAVar5 = AfxGetModuleState();
  lVar8 = *(int64_t *)(__ext_pAVar5 + 8);
  __ext_pCVar6 = __ext_CThreadLocalObject_GetData
                     ((CThreadLocalObject *)__mk_addr_of(__ext__afxThreadState),
                      CThreadLocal_CreateObject);
  if (__ext_pCVar6 != (CNoTrackObject *)0x0) {
    if ((lVar8 != 0) &&
       (((*(void **)(__ext_pCVar6 + 0x18) == (void *)0x0 ||
         (sVar9 = __ext__msize(*(void **)(__ext_pCVar6 + 0x18)), sVar9 < *(uint64_t *)(lVar8 + 0x158))) &&
        (sVar9 = *(size_t *)(lVar8 + 0x158), sVar9 != 0)))) {
      if (*(void **)(__ext_pCVar6 + 0x18) != (void *)0x0) {
        __ext__msize(*(void **)(__ext_pCVar6 + 0x18));
        __ext_free(*(void **)(__ext_pCVar6 + 0x18));
        sVar9 = *(size_t *)(lVar8 + 0x158);
      }
      __ext_pvVar10 = __ext_malloc(sVar9);
      *(void **)(__ext_pCVar6 + 0x18) = __ext_pvVar10;
      if (__ext_pvVar10 == (void *)0x0) {
        uVar11 = FUN_18002509f();
        return (int)uVar11;
      }
    }
LAB_18000a9ac:
    return (uint32_t)(p1 < 1);
  }
LAB_18000ac8f:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowInvalidArgException();
}
// int __thiscall Run(CWinApp * this)
// address 18000fab0
int self_137(CWinApp * p0) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  
                    /* 0xfab0  6053   */
  if (*(int64_t *)(p0 + 0x40) == 0) {
    __ext_pAVar2 = AfxGetModuleState();
    if (*(int *)(__ext_pAVar2 + 100) != 0) {
      __ext_AfxPostQuitMessage(0);
    }
  }
  iVar1 = __ext_CWinThread_Run((CWinThread *)p0);
  return iVar1;
}
// void __thiscall SaveStdProfileSettings(CWinApp * this)
// address 180011d50
void self_173(CWinApp * p0) {
                    /* 0x11d50  6090   */
  if (*(int64_t *)(p0 + 0x140) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (*(int *)(p0 + 0x154) != 0) {
    __ext_WriteProfileInt(p0,(uint16_t *)L"Settings",(uint16_t *)L"PreviewPages",*(int *)(p0 + 0x154));
  }
  return;
}
// void __thiscall ParseCommandLine(CWinApp * this, CCommandLineInfo * param_1)
// address 18001e380
void param_1_259(CWinApp * p0, CCommandLineInfo * p1) {
  short *__ext_psVar1;
  int iVar2;
  int64_t lVar3;
  int iVar4;
  uint8_t bVar5;
  
                    /* 0x1e380  5630   */
  iVar2 = 1;
  iVar4 = *(int *)__ext___argc_exref;
  if (1 < iVar4) {
    lVar3 = 8;
    do {
      __ext_psVar1 = *(short **)(lVar3 + *(int64_t *)__ext___wargv_exref);
      iVar2 = iVar2 + 1;
      bVar5 = (*__ext_psVar1 - 0x2dU & 0xfffd) == 0;
      if (bVar5) {
        __ext_psVar1 = __ext_psVar1 + 1;
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__ext_psVar1,bVar5,iVar2 == iVar4);
      lVar3 = lVar3 + 8;
      iVar4 = *(int *)__ext___argc_exref;
    } while (iVar2 < iVar4);
  }
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180021ba6
uint8_t * param_2_174(uint64_t p0, int64_t p1) {
  if (*(CException **)(p1 + 0x28) != (CException *)0x0) {
    __ext_CException_Delete(*(CException **)(p1 + 0x28));
  }
  return __mk_addr_of(__ext_DAT_1800239c8);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021bd6
void param_2_175(uint64_t p0, int64_t p1) {
  __ext_CWinThread_CWinThread(*(CWinThread **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021c42
void param_2_180(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x50));
  return;
}