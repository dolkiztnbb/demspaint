// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): viewcore.cpp
// Functions: 11
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __thiscall CalcWindowRect(CView * this, tagRECT * param_1, uint param_2)
// address 180005330
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual void __cdecl CView::CalcWindowRect(struct tagRECT * __ptr64,unsigned int) __ptr64
    */

void __thiscall CView::CalcWindowRect(CView *this,tagRECT *param_1,uint param_2)

{
  ulong uVar1;
  int iVar2;
  
                    /* 0x5330  1735   */
  if (param_2 == 0) {
    CWnd::CalcWindowRect((CWnd *)this,param_1,0);
  }
  else {
    uVar1 = CWnd::GetExStyle((CWnd *)this);
    AdjustWindowRectEx(param_1,0,0,uVar1);
    uVar1 = CWnd::GetStyle((CWnd *)this);
    if ((uVar1 >> 0x15 & 1) != 0) {
      iVar2 = _afxData + -1;
      if ((uVar1 & 0x800000) == 0) {
        iVar2 = _afxData;
      }
      param_1->right = param_1->right + iVar2;
    }
    if ((uVar1 >> 0x14 & 1) != 0) {
      iVar2 = DAT_180149304 + -1;
      if ((uVar1 & 0x800000) == 0) {
        iVar2 = DAT_180149304;
      }
      param_1->bottom = param_1->bottom + iVar2;
    }
  }
  return;
}

//==========================================================================
// void __thiscall ~CView(CView * this)
// address 18000db50
//==========================================================================
/* public: virtual __cdecl CView::~CView(void) __ptr64 */

void __thiscall CView::~CView(CView *this)

{
  _AFX_THREAD_STATE *p_Var1;
  CView *this_00;
  
                    /* 0xdb50  1061   */
  *(undefined ***)this = _vftable_;
  this_00 = this;
  p_Var1 = CThreadLocal<_AFX_THREAD_STATE>::GetData((CThreadLocal<_AFX_THREAD_STATE> *)this);
  if (*(CView **)(p_Var1 + 0x2b0) == this) {
    p_Var1 = CThreadLocal<_AFX_THREAD_STATE>::GetData((CThreadLocal<_AFX_THREAD_STATE> *)this_00);
    *(undefined8 *)(p_Var1 + 0x2b0) = 0;
  }
  if (*(CDocument **)(this + 0x80) != (CDocument *)0x0) {
    CDocument::RemoveView(*(CDocument **)(this + 0x80),this);
  }
  CWnd::~CWnd((CWnd *)this);
  return;
}

//==========================================================================
// int __thiscall OnCmdMsg(CView * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
// address 18000f590
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual int __cdecl CView::OnCmdMsg(unsigned int,int,void * __ptr64,struct
   AFX_CMDHANDLERINFO * __ptr64) __ptr64 */

