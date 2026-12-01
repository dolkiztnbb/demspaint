// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): thrdcore.cpp
// Functions: 18
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __cdecl AfxTermThread(HINSTANCE__ * param_1)
// address 180006170
//==========================================================================
/* void __cdecl AfxTermThread(struct HINSTANCE__ * __ptr64) */

void __cdecl AfxTermThread(HINSTANCE__ *param_1)

{
  AFX_MODULE_STATE *pAVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  CNoTrackObject *pCVar3;
  
                    /* 0x6170  1555   */
  pAVar1 = AfxGetModuleState();
  pAVar2 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                     ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar1 + 0x20f8));
  *(int *)(pAVar2 + 0x20) = *(int *)(pAVar2 + 0x20) + 1;
  AfxUnlockTempMaps(-1);
  if (param_1 == (HINSTANCE__ *)0x0) {
    pCVar3 = CThreadLocalObject::GetDataNA((CThreadLocalObject *)&_afxThreadState);
    if ((pCVar3 != (CNoTrackObject *)0x0) && (*(longlong *)(pCVar3 + 0x2c8) != 0)) {
      (*(code *)__guard_dispatch_icall_fptr)();
      if (*(longlong *)(pCVar3 + 0x2c8) != 0) {
        (*(code *)__guard_dispatch_icall_fptr)(*(longlong *)(pCVar3 + 0x2c8),1);
      }
      *(undefined8 *)(pCVar3 + 0x2c8) = 0;
    }
  }
  if (_afxThreadData != (CThreadSlotData *)0x0) {
    CThreadSlotData::DeleteValues(_afxThreadData,param_1,0);
  }
  return;
}

//==========================================================================
// int __thiscall PreTranslateMessage(CWinThread * this, tagMSG * param_1)
// address 18000a620
//==========================================================================
/* public: virtual int __cdecl CWinThread::PreTranslateMessage(struct tagMSG * __ptr64) __ptr64 */

int __thiscall CWinThread::PreTranslateMessage(CWinThread *this,tagMSG *param_1)

{
  uint uVar1;
  CThreadSlotData *pCVar2;
  int iVar3;
  longlong lVar4;
  AFX_MSGMAP_ENTRY *pAVar5;
  AFX_MODULE_STATE *pAVar6;
  LPVOID pvVar7;
  CWnd *pCVar8;
  CObject *pCVar9;
  CWnd *pCVar10;
  HWND pHVar11;
  void *pvVar12;
  HWND__ *pHVar13;
  CWnd *pCVar14;
  undefined8 uVar15;
  CNoTrackObject *pCVar16;
  AFX_MODULE_THREAD_STATE *pAVar17;
  CHandleMap *pCVar18;
  undefined8 uVar19;
  HWND__ *pHVar20;
  
                    /* 0xa620  5711   */
  if (param_1->hwnd == (HWND)0x0) {
    lVar4 = (*(code *)__guard_dispatch_icall_fptr)();
    while (lVar4 != 0) {
      uVar1 = param_1->message;
      pAVar5 = *(AFX_MSGMAP_ENTRY **)(lVar4 + 8);
      if (uVar1 < 0xc000) {
        pAVar5 = AfxFindMessageEntry(pAVar5,uVar1,0,0);
        if (pAVar5 != (AFX_MSGMAP_ENTRY *)0x0) {
LAB_180024d93:
          (*(code *)__guard_dispatch_icall_fptr)(this,param_1->wParam,param_1->lParam);
          return 1;
        }
      }
      else {
        while (pAVar5 = AfxFindMessageEntry(pAVar5,0xc000,0,0), pAVar5 != (AFX_MSGMAP_ENTRY *)0x0) {
          if (**(uint **)(pAVar5 + 0x10) == uVar1) goto LAB_180024d93;
          pAVar5 = pAVar5 + 0x20;
        }
      }
      lVar4 = (*(code *)__guard_dispatch_icall_fptr)();
    }
  }
  pAVar6 = AfxGetModuleState();
  if ((_afxThreadData == (CThreadSlotData *)0x0) &&
     (_afxThreadData =
           (CThreadSlotData *)CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData),
     _afxThreadData == (CThreadSlotData *)0x0)) goto LAB_180024dcd;
  iVar3 = *(int *)(pAVar6 + 0x20f8);
  if (iVar3 == 0) {
    iVar3 = CThreadSlotData::AllocSlot(_afxThreadData);
    *(int *)(pAVar6 + 0x20f8) = iVar3;
    if (iVar3 == 0) goto LAB_180024dcd;
  }
  pCVar2 = _afxThreadData;
  EnterCriticalSection((LPCRITICAL_SECTION)(_afxThreadData + 0x28));
  if ((((iVar3 < 1) || (*(int *)(pCVar2 + 0xc) <= iVar3)) ||
      (pvVar7 = TlsGetValue(*(DWORD *)pCVar2), pvVar7 == (LPVOID)0x0)) ||
     (*(int *)((longlong)pvVar7 + 0x10) <= iVar3)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar2 + 0x28));
