// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): barcore.cpp
// Functions: 15
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __thiscall ~CControlBar(CControlBar * this)
// address 180013be0
//==========================================================================
/* public: virtual __cdecl CControlBar::~CControlBar(void) __ptr64 */

void __thiscall CControlBar::~CControlBar(CControlBar *this)

{
  CDockContext *this_00;
  _AFX_THREAD_STATE *p_Var1;
  CThreadLocal<_AFX_THREAD_STATE> *this_01;
  
                    /* 0x13be0  837   */
  *(undefined ***)this = _vftable_;
  _DestroyWindow_CControlBar__UEAAHXZ((HWND)this);
  if (*(CFrameWnd **)(this + 0xb8) != (CFrameWnd *)0x0) {
    CFrameWnd::RemoveControlBar(*(CFrameWnd **)(this + 0xb8),this);
  }
  this_00 = *(CDockContext **)(this + 200);
  *(undefined8 *)(this + 200) = 0;
  if (this_00 != (CDockContext *)0x0) {
    CDockContext::~CDockContext(this_00);
    free(this_00);
  }
  this_01 = *(CThreadLocal<_AFX_THREAD_STATE> **)(this + 0xa0);
  if (this_01 != (CThreadLocal<_AFX_THREAD_STATE> *)0x0) {
    free(this_01);
  }
  p_Var1 = CThreadLocal<_AFX_THREAD_STATE>::GetData(this_01);
  if (*(CControlBar **)(p_Var1 + 0x328) == this) {
    *(undefined8 *)(p_Var1 + 0x328) = 0;
    *(undefined4 *)(p_Var1 + 800) = 0xffffffff;
  }
  CWnd::~CWnd((CWnd *)this);
  return;
}

//==========================================================================
// BOOL __stdcall ?DestroyWindow@CControlBar@@UEAAHXZ(HWND hWnd)
// address 180013c80
//==========================================================================
BOOL __stdcall _DestroyWindow_CControlBar__UEAAHXZ(HWND hWnd)

{
  BOOL BVar1;
  int iVar2;
  
                    /* 0x13c80  2455   */
  if (*(longlong *)(hWnd + 0x10) != 0) {
    iVar2 = CControlBar::IsFloating((CControlBar *)hWnd);
    if (iVar2 != 0) {
      BVar1 = FUN_18002611e();
      return BVar1;
    }
  }
  BVar1 = _DestroyWindow_CWnd__UEAAHXZ(hWnd);
  return BVar1;
}

//==========================================================================
// int __thiscall OnMouseActivate(CControlBar * this, CWnd * param_1, uint param_2, uint param_3)
// address 180013d00
//==========================================================================
/* public: int __cdecl CControlBar::OnMouseActivate(class CWnd * __ptr64,unsigned int,unsigned int)
   __ptr64 */

int __thiscall
CControlBar::OnMouseActivate(CControlBar *this,CWnd *param_1,uint param_2,uint param_3)

{
  int iVar1;
  __int64 _Var2;
  
                    /* 0x13d00  5159   */
  iVar1 = IsFloating(this);
  if (iVar1 == 0) {
    _Var2 = CWnd::Default((CWnd *)this);
    iVar1 = (int)_Var2;
  }
  else {
    CWnd::ActivateTopParent((CWnd *)this);
    iVar1 = 3;
  }
  return iVar1;
}

//==========================================================================
// void __thiscall CalcInsideRect(CControlBar * this, CRect * param_1, int param_2)
// address 180014cc0
//==========================================================================
/* public: void __cdecl CControlBar::CalcInsideRect(class CRect & __ptr64,int)const __ptr64 */

void __thiscall CControlBar::CalcInsideRect(CControlBar *this,CRect *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
                    /* 0x14cc0  1725   */
  uVar1 = *(uint *)(this + 0xac);
  if ((uVar1 >> 8 & 1) != 0) {
    *(int *)param_1 = *(int *)param_1 + DAT_180149310;
  }
  if ((uVar1 >> 9 & 1) != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + DAT_180149314;
  }
  if ((uVar1 >> 10 & 1) != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - DAT_180149310;
  }
  if ((uVar1 >> 0xb & 1) != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - DAT_180149314;
  }
  if (param_2 == 0) {
    *(int *)param_1 = *(int *)param_1 + *(int *)(this + 0x8c);
    iVar2 = *(int *)(this + 0x84);
    iVar3 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 4) = iVar2 + iVar3;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - *(int *)(this + 0x90);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - *(int *)(this + 0x88);
    if ((*(uint *)(this + 0xac) & 0x400001) == 0x400000) {
      FUN_180026667(this,(longlong)param_1,iVar2 + iVar3);
      return;
    }
  }
  else {
    iVar2 = *(int *)(this + 0x84);
    iVar3 = *(int *)param_1;
    *(int *)param_1 = iVar2 + iVar3;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + *(int *)(this + 0x8c);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - *(int *)(this + 0x88);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - *(int *)(this + 0x90);
    if ((*(uint *)(this + 0xac) & 0x400001) == 0x400000) {
      *(int *)param_1 = iVar2 + iVar3 + 7;
      return;
    }
  }
  return;
}