int __thiscall
CView::OnCmdMsg(CView *this,uint param_1,int param_2,void *param_3,AFX_CMDHANDLERINFO *param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  uint *puVar6;
  longlong *plVar7;
  CThreadSlotData *pCVar8;
  int iVar9;
  longlong lVar10;
  LPVOID pvVar11;
  AFX_MODULE_STATE *pAVar12;
  CNoTrackObject *pCVar13;
  uint uVar14;
  uint uVar15;
  
                    /* 0xf590  4780   */
  if (param_2 == -2) {
    pAVar12 = AfxGetModuleState();
    uVar15 = (*(code *)__guard_dispatch_icall_fptr)
                       (*(undefined8 *)(pAVar12 + 0x2098),this,param_1,param_3,param_4);
LAB_18000f75e:
    if (uVar15 != 0) {
      return 1;
    }
  }
  else {
    if (param_2 == -3) {
      uVar15 = 0;
      plVar3 = *(longlong **)((longlong)param_3 + 0x50);
      lVar10 = (*(code *)__guard_dispatch_icall_fptr)();
      while (lVar10 != 0) {
        if (uVar15 != 0) {
          return 1;
        }
        uVar14 = *(uint *)(*(longlong **)(lVar10 + 8) + 1);
        uVar15 = 0;
        plVar5 = *(longlong **)(lVar10 + 8);
        while (((uVar14 != 0 && (*(int *)((longlong)plVar5 + 0xc) != 0)) && (uVar15 == 0))) {
          if (param_1 == uVar14) {
            plVar4 = (longlong *)*plVar5;
            plVar7 = plVar4;
            if (plVar3 != (longlong *)0x0) {
              if (plVar4 == (longlong *)0x0) goto LAB_180026890;
              plVar7 = (longlong *)(*plVar3 - *plVar4);
              if ((longlong *)(*plVar3 - *plVar4) == (longlong *)0x0) {
                plVar7 = (longlong *)(plVar3[1] - plVar4[1]);
              }
            }
            if (plVar7 == (longlong *)0x0) {
              *(int *)((longlong)param_3 + 8) = *(int *)((longlong)plVar5 + 0xc);
              uVar15 = 1;
            }
          }
LAB_180026890:
          uVar14 = *(uint *)(plVar5 + 3);
          plVar5 = plVar5 + 2;
        }
        lVar10 = (*(code *)__guard_dispatch_icall_fptr)();
      }
      goto LAB_18000f75e;
    }
    uVar15 = param_2;
    if (param_2 == -1) {
LAB_18000f5ed:
      uVar14 = 0x111;
    }
    else {
      uVar14 = (uint)param_2 >> 0x10;
      uVar15 = param_2 & 0xffff;
      if (uVar14 == 0) goto LAB_18000f5ed;
    }
    lVar10 = (*(code *)__guard_dispatch_icall_fptr)();
    while (lVar10 != 0) {
      lVar1 = *(longlong *)(*(uint **)(lVar10 + 8) + 4);
      puVar6 = *(uint **)(lVar10 + 8);
      while (lVar1 != 0) {
        if (((*puVar6 == uVar14) && (puVar6[1] == uVar15)) &&
           ((puVar6[2] <= param_1 && (param_1 <= puVar6[3])))) {
          uVar2 = *(undefined8 *)(puVar6 + 6);
          uVar15 = 1;
          if (param_4 != (AFX_CMDHANDLERINFO *)0x0) {
            *(CView **)param_4 = this;
            *(undefined8 *)(param_4 + 8) = uVar2;
            uVar15 = 1;
            goto LAB_18000f75e;
          }
          if (0x2f < *(ulonglong *)(puVar6 + 4)) {
switchD_18000f7d2_caseD_3:
            uVar15 = 0;
            goto LAB_18000f75e;
          }
          iVar9 = (int)*(ulonglong *)(puVar6 + 4);
          if (iVar9 == 0x2c) {
            (*(code *)__guard_dispatch_icall_fptr)(this,param_3);
            uVar15 = 0;
            if (*(int *)((longlong)param_3 + 0x2c) == 0) {
              uVar15 = 1;
            }
          }
          else {
            switch(iVar9) {
            case 2:
              uVar15 = (*(code *)__guard_dispatch_icall_fptr)(this,param_1);
              goto LAB_18000f75e;
            default:
              goto switchD_18000f7d2_caseD_3;
            case 0xc:
              (*(code *)__guard_dispatch_icall_fptr)(this);
              goto LAB_18000f75e;
            case 0xd:
              (*(code *)__guard_dispatch_icall_fptr)(this,param_1);
              goto LAB_18000f75e;
            case 0x23:
              uVar15 = (*(code *)__guard_dispatch_icall_fptr)(this);
              goto LAB_18000f75e;
            case 0x26:
              (*(code *)__guard_dispatch_icall_fptr)
                        (this,*(undefined8 *)((longlong)param_3 + 8),*(undefined8 *)param_3);
              goto LAB_18000f75e;
            case 0x27:
              uVar15 = (*(code *)__guard_dispatch_icall_fptr)
                                 (this,*(undefined8 *)((longlong)param_3 + 8),*(undefined8 *)param_3
                                 );
              goto LAB_18000f75e;
            case 0x28:
              (*(code *)__guard_dispatch_icall_fptr)
                        (this,param_1,*(undefined8 *)((longlong)param_3 + 8),*(undefined8 *)param_3)
              ;
              goto LAB_18000f75e;
            case 0x29:
              uVar15 = (*(code *)__guard_dispatch_icall_fptr)
                                 (this,param_1,*(undefined8 *)((longlong)param_3 + 8),
                                  *(undefined8 *)param_3);
              goto LAB_18000f75e;
            case 0x2d:
              (*(code *)__guard_dispatch_icall_fptr)(this,param_3,param_1);
              uVar15 = (uint)(*(int *)((longlong)param_3 + 0x2c) == 0);
              break;
            case 0x2e:
              (*(code *)__guard_dispatch_icall_fptr)(this,param_3);
              goto LAB_18000f75e;
            case 0x2f:
              uVar15 = (*(code *)__guard_dispatch_icall_fptr)(this,param_3);
              goto LAB_18000f75e;
            }
          }
          *(undefined4 *)((longlong)param_3 + 0x2c) = 0;
          goto LAB_18000f75e;
        }
        lVar1 = *(longlong *)(puVar6 + 0xc);
        puVar6 = puVar6 + 8;
      }
      lVar10 = (*(code *)__guard_dispatch_icall_fptr)();
    }
  }
  if (*(longlong *)(this + 0x80) == 0) {
    return 0;
  }
  if (((_afxThreadData != (CThreadSlotData *)0x0) ||
      (_afxThreadData =
            (CThreadSlotData *)CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData)
      , _afxThreadData != (CThreadSlotData *)0x0)) &&
     ((__afxThreadState != 0 ||
      (__afxThreadState = CThreadSlotData::AllocSlot(_afxThreadData), __afxThreadState != 0)))) {
    iVar9 = __afxThreadState;
    pCVar8 = _afxThreadData;
    lpCriticalSection = (LPCRITICAL_SECTION)(_afxThreadData + 0x28);
    EnterCriticalSection(lpCriticalSection);
    if ((((iVar9 < 1) || (*(int *)(pCVar8 + 0xc) <= iVar9)) ||
        (pvVar11 = TlsGetValue(*(DWORD *)pCVar8), pvVar11 == (LPVOID)0x0)) ||
       (*(int *)((longlong)pvVar11 + 0x10) <= iVar9)) {
      LeaveCriticalSection(lpCriticalSection);
    }
    else {
      pCVar13 = *(CNoTrackObject **)(*(longlong *)((longlong)pvVar11 + 0x18) + (longlong)iVar9 * 8);
      LeaveCriticalSection(lpCriticalSection);
      if (pCVar13 != (CNoTrackObject *)0x0) goto LAB_18000f6ce;
    }
    pCVar13 = CThreadLocal<_AFX_THREAD_STATE>::CreateObject();
    CThreadSlotData::SetValue(_afxThreadData,__afxThreadState,pCVar13);
    if (pCVar13 != (CNoTrackObject *)0x0) {
LAB_18000f6ce:
      uVar2 = *(undefined8 *)(pCVar13 + 0x2b0);
      *(CView **)(pCVar13 + 0x2b0) = this;
      iVar9 = (*(code *)__guard_dispatch_icall_fptr)
                        (*(undefined8 *)(this + 0x80),param_1,param_2,param_3,param_4);
      *(undefined8 *)(pCVar13 + 0x2b0) = uVar2;
      return iVar9;
    }
  }
                    /* WARNING: Subroutine does not return */
  AfxThrowInvalidArgException();
}

