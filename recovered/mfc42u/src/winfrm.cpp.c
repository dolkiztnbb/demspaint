// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): winfrm.cpp
// Functions: 35
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_afxMsgMouseWheel''(void)
// address 180001880
//==========================================================================
void _dynamic_initializer_for___afxMsgMouseWheel__(void)

{
  DWORD DVar1;
  
  DVar1 = GetVersion();
  if ((int)DVar1 < 0) {
    DVar1 = GetVersion();
    if ((short)DVar1 != 4) goto LAB_1800018a6;
LAB_1800018c8:
    _afxMsgMouseWheel = RegisterWindowMessageW(L"MSWHEEL_ROLLMSG");
  }
  else {
LAB_1800018a6:
    DVar1 = GetVersion();
    if (-1 < (int)DVar1) {
      DVar1 = GetVersion();
      if ((short)DVar1 == 3) goto LAB_1800018c8;
    }
    _afxMsgMouseWheel = 0;
  }
  return;
}

//==========================================================================
// void __thiscall OnClose(CFrameWnd * this)
// address 180001c00
//==========================================================================
/* protected: void __cdecl CFrameWnd::OnClose(void) __ptr64 */

void __thiscall CFrameWnd::OnClose(CFrameWnd *this)

{
  CWinApp *this_00;
  bool bVar1;
  int iVar2;
  CFrameWnd *pCVar3;
  AFX_MODULE_STATE *pAVar4;
  CWnd *this_01;
  CFrameWnd *pCVar5;
  longlong local_res8;
  
                    /* 0x1c00  4759   */
  if ((*(longlong *)(this + 0x110) != 0) &&
     (iVar2 = (*(code *)__guard_dispatch_icall_fptr)(), iVar2 == 0)) {
    return;
  }
  pCVar3 = (CFrameWnd *)(*(code *)__guard_dispatch_icall_fptr)(this);
  if ((pCVar3 != (CFrameWnd *)0x0) &&
     (iVar2 = (*(code *)__guard_dispatch_icall_fptr)(pCVar3,this), iVar2 == 0)) {
    return;
  }
  pAVar4 = AfxGetModuleState();
  this_00 = *(CWinApp **)(pAVar4 + 8);
  if ((this_00 != (CWinApp *)0x0) && (*(CFrameWnd **)(this_00 + 0x40) == this)) {
    if ((pCVar3 == (CFrameWnd *)0x0) &&
       (iVar2 = (*(code *)__guard_dispatch_icall_fptr)(this_00), iVar2 == 0)) {
      return;
    }
    CWinApp::HideApplication(this_00);
    if (*(longlong *)(this_00 + 0xf8) != 0) {
      (*(code *)__guard_dispatch_icall_fptr)(*(longlong *)(this_00 + 0xf8),0);
    }
    iVar2 = AfxOleCanExitApp();
    if (iVar2 == 0) {
      pAVar4 = AfxGetModuleState();
      *(undefined4 *)(pAVar4 + 100) = 0;
      return;
    }
    pAVar4 = AfxGetModuleState();
    if ((pAVar4[0x28] == (AFX_MODULE_STATE)0x0) && (*(longlong *)(this_00 + 0x40) == 0)) {
      AfxPostQuitMessage(0);
      return;
    }
  }
  if ((pCVar3 != (CFrameWnd *)0x0) && (*(int *)(pCVar3 + 0x94) != 0)) {
    bVar1 = false;
    local_res8 = (*(code *)__guard_dispatch_icall_fptr)(pCVar3);
    do {
      if (local_res8 == 0) goto LAB_180023370;
      this_01 = (CWnd *)(*(code *)__guard_dispatch_icall_fptr)(pCVar3,&local_res8);
      pCVar5 = CWnd::GetParentFrame(this_01);
    } while (pCVar5 == this);
    bVar1 = true;
LAB_180023370:
    if (!bVar1) goto LAB_180001cc9;
    (*(code *)__guard_dispatch_icall_fptr)(pCVar3,this);
  }
  pCVar3 = this;
LAB_180001cc9:
  (*(code *)__guard_dispatch_icall_fptr)(pCVar3);
  return;
}

//==========================================================================
// void __thiscall ActivateFrame(CFrameWnd * this, int param_1)
// address 180001dd0
//==========================================================================
/* public: virtual void __cdecl CFrameWnd::ActivateFrame(int) __ptr64 */

void __thiscall CFrameWnd::ActivateFrame(CFrameWnd *this,int param_1)

{
  BOOL BVar1;
  
                    /* 0x1dd0  1316   */
  if (param_1 == -1) {
    BVar1 = IsWindowVisible(*(HWND *)(this + 0x40));
    if (BVar1 == 0) {
      param_1 = 1;
    }
    else {
      BVar1 = IsIconic(*(HWND *)(this + 0x40));
      if (BVar1 != 0) {
        param_1 = 9;
      }
    }
  }
  BringToTop(this,param_1);
  if (param_1 != -1) {
    _ShowWindow_CWnd__QEAAHH_Z((HWND)this,param_1);
    BringToTop(this,param_1);
  }
  return;
}

//==========================================================================
// void __thiscall ~CFrameWnd(CFrameWnd * this)
// address 180002890
//==========================================================================
/* public: virtual __cdecl CFrameWnd::~CFrameWnd(void) __ptr64 */

void __thiscall CFrameWnd::~CFrameWnd(CFrameWnd *this)

{
  _AFX_THREAD_STATE *p_Var1;
  CFrameWnd *this_00;
  
                    /* 0x2890  890   */
  *(undefined ***)this = _vftable_;
  this_00 = this;
  RemoveFrameWnd(this);
  p_Var1 = CThreadLocal<_AFX_THREAD_STATE>::GetData((CThreadLocal<_AFX_THREAD_STATE> *)this_00);
  if (*(CFrameWnd **)(p_Var1 + 0x2b8) == this) {
    p_Var1 = CThreadLocal<_AFX_THREAD_STATE>::GetData((CThreadLocal<_AFX_THREAD_STATE> *)this_00);
    *(undefined8 *)(p_Var1 + 0x2b8) = 0;
  }
  if (*(void **)(this + 0x120) != (void *)0x0) {
    free(*(void **)(this + 0x120));
  }
  CString::~CString((CString *)(this + 0x130));
  CPtrList::~CPtrList((CPtrList *)(this + 0xc0));
  CWnd::~CWnd((CWnd *)this);
  return;
}

//==========================================================================
// void __thiscall DestroyDockBars(CFrameWnd * this)
// address 180002db0
//==========================================================================
/* public: void __cdecl CFrameWnd::DestroyDockBars(void) __ptr64 */

void __thiscall CFrameWnd::DestroyDockBars(CFrameWnd *this)