//==========================================================================
// void __thiscall OnWindowPosChanging(CControlBar * this, tagWINDOWPOS * param_1)
// address 180014e30
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl CControlBar::OnWindowPosChanging(struct tagWINDOWPOS * __ptr64) __ptr64 */

void __thiscall CControlBar::OnWindowPosChanging(CControlBar *this,tagWINDOWPOS *param_1)

{
  int xRight;
  int yBottom;
  int xRight_00;
  undefined1 auStackY_78 [32];
  tagRECT local_48;
  ulonglong local_38;
  
                    /* 0x14e30  5575   */
  local_38 = __security_cookie ^ (ulonglong)auStackY_78;
  DefWindowProcW(*(HWND *)(this + 0x40),0x46,0,(LPARAM)param_1);
  if (((byte)param_1[0x20] & 1) == 0) {
    GetWindowRect(*(HWND *)(this + 0x40),&local_48);
    xRight = *(int *)(param_1 + 0x18);
    xRight_00 = local_48.right - local_48.left;
    yBottom = *(int *)(param_1 + 0x1c);
    if ((xRight != xRight_00) && ((*(uint *)(this + 0xac) & 0x400) != 0)) {
      SetRect(&local_48,xRight - DAT_180149310,0,xRight,yBottom);
      InvalidateRect(*(HWND *)(this + 0x40),&local_48,1);
      SetRect(&local_48,xRight_00 - DAT_180149310,0,xRight_00,yBottom);
      InvalidateRect(*(HWND *)(this + 0x40),&local_48,1);
    }
    if ((yBottom != local_48.bottom - local_48.top) && ((*(uint *)(this + 0xac) & 0x800) != 0)) {
      FUN_1800266f0();
      return;
    }
  }
  return;
}

//==========================================================================
// __int64 __thiscall OnSizeParent(CControlBar * this, __uint64 param_1, __int64 param_2)
// address 180014f00
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl CControlBar::OnSizeParent(unsigned __int64,__int64) __ptr64 */

__int64 __thiscall CControlBar::OnSizeParent(CControlBar *this,__uint64 param_1,__int64 param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_88 [48];
  int local_58;
  int local_54;
  tagRECT local_50;
  ulonglong local_40;
  
                    /* 0x14f00  5453   */
  local_40 = __security_cookie ^ (ulonglong)auStack_88;
  uVar2 = (*(code *)__guard_dispatch_icall_fptr)(this,param_2);
  if (((uVar2 >> 0x1c & 1) != 0) && ((uVar2 & 0xf000) != 0)) {
    CopyRect(&local_50,(RECT *)(param_2 + 8));
    iVar4 = local_50.right - local_50.left;
    iVar5 = local_50.bottom - local_50.top;
    iVar1 = *(int *)(param_2 + 0x20);
    if (((byte)*(undefined4 *)(this + 0xac) & 5) == 5) {
      cVar3 = (iVar1 != 0) + '\x06';
    }
    else if ((uVar2 & 0xa000) == 0) {
      cVar3 = (iVar1 != 0) + '\x10';
    }
    else {
      cVar3 = (iVar1 != 0) + '\n';
    }
    (*(code *)__guard_dispatch_icall_fptr)(this,&local_58,0xffffffff,cVar3);
    if (iVar4 <= local_58) {
      local_58 = iVar4;
    }
    if (iVar5 <= local_54) {
      local_54 = iVar5;
    }
    if ((uVar2 & 0xa000) == 0) {
      if ((uVar2 & 0x5000) != 0) {
        *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + local_58;
        iVar1 = local_54;
        if (local_54 < *(int *)(param_2 + 0x1c)) {
          iVar1 = *(int *)(param_2 + 0x1c);
        }
        *(int *)(param_2 + 0x1c) = iVar1;
        if ((uVar2 >> 0xc & 1) == 0) {
          if ((uVar2 >> 0xe & 1) != 0) {
            local_50.left = local_50.right - local_58;
            *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) - local_58;
          }
        }
        else {
          *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + local_58;
        }
      }
    }
    else {
      *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + local_54;
      iVar1 = local_58;
      if (local_58 < *(int *)(param_2 + 0x18)) {
        iVar1 = *(int *)(param_2 + 0x18);
      }
      *(int *)(param_2 + 0x18) = iVar1;
      if ((uVar2 >> 0xd & 1) == 0) {
        if ((uVar2 >> 0xf & 1) != 0) {
          local_50.top = local_50.bottom - local_54;
          *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) - local_54;
        }
      }
      else {
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + local_54;
      }
    }
    local_50.right = local_50.left + local_58;
    local_50.bottom = local_50.top + local_54;
    if (*(longlong *)param_2 != 0) {
      AfxRepositionWindow((AFX_SIZEPARENTPARAMS *)param_2,*(HWND__ **)(this + 0x40),&local_50);
    }
  }
  return 0;
}