//==========================================================================
// void __thiscall OnPrepareDC(CView * this, CDC * param_1, CPrintInfo * param_2)
// address 1800119f0
//==========================================================================
/* public: virtual void __cdecl CView::OnPrepareDC(class CDC * __ptr64,struct CPrintInfo * __ptr64)
   __ptr64 */

void __thiscall CView::OnPrepareDC(CView *this,CDC *param_1,CPrintInfo *param_2)

{
  undefined4 uVar1;
  
                    /* 0x119f0  5285   */
  uVar1 = 0;
  if (param_2 == (CPrintInfo *)0x0) {
    return;
  }
  if ((*(short *)(*(longlong *)(*(longlong *)param_2 + 0xc0) + 0x32) != -1) ||
     (*(int *)(param_2 + 0x18) == 1)) {
    uVar1 = 1;
  }
  *(undefined4 *)(param_2 + 0x14) = uVar1;
  return;
}

//==========================================================================
// int __thiscall OnMouseActivate(CView * this, CWnd * param_1, uint param_2, uint param_3)
// address 18001dd40
//==========================================================================
/* protected: int __cdecl CView::OnMouseActivate(class CWnd * __ptr64,unsigned int,unsigned int)
   __ptr64 */

int __thiscall CView::OnMouseActivate(CView *this,CWnd *param_1,uint param_2,uint param_3)

{
  CView *pCVar1;
  int iVar2;
  BOOL BVar3;
  __int64 _Var4;
  CFrameWnd *this_00;
  HWND hWnd;
  
                    /* 0x1dd40  5163   */
  _Var4 = CWnd::Default((CWnd *)this);
  iVar2 = (int)_Var4;
  if ((1 < iVar2 - 3U) &&
     (this_00 = CWnd::GetParentFrame((CWnd *)this), this_00 != (CFrameWnd *)0x0)) {
    pCVar1 = *(CView **)(this_00 + 0x108);
    hWnd = GetFocus();
    if ((pCVar1 == this) &&
       ((*(HWND *)(this + 0x40) != hWnd &&
        (BVar3 = IsChild(*(HWND *)(this + 0x40),hWnd), BVar3 == 0)))) {
      (*(code *)__guard_dispatch_icall_fptr)(this,1,this,this);
      return iVar2;
    }
    CFrameWnd::SetActiveView(this_00,this,1);
  }
  return iVar2;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021b25
//==========================================================================
void `CFrameWnd::CFrameWnd'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWnd::~CWnd(*(CWnd **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021c78
//==========================================================================
void `CControlBar::OnPaint'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CPaintDC::~CPaintDC((CPaintDC *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800221d2
//==========================================================================
undefined * `CView::~CView'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return &DAT_18000dba5;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022202
//==========================================================================
void `CCtrlView::CCtrlView'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CView::~CView(*(CView **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180022214
//==========================================================================
void `CCtrlView::CCtrlView'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x88));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800222d0
//==========================================================================
void `CView::OnCmdMsg'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CPushRoutingView::~CPushRoutingView((CPushRoutingView *)(param_2 + 0x38));
  return;
}