{
  void *pvVar1;
  __POSITION *p_Var2;
  int iVar3;
  void **ppvVar4;
  CWnd *this_00;
  __POSITION *local_res8;
  undefined **local_40;
  __POSITION *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined4 local_10;
  
                    /* 0x2db0  2447   */
  local_40 = CPtrList::_vftable_;
  local_28 = 0;
  uStack_20 = 0;
  local_30 = 0;
  local_38 = (__POSITION *)0x0;
  local_18 = 0;
  local_10 = 10;
  local_res8 = *(__POSITION **)(this + 200);
  p_Var2 = local_38;
  if (local_res8 != (__POSITION *)0x0) {
    do {
      ppvVar4 = CPtrList::GetNext((CPtrList *)(this + 0xc0),&local_res8);
      pvVar1 = *ppvVar4;
      iVar3 = (*(code *)__guard_dispatch_icall_fptr)(pvVar1);
      if (iVar3 != 0) {
        CPtrList::AddTail((CPtrList *)&local_40,pvVar1);
      }
      p_Var2 = local_38;
    } while (local_res8 != (__POSITION *)0x0);
  }
  while( true ) {
    local_res8 = p_Var2;
    if (local_res8 == (__POSITION *)0x0) {
      CPtrList::~CPtrList((CPtrList *)&local_40);
      return;
    }
    ppvVar4 = CPtrList::GetNext((CPtrList *)&local_40,&local_res8);
    this_00 = *ppvVar4;
    if ((*(int *)(this_00 + 0xd0) != 0) &&
       (this_00 = (CWnd *)CWnd::GetParentFrame(this_00), this_00 == (CWnd *)0x0)) break;
    (*(code *)__guard_dispatch_icall_fptr)(this_00);
    p_Var2 = local_res8;
  }
                    /* WARNING: Subroutine does not return */
  AfxThrowInvalidArgException();
}

//==========================================================================
// CWnd * __thiscall CreateView(CFrameWnd * this, CCreateContext * param_1, uint param_2)
// address 180003ee0
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: class CWnd * __ptr64 __cdecl CFrameWnd::CreateView(struct CCreateContext *
   __ptr64,unsigned int) __ptr64 */

CWnd * __thiscall CFrameWnd::CreateView(CFrameWnd *this,CCreateContext *param_1,uint param_2)

{
  int iVar1;
  ulong uVar2;
  CObject *this_00;
  undefined1 auStack_88 [32];
  undefined8 *local_68;
  CFrameWnd *local_60;
  uint local_58;
  CCreateContext *local_50;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
                    /* 0x3ee0  2276   */
  local_28 = __security_cookie ^ (ulonglong)auStack_88;
  this_00 = CRuntimeClass::CreateObject(*(CRuntimeClass **)param_1);
  if (this_00 != (CObject *)0x0) {
    local_68 = &local_38;
    local_38 = 0;
    uStack_30 = 0;
    local_60 = this;
    local_58 = param_2;
    local_50 = param_1;
    iVar1 = (*(code *)__guard_dispatch_icall_fptr)(this_00,0,0,0x50800000);
    if (iVar1 != 0) {
      if ((DAT_180149380 != 0) && (uVar2 = CWnd::GetExStyle((CWnd *)this_00), (uVar2 & 0x200) != 0))
      {
        CWnd::ModifyStyleEx((CWnd *)this,0x200,0,0x20);
      }
      return (CWnd *)this_00;
    }
  }
  return (CWnd *)0x0;
}

//==========================================================================
// void __thiscall OnActivate(CFrameWnd * this, uint param_1, CWnd * param_2, int param_3)
// address 180004410
//==========================================================================
/* protected: void __cdecl CFrameWnd::OnActivate(unsigned int,class CWnd * __ptr64,int) __ptr64 */

void __thiscall CFrameWnd::OnActivate(CFrameWnd *this,uint param_1,CWnd *param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  CFrameWnd *pCVar4;
  CFrameWnd *pCVar5;
  LRESULT LVar6;
  longlong lVar7;
  
                    /* 0x4410  4677   */
  CWnd::Default((CWnd *)this);
  uVar3 = CWnd::GetStyle((CWnd *)this);
  if ((uVar3 >> 0x1e & 1) == 0) {
    pCVar4 = CWnd::GetTopLevelFrame((CWnd *)this);
  }
  else {
    pCVar4 = this;
  }
  if (param_1 != 0) {
    param_2 = (CWnd *)this;
  }
  if ((pCVar4 == (CFrameWnd *)param_2) ||
     ((pCVar5 = CWnd::GetTopLevelFrame(param_2), pCVar4 == pCVar5 &&
      (LVar6 = SendMessageW(*(HWND *)(param_2 + 0x40),0x36d,0x40,0), LVar6 != 0)))) {
    bVar2 = true;
    uVar3 = 4;
  }
  else {
    bVar2 = false;
    uVar3 = 8;
  }
  uVar1 = *(uint *)(pCVar4 + 0x50);
  *(uint *)(pCVar4 + 0x50) = uVar1 & 0xffffffdf;
  if (bVar2) {
    *(uint *)(pCVar4 + 0x50) = uVar1 & 0xffffffdf | 0x20;
  }
  NotifyFloatingWindows(this,uVar3);
  lVar7 = *(longlong *)(this + 0x108);
  if (lVar7 == 0) {
    lVar7 = (*(code *)__guard_dispatch_icall_fptr)(this);
    lVar7 = *(longlong *)(lVar7 + 0x108);
    if (lVar7 == 0) {
      return;
    }
  }
  if ((param_1 != 0) && (param_3 == 0)) {
    (*(code *)__guard_dispatch_icall_fptr)(lVar7,1,lVar7,lVar7);
  }
  (*(code *)__guard_dispatch_icall_fptr)(lVar7,param_1,this);
  return;
}

//==========================================================================
// __int64 __thiscall OnSetMessageString(CFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 180004920
//==========================================================================
/* protected: __int64 __cdecl CFrameWnd::OnSetMessageString(unsigned __int64,__int64) __ptr64 */

__int64 __thiscall CFrameWnd::OnSetMessageString(CFrameWnd *this,__uint64 param_1,__int64 param_2)