//==========================================================================
// void __thiscall OnDestroy(CControlBar * this)
// address 180015470
//==========================================================================
/* public: void __cdecl CControlBar::OnDestroy(void) __ptr64 */

void __thiscall CControlBar::OnDestroy(CControlBar *this)

{
  _AFX_THREAD_STATE *p_Var1;
  
                    /* 0x15470  4847   */
  p_Var1 = CThreadLocal<_AFX_THREAD_STATE>::GetData((CThreadLocal<_AFX_THREAD_STATE> *)this);
  if (*(CControlBar **)(p_Var1 + 0x328) == this) {
    (*(code *)__guard_dispatch_icall_fptr)(this,0xffffffff);
  }
  if (*(CFrameWnd **)(this + 0xb8) != (CFrameWnd *)0x0) {
    CFrameWnd::RemoveControlBar(*(CFrameWnd **)(this + 0xb8),this);
    *(undefined8 *)(this + 0xb8) = 0;
  }
  CWnd::OnDestroy((CWnd *)this);
  return;
}

//==========================================================================
// __int64 __thiscall OnIdleUpdateCmdUI(CControlBar * this, __uint64 param_1, __int64 param_2)
// address 1800158b0
//==========================================================================
/* public: __int64 __cdecl CControlBar::OnIdleUpdateCmdUI(unsigned __int64,__int64) __ptr64 */

__int64 __thiscall
CControlBar::OnIdleUpdateCmdUI(CControlBar *this,__uint64 param_1,__int64 param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  COleControlContainer *pCVar5;
  CThreadSlotData *pCVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  HWND pHVar10;
  AFX_MODULE_STATE *pAVar11;
  LPVOID pvVar12;
  CObject *pCVar13;
  CNoTrackObject *pCVar14;
  AFX_MODULE_THREAD_STATE *pAVar15;
  CHandleMap *pCVar16;
  undefined8 uVar17;
  uint uVar18;
  longlong *plVar19;
  
                    /* 0x158b0  5067   */
  if (*(longlong *)(this + 0x78) == 0) {
    uVar7 = GetWindowLongW(*(HWND *)(this + 0x40),-0x10);
  }
  else {
    uVar7 = (*(code *)__guard_dispatch_icall_fptr)();
  }
  uVar17 = 0;
  uVar18 = 0;
  uVar1 = *(uint *)(this + 0xa8);
  if (((uVar1 & 1) == 0) || ((uVar7 & 0x10000000) == 0)) {
    if (((uVar1 & 2) != 0) && (uVar18 = 0, (uVar7 & 0x10000000) == 0)) {
      uVar18 = 0x40;
    }
  }
  else {
    uVar18 = 0x80;
  }
  *(uint *)(this + 0xa8) = uVar1 & 0xfffffffc;
  if (uVar18 != 0) {
    _SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z((HWND)this,(HWND)0x0,0,0,0,0,uVar18 | 0x17);
  }
  if (*(longlong *)(this + 0x78) == 0) {
    uVar7 = GetWindowLongW(*(HWND *)(this + 0x40),-0x10);
  }
  else {
    uVar7 = (*(code *)__guard_dispatch_icall_fptr)();
  }
  if ((uVar7 >> 0x1c & 1) == 0) {
    return 0;
  }
  if ((*(CWnd **)(this + 0xc0) != (CWnd *)0x0) &&
     (uVar9 = CWnd::GetStyle(*(CWnd **)(this + 0xc0)), (uVar9 >> 0x1c & 1) == 0)) {
    return 0;
  }
  pvVar2 = *(void **)(this + 0x48);
  if (pvVar2 != (void *)0x0) {
    pAVar11 = AfxGetModuleState();
    if ((_afxThreadData == (CThreadSlotData *)0x0) &&
       (_afxThreadData =
             (CThreadSlotData *)
             CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData),
       _afxThreadData == (CThreadSlotData *)0x0)) goto LAB_180027812;
    iVar8 = *(int *)(pAVar11 + 0x20f8);
    if (iVar8 == 0) {
      iVar8 = CThreadSlotData::AllocSlot(_afxThreadData);
      *(int *)(pAVar11 + 0x20f8) = iVar8;
      if (iVar8 == 0) goto LAB_180027812;
    }
    pCVar6 = _afxThreadData;
    EnterCriticalSection((LPCRITICAL_SECTION)(_afxThreadData + 0x28));
    if ((((iVar8 < 1) || (*(int *)(pCVar6 + 0xc) <= iVar8)) ||
        (pvVar12 = TlsGetValue(*(DWORD *)pCVar6), pvVar12 == (LPVOID)0x0)) ||
       (*(int *)((longlong)pvVar12 + 0x10) <= iVar8)) {
      LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar6 + 0x28));