LAB_180024e04:
    pCVar16 = CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject();
    CThreadSlotData::SetValue(_afxThreadData,*(int *)(pAVar6 + 0x20f8),pCVar16);
    if (pCVar16 == (CNoTrackObject *)0x0) goto LAB_180024dcd;
  }
  else {
    pCVar16 = *(CNoTrackObject **)(*(longlong *)((longlong)pvVar7 + 0x18) + (longlong)iVar3 * 8);
    LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar2 + 0x28));
    if (pCVar16 == (CNoTrackObject *)0x0) goto LAB_180024e04;
  }
  pCVar14 = (CWnd *)0x0;
  if ((*(longlong *)(pCVar16 + 8) == 0) &&
     (pAVar6 = AfxGetModuleState(), *(longlong *)(pAVar6 + 8) == 0)) {
    pCVar8 = (CWnd *)0x0;
LAB_18000a928:
    pHVar20 = (HWND__ *)0x0;
  }
  else {
    pCVar8 = (CWnd *)(*(code *)__guard_dispatch_icall_fptr)();
    if (pCVar8 == (CWnd *)0x0) goto LAB_18000a928;
    pHVar20 = *(HWND__ **)(pCVar8 + 0x40);
  }
  for (pHVar13 = param_1->hwnd; pHVar13 != (HWND__ *)0x0; pHVar13 = GetParent(pHVar13)) {
    pCVar10 = CWnd::FromHandlePermanent(pHVar13);
    if ((pCVar10 != (CWnd *)0x0) &&
       (iVar3 = (*(code *)__guard_dispatch_icall_fptr)(pCVar10,param_1), iVar3 != 0)) {
      return 1;
    }
    if (pHVar13 == pHVar20) break;
  }
  if (pCVar8 == (CWnd *)0x0) {
    return 0;
  }
  pHVar11 = param_1->hwnd;
  pAVar6 = AfxGetModuleState();
  if ((_afxThreadData != (CThreadSlotData *)0x0) ||
     (_afxThreadData =
           (CThreadSlotData *)CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData),
     _afxThreadData != (CThreadSlotData *)0x0)) {
    iVar3 = *(int *)(pAVar6 + 0x20f8);
    if (iVar3 == 0) {
      iVar3 = CThreadSlotData::AllocSlot(_afxThreadData);
      *(int *)(pAVar6 + 0x20f8) = iVar3;
      if (iVar3 == 0) goto LAB_180024dcd;
    }
    pCVar2 = _afxThreadData;
    EnterCriticalSection((LPCRITICAL_SECTION)(_afxThreadData + 0x28));
    if ((((iVar3 < 1) || (*(int *)(pCVar2 + 0xc) <= iVar3)) ||
        (pvVar7 = TlsGetValue(*(DWORD *)pCVar2), pvVar7 == (LPVOID)0x0)) ||
       (*(int *)((longlong)pvVar7 + 0x10) <= iVar3)) {
      LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar2 + 0x28));
    }
    else {
      pCVar16 = *(CNoTrackObject **)(*(longlong *)((longlong)pvVar7 + 0x18) + (longlong)iVar3 * 8);
      LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar2 + 0x28));
      if (pCVar16 != (CNoTrackObject *)0x0) goto LAB_18000a80c;
    }
    pCVar16 = CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject();
    CThreadSlotData::SetValue(_afxThreadData,*(int *)(pAVar6 + 0x20f8),pCVar16);
    if (pCVar16 != (CNoTrackObject *)0x0) {
LAB_18000a80c:
      pCVar18 = *(CHandleMap **)(pCVar16 + 0x28);
      if (pCVar18 == (CHandleMap *)0x0) {
        pAVar6 = AfxGetModuleState();
        pAVar17 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                            ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar6 + 0x20f8));
        uVar15 = *(undefined8 *)(pAVar17 + 0x50);
        *(code **)(pAVar17 + 0x50) = AfxCriticalNewHandler;
        pCVar18 = operator_new(0x88);
        if (pCVar18 == (CHandleMap *)0x0) {
          uVar19 = 0;
        }
        else {
          uVar19 = CHandleMap::CHandleMap(pCVar18,(CRuntimeClass *)&CTempWnd::classCTempWnd,0x40,1);
        }
        *(undefined8 *)(pCVar16 + 0x28) = uVar19;
        pAVar6 = AfxGetModuleState();
        pAVar17 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                            ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar6 + 0x20f8));
        *(undefined8 *)(pAVar17 + 0x50) = uVar15;
        pCVar18 = *(CHandleMap **)(pCVar16 + 0x28);
      }
      pCVar9 = CHandleMap::FromHandle(pCVar18,pHVar11);
      if (pCVar9 != (CObject *)0x0) {
        if (*(longlong *)(pCVar9 + 0x78) == 0) {
          pHVar11 = GetParent(*(HWND *)(pCVar9 + 0x40));
          pvVar12 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)pCVar18,pHVar11);
          if ((pvVar12 != (void *)0x0) &&
             (*(COleControlContainer **)((longlong)pvVar12 + 0x70) != (COleControlContainer *)0x0))
          {
            uVar15 = FUN_180024f42(*(COleControlContainer **)((longlong)pvVar12 + 0x70));
            return (int)uVar15;
          }
        }
        pHVar20 = *(HWND__ **)(pCVar9 + 0x40);
        if (*(HWND__ **)(pCVar9 + 0x40) != (HWND__ *)0x0) {
          while (pHVar13 = AfxGetParentOwner(pHVar20), pHVar13 != (HWND__ *)0x0) {
            pHVar20 = pHVar13;
          }
          pCVar14 = CWnd::FromHandle(pHVar20);
        }
      }
      if (pCVar14 == pCVar8) {
        return 0;
      }
      iVar3 = (*(code *)__guard_dispatch_icall_fptr)(pCVar8,param_1);
      return iVar3;
    }
  }