{
  uint uVar1;
  CWnd *this_00;
  CFrameWnd *pCVar2;
  LPCWSTR lpString;
  undefined8 in_R9;
  LPCWSTR local_res8;
  undefined8 uVar3;
  
                    /* 0x4920  5412   */
  uVar3 = 0xfffffffffffffffe;
  uVar1 = *(uint *)(this + 0x104);
  *(uint *)(this + 0x50) = *(uint *)(this + 0x50) & 0xffffffbf;
  this_00 = (CWnd *)(*(code *)__guard_dispatch_icall_fptr)();
  if (this_00 != (CWnd *)0x0) {
    lpString = (LPCWSTR)0x0;
    local_res8 = (LPCWSTR)_afxPchNil;
    if (param_2 == 0) {
      if (param_1 != 0) {
        if ((param_1 == 0xef06) && (*(longlong *)(this + 0x110) != 0)) {
          param_1 = 0xf005;
        }
        (*(code *)__guard_dispatch_icall_fptr)(this,param_1 & 0xffffffff,&local_res8,in_R9,uVar3);
        lpString = local_res8;
      }
    }
    else {
      lpString = (LPCWSTR)param_2;
    }
    _SetWindowTextW_CWnd__QEAAXPEBG_Z((HWND)this_00,lpString);
    pCVar2 = CWnd::GetParentFrame(this_00);
    if (pCVar2 != (CFrameWnd *)0x0) {
      *(int *)(pCVar2 + 0x104) = (int)param_1;
      *(int *)(pCVar2 + 0x100) = (int)param_1;
    }
    CString::~CString((CString *)&local_res8);
  }
  *(int *)(this + 0x104) = (int)param_1;
  *(int *)(this + 0x100) = (int)param_1;
  return (ulonglong)uVar1;
}

//==========================================================================
// void __thiscall RecalcLayout(CFrameWnd * this, int param_1)
// address 180005430
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual void __cdecl CFrameWnd::RecalcLayout(int) __ptr64 */

void __thiscall CFrameWnd::RecalcLayout(CFrameWnd *this,int param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  undefined1 auStackY_68 [32];
  tagRECT local_28;
  ulonglong local_18;
  
                    /* 0x5430  5839   */
  local_18 = __security_cookie ^ (ulonglong)auStackY_68;
  if (*(int *)(this + 0x138) == 0) {
    *(undefined4 *)(this + 0x138) = 1;
    uVar1 = *(uint *)(this + 0x148);
    *(uint *)(this + 0x148) = uVar1 & 0xfffffff3;
    iVar2 = 1;
    if ((uVar1 & 4) == 0) {
      iVar2 = param_1;
    }
    if ((iVar2 != 0) && (*(longlong *)(this + 0xb8) != 0)) {
      (*(code *)__guard_dispatch_icall_fptr)();
    }
    uVar3 = CWnd::GetStyle((CWnd *)this);
    if ((uVar3 >> 0xd & 1) == 0) {
      CWnd::RepositionBars((CWnd *)this,0,0xffff,0xe900,2,(tagRECT *)(this + 0xa8),(tagRECT *)0x0,1)
      ;
    }
    else {
      local_28.left = ___xmm_00007fff00007fff0000000000000000;
      local_28.top = _UNK_18011eeb4;
      local_28.right = _UNK_18011eeb8;
      local_28.bottom = _UNK_18011eebc;
      CWnd::RepositionBars((CWnd *)this,0,0xffff,0xe900,1,&local_28,&local_28,0);
      CWnd::RepositionBars((CWnd *)this,0,0xffff,0xe900,2,(tagRECT *)(this + 0xa8),&local_28,1);
      (*(code *)__guard_dispatch_icall_fptr)(this);
      _SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z
                ((HWND)this,(HWND)0x0,0,0,local_28.right - local_28.left,
                 local_28.bottom - local_28.top,0x16);
    }
    *(undefined4 *)(this + 0x138) = 0;
  }
  return;
}

//==========================================================================
// void __thiscall NotifyFloatingWindows(CFrameWnd * this, ulong param_1)
// address 1800092a0
//==========================================================================
/* public: void __cdecl CFrameWnd::NotifyFloatingWindows(unsigned long) __ptr64 */

void __thiscall CFrameWnd::NotifyFloatingWindows(CFrameWnd *this,ulong param_1)

{
  ulong uVar1;
  int iVar2;
  BOOL BVar3;
  CFrameWnd *hWnd;
  HWND hWnd_00;
  UINT uCmd;
  
                    /* 0x92a0  4654   */
  uVar1 = CWnd::GetStyle((CWnd *)this);
  if ((uVar1 >> 0x1e & 1) == 0) {
    hWnd = CWnd::GetTopLevelFrame((CWnd *)this);
  }
  else {
    hWnd = this;
  }
  if (hWnd == (CFrameWnd *)0x0) {
                    /* WARNING: Subroutine does not return */
    AfxThrowInvalidArgException();
  }
  if ((param_1 & 0xc) != 0) {
    BVar3 = _IsWindowEnabled_CWnd__QEBAHXZ((HWND)hWnd);
    if ((((param_1 & 8) == 0) && (BVar3 != 0)) && (hWnd != this)) {
      *(uint *)(this + 0x50) = *(uint *)(this + 0x50) | 0x200;
      SendMessageW(*(HWND *)(hWnd + 0x40),0x86,1,0);
      *(uint *)(this + 0x50) = *(uint *)(this + 0x50) & 0xfffffdff;
    }
    else {
      SendMessageW(*(HWND *)(hWnd + 0x40),0x86,0,0);
    }
  }
  hWnd_00 = GetDesktopWindow();
  uCmd = 5;
  while( true ) {
    hWnd_00 = GetWindow(hWnd_00,uCmd);
    if (hWnd_00 == (HWND)0x0) break;
    iVar2 = AfxIsDescendant(*(HWND__ **)(hWnd + 0x40),hWnd_00);
    if (iVar2 != 0) {
      SendMessageW(hWnd_00,0x36d,(ulonglong)param_1,0);
    }
    uCmd = 2;
  }
  return;
}

//==========================================================================
// int __thiscall OnCmdMsg(CFrameWnd * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
// address 18000b620
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual int __cdecl CFrameWnd::OnCmdMsg(unsigned int,int,void * __ptr64,struct
   AFX_CMDHANDLERINFO * __ptr64) __ptr64 */

int __thiscall
CFrameWnd::OnCmdMsg(CFrameWnd *this,uint param_1,int param_2,void *param_3,
                   AFX_CMDHANDLERINFO *param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong *plVar5;
  uint *puVar6;
  longlong *plVar7;
  CThreadSlotData *pCVar8;
  int iVar9;
  LPVOID pvVar10;
  longlong lVar11;
  AFX_MODULE_STATE *pAVar12;
  CNoTrackObject *pCVar13;
  longlong *plVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  
                    /* 0xb620  4774   */
  if (((_afxThreadData == (CThreadSlotData *)0x0) &&
      (_afxThreadData =
            (CThreadSlotData *)CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData)
      , _afxThreadData == (CThreadSlotData *)0x0)) ||
     ((__afxThreadState == 0 &&
      (__afxThreadState = CThreadSlotData::AllocSlot(_afxThreadData), __afxThreadState == 0))))
  goto LAB_1800254da;
  iVar17 = __afxThreadState;
  pCVar8 = _afxThreadData;
  EnterCriticalSection((LPCRITICAL_SECTION)(_afxThreadData + 0x28));
  if ((((iVar17 < 1) || (*(int *)(pCVar8 + 0xc) <= iVar17)) ||
      (pvVar10 = TlsGetValue(*(DWORD *)pCVar8), pvVar10 == (LPVOID)0x0)) ||
     (*(int *)((longlong)pvVar10 + 0x10) <= iVar17)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar8 + 0x28));