LAB_1800276d1:
      pCVar14 = CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject();
      CThreadSlotData::SetValue(_afxThreadData,*(int *)(pAVar11 + 0x20f8),pCVar14);
      if (pCVar14 == (CNoTrackObject *)0x0) goto LAB_180027812;
    }
    else {
      pCVar14 = *(CNoTrackObject **)(*(longlong *)((longlong)pvVar12 + 0x18) + (longlong)iVar8 * 8);
      LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar6 + 0x28));
      if (pCVar14 == (CNoTrackObject *)0x0) goto LAB_1800276d1;
    }
    pCVar16 = *(CHandleMap **)(pCVar14 + 0x28);
    if (pCVar16 == (CHandleMap *)0x0) {
      pAVar11 = AfxGetModuleState();
      pAVar15 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                          ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar11 + 0x20f8));
      uVar4 = *(undefined8 *)(pAVar15 + 0x50);
      *(code **)(pAVar15 + 0x50) = AfxCriticalNewHandler;
      pCVar16 = operator_new(0x88);
      if (pCVar16 != (CHandleMap *)0x0) {
        uVar17 = CHandleMap::CHandleMap(pCVar16,(CRuntimeClass *)&CTempWnd::classCTempWnd,0x40,1);
      }
      *(undefined8 *)(pCVar14 + 0x28) = uVar17;
      pAVar11 = AfxGetModuleState();
      pAVar15 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                          ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar11 + 0x20f8));
      *(undefined8 *)(pAVar15 + 0x50) = uVar4;
      pCVar16 = *(CHandleMap **)(pCVar14 + 0x28);
    }
    pCVar13 = CHandleMap::FromHandle(pCVar16,pvVar2);
    if ((pCVar13 != (CObject *)0x0) && (*(longlong *)(pCVar13 + 0x78) == 0)) {
      pHVar10 = GetParent(*(HWND *)(pCVar13 + 0x40));
      if ((*(longlong *)(pCVar16 + 8) != 0) &&
         (plVar19 = *(longlong **)
                     (*(longlong *)(pCVar16 + 8) +
                     (((ulonglong)pHVar10 >> 4 & 0xfffffff) % (ulonglong)*(uint *)(pCVar16 + 0x10))
                     * 8), plVar19 != (longlong *)0x0)) {
        do {
          if ((HWND)plVar19[1] == pHVar10) {
            if ((plVar19[2] != 0) &&
               (pCVar5 = *(COleControlContainer **)(plVar19[2] + 0x70),
               pCVar5 != (COleControlContainer *)0x0)) {
              COleControlContainer::AttachControlSite(pCVar5,(CWnd *)pCVar13);
            }
            break;
          }
          plVar19 = (longlong *)*plVar19;
        } while (plVar19 != (longlong *)0x0);
      }
    }
    goto LAB_180015a71;
  }
  pHVar10 = GetParent(*(HWND *)(this + 0x40));
  pAVar11 = AfxGetModuleState();
  if ((_afxThreadData == (CThreadSlotData *)0x0) &&
     (_afxThreadData =
           (CThreadSlotData *)CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData),
     _afxThreadData == (CThreadSlotData *)0x0)) goto LAB_180027812;
  iVar8 = *(int *)(pAVar11 + 0x20f8);
  if (iVar8 == 0) {
    iVar8 = CThreadSlotData::AllocSlot(_afxThreadData);
    *(int *)(pAVar11 + 0x20f8) = iVar8;
    if (iVar8 == 0) goto LAB_180027812;
  }
  pCVar6 = _afxThreadData;
  EnterCriticalSection((LPCRITICAL_SECTION)(_afxThreadData + 0x28));
  if ((((iVar8 < 1) || (*(int *)(pCVar6 + 0xc) <= iVar8)) ||
      (pvVar12 = TlsGetValue(*(DWORD *)pCVar6), pvVar12 == (LPVOID)0x0)) ||
     (*(int *)((longlong)pvVar12 + 0x10) <= iVar8)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar6 + 0x28));
