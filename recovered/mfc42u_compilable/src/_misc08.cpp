#include "recovered.h"
// original compilation unit: _misc08.cpp
// undefined __thiscall CThreadData(CThreadData * this)
// address 180036e60
CThreadData * self_523(CThreadData * p0) {
                    /* 0x36e60  637   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __cdecl AfxInitLocalData(HINSTANCE__ * param_1)
// address 180036e80
void param_1_465(uint8_t * p0) {
                    /* 0x36e80  1478   */
  if (__ext__afxThreadData != (CThreadSlotData *)0x0) {
    __ext_CThreadSlotData_AssignInstance(__ext__afxThreadData,p0);
  }
  return;
}
// void __cdecl AfxTlsAddRef(void)
// address 180036eb0
void AfxTlsAddRef(void) {
                    /* 0x36eb0  1570   */
  __ext__afxTlsRef = __ext__afxTlsRef + 1;
  return;
}
// void __thiscall AssignInstance(CThreadSlotData * this, HINSTANCE__ * param_1)
// address 180036ec0
void param_1_466(CThreadSlotData * p0, uint8_t * p1) {
  int64_t lVar1;
  int64_t lVar2;
  int iVar3;
  
                    /* 0x36ec0  1639   */
  __ext_EnterCriticalSection((LPCRITICAL_SECTION)(p0 + 0x28));
  iVar3 = 1;
  if (1 < *(int *)(p0 + 0xc)) {
    lVar2 = 0x10;
    do {
      lVar1 = *(int64_t *)(p0 + 0x10);
      if ((*(int64_t *)(lVar1 + 8 + lVar2) == 0) && ((*(uint8_t *)(lVar1 + lVar2) & 1) != 0)) {
        *(uint8_t **)(lVar1 + 8 + lVar2) = p1;
      }
      iVar3 = iVar3 + 1;
      lVar2 = lVar2 + 0x10;
    } while (iVar3 < *(int *)(p0 + 0xc));
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180036f2b. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(p0 + 0x28));
  return;
}
// void * * __thiscall GetNextPtr(CSimpleList * this, void * param_1)
// address 180036f40
void ** param_1_467(CSimpleList * p0, void * p1) {
                    /* 0x36f40  3599   */
  return (void **)(*(int64_t *)(p0 + 8) + (int64_t)p1);
}
// int __thiscall Remove(CTypedSimpleList<CFrameWnd**> * this, CFrameWnd * param_1)
// address 180036f50
int param_1_468(uint8_t * p0, CFrameWnd * p1) {
  int64_t lVar1;
  CFrameWnd *__ext_pCVar2;
  int iVar3;
  CFrameWnd *__ext_pCVar4;
  
  __ext_pCVar4 = *(CFrameWnd **)p0;
  iVar3 = 0;
  if (__ext_pCVar4 != (CFrameWnd *)0x0) {
    lVar1 = *(int64_t *)(p0 + 8);
    if (__ext_pCVar4 == p1) {
      *(uint64_t *)p0 = *(uint64_t *)(p1 + lVar1);
    }
    else {
      do {
        __ext_pCVar2 = *(CFrameWnd **)(__ext_pCVar4 + lVar1);
        if (__ext_pCVar2 == p1) break;
        __ext_pCVar4 = __ext_pCVar2;
      } while (__ext_pCVar2 != (CFrameWnd *)0x0);
      if (__ext_pCVar4 == (CFrameWnd *)0x0) {
        return 0;
      }
      *(uint64_t *)(__ext_pCVar4 + lVar1) = *(uint64_t *)(p1 + lVar1);
    }
    iVar3 = 1;
  }
  return iVar3;
}
// void * __thiscall `vector_deleting_destructor'(CSyncObject * this, uint param_1)
// address 180036f60
void * param_1_469(CSyncObject * p0, uint32_t p1) {
  ~CSyncObject(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CCriticalSection * this)
// address 180036fa0
CRuntimeClass * self_524(CCriticalSection * p0) {
                    /* 0x36fa0  3754   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCCriticalSection);
}
// int __thiscall Lock(CSyncObject * this, ulong param_1)
// address 180036fb0
int param_1_470(CSyncObject * p0, uint32_t p1) {
  uint32_t __ext_DVar1;
  
                    /* 0x36fb0  4482   */
  __ext_DVar1 = __ext_WaitForSingleObject(*(void * *)(p0 + 8),p1);
  return (uint32_t)(__ext_DVar1 == 0);
}
// undefined __thiscall CEvent(CEvent * this, int param_1, int param_2, ushort * param_3, _SECURITY_ATTRIBUTES * param_4)
// address 180036fe0
CEvent * param_4_237(CEvent * p0, int p1, int p2, uint16_t * p3, uint8_t * p4) {
  void * __ext_pvVar1;
  
                    /* 0x36fe0  365   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_pvVar1 = __ext_CreateEventW(p4,p2,p1,(uint16_t *)p3);
  *(void * *)(p0 + 8) = __ext_pvVar1;
  if (__ext_pvVar1 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowResourceException();
  }
  return p0;
}
// undefined __thiscall CMultiLock(CMultiLock * this, CSyncObject * * param_1, ulong param_2, int param_3)
// address 180037050
CMultiLock * param_3_99(CMultiLock * p0, CSyncObject ** p1, uint32_t p2, int p3) {
  uint64_t __ext__Var1;
  void *__ext_pvVar2;
  CMultiLock *__ext_pCVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  
                    /* 0x37050  439   */
  if (p1 == (CSyncObject **)0x0) {
LAB_18003713b:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *(CSyncObject ***)(p0 + 0x60) = p1;
  *(uint32_t *)(p0 + 0x78) = p2;
  uVar5 = 0;
  if (p2 != 0) {
    do {
      if (p1[uVar5] == (CSyncObject *)0x0) goto LAB_18003713b;
      uVar4 = (int)uVar5 + 1;
      uVar5 = (uint64_t)uVar4;
    } while (uVar4 < p2);
  }
  if (p2 < 9) {
    *(CMultiLock **)(p0 + 0x68) = p0;
    __ext_pCVar3 = p0 + 0x40;
  }
  else {
    __ext__Var1 = SUB168(__ext_ZEXT816(8) * __ext_ZEXT416(p2),0);
    if (SUB168(__ext_ZEXT816(8) * __ext_ZEXT416(p2),8) != 0) {
      __ext__Var1 = 0xffffffffffffffff;
    }
    __ext_pvVar2 = __ext_operator_new(__ext__Var1);
    *(void **)(p0 + 0x68) = __ext_pvVar2;
    __ext__Var1 = SUB168(__ext_ZEXT816(4) * __ext_ZEXT416(*(uint32_t *)(p0 + 0x78)),0);
    if (SUB168(__ext_ZEXT816(4) * __ext_ZEXT416(*(uint32_t *)(p0 + 0x78)),8) != 0) {
      __ext__Var1 = 0xffffffffffffffff;
    }
    __ext_pCVar3 = __ext_operator_new(__ext__Var1);
  }
  uVar5 = 0;
  *(CMultiLock **)(p0 + 0x70) = __ext_pCVar3;
  if (*(int *)(p0 + 0x78) != 0) {
    do {
      *(uint64_t *)(*(int64_t *)(p0 + 0x68) + uVar5 * 8) = *(uint64_t *)(p1[uVar5] + 8);
      *(uint32_t *)(*(int64_t *)(p0 + 0x70) + uVar5 * 4) = 0;
      uVar4 = (int)uVar5 + 1;
      uVar5 = (uint64_t)uVar4;
    } while (uVar4 < *(uint32_t *)(p0 + 0x78));
  }
  if (p3 != 0) {
    __ext_Lock(p0,0xffffffff,1,0);
  }
  return p0;
}
// undefined __thiscall CMutex(CMutex * this, int param_1, ushort * param_2, _SECURITY_ATTRIBUTES * param_3)
// address 180037150
CMutex * param_3_100(CMutex * p0, int p1, uint16_t * p2, uint8_t * p3) {
  void * __ext_pvVar1;
  
                    /* 0x37150  440   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_pvVar1 = __ext_CreateMutexW(p3,p1,(uint16_t *)p2);
  *(void * *)(p0 + 8) = __ext_pvVar1;
  if (__ext_pvVar1 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowResourceException();
  }
  return p0;
}
// undefined __thiscall CSemaphore(CSemaphore * this, long param_1, long param_2, ushort * param_3, _SECURITY_ATTRIBUTES * param_4)
// address 1800371b0
CSemaphore * param_4_238(CSemaphore * p0, long p1, long p2, uint16_t * p3, uint8_t * p4) {
  void * __ext_pvVar1;
  
                    /* 0x371b0  595   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_pvVar1 = __ext_CreateSemaphoreW(p4,p1,p2,(uint16_t *)p3);
  *(void * *)(p0 + 8) = __ext_pvVar1;
  if (__ext_pvVar1 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowResourceException();
  }
  return p0;
}
// void __thiscall ~CEvent(CEvent * this)
// address 180037220
void self_525(CEvent * p0) {
                    /* 0x37220  875   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CSyncObject_CSyncObject((CSyncObject *)p0);
  return;
}
// void __thiscall ~CMultiLock(CMultiLock * this)
// address 180037240
void self_526(CMultiLock * p0) {
                    /* 0x37240  934   */
  __ext_Unlock(p0);
  if (*(CMultiLock **)(p0 + 0x68) != p0) {
    __ext_free(*(void **)(p0 + 0x70));
    __ext_free(*(void **)(p0 + 0x68));
  }
  return;
}
// void __thiscall ~CMutex(CMutex * this)
// address 180037290
void self_527(CMutex * p0) {
                    /* 0x37290  935   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CSyncObject_CSyncObject((CSyncObject *)p0);
  return;
}
// void __thiscall ~CSemaphore(CSemaphore * this)
// address 1800372b0
void self_528(CSemaphore * p0) {
                    /* 0x372b0  1024   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CSyncObject_CSyncObject((CSyncObject *)p0);
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CEvent * this)
// address 1800372d0
CRuntimeClass * self_529(CEvent * p0) {
                    /* 0x372d0  3776   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCEvent);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CMutex * this)
// address 1800372e0
CRuntimeClass * self_530(CMutex * p0) {
                    /* 0x372e0  3827   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCMutex);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CSemaphore * this)
// address 1800372f0
CRuntimeClass * self_531(CSemaphore * p0) {
                    /* 0x372f0  3886   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCSemaphore);
}
// ulong __thiscall Lock(CMultiLock * this, ulong param_1, int param_2, ulong param_3)
// address 180037300
uint32_t param_3_101(CMultiLock * p0, uint32_t p1, int p2, uint32_t p3) {
  uint32_t uVar1;
  uint32_t uVar2;
  uint64_t uVar3;
  
                    /* 0x37300  4479   */
  uVar3 = 0;
  if (p3 == 0) {
    uVar1 = __ext_WaitForMultipleObjects
                      (*(uint32_t *)(p0 + 0x78),*(void * **)(p0 + 0x68),p2,p1);
  }
  else {
    uVar1 = __ext_MsgWaitForMultipleObjects
                      (*(uint32_t *)(p0 + 0x78),*(void * **)(p0 + 0x68),p2,p1,p3);
  }
  if (uVar1 < *(uint32_t *)(p0 + 0x78)) {
    if (p2 == 0) {
      *(uint32_t *)(*(int64_t *)(p0 + 0x70) + (uint64_t)uVar1 * 4) = 1;
    }
    else if (*(int *)(p0 + 0x78) != 0) {
      do {
        *(uint32_t *)(*(int64_t *)(p0 + 0x70) + uVar3 * 4) = 1;
        uVar2 = (int)uVar3 + 1;
        uVar3 = (uint64_t)uVar2;
      } while (uVar2 < *(uint32_t *)(p0 + 0x78));
    }
  }
  return uVar1;
}
// int __thiscall Lock(CSingleLock * this, ulong param_1)
// address 1800373a0
int param_1_471(CSingleLock * p0, uint32_t p1) {
  int iVar1;
  
                    /* 0x373a0  4481   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *(int *)(p0 + 0x10) = iVar1;
  return iVar1;
}
// int __thiscall Unlock(CMultiLock * this, long param_1, long * param_2)
// address 1800373d0
int param_2_466(CMultiLock * p0, long p1, long * p2) {
  int64_t lVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  
                    /* 0x373d0  6727   */
  iVar3 = 0;
  uVar5 = 0;
  if (*(int *)(p0 + 0x78) != 0) {
    do {
      if ((*(int *)(*(int64_t *)(p0 + 0x70) + uVar5 * 4) != 0) &&
         (lVar1 = *(int64_t *)(*(int64_t *)(p0 + 0x60) + uVar5 * 8), lVar1 != 0)) {
        iVar3 = 1;
        iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,p1,p2);
        *(uint32_t *)(*(int64_t *)(p0 + 0x70) + uVar5 * 4) = (uint32_t)(iVar2 == 0);
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (uint64_t)uVar4;
    } while (uVar4 < *(uint32_t *)(p0 + 0x78));
  }
  return iVar3;
}
// int __thiscall Unlock(CMultiLock * this)
// address 180037460
int self_532(CMultiLock * p0) {
  int iVar1;
  uint32_t uVar2;
  uint64_t uVar3;
  
                    /* 0x37460  6728   */
  uVar3 = 0;
  if (*(int *)(p0 + 0x78) != 0) {
    do {
      if (*(int *)(*(int64_t *)(p0 + 0x70) + uVar3 * 4) != 0) {
        iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        *(uint32_t *)(*(int64_t *)(p0 + 0x70) + uVar3 * 4) = (uint32_t)(iVar1 == 0);
      }
      uVar2 = (int)uVar3 + 1;
      uVar3 = (uint64_t)uVar2;
    } while (uVar2 < *(uint32_t *)(p0 + 0x78));
  }
  return 1;
}
// int __thiscall Unlock(CMutex * this)
// address 1800374d0
int self_533(CMutex * p0) {
  int iVar1;
  
                    /* 0x374d0  6729   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800374d4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_ReleaseMutex(*(uint64_t *)(p0 + 8));
  return iVar1;
}
// int __thiscall Unlock(CSemaphore * this, long param_1, long * param_2)
// address 1800374f0
int param_2_467(CSemaphore * p0, long p1, long * p2) {
  int iVar1;
  
                    /* 0x374f0  6731   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800374f4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_ReleaseSemaphore(*(uint64_t *)(p0 + 8));
  return iVar1;
}
// int __thiscall Unlock(CSemaphore * this)
// address 180037510
int self_534(CSemaphore * p0) {
  int iVar1;
  
                    /* 0x37510  6732   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
  return iVar1;
}
// int __thiscall Unlock(CSingleLock * this, long param_1, long * param_2)
// address 180037530
int param_2_468(CSingleLock * p0, long p1, long * p2) {
  int iVar1;
  uint8_t bVar2;
  
                    /* 0x37530  6733   */
  bVar2 = *(int *)(p0 + 0x10) == 0;
  if (!bVar2) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(uint32_t *)(p0 + 0x10) = (uint32_t)(iVar1 == 0);
    bVar2 = (iVar1 == 0) == 0;
  }
  return (uint32_t)bVar2;
}
// undefined __thiscall CDataExchange(CDataExchange * this, CWnd * param_1, int param_2)
// address 180037580
CDataExchange * param_2_469(CDataExchange * p0, CWnd * p1, int p2) {
                    /* 0x37580  331   */
  *(uint64_t *)(p0 + 0x10) = 0;
  *(int *)p0 = p2;
  *(CWnd **)(p0 + 8) = p1;
  return p0;
}
// undefined __thiscall CSize(CSize * this, int param_1, int param_2)
// address 1800375a0
CSize * param_2_470(CSize * p0, int p1, int p2) {
                    /* 0x375a0  534  
                       0x375a0  600   */
  *(int *)p0 = p1;
  *(int *)(p0 + 4) = p2;
  return p0;
}
// undefined __thiscall CPoint(CPoint * this, ulong param_1)
// address 1800375c0
CPoint * param_1_472(CPoint * p0, uint32_t p1) {
                    /* 0x375c0  535  
                       0x375c0  601   */
  *(int *)p0 = (int)(short)p1;
  *(int *)(p0 + 4) = (int)(short)(p1 >> 0x10);
  return p0;
}
// undefined __thiscall CTempWnd(CTempWnd * this)
// address 1800375e0
CTempWnd * self_535(CTempWnd * p0) {
                    /* 0x375e0  635   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CWaitCursor(CWaitCursor * this)
// address 180037610
CWaitCursor * self_536(CWaitCursor * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0x37610  658   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_CCmdTarget_BeginWaitCursor(*(CCmdTarget **)(__ext_pAVar1 + 8));
  return p0;
}
// void __thiscall ~AFX_EXCEPTION_LINK(AFX_EXCEPTION_LINK * this)
// address 180037638
void self_537(AFX_EXCEPTION_LINK * p0) {
  AfxTryCleanup();
  return;
}
// void * __cdecl operator_new(__uint64 param_1)
// address 180037660
void * param_1_473(uint64_t p0) {
  void *__ext_pvVar1;
  
                    /* 0x37660  1079   */
  __ext_pvVar1 = __ext_CFixedAlloc_Alloc(__mk_addr_of(__ext_s_alloc));
  return __ext_pvVar1;
}
// void __cdecl operator_delete(void * param_1)
// address 180037680
void param_1_474(void * p0) {
                    /* 0x37680  1088   */
  __ext_CFixedAlloc_Free(__mk_addr_of(__ext_s_alloc),p0);
  return;
}
// void __thiscall CopyRect(CRect * this, tagRECT * param_1)
// address 1800376a0
void param_1_475(CRect * p0, tagRECT * p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800376a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
                    /* 0x376a0  1121  
                       0x376a0  2080   */
  ::CopyRect((LPRECT)p0,p1);
  return;
}
// void __thiscall ActivateTopParent(CWnd * this)
// address 1800376c0
void self_538(CWnd * p0) {
  uint8_t __ext_BVar1;
  CWnd *__ext_pCVar2;
  void * __ext_pHVar3;
  CWnd *__ext_pCVar4;
  
                    /* 0x376c0  1321   */
  __ext_pCVar2 = __ext_GetTopLevelParent(p0);
  __ext_pHVar3 = ::GetForegroundWindow();
  __ext_pCVar4 = __ext_FromHandle(__ext_pHVar3);
  if (__ext_pCVar4 != (CWnd *)0x0) {
    if (*(void * *)(__ext_pCVar4 + 0x40) == *(void * *)(p0 + 0x40)) {
      return;
    }
    __ext_BVar1 = ::IsChild(*(void * *)(__ext_pCVar4 + 0x40),*(void * *)(p0 + 0x40));
    if (__ext_BVar1 != 0) {
      return;
    }
  }
  ::SetForegroundWindow(*(void * *)(__ext_pCVar2 + 0x40));
  return;
}
// _func__int64_HWND___ptr_uint___uint64__int64 * __cdecl AfxGetAfxWndProc(void)
// address 180037730
uint8_t * AfxGetAfxWndProc(void) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0x37730  1448   */
  __ext_pAVar1 = AfxGetModuleState();
  return *(uint8_t **)(__ext_pAVar1 + 0x2068);
}
// CWinApp * __cdecl AfxGetApp(void)
// address 180037750
CWinApp * AfxGetApp(void) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0x37750  1449   */
  __ext_pAVar1 = AfxGetModuleState();
  return *(CWinApp **)(__ext_pAVar1 + 8);
}
// ushort * __cdecl AfxGetAppName(void)
// address 180037770
uint16_t * AfxGetAppName(void) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0x37770  1451   */
  __ext_pAVar1 = AfxGetModuleState();
  return *(uint16_t **)(__ext_pAVar1 + 0x20);
}
// HINSTANCE__ * __cdecl AfxGetInstanceHandle(void)
// address 180037790
uint8_t * AfxGetInstanceHandle(void) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0x37790  1459   */
  __ext_pAVar1 = AfxGetModuleState();
  return *(uint8_t **)(__ext_pAVar1 + 0x10);
}
// void __cdecl AfxResetMsgCache(void)
// address 1800377b0
void AfxResetMsgCache(void) {
                    /* 0x377b0  1539   */
  __ext_memset(__mk_addr_of(__ext__afxMsgCache),0,0x3000);
  return;
}
// ushort * __cdecl AtlA2WHelper(ushort * param_1, char * param_2, int param_3)
// address 1800377d0
uint16_t * param_3_102(uint16_t * p0, char * p1, int p2) {
  uint16_t *__ext_puVar1;
  
                    /* 0x377d0  1641   */
  __ext_puVar1 = __ext_AtlA2WHelper(p0,p1,p2,0);
  return __ext_puVar1;
}
// ushort * __cdecl AtlA2WHelper(ushort * param_1, char * param_2, int param_3, uint param_4)
// address 1800377e0
uint16_t * param_4_239(uint16_t * p0, char * p1, int p2, uint32_t p3) {
  int iVar1;
  
                    /* 0x377e0  1642   */
  if ((p0 != (uint16_t *)0x0) && (p1 != (char *)0x0)) {
    *p0 = 0;
    iVar1 = __ext_MultiByteToWideChar(p3,0,p1,-1,(uint16_t *)p0,p2);
    if (iVar1 != 0) {
      return p0;
    }
  }
  return (uint16_t *)0x0;
}
// void __thiscall BeginModalState(CWnd * this)
// address 180037840
void self_539(CWnd * p0) {
                    /* 0x37840  1675   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180037846. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::EnableWindow(*(void * *)(p0 + 0x40),0);
  return;
}
// CPoint * __thiscall BottomRight(CRect * this)
// address 180037860
CPoint * self_540(CRect * p0) {
                    /* 0x37860  1693  
                       0x37860  4430   */
  return (CPoint *)(p0 + 8);
}
// void __thiscall CenterWindow(CWnd * this, CWnd * param_1)
// address 180037870
void param_1_476(CWnd * p0, CWnd * p1) {
  uint32_t uVar1;
  uint32_t uVar2;
  void * __ext_pHVar3;
  CWnd *__ext_pCVar4;
  int64_t lVar5;
  void * __ext_pHVar6;
  void * hWnd;
  int32_t __ext_X;
  int32_t __ext_Y;
  uint8_t __ext_auStackY_c8 [32];
  tagRECT local_88;
  tagRECT local_78;
  tagRECT local_68;
  uint32_t local_58 [5];
  RECT local_44;
  uint64_t local_30;
  
                    /* 0x37870  1771   */
  local_30 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_c8;
  uVar1 = __ext_GetStyle(p0);
  __ext_pHVar6 = (void *)0x0;
  if (p1 == (CWnd *)0x0) {
    if ((uVar1 & 0x40000000) == 0) {
      hWnd = ::GetWindow(*(void * *)(p0 + 0x40),4);
    }
    else {
      hWnd = ::GetParent(*(void * *)(p0 + 0x40));
    }
    if (hWnd != (void *)0x0) {
      __ext_pHVar3 = (void *)::SendMessageW(hWnd,0x36b,0,0);
      if (__ext_pHVar3 != (void *)0x0) {
        hWnd = __ext_pHVar3;
      }
    }
  }
  else {
    hWnd = *(void * *)(p1 + 0x40);
  }
  ::GetWindowRect(*(void * *)(p0 + 0x40),&local_78);
  if ((uVar1 & 0x40000000) == 0) {
    if (hWnd != (void *)0x0) {
      uVar2 = __ext_GetWindowLongW(hWnd,-0x10);
      if ((uVar2 & 0x30000000) != 0x10000000) {
        hWnd = (void *)0x0;
      }
    }
    local_58[0] = 0x28;
    if (hWnd == (void *)0x0) {
      __ext_pCVar4 = AfxGetMainWnd();
      if (__ext_pCVar4 != (CWnd *)0x0) {
        __ext_pHVar6 = *(void * *)(__ext_pCVar4 + 0x40);
      }
      lVar5 = __ext_xMonitorFromWindow(__ext_pHVar6,1);
      __ext_xGetMonitorInfo(lVar5,local_58);
      __ext_CopyRect(&local_68,&local_44);
    }
    else {
      ::GetWindowRect(hWnd,&local_68);
      lVar5 = __ext_xMonitorFromWindow(hWnd,2);
      __ext_xGetMonitorInfo(lVar5,local_58);
    }
    __ext_CopyRect(&local_88,&local_44);
  }
  else {
    __ext_pHVar6 = ::GetParent(*(void * *)(p0 + 0x40));
    ::GetClientRect(__ext_pHVar6,&local_88);
    ::GetClientRect(hWnd,&local_68);
    __ext_MapWindowPoints(hWnd,__ext_pHVar6,(LPPOINT)&local_68,2);
  }
  __ext_X = (local_68.right + local_68.left) / 2 - (local_78.right - local_78.left) / 2;
  __ext_Y = (local_68.bottom + local_68.top) / 2 - (local_78.bottom - local_78.top) / 2;
  if (__ext_X < local_88.left) {
    __ext_X = local_88.left;
  }
  else if (local_88.right < (local_78.right - local_78.left) + __ext_X) {
    __ext_X = (local_78.left - local_78.right) + local_88.right;
  }
  if (__ext_Y < local_88.top) {
    __ext_Y = local_88.top;
  }
  else if (local_88.bottom < (local_78.bottom - local_78.top) + __ext_Y) {
    __ext_Y = (local_78.top - local_78.bottom) + local_88.bottom;
  }
  __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z((void *)p0,(void *)0x0,__ext_X,__ext_Y,-1,-1,0x15);
  return;
}
// int __thiscall ContinueModal(CWnd * this)
// address 180037b00
int self_541(CWnd * p0) {
                    /* 0x37b00  2060   */
  return *(uint32_t *)(p0 + 0x50) & 0x10;
}
// CNoTrackObject * __cdecl CreateObject(void)
// address 180037b10
CNoTrackObject * CProcessLocal_CreateObject_4(void) {
  CNoTrackObject *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_CNoTrackObject_operator_new(0x18);
  if (__ext_pCVar1 != (CNoTrackObject *)0x0) {
    *(uint8_t ***)__ext_pCVar1 = __ext_AFX_WIN_STATE_vftable;
  }
  return __ext_pCVar1;
}
// CObject * __cdecl CreateObject(void)
// address 180037b40
CObject * CWnd_CreateObject(void) {
  CWnd *self;
  CObject *__ext_pCVar1;
  
                    /* 0x37b40  2251   */
  self = __ext_operator_new(0x80);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (CWnd *)0x0) {
    __ext_pCVar1 = (CObject *)CWnd(self);
  }
  return __ext_pCVar1;
}
// void __thiscall EnableScrollBarCtrl(CWnd * this, int param_1, int param_2)
// address 180037b90
void param_2_472(CWnd * p0, int p1, int p2) {
  CWnd *__ext_this_00;
  
  while (p1 == 3) {
    __ext_EnableScrollBarCtrl(p0,0,p2);
    p1 = 1;
  }
  __ext_this_00 = (CWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
  if (__ext_this_00 == (CWnd *)0x0) {
    ::ShowScrollBar(*(void * *)(p0 + 0x40),p1,p2);
  }
  else {
    __ext_EnableWindow(__ext_this_00,p2);
  }
  return;
}
// void __thiscall EndModalLoop(CWnd * this, int param_1)
// address 180037c10
void param_1_477(CWnd * p0, int p1) {
                    /* 0x37c10  2670   */
  *(int *)(p0 + 0x60) = p1;
  if ((*(uint32_t *)(p0 + 0x50) & 0x10) != 0) {
    *(uint32_t *)(p0 + 0x50) = *(uint32_t *)(p0 + 0x50) & 0xffffffef;
    ::PostMessageW(*(void * *)(p0 + 0x40),0,0,0);
  }
  return;
}
// void __thiscall EndModalState(CWnd * this)
// address 180037c50
void self_542(CWnd * p0) {
                    /* 0x37c50  2672   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180037c59. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::EnableWindow(*(void * *)(p0 + 0x40),1);
  return;
}
// int __thiscall ExecuteDlgInit(CWnd * this, void * param_1)
// address 180037c70
int param_1_478(CWnd * p0, void * p1) {
  uint16_t uVar1;
  uint32_t uVar2;
  void * __ext_pHVar3;
  uint8_t *__ext_pHVar4;
  uint16_t uVar5;
  uint64_t uVar6;
  int64_t __ext_LVar7;
  uint64_t uVar8;
  int iVar9;
  int64_t lVar10;
  uint16_t *__ext_puVar11;
  uint8_t *__ext_puVar12;
  uint8_t *__ext_puVar13;
  int iVar14;
  int iVar15;
  uint8_t __ext_auStack_88 [48];
  uint32_t local_58 [2];
  uint64_t local_50;
  uint16_t *local_48;
  uint64_t local_20;
  
                    /* 0x37c70  2744   */
  __ext_puVar13 = __ext_auStack_88;
  local_20 = __ext___security_cookie ^ (uint64_t)local_58;
  iVar14 = 1;
  iVar15 = 1;
  __ext_puVar12 = __ext_auStack_88;
  if (p1 != (void *)0x0) {
    do {
      uVar1 = *(uint16_t *)p1;
      if (uVar1 == 0) break;
      uVar5 = *(uint16_t *)((int64_t)p1 + 2);
      uVar2 = *(uint32_t *)((int64_t)p1 + 4);
      __ext_puVar11 = (uint16_t *)((int64_t)p1 + 8);
      if (uVar5 == 0x1234) {
        uVar5 = 0x40b;
      }
      else if (uVar5 == 0x401) {
        uVar5 = 0x180;
      }
      else if (uVar5 == 0x403) {
        uVar5 = 0x143;
      }
      if (uVar5 == 0x40b) {
        local_50 = 0xffffffffffffffff;
        local_58[0] = 1;
        if (__ext_puVar11 == (uint16_t *)0x0) {
          local_48 = (uint16_t *)0x0;
          __ext_puVar12 = __ext_puVar13;
        }
        else {
          lVar10 = -1;
          do {
            lVar10 = lVar10 + 1;
          } while (*(char *)((int64_t)__ext_puVar11 + lVar10) != '\0');
          iVar9 = (int)lVar10 + 1;
          uVar8 = (uint64_t)(iVar9 * 2);
          uVar6 = uVar8 + 0xf;
          if (uVar6 <= uVar8) {
            uVar6 = 0xffffffffffffff0;
          }
          *(uint64_t *)(__ext_puVar13 + -8) = 0x180037d5a;
          lVar10 = -(uVar6 & 0xfffffffffffffff0);
          __ext_puVar12 = __ext_puVar13 + lVar10;
          *(uint64_t *)(__ext_puVar13 + lVar10 + -8) = 0x180037d70;
          local_48 = __ext_AtlA2WHelper((uint16_t *)(__ext_puVar13 + lVar10 + 0x30),(char *)__ext_puVar11,iVar9,0);
        }
        __ext_pHVar3 = *(void * *)(p0 + 0x40);
        *(uint32_t **)(__ext_puVar12 + 0x20) = local_58;
        *(uint64_t *)(__ext_puVar12 + -8) = 0x180037d94;
        __ext_LVar7 = ::SendDlgItemMessageW(__ext_pHVar3,(uint32_t)uVar1,0x40b,0,*(int64_t *)(__ext_puVar12 + 0x20));
        __ext_puVar13 = __ext_puVar12;
        if (__ext_LVar7 == -1) {
          iVar15 = 0;
          iVar14 = 0;
        }
      }
      else if ((uVar5 == 0x180) || (uVar5 == 0x143)) {
        __ext_pHVar3 = *(void * *)(p0 + 0x40);
        *(uint16_t **)(__ext_puVar13 + 0x20) = __ext_puVar11;
        *(uint64_t *)(__ext_puVar13 + -8) = 0x180037dd9;
        __ext_LVar7 = __ext_SendDlgItemMessageA(__ext_pHVar3,(uint32_t)uVar1,(uint32_t)uVar5,0,*(int64_t *)(__ext_puVar13 + 0x20));
        iVar15 = iVar14;
        if (__ext_LVar7 == -1) {
          iVar15 = 0;
        }
        iVar14 = iVar15;
      }
      p1 = (void *)((int64_t)__ext_puVar11 + (uint64_t)uVar2);
    } while (iVar15 != 0);
    __ext_puVar12 = __ext_puVar13;
    if (iVar15 == 0) goto LAB_180037e22;
  }
  __ext_pHVar4 = *(uint8_t **)(p0 + 0x40);
  *(uint32_t *)(__ext_puVar12 + 0x28) = 0;
  *(uint32_t *)(__ext_puVar12 + 0x20) = 0;
  *(uint64_t *)(__ext_puVar12 + -8) = 0x180037e22;
  __ext_SendMessageToDescendants(__ext_pHVar4,0x364,0,0,*(int *)(__ext_puVar12 + 0x20),*(int *)(__ext_puVar12 + 0x28));
LAB_180037e22:
  *(uint64_t *)(__ext_puVar12 + -8) = 0x180037e30;
  return iVar15;
}
// STUBBED: int __thiscall ExecuteDlgInit(CWnd * this, ushort * param_1)
// address 180037e60
int param_1_479(...) { return {}; }
// void __thiscall GetClientRect(CWnd * this, tagRECT * param_1)
// address 180037f30
void param_1_480(CWnd * p0, tagRECT * p1) {
                    /* 0x37f30  3021   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180037f34. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::GetClientRect(*(void * *)(p0 + 0x40),p1);
  return;
}
// _AFX_WIN_STATE * __thiscall GetData(CProcessLocal<_AFX_WIN_STATE> * this)
// address 180037f48
uint8_t * self_543(uint8_t * p0) {
  CNoTrackObject *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_CProcessLocalObject_GetData((CProcessLocalObject *)__mk_addr_of(__ext__afxWinState),__ext_CreateObject);
  if (__ext_pCVar1 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  return (uint8_t *)__ext_pCVar1;
}
// CWnd * __thiscall GetDescendantWindow(CWnd * this, int param_1, int param_2)
// address 180037f80
CWnd * param_2_473(CWnd * p0, int p1, int p2) {
  CWnd *__ext_pCVar1;
  
                    /* 0x37f80  3153   */
  __ext_pCVar1 = __ext_GetDescendantWindow(*(uint8_t **)(p0 + 0x40),p1,p2);
  return __ext_pCVar1;
}
// int __thiscall GetDlgItemTextW(CWnd * this, int param_1, CString * param_2)
// address 180037f90
int param_2_474(CWnd * p0, int p1, CString * p2) {
  int iVar1;
  void * __ext_pHVar2;
  uint16_t * lpString;
  CString *__ext_pCVar3;
  
  __ext_pCVar3 = p2;
                    /* 0x37f90  3182   */
  __ext_CString_operator=(p2,__mk_addr_of(__ext_afxChNil));
  iVar1 = (int)__ext_pCVar3;
  if (*(int64_t *)(p0 + 0x70) == 0) {
    __ext_pHVar2 = ::GetDlgItem(*(void * *)(p0 + 0x40),p1);
    if (__ext_pHVar2 != (void *)0x0) {
      iVar1 = ::GetWindowTextLengthW(__ext_pHVar2);
      lpString = (uint16_t *)__ext_CString_GetBufferSetLength(p2,iVar1);
      ::GetWindowTextW(__ext_pHVar2,lpString,iVar1 + 1);
      __ext_CString_ReleaseBuffer(p2,-1);
    }
  }
  else {
    __ext_pHVar2 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,p1);
    if (__ext_pHVar2 != (void *)0x0) {
      __ext__GetWindowTextW_CWnd__QEBAXAEAVCString___Z(__ext_pHVar2,(uint16_t *)p2,iVar1);
    }
  }
  return *(int *)(*(int64_t *)p2 + -8);
}
// CWnd * __cdecl GetForegroundWindow(void)
// address 180038050
CWnd * CWnd_GetForegroundWindow(void) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x38050  3299   */
  __ext_pHVar1 = ::GetForegroundWindow();
  __ext_pCVar2 = __ext_FromHandle(__ext_pHVar1);
  return __ext_pCVar2;
}
// CWnd * __thiscall GetLastActivePopup(CWnd * this)
// address 180038080
CWnd * self_544(CWnd * p0) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x38080  3424   */
  __ext_pHVar1 = ::GetLastActivePopup(*(void * *)(p0 + 0x40));
  __ext_pCVar2 = __ext_FromHandle(__ext_pHVar1);
  return __ext_pCVar2;
}
// CMenu * __thiscall GetMenu(CWnd * this)
// address 1800380b0
CMenu * self_545(CWnd * p0) {
  void * __ext_pHVar1;
  CMenu *__ext_pCVar2;
  
                    /* 0x380b0  3474   */
  __ext_pHVar1 = ::GetMenu(*(void * *)(p0 + 0x40));
  __ext_pCVar2 = __ext_CMenu_FromHandle(__ext_pHVar1);
  return __ext_pCVar2;
}
// uint __thiscall GetMenuItemCount(CMenu * this)
// address 1800380e0
uint32_t self_546(CMenu * p0) {
  uint32_t uVar1;
  
                    /* 0x380e0  3476   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800380e4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  uVar1 = ::GetMenuItemCount(*(void * *)(p0 + 8));
  return uVar1;
}
// uint __thiscall GetMenuItemID(CMenu * this, int param_1)
// address 180038100
uint32_t param_1_481(CMenu * p0, int p1) {
  uint32_t __ext_UVar1;
  
                    /* 0x38100  3477   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180038104. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_UVar1 = ::GetMenuItemID(*(void * *)(p0 + 8),p1);
  return __ext_UVar1;
}
// HWND__ * __cdecl GetNextWindow(HWND__ * param_1, uint param_2)
// address 180038120
uint8_t * param_2_475(uint8_t * p0, uint32_t p1) {
  void * __ext_pHVar1;
  
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180038120. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
                    /* 0x38120  3602   */
  __ext_pHVar1 = __ext_GetWindow(p0,p1);
  return __ext_pHVar1;
}
// CWnd * __thiscall GetParent(CWnd * this)
// address 180038140
CWnd * self_547(CWnd * p0) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x38140  3645   */
  __ext_pHVar1 = ::GetParent(*(void * *)(p0 + 0x40));
  __ext_pCVar2 = __ext_FromHandle(__ext_pHVar1);
  return __ext_pCVar2;
}
// CWnd * __thiscall GetParentOwner(CWnd * this)
// address 180038170
CWnd * self_548(CWnd * p0) {
  uint32_t uVar1;
  void * __ext_pHVar2;
  CWnd *__ext_pCVar3;
  uint8_t *hWnd;
  
                    /* 0x38170  3648   */
  if ((p0 == (CWnd *)0x0) || (*(uint8_t **)(p0 + 0x40) == (uint8_t *)0x0)) {
    return (CWnd *)0x0;
  }
  hWnd = *(uint8_t **)(p0 + 0x40);
  while( true ) {
    uVar1 = __ext_GetWindowLongW(hWnd,-0x10);
    if ((uVar1 >> 0x1e & 1) == 0) break;
    __ext_pHVar2 = ::GetParent(hWnd);
    if (__ext_pHVar2 == (void *)0x0) break;
    hWnd = __ext_pHVar2;
  }
  __ext_pCVar3 = __ext_FromHandle(hWnd);
  return __ext_pCVar3;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CTempWnd * this)