LAB_1800254b4:
    pCVar13 = CThreadLocal<_AFX_THREAD_STATE>::CreateObject();
    CThreadSlotData::SetValue(_afxThreadData,__afxThreadState,pCVar13);
    if (pCVar13 == (CNoTrackObject *)0x0) {
LAB_1800254da:
                    /* WARNING: Subroutine does not return */
      AfxThrowInvalidArgException();
    }
  }
  else {
    pCVar13 = *(CNoTrackObject **)(*(longlong *)((longlong)pvVar10 + 0x18) + (longlong)iVar17 * 8);
    LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar8 + 0x28));
    if (pCVar13 == (CNoTrackObject *)0x0) goto LAB_1800254b4;
  }
  uVar1 = *(undefined8 *)(pCVar13 + 0x2b8);
  *(CFrameWnd **)(pCVar13 + 0x2b8) = this;
  iVar17 = 1;
  if ((*(longlong *)(this + 0x108) != 0) &&
     (iVar9 = (*(code *)__guard_dispatch_icall_fptr)
                        (*(longlong *)(this + 0x108),param_1,param_2,param_3,param_4), iVar9 != 0))
  goto LAB_18000b72d;
  if (param_2 == -2) {
    pAVar12 = AfxGetModuleState();
    uVar16 = (*(code *)__guard_dispatch_icall_fptr)
                       (*(undefined8 *)(pAVar12 + 0x2098),this,param_1,param_3,param_4);
LAB_18000b86d:
    if (uVar16 != 0) goto LAB_18000b72d;
  }
  else {
    if (param_2 == -3) {
      uVar16 = 0;
      plVar4 = *(longlong **)((longlong)param_3 + 0x50);
      lVar11 = (*(code *)__guard_dispatch_icall_fptr)(this);
      while ((lVar11 != 0 && (uVar16 == 0))) {
        uVar15 = *(uint *)(*(longlong **)(lVar11 + 8) + 1);
        if (uVar15 != 0) {
          plVar14 = *(longlong **)(lVar11 + 8);
          do {
            if ((*(int *)((longlong)plVar14 + 0xc) == 0) || (uVar16 != 0)) break;
            if (param_1 == uVar15) {
              plVar5 = (longlong *)*plVar14;
              plVar7 = plVar5;
              if (plVar4 != (longlong *)0x0) {
                if (plVar5 == (longlong *)0x0) goto LAB_1800255a5;
                plVar7 = (longlong *)(*plVar4 - *plVar5);
                if ((longlong *)(*plVar4 - *plVar5) == (longlong *)0x0) {
                  plVar7 = (longlong *)(plVar4[1] - plVar5[1]);
                }
              }
              if (plVar7 == (longlong *)0x0) {
                *(int *)((longlong)param_3 + 8) = *(int *)((longlong)plVar14 + 0xc);
                uVar16 = 1;
              }
            }
LAB_1800255a5:
            uVar15 = *(uint *)(plVar14 + 3);
            plVar14 = plVar14 + 2;
          } while (uVar15 != 0);
        }
        lVar11 = (*(code *)__guard_dispatch_icall_fptr)();
      }
      goto LAB_18000b86d;
    }
    uVar16 = param_2;
    if (param_2 == -1) {
LAB_18000b777:
      uVar15 = 0x111;
    }
    else {
      uVar15 = (uint)param_2 >> 0x10;
      uVar16 = param_2 & 0xffff;
      if (uVar15 == 0) goto LAB_18000b777;
    }
    lVar11 = (*(code *)__guard_dispatch_icall_fptr)(this);
    while (lVar11 != 0) {
      lVar2 = *(longlong *)(*(uint **)(lVar11 + 8) + 4);
      puVar6 = *(uint **)(lVar11 + 8);
      while (lVar2 != 0) {
        if ((((*puVar6 == uVar15) && (puVar6[1] == uVar16)) && (puVar6[2] <= param_1)) &&
           (param_1 <= puVar6[3])) {
          uVar3 = *(undefined8 *)(puVar6 + 6);
          uVar15 = 1;
          uVar16 = 1;
          if (param_4 != (AFX_CMDHANDLERINFO *)0x0) {
            *(CFrameWnd **)param_4 = this;
            *(undefined8 *)(param_4 + 8) = uVar3;
            uVar16 = uVar15;
            goto LAB_18000b86d;
          }
          if (*(ulonglong *)(puVar6 + 4) < 0x30) {
            iVar9 = (int)*(ulonglong *)(puVar6 + 4);
            if (iVar9 == 0x2c) {
              (*(code *)__guard_dispatch_icall_fptr)(this,param_3);
              iVar9 = *(int *)((longlong)param_3 + 0x2c);
              *(undefined4 *)((longlong)param_3 + 0x2c) = 0;
              uVar16 = (uint)(iVar9 == 0);
              goto LAB_18000b86d;
            }
            switch(iVar9) {
            case 2:
              uVar16 = (*(code *)__guard_dispatch_icall_fptr)(this,param_1);
              goto LAB_18000b86d;
            case 0xc:
              (*(code *)__guard_dispatch_icall_fptr)(this);
              uVar16 = uVar15;
              goto LAB_18000b86d;
            case 0xd:
              (*(code *)__guard_dispatch_icall_fptr)(this,param_1);
              uVar16 = uVar15;
              goto LAB_18000b86d;
            case 0x23:
              uVar16 = (*(code *)__guard_dispatch_icall_fptr)(this);
              goto LAB_18000b86d;
            case 0x26:
              (*(code *)__guard_dispatch_icall_fptr)
                        (this,*(undefined8 *)((longlong)param_3 + 8),*(undefined8 *)param_3);
              uVar16 = uVar15;
              goto LAB_18000b86d;
            case 0x27:
              uVar16 = (*(code *)__guard_dispatch_icall_fptr)
                                 (this,*(undefined8 *)((longlong)param_3 + 8),*(undefined8 *)param_3
                                 );
              goto LAB_18000b86d;
            case 0x28:
              (*(code *)__guard_dispatch_icall_fptr)
                        (this,param_1,*(undefined8 *)((longlong)param_3 + 8),*(undefined8 *)param_3)
              ;
              uVar16 = uVar15;
              goto LAB_18000b86d;
            case 0x29:
              uVar16 = (*(code *)__guard_dispatch_icall_fptr)
                                 (this,param_1,*(undefined8 *)((longlong)param_3 + 8),
                                  *(undefined8 *)param_3);
              goto LAB_18000b86d;
            case 0x2d:
              (*(code *)__guard_dispatch_icall_fptr)(this,param_3,param_1);
              iVar9 = *(int *)((longlong)param_3 + 0x2c);
              *(undefined4 *)((longlong)param_3 + 0x2c) = 0;
              uVar16 = (uint)(iVar9 == 0);
              goto LAB_18000b86d;
            case 0x2e:
              (*(code *)__guard_dispatch_icall_fptr)(this,param_3);
              goto LAB_18000b86d;
            case 0x2f:
              uVar16 = (*(code *)__guard_dispatch_icall_fptr)(this,param_3);
              goto LAB_18000b86d;
            }
          }
          uVar16 = 0;
          goto LAB_18000b86d;
        }
        lVar2 = *(longlong *)(puVar6 + 0xc);
        puVar6 = puVar6 + 8;
      }
      lVar11 = (*(code *)__guard_dispatch_icall_fptr)();
    }
  }
  pAVar12 = AfxGetModuleState();
  if ((*(longlong *)(pAVar12 + 8) == 0) ||
     (iVar9 = (*(code *)__guard_dispatch_icall_fptr)
                        (*(longlong *)(pAVar12 + 8),param_1,param_2,param_3,param_4), iVar9 == 0)) {
    iVar17 = 0;
  }