LAB_1800277eb:
    pCVar14 = CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject();
    CThreadSlotData::SetValue(_afxThreadData,*(int *)(pAVar11 + 0x20f8),pCVar14);
    if (pCVar14 == (CNoTrackObject *)0x0) {
LAB_180027812:
                    /* WARNING: Subroutine does not return */
      AfxThrowInvalidArgException();
    }
  }
  else {
    pCVar14 = *(CNoTrackObject **)(*(longlong *)((longlong)pvVar12 + 0x18) + (longlong)iVar8 * 8);
    LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar6 + 0x28));
    if (pCVar14 == (CNoTrackObject *)0x0) goto LAB_1800277eb;
  }
  pCVar16 = *(CHandleMap **)(pCVar14 + 0x28);
  if (pCVar16 == (CHandleMap *)0x0) {
    pAVar11 = AfxGetModuleState();
    pAVar15 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                        ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar11 + 0x20f8));
    uVar4 = *(undefined8 *)(pAVar15 + 0x50);
    *(code **)(pAVar15 + 0x50) = AfxCriticalNewHandler;
    pCVar16 = operator_new(0x88);
    if (pCVar16 != (CHandleMap *)0x0) {
      uVar17 = CHandleMap::CHandleMap(pCVar16,(CRuntimeClass *)&CTempWnd::classCTempWnd,0x40,1);
    }
    *(undefined8 *)(pCVar14 + 0x28) = uVar17;
    pAVar11 = AfxGetModuleState();
    pAVar15 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                        ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar11 + 0x20f8));
    *(undefined8 *)(pAVar15 + 0x50) = uVar4;
    pCVar16 = *(CHandleMap **)(pCVar14 + 0x28);
  }
  pCVar13 = CHandleMap::FromHandle(pCVar16,pHVar10);
  if ((pCVar13 != (CObject *)0x0) && (*(longlong *)(pCVar13 + 0x78) == 0)) {
    pHVar10 = GetParent(*(HWND *)(pCVar13 + 0x40));
    if (*(longlong *)(pCVar16 + 8) != 0) {
      for (puVar3 = *(undefined8 **)
                     (*(longlong *)(pCVar16 + 8) +
                     (((ulonglong)pHVar10 >> 4 & 0xfffffff) % (ulonglong)*(uint *)(pCVar16 + 0x10))
                     * 8); puVar3 != (undefined8 *)0x0; puVar3 = (undefined8 *)*puVar3) {
        if ((HWND)puVar3[1] == pHVar10) {
          if ((puVar3[2] != 0) &&
             (pCVar5 = *(COleControlContainer **)(puVar3[2] + 0x70),
             pCVar5 != (COleControlContainer *)0x0)) {
            COleControlContainer::AttachControlSite(pCVar5,(CWnd *)pCVar13);
          }
          break;
        }
      }
    }
  }
LAB_180015a71:
  if ((pCVar13 == (CObject *)0x0) ||
     (iVar8 = (*(code *)__guard_dispatch_icall_fptr)(pCVar13), iVar8 == 0)) {
    pCVar13 = (CObject *)CWnd::GetParentFrame((CWnd *)this);
  }
  if (pCVar13 != (CObject *)0x0) {
    (*(code *)__guard_dispatch_icall_fptr)(this,pCVar13,param_1 & 0xffffffff);
  }
  return 0;
}

//==========================================================================
// __int64 __thiscall WindowProc(CControlBar * this, uint param_1, __uint64 param_2, __int64 param_3)
// address 180015e20
//==========================================================================
/* public: virtual __int64 __cdecl CControlBar::WindowProc(unsigned int,unsigned __int64,__int64)
   __ptr64 */

__int64 __thiscall
CControlBar::WindowProc(CControlBar *this,uint param_1,__uint64 param_2,__int64 param_3)