LAB_180024dcd:
                    /* WARNING: Subroutine does not return */
  AfxThrowInvalidArgException();
}

//==========================================================================
// CWinThread * __cdecl AfxGetThread(void)
// address 18000afd0
//==========================================================================
/* class CWinThread * __ptr64 __cdecl AfxGetThread(void) */

CWinThread * __cdecl AfxGetThread(void)

{
  CThreadSlotData *pCVar1;
  int iVar2;
  AFX_MODULE_STATE *pAVar3;
  LPVOID pvVar4;
  CWinThread *pCVar5;
  CNoTrackObject *pCVar6;
  
                    /* 0xafd0  1471   */
  pAVar3 = AfxGetModuleState();
  if ((_afxThreadData != (CThreadSlotData *)0x0) ||
     (_afxThreadData =
           (CThreadSlotData *)CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData),
     _afxThreadData != (CThreadSlotData *)0x0)) {
    iVar2 = *(int *)(pAVar3 + 0x20f8);
    if (iVar2 == 0) {
      iVar2 = CThreadSlotData::AllocSlot(_afxThreadData);
      *(int *)(pAVar3 + 0x20f8) = iVar2;
      if (iVar2 == 0) goto LAB_18002522e;
    }
    pCVar1 = _afxThreadData;
    EnterCriticalSection((LPCRITICAL_SECTION)(_afxThreadData + 0x28));
    if ((((iVar2 < 1) || (*(int *)(pCVar1 + 0xc) <= iVar2)) ||
        (pvVar4 = TlsGetValue(*(DWORD *)pCVar1), pvVar4 == (LPVOID)0x0)) ||
       (*(int *)((longlong)pvVar4 + 0x10) <= iVar2)) {
      LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar1 + 0x28));
    }
    else {
      pCVar6 = *(CNoTrackObject **)(*(longlong *)((longlong)pvVar4 + 0x18) + (longlong)iVar2 * 8);
      LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar1 + 0x28));
      if (pCVar6 != (CNoTrackObject *)0x0) goto LAB_18000b062;
    }
    pCVar6 = CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject();
    CThreadSlotData::SetValue(_afxThreadData,*(int *)(pAVar3 + 0x20f8),pCVar6);
    if (pCVar6 != (CNoTrackObject *)0x0) {
LAB_18000b062:
      pCVar5 = *(CWinThread **)(pCVar6 + 8);
      if (pCVar5 == (CWinThread *)0x0) {
        pAVar3 = AfxGetModuleState();
        pCVar5 = *(CWinThread **)(pAVar3 + 8);
      }
      return pCVar5;
    }
  }
LAB_18002522e:
                    /* WARNING: Subroutine does not return */
  AfxThrowInvalidArgException();
}

//==========================================================================
// int __thiscall OnIdle(CWinThread * this, long param_1)
// address 18000b0b0
//==========================================================================
/* public: virtual int __cdecl CWinThread::OnIdle(long) __ptr64 */

int __thiscall CWinThread::OnIdle(CWinThread *this,long param_1)

{
  CWnd *pCVar1;
  longlong lVar2;
  undefined8 *puVar3;
  CThreadSlotData *pCVar4;
  BOOL BVar5;
  int iVar6;
  HWND__ *hWnd;
  AFX_MODULE_STATE *pAVar7;
  LPVOID pvVar8;
  HWND pHVar9;
  CNoTrackObject *pCVar10;
  AFX_MODULE_THREAD_STATE *pAVar11;
  ulonglong uVar12;
  CWnd *pCVar13;
  
                    /* 0xb0b0  5066   */
  if (0 < param_1) {
    pAVar11 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                        ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)
                         (*(longlong *)(this + 0x38) + 0x20f8));
    if ((pAVar11 != (AFX_MODULE_THREAD_STATE *)0x0) && (*(int *)(pAVar11 + 0x20) == 0)) {
      pAVar7 = AfxGetModuleState();
      pAVar11 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                          ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar7 + 0x20f8));
      *(int *)(pAVar11 + 0x20) = *(int *)(pAVar11 + 0x20) + 1;
      AfxUnlockTempMaps(1);
    }
    goto LAB_18000b33c;
  }
  pCVar1 = *(CWnd **)(this + 0x40);
  if (((pCVar1 != (CWnd *)0x0) && (*(HWND *)(pCVar1 + 0x40) != (HWND)0x0)) &&
     (BVar5 = IsWindowVisible(*(HWND *)(pCVar1 + 0x40)), BVar5 != 0)) {
    AfxCallWndProc(pCVar1,*(HWND__ **)(pCVar1 + 0x40),0x363,1,0);
    for (hWnd = GetTopWindow(*(HWND *)(pCVar1 + 0x40)); hWnd != (HWND__ *)0x0;
        hWnd = GetWindow(hWnd,2)) {
      pAVar7 = AfxGetModuleState();
      if ((_afxThreadData == (CThreadSlotData *)0x0) &&
         (_afxThreadData =
               (CThreadSlotData *)
               CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData),
         _afxThreadData == (CThreadSlotData *)0x0)) goto LAB_180025339;
      iVar6 = *(int *)(pAVar7 + 0x20f8);
      if (iVar6 == 0) {
        iVar6 = CThreadSlotData::AllocSlot(_afxThreadData);
        *(int *)(pAVar7 + 0x20f8) = iVar6;
        if (iVar6 == 0) goto LAB_180025339;
      }
      pCVar4 = _afxThreadData;
      EnterCriticalSection((LPCRITICAL_SECTION)(_afxThreadData + 0x28));
      if (((iVar6 < 1) || (*(int *)(pCVar4 + 0xc) <= iVar6)) ||
         ((pvVar8 = TlsGetValue(*(DWORD *)pCVar4), pvVar8 == (LPVOID)0x0 ||
          (*(int *)((longlong)pvVar8 + 0x10) <= iVar6)))) {
        LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar4 + 0x28));