LAB_18000b72d:
  *(undefined8 *)(pCVar13 + 0x2b8) = uVar1;
  return iVar17;
}

//==========================================================================
// void __thiscall OnEnable(CFrameWnd * this, int param_1)
// address 18000dcf0
//==========================================================================
/* protected: void __cdecl CFrameWnd::OnEnable(int) __ptr64 */

void __thiscall CFrameWnd::OnEnable(CFrameWnd *this,int param_1)

{
  HWND pHVar1;
  CWnd *pCVar2;
  HWND pHVar3;
  
                    /* 0xdcf0  4939   */
  if ((param_1 != 0) && (((byte)this[0x50] & 4) != 0)) {
    FUN_180025e3a((CWnd *)this);
    return;
  }
  pHVar1 = GetParent(*(HWND *)(this + 0x40));
  pCVar2 = CWnd::FromHandle(pHVar1);
  if (pCVar2 == (CWnd *)0x0) {
    if (param_1 == 0) {
      if (*(int *)(this + 0x118) == 0) {
        *(uint *)(this + 0x50) = *(uint *)(this + 0x50) | 0x80;
        (*(code *)__guard_dispatch_icall_fptr)(this);
      }
    }
    else {
      if ((char)*(uint *)(this + 0x50) < '\0') {
        *(uint *)(this + 0x50) = *(uint *)(this + 0x50) & 0xffffff7f;
        (*(code *)__guard_dispatch_icall_fptr)(this);
        pHVar1 = *(HWND *)(this + 0x40);
        pHVar3 = GetActiveWindow();
        if (pHVar3 == pHVar1) {
          SendMessageW(pHVar1,6,1,0);
        }
      }
      if (((byte)this[0x50] & 0x20) != 0) {
        FUN_180025e75();
        return;
      }
    }
    NotifyFloatingWindows(this,(-(uint)(param_1 != 0) & 0xfffffff0) + 0x20);
  }
  return;
}

//==========================================================================
// __int64 __thiscall OnActivateTopLevel(CFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 18000e100
//==========================================================================
/* protected: __int64 __cdecl CFrameWnd::OnActivateTopLevel(unsigned __int64,__int64) __ptr64 */

__int64 __thiscall CFrameWnd::OnActivateTopLevel(CFrameWnd *this,__uint64 param_1,__int64 param_2)

{
  CWinThread *pCVar1;
  longlong lVar2;
  undefined8 uVar3;
  
                    /* 0xe100  4684   */
  CWnd::OnActivateTopLevel((CWnd *)this,param_1,param_2);
  (*(code *)__guard_dispatch_icall_fptr)(this);
  if (*(longlong *)(this + 0xb8) != 0) {
    if (((short)param_1 == 0) || (uVar3 = 1, (short)(param_1 >> 0x10) != 0)) {
      uVar3 = 0;
    }
    (*(code *)__guard_dispatch_icall_fptr)(*(longlong *)(this + 0xb8),uVar3);
  }
  pCVar1 = AfxGetThread();
  if (*(CFrameWnd **)(pCVar1 + 0x40) == this) {
    lVar2 = *(longlong *)(this + 0x108);
    if (lVar2 == 0) {
      lVar2 = (*(code *)__guard_dispatch_icall_fptr)(this);
      lVar2 = *(longlong *)(lVar2 + 0x108);
      if (lVar2 == 0) goto LAB_18000e16e;
    }
    (*(code *)__guard_dispatch_icall_fptr)(lVar2,0,lVar2,lVar2);
  }
LAB_18000e16e:
  PostMessageW(*(HWND *)(this + 0x40),0x36a,0,0);
  return 0;
}

//==========================================================================
// ushort * __thiscall GetIconWndClass(CFrameWnd * this, ulong param_1, uint param_2)
// address 18000e2a0
//==========================================================================
/* protected: unsigned short const * __ptr64 __cdecl CFrameWnd::GetIconWndClass(unsigned
   long,unsigned int) __ptr64 */

ushort * __thiscall CFrameWnd::GetIconWndClass(CFrameWnd *this,ulong param_1,uint param_2)

{
  BOOL BVar1;
  HINSTANCE__ *hInstance;
  HICON pHVar2;
  AFX_MODULE_STATE *pAVar3;
  ushort *puVar4;
  tagWNDCLASSW local_a8;
  undefined1 local_58 [48];
  ulong local_28;
  LPCWSTR local_18;
  
                    /* 0xe2a0  3341   */
  hInstance = AfxFindResourceHandle((ushort *)((ulonglong)param_2 & 0xffff),(ushort *)0xe);
  pHVar2 = LoadIconW(hInstance,(LPCWSTR)((ulonglong)param_2 & 0xffff));
  if (pHVar2 != (HICON)0x0) {
    memset(local_58,0,0x50);
    local_28 = param_1;
    (*(code *)__guard_dispatch_icall_fptr)(this,local_58);
    if (local_18 != (LPCWSTR)0x0) {
      pAVar3 = AfxGetModuleState();
      BVar1 = GetClassInfoW(*(HINSTANCE *)(pAVar3 + 0x10),local_18,&local_a8);
      if ((BVar1 != 0) && (local_a8.hIcon != pHVar2)) {
        puVar4 = AfxRegisterWndClass(local_a8.style,local_a8.hCursor,local_a8.hbrBackground,pHVar2);
        return puVar4;
      }
    }
  }
  return (ushort *)0x0;
}

//==========================================================================
// int __thiscall Create(CFrameWnd * this, ushort * param_1, ushort * param_2, ulong param_3, tagRECT * param_4, CWnd * param_5, ushort * param_6, ulong param_7, CCreateContext * param_8)
// address 18000ec20
//==========================================================================
/* public: int __cdecl CFrameWnd::Create(unsigned short const * __ptr64,unsigned short const *
   __ptr64,unsigned long,struct tagRECT const & __ptr64,class CWnd * __ptr64,unsigned short const *
   __ptr64,unsigned long,struct CCreateContext * __ptr64) __ptr64 */