{
  int iVar1;
  CWnd *pCVar2;
  __int64 *p_Var3;
  __int64 local_18;
  __int64 local_10;
  
                    /* 0x15e20  6806   */
  if (((param_1 < 0x112) && (0x2a < param_1)) &&
     ((param_1 < 0x30 || (((param_1 == 0x39 || (param_1 == 0x4e)) || (param_1 == 0x111)))))) {
    iVar1 = (*(code *)__guard_dispatch_icall_fptr)(this);
    if (iVar1 == 0) {
      pCVar2 = CWnd::GetOwner((CWnd *)this);
      local_10 = SendMessageW(*(HWND *)(pCVar2 + 0x40),param_1,param_2,param_3);
      if (param_1 == 0x4e) {
        if (*(int *)(param_3 + 0x10) == -0x208) {
          if ((*(longlong *)(param_3 + 0x70) == 0) &&
             ((*(char **)(param_3 + 0x18) == (char *)0x0 || (**(char **)(param_3 + 0x18) == '\0'))))
          {
            local_10 = CWnd::WindowProc((CWnd *)this,0x4e,param_2,param_3);
          }
        }
        else if (((*(int *)(param_3 + 0x10) == -0x212) && (*(longlong *)(param_3 + 0xc0) == 0)) &&
                ((*(short **)(param_3 + 0x18) == (short *)0x0 || (**(short **)(param_3 + 0x18) == 0)
                 ))) {
          local_10 = CWnd::WindowProc((CWnd *)this,0x4e,param_2,param_3);
        }
      }
    }
    else {
      local_10 = local_18;
    }
  }
  else {
    p_Var3 = &local_10;
    local_10 = 0;
    iVar1 = (*(code *)__guard_dispatch_icall_fptr)(this);
    if (iVar1 == 0) {
      local_10 = (*(code *)__guard_dispatch_icall_fptr)(this,param_1,param_2,param_3,p_Var3);
    }
  }
  return local_10;
}

//==========================================================================
// void __thiscall DrawGripper(CControlBar * this, CDC * param_1, CRect * param_2)
// address 18001ac30
//==========================================================================
/* public: void __cdecl CControlBar::DrawGripper(class CDC * __ptr64,class CRect const & __ptr64)
   __ptr64 */

void __thiscall CControlBar::DrawGripper(CControlBar *this,CDC *param_1,CRect *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
                    /* 0x1ac30  2581   */
  if ((*(uint *)(this + 0xac) & 0x400001) == 0x400000) {
    iVar1 = *(int *)(this + 0x8c);
    if ((*(uint *)(this + 0xac) & 0xa000) == 0) {
      iVar4 = ((*(int *)(param_2 + 8) - iVar1) - *(int *)param_2) - *(int *)(this + 0x90);
      iVar1 = iVar1 + *(int *)param_2;
      iVar2 = *(int *)(param_2 + 4) + 2;
      iVar3 = 3;
    }
    else {
      iVar3 = ((*(int *)(param_2 + 0xc) - *(int *)(param_2 + 4)) - iVar1) - *(int *)(this + 0x90);
      iVar2 = *(int *)(param_2 + 4) + iVar1;
      iVar1 = *(int *)param_2 + 2;
      iVar4 = 3;
    }
    CDC::Draw3dRect(param_1,iVar1,iVar2,iVar4,iVar3,DAT_180149338,DAT_180149334);
  }
  return;
}

//==========================================================================
// void __thiscall DrawBorders(CControlBar * this, CDC * param_1, CRect * param_2)
// address 18001ac70
//==========================================================================
/* public: void __cdecl CControlBar::DrawBorders(class CDC * __ptr64,class CRect & __ptr64) __ptr64
    */