LAB_18002529b:
        pCVar10 = CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject();
        CThreadSlotData::SetValue(_afxThreadData,*(int *)(pAVar7 + 0x20f8),pCVar10);
        if (pCVar10 == (CNoTrackObject *)0x0) goto LAB_180025339;
      }
      else {
        pCVar10 = *(CNoTrackObject **)(*(longlong *)((longlong)pvVar8 + 0x18) + (longlong)iVar6 * 8)
        ;
        LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar4 + 0x28));
        if (pCVar10 == (CNoTrackObject *)0x0) goto LAB_18002529b;
      }
      lVar2 = *(longlong *)(pCVar10 + 0x28);
      if (lVar2 != 0) {
        if (*(longlong *)(lVar2 + 8) != 0) {
          uVar12 = (ulonglong)hWnd >> 4 & 0xfffffff;
          if (*(int *)(lVar2 + 0x10) == 0x11) {
            uVar12 = (ulonglong)(uint)((int)uVar12 + (int)(uVar12 / 0x11) * -0x11);
          }
          else {
            uVar12 = uVar12 % (ulonglong)*(uint *)(lVar2 + 0x10);
          }
          for (puVar3 = *(undefined8 **)(*(longlong *)(lVar2 + 8) + uVar12 * 8);
              puVar3 != (undefined8 *)0x0; puVar3 = (undefined8 *)*puVar3) {
            if ((HWND__ *)puVar3[1] == hWnd) {
              pCVar13 = (CWnd *)puVar3[2];
              goto LAB_18000b231;
            }
          }
        }
        pCVar13 = (CWnd *)0x0;
LAB_18000b231:
        if (pCVar13 != (CWnd *)0x0) {
          AfxCallWndProc(pCVar13,*(HWND__ **)(pCVar13 + 0x40),0x363,1,0);
        }
      }
      pHVar9 = GetTopWindow(hWnd);
      if (pHVar9 != (HWND)0x0) {
        CWnd::SendMessageToDescendants(hWnd,0x363,1,0,1,1);
      }
    }
  }
  lVar2 = *(longlong *)(this + 0x38);
  if ((_afxThreadData == (CThreadSlotData *)0x0) &&
     (_afxThreadData =
           (CThreadSlotData *)CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData),
     _afxThreadData == (CThreadSlotData *)0x0)) goto LAB_180025339;
  iVar6 = *(int *)(lVar2 + 0x20f8);
  if (iVar6 == 0) {
    iVar6 = CThreadSlotData::AllocSlot(_afxThreadData);
    *(int *)(lVar2 + 0x20f8) = iVar6;
    if (iVar6 == 0) goto LAB_180025339;
  }
  pCVar4 = _afxThreadData;
  EnterCriticalSection((LPCRITICAL_SECTION)(_afxThreadData + 0x28));
  if ((((iVar6 < 1) || (*(int *)(pCVar4 + 0xc) <= iVar6)) ||
      (pvVar8 = TlsGetValue(*(DWORD *)pCVar4), pvVar8 == (LPVOID)0x0)) ||
     (*(int *)((longlong)pvVar8 + 0x10) <= iVar6)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar4 + 0x28));
LAB_180025313:
    pCVar10 = CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject();
    CThreadSlotData::SetValue(_afxThreadData,*(int *)(lVar2 + 0x20f8),pCVar10);
    if (pCVar10 == (CNoTrackObject *)0x0) {
LAB_180025339:
                    /* WARNING: Subroutine does not return */
      AfxThrowInvalidArgException();
    }
  }
  else {
    pCVar10 = *(CNoTrackObject **)(*(longlong *)((longlong)pvVar8 + 0x18) + (longlong)iVar6 * 8);
    LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar4 + 0x28));
    if (pCVar10 == (CNoTrackObject *)0x0) goto LAB_180025313;
  }
  for (pCVar13 = *(CWnd **)(pCVar10 + 0x10); pCVar13 != (CWnd *)0x0;
      pCVar13 = *(CWnd **)(pCVar13 + 0xa0)) {
    pHVar9 = *(HWND *)(pCVar13 + 0x40);
    if ((pHVar9 != (HWND)0x0) && (pCVar13 != pCVar1)) {
      if (*(int *)(pCVar13 + 0xf8) == 0) {
        _ShowWindow_CWnd__QEAAHH_Z((HWND)pCVar13,0);
        pHVar9 = *(HWND *)(pCVar13 + 0x40);
      }
      BVar5 = IsWindowVisible(pHVar9);
      if ((BVar5 != 0) || (-1 < *(int *)(pCVar13 + 0xf8))) {
        AfxCallWndProc(pCVar13,*(HWND__ **)(pCVar13 + 0x40),0x363,1,0);
        CWnd::SendMessageToDescendants(*(HWND__ **)(pCVar13 + 0x40),0x363,1,0,1,1);
      }
      if (0 < *(int *)(pCVar13 + 0xf8)) {
        _ShowWindow_CWnd__QEAAHH_Z((HWND)pCVar13,*(int *)(pCVar13 + 0xf8));
      }
      *(undefined4 *)(pCVar13 + 0xf8) = 0xffffffff;
    }
  }