// address 1800381e0
CRuntimeClass * self_549(CTempWnd * p0) {
                    /* 0x381e0  3907   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCTempWnd);
}
// CWnd * __cdecl GetSafeOwner(CWnd * param_1, HWND__ * * param_2)
// address 1800381f0
CWnd * param_2_476(CWnd * p0, uint8_t ** p1) {
  uint8_t *__ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x381f0  3927   */
  __ext_pHVar1 = (uint8_t *)0x0;
  if (p0 != (CWnd *)0x0) {
    __ext_pHVar1 = *(uint8_t **)(p0 + 0x40);
  }
  __ext_pHVar1 = __ext_GetSafeOwner_(__ext_pHVar1,p1);
  __ext_pCVar2 = __ext_FromHandle(__ext_pHVar1);
  return __ext_pCVar2;
}
// int __thiscall GetScrollLimit(CWnd * this, int param_1)
// address 180038220
int param_1_482(CWnd * p0, int p1) {
  uint8_t __ext_BVar1;
  int iVar2;
  uint8_t __ext_auStack_58 [32];
  int local_38;
  int local_34;
  tagSCROLLINFO local_30;
  uint64_t local_10;
  
                    /* 0x38220  3937   */
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  __ext_GetScrollRange(p0,p1,&local_34,&local_38);
  __ext_BVar1 = __ext__GetScrollInfo_CWnd__QEAAHHPEAUtagSCROLLINFO__I_Z((void *)p0,p1,&local_30);
  if (__ext_BVar1 != 0) {
    iVar2 = local_30.nPage - 1;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    local_38 = local_38 - iVar2;
  }
  return local_38;
}
// int __thiscall GetScrollPos(CScrollBar * this)
// address 1800382a0
int self_550(CScrollBar * p0) {
  int iVar1;
  
                    /* 0x382a0  3938   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800382a9. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::GetScrollPos(*(void * *)(p0 + 0x40),2);
  return iVar1;
}
// int __thiscall GetScrollPos(CWnd * this, int param_1)
// address 1800382c0
int param_1_483(CWnd * p0, int p1) {
  int iVar1;
  int64_t lVar2;
  void * hWnd;
  
                    /* 0x382c0  3939   */
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (lVar2 == 0) {
    hWnd = *(void * *)(p0 + 0x40);
  }
  else {
    hWnd = *(void * *)(lVar2 + 0x40);
    p1 = 2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800382ff. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::GetScrollPos(hWnd,p1);
  return iVar1;
}
// void __thiscall GetScrollRange(CScrollBar * this, int * param_1, int * param_2)
// address 180038320
void param_2_477(CScrollBar * p0, int * p1, int * p2) {
                    /* 0x38320  3941   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018003832f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::GetScrollRange(*(uint64_t *)(p0 + 0x40),2,p1,p2);
  return;
}
// void __thiscall GetScrollRange(CWnd * this, int param_1, int * param_2, int * param_3)
// address 180038350
void param_3_103(CWnd * p0, int p1, int * p2, int * p3) {
  int64_t lVar1;
  uint64_t uVar2;
  
                    /* 0x38350  3942   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (lVar1 == 0) {
    uVar2 = *(uint64_t *)(p0 + 0x40);
  }
  else {
    uVar2 = *(uint64_t *)(lVar1 + 0x40);
    p1 = 2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800383af. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::GetScrollRange(uVar2,p1,p2,p3);
  return;
}
// CMenu * __thiscall GetSubMenu(CMenu * this, int param_1)
// address 1800383d0
CMenu * param_1_484(CMenu * p0, int p1) {
  void * __ext_pHVar1;
  CMenu *__ext_pCVar2;
  
                    /* 0x383d0  4016   */
  __ext_pHVar1 = ::GetSubMenu(*(void * *)(p0 + 8),p1);
  __ext_pCVar2 = __ext_FromHandle(__ext_pHVar1);
  return __ext_pCVar2;
}
// CWnd * __thiscall GetTopLevelOwner(CWnd * this)
// address 180038400
CWnd * self_551(CWnd * p0) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  uint8_t *hWnd;
  
                    /* 0x38400  4062   */
  if ((p0 == (CWnd *)0x0) || (*(uint8_t **)(p0 + 0x40) == (uint8_t *)0x0)) {
    return (CWnd *)0x0;
  }
  hWnd = *(uint8_t **)(p0 + 0x40);
  while( true ) {
    __ext_pHVar1 = ::GetWindow(hWnd,4);
    if (__ext_pHVar1 == (void *)0x0) break;
    hWnd = __ext_pHVar1;
  }
  __ext_pCVar2 = __ext_FromHandle(hWnd);
  return __ext_pCVar2;
}
// CWnd * __thiscall GetNextWindow(CWnd * this, uint param_1)
// address 180038460
CWnd * param_1_485(CWnd * p0, uint32_t p1) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x38460  3603  
                       0x38460  4106   */
  __ext_pHVar1 = ::GetWindow(*(void * *)(p0 + 0x40),p1);
  __ext_pCVar2 = __ext_FromHandle(__ext_pHVar1);
  return __ext_pCVar2;
}
// void __thiscall GetWindowRect(CWnd * this, tagRECT * param_1)
// address 180038490
void param_1_486(CWnd * p0, tagRECT * p1) {
                    /* 0x38490  4125   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180038494. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::GetWindowRect(*(void * *)(p0 + 0x40),p1);
  return;
}
// int __cdecl GrayCtlColor(HDC__ * param_1, HWND__ * param_2, uint param_3, HBRUSH__ * param_4, ulong param_5)
// address 1800384b0
int param_5_12(uint8_t * p0, uint8_t * p1, uint32_t p2, uint8_t * p3, uint32_t p4) {
  int iVar1;
  uint8_t __ext_auStack_48 [32];
  uint8_t local_28 [4];
  uint32_t local_24;
  uint64_t local_18;
  
                    /* 0x384b0  4138   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  if (((p0 == (uint8_t *)0x0) || (p3 == (uint8_t *)0x0)) ||
     (((p2 & 0xfffffffa) == 0 && (p2 != 4)))) {
LAB_180038567:
    iVar1 = 0;
  }
  else {
    if (p2 == 2) {
      iVar1 = __ext__AfxIsComboBoxControl(p1,2);
      if (iVar1 == 0) goto LAB_180038567;
    }
    __ext_GetObjectW(p3,0x10,local_28);
    __ext_SetBkColor(p0,local_24);
    if (p4 == 0xffffffff) {
      p4 = __ext_GetSysColor(8);
    }
    __ext_SetTextColor(p0,p4);
    iVar1 = 1;
  }
  return iVar1;
}
// int __thiscall HandleFloatingSysCommand(CWnd * this, uint param_1, __int64 param_2)
// address 180038590
int param_2_478(CWnd * p0, uint32_t p1, int64_t p2) {
  void * hWnd;
  uint32_t uVar1;
  uint8_t __ext_BVar2;
  CWnd *__ext_hWnd_00;
  void * __ext_hWnd_01;
  void * __ext_pHVar3;
  
                    /* 0x38590  4145   */
  __ext_hWnd_00 = __ext_GetTopLevelParent(p0);
  uVar1 = p1 & 0xfff0;
  if ((uVar1 == 0xf040) || (uVar1 == 0xf050)) {
    if ((short)p2 != 0x75) {
      return 0;
    }
    if (__ext_hWnd_00 == (CWnd *)0x0) {
      return 0;
    }
    __ext__SetFocus_CWnd__QEAAPEAV1_XZ((void *)__ext_hWnd_00);
  }
  else {
    if ((uVar1 != 0xf060) && (uVar1 != 0xf100)) {
      return 0;
    }
    if (((uVar1 == 0xf060) || (p2 != 0)) && (__ext_hWnd_00 != (CWnd *)0x0)) {
      hWnd = *(void * *)(p0 + 0x40);
      __ext_hWnd_01 = ::GetFocus();
      __ext_pHVar3 = ::SetActiveWindow(*(void * *)(__ext_hWnd_00 + 0x40));
      __ext_FromHandle(__ext_pHVar3);
      ::SendMessageW(*(void * *)(__ext_hWnd_00 + 0x40),0x112,(uint64_t)p1,p2);
      __ext_BVar2 = __ext_IsWindow(hWnd);
      if (__ext_BVar2 != 0) {
        ::SetActiveWindow(hWnd);
      }
      __ext_BVar2 = __ext_IsWindow(__ext_hWnd_01);
      if (__ext_BVar2 != 0) {
        ::SetFocus(__ext_hWnd_01);
      }
    }
  }
  return 1;
}
// int __thiscall Height(CRect * this)
// address 1800386e0
int self_552(CRect * p0) {
                    /* 0x386e0  4169   */
  return *(int *)(p0 + 0xc) - *(int *)(p0 + 4);
}
// int __thiscall IsTracking(CFrameWnd * this)
// address 1800386f0
int self_553(CFrameWnd * p0) {
                    /* 0x386f0  4415   */
  if ((*(uint32_t *)(p0 + 0x100) - 1 < 0xe000) || (0xe002 < *(uint32_t *)(p0 + 0x100))) {
    return 1;
  }
  return 0;
}
// int __thiscall IsWindowVisible(CWnd * this)
// address 180038720
int self_554(CWnd * p0) {
  uint8_t __ext_BVar1;
  
                    /* 0x38720  4425   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180038724. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::IsWindowVisible(*(void * *)(p0 + 0x40));
  return __ext_BVar1;
}
// CObject * __thiscall LookupPermanent(CHandleMap * this, void * param_1)
// address 180038740
CObject * param_1_487(CHandleMap * p0, void * p1) {
  uint64_t *__ext_puVar1;
  
  if (*(int64_t *)(p0 + 8) != 0) {
    for (__ext_puVar1 = *(uint64_t **)
                   (*(int64_t *)(p0 + 8) +
                   (((uint64_t)p1 >> 4 & 0xfffffff) % (uint64_t)*(uint32_t *)(p0 + 0x10)) * 8);
        __ext_puVar1 != (uint64_t *)0x0; __ext_puVar1 = (uint64_t *)*__ext_puVar1) {
      if ((void *)__ext_puVar1[1] == p1) {
        return (CObject *)__ext_puVar1[2];
      }
    }
  }
  return (CObject *)0x0;
}
// int __thiscall MessageBoxW(CWnd * this, ushort * param_1, ushort * param_2, uint param_3)
// address 180038750
int param_3_104(CWnd * p0, uint16_t * p1, uint16_t * p2, uint32_t p3) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  void * hWnd;
  
                    /* 0x38750  4548   */
  hWnd = (void *)0x0;
  if (p2 == (uint16_t *)0x0) {
    __ext_pAVar2 = AfxGetModuleState();
    p2 = *(uint16_t **)(__ext_pAVar2 + 0x20);
  }
  if (p0 != (CWnd *)0x0) {
    hWnd = *(void * *)(p0 + 0x40);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800387a3. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::MessageBoxW(hWnd,(uint16_t *)p1,(uint16_t *)p2,p3);
  return iVar1;
}
// int __cdecl ModifyStyle(HWND__ * param_1, ulong param_2, ulong param_3, uint param_4)
// address 1800387c0
int param_4_240(uint8_t * p0, uint32_t p1, uint32_t p2, uint32_t p3) {
  int iVar1;
  
                    /* 0x387c0  4610   */
  iVar1 = __ext__AfxModifyStyle(p0,-0x10,p1,p2,p3);
  return iVar1;
}
// int __cdecl ModifyStyleEx(HWND__ * param_1, ulong param_2, ulong param_3, uint param_4)
// address 1800387f0
int param_4_241(uint8_t * p0, uint32_t p1, uint32_t p2, uint32_t p3) {
  int iVar1;
  
                    /* 0x387f0  4613   */
  iVar1 = __ext__AfxModifyStyle(p0,-0x14,p1,p2,p3);
  return iVar1;
}
// int __thiscall OnVKeyToItem(CWnd * this, uint param_1, CListBox * param_2, uint param_3)
// address 180038820
int param_3_105(CWnd * p0, uint32_t p1, CListBox * p2, uint32_t p3) {
  int iVar1;
  int64_t __ext__Var2;
  int64_t local_res18 [2];
  
                    /* 0x38820  4739  
                       0x38820  5565   */
  if (p2 != (CListBox *)0x0) {
    local_res18[0] = 0;
    iVar1 = __ext_SendChildNotifyLastMsg((CWnd *)p2,local_res18);
    if (iVar1 != 0) {
      return (int)local_res18[0];
    }
  }
  __ext__Var2 = __ext_Default(p0);
  return (int)__ext__Var2;
}
// STUBBED: int __thiscall OnCompareItem(CWnd * this, int param_1, tagCOMPAREITEMSTRUCT * param_2)
// address 180038870
int param_2_479(...) { return {}; }
// void __thiscall OnDeleteItem(CWnd * this, int param_1, tagDELETEITEMSTRUCT * param_2)
// address 1800388b0
void param_2_480(CWnd * p0, int p1, tagDELETEITEMSTRUCT * p2) {
  int iVar1;
  
                    /* 0x388b0  4846   */
  iVar1 = __ext_ReflectLastMsg(*(uint8_t **)(p2 + 0x10),(int64_t *)0x0);
  if (iVar1 == 0) {
    __ext_Default(p0);
  }
  return;
}
// void __thiscall OnDevModeChange(CWnd * this, ushort * param_1)
// address 1800388e0
void param_1_488(CWnd * p0, uint16_t * p1) {
  CWinApp *__ext_this_00;
  uint32_t uVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  tagMSG *__ext_ptVar3;
  
                    /* 0x388e0  4862   */
  __ext_pAVar2 = AfxGetModuleState();
  __ext_this_00 = *(CWinApp **)(__ext_pAVar2 + 8);
  if ((__ext_this_00 != (CWinApp *)0x0) && (*(CWnd **)(__ext_this_00 + 0x40) == p0)) {
    __ext_CWinApp_DevModeChange(__ext_this_00,p1);
  }
  uVar1 = __ext_GetStyle(p0);
  if ((uVar1 >> 0x1e & 1) == 0) {
    __ext_ptVar3 = __ext_GetCurrentMessage();
    __ext_SendMessageToDescendants
              (*(uint8_t **)(p0 + 0x40),__ext_ptVar3->message,__ext_ptVar3->wParam,__ext_ptVar3->lParam,1,1);
  }
  return;
}
// __int64 __thiscall OnDragList(CWnd * this, __uint64 param_1, __int64 param_2)
// address 180038960
int64_t param_2_481(CWnd * p0, uint64_t p1, int64_t p2) {
  int iVar1;
  int64_t __ext__Var2;
  int local_res18 [4];
  
                    /* 0x38960  4882   */
  iVar1 = __ext_ReflectLastMsg(*(uint8_t **)(p2 + 8),(int64_t *)local_res18);
  if (iVar1 == 0) {
    __ext__Var2 = __ext_Default(p0);
    local_res18[0] = (int)__ext__Var2;
  }
  return (int64_t)local_res18[0];
}
// void __thiscall OnEnterIdle(CWnd * this, uint param_1, CWnd * param_2)
// address 1800389a0
void param_2_482(CWnd * p0, uint32_t p1, CWnd * p2) {
  uint8_t __ext_BVar1;
  MSG local_38;
  
                    /* 0x389a0  4950   */
  while( true ) {
    __ext_BVar1 = __ext_PeekMessageW(&local_38,(void *)0x0,0x121,0x121,1);
    if (__ext_BVar1 == 0) break;
    __ext_DispatchMessageW(&local_38);
  }
  __ext_Default(p0);
  return;
}
// void __thiscall OnFinalRelease(CWnd * this)
// address 180038a00
void self_555(CWnd * p0) {
  code_t *__ext_UNRECOVERED_JUMPTABLE;
  
                    /* 0x38a00  4988   */
  if (*(int64_t *)(p0 + 0x40) == 0) {
    __ext_UNRECOVERED_JUMPTABLE = *(code_t **)(*(int64_t *)p0 + 0x158);
  }
  else {
    __ext_UNRECOVERED_JUMPTABLE = *(code_t **)(*(int64_t *)p0 + 0xc0);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*__ext_UNRECOVERED_JUMPTABLE)();
  return;
}
// HBRUSH__ * __thiscall OnGrayCtlColor(CWnd * this, CDC * param_1, CWnd * param_2, uint param_3)
// address 180038a30
uint8_t * param_3_106(CWnd * p0, CDC * p1, CWnd * p2, uint32_t p3) {
  int iVar1;
  uint8_t *__ext_p_Var2;
  CWnd *__ext_this_00;
  uint8_t *__ext_pHVar3;
  uint8_t *local_18 [2];
  
                    /* 0x38a30  5035   */
  local_18[0] = (uint8_t *)0x0;
  __ext_this_00 = p2;
  iVar1 = __ext_SendChildNotifyLastMsg(p2,(int64_t *)local_18);
  if (iVar1 == 0) {
    __ext_p_Var2 = __ext_CProcessLocal_GetData((uint8_t *)__ext_this_00);
    if (p2 == (CWnd *)0x0) {
      __ext_pHVar3 = (uint8_t *)0x0;
    }
    else {
      __ext_pHVar3 = *(uint8_t **)(p2 + 0x40);
    }
    iVar1 = __ext_GrayCtlColor(*(uint8_t **)(p1 + 8),__ext_pHVar3,p3,*(uint8_t **)(__ext_p_Var2 + 8),
                         *(uint32_t *)(__ext_p_Var2 + 0x10));
    if (iVar1 == 0) {
      local_18[0] = (uint8_t *)__ext_Default(p0);
    }
    else {
      local_18[0] = *(uint8_t **)(__ext_p_Var2 + 8);
    }
  }
  return local_18[0];
}
// void __thiscall OnHScroll(CWnd * this, uint param_1, uint param_2, CScrollBar * param_3)
// address 180038ae0
void param_3_107(CWnd * p0, uint32_t p1, uint32_t p2, CScrollBar * p3) {
  int iVar1;
  
                    /* 0x38ae0  5061  
                       0x38ae0  5570   */
  if ((p3 == (CScrollBar *)0x0) ||
     (iVar1 = __ext_SendChildNotifyLastMsg((CWnd *)p3,(int64_t *)0x0), iVar1 == 0)) {
    __ext_Default(p0);
    return;
  }
  return;
}
// int __thiscall OnHelpInfo(CWnd * this, tagHELPINFO * param_1)
// address 180038b20
int param_1_489(CWnd * p0, tagHELPINFO * p1) {
  int16_t __ext_SVar1;
  uint32_t uVar2;
  CWnd *__ext_pCVar3;
  int64_t __ext__Var4;
  
                    /* 0x38b20  5049   */
  uVar2 = __ext_GetStyle(p0);
  if (((((uVar2 >> 0x1e & 1) == 0) && (__ext_pCVar3 = AfxGetMainWnd(), __ext_pCVar3 != (CWnd *)0x0)) &&
      (__ext_SVar1 = __ext_GetKeyState(0x10), -1 < __ext_SVar1)) &&
     ((__ext_SVar1 = __ext_GetKeyState(0x11), -1 < __ext_SVar1 && (__ext_SVar1 = __ext_GetKeyState(0x12), -1 < __ext_SVar1)))) {
    ::SendMessageW(*(void * *)(__ext_pCVar3 + 0x40),0x111,0xe146,0);
    return 1;
  }
  __ext__Var4 = __ext_Default(p0);
  return (uint32_t)(__ext__Var4 != 0);
}
// void __thiscall OnMeasureItem(CWnd * this, int param_1, tagMEASUREITEMSTRUCT * param_2)
// address 180038be0
void param_2_483(CWnd * p0, int p1, tagMEASUREITEMSTRUCT * p2) {
  int iVar1;
  uint8_t *__ext_p_Var2;
  uint8_t *__ext_pHVar3;
  CMenu *__ext_pCVar4;
  CWnd *__ext_this_00;
  
                    /* 0x38be0  5149   */
  if (*(int *)p2 == 1) {
    __ext_p_Var2 = __ext_CThreadLocal_GetData((uint8_t *)p0);
    if (*(void * *)(__ext_p_Var2 + 0x90) == *(void * *)(p0 + 0x40)) {
      __ext_pHVar3 = *(uint8_t **)(__ext_p_Var2 + 0x98);
    }
    else {
      __ext_pHVar3 = ::GetMenu(*(void * *)(p0 + 0x40));
    }
    __ext_pCVar4 = __ext_CMenu_FromHandle(__ext_pHVar3);
    if (__ext_pCVar4 == (CMenu *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    __ext_pCVar4 = __ext__AfxFindPopupMenuFromID(__ext_pCVar4,*(uint32_t *)(p2 + 8));
    if (__ext_pCVar4 != (CMenu *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4,p2);
    }
  }
  else {
    __ext_this_00 = __ext_GetDescendantWindow(*(uint8_t **)(p0 + 0x40),*(int *)(p2 + 4),1);
    if ((__ext_this_00 != (CWnd *)0x0) &&
       (iVar1 = __ext_SendChildNotifyLastMsg(__ext_this_00,(int64_t *)0x0), iVar1 != 0)) {
      return;
    }
  }
  __ext_Default(p0);
  return;
}
// void __thiscall OnSysColorChange(CWnd * this)
// address 180038ca0
void self_556(CWnd * p0) {
  AUX_DATA *__ext_this_00;
  uint32_t uVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  
                    /* 0x38ca0  5467   */
  __ext_pAVar2 = AfxGetModuleState();
  __ext_this_00 = *(AUX_DATA **)(__ext_pAVar2 + 8);
  if ((__ext_this_00 != (AUX_DATA *)0x0) && (*(CWnd **)(__ext_this_00 + 0x40) == p0)) {
    __ext_AUX_DATA_UpdateSysColors(__ext_this_00);
  }
  uVar1 = __ext_GetStyle(p0);
  if ((uVar1 >> 0x1e & 1) == 0) {
    __ext_SendMessageToDescendants(*(uint8_t **)(p0 + 0x40),0x15,0,0,1,1);
  }
  __ext_Default(p0);
  return;
}
// int __thiscall OnToolHitTest(CWnd * this, CPoint param_1, tagTOOLINFOW * param_2)
// address 180038d10
int param_3_108(CWnd * p0, tagPOINT p1, uint32_t * p2) {
  uint64_t uVar1;
  int iVar2;
  uint8_t *hWnd;
  uint64_t uVar3;
  
                    /* 0x38d10  5484   */
  hWnd = __ext__AfxChildWindowFromPoint(*(uint8_t **)(p0 + 0x40),p1);
  if (hWnd == (uint8_t *)0x0) {
    iVar2 = -1;
  }
  else {
    ::GetDlgCtrlID(hWnd);
    if ((p2 != (uint32_t *)0x0) && (0x37 < *p2)) {
      uVar1 = *(uint64_t *)(p0 + 0x40);
      p2[1] = p2[1] | 1;
      p2[0xc] = 0xffffffff;
      p2[0xd] = 0xffffffff;
      *(uint64_t *)(p2 + 2) = uVar1;
      *(uint8_t **)(p2 + 4) = hWnd;
      uVar3 = ::SendMessageW(hWnd,0x87,0,0);
      if ((uVar3 >> 0xd & 1) == 0) {
        p2[1] = p2[1] | 0x80000002;
      }
    }
    iVar2 = 1;
  }
  return iVar2;
}
// int __thiscall PostMessageW(CWnd * this, uint param_1, __uint64 param_2, __int64 param_3)
// address 180038db0
int param_3_109(CWnd * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  uint8_t __ext_BVar1;
  
                    /* 0x38db0  5653   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180038db4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::PostMessageW(*(void * *)(p0 + 0x40),p1,p2,p3);
  return __ext_BVar1;
}
// void __thiscall RemoveHandle(CHandleMap * this, void * param_1)
// address 180038dd0
void param_1_490(CHandleMap * p0, void * p1) {
  CHandleMap *__ext_pCVar1;
  uint64_t *__ext_puVar2;
  uint64_t *__ext_puVar3;
  uint64_t *__ext_puVar4;
  uint64_t *__ext_puVar5;
  
  if (*(int64_t *)(p0 + 8) != 0) {
    __ext_puVar2 = (uint64_t *)
             (*(int64_t *)(p0 + 8) +
             (((uint64_t)p1 >> 4 & 0xfffffff) % (uint64_t)*(uint32_t *)(p0 + 0x10)) * 8);
    __ext_puVar5 = (uint64_t *)*__ext_puVar2;
    do {
      __ext_puVar4 = __ext_puVar5;
      __ext_puVar3 = __ext_puVar2;
      if (__ext_puVar4 == (uint64_t *)0x0) {
        return;
      }
      __ext_puVar2 = __ext_puVar4;
      __ext_puVar5 = (uint64_t *)*__ext_puVar4;
    } while ((void *)__ext_puVar4[1] != p1);
    *__ext_puVar3 = (uint64_t *)*__ext_puVar4;
    *__ext_puVar4 = *(uint64_t *)(p0 + 0x20);
    __ext_pCVar1 = p0 + 0x18;
    *(int64_t *)__ext_pCVar1 = *(int64_t *)__ext_pCVar1 + -1;
    *(uint64_t **)(p0 + 0x20) = __ext_puVar4;
    if (*(int64_t *)__ext_pCVar1 == 0) {
      __ext_CMapPtrToPtr_RemoveAll((CMapPtrToPtr *)p0);
    }
  }
  return;
}
// int __thiscall RunModalLoop(CWnd * this, ulong param_1)
// address 180038de0
int param_1_491(CWnd * p0, uint32_t p1) {
  uint8_t bVar1;
  uint8_t bVar2;
  uint32_t uVar3;
  int iVar4;
  uint8_t __ext_BVar5;
  void * hWnd;
  CWinThread *__ext_pCVar6;
  int64_t __ext_LVar7;
  CWinThread *__ext_pCVar8;
  int iVar9;
  
                    /* 0x38de0  6057   */
  iVar9 = 0;
  bVar1 = true;
  if (((p1 & 4) == 0) || (uVar3 = __ext_GetStyle(p0), (uVar3 >> 0x1c & 1) != 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  hWnd = ::GetParent(*(void * *)(p0 + 0x40));
  *(uint32_t *)(p0 + 0x50) = *(uint32_t *)(p0 + 0x50) | 0x18;
  __ext_pCVar6 = AfxGetThread();
LAB_180038ee0:
  while ((!bVar1 || (__ext_BVar5 = __ext_PeekMessageW((LPMSG)(__ext_pCVar6 + 0x68),(void *)0x0,0,0,0), __ext_BVar5 != 0))) {
    do {
      AfxGetThread();
      iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      if (iVar4 == 0) {
        __ext_AfxPostQuitMessage(0);
        return -1;
      }
      if ((bVar2) && ((*(int *)(__ext_pCVar6 + 0x70) == 0x118 || (*(int *)(__ext_pCVar6 + 0x70) == 0x104)))) {
        __ext__ShowWindow_CWnd__QEAAHH_Z((void *)p0,1);
        ::UpdateWindow(*(void * *)(p0 + 0x40));
        bVar2 = false;
      }
      iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      if (iVar4 == 0) {
        *(uint32_t *)(p0 + 0x50) = *(uint32_t *)(p0 + 0x50) & 0xffffffe7;
        return *(int *)(p0 + 0x60);
      }
      __ext_pCVar8 = AfxGetThread();
      iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar8);
      if (iVar4 != 0) {
        bVar1 = true;
        iVar9 = 0;
      }
      __ext_BVar5 = __ext_PeekMessageW((LPMSG)(__ext_pCVar6 + 0x68),(void *)0x0,0,0,0);
    } while (__ext_BVar5 != 0);
  }
  if (bVar2) {
    __ext__ShowWindow_CWnd__QEAAHH_Z((void *)p0,1);
    ::UpdateWindow(*(void * *)(p0 + 0x40));
    bVar2 = false;
  }
  if ((((p1 & 1) == 0) && (hWnd != (void *)0x0)) && (iVar9 == 0)) {
    ::SendMessageW(hWnd,0x121,0,*(int64_t *)(p0 + 0x40));
  }
  if ((p1 & 2) == 0) goto code_r0x000180038ebb;
  goto LAB_180038ede;
code_r0x000180038ebb:
  __ext_LVar7 = ::SendMessageW(*(void * *)(p0 + 0x40),0x36a,0,(int64_t)iVar9);
  iVar9 = iVar9 + 1;
  if (__ext_LVar7 == 0) {
LAB_180038ede:
    bVar1 = false;
  }
  goto LAB_180038ee0;
}
// void __thiscall ScrollWindow(CWnd * this, int param_1, int param_2, tagRECT * param_3, tagRECT * param_4)
// address 180038fe0
void param_4_242(CWnd * p0, int p1, int p2, tagRECT * p3, tagRECT * p4) {
  uint8_t __ext_BVar1;
  void * hWnd;
  uint32_t __ext_uCmd;
  uint8_t __ext_auStackY_88 [32];
  tagRECT local_48;
  uint64_t local_38;
  
                    /* 0x38fe0  6110   */
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_88;
  __ext_BVar1 = ::IsWindowVisible(*(void * *)(p0 + 0x40));
  if (((__ext_BVar1 == 0) && (p3 == (tagRECT *)0x0)) && (p4 == (tagRECT *)0x0)) {
    hWnd = *(void * *)(p0 + 0x40);
    __ext_uCmd = 5;
    while (hWnd = ::GetWindow(hWnd,__ext_uCmd), hWnd != (void *)0x0) {
      ::GetWindowRect(hWnd,&local_48);
      __ext__ScreenToClient_CWnd__QEBAXPEAUtagRECT___Z((void *)p0,(LPPOINT)&local_48);
      ::SetWindowPos(hWnd,(void *)0x0,local_48.left + p1,local_48.top + p2,0,0,0x15);
      __ext_uCmd = 2;
    }
  }
  else {
    ::ScrollWindow(*(void * *)(p0 + 0x40),p1,p2,p3,p4);
  }
  if ((*(int64_t *)(p0 + 0x70) != 0) && (p3 == (tagRECT *)0x0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x70),p1,p2);
  }
  return;
}
// void __thiscall SendMessageToDescendants(CWnd * this, uint param_1, __uint64 param_2, __int64 param_3, int param_4, int param_5)
// address 180039120
void param_5_13(CWnd * p0, uint32_t p1, uint64_t p2, int64_t p3, int p4, int p5) {
                    /* 0x39120  6150   */
  __ext_SendMessageToDescendants(*(uint8_t **)(p0 + 0x40),p1,p2,p3,p4,p5);
  return;
}
// __int64 __thiscall SendMessageW(CWnd * this, uint param_1, __uint64 param_2, __int64 param_3)
// address 180039130
int64_t param_3_110(CWnd * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  int64_t __ext_LVar1;
  
                    /* 0x39130  6152   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180039134. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = ::SendMessageW(*(void * *)(p0 + 0x40),p1,p2,p3);
  return __ext_LVar1;
}
// CWnd * __thiscall SetActiveWindow(CWnd * this)
// address 180039150
CWnd * self_557(CWnd * p0) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x39150  6203   */
  __ext_pHVar1 = ::SetActiveWindow(*(void * *)(p0 + 0x40));
  __ext_pCVar2 = __ext_FromHandle(__ext_pHVar1);
  return __ext_pCVar2;
}
// int __thiscall SetForegroundWindow(CWnd * this)
// address 180039180
int self_558(CWnd * p0) {
  uint8_t __ext_BVar1;
  
                    /* 0x39180  6358   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180039184. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::SetForegroundWindow(*(void * *)(p0 + 0x40));
  return __ext_BVar1;
}
// int __thiscall SetScrollPos(CScrollBar * this, int param_1, int param_2)
// address 1800391a0
int param_2_484(CScrollBar * p0, int p1, int p2) {
  int iVar1;
  
                    /* 0x391a0  6521   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800391af. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::SetScrollPos(*(void * *)(p0 + 0x40),2,p1,p2);
  return iVar1;
}
// int __thiscall SetScrollPos(CWnd * this, int param_1, int param_2, int param_3)
// address 1800391d0
int param_3_111(CWnd * p0, int p1, int p2, int p3) {
  int iVar1;
  int64_t lVar2;
  void * hWnd;
  
                    /* 0x391d0  6522   */
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (lVar2 == 0) {
    hWnd = *(void * *)(p0 + 0x40);
  }
  else {
    hWnd = *(void * *)(lVar2 + 0x40);
    p1 = 2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018003922f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::SetScrollPos(hWnd,p1,p2,p3);
  return iVar1;
}
// void __thiscall SetScrollRange(CScrollBar * this, int param_1, int param_2, int param_3)
// address 180039250
void param_3_112(CScrollBar * p0, int p1, int p2, int p3) {
                    /* 0x39250  6523   */
  ::SetScrollRange(*(void * *)(p0 + 0x40),2,p1,p2,p3);
  return;
}
// void __thiscall SetScrollRange(CWnd * this, int param_1, int param_2, int param_3, int param_4)
// address 180039280
void param_4_243(CWnd * p0, int p1, int p2, int p3, int p4) {
  int64_t lVar1;
  void * hWnd;
  
                    /* 0x39280  6524   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (lVar1 == 0) {
    hWnd = *(void * *)(p0 + 0x40);
  }
  else {
    p1 = 2;
    hWnd = *(void * *)(lVar1 + 0x40);
  }
  ::SetScrollRange(hWnd,p1,p2,p3,p4);
  return;
}
// void __thiscall ShowScrollBar(CWnd * this, uint param_1, int param_2)
// address 180039310
void param_2_485(CWnd * p0, uint32_t p1, int p2) {
                    /* 0x39310  6630   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180039314. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::ShowScrollBar(*(void * *)(p0 + 0x40),p1,p2);
  return;
}
// int __thiscall SubclassDlgItem(CWnd * this, uint param_1, CWnd * param_2)
// address 180039330
int param_2_486(CWnd * p0, uint32_t p1, CWnd * p2) {
  int iVar1;
  void * __ext_pHVar2;
  int64_t lVar3;
  
                    /* 0x39330  6660   */
  __ext_pHVar2 = ::GetDlgItem(*(void * *)(p2 + 0x40),p1);
  if (__ext_pHVar2 == (void *)0x0) {
    if ((*(int64_t *)(p2 + 0x70) != 0) &&
       (lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p2 + 0x70),p1),
       lVar3 != 0)) {
      __ext_SubclassWindow(p0,*(uint8_t **)(lVar3 + 0x48));
      __ext_pHVar2 = ::GetParent(*(void * *)(lVar3 + 0x48));
      if (*(void * *)(p2 + 0x40) != __ext_pHVar2) {
        __ext_AttachControlSite(p0,p2);
      }
      return 1;
    }
    iVar1 = 0;
  }
  else {
    iVar1 = __ext_SubclassWindow(p0,__ext_pHVar2);
  }
  return iVar1;
}
// int __thiscall TrackPopupMenu(CMenu * this, uint param_1, int param_2, int param_3, CWnd * param_4, tagRECT * param_5)
// address 1800393e0
int param_5_14(CMenu * p0, uint32_t p1, int p2, int p3, CWnd * p4, tagRECT * p5) {
  uint64_t uVar1;
  uint64_t uVar2;
  uint8_t __ext_BVar3;
  uint8_t *__ext_p_Var4;
  void * hWnd;
  
                    /* 0x393e0  6691   */
  __ext_p_Var4 = __ext_CThreadLocal_GetData((uint8_t *)p0);
  uVar1 = *(uint64_t *)(__ext_p_Var4 + 0x90);
  uVar2 = *(uint64_t *)(__ext_p_Var4 + 0x98);
  hWnd = (void *)0x0;
  if (p4 != (CWnd *)0x0) {
    hWnd = *(void * *)(p4 + 0x40);
  }
  *(void * *)(__ext_p_Var4 + 0x90) = hWnd;
  *(uint64_t *)(__ext_p_Var4 + 0x98) = *(uint64_t *)(p0 + 8);
  __ext_BVar3 = ::TrackPopupMenu(*(void * *)(p0 + 8),p1,p2,p3,0,hWnd,p5);
  *(uint64_t *)(__ext_p_Var4 + 0x90) = uVar1;
  *(uint64_t *)(__ext_p_Var4 + 0x98) = uVar2;
  return __ext_BVar3;
}
// HWND__ * __thiscall UnsubclassWindow(CWnd * this)
// address 1800394b0
uint8_t * self_559(CWnd * p0) {
  int64_t *__ext_pLVar1;
  uint8_t *__ext_pHVar2;
  
                    /* 0x394b0  6754   */
  __ext_pLVar1 = (int64_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_SetWindowLongPtrW(*(void * *)(p0 + 0x40),-4,*__ext_pLVar1);
  *__ext_pLVar1 = 0;
  __ext_pHVar2 = __ext_Detach(p0);
  return __ext_pHVar2;
}
// int __thiscall UpdateData(CWnd * this, int param_1)
// address 180039510
int param_1_492(CWnd * p0, int p1) {
  uint64_t uVar1;
  uint8_t *__ext_p_Var2;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar3;
  int local_38 [2];
  CWnd *local_30;
  uint64_t local_28;
  
                    /* 0x39510  6767   */
  uVar3 = 0xfffffffffffffffe;
  local_28 = 0;
  local_38[0] = p1;
  local_30 = p0;
  __ext_p_Var2 = __ext_CThreadLocal_GetData((uint8_t *)p0);
  uVar1 = *(uint64_t *)(__ext_p_Var2 + 0x2a0);
  *(uint64_t *)(__ext_p_Var2 + 0x2a0) = *(uint64_t *)(p0 + 0x40);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_38,__ext_in_R8,__ext_in_R9,uVar3);
  *(uint64_t *)(__ext_p_Var2 + 0x2a0) = uVar1;
  return 1;
}
// void __thiscall UpdateWindow(CWnd * this)
// address 180039610
void self_560(CWnd * p0) {
                    /* 0x39610  6794   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180039614. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::UpdateWindow(*(void * *)(p0 + 0x40));
  return;
}
// int __cdecl WalkPreTranslateTree(HWND__ * param_1, tagMSG * param_2)
// address 180039630
int param_2_488(uint8_t * p0, tagMSG * p1) {
  int iVar1;
  CWnd *__ext_pCVar2;
  uint8_t *hWnd;
  
                    /* 0x39630  6802   */
  hWnd = p1->hwnd;
  while( true ) {
    if (hWnd == (uint8_t *)0x0) {
      return 0;
    }
    __ext_pCVar2 = __ext_FromHandlePermanent(hWnd);
    if ((__ext_pCVar2 != (CWnd *)0x0) &&
       (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2,p1), iVar1 != 0)) break;
    if (hWnd == p0) {
      return 0;
    }
    hWnd = ::GetParent(hWnd);
  }
  return 1;
}
// int __thiscall Width(CRect * this)
// address 1800396b0
int self_561(CRect * p0) {
                    /* 0x396b0  6803   */
  return *(int *)(p0 + 8) - *(int *)p0;
}
// void __thiscall WinHelpW(CWnd * this, __uint64 param_1, uint param_2)
// address 1800396c0
void param_2_489(CWnd * p0, uint64_t p1, uint32_t p2) {
  int64_t lVar1;
  int iVar2;
  uint8_t __ext_BVar3;
  AFX_MODULE_STATE *__ext_pAVar4;
  CWnd *__ext_pCVar5;
  void * hWnd;
  CWaitCursor local_res8 [8];
  
                    /* 0x396c0  6814   */
  __ext_pAVar4 = AfxGetModuleState();
  lVar1 = *(int64_t *)(__ext_pAVar4 + 8);
  __ext_pAVar4 = AfxGetModuleState();
  __ext_CCmdTarget_BeginWaitCursor(*(CCmdTarget **)(__ext_pAVar4 + 8));
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if (iVar2 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  }
  ::SendMessageW(*(void * *)(p0 + 0x40),0x1f,0,0);
  __ext_SendMessageToDescendants(*(uint8_t **)(p0 + 0x40),0x1f,0,0,1,1);
  __ext_pCVar5 = __ext_GetTopLevelParent(p0);
  if (__ext_pCVar5 == (CWnd *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  ::SendMessageW(*(void * *)(__ext_pCVar5 + 0x40),0x1f,0,0);
  __ext_SendMessageToDescendants(*(uint8_t **)(__ext_pCVar5 + 0x40),0x1f,0,0,1,1);
  hWnd = ::GetCapture();
  if (hWnd != (void *)0x0) {
    ::SendMessageW(hWnd,0x1f,0,0);
  }
  __ext_BVar3 = ::WinHelpW(*(void * *)(__ext_pCVar5 + 0x40),*(uint16_t * *)(lVar1 + 0x110),p2,p1);
  if (__ext_BVar3 == 0) {
    __ext_AfxMessageBox(0xf107,0,0xffffffff);
  }
  __ext_CWaitCursor_CWaitCursor(local_res8);
  return;
}
// CMenu * __cdecl _AfxFindPopupMenuFromID(CMenu * param_1, uint param_2)
// address 180039840
CMenu * param_2_491(CMenu * p0, uint32_t p1) {
  int iVar1;
  uint32_t __ext_UVar2;
  void * __ext_pHVar3;
  CMenu *__ext_pCVar4;
  int __ext_nPos;
  
  iVar1 = __ext_GetMenuItemCount(*(void * *)(p0 + 8));
  __ext_nPos = 0;
  if (0 < iVar1) {
    do {
      __ext_pHVar3 = __ext_GetSubMenu(*(void * *)(p0 + 8),__ext_nPos);
      __ext_pCVar4 = __ext_CMenu_FromHandle(__ext_pHVar3);
      if (__ext_pCVar4 == (CMenu *)0x0) {
        __ext_UVar2 = __ext_GetMenuItemID(*(void * *)(p0 + 8),__ext_nPos);
        if (__ext_UVar2 == p1) {
          __ext_pCVar4 = __ext_CMenu_FromHandlePermanent(*(uint8_t **)(p0 + 8));
          return __ext_pCVar4;
        }
      }
      else {
        __ext_pCVar4 = __ext__AfxFindPopupMenuFromID(__ext_pCVar4,p1);
        if (__ext_pCVar4 != (CMenu *)0x0) {
          return __ext_pCVar4;
        }
      }
      __ext_nPos = __ext_nPos + 1;
    } while (__ext_nPos < iVar1);
  }
  return (CMenu *)0x0;
}
// __int64 __cdecl _AfxGrayBackgroundWndProc(HWND__ * param_1, uint param_2, __uint64 param_3, __int64 param_4)
// address 1800398f0
int64_t param_4_244(uint8_t * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  int iVar1;
  uint8_t *__ext_p_Var2;
  int64_t __ext__Var3;
  
  __ext_p_Var2 = __ext_CProcessLocal_GetData((uint8_t *)p0);
  if (((*(uint8_t **)(__ext_p_Var2 + 8) == (uint8_t *)0x0) || (4 < p1 - 0x134)) ||
     (iVar1 = __ext_CWnd_GrayCtlColor((uint8_t *)p2,(uint8_t *)p3,p1 - 0x132,
                                 *(uint8_t **)(__ext_p_Var2 + 8),*(uint32_t *)(__ext_p_Var2 + 0x10)), iVar1 == 0))
  {
    __ext__Var3 = __ext__AfxActivationWndProc(p0,p1,p2,p3);
    return __ext__Var3;
  }
  return *(int64_t *)(__ext_p_Var2 + 8);
}
// bool __fastcall InitMultipleMonitorStubs(void)
// address 180039990
uint8_t InitMultipleMonitorStubs(void) {
  uint8_t bVar1;
  uint64_t __ext_extraout_var;
  void * __ext_hModule;
  char *__ext_lpProcName;
  
                    /* 0x39990  6856   */
  if (__ext_g_fMultiMonInitDone != 0) {
    return __ext_g_pfnGetMonitorInfo != (FARPROC)0x0;
  }
  bVar1 = IsPlatformNT();
  __ext_g_fMultimonPlatformNT = (int)CONCAT71(__ext_extraout_var,bVar1);
  __ext_hModule = __ext_GetModuleHandleW(L"USER32");
  if ((((__ext_hModule != (void *)0x0) &&
       (__ext_g_pfnGetSystemMetrics = __ext_GetProcAddress(__ext_hModule,"GetSystemMetrics"),
       __ext_g_pfnGetSystemMetrics != (FARPROC)0x0)) &&
      (__ext_g_pfnMonitorFromWindow = __ext_GetProcAddress(__ext_hModule,"MonitorFromWindow"),
      __ext_g_pfnMonitorFromWindow != (FARPROC)0x0)) &&
     (((__ext_g_pfnMonitorFromRect = __ext_GetProcAddress(__ext_hModule,"MonitorFromRect"),
       __ext_g_pfnMonitorFromRect != (FARPROC)0x0 &&
       (__ext_g_pfnMonitorFromPoint = __ext_GetProcAddress(__ext_hModule,"MonitorFromPoint"),
       __ext_g_pfnMonitorFromPoint != (FARPROC)0x0)) &&
      ((__ext_g_pfnEnumDisplayMonitors = __ext_GetProcAddress(__ext_hModule,"EnumDisplayMonitors"),
       __ext_g_pfnEnumDisplayMonitors != (FARPROC)0x0 &&
       (__ext_g_pfnEnumDisplayDevices = __ext_GetProcAddress(__ext_hModule,"EnumDisplayDevicesW"),
       __ext_g_pfnEnumDisplayDevices != (FARPROC)0x0)))))) {
    __ext_lpProcName = "GetMonitorInfoW";
    if (__ext_g_fMultimonPlatformNT == 0) {
      __ext_lpProcName = "GetMonitorInfoA";
    }
    __ext_g_pfnGetMonitorInfo = __ext_GetProcAddress(__ext_hModule,__ext_lpProcName);
    if (__ext_g_pfnGetMonitorInfo != (FARPROC)0x0) {
      __ext_g_fMultiMonInitDone = 1;
      return true;
    }
  }
  __ext_g_pfnGetSystemMetrics = (FARPROC)0x0;
  __ext_g_pfnMonitorFromWindow = (FARPROC)0x0;
  __ext_g_pfnMonitorFromRect = (FARPROC)0x0;
  __ext_g_pfnMonitorFromPoint = (FARPROC)0x0;
  __ext_g_pfnGetMonitorInfo = (FARPROC)0x0;
  __ext_g_pfnEnumDisplayMonitors = (FARPROC)0x0;
  __ext_g_pfnEnumDisplayDevices = (FARPROC)0x0;
  __ext_g_fMultiMonInitDone = 1;
  return false;
}
// bool __fastcall IsPlatformNT(void)
// address 180039b40
uint8_t IsPlatformNT(void) {
  uint8_t __ext_auStack_d8 [32];
  __Opaque local_b8;
  uint64_t local_18;
  
                    /* 0x39b40  6858   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_d8;
  __ext_memset(&local_b8.dwMajorVersion,0,0x90);
  local_b8.dwOSVersionInfoSize = 0x94;
  __ext_GetVersionExA(&local_b8);
  return local_b8.dwPlatformId == 2;
}
// undefined8 __fastcall xEnumDisplayDevices(longlong param_1, int param_2, uint * param_3, undefined4 param_4)
// address 180039bb0
uint64_t param_4_245(int64_t p0, int p1, uint32_t * p2, uint32_t p3) {
  uint8_t bVar1;
  uint64_t __ext_extraout_var;
  uint64_t uVar2;
  
                    /* 0x39bb0  6859   */
  bVar1 = InitMultipleMonitorStubs();
  if ((int)CONCAT71(__ext_extraout_var,bVar1) == 0) {
    if ((((p0 == 0) && (p1 == 0)) && (p2 != (uint32_t *)0x0)) && (0x347 < *p2)) {
      __ext_MultiByteToWideChar(0,0,"DISPLAY",-1,(uint16_t *)(p2 + 1),0x20);
      __ext_MultiByteToWideChar(0,0,"DISPLAY",-1,(uint16_t *)(p2 + 0x11),0x80);
      uVar2 = 1;
      p2[0x51] = 5;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,p2,p3);
  }
  return uVar2;
}
// undefined8 __fastcall xEnumDisplayMonitors(RECT * param_1, RECT * param_2, tagRECT * param_3, undefined8 param_4)
// address 180039ca0
uint64_t param_4_246(RECT * p0, RECT * p1, tagRECT * p2, uint64_t p3) {
  uint8_t bVar1;
  int iVar2;
  uint8_t __ext_BVar3;
  uint64_t __ext_extraout_var;
  uint64_t uVar4;
  RECT *__ext_pRVar5;
  uint8_t __ext_auStack_88 [48];
  tagPOINT local_58;
  tagRECT local_50;
  tagRECT local_40;
  uint64_t local_30;
  
                    /* 0x39ca0  6860   */
  local_30 = __ext___security_cookie ^ (uint64_t)__ext_auStack_88;
  bVar1 = InitMultipleMonitorStubs();
  if ((int)CONCAT71(__ext_extraout_var,bVar1) == 0) {
    if (p2 != (tagRECT *)0x0) {
      local_50.left = 0;
      local_50.top = 0;
      local_50.right = __ext_GetSystemMetrics(0);
      local_50.bottom = __ext_GetSystemMetrics(1);
      if (p0 == (RECT *)0x0) {
LAB_180039d99:
        if ((p1 != (RECT *)0x0) &&
           (__ext_BVar3 = __ext_IntersectRect(&local_50,&local_50,p1), __ext_BVar3 == 0)) {
          return 1;
        }
        p2 = &local_50;
        __ext_pRVar5 = (RECT *)0x12340042;
        p1 = p0;
        goto LAB_180039ce1;
      }
      iVar2 = __ext_GetClipBox((void *)p0,&local_40);
      if (iVar2 != 0) {
        if (iVar2 == 1) {
          return 1;
        }
        __ext_BVar3 = __ext_GetDCOrgEx((void *)p0,&local_58);
        if (__ext_BVar3 != 0) {
          __ext_OffsetRect(&local_50,-local_58.x,-local_58.y);
          __ext_BVar3 = __ext_IntersectRect(&local_50,&local_50,&local_40);
          if (__ext_BVar3 == 0) {
            return 1;
          }
          goto LAB_180039d99;
        }
      }
    }
    uVar4 = 0;
  }
  else {
    __ext_pRVar5 = p0;
LAB_180039ce1:
    uVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pRVar5,p1,p2,p3);
  }
  return uVar4;
}
// int __fastcall xGetMonitorInfo(longlong param_1, uint * param_2)
// address 180039e00
int param_2_492(int64_t p0, uint32_t * p1) {
  uint8_t bVar1;
  int iVar2;
  uint8_t __ext_BVar3;
  uint32_t uVar4;
  uint64_t __ext_extraout_var;
  char *__ext_lpMultiByteStr;
  uint8_t __ext_auStackY_58 [32];
  uint32_t local_28;
  uint32_t __ext_uStack_24;
  uint32_t __ext_uStack_20;
  uint32_t __ext_uStack_1c;
  uint64_t local_18;
  
                    /* 0x39e00  6861   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_58;
  bVar1 = InitMultipleMonitorStubs();
  if ((int)CONCAT71(__ext_extraout_var,bVar1) == 0) {
    if ((((p0 != 0x12340042) || (p1 == (uint32_t *)0x0)) || (*p1 < 0x28)) ||
       (__ext_BVar3 = __ext_SystemParametersInfoA(0x30,0,&local_28,0), __ext_BVar3 == 0)) {
      iVar2 = 0;
      goto LAB_180039f13;
    }
    p1[1] = 0;
    p1[2] = 0;
    uVar4 = __ext_GetSystemMetrics(0);
    iVar2 = 1;
    p1[3] = uVar4;
    uVar4 = __ext_GetSystemMetrics(1);
    p1[4] = uVar4;
    p1[9] = 1;
    p1[5] = local_28;
    p1[6] = __ext_uStack_24;
    p1[7] = __ext_uStack_20;
    p1[8] = __ext_uStack_1c;
    if (*p1 < 0x68) goto LAB_180039f13;
    __ext_lpMultiByteStr = "DISPLAY";
    iVar2 = 1;
  }
  else {
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
    if (((iVar2 == 0) || (__ext_g_fMultimonPlatformNT != 0)) || (*p1 < 0x68)) goto LAB_180039f13;
    __ext_lpMultiByteStr = (char *)(p1 + 10);
  }
  __ext_MultiByteToWideChar(0,0,__ext_lpMultiByteStr,-1,(uint16_t *)(p1 + 10),0x20);
LAB_180039f13:
  return iVar2;
}
// STUBBED: int __fastcall xGetSystemMetrics(int param_1)
// address 180039f40
int param_1_493(...) { return {}; }
// undefined8 __fastcall xMonitorFromPoint(longlong param_1, uint param_2)
// address 180039fc0
uint64_t param_2_493(int64_t p0, uint32_t p1) {
  uint8_t bVar1;
  int iVar2;
  uint64_t __ext_extraout_var;
  uint64_t uVar3;
  int __ext_iStackX_c;
  
                    /* 0x39fc0  6863   */
  bVar1 = InitMultipleMonitorStubs();
  if ((int)CONCAT71(__ext_extraout_var,bVar1) != 0) {
    uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
    return uVar3;
  }
  if (((p1 & 3) == 0) &&
     (((((int)p0 < 0 || (iVar2 = __ext_GetSystemMetrics(0), iVar2 <= (int)p0)) ||
       (__ext_iStackX_c = (int)((uint64_t)p0 >> 0x20), p0 < 0)) ||
      (iVar2 = __ext_GetSystemMetrics(1), iVar2 <= __ext_iStackX_c)))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x12340042;
  }
  return uVar3;
}
// undefined8 __fastcall xMonitorFromRect(int * param_1, uint param_2)
// address 18003a050
uint64_t param_2_494(int * p0, uint32_t p1) {
  uint8_t bVar1;
  int iVar2;
  uint64_t __ext_extraout_var;
  uint64_t uVar3;
  
                    /* 0x3a050  6864   */
  bVar1 = InitMultipleMonitorStubs();
  if ((int)CONCAT71(__ext_extraout_var,bVar1) != 0) {
    uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
    return uVar3;
  }
  if (((p1 & 3) == 0) &&
     ((((p0[2] < 1 || (p0[3] < 1)) || (iVar2 = __ext_GetSystemMetrics(0), iVar2 <= *p0)) ||
      (iVar2 = __ext_GetSystemMetrics(1), iVar2 <= p0[1])))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x12340042;
  }
  return uVar3;
}
// STUBBED: undefined8 __fastcall xMonitorFromWindow(HWND param_1, uint param_2)
// address 18003a0e0
uint64_t param_2_495(...) { return {}; }
// void __cdecl SerializeElements<HWND__**>(CArchive * param_1, HWND__ * * param_2, __int64 param_3)
// address 18003a198
void param_3_113(CArchive * p0, uint8_t ** p1, int64_t p2) {
  uint64_t uVar1;
  
  if (((uint8_t)p0[0x20] & 1) == 0) {
    for (; p2 != 0; p2 = p2 - uVar1) {
      uVar1 = 0xfffffff;
      if ((uint64_t)p2 < 0xfffffff) {
        uVar1 = p2 & 0xffffffff;
      }
      __ext_CArchive_Write(p0,p1,(int)uVar1 << 3);
      p1 = p1 + uVar1;
    }
  }
  else {
    for (; p2 != 0; p2 = p2 - uVar1) {
      uVar1 = 0xfffffff;
      if ((uint64_t)p2 < 0xfffffff) {
        uVar1 = p2 & 0xffffffff;
      }
      __ext_CArchive_Read(p0,p1,(int)uVar1 << 3);
      p1 = p1 + uVar1;
    }
  }
  return;
}
// void __thiscall ~CPushRoutingFrame(CPushRoutingFrame * this)
// address 18003a240
void self_562(CPushRoutingFrame * p0) {
                    /* 0x3a240  1007   */
  *(uint64_t *)(*(int64_t *)(p0 + 8) + 0x2b8) = *(uint64_t *)p0;
  return;
}
// void * __thiscall `vector_deleting_destructor'(CArray<HWND__**,HWND__**> * this, uint param_1)
// address 18003a260
void * param_1_494(uint8_t * p0, uint32_t p1) {
  ~__ext_CArray(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void __thiscall ContinueRouting(CCmdUI * this)
// address 18003a2a0
void self_563(CCmdUI * p0) {
                    /* 0x3a2a0  2061   */
  *(uint32_t *)(p0 + 0x2c) = 1;
  return;
}
// CObject * __cdecl CreateObject(void)
// address 18003a2b0
CObject * CFrameWnd_CreateObject(void) {
  CFrameWnd *self;
  CObject *__ext_pCVar1;
  
                    /* 0x3a2b0  2221   */
  self = __ext_operator_new(0x150);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (CFrameWnd *)0x0) {
    __ext_pCVar1 = (CObject *)CFrameWnd(self);
  }
  return __ext_pCVar1;
}
// void __thiscall DelayRecalcLayout(CFrameWnd * this, int param_1)
// address 18003a300
void param_1_495(CFrameWnd * p0, int p1) {
                    /* 0x3a300  2400   */
  *(uint32_t *)(p0 + 0x148) = *(uint32_t *)(p0 + 0x148) | (-(uint32_t)(p1 != 0) & 4) + 8;
  return;
}
// void __thiscall DelayUpdateFrameMenu(CFrameWnd * this, HMENU__ * param_1)
// address 18003a320
void param_1_496(CFrameWnd * p0, uint8_t * p1) {
                    /* 0x3a320  2405   */
  *(uint32_t *)(p0 + 0x148) = *(uint32_t *)(p0 + 0x148) | 1;
  *(uint8_t **)(p0 + 0x128) = p1;
  return;
}
// CFrameWnd * __thiscall GetDockingFrame(CControlBar * this)
// address 18003a340
CFrameWnd * self_564(CControlBar * p0) {
  CFrameWnd *__ext_pCVar1;
  
                    /* 0x3a340  3188   */
  __ext_pCVar1 = __ext_CWnd_GetParentFrame((CWnd *)p0);
  if (__ext_pCVar1 == (CFrameWnd *)0x0) {
    __ext_pCVar1 = *(CFrameWnd **)(p0 + 0xb8);
  }
  return __ext_pCVar1;
}
// CDocument * __thiscall GetDocument(CView * this)
// address 18003a370
CDocument * self_565(CView * p0) {
                    /* 0x3a370  3198  
                       0x3a370  3199   */
  return *(CDocument **)(p0 + 0x80);
}
// void * __thiscall GetSafeHandle(CGdiObject * this)
// address 18003a380
void * self_566(CGdiObject * p0) {
  void *__ext_pvVar1;
  
                    /* 0x3a380  1238  
                       0x3a380  1246  
                       0x3a380  3922  
                       0x3a380  3923  
                       0x3a380  3924  
                       0x3a380  3925   */
  __ext_pvVar1 = (void *)0x0;
  if (p0 != (CGdiObject *)0x0) {
    __ext_pvVar1 = *(void **)(p0 + 8);
  }
  return __ext_pvVar1;
}
// CString * __thiscall GetTitle(CDocument * this)
// address 18003a3a0
CString * self_567(CDocument * p0) {
                    /* 0x3a3a0  4051   */
  return (CString *)(p0 + 0x40);
}
// int __thiscall InModalState(CFrameWnd * this)
// address 18003a3b0
int self_568(CFrameWnd * p0) {
                    /* 0x3a3b0  4228   */
  return (int)(*(int *)(p0 + 0x118) != 0);
}
// void __thiscall Invalidate(CWnd * this, int param_1)
// address 18003a3d0
void param_1_497(CWnd * p0, int p1) {
                    /* 0x3a3d0  4299   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018003a3d9. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,p1);
  return;
}
// int __thiscall IsIconic(CWnd * this)
// address 18003a3f0
int self_569(CWnd * p0) {
  uint8_t __ext_BVar1;
  
                    /* 0x3a3f0  4367   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018003a3f4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::IsIconic(*(void * *)(p0 + 0x40));
  return __ext_BVar1;
}
// int __thiscall IsRectNull(CRect * this)
// address 18003a410
int self_570(CRect * p0) {
  int iVar1;
  
                    /* 0x3a410  4399   */
  iVar1 = 0;
  if ((((*(int *)p0 == 0) && (*(int *)(p0 + 8) == 0)) && (*(int *)(p0 + 4) == 0)) &&
     (*(int *)(p0 + 0xc) == 0)) {
    iVar1 = 1;
  }
  return iVar1;
}
// int __thiscall NegotiateBorderSpace(CFrameWnd * this, uint param_1, tagRECT * param_2)
// address 18003a440
int param_2_497(CFrameWnd * p0, uint32_t p1, tagRECT * p2) {
  RECT *__ext_lprc1;
  int iVar1;
  uint8_t __ext_BVar2;
  
                    /* 0x3a440  4633   */
  if (p1 == 1) {
    __ext_CWnd_RepositionBars((CWnd *)p0,0,0xffff,0xe900,1,p2,(tagRECT *)0x0,1);
  }
  else if ((p1 != 2) && (p1 == 3)) {
    __ext_lprc1 = (RECT *)(p0 + 0xa8);
    if (p2 == (tagRECT *)0x0) {
      iVar1 = __ext_CRect_IsRectNull((CRect *)__ext_lprc1);
      if (iVar1 != 0) {
        return 0;
      }
      __ext_SetRectEmpty(__ext_lprc1);
    }
    else {
      __ext_BVar2 = __ext_EqualRect(__ext_lprc1,p2);
      if (__ext_BVar2 != 0) {
        return 0;
      }
      __ext_CopyRect(__ext_lprc1,p2);
    }
  }
  return 1;
}
// int __thiscall OnBarCheck(CFrameWnd * this, uint param_1)
// address 18003a500
int param_1_498(CFrameWnd * p0, uint32_t p1) {
  uint32_t uVar1;
  CControlBar *__ext_this_00;
  
                    /* 0x3a500  4703   */
  __ext_this_00 = __ext_GetControlBar(p0,p1);
  if (__ext_this_00 != (CControlBar *)0x0) {
    uVar1 = __ext_CWnd_GetStyle((CWnd *)__ext_this_00);
    __ext_ShowControlBar(p0,__ext_this_00,~(uVar1 >> 0x1c) & 1,0);
  }
  return (int)(__ext_this_00 != (CControlBar *)0x0);
}
// __int64 __thiscall OnCommandHelp(CFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 18003a560
int64_t param_2_498(CFrameWnd * p0, uint64_t p1, int64_t p2) {
  int iVar1;
  uint32_t uVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  
                    /* 0x3a560  4791   */
  if (p2 == 0) {
    iVar1 = __ext_IsTracking(p0);
    if (iVar1 == 0) {
      uVar2 = *(int *)(p0 + 0xfc) + 0x20000;
    }
    else {
      uVar2 = *(int *)(p0 + 0x100) + 0x10000;
    }
    p2 = (int64_t)uVar2;
    if (uVar2 == 0) {
      return 0;
    }
  }
  __ext_pAVar3 = AfxGetModuleState();
  if (*(int64_t *)(__ext_pAVar3 + 8) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(__ext_pAVar3 + 8),p2,1);
  }
  return 1;
}
// __int64 __thiscall OnDDEExecute(CFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 18003a5e0
int64_t param_2_499(CFrameWnd * p0, uint64_t p1, int64_t p2) {
  uint8_t __ext_BVar1;
  uint16_t *__ext__Src;
  uint64_t uVar2;
  int64_t __ext_lParam;
  AFX_MODULE_STATE *__ext_pAVar3;
  uint8_t __ext_auStackY_478 [32];
  HGLOBAL local_448;
  uint64_t local_440;
  uint16_t local_438 [520];
  uint64_t local_28;
  
                    /* 0x3a5e0  4837   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_478;
  __ext_UnpackDDElParam(1000,p2,&local_440,(PUINT_PTR)&local_448);
  __ext__Src = __ext_GlobalLock(local_448);
  if (__ext__Src != (uint16_t *)0x0) {
    uVar2 = 0xffffffffffffffff;
    do {
      uVar2 = uVar2 + 1;
    } while (__ext__Src[uVar2] != L'\0');
    if (uVar2 < 0x208) {
      __ext_wcscpy_s(local_438,0x208,__ext__Src);
      __ext_GlobalUnlock(local_448);
      __ext_lParam = __ext_ReuseDDElParam(p2,1000,0x3e4,0x8000,(UINT_PTR)local_448);
      __ext_PostMessageW((void *)p1,0x3e4,*(uint64_t *)(p0 + 0x40),__ext_lParam);
      __ext_BVar1 = __ext__IsWindowEnabled_CWnd__QEBAHXZ((void *)p0);
      if (__ext_BVar1 == 0) {
        return 0;
      }
      __ext_pAVar3 = AfxGetModuleState();
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pAVar3 + 8),local_438);
      return 0;
    }
  }
  __ext_GlobalUnlock(local_448);
  return 0;
}
// __int64 __thiscall OnDDEInitiate(CFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 18003a730
int64_t param_2_500(CFrameWnd * p0, uint64_t p1, int64_t p2) {
  int64_t lVar1;
  short sVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  uint8_t __ext_auStack_258 [32];
  uint16_t local_238 [264];
  uint64_t local_28;
  
                    /* 0x3a730  4838   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_258;
  __ext_pAVar3 = AfxGetModuleState();
  lVar1 = *(int64_t *)(__ext_pAVar3 + 8);
  if ((((lVar1 != 0) && ((uint16_t)p2 != 0)) &&
      (sVar2 = (short)((uint64_t)p2 >> 0x10), sVar2 != 0)) &&
     (((uint16_t)p2 == *(uint16_t *)(lVar1 + 0x150) && (sVar2 == *(short *)(lVar1 + 0x152))))) {
    __ext_GlobalGetAtomNameW(*(uint16_t *)(lVar1 + 0x150),local_238,0x103);
    __ext_GlobalAddAtomW(local_238);
    __ext_GlobalGetAtomNameW(*(uint16_t *)(lVar1 + 0x152),local_238,0x103);
    __ext_GlobalAddAtomW(local_238);
    __ext_SendMessageW((void *)p1,0x3e4,*(uint64_t *)(p0 + 0x40),(uint64_t)*(uint32_t *)(lVar1 + 0x150));
  }
  return 0;
}
// __int64 __thiscall OnDDETerminate(CFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 18003a860
int64_t param_2_501(CFrameWnd * p0, uint64_t p1, int64_t p2) {
                    /* 0x3a860  4839   */
  __ext_PostMessageW((void *)p1,0x3e1,*(uint64_t *)(p0 + 0x40),p2);
  return 0;
}
// void __thiscall OnDropFiles(CFrameWnd * this, HDROP__ * param_1)
// address 18003a890
void param_1_499(CFrameWnd * p0, uint8_t * p1) {
  uint64_t uVar1;
  uint32_t __ext_UVar2;
  void * __ext_pHVar3;
  AFX_MODULE_STATE *__ext_pAVar4;
  uint32_t __ext_iFile;
  uint8_t __ext_auStack_258 [32];
  uint16_t local_238 [264];
  uint64_t local_28;
  
                    /* 0x3a890  4902   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_258;
  __ext_pHVar3 = __ext_SetActiveWindow(*(void * *)(p0 + 0x40));
  __ext_CWnd_FromHandle(__ext_pHVar3);
  __ext_UVar2 = __ext_DragQueryFileW(p1,0xffffffff,(uint16_t *)0x0,0);
  __ext_pAVar4 = AfxGetModuleState();
  __ext_iFile = 0;
  uVar1 = *(uint64_t *)(__ext_pAVar4 + 8);
  if (__ext_UVar2 != 0) {
    do {
      __ext_DragQueryFileW(p1,__ext_iFile,local_238,0x104);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1,local_238);
      __ext_iFile = __ext_iFile + 1;
    } while (__ext_iFile < __ext_UVar2);
  }
  __ext_DragFinish(p1);
  return;
}
// void __thiscall OnEndSession(CFrameWnd * this, int param_1)
// address 18003a970
void param_1_500(CFrameWnd * p0, int p1) {
  int64_t lVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  
                    /* 0x3a970  4947   */
  if (p1 != 0) {
    __ext_pAVar2 = AfxGetModuleState();
    lVar1 = *(int64_t *)(__ext_pAVar2 + 8);
    if ((lVar1 != 0) && (*(CFrameWnd **)(lVar1 + 0x40) == p0)) {
      __ext_pAVar2 = AfxGetModuleState();
      *(uint32_t *)(__ext_pAVar2 + 100) = 1;
      if (*(int64_t *)(lVar1 + 0xf8) != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1);
    }
  }
  return;
}
// void __thiscall OnHScroll(CFrameWnd * this, uint param_1, uint param_2, CScrollBar * param_3)
// address 18003a9e0
void param_3_114(CFrameWnd * p0, uint32_t p1, uint32_t p2, CScrollBar * p3) {
  int64_t lVar1;
  tagMSG *__ext_ptVar2;
  
                    /* 0x3a9e0  5057   */
  lVar1 = *(int64_t *)(p0 + 0x108);
  if (lVar1 != 0) {
    __ext_ptVar2 = CWnd_GetCurrentMessage();
    __ext_SendMessageW(*(void * *)(lVar1 + 0x40),0x114,__ext_ptVar2->wParam,__ext_ptVar2->lParam);
  }
  return;
}
// __int64 __thiscall OnHelpHitTest(CFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 18003aa30
int64_t param_2_502(CFrameWnd * p0, uint64_t p1, int64_t p2) {
                    /* 0x3aa30  5045   */
  if (*(int *)(p0 + 0xfc) == 0) {
    return 0;
  }
  return (uint64_t)(*(int *)(p0 + 0xfc) + 0x20000);
}
// __int64 __thiscall OnHelpPromptAddr(CFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 18003aa50
int64_t param_2_503(CFrameWnd * p0, uint64_t p1, int64_t p2) {
                    /* 0x3aa50  5050   */
  return (int64_t)(p0 + 0x98);
}
// void __thiscall OnInitMenu(CFrameWnd * this, CMenu * param_1)
// address 18003aa60
void param_1_501(CFrameWnd * p0, CMenu * p1) {
                    /* 0x3aa60  5091   */
  if ((*(int64_t *)(p0 + 0xb8) != 0) && (0x422 < *(uint32_t *)(*(int64_t *)(p0 + 0x38) + 0x2070)))
  {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// void __thiscall OnInitMenuPopup(CFrameWnd * this, CMenu * param_1, uint param_2, int param_3)
// address 18003aab0
void param_3_115(CFrameWnd * p0, CMenu * p1, uint32_t p2, int p3) {
  int iVar1;
  uint32_t uVar2;
  uint32_t __ext_UVar3;
  uint8_t *__ext_p_Var4;
  CWnd *__ext_pCVar5;
  void * __ext_pHVar6;
  void * __ext_pHVar7;
  uint8_t *__ext_this_00;
  int __ext_nPos;
  uint8_t **local_58;
  uint32_t local_50;
  uint32_t local_4c;
  CMenu *local_48;
  CMenu *local_40;
  uint64_t local_38;
  uint32_t local_30;
  uint32_t local_2c;
  uint32_t local_28;
  CMenu *local_20;
  
                    /* 0x3aab0  5093   */
  __ext_AfxCancelModes(*(uint8_t **)(p0 + 0x40));
  if ((p3 == 0) &&
     (((__ext_this_00 = *(uint8_t **)(p0 + 0xb8),
       __ext_this_00 == (uint8_t *)0x0 ||
       (*(uint32_t *)(*(int64_t *)(p0 + 0x38) + 0x2070) < 0x423)) ||
      (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(), iVar1 == 0)))) {
    local_28 = 0;
    local_4c = 0;
    local_50 = 0;
    local_20 = (CMenu *)0x0;
    local_40 = (CMenu *)0x0;
    local_38 = 0;
    local_2c = 0;
    local_30 = 0;
    local_58 = __ext_CCmdUI_vftable;
    local_48 = p1;
    __ext_p_Var4 = __ext_CThreadLocal_GetData(__ext_this_00);
    if (*(int64_t *)(__ext_p_Var4 + 0x98) == *(int64_t *)(p1 + 8)) {
      local_20 = p1;
    }
    else {
      __ext_pHVar7 = __ext_GetMenu(*(void * *)(p0 + 0x40));
      if (((__ext_pHVar7 != (void *)0x0) &&
          (__ext_pCVar5 = __ext_CWnd_GetTopLevelParent((CWnd *)p0), __ext_pCVar5 != (CWnd *)0x0)) &&
         (__ext_pHVar7 = __ext_GetMenu(*(void * *)(__ext_pCVar5 + 0x40)), __ext_pHVar7 != (void *)0x0)) {
        iVar1 = __ext_GetMenuItemCount(__ext_pHVar7);
        __ext_nPos = 0;
        if (0 < iVar1) {
          do {
            __ext_pHVar6 = __ext_GetSubMenu(__ext_pHVar7,__ext_nPos);
            if (__ext_pHVar6 == *(void * *)(p1 + 8)) {
              local_20 = __ext_CMenu_FromHandle(__ext_pHVar7);
              break;
            }
            __ext_nPos = __ext_nPos + 1;
          } while (__ext_nPos < iVar1);
        }
      }
    }
    local_28 = __ext_GetMenuItemCount(*(void * *)(p1 + 8));
    local_4c = 0;
    if (local_28 != 0) {
      do {
        local_50 = __ext_GetMenuItemID(*(void * *)(p1 + 8),local_4c);
        if (local_50 != 0) {
          if (local_50 == 0xffffffff) {
            __ext_pHVar7 = __ext_GetSubMenu(*(void * *)(p1 + 8),local_4c);
            local_40 = __ext_CMenu_FromHandle(__ext_pHVar7);
            if ((local_40 != (CMenu *)0x0) &&
               (local_50 = __ext_GetMenuItemID(*(void * *)(local_40 + 8),0), local_50 - 1 < 0xfffffffe))
            goto LAB_18003ac71;
          }
          else {
            local_40 = (CMenu *)0x0;
            if ((*(int *)(p0 + 0x80) == 0) || (0xefff < local_50)) {
LAB_18003ac71:
              iVar1 = 0;
            }
            else {
              iVar1 = 1;
            }
            __ext_CCmdUI_DoUpdate((CCmdUI *)&local_58,(CCmdTarget *)p0,iVar1);
            uVar2 = __ext_GetMenuItemCount(*(void * *)(p1 + 8));
            if (uVar2 < local_28) {
              local_4c = local_4c + (uVar2 - local_28);
              while ((local_4c < uVar2 &&
                     (__ext_UVar3 = __ext_GetMenuItemID(*(void * *)(p1 + 8),local_4c), __ext_UVar3 == local_50)))
              {
                local_4c = local_4c + 1;
              }
            }
            local_28 = uVar2;
          }
        }
        local_4c = local_4c + 1;
      } while (local_4c < local_28);
    }
  }
  return;
}
// void __thiscall OnMenuSelect(CFrameWnd * this, uint param_1, uint param_2, HMENU__ * param_3)
// address 18003ad20
void param_3_116(CFrameWnd * p0, uint32_t p1, uint32_t p2, uint8_t * p3) {
  int iVar1;
  CFrameWnd *__ext_pCVar2;
  int64_t lVar3;
  void * __ext_pHVar4;
  CWnd *__ext_pCVar5;
  uint32_t uVar6;
  
                    /* 0x3ad20  5152   */
  __ext_pCVar2 = __ext_CWnd_GetTopLevelFrame((CWnd *)p0);
  if (((*(int64_t *)(p0 + 0xb8) == 0) || (*(uint32_t *)(*(int64_t *)(p0 + 0x38) + 0x2070) < 0x423)
      ) || (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                              (*(int64_t *)(p0 + 0xb8),p1,p2,p3), iVar1 == 0)) {
    if (p2 == 0xffff) {
      *(uint32_t *)(p0 + 0x50) = *(uint32_t *)(p0 + 0x50) & 0xffffffbf;
      uVar6 = (*(int *)(__ext_pCVar2 + 0x9c) != 0) + 0xe001;
      *(uint32_t *)(p0 + 0x100) = uVar6;
      __ext_SendMessageW(*(void * *)(p0 + 0x40),0x362,(uint64_t)uVar6,0);
      lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      if (lVar3 != 0) {
        __ext_UpdateWindow(*(void * *)(lVar3 + 0x40));
      }
    }
    else {
      if ((p1 == 0) || ((p2 & 0x810) != 0)) {
        p1 = 0;
      }
      else if (p1 - 0xf000 < 0x1f0) {
        p1 = (p1 - 0xf000 >> 4) + 0xef00;
      }
      else if (0xfeff < p1) {
        p1 = 0xef1f;
      }
      *(uint32_t *)(p0 + 0x100) = p1;
      *(uint32_t *)(__ext_pCVar2 + 0x50) = *(uint32_t *)(__ext_pCVar2 + 0x50) | 0x40;
    }
    if (*(int *)(p0 + 0x100) != *(int *)(p0 + 0x104)) {
      __ext_pHVar4 = __ext_GetParent(*(void * *)(p0 + 0x40));
      __ext_pCVar5 = __ext_CWnd_FromHandle(__ext_pHVar4);
      if (__ext_pCVar5 != (CWnd *)0x0) {
        __ext_PostMessageW(*(void * *)(p0 + 0x40),0x36a,0,0);
      }
    }
  }
  return;
}
// void __thiscall OnPaletteChanged(CFrameWnd * this, CWnd * param_1)
// address 18003aea0
void param_1_502(CFrameWnd * p0, CWnd * p1) {
                    /* 0x3aea0  5269   */
  __ext_CWnd_Default((CWnd *)p0);
  if (*(int64_t *)(p0 + 0xb8) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0xb8),p1);
  }
  return;
}
// __int64 __thiscall OnPopMessageString(CFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 18003aef0
int64_t param_2_504(CFrameWnd * p0, uint64_t p1, int64_t p2) {
  int64_t __ext_LVar1;
  
                    /* 0x3aef0  5278   */
  if (((uint8_t)p0[0x50] & 0x40) == 0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018003af09. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x362,p1,p2);
    return __ext_LVar1;
  }
  return 0;
}
// int __thiscall OnQueryEndSession(CFrameWnd * this)
// address 18003af20
int self_571(CFrameWnd * p0) {
  int64_t *__ext_plVar1;
  int iVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  
                    /* 0x3af20  5306   */
  __ext_pAVar3 = AfxGetModuleState();
  __ext_plVar1 = *(int64_t **)(__ext_pAVar3 + 8);
  if ((__ext_plVar1 == (int64_t *)0x0) || ((CFrameWnd *)__ext_plVar1[8] != p0)) {
    return 1;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar2 = (**(code_t **)(*__ext_plVar1 + 0x120))();
  return iVar2;
}
// int __thiscall OnQueryNewPalette(CFrameWnd * this)
// address 18003af70
int self_572(CFrameWnd * p0) {
  int iVar1;
  int64_t __ext__Var2;
  
                    /* 0x3af70  5309   */
  if (*(int64_t *)(p0 + 0xb8) != 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (iVar1 != 0) {
      return 1;
    }
  }
  __ext__Var2 = __ext_CWnd_Default((CWnd *)p0);
  return (int)__ext__Var2;
}
// __int64 __thiscall OnRegisteredMouseWheel(CFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 18003afc0
int64_t param_2_505(CFrameWnd * p0, uint64_t p1, int64_t p2) {
  int16_t __ext_SVar1;
  void * hWnd;
  void * __ext_pHVar2;
  int64_t __ext_LVar3;
  uint16_t uVar4;
  uint16_t uVar5;
  uint64_t __ext_wParam;
  
                    /* 0x3afc0  5323   */
  __ext_SVar1 = __ext_GetKeyState(0x11);
  if (__ext_SVar1 < 0) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  __ext_SVar1 = __ext_GetKeyState(0x10);
  if (__ext_SVar1 < 0) {
    uVar5 = 4;
  }
  else {
    uVar5 = 0;
  }
  hWnd = __ext_GetFocus();
  __ext_pHVar2 = __ext_GetDesktopWindow();
  __ext_wParam = p1 << 0x10 | (uint64_t)uVar4 | (uint64_t)uVar5;
  if (hWnd == (void *)0x0) {
    __ext_LVar3 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x20a,__ext_wParam,p2);
  }
  else {
    do {
      __ext_LVar3 = __ext_SendMessageW(hWnd,0x20a,__ext_wParam,p2);
      hWnd = __ext_GetParent(hWnd);
      if (__ext_LVar3 != 0) {
        return __ext_LVar3;
      }
      if (hWnd == (void *)0x0) {
        return 0;
      }
      __ext_LVar3 = 0;
    } while (hWnd != __ext_pHVar2);
  }
  return __ext_LVar3;
}
// void __thiscall OnSetPreviewMode(CFrameWnd * this, int param_1, CPrintPreviewState * param_2)
// address 18003b0f0
void param_2_506(CFrameWnd * p0, int p1, CPrintPreviewState * p2) {
  CControlBar *__ext_pCVar1;
  int iVar2;
  int iVar3;
  int64_t lVar4;
  void **__ext_ppvVar5;
  void * __ext_pHVar6;
  void * __ext_pHVar7;
  void * hWnd;
  uint32_t uVar8;
  uint32_t uVar9;
  uint8_t *local_res8;
  int local_res10;
  
  local_res10 = p1;
                    /* 0x3b0f0  5420   */
  lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if ((p1 != 0) && (*(int64_t *)(lVar4 + 0xb8) != 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  local_res8 = *(uint8_t **)(p0 + 200);
  uVar9 = 0;
  if (local_res8 != (uint8_t *)0x0) {
    do {
      __ext_ppvVar5 = __ext_CPtrList_GetNext((CPtrList *)(p0 + 0xc0),&local_res8);
      __ext_pCVar1 = *__ext_ppvVar5;
      iVar2 = __ext_GetDlgCtrlID(*(void * *)(__ext_pCVar1 + 0x40));
      if ((uint16_t)((short)iVar2 + 0x1800U) < 0x20) {
        uVar8 = 1 << ((uint8_t)iVar2 & 0x1f);
        iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1);
        if (iVar3 != 0) {
          uVar9 = uVar9 | uVar8;
        }
        iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1);
        if ((iVar3 == 0) || ((short)iVar2 != -0x17e1)) {
          __ext_ShowControlBar(p0,__ext_pCVar1,*(uint32_t *)(p2 + 0x10) & uVar8,1);
        }
      }
    } while (local_res8 != (uint8_t *)0x0);
    p1 = local_res10;
  }
  *(uint32_t *)(p2 + 0x10) = uVar9;
  if (p1 == 0) {
    *(uint64_t *)(p0 + 0x110) = 0;
    __ext_pHVar6 = __ext_GetDlgItem(*(void * *)(p0 + 0x40),0xea21);
    if (__ext_pHVar6 != (void *)0x0) {
      hWnd = __ext_GetDlgItem(*(void * *)(p0 + 0x40),0xe900);
      if (hWnd != (void *)0x0) {
        __ext_SetWindowLongW(hWnd,-0xc,0xea21);
      }
      __ext_SetWindowLongW(__ext_pHVar6,-0xc,0xe900);
    }
    if (*(int64_t *)(p2 + 8) != 0) {
      __ext_InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,1);
      __ext_SetMenu(*(void * *)(p0 + 0x40),*(void * *)(p2 + 8));
    }
    if (*(int64_t *)(lVar4 + 0xb8) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(lVar4 + 0xb8),1);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
    if (*(int *)p2 != 0xe900) {
      __ext_pHVar6 = __ext_GetDlgItem(*(void * *)(p0 + 0x40),*(int *)p2);
    }
    if (__ext_pHVar6 != (void *)0x0) {
      __ext_ShowWindow(__ext_pHVar6,5);
    }
    *(uint64_t *)(p0 + 0x90) = *(uint64_t *)(p2 + 0x28);
    __ext_ShowOwnedWindows(p0,1);
  }
  else {
    *(uint64_t *)(p0 + 0x110) = *(uint64_t *)(p2 + 0x20);
    __ext_ShowOwnedWindows(p0,0);
    __ext_pHVar6 = __ext_GetDlgItem(*(void * *)(p0 + 0x40),*(int *)p2);
    __ext_ShowWindow(__ext_pHVar6,0);
    __ext_pHVar7 = __ext_GetMenu(*(void * *)(p0 + 0x40));
    *(void * *)(p2 + 8) = __ext_pHVar7;
    if (__ext_pHVar7 != (void *)0x0) {
      __ext_InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,1);
      __ext_SetMenu(*(void * *)(p0 + 0x40),(void *)0x0);
      *(uint32_t *)(p0 + 0x148) = *(uint32_t *)(p0 + 0x148) & 0xfffffffe;
    }
    *(uint64_t *)(p2 + 0x28) = *(uint64_t *)(p0 + 0x90);
    *(uint64_t *)(p0 + 0x90) = 0;
    __ext_LoadAccelTable(p0,(uint16_t *)0x7915);
    if (*(int *)p2 != 0xe900) {
      __ext_pHVar6 = __ext_GetDlgItem(*(void * *)(p0 + 0x40),0xe900);
    }
    if (__ext_pHVar6 != (void *)0x0) {
      __ext_SetWindowLongW(__ext_pHVar6,-0xc,0xea21);
    }
  }
  return;
}
// int __thiscall OnToolTipText(CFrameWnd * this, uint param_1, tagNMHDR * param_2, __int64 * param_3)
// address 18003b440
int param_3_117(CFrameWnd * p0, uint32_t p1, tagNMHDR * p2, int64_t * p3) {
  int iVar1;
  int iVar2;
  void * hWnd;
  uint16_t *__ext__Src;
  uint8_t __ext_auStackY_278 [32];
  uint16_t *local_238;
  uint64_t local_230;
  uint16_t local_228 [256];
  uint64_t local_28;
  
                    /* 0x3b440  5485   */
  __ext__Src = (uint16_t *)__ext__afxPchNil;
  local_230 = 0xfffffffffffffffe;
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_278;
  local_238 = (uint16_t *)__ext__afxPchNil;
  hWnd = *(void * *)(p2 + 8);
  if (((*(int *)(p2 + 0x10) == -0x208) && (((uint8_t)p2[0x78] & 1) != 0)) ||
     ((*(int *)(p2 + 0x10) == -0x212 && (((uint8_t)p2[200] & 1) != 0)))) {
    iVar1 = __ext_GetDlgCtrlID(hWnd);
    hWnd = (void *)(uint64_t)(uint16_t)iVar1;
  }
  iVar1 = 0;
  if (hWnd != (void *)0x0) {
    iVar2 = __ext_AfxLoadString((uint32_t)hWnd,local_228,0x100);
    if (iVar2 == 0) goto LAB_18003b553;
    __ext_AfxExtractSubString((CString *)&local_238,local_228,1,10);
    __ext__Src = local_238;
  }
  if (*(int *)(p2 + 0x10) == -0x208) {
    __ext__wcstombsz((char *)(p2 + 0x20),(uint16_t *)__ext__Src,0x50);
  }
  else {
    __ext_wcscpy_s((uint16_t *)(p2 + 0x20),0x50,__ext__Src);
  }
  *p3 = 0;
  __ext_SetWindowPos(*(void * *)p2,(void *)0x0,0,0,0,0,0x213);
  iVar1 = 1;
LAB_18003b553:
  __ext_CString_CString((CString *)&local_238);
  return iVar1;
}
// void __thiscall OnUpdateContextHelp(CFrameWnd * this, CCmdUI * param_1)
// address 18003b5a0
void param_1_503(CFrameWnd * p0, CCmdUI * p1) {
  CWnd *__ext_pCVar1;
  
                    /* 0x3b5a0  5508   */
  __ext_pCVar1 = AfxGetMainWnd();
  if (__ext_pCVar1 == (CWnd *)p0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,*(int *)(p0 + 0x9c) != 0);
  }
  else {
    *(uint32_t *)(p1 + 0x2c) = 1;
  }
  return;
}
// void __thiscall OnUpdateControlBarMenu(CFrameWnd * this, CCmdUI * param_1)
// address 18003b5f0
void param_1_504(CFrameWnd * p0, CCmdUI * p1) {
  uint32_t uVar1;
  CControlBar *__ext_this_00;
  
                    /* 0x3b5f0  5509   */
  __ext_this_00 = __ext_GetControlBar(p0,*(uint32_t *)(p1 + 8));
  if (__ext_this_00 == (CControlBar *)0x0) {
    *(uint32_t *)(p1 + 0x2c) = 1;
  }
  else {
    uVar1 = __ext_CWnd_GetStyle((CWnd *)__ext_this_00);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,uVar1 >> 0x1c & 1);
  }
  return;
}
// void __thiscall OnUpdateFrameMenu(CFrameWnd * this, HMENU__ * param_1)
// address 18003b650
void param_1_505(CFrameWnd * p0, uint8_t * p1) {
  int64_t lVar1;
  
                    /* 0x3b650  5521   */
  if (p1 == (uint8_t *)0x0) {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (lVar1 != 0) {
      p1 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1);
      if (p1 != (void *)0x0) goto LAB_18003b698;
    }
    p1 = *(uint8_t **)(p0 + 0x88);
  }