int __thiscall
CFrameWnd::Create(CFrameWnd *this,ushort *param_1,ushort *param_2,ulong param_3,tagRECT *param_4,
                 CWnd *param_5,ushort *param_6,ulong param_7,CCreateContext *param_8)

{
  int iVar1;
  HINSTANCE__ *hInstance;
  HMENU hMenu;
  HWND__ *pHVar2;
  
                    /* 0xec20  2100   */
  hMenu = (HMENU)0x0;
  if (param_6 != (ushort *)0x0) {
    hInstance = AfxFindResourceHandle(param_6,(ushort *)0x4);
    hMenu = LoadMenuW(hInstance,(LPCWSTR)param_6);
    if (hMenu == (HMENU)0x0) {
      (*(code *)__guard_dispatch_icall_fptr)(this);
      return 0;
    }
  }
  CString::operator=((CString *)(this + 0x130),param_2);
  if (param_5 == (CWnd *)0x0) {
    pHVar2 = (HWND__ *)0x0;
  }
  else {
    pHVar2 = *(HWND__ **)(param_5 + 0x40);
  }
  iVar1 = CWnd::CreateEx((CWnd *)this,param_7,param_1,param_2,param_3,param_4->left,param_4->top,
                         param_4->right - param_4->left,param_4->bottom - param_4->top,pHVar2,hMenu,
                         param_8);
  if (iVar1 != 0) {
    return 1;
  }
  if (hMenu != (HMENU)0x0) {
    DestroyMenu(hMenu);
  }
  return 0;
}

//==========================================================================
// void __thiscall OnIdleUpdateCmdUI(CFrameWnd * this)
// address 18000fda0
//==========================================================================
/* protected: void __cdecl CFrameWnd::OnIdleUpdateCmdUI(void) __ptr64 */

void __thiscall CFrameWnd::OnIdleUpdateCmdUI(CFrameWnd *this)

{
  uint uVar1;
  
                    /* 0xfda0  5068   */
  uVar1 = *(uint *)(this + 0x148);
  if ((uVar1 & 1) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(this,*(undefined8 *)(this + 0x128));
    uVar1 = *(uint *)(this + 0x148);
  }
  if ((uVar1 & 2) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(this,1);
    uVar1 = *(uint *)(this + 0x148);
  }
  if ((uVar1 & 8) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(this,uVar1 & 4);
    UpdateWindow(*(HWND *)(this + 0x40));
  }
  if (*(uint *)(this + 0x100) != *(uint *)(this + 0x104)) {
    SendMessageW(*(HWND *)(this + 0x40),0x362,(ulonglong)*(uint *)(this + 0x100),0);
  }
  *(undefined4 *)(this + 0x148) = 0;
  return;
}

//==========================================================================
// void __thiscall ExitHelpMode(CFrameWnd * this)
// address 1800124e0
//==========================================================================
/* public: virtual void __cdecl CFrameWnd::ExitHelpMode(void) __ptr64 */

void __thiscall CFrameWnd::ExitHelpMode(CFrameWnd *this)

{
  BOOL BVar1;
  HWND pHVar2;
  CFrameWnd *pCVar3;
  tagMSG local_38;
  
                    /* 0x124e0  2750   */
  if (*(int *)(this + 0x9c) != 0) {
    BVar1 = PeekMessageW(&local_38,*(HWND *)(this + 0x40),0x367,0x367,3);
    if (BVar1 == 0) {
      PostMessageW(*(HWND *)(this + 0x40),0x367,0,0);
    }
    pHVar2 = GetCapture();
    if (pHVar2 == *(HWND *)(this + 0x40)) {
      ReleaseCapture();
    }
    pCVar3 = CWnd::GetTopLevelFrame((CWnd *)this);
    *(undefined4 *)(this + 0x9c) = 0;
    *(undefined4 *)(pCVar3 + 0x9c) = 0;
    PostMessageW(*(HWND *)(this + 0x40),0x36a,0,0);
  }
  return;
}

//==========================================================================
// int __thiscall IsFloating(CControlBar * this)
// address 180013d30
//==========================================================================
/* public: int __cdecl CControlBar::IsFloating(void)const __ptr64 */

int __thiscall CControlBar::IsFloating(CControlBar *this)