LAB_18000b33c:
  return (uint)(param_1 < 0);
}

//==========================================================================
// CWinThread * __cdecl AfxBeginThread(_func_uint_void_ptr * param_1, void * param_2, int param_3, uint param_4, ulong param_5, _SECURITY_ATTRIBUTES * param_6)
// address 180013150
//==========================================================================
/* class CWinThread * __ptr64 __cdecl AfxBeginThread(unsigned int (__cdecl*)(void * __ptr64),void *
   __ptr64,int,unsigned int,unsigned long,struct _SECURITY_ATTRIBUTES * __ptr64) */

CWinThread * __cdecl
AfxBeginThread(_func_uint_void_ptr *param_1,void *param_2,int param_3,uint param_4,ulong param_5,
              _SECURITY_ATTRIBUTES *param_6)

{
  CWinThread *this;
  LPSECURITY_ATTRIBUTES lpThreadAttributes;
  HANDLE pvVar1;
  DWORD dwCreationFlags;
  
                    /* 0x13150  1404   */
  dwCreationFlags = 0xfffffffe;
  this = operator_new(200);
  if (this == (CWinThread *)0x0) {
    lpThreadAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  }
  else {
    lpThreadAttributes = (LPSECURITY_ATTRIBUTES)CWinThread::CWinThread(this,param_1,param_2);
  }
  if (lpThreadAttributes == (LPSECURITY_ATTRIBUTES)0x0) {
                    /* WARNING: Subroutine does not return */
    AfxThrowInvalidArgException();
  }
  pvVar1 = _CreateThread_CWinThread__QEAAHKIPEAU_SECURITY_ATTRIBUTES___Z
                     (lpThreadAttributes,(ulonglong)(param_5 | 4),
                      (LPTHREAD_START_ROUTINE)(ulonglong)param_4,param_6,dwCreationFlags,
                      (LPDWORD)this);
  if ((int)pvVar1 == 0) {
    (*(code *)__guard_dispatch_icall_fptr)(lpThreadAttributes,1);
    lpThreadAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  }
  else {
    SetThreadPriority(*(HANDLE *)&lpThreadAttributes[3].bInheritHandle,param_3);
    if ((param_5 & 4) == 0) {
      ResumeThread(*(HANDLE *)&lpThreadAttributes[3].bInheritHandle);
    }
  }
  return (CWinThread *)lpThreadAttributes;
}

//==========================================================================
// HANDLE __stdcall ?CreateThread@CWinThread@@QEAAHKIPEAU_SECURITY_ATTRIBUTES@@@Z(LPSECURITY_ATTRIBUTES lpThreadAttributes, SIZE_T dwStackSize, LPTHREAD_START_ROUTINE lpStartAddress, LPVOID lpParameter, DWORD dwCreationFlags, LPDWORD lpThreadId)
// address 180013210
//==========================================================================
HANDLE __stdcall
_CreateThread_CWinThread__QEAAHKIPEAU_SECURITY_ATTRIBUTES___Z
          (LPSECURITY_ATTRIBUTES lpThreadAttributes,SIZE_T dwStackSize,
          LPTHREAD_START_ROUTINE lpStartAddress,LPVOID lpParameter,DWORD dwCreationFlags,
          LPDWORD lpThreadId)

{
  HANDLE hThread;
  _AFX_THREAD_STATE *local_48;
  LPSECURITY_ATTRIBUTES local_40;
  uint local_38;
  undefined8 local_34;
  undefined4 local_2c;
  HANDLE local_28;
  HANDLE local_20;
  undefined8 uStack_18;
  
                    /* 0x13210  2273   */
  if (*(longlong *)&lpThreadAttributes[3].bInheritHandle != 0) {
                    /* WARNING: Subroutine does not return */
    AfxThrowInvalidArgException();
  }
  local_34 = 0;
  local_2c = 0;
  local_20 = (HANDLE)0x0;
  uStack_18 = 0;
  local_48 = CThreadLocal<_AFX_THREAD_STATE>::GetData
                       ((CThreadLocal<_AFX_THREAD_STATE> *)lpThreadAttributes);
  local_40 = lpThreadAttributes;
  local_28 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
  local_20 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
  local_38 = (uint)dwStackSize;
  if (local_28 != (HANDLE)0x0) {
    if (local_20 != (HANDLE)0x0) {
      hThread = (HANDLE)_beginthreadex(lpParameter,(uint)lpStartAddress,_AfxThreadEntry,&local_48,
                                       local_38 | 4,&lpThreadAttributes[4].nLength);
      *(HANDLE *)&lpThreadAttributes[3].bInheritHandle = hThread;
      if (hThread == (HANDLE)0x0) {
        CloseHandle(local_28);
      }
      else {
        ResumeThread(hThread);
        WaitForSingleObject(local_28,0xffffffff);
        CloseHandle(local_28);
        if ((dwStackSize & 4) != 0) {
          SuspendThread(*(HANDLE *)&lpThreadAttributes[3].bInheritHandle);
        }
        if ((int)uStack_18 == 0) {
          SetEvent(local_20);
          return &DAT_00000001;
        }
        WaitForSingleObject(*(HANDLE *)&lpThreadAttributes[3].bInheritHandle,0xffffffff);
        CloseHandle(*(HANDLE *)&lpThreadAttributes[3].bInheritHandle);
        *(undefined8 *)&lpThreadAttributes[3].bInheritHandle = 0;
      }
      goto LAB_18002348d;
    }
    CloseHandle(local_28);
  }
  if (local_20 == (HANDLE)0x0) {
    return (HANDLE)0x0;
  }
LAB_18002348d:
  CloseHandle(local_20);
  return (HANDLE)0x0;
}