LAB_18003b698:
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018003b6a4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SetMenu(*(void * *)(p0 + 0x40),p1);
  return;
}
// void __thiscall OnVScroll(CFrameWnd * this, uint param_1, uint param_2, CScrollBar * param_3)
// address 18003b6c0
void param_3_118(CFrameWnd * p0, uint32_t p1, uint32_t p2, CScrollBar * p3) {
  int64_t lVar1;
  tagMSG *__ext_ptVar2;
  
                    /* 0x3b6c0  5566   */
  lVar1 = *(int64_t *)(p0 + 0x108);
  if (lVar1 != 0) {
    __ext_ptVar2 = CWnd_GetCurrentMessage();
    __ext_SendMessageW(*(void * *)(lVar1 + 0x40),0x115,__ext_ptVar2->wParam,__ext_ptVar2->lParam);
  }
  return;
}
// void __thiscall Serialize(CArray<HWND__**,HWND__**> * this, CArchive * param_1)
// address 18003b710
void param_1_506(uint8_t * p0, CArchive * p1) {
  uint64_t __ext__Var1;
  int64_t __ext_in_R8;
  
  if (((uint8_t)p1[0x20] & 1) == 0) {
    __ext_CArchive_WriteCount(p1,*(uint64_t *)(p0 + 0x10));
  }
  else {
    __ext__Var1 = __ext_CArchive_ReadCount(p1);
    __ext_SetSize(p0,__ext__Var1,__ext_in_R8);
  }
  __ext_SerializeElements(p1,*(uint8_t ***)(p0 + 8),*(int64_t *)(p0 + 0x10));
  return;
}
// int __thiscall SetMenu(CWnd * this, CMenu * param_1)
// address 18003b770
int param_1_507(CWnd * p0, CMenu * p1) {
  uint8_t __ext_BVar1;
  void * __ext_hMenu;
  
                    /* 0x3b770  6412   */
  __ext_hMenu = (void *)0x0;
  if (p1 != (CMenu *)0x0) {
    __ext_hMenu = *(void * *)(p1 + 8);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018003b782. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::SetMenu(*(void * *)(p0 + 0x40),__ext_hMenu);
  return __ext_BVar1;
}
// void __thiscall SetRectEmpty(CRect * this)
// address 18003b7a0
void self_573(CRect * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018003b7a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
                    /* 0x3b7a0  6506   */
  ::SetRectEmpty((LPRECT)p0);
  return;
}
// void __thiscall ShowControlBar(CFrameWnd * this, CControlBar * param_1, int param_2, int param_3)
// address 18003b7c0
void param_3_119(CFrameWnd * p0, CControlBar * p1, int p2, int p3) {
  int iVar1;
  uint32_t uVar2;
  CFrameWnd *hWnd;
  
                    /* 0x3b7c0  6624   */
  hWnd = __ext_CWnd_GetParentFrame((CWnd *)p1);
  if (hWnd == (CFrameWnd *)0x0) {
    hWnd = *(CFrameWnd **)(p1 + 0xb8);
  }
  if (p3 == 0) {
    __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z
              ((void *)p1,(void *)0x0,0,0,0,0,(-(uint32_t)(p2 != 0) & 0xffffffc0) + 0x97);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
    if ((p2 != 0) || (iVar1 = __ext_CControlBar_IsFloating(p1), iVar1 == 0)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(hWnd);
    }
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
    *(uint32_t *)(hWnd + 0x148) = *(uint32_t *)(hWnd + 0x148) | 0xc;
  }
  iVar1 = __ext_CControlBar_IsFloating(p1);
  if (iVar1 == 0) {
    return;
  }
  if (*(int64_t *)(p1 + 0xc0) == 0) {
    uVar2 = (uint32_t)(p2 != 0);
  }
  else {
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (uVar2 == 1) {
    if (p2 != 0) {
      *(uint32_t *)(hWnd + 0xf8) = 0xffffffff;
      if (p3 == 0) {
        iVar1 = 8;
        goto LAB_18003b8f8;
      }
      *(uint32_t *)(hWnd + 0xf8) = 8;
      goto LAB_18003b906;
    }
  }
  else if (uVar2 == 0) {
    *(uint32_t *)(hWnd + 0xf8) = 0xffffffff;
    if (p3 != 0) {
      *(uint32_t *)(hWnd + 0xf8) = 0;
      return;
    }
    iVar1 = 0;
LAB_18003b8f8:
    __ext__ShowWindow_CWnd__QEAAHH_Z((void *)hWnd,iVar1);
    return;
  }
  if (p3 != 0) {
    return;
  }
LAB_18003b906:
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(hWnd,0);
  return;
}
// void __thiscall ShowOwnedWindows(CFrameWnd * this, int param_1)
// address 18003b940
void param_1_508(CFrameWnd * p0, int p1) {
  int iVar1;
  uint32_t uVar2;
  void * hWnd;
  CWnd *__ext_pCVar3;
  uint32_t __ext_uCmd;
  
                    /* 0x3b940  6628   */
  hWnd = __ext_GetDesktopWindow();
  __ext_uCmd = 5;
  while( true ) {
    hWnd = __ext_GetWindow(hWnd,__ext_uCmd);
    if (hWnd == (void *)0x0) break;
    __ext_pCVar3 = __ext_CWnd_FromHandlePermanent(hWnd);
    if ((__ext_pCVar3 != (CWnd *)0x0) && (*(uint8_t **)(p0 + 0x40) != hWnd)) {
      iVar1 = __ext_AfxIsDescendant(*(uint8_t **)(p0 + 0x40),hWnd);
      if (iVar1 != 0) {
        uVar2 = __ext_GetWindowLongW(hWnd,-0x10);
        if (p1 == 0) {
          if ((uVar2 & 0x18000000) == 0x10000000) {
            __ext_ShowWindow(hWnd,0);
            *(uint32_t *)(__ext_pCVar3 + 0x50) = *(uint32_t *)(__ext_pCVar3 + 0x50) | 2;
          }
        }
        else if (((uVar2 & 0x18000000) == 0) && (((uint8_t)__ext_pCVar3[0x50] & 2) != 0)) {
          __ext_ShowWindow(hWnd,4);
          *(uint32_t *)(__ext_pCVar3 + 0x50) = *(uint32_t *)(__ext_pCVar3 + 0x50) & 0xfffffffd;
        }
      }
    }
    __ext_uCmd = 2;
  }
  return;
}
// ulong __thiscall CanDock(CFrameWnd * this, CRect param_1, ulong param_2, CDockBar * * param_3)
// address 18003ba30
uint32_t param_4_247(CFrameWnd * p0, RECT * p1, uint32_t p2, int64_t * p3) {
  void *__ext_pvVar1;
  int iVar2;
  uint8_t __ext_BVar3;
  uint32_t uVar4;
  void **__ext_ppvVar5;
  uint8_t __ext_auStack_68 [32];
  uint8_t *local_48;
  tagRECT local_40;
  uint64_t local_30;
  
                    /* 0x3ba30  1757   */
  local_30 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  if (p3 != (int64_t *)0x0) {
    *p3 = 0;
  }
  local_48 = *(uint8_t **)(p0 + 200);
  if (local_48 != (uint8_t *)0x0) {
    do {
      __ext_ppvVar5 = __ext_CPtrList_GetNext((CPtrList *)(p0 + 0xc0),&local_48);
      __ext_pvVar1 = *__ext_ppvVar5;
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar1);
      if ((((iVar2 != 0) &&
           (__ext_BVar3 = __ext_IsWindowVisible(*(void * *)((int64_t)__ext_pvVar1 + 0x40)), __ext_BVar3 != 0)) &&
          (uVar4 = *(uint32_t *)((int64_t)__ext_pvVar1 + 0xac) & p2, (uVar4 & 0xf000) != 0)) &&
         ((*(int *)((int64_t)__ext_pvVar1 + 0xd0) == 0 || ((uVar4 & 0x40) != 0)))) {
        __ext_GetWindowRect(*(void * *)((int64_t)__ext_pvVar1 + 0x40),&local_40);
        if (local_40.right == local_40.left) {
          local_40.right = local_40.right + 1;
        }
        if (local_40.bottom == local_40.top) {
          local_40.bottom = local_40.bottom + 1;
        }
        __ext_BVar3 = __ext_IntersectRect(&local_40,&local_40,p1);
        if (__ext_BVar3 != 0) {
          if (p3 != (int64_t *)0x0) {
            *p3 = (int64_t)__ext_pvVar1;
          }
          return *(uint32_t *)((int64_t)__ext_pvVar1 + 0xac) & p2 & 0xf040;
        }
      }
    } while (local_48 != (uint8_t *)0x0);
  }
  return 0;
}
// CMiniDockFrameWnd * __thiscall CreateFloatingFrame(CFrameWnd * this, ulong param_1)
// address 18003bb70
CMiniDockFrameWnd * param_1_509(CFrameWnd * p0, uint32_t p1) {
  int iVar1;
  CObject *__ext_pCVar2;
  
                    /* 0x3bb70  2179   */
  __ext_pCVar2 = __ext_CRuntimeClass_CreateObject(*(CRuntimeClass **)(p0 + 0x140));
  if (__ext_pCVar2 == (CObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2,p0,p1);
  if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowResourceException();
  }
  return (CMiniDockFrameWnd *)__ext_pCVar2;
}
// void __thiscall DockControlBar(CFrameWnd * this, CControlBar * param_1, uint param_2, tagRECT * param_3)
// address 18003bbe0
void param_3_120(CFrameWnd * p0, CControlBar * p1, uint32_t p2, tagRECT * p3) {
  CDockBar *__ext_pCVar1;
  
                    /* 0x3bbe0  2497   */
  __ext_pCVar1 = (CDockBar *)0x0;
  if (p2 != 0) {
    __ext_pCVar1 = (CDockBar *)__ext_GetControlBar(p0,p2);
  }
  __ext_DockControlBar(p0,p1,__ext_pCVar1,p3);
  return;
}
// void __thiscall DockControlBar(CFrameWnd * this, CControlBar * param_1, CDockBar * param_2, tagRECT * param_3)
// address 18003bc30
void param_3_121(CFrameWnd * p0, CControlBar * p1, CDockBar * p2, tagRECT * p3) {
  uint32_t *__ext_puVar1;
  int iVar2;
  
                    /* 0x3bc30  2498   */
  if (p2 == (CDockBar *)0x0) {
    __ext_puVar1 = (uint32_t *)((int64_t)__mk_addr_of(__ext_dwDockBarMap) + 4);
    iVar2 = 0;
    do {
      if ((*__ext_puVar1 & 0xf000) == (*(uint32_t *)(p1 + 0xac) & 0xf000)) {
        p2 = (CDockBar *)__ext_GetControlBar(p0,*(uint32_t *)(__mk_addr_of(__ext_dwDockBarMap) + iVar2));
        if (p2 == (CDockBar *)0x0) {
          return;
        }
        goto LAB_18003bc97;
      }
      iVar2 = iVar2 + 1;
      __ext_puVar1 = __ext_puVar1 + 2;
    } while ((int64_t)__ext_puVar1 < 0x18010f7b4);
  }
  else {
LAB_18003bc97:
    __ext_CDockBar_DockControlBar(p2,p1,p3);
  }
  return;
}
// void __thiscall FloatControlBar(CFrameWnd * this, CControlBar * param_1, CPoint param_2, ulong param_3)
// address 18003bcc0
void param_4_248(CFrameWnd * p0, CControlBar * p1, uint64_t p2, uint32_t p3) {
  int iVar1;
  void * __ext_pHVar2;
  CWnd *hWnd;
  CDockBar *__ext_pCVar3;
  uint32_t uVar4;
  int __ext_iStackX_1c;
  
                    /* 0x3bcc0  2826   */
  __ext_iStackX_1c = (int)((uint64_t)p2 >> 0x20);
  if ((((*(int64_t *)(p1 + 0xb8) == 0) ||
       (__ext_pCVar3 = *(CDockBar **)(p1 + 0xc0), __ext_pCVar3 == (CDockBar *)0x0)) ||
      (*(int *)(__ext_pCVar3 + 0xd0) == 0)) ||
     ((iVar1 = __ext_CDockBar_GetDockedCount(__ext_pCVar3), iVar1 != 1 ||
      ((*(uint32_t *)(__ext_pCVar3 + 0xac) & p3 & 0xf000) == 0)))) {
    uVar4 = p3;
    if ((((uint8_t)p1[0xac] & 4) != 0) && (uVar4 = p3 | 4, (p3 & 0x5000) != 0)) {
      uVar4 = p3 & 0xffff2fff | 0x2004;
    }
    hWnd = (CWnd *)__ext_CreateFloatingFrame(p0,uVar4);
    __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z((void *)hWnd,(void *)0x0,(int)p2,__ext_iStackX_1c,0,0,0x15);
    if (*(int64_t *)(hWnd + 0x48) == 0) {
      *(uint64_t *)(hWnd + 0x48) = *(uint64_t *)(p1 + 0x40);
    }
    __ext_pCVar3 = (CDockBar *)__ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)hWnd,0xe81f);
    if (__ext_pCVar3 != (CDockBar *)0x0) {
      __ext_CDockBar_DockControlBar(__ext_pCVar3,p1,(tagRECT *)0x0);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(hWnd,1);
    uVar4 = __ext_GetWindowLongW(*(void * *)(p1 + 0x40),-0x10);
    if ((uVar4 >> 0x1c & 1) == 0) {
      return;
    }
    __ext__ShowWindow_CWnd__QEAAHH_Z((void *)hWnd,8);
  }
  else {
    __ext_pHVar2 = __ext_GetParent(*(void * *)(__ext_pCVar3 + 0x40));
    hWnd = __ext_CWnd_FromHandle(__ext_pHVar2);
    __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z((void *)hWnd,(void *)0x0,(int)p2,__ext_iStackX_1c,0,0,0x15);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(hWnd,1);
  }
  __ext_UpdateWindow(*(void * *)(hWnd + 0x40));
  return;
}
// int __thiscall IntersectRect(CRect * this, tagRECT * param_1, tagRECT * param_2)
// address 18003be70
int param_2_508(CRect * p0, tagRECT * p1, tagRECT * p2) {
  uint8_t __ext_BVar1;
  
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018003be70. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
                    /* 0x3be70  4298   */
  __ext_BVar1 = ::IntersectRect((LPRECT)p0,p1,p2);
  return __ext_BVar1;
}
// STUBBED: void __thiscall ReDockControlBar(CFrameWnd * this, CControlBar * param_1, CDockBar * param_2, tagRECT * param_3)
// address 18003be90
void param_3_122(...) { }
// int __thiscall CanEnterHelpMode(CFrameWnd * this)
// address 18003bf60
int self_574(CFrameWnd * p0) {
  int iVar1;
  uint8_t *__ext_hInstance;
  uint8_t local_18 [16];
  
                    /* 0x3bf60  1758   */
  if ((__ext_DAT_180149358 == (HCURSOR)0x0) &&
     (__ext_DAT_180149358 = __ext_LoadCursorW((void *)0x0,(uint16_t *)0x7f8b), __ext_DAT_180149358 == (HCURSOR)0x0)) {
    __ext_hInstance = __ext_AfxFindResourceHandle((uint16_t *)0x7901,(uint16_t *)0xc);
    __ext_DAT_180149358 = __ext_LoadCursorW(__ext_hInstance,(uint16_t *)0x7901);
    if (__ext_DAT_180149358 == (HCURSOR)0x0) {
      return 0;
    }
  }
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xe145,0,0,local_18);
  return iVar1;
}
// CWnd * __cdecl GetActiveWindow(void)
// address 18003c000
CWnd * CWnd_GetActiveWindow(void) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x3c000  2929   */
  __ext_pHVar1 = ::GetActiveWindow();
  __ext_pCVar2 = __ext_FromHandle(__ext_pHVar1);
  return __ext_pCVar2;
}
// void __thiscall OnContextHelp(CFrameWnd * this)
// address 18003c030
void self_575(CFrameWnd * p0) {
  uint64_t uVar1;
  int iVar2;
  uint8_t __ext_BVar3;
  int iVar4;
  int64_t __ext_LVar5;
  AFX_MODULE_STATE *__ext_pAVar6;
  void * __ext_pHVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  uint32_t local_res8 [2];
  tagPOINT local_res10;
  tagMSG local_48;
  
                    /* 0x3c030  4797   */
  if (((*(int *)(p0 + 0x9c) != 1) && (iVar2 = __ext_CanEnterHelpMode(p0), iVar2 != 0)) &&
     (__ext_BVar3 = __ext_PeekMessageW(&local_48,*(void * *)(p0 + 0x40),0x367,0x367,3), __ext_BVar3 == 0)) {
    iVar2 = *(int *)(p0 + 0x9c);
    *(uint32_t *)(p0 + 0x9c) = 1;
    if (((iVar2 == 2) || (*(int64_t *)(p0 + 0xb8) == 0)) ||
       (iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0xb8),1), iVar4 != 0)) {
      if (iVar2 == 0) {
        __ext_PostMessageW(*(void * *)(p0 + 0x40),0x111,0xe145,0);
        *(uint32_t *)(p0 + 0x9c) = 2;
      }
      else {
        __ext_LVar5 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x362,0xe002,0);
        uVar8 = (uint32_t)__ext_LVar5;
        if ((uint32_t)__ext_LVar5 == 0) {
          uVar8 = 0xe001;
        }
        local_res8[0] = 0;
        __ext_GetCursorPos(&local_res10);
        __ext_SetHelpCapture(p0,local_res10,(int *)0x0);
        __ext_pAVar6 = AfxGetModuleState();
        uVar1 = *(uint64_t *)(__ext_pAVar6 + 8);
        uVar9 = 0;
        if (*(int *)(p0 + 0x9c) != 0) {
          do {
            __ext_BVar3 = __ext_PeekMessageW(&local_48,(void *)0x0,0,0,0);
            if (__ext_BVar3 == 0) {
              iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1);
              if (iVar2 == 0) {
                __ext_WaitMessage();
              }
            }
            else {
              iVar2 = __ext_ProcessHelpMsg(p0,&local_48,local_res8);
              if (iVar2 == 0) break;
            }
          } while (*(int *)(p0 + 0x9c) != 0);
          uVar9 = local_res8[0];
        }
        *(uint32_t *)(p0 + 0x9c) = 0;
        __ext_ReleaseCapture();
        __ext_pHVar7 = __ext_SetCapture(*(void * *)(p0 + 0x40));
        __ext_CWnd_FromHandle(__ext_pHVar7);
        __ext_ReleaseCapture();
        __ext_SendMessageW(*(void * *)(p0 + 0x40),0x362,(uint64_t)uVar8,0);
        if (*(int64_t *)(p0 + 0xb8) != 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0xb8),0);
        }
        if (uVar9 != 0) {
          if (uVar9 == 0xffffffff) {
            __ext_SendMessageW(*(void * *)(p0 + 0x40),0x111,0xe147,0);
          }
          else {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1,uVar9,1);
          }
        }
        __ext_PostMessageW(*(void * *)(p0 + 0x40),0x36a,0,0);
      }
    }
    else {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0xb8),0);
      *(uint32_t *)(p0 + 0x9c) = 0;
    }
  }
  return;
}
// void __thiscall OnHelp(CFrameWnd * this)
// address 18003c2f0
void self_576(CFrameWnd * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0x3c2f0  5037   */
  if (*(int *)(p0 + 0x98) == 0) {
    __ext_CWnd_OnHelp((CWnd *)p0);
  }
  else if (*(int *)(p0 + 0x98) != 0x3f107) {
    __ext_pAVar1 = AfxGetModuleState();
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    (**(code_t **)(**(int64_t **)(__ext_pAVar1 + 8) + 0x140))
              (*(int64_t **)(__ext_pAVar1 + 8),*(uint32_t *)(p0 + 0x98),1);
    return;
  }
  return;
}
// void __thiscall OnHelp(CWnd * this)
// address 18003c350
void self_577(CWnd * p0) {
  uint8_t *__ext_pHVar1;
  CWnd *__ext_pCVar2;
  int64_t __ext_LVar3;
  void * hWnd;
  
                    /* 0x3c350  5040   */
  for (__ext_pHVar1 = ::GetCapture(); __ext_pHVar1 != (uint8_t *)0x0; __ext_pHVar1 = __ext_AfxGetParentOwner(__ext_pHVar1)) {
    __ext_LVar3 = ::SendMessageW(__ext_pHVar1,0x365,0,0);
    if (__ext_LVar3 != 0) {
      return;
    }
  }
  for (__ext_pHVar1 = ::GetFocus(); __ext_pHVar1 != (uint8_t *)0x0; __ext_pHVar1 = __ext_AfxGetParentOwner(__ext_pHVar1)) {
    __ext_LVar3 = ::SendMessageW(__ext_pHVar1,0x365,0,0);
    if (__ext_LVar3 != 0) {
      return;
    }
  }
  __ext_pCVar2 = __ext_GetTopLevelParent(p0);
  if (__ext_pCVar2 == (CWnd *)0x0) {
    hWnd = (void *)0x0;
  }
  else {
    hWnd = *(void * *)(__ext_pCVar2 + 0x40);
  }
  __ext_pHVar1 = ::GetLastActivePopup(hWnd);
  while( true ) {
    if (__ext_pHVar1 == (uint8_t *)0x0) {
      ::SendMessageW(*(void * *)(p0 + 0x40),0x111,0xe147,0);
      return;
    }
    __ext_LVar3 = ::SendMessageW(__ext_pHVar1,0x365,0,0);
    if (__ext_LVar3 != 0) break;
    __ext_pHVar1 = __ext_AfxGetParentOwner(__ext_pHVar1);
  }
  return;
}
// void __thiscall OnHelpFinder(CWnd * this)
// address 18003c470
void self_578(CWnd * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0x3c470  5042   */
  __ext_pAVar1 = AfxGetModuleState();
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(**(int64_t **)(__ext_pAVar1 + 8) + 0x140))(*(int64_t **)(__ext_pAVar1 + 8),0,0xb);
  return;
}
// void __thiscall OnHelpIndex(CWnd * this)
// address 18003c4a0
void self_579(CWnd * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0x3c4a0  5047   */
  __ext_pAVar1 = AfxGetModuleState();
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(**(int64_t **)(__ext_pAVar1 + 8) + 0x140))(*(int64_t **)(__ext_pAVar1 + 8),0,3);
  return;
}
// void __thiscall OnHelpUsing(CWnd * this)
// address 18003c4d0
void self_580(CWnd * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0x3c4d0  5052   */
  __ext_pAVar1 = AfxGetModuleState();
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(**(int64_t **)(__ext_pAVar1 + 8) + 0x140))(*(int64_t **)(__ext_pAVar1 + 8),0,4);
  return;
}
// STUBBED: int __thiscall ProcessHelpMsg(CFrameWnd * this, tagMSG * param_1, ulong * param_2)
// address 18003c500
int param_2_509(...) { return {}; }
// CWnd * __thiscall SetCapture(CWnd * this)
// address 18003c7f0
CWnd * self_581(CWnd * p0) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x3c7f0  6258   */
  __ext_pHVar1 = ::SetCapture(*(void * *)(p0 + 0x40));
  __ext_pCVar2 = __ext_FromHandle(__ext_pHVar1);
  return __ext_pCVar2;
}
// HWND__ * __thiscall SetHelpCapture(CFrameWnd * this, tagPOINT param_1, int * param_2)
// address 18003c820
uint8_t * param_2_510(CFrameWnd * p0, tagPOINT p1, int * p2) {
  uint32_t __ext_DVar1;
  uint32_t __ext_DVar2;
  int iVar3;
  void * __ext_pHVar4;
  void * __ext_pHVar5;
  CWnd *__ext_pCVar6;
  CWnd *__ext_pCVar7;
  HCURSOR __ext_hCursor;
  uint8_t *hWnd;
  int iVar8;
  
                    /* 0x3c820  6366   */
  if (*(int *)(p0 + 0x9c) == 0) {
    return (uint8_t *)0x0;
  }
  __ext_pHVar4 = __ext_GetCapture();
  __ext_pHVar5 = __ext_WindowFromPoint(p1);
  __ext_pCVar6 = __ext_CWnd_FromHandle(__ext_pHVar5);
  if (__ext_pCVar6 == (CWnd *)0x0) {
    hWnd = (uint8_t *)0x0;
  }
  else {
    hWnd = *(uint8_t **)(__ext_pCVar6 + 0x40);
  }
  __ext_pCVar6 = __ext_CWnd_GetTopLevelParent(__ext_pCVar6);
  __ext_pHVar5 = __ext_GetActiveWindow();
  __ext_pCVar7 = __ext_CWnd_FromHandle(__ext_pHVar5);
  __ext_pCVar7 = __ext_CWnd_GetTopLevelParent(__ext_pCVar7);
  iVar8 = 0;
  __ext_DVar1 = __ext_GetCurrentThreadId();
  if (hWnd == (uint8_t *)0x0) {
    __ext_DVar2 = 0;
  }
  else {
    __ext_DVar2 = __ext_GetWindowThreadProcessId(hWnd,(LPDWORD)0x0);
  }
  if ((__ext_pCVar7 == (CWnd *)0x0) || (__ext_pHVar5 = __ext_GetDesktopWindow(), hWnd == __ext_pHVar5)) {
    if (__ext_pHVar4 == *(void * *)(p0 + 0x40)) {
      __ext_ReleaseCapture();
    }
    __ext_hCursor = __ext_DAT_180149350;
    iVar8 = 0;
LAB_18003c975:
    __ext_SetCursor(__ext_hCursor);
    goto LAB_18003c981;
  }
  if (hWnd == (uint8_t *)0x0) {
LAB_18003c941:
    if (__ext_DVar1 != __ext_DVar2) goto LAB_18003c946;
  }
  else {
    if (__ext_DVar1 == __ext_DVar2) {
      iVar3 = __ext_AfxIsDescendant(*(uint8_t **)(p0 + 0x40),hWnd);
      if (iVar3 != 0) {
        iVar8 = 1;
        if (__ext_pCVar7 != __ext_pCVar6) {
          hWnd = (uint8_t *)0x0;
          goto LAB_18003c981;
        }
        if (__ext_pHVar4 != *(void * *)(p0 + 0x40)) {
          __ext_SetCapture(*(void * *)(p0 + 0x40));
        }
        __ext_hCursor = __ext_DAT_180149358;
        iVar8 = 1;
        goto LAB_18003c975;
      }
      goto LAB_18003c941;
    }
LAB_18003c946:
    hWnd = (uint8_t *)0x0;
  }
  if (__ext_pHVar4 == *(void * *)(p0 + 0x40)) {
    __ext_ReleaseCapture();
  }
LAB_18003c981:
  if (p2 != (int *)0x0) {
    *p2 = iVar8;
  }
  return hWnd;
}
// CWnd * __cdecl WindowFromPoint(tagPOINT param_1)
// address 18003c9b0
CWnd * param_1_510(tagPOINT p0) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x3c9b0  6805   */
  __ext_pHVar1 = ::WindowFromPoint(p0);
  __ext_pCVar2 = __ext_FromHandle(__ext_pHVar1);
  return __ext_pCVar2;
}
// ulong __cdecl _AfxMapClientArea(HWND__ * param_1, tagPOINT param_2)
// address 18003c9d4
uint32_t param_2_511(uint8_t * p0, tagPOINT p1) {
  uint32_t __ext_extraout_EAX;
  uint32_t uVar1;
  int64_t __ext_LVar2;
  tagPOINT local_res10 [3];
  
  local_res10[0] = p1;
  while( true ) {
    __ext_ScreenToClient(p0,local_res10);
    __ext_LVar2 = __ext_SendMessageW(p0,0x366,0,
                         (int64_t)
                         CONCAT22((uint16_t)local_res10[0].y,(uint16_t)local_res10[0].x));
    __ext_extraout_EAX = (uint32_t)__ext_LVar2;
    __ext_ClientToScreen(p0,local_res10);
    uVar1 = __ext_GetWindowLongW(p0,-0x10);
    if (((uVar1 >> 0x1e & 1) == 0) || (p0 = __ext_GetParent(p0), p0 == (void *)0x0)) break;
    if (__ext_extraout_EAX != 0) {
      return __ext_extraout_EAX;
    }
  }
  if (__ext_extraout_EAX == 0) {
    return 0xffffffff;
  }
  return __ext_extraout_EAX;
}
// void __thiscall ~CMDIChildWnd(CMDIChildWnd * this)
// address 18003ca90
void self_582(CMDIChildWnd * p0) {
                    /* 0x3ca90  922   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CFrameWnd_CFrameWnd((CFrameWnd *)p0);
  return;
}
// void __thiscall ~CMDIFrameWnd(CMDIFrameWnd * this)
// address 18003cab0
void self_583(CMDIFrameWnd * p0) {
                    /* 0x3cab0  923   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CFrameWnd_CFrameWnd((CFrameWnd *)p0);
  return;
}