{
  int iVar1;
  int iVar2;
  
                    /* 0x13d30  4363   */
  iVar1 = (*(code *)__guard_dispatch_icall_fptr)();
  iVar2 = 0;
  if (iVar1 == 0) {
    if ((*(longlong *)(this + 0xc0) != 0) && (*(int *)(*(longlong *)(this + 0xc0) + 0xd0) != 0)) {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = *(int *)(this + 0xd0);
  }
  return iVar2;
}

//==========================================================================
// int __thiscall PreTranslateMessage(CFrameWnd * this, tagMSG * param_1)
// address 1800161b0
//==========================================================================
/* public: virtual int __cdecl CFrameWnd::PreTranslateMessage(struct tagMSG * __ptr64) __ptr64 */

int __thiscall CFrameWnd::PreTranslateMessage(CFrameWnd *this,tagMSG *param_1)

{
  int iVar1;
  int iVar2;
  HACCEL hAccTable;
  
                    /* 0x161b0  5704   */
  if ((param_1->message == 0x201) || (param_1->message == 0xa1)) {
    AfxCancelModes(param_1->hwnd);
  }
  iVar1 = 0;
  if (*(longlong *)(*(longlong *)(this + 0x38) + 0x2078) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(param_1,this);
  }
  if ((*(longlong *)(this + 0xb8) != 0) &&
     (iVar2 = (*(code *)__guard_dispatch_icall_fptr)(*(longlong *)(this + 0xb8),param_1), iVar2 != 0
     )) {
    return 1;
  }
  if (param_1->message - 0x100 < 9) {
    hAccTable = (HACCEL)(*(code *)__guard_dispatch_icall_fptr)(this);
    if ((hAccTable != (HACCEL)0x0) &&
       (iVar2 = TranslateAcceleratorW(*(HWND *)(this + 0x40),hAccTable,param_1), iVar2 != 0)) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

//==========================================================================
// void __thiscall OnEnterIdle(CFrameWnd * this, uint param_1, CWnd * param_2)
// address 180016470
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* protected: void __cdecl CFrameWnd::OnEnterIdle(unsigned int,class CWnd * __ptr64) __ptr64 */

void __thiscall CFrameWnd::OnEnterIdle(CFrameWnd *this,uint param_1,CWnd *param_2)

{
  BOOL BVar1;
  CNoTrackObject *pCVar2;
  tagMSG local_38;
  
  while (BVar1 = PeekMessageW(&local_38,(HWND)0x0,0x121,0x121,1), BVar1 != 0) {
    DispatchMessageW(&local_38);
  }
  if (((_afxThreadData == (CThreadSlotData *)0x0) &&
      (_afxThreadData =
            (CThreadSlotData *)CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData)
      , _afxThreadData == (CThreadSlotData *)0x0)) ||
     ((__afxThreadState == 0 &&
      (__afxThreadState = CThreadSlotData::AllocSlot(_afxThreadData), __afxThreadState == 0)))) {
LAB_180027fdc:
                    /* WARNING: Subroutine does not return */
    AfxThrowInvalidArgException();
  }
  pCVar2 = CThreadSlotData::GetThreadValue(_afxThreadData,__afxThreadState);
  if (pCVar2 == (CNoTrackObject *)0x0) {
    pCVar2 = CThreadLocal<_AFX_THREAD_STATE>::CreateObject();
    CThreadSlotData::SetValue(_afxThreadData,__afxThreadState,pCVar2);
    if (pCVar2 == (CNoTrackObject *)0x0) goto LAB_180027fdc;
  }
  (*(code *)__guard_dispatch_icall_fptr)
            (this,*(undefined4 *)(pCVar2 + 0x68),*(undefined8 *)(pCVar2 + 0x70),
             *(undefined8 *)(pCVar2 + 0x78));
  if ((param_1 == 2) && (*(uint *)(this + 0x100) != *(uint *)(this + 0x104))) {
    SendMessageW(*(HWND *)(this + 0x40),0x362,(ulonglong)*(uint *)(this + 0x100),0);
  }
  return;
}

//==========================================================================
// int __thiscall OnCommand(CFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 18001a4f0
//==========================================================================
/* protected: virtual int __cdecl CFrameWnd::OnCommand(unsigned __int64,__int64) __ptr64 */

int __thiscall CFrameWnd::OnCommand(CFrameWnd *this,__uint64 param_1,__int64 param_2)

{
  uint uVar1;
  int iVar2;
  CFrameWnd *pCVar3;
  LRESULT LVar4;
  
                    /* 0x1a4f0  4784   */
  uVar1 = (uint)param_1 & 0xffff;
  pCVar3 = CWnd::GetTopLevelFrame((CWnd *)this);
  if (((*(int *)(pCVar3 + 0x9c) == 0) || (param_2 != 0)) || (uVar1 - 0xe145 < 3)) {
    iVar2 = CWnd::OnCommand((CWnd *)this,param_1,param_2);
  }
  else {
    LVar4 = SendMessageW(*(HWND *)(this + 0x40),0x365,0,(ulonglong)(uVar1 + 0x10000));
    if (LVar4 == 0) {
      SendMessageW(*(HWND *)(this + 0x40),0x111,0xe147,0);
    }
    iVar2 = 1;
  }
  return iVar2;
}

//==========================================================================
// void __thiscall OnUpdateFrameTitle(CFrameWnd * this, int param_1)
// address 18001a6c0
//==========================================================================
/* public: virtual void __cdecl CFrameWnd::OnUpdateFrameTitle(int) __ptr64 */

void __thiscall CFrameWnd::OnUpdateFrameTitle(CFrameWnd *this,int param_1)

{
  ulong uVar1;
  int iVar2;
  longlong lVar3;
  ushort *puVar4;
  
                    /* 0x1a6c0  5524   */
  uVar1 = CWnd::GetStyle((CWnd *)this);
  if (((uVar1 >> 0xf & 1) != 0) &&
     ((*(longlong *)(this + 0xb8) == 0 ||
      (iVar2 = (*(code *)__guard_dispatch_icall_fptr)(), iVar2 == 0)))) {
    lVar3 = (*(code *)__guard_dispatch_icall_fptr)(this);
    if ((param_1 == 0) || (lVar3 == 0)) {
      puVar4 = (ushort *)0x0;
    }
    else {
      puVar4 = *(ushort **)(lVar3 + 0x40);
    }
    UpdateFrameTitleForDocument(this,puVar4);
  }
  return;
}

//==========================================================================
// void __thiscall UpdateFrameTitleForDocument(CFrameWnd * this, ushort * param_1)
// address 18001a730
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl CFrameWnd::UpdateFrameTitleForDocument(unsigned short const * __ptr64)
   __ptr64 */

void __thiscall CFrameWnd::UpdateFrameTitleForDocument(CFrameWnd *this,ushort *param_1)

{
  ulong uVar1;
  undefined1 auStack_88 [32];
  ushort *local_68;
  undefined8 local_60;
  wchar_t local_58 [32];
  ulonglong local_18;
  
                    /* 0x1a730  6770   */
  local_60 = 0xfffffffffffffffe;
  local_18 = __security_cookie ^ (ulonglong)auStack_88;
  local_68 = (ushort *)_afxPchNil;
  uVar1 = CWnd::GetStyle((CWnd *)this);
  if ((uVar1 >> 0xe & 1) == 0) {
    CString::operator+=((CString *)&local_68,(CString *)(this + 0x130));
    if (param_1 != (ushort *)0x0) {
      CString::operator+=((CString *)&local_68,(ushort *)L" - ");
      CString::operator+=((CString *)&local_68,param_1);
      if (0 < *(int *)(this + 0x84)) {
        swprintf_s(local_58,0x20,L":%d");
        CString::operator+=((CString *)&local_68,(ushort *)local_58);
      }
    }
  }
  else {
    if (param_1 != (ushort *)0x0) {
      CString::operator+=((CString *)&local_68,param_1);
      if (0 < *(int *)(this + 0x84)) {
        swprintf_s(local_58,0x20,L":%d");
        CString::operator+=((CString *)&local_68,(ushort *)local_58);
      }
      CString::operator+=((CString *)&local_68,(ushort *)L" - ");
    }
    CString::operator+=((CString *)&local_68,(CString *)(this + 0x130));
  }
  AfxSetWindowText(*(HWND__ **)(this + 0x40),local_68);
  CString::~CString((CString *)&local_68);
  return;
}

//==========================================================================
// void __thiscall OnUpdateKeyIndicator(CFrameWnd * this, CCmdUI * param_1)
// address 18001b320
//==========================================================================
/* protected: void __cdecl CFrameWnd::OnUpdateKeyIndicator(class CCmdUI * __ptr64) __ptr64 */

void __thiscall CFrameWnd::OnUpdateKeyIndicator(CFrameWnd *this,CCmdUI *param_1)

{
  SHORT SVar1;
  int iVar2;
  uint uVar3;
  
                    /* 0x1b320  5530   */
  iVar2 = *(int *)(param_1 + 8);
  uVar3 = 1;
  if (iVar2 == 0xe701) {
    iVar2 = 0x14;
  }
  else if (iVar2 == 0xe702) {
    iVar2 = 0x90;
  }
  else if (iVar2 == 0xe703) {
    iVar2 = 0x91;
  }
  else {
    if (iVar2 != 0xe706) {
      *(undefined4 *)(param_1 + 0x2c) = 1;
      return;
    }
    iVar2 = 0x15;
    if (DAT_180149380 == 0) {
      uVar3 = 0x8000;
    }
  }
  SVar1 = GetKeyState(iVar2);
  (*(code *)__guard_dispatch_icall_fptr)(param_1,(int)SVar1 & uVar3);
  return;
}

//==========================================================================
// int __thiscall OnSetCursor(CFrameWnd * this, CWnd * param_1, uint param_2, uint param_3)
// address 18001b910
//==========================================================================
/* protected: int __cdecl CFrameWnd::OnSetCursor(class CWnd * __ptr64,unsigned int,unsigned int)
   __ptr64 */

int __thiscall CFrameWnd::OnSetCursor(CFrameWnd *this,CWnd *param_1,uint param_2,uint param_3)

{
  int iVar1;
  CFrameWnd *pCVar2;
  __int64 _Var3;
  
                    /* 0x1b910  5387   */
  pCVar2 = CWnd::GetTopLevelFrame((CWnd *)this);
  if (*(int *)(pCVar2 + 0x9c) == 0) {
    _Var3 = CWnd::Default((CWnd *)this);
    iVar1 = (int)_Var3;
  }
  else {
    SetCursor(DAT_180149358);
    iVar1 = 1;
  }
  return iVar1;
}

//==========================================================================
// void __thiscall SetSize(CArray<HWND__**,HWND__**> * this, __int64 param_1, __int64 param_2)
// address 18001e45c
//==========================================================================
/* public: void __cdecl CArray<struct HWND__ * __ptr64,struct HWND__ *
   __ptr64>::SetSize(__int64,__int64) __ptr64 */

void __thiscall
CArray<HWND__**,HWND__**>::SetSize
          (CArray<HWND__**,HWND__**> *this,__int64 param_1,__int64 param_2)

{
  longlong lVar1;
  HWND__ **ppHVar2;
  longlong lVar3;
  longlong lVar4;
  void *pvVar5;
  ulonglong uVar6;
  
  if (param_1 < 0) goto LAB_18001e4db;
  pvVar5 = *(void **)(this + 8);
  if (param_1 == 0) {
    if (pvVar5 != (void *)0x0) {
      free(pvVar5);
      *(undefined8 *)(this + 8) = 0;
    }
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x10) = 0;
  }
  else {
    if (pvVar5 == (void *)0x0) {
      if (0x1fffffffffffffff < (ulonglong)param_1) {
LAB_18001e4db:
                    /* WARNING: Subroutine does not return */
        AfxThrowInvalidArgException();
      }
      ppHVar2 = operator_new(param_1 << 3);
      *(HWND__ ***)(this + 8) = ppHVar2;
      ConstructElements<HWND__**>(ppHVar2,param_1);
      *(__int64 *)(this + 0x18) = param_1;
    }
    else {
      lVar1 = *(longlong *)(this + 0x18);
      if (lVar1 < param_1) {
        lVar4 = *(longlong *)(this + 0x20);
        if (*(longlong *)(this + 0x20) == 0) {
          lVar3 = *(longlong *)(this + 0x10) / 8;
          lVar4 = 4;
          if ((3 < lVar3) && (lVar4 = lVar3, 0x400 < lVar3)) {
            lVar4 = 0x400;
          }
        }
        uVar6 = param_1;
        if (param_1 < lVar4 + lVar1) {
          uVar6 = lVar4 + lVar1;
        }
        if ((lVar1 <= (longlong)uVar6) && (uVar6 < 0x2000000000000000)) {
          pvVar5 = operator_new(uVar6 << 3);
          memcpy(pvVar5,*(void **)(this + 8),*(longlong *)(this + 0x10) << 3);
          ConstructElements<HWND__**>
                    ((HWND__ **)((longlong)pvVar5 + *(longlong *)(this + 0x10) * 8),
                     param_1 - *(longlong *)(this + 0x10));
          free(*(void **)(this + 8));
          *(void **)(this + 8) = pvVar5;
          *(__int64 *)(this + 0x10) = param_1;
          *(ulonglong *)(this + 0x18) = uVar6;
          return;
        }
        goto LAB_18001e4db;
      }
      lVar1 = *(longlong *)(this + 0x10);
      if (lVar1 < param_1) {
        ConstructElements<HWND__**>
                  ((HWND__ **)((longlong)pvVar5 + lVar1 * 8),param_1 - lVar1);
      }
    }
    *(__int64 *)(this + 0x10) = param_1;
  }
  return;
}

//==========================================================================
// void __thiscall OnSysCommand(CFrameWnd * this, uint param_1, __int64 param_2)
// address 18001f000
//==========================================================================
/* protected: void __cdecl CFrameWnd::OnSysCommand(unsigned int,__int64) __ptr64 */

void __thiscall CFrameWnd::OnSysCommand(CFrameWnd *this,uint param_1,__int64 param_2)

{
  CFrameWnd *pCVar1;
  LRESULT LVar2;
  uint uVar3;
  
                    /* 0x1f000  5468   */
  pCVar1 = CWnd::GetTopLevelFrame((CWnd *)this);
  uVar3 = param_1 & 0xfff0;
  if ((*(int *)(pCVar1 + 0x9c) == 0) ||
     ((((((uVar3 != 0xf000 && (uVar3 != 0xf010)) && (uVar3 != 0xf020)) &&
        ((uVar3 != 0xf030 && (uVar3 != 0xf040)))) &&
       ((uVar3 != 0xf050 && ((uVar3 != 0xf060 && (uVar3 != 0xf120)))))) && (uVar3 != 0xf130)))) {
    CWnd::Default((CWnd *)this);
  }
  else {
    LVar2 = SendMessageW(*(HWND *)(this + 0x40),0x365,0,(ulonglong)((uVar3 - 0xf000 >> 4) + 0x1ef00)
                        );
    if (LVar2 == 0) {
      SendMessageW(*(HWND *)(this + 0x40),0x111,0xe147,0);
    }
  }
  return;
}

//==========================================================================
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 180021af5
//==========================================================================
undefined * `CFrameWnd::~CFrameWnd'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return &DAT_180002900;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180021b37
//==========================================================================
void `CFrameWnd::CFrameWnd'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CPtrList::~CPtrList((CPtrList *)(*(longlong *)(param_2 + 0x40) + 0xc0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180021b50
//==========================================================================
void `CFrameWnd::CFrameWnd'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x130));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021b94
//==========================================================================
void `CFrameWnd::DestroyDockBars'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CPtrList::~CPtrList((CPtrList *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021e36
//==========================================================================
void `CFrameWnd::BeginModalState'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CArray<HWND__**,HWND__**>::~CArray<HWND__**,HWND__**>
            ((CArray<HWND__**,HWND__**> *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022a3b
//==========================================================================
void `CFrameWnd::UpdateFrameTitleForDocument'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003a2e2
//==========================================================================
void `CFrameWnd::CreateObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003b584
//==========================================================================
void `CFrameWnd::OnToolTipText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}