//==========================================================================
// int __thiscall ProcessMessageFilter(CWinThread * this, int param_1, tagMSG * param_2)
// address 180015f40
//==========================================================================
/* public: virtual int __cdecl CWinThread::ProcessMessageFilter(int,struct tagMSG * __ptr64) __ptr64
    */

int __thiscall CWinThread::ProcessMessageFilter(CWinThread *this,int param_1,tagMSG *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  CThreadSlotData *pCVar1;
  BOOL BVar2;
  int iVar3;
  AFX_MODULE_STATE *pAVar4;
  LPVOID pvVar5;
  CWnd *pCVar6;
  CFrameWnd *this_00;
  CNoTrackObject *pCVar7;
  _AFX_THREAD_STATE *p_Var8;
  tagMSG *this_01;
  HWND local_48;
  undefined8 uStack_40;
  WPARAM local_38;
  LPARAM LStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
                    /* 0x15f40  5722   */
  if (param_2 == (tagMSG *)0x0) {
    return 0;
  }
  if (param_1 != 0) {
    if (param_1 != 2) {
      return 0;
    }
    pCVar6 = CWnd::FromHandle(param_2->hwnd);
    if ((((pCVar6 != (CWnd *)0x0) &&
         (this_00 = CWnd::GetTopLevelFrame(pCVar6), this_00 != (CFrameWnd *)0x0)) &&
        (iVar3 = CFrameWnd::IsTracking(this_00), iVar3 != 0)) &&
       (((*(int *)(this_00 + 0x9c) != 0 &&
         (pCVar6 = AfxGetMainWnd(), *(longlong *)(this + 0x40) != 0)) &&
        ((iVar3 = IsEnterKey(param_2), iVar3 != 0 || (param_2->message == 0x202))))))
    goto LAB_180027b89;
  }
  pAVar4 = AfxGetModuleState();
  if ((_afxThreadData == (CThreadSlotData *)0x0) &&
     (_afxThreadData =
           (CThreadSlotData *)CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData),
     _afxThreadData == (CThreadSlotData *)0x0)) goto LAB_180027c31;
  iVar3 = *(int *)(pAVar4 + 0x20f8);
  if (iVar3 == 0) {
    iVar3 = CThreadSlotData::AllocSlot(_afxThreadData);
    *(int *)(pAVar4 + 0x20f8) = iVar3;
    if (iVar3 == 0) goto LAB_180027c31;
  }
  pCVar1 = _afxThreadData;
  lpCriticalSection = (LPCRITICAL_SECTION)(_afxThreadData + 0x28);
  EnterCriticalSection(lpCriticalSection);
  if ((iVar3 < 1) || (*(int *)(pCVar1 + 0xc) <= iVar3)) {
    LeaveCriticalSection(lpCriticalSection);
    pCVar7 = (CNoTrackObject *)0x0;
LAB_180015fff:
    if (pCVar7 == (CNoTrackObject *)0x0) goto LAB_180027c0a;
  }
  else {
    pvVar5 = TlsGetValue(*(DWORD *)pCVar1);
    if ((pvVar5 != (LPVOID)0x0) && (iVar3 < *(int *)((longlong)pvVar5 + 0x10))) {
      pCVar7 = *(CNoTrackObject **)(*(longlong *)((longlong)pvVar5 + 0x18) + (longlong)iVar3 * 8);
      LeaveCriticalSection(lpCriticalSection);
      goto LAB_180015fff;
    }
    LeaveCriticalSection(lpCriticalSection);
LAB_180027c0a:
    pCVar7 = CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject();
    CThreadSlotData::SetValue(_afxThreadData,*(int *)(pAVar4 + 0x20f8),pCVar7);
    if (pCVar7 == (CNoTrackObject *)0x0) {
LAB_180027c31:
                    /* WARNING: Subroutine does not return */
      AfxThrowInvalidArgException();
    }
  }
  this_01 = *(tagMSG **)(pCVar7 + 8);
  if (this_01 == (tagMSG *)0x0) {
    pAVar4 = AfxGetModuleState();
    this_01 = *(tagMSG **)(pAVar4 + 8);
    if (this_01 != (tagMSG *)0x0) goto LAB_180016015;
    pCVar6 = (CWnd *)0x0;
  }
  else {
LAB_180016015:
    pCVar6 = (CWnd *)(*(code *)__guard_dispatch_icall_fptr)();
  }
  if ((DAT_180149378 < 0x333) && (pCVar6 != (CWnd *)0x0)) {
    this_01 = param_2;
    iVar3 = IsHelpKey(param_2);
    if (iVar3 != 0) {
LAB_180027b89:
      SendMessageW(*(HWND *)(pCVar6 + 0x40),0x111,0xe146,0);
      return 1;
    }
  }
  if (((param_1 != 0) || (*(longlong *)(this + 0x48) == 0)) || (8 < param_2->message - 0x100)) {
    return 0;
  }
  p_Var8 = CThreadLocal<_AFX_THREAD_STATE>::GetData((CThreadLocal<_AFX_THREAD_STATE> *)this_01);
  if (p_Var8 == (_AFX_THREAD_STATE *)0x0) {
                    /* WARNING: Subroutine does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)(p_Var8 + 0x2a8) != 0) {
    return 0;
  }
  *(undefined4 *)(p_Var8 + 0x2a8) = 1;
  local_48 = param_2->hwnd;
  uStack_40 = *(undefined8 *)&param_2->message;
  local_38 = param_2->wParam;
  LStack_30 = param_2->lParam;
  local_28._0_4_ = param_2->time;
  local_28._4_4_ = (param_2->pt).x;
  uStack_20 = *(undefined8 *)&(param_2->pt).y;
  BVar2 = _IsWindowEnabled_CWnd__QEBAHXZ(*(HWND *)(this + 0x48));
  if ((BVar2 == 0) || (iVar3 = (*(code *)__guard_dispatch_icall_fptr)(this,&local_48), iVar3 == 0))
  {
    *(undefined4 *)(p_Var8 + 0x2a8) = 0;
    return 0;
  }
  *(undefined4 *)(p_Var8 + 0x2a8) = 0;
  return 1;
}

//==========================================================================
// __int64 __cdecl _AfxMsgFilterHook(int param_1, __uint64 param_2, __int64 param_3)
// address 180016090
//==========================================================================
/* __int64 __cdecl _AfxMsgFilterHook(int,unsigned __int64,__int64) */

__int64 __cdecl _AfxMsgFilterHook(int param_1,__uint64 param_2,__int64 param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  CThreadSlotData *pCVar1;
  int iVar2;
  AFX_MODULE_STATE *pAVar3;
  LPVOID pvVar4;
  __int64 _Var5;
  CNoTrackObject *pCVar6;
  _AFX_THREAD_STATE *p_Var7;
  undefined4 in_register_0000000c;
  CThreadLocal<_AFX_THREAD_STATE> *this;
  longlong lVar8;
  
  this = (CThreadLocal<_AFX_THREAD_STATE> *)CONCAT44(in_register_0000000c,param_1);
  pAVar3 = AfxGetModuleState();
  if ((pAVar3[0x28] == (AFX_MODULE_STATE)0x0) && (-1 < param_1)) {
    pAVar3 = AfxGetModuleState();
    if ((_afxThreadData == (CThreadSlotData *)0x0) &&
       (_afxThreadData =
             (CThreadSlotData *)
             CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData),
       _afxThreadData == (CThreadSlotData *)0x0)) goto LAB_180027d89;
    iVar2 = *(int *)(pAVar3 + 0x20f8);
    if (iVar2 == 0) {
      iVar2 = CThreadSlotData::AllocSlot(_afxThreadData);
      *(int *)(pAVar3 + 0x20f8) = iVar2;
      if (iVar2 == 0) goto LAB_180027d89;
    }
    pCVar1 = _afxThreadData;
    lpCriticalSection = (LPCRITICAL_SECTION)(_afxThreadData + 0x28);
    EnterCriticalSection(lpCriticalSection);
    if ((iVar2 < 1) || (*(int *)(pCVar1 + 0xc) <= iVar2)) {
      LeaveCriticalSection(lpCriticalSection);
      pCVar6 = (CNoTrackObject *)0x0;
LAB_180016155:
      if (pCVar6 == (CNoTrackObject *)0x0) goto LAB_180027d63;
    }
    else {
      pvVar4 = TlsGetValue(*(DWORD *)pCVar1);
      if ((pvVar4 != (LPVOID)0x0) && (iVar2 < *(int *)((longlong)pvVar4 + 0x10))) {
        pCVar6 = *(CNoTrackObject **)(*(longlong *)((longlong)pvVar4 + 0x18) + (longlong)iVar2 * 8);
        LeaveCriticalSection(lpCriticalSection);
        goto LAB_180016155;
      }
      LeaveCriticalSection(lpCriticalSection);
LAB_180027d63:
      pCVar6 = CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject();
      CThreadSlotData::SetValue(_afxThreadData,*(int *)(pAVar3 + 0x20f8),pCVar6);
      if (pCVar6 == (CNoTrackObject *)0x0) {
LAB_180027d89:
                    /* WARNING: Subroutine does not return */
        AfxThrowInvalidArgException();
      }
    }
    lVar8 = *(longlong *)(pCVar6 + 8);
    if (lVar8 == 0) {
      pAVar3 = AfxGetModuleState();
      lVar8 = *(longlong *)(pAVar3 + 8);
      this = (CThreadLocal<_AFX_THREAD_STATE> *)0x0;
      if (lVar8 == 0) goto LAB_180027db7;
    }
    iVar2 = (*(code *)__guard_dispatch_icall_fptr)(lVar8,param_1,param_3);
    _Var5 = (__int64)iVar2;
  }
  else {
LAB_180027db7:
    p_Var7 = CThreadLocal<_AFX_THREAD_STATE>::GetData(this);
    _Var5 = CallNextHookEx(*(HHOOK *)(p_Var7 + 0x58),param_1,param_2,param_3);
  }
  return _Var5;
}