void __thiscall CControlBar::DrawBorders(CControlBar *this,CDC *param_1,CRect *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iStack_58;
  int iStack_54;
  int iStack_4c;
  
                    /* 0x1ac70  2576   */
  uVar1 = *(uint *)(this + 0xac);
  if ((uVar1 & 0xf00) != 0) {
    uVar4 = DAT_180149340;
    if (DAT_180149380 != 0) {
      uVar4 = DAT_180149334;
    }
    iStack_58 = (int)*(undefined8 *)(param_2 + 8);
    iStack_54 = (int)((ulonglong)*(undefined8 *)(param_2 + 8) >> 0x20);
    iVar2 = iStack_54;
    if ((uVar1 & 0x80) != 0) {
      iStack_58 = iStack_58 + -1;
      iVar2 = iStack_54 + -1;
    }
    uVar7 = uVar1 & 0x200;
    iStack_4c = (int)((ulonglong)*(undefined8 *)param_2 >> 0x20);
    if (uVar7 != 0) {
      iStack_4c = iStack_4c + DAT_180149314;
    }
    uVar6 = uVar1 & 0x800;
    if (uVar6 != 0) {
      iStack_54 = iStack_54 - DAT_180149314;
    }
    uVar3 = uVar1 & 0x100;
    if (uVar3 != 0) {
      CDC::FillSolidRect(param_1,0,iStack_4c,1,iStack_54 - iStack_4c,uVar4);
    }
    if (uVar7 != 0) {
      CDC::FillSolidRect(param_1,0,0,*(int *)(param_2 + 8),1,uVar4);
    }
    uVar5 = uVar1 & 0x400;
    if (uVar5 != 0) {
      CDC::FillSolidRect(param_1,iStack_58,iStack_4c,-1,iStack_54 - iStack_4c,uVar4);
    }
    if (uVar6 != 0) {
      CDC::FillSolidRect(param_1,0,iVar2,*(int *)(param_2 + 8),-1,uVar4);
    }
    uVar4 = DAT_180149338;
    if ((uVar1 & 0x80) != 0) {
      if (uVar3 != 0) {
        CDC::FillSolidRect(param_1,1,iStack_4c,1,iStack_54 - iStack_4c,DAT_180149338);
      }
      if (uVar7 != 0) {
        CDC::FillSolidRect(param_1,0,1,*(int *)(param_2 + 8),1,uVar4);
      }
      if (uVar5 != 0) {
        CDC::FillSolidRect(param_1,*(int *)(param_2 + 8),iStack_4c,-1,iStack_54 - iStack_4c,uVar4);
      }
      if (uVar6 != 0) {
        CDC::FillSolidRect(param_1,0,*(int *)(param_2 + 0xc),*(int *)(param_2 + 8),-1,uVar4);
      }
    }
    if (uVar3 != 0) {
      *(int *)param_2 = *(int *)param_2 + DAT_180149310;
    }
    if (uVar7 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + DAT_180149314;
    }
    if (uVar5 != 0) {
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) - DAT_180149310;
    }
    if (uVar6 != 0) {
      FUN_180029887();
      return;
    }
  }
  return;
}

//==========================================================================
// int __thiscall PreTranslateMessage(CControlBar * this, tagMSG * param_1)
// address 18001b5b0
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual int __cdecl CControlBar::PreTranslateMessage(struct tagMSG * __ptr64) __ptr64 */

int __thiscall CControlBar::PreTranslateMessage(CControlBar *this,tagMSG *param_1)

{
  UINT UVar1;
  bool bVar2;
  SHORT SVar3;
  int iVar4;
  CWnd *this_00;
  CFrameWnd *pCVar5;
  _AFX_THREAD_STATE *p_Var6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_b8 [32];
  POINT local_98 [2];
  undefined4 local_88;
  uint local_84;
  void *local_58;
  ulonglong local_48;
  
                    /* 0x1b5b0  5701   */
  local_48 = __security_cookie ^ (ulonglong)auStack_b8;
  iVar4 = CWnd::PreTranslateMessage((CWnd *)this,param_1);
  if (iVar4 != 0) {
    return 1;
  }
  UVar1 = param_1->message;
  this_00 = CWnd::GetOwner((CWnd *)this);
  if (((((byte)this[0xac] & 0x20) == 0) && (1 < UVar1 - 0x201)) ||
     ((9 < UVar1 - 0x200 && (9 < UVar1 - 0xa0)))) goto LAB_18001b617;
  p_Var6 = CThreadLocal<_AFX_THREAD_STATE>::GetData
                     ((CThreadLocal<_AFX_THREAD_STATE> *)(ulonglong)(UVar1 - 0x200));
  local_98[0] = param_1->pt;
  ScreenToClient(*(HWND *)(this + 0x40),local_98);
  memset(&local_88,0,0x40);
  local_88 = 0x38;
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(this,local_98[0],&local_88);
  if (local_58 != (void *)0xffffffffffffffff) {
    free(local_58);
  }
  if ((UVar1 == 0x201) && ((local_84 & 0x80000000) != 0)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
    if ((UVar1 != 0x201) && (SVar3 = GetKeyState(1), SVar3 < 0)) {
      iVar4 = *(int *)(p_Var6 + 800);
    }
  }
  if ((iVar4 < 0) || (bVar2)) {
    SVar3 = GetKeyState(1);
    if ((-1 < SVar3) || (bVar2)) {
      (*(code *)__guard_dispatch_icall_fptr)(this,0xffffffff);
      KillTimer(*(HWND *)(this + 0x40),0xe001);
    }
  }
  else if (UVar1 == 0x202) {
    (*(code *)__guard_dispatch_icall_fptr)(this,0xffffffff);
    uVar7 = 0xe001;
    uVar8 = 200;
LAB_180029c78:
    ResetTimer(this,uVar7,uVar8);
  }
  else if ((((byte)this[0xa8] & 8) == 0) && (SVar3 = GetKeyState(1), -1 < SVar3)) {
    if (iVar4 != *(int *)(p_Var6 + 800)) {
      uVar7 = 0xe000;
      uVar8 = 300;
      goto LAB_180029c78;
    }
  }
  else {
    (*(code *)__guard_dispatch_icall_fptr)(this,iVar4);
  }
  *(int *)(p_Var6 + 800) = iVar4;
LAB_18001b617:
  pCVar5 = CWnd::GetTopLevelFrame((CWnd *)this);
  if ((pCVar5 == (CFrameWnd *)0x0) || (*(int *)(pCVar5 + 0x9c) == 0)) {
    for (; this_00 != (CWnd *)0x0; this_00 = (CWnd *)CWnd::GetParentFrame(this_00)) {
      iVar4 = (*(code *)__guard_dispatch_icall_fptr)(this_00,param_1);
      if (iVar4 != 0) {
        return 1;
      }
    }
    iVar4 = CWnd::PreTranslateInput((CWnd *)this,param_1);
  }
  else {
    iVar4 = 0;
  }
  return iVar4;
}