//==========================================================================
// uint __cdecl _AfxThreadEntry(void * param_1)
// address 18001d3b0
//==========================================================================
/* unsigned int __cdecl _AfxThreadEntry(void * __ptr64) */

uint __cdecl _AfxThreadEntry(void *param_1)

{
  longlong lVar1;
  HANDLE hHandle;
  HWND__ *pHVar2;
  uint uVar3;
  _AFX_THREAD_STATE *p_Var4;
  AFX_MODULE_STATE *pAVar5;
  AFX_MODULE_THREAD_STATE *pAVar6;
  CWnd *this;
  longlong lVar7;
  CWnd local_98 [144];
  
  lVar7 = *(longlong *)((longlong)param_1 + 8);
  this = local_98;
  CWnd::CWnd(this);
  p_Var4 = CThreadLocal<_AFX_THREAD_STATE>::GetData((CThreadLocal<_AFX_THREAD_STATE> *)this);
  *(undefined8 *)(p_Var4 + 8) = *(undefined8 *)(*(longlong *)param_1 + 8);
  pAVar5 = AfxGetModuleState();
  *(AFX_MODULE_STATE **)(lVar7 + 0x38) = pAVar5;
  pAVar6 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                     ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar5 + 0x20f8));
  *(longlong *)(pAVar6 + 8) = lVar7;
  AfxInitThread();
  pAVar5 = AfxGetModuleState();
  if ((((*(longlong *)(pAVar5 + 8) != 0) && (*(longlong *)(lVar7 + 0x40) == 0)) &&
      (lVar1 = *(longlong *)(*(longlong *)(pAVar5 + 8) + 0x40), lVar1 != 0)) &&
     (pHVar2 = *(HWND__ **)(lVar1 + 0x40), pHVar2 != (HWND__ *)0x0)) {
    CWnd::Attach(local_98,pHVar2);
    *(CWnd **)(lVar7 + 0x40) = local_98;
  }
  hHandle = *(HANDLE *)((longlong)param_1 + 0x28);
  SetEvent(*(HANDLE *)((longlong)param_1 + 0x20));
  WaitForSingleObject(hHandle,0xffffffff);
  CloseHandle(hHandle);
  if (*(longlong *)(lVar7 + 0xa0) == 0) {
    (*(code *)__guard_dispatch_icall_fptr)(lVar7);
  }
  else {
    lVar7 = *(longlong *)(lVar7 + 0x98);
  }
  uVar3 = (*(code *)__guard_dispatch_icall_fptr)(lVar7);
  CWnd::Detach(local_98);
  AfxEndThread(uVar3,1);
  CWnd::~CWnd(local_98);
  return 0;
}

//==========================================================================
// void __cdecl AfxEndThread(uint param_1, int param_2)
// address 18001d4d0
//==========================================================================
/* void __cdecl AfxEndThread(unsigned int,int) */

void __cdecl AfxEndThread(uint param_1,int param_2)

{
  AFX_MODULE_STATE *pAVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  
                    /* 0x1d4d0  1434   */
  pAVar1 = AfxGetModuleState();
  pAVar2 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                     ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar1 + 0x20f8));
  if (*(longlong *)(pAVar2 + 8) != 0) {
    if (*(longlong *)(*(longlong *)(pAVar2 + 8) + 0xa8) != 0) {
      (*(code *)__guard_dispatch_icall_fptr)();
    }
    if (param_2 != 0) {
      (*(code *)__guard_dispatch_icall_fptr)();
    }
    *(undefined8 *)(pAVar2 + 8) = 0;
  }
  AfxTermThread((HINSTANCE__ *)0x0);
                    /* WARNING: Could not recover jumptable at 0x00018001d54e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _endthreadex(param_1);
  return;
}

//==========================================================================
// void __thiscall Delete(CWinThread * this)
// address 18001f410
//==========================================================================
/* WARNING: Switch with 1 destination removed at 0x00018002ac7c */
/* public: virtual void __cdecl CWinThread::Delete(void) __ptr64 */

void __thiscall CWinThread::Delete(CWinThread *this)

{
                    /* 0x1f410  2412   */
  if (*(int *)(this + 0x50) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001800218b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)this + 8))(this,1);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021ae3
//==========================================================================
void `AfxBeginThread'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180021ccc
//==========================================================================
undefined * `AfxTermThread'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18002419a;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180021cf1
//==========================================================================
undefined * `AfxTermThread'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x30));
  return &DAT_1800061f5;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 180021d16
//==========================================================================
undefined * `AfxTermThread'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x38));
  return &DAT_1800061fc;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021f40
//==========================================================================
void `CWinThread::PreTranslateMessage'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180022c18
//==========================================================================
undefined * `_AfxThreadEntry'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  CWnd::Detach((CWnd *)(param_2 + 0x30));
  lVar1 = *(longlong *)(param_2 + 0xd0);
  *(undefined4 *)(lVar1 + 0x30) = 1;
  SetEvent(*(HANDLE *)(lVar1 + 0x20));
  AfxEndThread(0xffffffff,0);
  return &DAT_18002a263;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022c6b
//==========================================================================
void `_AfxThreadEntry'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWnd::~CWnd((CWnd *)(param_2 + 0x30));
  return;
}