//==========================================================================
// int __thiscall OnCreate(CControlBar * this, tagCREATESTRUCTW * param_1)
// address 18001b960
//==========================================================================
/* public: int __cdecl CControlBar::OnCreate(struct tagCREATESTRUCTW * __ptr64) __ptr64 */

int __thiscall CControlBar::OnCreate(CControlBar *this,tagCREATESTRUCTW *param_1)

{
  int iVar1;
  __int64 _Var2;
  HWND pHVar3;
  CWnd *pCVar4;
  
                    /* 0x1b960  4803   */
  _Var2 = CWnd::Default((CWnd *)this);
  if ((int)_Var2 == -1) {
    iVar1 = -1;
  }
  else {
    if (((byte)this[0xac] & 0x10) != 0) {
      CWnd::_EnableToolTips((CWnd *)this,1,1);
    }
    pHVar3 = GetParent(*(HWND *)(this + 0x40));
    pCVar4 = CWnd::FromHandle(pHVar3);
    iVar1 = (*(code *)__guard_dispatch_icall_fptr)(pCVar4);
    if (iVar1 != 0) {
      *(CWnd **)(this + 0xb8) = pCVar4;
      CPtrList::AddTail((CPtrList *)(pCVar4 + 0xc0),this);
    }
    iVar1 = 0;
  }
  return iVar1;
}

//==========================================================================
// ulong __thiscall RecalcDelayShow(CControlBar * this, AFX_SIZEPARENTPARAMS * param_1)
// address 18001b9f0
//==========================================================================
/* public: virtual unsigned long __cdecl CControlBar::RecalcDelayShow(struct AFX_SIZEPARENTPARAMS *
   __ptr64) __ptr64 */

ulong __thiscall CControlBar::RecalcDelayShow(CControlBar *this,AFX_SIZEPARENTPARAMS *param_1)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  HDWP pvVar4;
  uint uVar5;
  
                    /* 0x1b9f0  5838   */
  uVar2 = CWnd::GetStyle((CWnd *)this);
  uVar3 = uVar2 & 0x10000000;
  uVar5 = *(uint *)(this + 0xac) & 0xff00 | uVar3;
  uVar1 = *(uint *)(this + 0xa8);
  if ((uVar1 & 3) == 0) {
    return uVar5;
  }
  if ((uVar1 & 1) == 0) {
    if (uVar3 != 0) goto LAB_180029dc1;
    uVar3 = 0x40;
  }
  else {
    uVar3 = -(uint)(uVar3 != 0) & 0x80;
  }
  if (uVar3 != 0) {
    if (*(longlong *)param_1 == 0) {
      return uVar5 ^ 0x10000000;
    }
    *(uint *)(this + 0xa8) = uVar1 & 0xfffffffc;
    pvVar4 = DeferWindowPos(*(HDWP *)param_1,*(HWND *)(this + 0x40),(HWND)0x0,0,0,0,0,uVar3 | 0x17);
    *(HDWP *)param_1 = pvVar4;
    return uVar5 ^ 0x10000000;
  }
LAB_180029dc1:
  *(uint *)(this + 0xa8) = uVar1 & 0xfffffffc;
  return uVar5;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022a7a
//==========================================================================
void `CControlBar::EraseNonClient'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWindowDC::~CWindowDC((CWindowDC *)(param_2 + 0x20));
  return;
}
