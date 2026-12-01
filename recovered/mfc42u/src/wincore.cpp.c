// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): wincore.cpp
// Functions: 60
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall s_alloc''(void)
// address 180001140
//==========================================================================
void `dynamic_initializer_for_'CTempWnd::s_alloc__(void)

{
  CFixedAlloc::CFixedAlloc(&CTempWnd::s_alloc,0x80,0x40);
  atexit(`dynamic_atexit_destructor_for_'CTempWnd::s_alloc__);
  return;
}

//==========================================================================
// undefined __fastcall s_alloc''(void)
// address 180001170
//==========================================================================
void `dynamic_atexit_destructor_for_'CTempWnd::s_alloc__(void)

{
  CFixedAlloc::~CFixedAlloc(&CTempWnd::s_alloc);
  return;
}

//==========================================================================
// undefined __fastcall m_nMsgDragList''(void)
// address 180001790
//==========================================================================
void `dynamic_initializer_for_'CWnd::m_nMsgDragList__(void)

{
  CWnd::m_nMsgDragList = RegisterWindowMessageW(L"commctrl_DragListMsg");
  return;
}

//==========================================================================
// undefined __fastcall wndBottom''(void)
// address 1800017c0
//==========================================================================
void `dynamic_initializer_for_'CWnd::wndBottom__(void)

{
  CWnd::CWnd(&CWnd::wndBottom,(HWND__ *)&DAT_00000001);
  atexit(`dynamic_atexit_destructor_for_'CWnd::wndBottom__);
  return;
}

//==========================================================================
// undefined __fastcall wndNoTopMost''(void)
// address 1800017f0
//==========================================================================
void `dynamic_initializer_for_'CWnd::wndNoTopMost__(void)

{
  CWnd::CWnd(&CWnd::wndNoTopMost,(HWND__ *)0xfffffffffffffffe);
  atexit(`dynamic_atexit_destructor_for_'CWnd::wndNoTopMost__);
  return;
}

//==========================================================================
// undefined __fastcall wndTop''(void)
// address 180001820
//==========================================================================
void `dynamic_initializer_for_'CWnd::wndTop__(void)

{
  CWnd::CWnd(&CWnd::wndTop,(HWND__ *)0x0);
  atexit(`dynamic_atexit_destructor_for_'CWnd::wndTop__);
  return;
}

//==========================================================================
// undefined __fastcall wndTopMost''(void)
// address 180001850
//==========================================================================
void `dynamic_initializer_for_'CWnd::wndTopMost__(void)

{
  CWnd::CWnd(&CWnd::wndTopMost,(HWND__ *)0xffffffffffffffff);
  atexit(`dynamic_atexit_destructor_for_'CWnd::wndTopMost__);
  return;
}

//==========================================================================
// void __cdecl AfxRepositionWindow(AFX_SIZEPARENTPARAMS * param_1, HWND__ * param_2, tagRECT * param_3)
// address 180005510
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl AfxRepositionWindow(struct AFX_SIZEPARENTPARAMS * __ptr64,struct HWND__ *
   __ptr64,struct tagRECT const * __ptr64) */

void __cdecl AfxRepositionWindow(AFX_SIZEPARENTPARAMS *param_1,HWND__ *param_2,tagRECT *param_3)

{
  int Y;
  BOOL BVar1;
  int cy;
  HWND hWnd;
  HDWP pvVar2;
  int cx;
  undefined1 auStackY_78 [32];
  undefined1 local_38 [16];
  ulonglong local_28;
  
                    /* 0x5510  1538   */
  local_28 = __security_cookie ^ (ulonglong)auStackY_78;
  hWnd = GetParent(param_2);
  if ((param_1 == (AFX_SIZEPARENTPARAMS *)0x0) || (*(longlong *)param_1 != 0)) {
    GetWindowRect(param_2,(LPRECT)local_38);
    ScreenToClient(hWnd,(LPPOINT)local_38);
    ScreenToClient(hWnd,(LPPOINT)(local_38 + 8));
    BVar1 = EqualRect((RECT *)local_38,param_3);
    if (BVar1 == 0) {
      Y = param_3->top;
      cy = param_3->bottom - Y;
      cx = param_3->right - param_3->left;
      if (param_1 == (AFX_SIZEPARENTPARAMS *)0x0) {
        SetWindowPos(param_2,(HWND)0x0,param_3->left,Y,cx,cy,0x14);
      }
      else {
        pvVar2 = DeferWindowPos(*(HDWP *)param_1,param_2,(HWND)0x0,param_3->left,Y,cx,cy,0x14);
        *(HDWP *)param_1 = pvVar2;
      }
    }
  }
  return;
}

//==========================================================================
// int __thiscall PreTranslateMessage(CWnd * this, tagMSG * param_1)
// address 180005ba0
//==========================================================================
/* public: virtual int __cdecl CWnd::PreTranslateMessage(struct tagMSG * __ptr64) __ptr64 */

int __thiscall CWnd::PreTranslateMessage(CWnd *this,tagMSG *param_1)

{
                    /* 0x5ba0  5712   */
  if (*(longlong *)(*(longlong *)(this + 0x38) + 0x2078) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(param_1,this);
  }
  return 0;
}

//==========================================================================
// void __thiscall OnDestroy(CWnd * this)
// address 180005d20
//==========================================================================
/* protected: void __cdecl CWnd::OnDestroy(void) __ptr64 */

void __thiscall CWnd::OnDestroy(CWnd *this)

{
                    /* 0x5d20  4860   */
  if (*(longlong *)(this + 0x70) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(*(longlong *)(this + 0x70),1);
  }
  *(undefined8 *)(this + 0x70) = 0;
  Default(this);
  return;
}

//==========================================================================
// void __thiscall OnNcDestroy(CWnd * this)
// address 180005d50
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl CWnd::OnNcDestroy(void) __ptr64 */

void __thiscall CWnd::OnNcDestroy(CWnd *this)

{
  HWND hWnd;
  int iVar1;
  CWinThread *pCVar2;
  LONG_PTR LVar3;
  LONG_PTR LVar4;
  longlong *plVar5;
  AFX_MODULE_STATE *pAVar6;
  _AFX_THREAD_STATE *p_Var7;
  CThreadLocal<_AFX_THREAD_STATE> *this_00;
  undefined1 auStack_78 [32];
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 local_48;
  ulonglong local_18;
  
                    /* 0x5d50  5195   */
  local_18 = __security_cookie ^ (ulonglong)auStack_78;
  pCVar2 = AfxGetThread();
  if (pCVar2 == (CWinThread *)0x0) goto LAB_180005d8d;
  if (*(CWnd **)(pCVar2 + 0x40) == this) {
    pAVar6 = AfxGetModuleState();
    if (pAVar6[0x28] == (AFX_MODULE_STATE)0x0) {
      pAVar6 = AfxGetModuleState();
      if (pCVar2 == *(CWinThread **)(pAVar6 + 8)) {
        iVar1 = AfxOleCanExitApp();
        if (iVar1 == 0) goto LAB_180005e7d;
      }
      AfxPostQuitMessage(0);
    }
LAB_180005e7d:
    *(undefined8 *)(pCVar2 + 0x40) = 0;
  }
  if (*(CWnd **)(pCVar2 + 0x48) == this) {
    *(undefined8 *)(pCVar2 + 0x48) = 0;
  }
LAB_180005d8d:
  if (*(longlong *)(this + 0x68) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
    *(undefined8 *)(this + 0x68) = 0;
  }
  this_00 = *(CThreadLocal<_AFX_THREAD_STATE> **)(this + 0x70);
  if (this_00 != (CThreadLocal<_AFX_THREAD_STATE> *)0x0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  *(undefined8 *)(this + 0x70) = 0;
  if (((byte)this[0x50] & 1) != 0) {
    p_Var7 = CThreadLocal<_AFX_THREAD_STATE>::GetData(this_00);
    if ((*(longlong *)(p_Var7 + 0x2c8) != 0) &&
       (hWnd = *(HWND *)(*(longlong *)(p_Var7 + 0x2c8) + 0x40), hWnd != (HWND)0x0)) {
      memset(&local_58,0,0x40);
      local_50 = *(undefined8 *)(this + 0x40);
      local_58 = 0x38;
      local_54 = 1;
      local_48 = local_50;
      ::SendMessageW(hWnd,0x433,0,(LPARAM)&local_58);
    }
  }
  LVar3 = GetWindowLongPtrW(*(HWND *)(this + 0x40),-4);
  Default(this);
  LVar4 = GetWindowLongPtrW(*(HWND *)(this + 0x40),-4);
  if (LVar4 == LVar3) {
    plVar5 = (longlong *)(*(code *)__guard_dispatch_icall_fptr)(this);
    if (*plVar5 != 0) {
      SetWindowLongPtrW(*(HWND *)(this + 0x40),-4,*plVar5);
    }
  }
  Detach(this);
  (*(code *)__guard_dispatch_icall_fptr)(this);
  return;
}

//==========================================================================
// void __thiscall RepositionBars(CWnd * this, uint param_1, uint param_2, uint param_3, uint param_4, tagRECT * param_5, tagRECT * param_6, int param_7)
// address 180007500
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl CWnd::RepositionBars(unsigned int,unsigned int,unsigned int,unsigned
   int,struct tagRECT * __ptr64,struct tagRECT const * __ptr64,int) __ptr64 */

void __thiscall
CWnd::RepositionBars
          (CWnd *this,uint param_1,uint param_2,uint param_3,uint param_4,tagRECT *param_5,
          tagRECT *param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  HWND hWnd;
  CWnd *pCVar4;
  HWND__ *pHVar5;
  undefined1 auStack_88 [32];
  uint local_68;
  uint local_64;
  LPRECT local_60;
  HDWP local_58;
  tagRECT local_50;
  LONG local_40;
  LONG local_3c;
  int local_38;
  ulonglong local_30;
  
                    /* 0x7500  5990   */
  local_30 = __security_cookie ^ (ulonglong)auStack_88;
  pHVar5 = (HWND__ *)0x0;
  local_3c = 0;
  local_40 = 0;
  local_60 = param_5;
  local_38 = param_7;
  local_68 = param_2;
  local_64 = param_1;
  if (param_6 == (tagRECT *)0x0) {
    ::GetClientRect(*(HWND *)(this + 0x40),&local_50);
  }
  else {
    local_50.left = param_6->left;
    local_50.top = param_6->top;
    local_50.right = param_6->right;
    local_50.bottom = param_6->bottom;
  }
  if (param_4 == 1) {
    local_58 = (HDWP)0x0;
  }
  else {
    local_58 = BeginDeferWindowPos(8);
  }
  hWnd = ::GetTopWindow(*(HWND *)(this + 0x40));
  uVar2 = local_64;
  uVar1 = local_68;
  if (hWnd != (HWND)0x0) {
    do {
      uVar3 = ::GetDlgCtrlID(hWnd);
      uVar3 = uVar3 & 0xffff;
      pCVar4 = FromHandlePermanent(hWnd);
      if (uVar3 == param_3) {
        pHVar5 = hWnd;
      }
      else if (((uVar2 <= uVar3) && (uVar3 <= uVar1)) && (pCVar4 != (CWnd *)0x0)) {
        ::SendMessageW(hWnd,0x361,0,(LPARAM)&local_58);
      }
      hWnd = ::GetWindow(hWnd,2);
    } while (hWnd != (HWND)0x0);
    param_5 = local_60;
  }
  if (param_4 == 1) {
    if (param_7 == 0) {
      param_5->top = 0;
      param_5->left = 0;
      param_5->right = local_40;
      param_5->bottom = local_3c;
    }
    else {
      CopyRect(param_5,&local_50);
    }
  }
  else {
    if ((param_3 != 0) && (pHVar5 != (HWND__ *)0x0)) {
      pCVar4 = FromHandle(pHVar5);
      if (param_4 == 2) {
        local_50.left = local_50.left + param_5->left;
        local_50.top = local_50.top + param_5->top;
        local_50.right = local_50.right - param_5->right;
        local_50.bottom = local_50.bottom - param_5->bottom;
      }
      (*(code *)__guard_dispatch_icall_fptr)(pCVar4,&local_50,0);
      AfxRepositionWindow((AFX_SIZEPARENTPARAMS *)&local_58,pHVar5,&local_50);
    }
    if (local_58 != (HDWP)0x0) {
      EndDeferWindowPos(local_58);
    }
  }
  return;
}

//==========================================================================
// int __thiscall OnChildNotify(CWnd * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4)
// address 180007760
//==========================================================================
/* protected: virtual int __cdecl CWnd::OnChildNotify(unsigned int,unsigned __int64,__int64,__int64
   * __ptr64) __ptr64 */

int __thiscall
CWnd::OnChildNotify(CWnd *this,uint param_1,__uint64 param_2,__int64 param_3,__int64 *param_4)

{
  int iVar1;
  LRESULT LVar2;
  
                    /* 0x7760  4752   */
  if (*(longlong *)(this + 0x78) == 0) {
    iVar1 = ReflectChildNotify(this,param_1,param_2,param_3,param_4);
  }
  else {
    LVar2 = ::SendMessageW(*(HWND *)(this + 0x40),param_1 + 0x2000,param_2,param_3);
    if ((6 < param_1 - 0x132) || (iVar1 = 0, LVar2 != 0)) {
      if (param_4 != (__int64 *)0x0) {
        *param_4 = LVar2;
      }
      iVar1 = 1;
    }
  }
  return iVar1;
}

//==========================================================================
// int __thiscall ReflectChildNotify(CWnd * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4)
// address 180007790
//==========================================================================
/* protected: int __cdecl CWnd::ReflectChildNotify(unsigned int,unsigned __int64,__int64,__int64 *
   __ptr64) __ptr64 */

int __thiscall
CWnd::ReflectChildNotify(CWnd *this,uint param_1,__uint64 param_2,__int64 param_3,__int64 *param_4)

{
  int iVar1;
  uint uVar2;
  __int64 *local_28;
  __uint64 local_20;
  uint local_18;
  
                    /* 0x7790  5861   */
  if (param_1 < 0x2b) {
LAB_180007832:
    local_18 = param_1 - 0x132;
    if (local_18 < 7) {
      local_20 = param_2;
      uVar2 = OnWndMsg(this,0xbc19,0,(__int64)&local_28,param_4);
      return -(uint)(*param_4 != 0) & uVar2;
    }
    return 0;
  }
  if (0x2f < param_1) {
    if (param_1 == 0x4e) {
      local_28 = param_4;
      local_20 = param_3;
      iVar1 = CCmdTarget::OnCmdMsg
                        ((CCmdTarget *)this,0,*(ushort *)(param_3 + 0x10) | 0xbc4e0000,&local_28,
                         (AFX_CMDHANDLERINFO *)0x0);
      return iVar1;
    }
    if (param_1 == 0x111) {
      iVar1 = CCmdTarget::OnCmdMsg
                        ((CCmdTarget *)this,0,(ushort)(param_2 >> 0x10) | 0xbd110000,(void *)0x0,
                         (AFX_CMDHANDLERINFO *)0x0);
      if (iVar1 == 0) {
        return 0;
      }
      if (param_4 == (__int64 *)0x0) {
        return 1;
      }
      *param_4 = 1;
      return 1;
    }
    if ((param_1 != 0x39) && ((param_1 < 0x114 || ((param_1 != 0x210 && (0x115 < param_1))))))
    goto LAB_180007832;
  }
  iVar1 = OnWndMsg(this,param_1 + 0xbc00,param_2,param_3,param_4);
  return iVar1;
}

//==========================================================================
// __int64 __cdecl _AfxActivationWndProc(HWND__ * param_1, uint param_2, __uint64 param_3, __int64 param_4)
// address 180007d00
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* __int64 __cdecl _AfxActivationWndProc(struct HWND__ * __ptr64,unsigned int,unsigned
   __int64,__int64) */

__int64 __cdecl _AfxActivationWndProc(HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4)

{
  ATOM nAtom;
  int iVar1;
  ulong uVar2;
  WNDPROC lpPrevWndFunc;
  LRESULT LVar3;
  CWnd *pCVar4;
  CWnd *pCVar5;
  undefined1 auStackY_e8 [32];
  tagRECT local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_e8;
  lpPrevWndFunc = GetPropW(param_1,L"AfxOldWndProc423");
  if (param_2 == 6) {
    pCVar5 = CWnd::FromHandle((HWND__ *)param_4);
    pCVar4 = CWnd::FromHandle(param_1);
    _AfxHandleActivate(pCVar4,param_3,pCVar5);
  }
  else if (param_2 == 0x20) {
    pCVar5 = CWnd::FromHandle(param_1);
    iVar1 = _AfxHandleSetCursor(pCVar5,(int)(short)param_4,
                                (uint)(ushort)((ulonglong)param_4 >> 0x10));
    if (iVar1 != 0) {
      return 0;
    }
  }
  else if (param_2 == 0x82) {
    SetWindowLongPtrW(param_1,-4,(LONG_PTR)lpPrevWndFunc);
    RemovePropW(param_1,L"AfxOldWndProc423");
    nAtom = GlobalFindAtomW(L"AfxOldWndProc423");
    GlobalDeleteAtom(nAtom);
  }
  else if (param_2 == 0x110) {
    pCVar5 = CWnd::FromHandle(param_1);
    GetWindowRect(*(HWND *)(pCVar5 + 0x40),&local_58);
    uVar2 = CWnd::GetStyle(pCVar5);
    LVar3 = CallWindowProcW(lpPrevWndFunc,param_1,0x110,param_3,param_4);
    _AfxPostInitDialog(pCVar5,&local_58,uVar2);
    return LVar3;
  }
  LVar3 = CallWindowProcW(lpPrevWndFunc,param_1,param_2,param_3,param_4);
  return LVar3;
}

//==========================================================================
// int __thiscall OnCommand(CWnd * this, __uint64 param_1, __int64 param_2)
// address 1800093a0
//==========================================================================
/* protected: virtual int __cdecl CWnd::OnCommand(unsigned __int64,__int64) __ptr64 */

int __thiscall CWnd::OnCommand(CWnd *this,__uint64 param_1,__int64 param_2)

{
  int iVar1;
  int iVar2;
  _AFX_THREAD_STATE *p_Var3;
  ulonglong uVar4;
  uint uVar5;
  undefined **local_58;
  int local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined8 local_20;
  int local_18;
  
                    /* 0x93a0  4789   */
  uVar4 = param_1 & 0xffff;
  uVar5 = (uint)(param_1 >> 0x10) & 0xffff;
  iVar2 = (int)uVar4;
  if (param_2 == 0) {
    if (iVar2 == 0) {
      return 0;
    }
    local_28 = 0;
    local_4c = 0;
    local_20 = 0;
    local_40 = 0;
    local_48 = 0;
    local_38 = 0;
    local_2c = 0;
    local_30 = 0;
    local_58 = CTestCmdUI::_vftable_;
    local_18 = 1;
    local_50 = iVar2;
    (*(code *)__guard_dispatch_icall_fptr)(this,uVar4,0xffffffff,&local_58,0);
    if (local_18 != 0) {
      uVar5 = 0;
      goto LAB_180009406;
    }
  }
  else {
    p_Var3 = CThreadLocal<_AFX_THREAD_STATE>::GetData((CThreadLocal<_AFX_THREAD_STATE> *)this);
    if ((*(longlong *)(p_Var3 + 0x2a0) != *(longlong *)(this + 0x40)) &&
       (iVar1 = ReflectLastMsg((HWND__ *)param_2,(__int64 *)0x0), iVar1 == 0)) {
      if (iVar2 == 0) {
        return 0;
      }
LAB_180009406:
      iVar2 = (*(code *)__guard_dispatch_icall_fptr)(this,uVar4,uVar5,0,0);
      return iVar2;
    }
  }
  return 1;
}

//==========================================================================
// int __cdecl ReflectLastMsg(HWND__ * param_1, __int64 * param_2)
// address 180009780
//==========================================================================
/* protected: static int __cdecl CWnd::ReflectLastMsg(struct HWND__ * __ptr64,__int64 * __ptr64) */

int __cdecl CWnd::ReflectLastMsg(HWND__ *param_1,__int64 *param_2)

{
  CMapPtrToPtr *this;
  int iVar1;
  AFX_MODULE_STATE *pAVar2;
  AFX_MODULE_THREAD_STATE *pAVar3;
  void *pvVar4;
  CNoTrackObject *pCVar5;
  HWND pHVar6;
  CWnd local_88 [64];
  undefined8 local_48;
  void *local_10;
  
                    /* 0x9780  5862   */
  pAVar2 = AfxGetModuleState();
  pAVar3 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                     ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar2 + 0x20f8));
  this = *(CMapPtrToPtr **)(pAVar3 + 0x28);
  if (this != (CMapPtrToPtr *)0x0) {
    pvVar4 = CMapPtrToPtr::GetValueAt(this,param_1);
    if (pvVar4 != (void *)0x0) {
      pCVar5 = CThreadLocalObject::GetData
                         ((CThreadLocalObject *)&_afxThreadState,
                          CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
      if (pCVar5 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
        AfxThrowInvalidArgException();
      }
      iVar1 = (*(code *)__guard_dispatch_icall_fptr)
                        (pvVar4,*(undefined4 *)(pCVar5 + 0x68),*(undefined8 *)(pCVar5 + 0x70),
                         *(undefined8 *)(pCVar5 + 0x78),param_2);
      return iVar1;
    }
    pHVar6 = ::GetParent(param_1);
    pvVar4 = CMapPtrToPtr::GetValueAt(this,pHVar6);
    if (((pvVar4 != (void *)0x0) && (*(longlong *)((longlong)pvVar4 + 0x70) != 0)) &&
       (local_10 = CMapPtrToPtr::GetValueAt
                             ((CMapPtrToPtr *)(*(longlong *)((longlong)pvVar4 + 0x70) + 0x48),
                              param_1), local_10 != (void *)0x0)) {
      CWnd(local_88,param_1);
      iVar1 = SendChildNotifyLastMsg(local_88,param_2);
      local_48 = 0;
      ~CWnd(local_88);
      return (uint)(iVar1 != 0);
    }
  }
  return 0;
}

//==========================================================================
// int __thiscall OnWndMsg(CWnd * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4)
// address 1800099c0
//==========================================================================
/* WARNING: Type propagation algorithm not settling */
/* protected: virtual int __cdecl CWnd::OnWndMsg(unsigned int,unsigned __int64,__int64,__int64 *
   __ptr64) __ptr64 */

int __thiscall
CWnd::OnWndMsg(CWnd *this,uint param_1,__uint64 param_2,__int64 param_3,__int64 *param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  COleControlContainer *this_00;
  undefined8 uVar4;
  CThreadSlotData *pCVar5;
  ushort uVar6;
  int iVar7;
  DWORD DVar8;
  uint uVar9;
  longlong lVar10;
  AFX_MODULE_STATE *pAVar11;
  LPVOID pvVar12;
  HWND pHVar13;
  CWnd *pCVar14;
  AFX_MSGMAP_ENTRY *pAVar15;
  CWnd *pCVar16;
  void *pvVar17;
  CDC *pCVar18;
  CMenu *pCVar19;
  CNoTrackObject *pCVar20;
  AFX_MODULE_THREAD_STATE *pAVar21;
  undefined8 uVar22;
  ulonglong uVar23;
  CHandleMap *this_01;
  short sVar24;
  ulonglong local_118;
  undefined8 local_110;
  undefined **local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined **local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  CWnd local_b8 [64];
  HWND__ *local_78;
  void *local_40;
  
                    /* 0x99c0  5586   */
  local_c8 = 0xfffffffffffffffe;
  uVar22 = 0;
  local_118 = 0;
  if (param_1 == 0x111) {
    iVar7 = (*(code *)__guard_dispatch_icall_fptr)(this,param_2,param_3);
    if (iVar7 == 0) {
      return 0;
    }
LAB_180009d59:
    local_118 = 1;
    goto switchD_180009bd1_caseD_26;
  }
  if (param_1 == 0x4e) {
    if (*(longlong *)param_3 == 0) {
      return 0;
    }
    iVar7 = (*(code *)__guard_dispatch_icall_fptr)(this,param_2,param_3,&local_118);
joined_r0x000180009d30:
    if (iVar7 == 0) {
      return 0;
    }
    goto switchD_180009bd1_caseD_26;
  }
  sVar24 = (short)param_3;
  uVar6 = (ushort)((ulonglong)param_3 >> 0x10);
  if (param_1 == 6) {
    pCVar14 = FromHandle((HWND__ *)param_3);
    _AfxHandleActivate(this,param_2,pCVar14);
  }
  else if ((param_1 == 0x20) &&
          (iVar7 = _AfxHandleSetCursor(this,(int)sVar24,(uint)uVar6), iVar7 != 0))
  goto LAB_180009d59;
  lVar10 = (*(code *)__guard_dispatch_icall_fptr)(this);
  uVar23 = (ulonglong)(((uint)lVar10 ^ param_1) & 0x1ff);
  if (_afxCriticalInit == 0) {
    AfxCriticalInit();
  }
  if (_afxCriticalWin32s == 0) {
    if (DAT_1801493fc == 0) {
      EnterCriticalSection(&_afxLockInitLock);
      if (DAT_1801493fc == 0) {
        InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_18014ee88);
        DAT_1801493fc = DAT_1801493fc + 1;
      }
      LeaveCriticalSection(&_afxLockInitLock);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_18014ee88);
  }
  iVar7 = _afxCriticalWin32s;
  lVar1 = uVar23 * 0x18;
  if ((param_1 != *(uint *)(&_afxMsgCache + uVar23 * 3)) ||
     (lVar10 != *(longlong *)(&DAT_1801494c0 + lVar1))) {
    *(uint *)(&_afxMsgCache + uVar23 * 3) = param_1;
    *(longlong *)(&DAT_1801494c0 + lVar1) = lVar10;
    if (lVar10 != 0) {
      do {
        pAVar15 = *(AFX_MSGMAP_ENTRY **)(lVar10 + 8);
        if (param_1 < 0xc000) {
          lVar10 = *(longlong *)(pAVar15 + 0x10);
          while (lVar10 != 0) {
            if (((*(uint *)pAVar15 == param_1) && (*(uint *)(pAVar15 + 4) == 0)) &&
               (*(uint *)(pAVar15 + 8) == 0)) {
              *(AFX_MSGMAP_ENTRY **)(&DAT_1801494b8 + lVar1) = pAVar15;
              AfxUnlockGlobals(7);
              goto LAB_180009af5;
            }
            lVar10 = *(longlong *)(pAVar15 + 0x30);
            pAVar15 = pAVar15 + 0x20;
          }
        }
        else {
          while (pAVar15 = AfxFindMessageEntry(pAVar15,0xc000,0,0),
                pAVar15 != (AFX_MSGMAP_ENTRY *)0x0) {
            if (**(uint **)(pAVar15 + 0x10) == param_1) {
              *(AFX_MSGMAP_ENTRY **)(&DAT_1801494b8 + lVar1) = pAVar15;
              AfxUnlockGlobals(7);
              goto LAB_180009b19;
            }
            pAVar15 = pAVar15 + 0x20;
          }
        }
        lVar10 = (*(code *)__guard_dispatch_icall_fptr)();
      } while (lVar10 != 0);
      iVar7 = _afxCriticalWin32s;
    }
    *(undefined8 *)(&DAT_1801494b8 + lVar1) = 0;
    if (iVar7 == 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18014ee88);
      return 0;
    }
    return 0;
  }
  pAVar15 = *(AFX_MSGMAP_ENTRY **)(&DAT_1801494b8 + lVar1);
  if (_afxCriticalWin32s == 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18014ee88);
  }
  if (pAVar15 == (AFX_MSGMAP_ENTRY *)0x0) {
    return 0;
  }
  if (0xbfff < param_1) {
LAB_180009b19:
    local_118 = (*(code *)__guard_dispatch_icall_fptr)(this,param_2,param_3);
    goto switchD_180009bd1_caseD_26;
  }
LAB_180009af5:
  uVar23 = *(ulonglong *)(pAVar15 + 0x10);
  if (*(uint *)(pAVar15 + 8) == 0x1a) {
    DVar8 = GetVersion();
    uVar23 = 0x1f;
    if (3 < (byte)DVar8) {
      uVar23 = 0x2f;
    }
  }
  else if (0x34 < uVar23) goto switchD_180009bd1_caseD_26;
  if ((int)uVar23 == 10) {
switchD_180009bd1_caseD_a:
    goto LAB_180009b19;
  }
  switch((int)uVar23) {
  case 1:
    param_3 = (__int64)CDC::FromHandle((HDC__ *)param_2);
    goto LAB_180009ecc;
  case 2:
    iVar7 = (*(code *)__guard_dispatch_icall_fptr)(this,param_2);
    local_118 = (ulonglong)iVar7;
    break;
  case 3:
    pCVar14 = FromHandle((HWND__ *)param_2);
    iVar7 = (*(code *)__guard_dispatch_icall_fptr)(this,pCVar14,(int)sVar24,uVar6);
    local_118 = (ulonglong)iVar7;
    break;
  case 4:
    local_108 = CDC::_vftable_;
    local_f8 = 0;
    local_f0 = 0;
    local_100 = *(undefined8 *)(param_3 + 8);
    CWnd(local_b8);
    local_78 = *(HWND__ **)param_3;
    uVar2 = *(undefined4 *)(param_3 + 0x10);
    pCVar14 = FromHandlePermanent(local_78);
    if (pCVar14 == (CWnd *)0x0) {
      if (*(longlong *)(this + 0x70) != 0) {
        pvVar17 = CMapPtrToPtr::GetValueAt
                            ((CMapPtrToPtr *)(*(longlong *)(this + 0x70) + 0x48),local_78);
        if (pvVar17 != (void *)0x0) {
          local_40 = pvVar17;
        }
      }
      pCVar14 = local_b8;
    }
    local_118 = (*(code *)__guard_dispatch_icall_fptr)(this,&local_108,pCVar14,uVar2);
    local_100 = 0;
    local_78 = (HWND__ *)0x0;
    ~CWnd(local_b8);
    CDC::~CDC((CDC *)&local_108);
    break;
  case 5:
    local_e8 = CDC::_vftable_;
    local_d8 = 0;
    local_d0 = 0;
    local_e0 = *(undefined8 *)(param_3 + 8);
    local_118 = (*(code *)__guard_dispatch_icall_fptr)
                          (this,&local_e8,*(undefined4 *)(param_3 + 0x10));
    local_e0 = 0;
    CDC::~CDC((CDC *)&local_e8);
    break;
  case 6:
    pCVar14 = FromHandle((HWND__ *)param_3);
    iVar7 = (*(code *)__guard_dispatch_icall_fptr)
                      (this,param_2 & 0xffff,pCVar14,param_2 >> 0x10 & 0xffff);
    goto LAB_180009ed8;
  case 7:
    iVar7 = (*(code *)__guard_dispatch_icall_fptr)(this,param_2 & 0xffff,param_2 >> 0x10 & 0xffff);
    goto LAB_180009ed8;
  case 8:
    pCVar14 = FromHandle((HWND__ *)param_2);
    iVar7 = (*(code *)__guard_dispatch_icall_fptr)(this,pCVar14,(int)sVar24,uVar6);
    local_118 = (ulonglong)iVar7;
    break;
  case 9:
  case 0x2a:
LAB_180009ecc:
    iVar7 = (*(code *)__guard_dispatch_icall_fptr)(this,param_3);
    goto LAB_180009ed8;
  case 10:
    goto switchD_180009bd1_caseD_a;
  case 0xb:
    pCVar19 = CMenu::FromHandle((HMENU__ *)param_3);
    local_118 = (*(code *)__guard_dispatch_icall_fptr)
                          (this,param_2 & 0xffff,param_2 >> 0x10 & 0xffff,pCVar19);
    break;
  case 0xc:
    (*(code *)__guard_dispatch_icall_fptr)(this);
    break;
  case 0xd:
    (*(code *)__guard_dispatch_icall_fptr)(this,param_2);
    break;
  case 0xe:
    (*(code *)__guard_dispatch_icall_fptr)(this,param_2,param_3 & 0xffffffff);
    break;
  case 0xf:
    (*(code *)__guard_dispatch_icall_fptr)(this,(int)sVar24,(int)(short)uVar6);
    break;
  case 0x10:
  case 0x11:
    (*(code *)__guard_dispatch_icall_fptr)(this,param_2,param_3 & 0xffff,uVar6);
    break;
  case 0x12:
  case 0x33:
    (*(code *)__guard_dispatch_icall_fptr)(this,param_2,param_3);
    break;
  case 0x13:
    lVar10 = *(longlong *)(this + 0x40);
    pCVar14 = FromHandle((HWND__ *)param_2);
    pCVar16 = FromHandle((HWND__ *)param_3);
    (*(code *)__guard_dispatch_icall_fptr)(this,lVar10 == param_3,pCVar16,pCVar14);
    break;
  case 0x14:
    pCVar18 = CDC::FromHandle((HDC__ *)param_2);
    (*(code *)__guard_dispatch_icall_fptr)(this,pCVar18);
    break;
  case 0x15:
    pCVar19 = CMenu::FromHandle((HMENU__ *)param_2);
    (*(code *)__guard_dispatch_icall_fptr)(this,pCVar19);
    break;
  case 0x16:
    pCVar19 = CMenu::FromHandle((HMENU__ *)param_2);
    goto LAB_180024981;
  case 0x17:
    pCVar14 = FromHandle((HWND__ *)param_2);
    (*(code *)__guard_dispatch_icall_fptr)(this,pCVar14);
    break;
  case 0x18:
    pCVar19 = (CMenu *)FromHandle((HWND__ *)param_2);
LAB_180024981:
    (*(code *)__guard_dispatch_icall_fptr)(this,pCVar19,(uint)param_3 & 0xffff,uVar6);
    break;
  case 0x19:
    local_110 = (CHandleMap *)CONCAT44((int)(short)uVar6,(int)sVar24);
    pCVar14 = FromHandle((HWND__ *)param_2);
    (*(code *)__guard_dispatch_icall_fptr)(this,pCVar14,local_110);
    break;
  case 0x1a:
    pCVar14 = FromHandle((HWND__ *)param_2);
    (*(code *)__guard_dispatch_icall_fptr)(this,pCVar14,param_3);
    break;
  case 0x1b:
    pAVar11 = AfxGetModuleState();
    if ((_afxThreadData == (CThreadSlotData *)0x0) &&
       (_afxThreadData =
             (CThreadSlotData *)
             CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData),
       _afxThreadData == (CThreadSlotData *)0x0)) goto LAB_180024a89;
    iVar7 = *(int *)(pAVar11 + 0x20f8);
    if (iVar7 == 0) {
      iVar7 = CThreadSlotData::AllocSlot(_afxThreadData);
      *(int *)(pAVar11 + 0x20f8) = iVar7;
      if (iVar7 == 0) goto LAB_180024a89;
    }
    pCVar5 = _afxThreadData;
    EnterCriticalSection((LPCRITICAL_SECTION)(_afxThreadData + 0x28));
    if (((iVar7 < 1) || (*(int *)(pCVar5 + 0xc) <= iVar7)) ||
       ((pvVar12 = TlsGetValue(*(DWORD *)pCVar5), pvVar12 == (LPVOID)0x0 ||
        (*(int *)((longlong)pvVar12 + 0x10) <= iVar7)))) {
      LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar5 + 0x28));
LAB_180024a62:
      pCVar20 = CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject();
      CThreadSlotData::SetValue(_afxThreadData,*(int *)(pAVar11 + 0x20f8),pCVar20);
      if (pCVar20 == (CNoTrackObject *)0x0) {
LAB_180024a89:
                    /* WARNING: Subroutine does not return */
        AfxThrowInvalidArgException();
      }
    }
    else {
      pCVar20 = *(CNoTrackObject **)(*(longlong *)((longlong)pvVar12 + 0x18) + (longlong)iVar7 * 8);
      LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar5 + 0x28));
      if (pCVar20 == (CNoTrackObject *)0x0) goto LAB_180024a62;
    }
    this_01 = *(CHandleMap **)(pCVar20 + 0x28);
    if (this_01 == (CHandleMap *)0x0) {
      pAVar11 = AfxGetModuleState();
      pAVar21 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                          ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar11 + 0x20f8));
      uVar4 = *(undefined8 *)(pAVar21 + 0x50);
      *(code **)(pAVar21 + 0x50) = AfxCriticalNewHandler;
      local_110 = operator_new(0x88);
      if (local_110 != (CHandleMap *)0x0) {
        uVar22 = CHandleMap::CHandleMap(local_110,(CRuntimeClass *)&CTempWnd::classCTempWnd,0x40,1);
      }
      *(undefined8 *)(pCVar20 + 0x28) = uVar22;
      pAVar11 = AfxGetModuleState();
      pAVar21 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                          ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar11 + 0x20f8));
      *(undefined8 *)(pAVar21 + 0x50) = uVar4;
      this_01 = *(CHandleMap **)(pCVar20 + 0x28);
    }
    param_3 = (__int64)CHandleMap::FromHandle(this_01,(void *)param_3);
    if (((CObject *)param_3 != (CObject *)0x0) && (*(longlong *)(param_3 + 0x78) == 0)) {
      pHVar13 = ::GetParent(*(HWND *)(param_3 + 0x40));
      if (*(longlong *)(this_01 + 8) != 0) {
        for (puVar3 = *(undefined8 **)
                       (*(longlong *)(this_01 + 8) +
                       (((ulonglong)pHVar13 >> 4 & 0xfffffff) % (ulonglong)*(uint *)(this_01 + 0x10)
                       ) * 8); puVar3 != (undefined8 *)0x0; puVar3 = (undefined8 *)*puVar3) {
          if ((HWND)puVar3[1] == pHVar13) {
            if ((puVar3[2] != 0) &&
               (this_00 = *(COleControlContainer **)(puVar3[2] + 0x70),
               this_00 != (COleControlContainer *)0x0)) {
              COleControlContainer::AttachControlSite(this_00,(CWnd *)param_3);
            }
            break;
          }
        }
      }
    }
    goto LAB_180009ceb;
  case 0x1c:
    pCVar14 = FromHandle((HWND__ *)param_3);
    (*(code *)__guard_dispatch_icall_fptr)(this,param_2 & 0xffff,pCVar14,param_2 >> 0x10 & 0xffff);
    break;
  case 0x1d:
  case 0x1e:
    iVar7 = (int)(short)(param_2 >> 0x10);
    if (*(longlong *)(pAVar15 + 0x10) == 0x1d) {
      pCVar14 = FromHandle((HWND__ *)param_3);
      (*(code *)__guard_dispatch_icall_fptr)(this,(int)(short)param_2,iVar7,pCVar14);
    }
    else {
      (*(code *)__guard_dispatch_icall_fptr)(this,(int)(short)param_2,iVar7);
    }
    break;
  case 0x1f:
  case 0x24:
    (*(code *)__guard_dispatch_icall_fptr)(this,param_3);
    break;
  case 0x20:
    (*(code *)__guard_dispatch_icall_fptr)(this,param_2,param_3);
    local_118 = 1;
    break;
  case 0x21:
    iVar7 = (*(code *)__guard_dispatch_icall_fptr)(this,param_2,param_3);
LAB_180009ed8:
    local_118 = (ulonglong)iVar7;
    break;
  case 0x22:
    local_110 = (CHandleMap *)CONCAT44((int)(short)uVar6,(int)sVar24);
    uVar9 = (*(code *)__guard_dispatch_icall_fptr)(this,local_110);
    local_118 = (ulonglong)uVar9;
    break;
  case 0x23:
    uVar9 = (*(code *)__guard_dispatch_icall_fptr)(this);
    local_118 = (ulonglong)uVar9;
    break;
  case 0x25:
  case 0x2f:
  case 0x32:
    goto LAB_180009ceb;
  case 0x2b:
    (*(code *)__guard_dispatch_icall_fptr)(this,param_2,param_3);
    local_118 = 1;
    break;
  case 0x2c:
    pCVar14 = FromHandle((HWND__ *)param_3);
    (*(code *)__guard_dispatch_icall_fptr)(this,pCVar14);
    break;
  case 0x2d:
    pCVar14 = FromHandle((HWND__ *)param_2);
    iVar7 = (*(code *)__guard_dispatch_icall_fptr)(this,pCVar14,param_3);
    local_118 = (ulonglong)iVar7;
    break;
  case 0x2e:
    local_110 = (CHandleMap *)
                (CONCAT44((int)((ulonglong)param_3 >> 0x10),(uint)param_3) & 0xffff0000ffff);
    iVar7 = (*(code *)__guard_dispatch_icall_fptr)(this,param_2 & 0xffff,param_2 >> 0x10,local_110);
    local_118 = (ulonglong)iVar7;
    goto joined_r0x000180009d30;
  case 0x30:
    (*(code *)__guard_dispatch_icall_fptr)(this,param_2 & 0xffff,param_2 >> 0x10 & 0xffff,param_3);
    break;
  case 0x31:
    local_110 = (CHandleMap *)CONCAT44((int)(short)uVar6,(int)sVar24);
    param_3 = (__int64)local_110;
LAB_180009ceb:
    (*(code *)__guard_dispatch_icall_fptr)(this,param_2,param_3);
    break;
  case 0x34:
    (*(code *)__guard_dispatch_icall_fptr)(this,param_2);
  }
switchD_180009bd1_caseD_26:
  if (param_4 != (__int64 *)0x0) {
    *param_4 = local_118;
  }
  return 1;
}

//==========================================================================
// CHandleMap * __cdecl afxMapHWND(int param_1)
// address 18000a220
//==========================================================================
/* class CHandleMap * __ptr64 __cdecl afxMapHWND(int) */

CHandleMap * __cdecl afxMapHWND(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined8 uVar1;
  CThreadSlotData *pCVar2;
  int iVar3;
  AFX_MODULE_STATE *pAVar4;
  LPVOID pvVar5;
  CHandleMap *pCVar6;
  AFX_MODULE_THREAD_STATE *pAVar7;
  undefined8 uVar8;
  CNoTrackObject *pCVar9;
  
                    /* 0xa220  1496   */
  pAVar4 = AfxGetModuleState();
  uVar8 = 0;
  if ((_afxThreadData == (CThreadSlotData *)0x0) &&
     (_afxThreadData =
           (CThreadSlotData *)CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData),
     _afxThreadData == (CThreadSlotData *)0x0)) goto LAB_180024c81;
  iVar3 = *(int *)(pAVar4 + 0x20f8);
  if (iVar3 == 0) {
    iVar3 = CThreadSlotData::AllocSlot(_afxThreadData);
    *(int *)(pAVar4 + 0x20f8) = iVar3;
    if (iVar3 == 0) goto LAB_180024c81;
  }
  pCVar2 = _afxThreadData;
  lpCriticalSection = (LPCRITICAL_SECTION)(_afxThreadData + 0x28);
  EnterCriticalSection(lpCriticalSection);
  if ((iVar3 < 1) || (*(int *)(pCVar2 + 0xc) <= iVar3)) {
    LeaveCriticalSection(lpCriticalSection);
    pCVar9 = (CNoTrackObject *)0x0;
LAB_18000a2d0:
    if (pCVar9 != (CNoTrackObject *)0x0) goto LAB_18000a2d9;
  }
  else {
    pvVar5 = TlsGetValue(*(DWORD *)pCVar2);
    if ((pvVar5 != (LPVOID)0x0) && (iVar3 < *(int *)((longlong)pvVar5 + 0x10))) {
      pCVar9 = *(CNoTrackObject **)(*(longlong *)((longlong)pvVar5 + 0x18) + (longlong)iVar3 * 8);
      LeaveCriticalSection(lpCriticalSection);
      goto LAB_18000a2d0;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  pCVar9 = CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject();
  CThreadSlotData::SetValue(_afxThreadData,*(int *)(pAVar4 + 0x20f8),pCVar9);
  if (pCVar9 == (CNoTrackObject *)0x0) {
LAB_180024c81:
                    /* WARNING: Subroutine does not return */
    AfxThrowInvalidArgException();
  }
LAB_18000a2d9:
  pCVar6 = *(CHandleMap **)(pCVar9 + 0x28);
  if ((pCVar6 == (CHandleMap *)0x0) && (pCVar6 = (CHandleMap *)0x0, param_1 != 0)) {
    pAVar4 = AfxGetModuleState();
    pAVar7 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                       ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar4 + 0x20f8));
    uVar1 = *(undefined8 *)(pAVar7 + 0x50);
    *(code **)(pAVar7 + 0x50) = AfxCriticalNewHandler;
    pCVar6 = operator_new(0x88);
    if (pCVar6 != (CHandleMap *)0x0) {
      uVar8 = CHandleMap::CHandleMap(pCVar6,(CRuntimeClass *)&CTempWnd::classCTempWnd,0x40,1);
    }
    *(undefined8 *)(pCVar9 + 0x28) = uVar8;
    pAVar4 = AfxGetModuleState();
    pAVar7 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                       ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar4 + 0x20f8));
    *(undefined8 *)(pAVar7 + 0x50) = uVar1;
    pCVar6 = *(CHandleMap **)(pCVar9 + 0x28);
  }
  return pCVar6;
}

//==========================================================================
// void __thiscall ~CWnd(CWnd * this)
// address 18000a380
//==========================================================================
/* public: virtual __cdecl CWnd::~CWnd(void) __ptr64 */

void __thiscall CWnd::~CWnd(CWnd *this)

{
  longlong lVar1;
  undefined8 in_R8;
  undefined8 in_R9;
  
                    /* 0xa380  1067   */
  *(undefined ***)this = _vftable_;
  if ((((*(longlong *)(this + 0x40) != 0) && (this != &wndTop)) && (this != &wndBottom)) &&
     ((this != &wndTopMost && (this != &wndNoTopMost)))) {
    FUN_180024c9e((HWND)this);
    return;
  }
  if (*(longlong *)(this + 0x70) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)
              (*(longlong *)(this + 0x70),1,in_R8,in_R9,0xfffffffffffffffe);
  }
  lVar1 = *(longlong *)(this + 0x78);
  if ((lVar1 != 0) && (*(CWnd **)(lVar1 + 0x50) == this)) {
    *(undefined8 *)(lVar1 + 0x50) = 0;
  }
  *(undefined ***)this = CCmdTarget::_vftable_;
  if (*(longlong *)(this + 0x20) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined ***)this = CObject::_vftable_;
  return;
}

//==========================================================================
// CWnd * __cdecl FromHandle(HWND__ * param_1)
// address 18000a4b0
//==========================================================================
/* public: static class CWnd * __ptr64 __cdecl CWnd::FromHandle(struct HWND__ * __ptr64) */

CWnd * __cdecl CWnd::FromHandle(HWND__ *param_1)

{
  undefined8 *puVar1;
  COleControlContainer *this;
  undefined8 uVar2;
  int iVar3;
  AFX_MODULE_STATE *pAVar4;
  CNoTrackObject *pCVar5;
  CObject *pCVar6;
  HWND pHVar7;
  AFX_MODULE_THREAD_STATE *pAVar8;
  CHandleMap *pCVar9;
  undefined8 uVar10;
  
                    /* 0xa4b0  2906   */
  pAVar4 = AfxGetModuleState();
  if ((_afxThreadData == (CThreadSlotData *)0x0) &&
     (_afxThreadData =
           (CThreadSlotData *)CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData),
     _afxThreadData == (CThreadSlotData *)0x0)) {
LAB_180024d51:
                    /* WARNING: Subroutine does not return */
    AfxThrowInvalidArgException();
  }
  iVar3 = *(int *)(pAVar4 + 0x20f8);
  if (iVar3 == 0) {
    iVar3 = CThreadSlotData::AllocSlot(_afxThreadData);
    *(int *)(pAVar4 + 0x20f8) = iVar3;
    if (iVar3 == 0) goto LAB_180024d51;
  }
  pCVar5 = CThreadSlotData::GetThreadValue(_afxThreadData,iVar3);
  if (pCVar5 == (CNoTrackObject *)0x0) {
    pCVar5 = CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject();
    CThreadSlotData::SetValue(_afxThreadData,*(int *)(pAVar4 + 0x20f8),pCVar5);
    if (pCVar5 == (CNoTrackObject *)0x0) goto LAB_180024d51;
  }
  pCVar9 = *(CHandleMap **)(pCVar5 + 0x28);
  if (pCVar9 == (CHandleMap *)0x0) {
    pAVar4 = AfxGetModuleState();
    pAVar8 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                       ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar4 + 0x20f8));
    uVar2 = *(undefined8 *)(pAVar8 + 0x50);
    *(code **)(pAVar8 + 0x50) = AfxCriticalNewHandler;
    pCVar9 = operator_new(0x88);
    uVar10 = 0;
    if (pCVar9 != (CHandleMap *)0x0) {
      uVar10 = CHandleMap::CHandleMap(pCVar9,(CRuntimeClass *)&CTempWnd::classCTempWnd,0x40,1);
    }
    *(undefined8 *)(pCVar5 + 0x28) = uVar10;
    pAVar4 = AfxGetModuleState();
    pAVar8 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                       ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar4 + 0x20f8));
    *(undefined8 *)(pAVar8 + 0x50) = uVar2;
    pCVar9 = *(CHandleMap **)(pCVar5 + 0x28);
  }
  pCVar6 = CHandleMap::FromHandle(pCVar9,param_1);
  if ((pCVar6 != (CObject *)0x0) && (*(longlong *)(pCVar6 + 0x78) == 0)) {
    pHVar7 = ::GetParent(*(HWND *)(pCVar6 + 0x40));
    if (*(longlong *)(pCVar9 + 8) != 0) {
      for (puVar1 = *(undefined8 **)
                     (*(longlong *)(pCVar9 + 8) +
                     (((ulonglong)pHVar7 >> 4 & 0xfffffff) % (ulonglong)*(uint *)(pCVar9 + 0x10)) *
                     8); puVar1 != (undefined8 *)0x0; puVar1 = (undefined8 *)*puVar1) {
        if ((HWND)puVar1[1] == pHVar7) {
          if (puVar1[2] == 0) {
            return (CWnd *)pCVar6;
          }
          this = *(COleControlContainer **)(puVar1[2] + 0x70);
          if (this == (COleControlContainer *)0x0) {
            return (CWnd *)pCVar6;
          }
          COleControlContainer::AttachControlSite(this,(CWnd *)pCVar6);
          return (CWnd *)pCVar6;
        }
      }
    }
  }
  return (CWnd *)pCVar6;
}

//==========================================================================
// void __cdecl SendMessageToDescendants(HWND__ * param_1, uint param_2, __uint64 param_3, __int64 param_4, int param_5, int param_6)
// address 18000b420
//==========================================================================
/* public: static void __cdecl CWnd::SendMessageToDescendants(struct HWND__ * __ptr64,unsigned
   int,unsigned __int64,__int64,int,int) */

void __cdecl
CWnd::SendMessageToDescendants
          (HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,int param_5,int param_6)

{
  longlong lVar1;
  undefined8 *puVar2;
  CThreadSlotData *pCVar3;
  int iVar4;
  HWND__ *hWnd;
  AFX_MODULE_STATE *pAVar5;
  LPVOID pvVar6;
  HWND pHVar7;
  CNoTrackObject *pCVar8;
  ulonglong uVar9;
  CWnd *pCVar10;
  
                    /* 0xb420  6151   */
  hWnd = ::GetTopWindow(param_1);
  do {
    if (hWnd == (HWND__ *)0x0) {
      return;
    }
    if (param_6 == 0) {
      ::SendMessageW(hWnd,param_2,param_3,param_4);
    }
    else {
      pAVar5 = AfxGetModuleState();
      if ((_afxThreadData == (CThreadSlotData *)0x0) &&
         (_afxThreadData =
               (CThreadSlotData *)
               CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData),
         _afxThreadData == (CThreadSlotData *)0x0)) goto LAB_1800253d7;
      iVar4 = *(int *)(pAVar5 + 0x20f8);
      if (iVar4 == 0) {
        iVar4 = CThreadSlotData::AllocSlot(_afxThreadData);
        *(int *)(pAVar5 + 0x20f8) = iVar4;
        if (iVar4 == 0) goto LAB_1800253d7;
      }
      pCVar3 = _afxThreadData;
      EnterCriticalSection((LPCRITICAL_SECTION)(_afxThreadData + 0x28));
      if ((((iVar4 < 1) || (*(int *)(pCVar3 + 0xc) <= iVar4)) ||
          (pvVar6 = TlsGetValue(*(DWORD *)pCVar3), pvVar6 == (LPVOID)0x0)) ||
         (*(int *)((longlong)pvVar6 + 0x10) <= iVar4)) {
        LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar3 + 0x28));
LAB_18002540e:
        pCVar8 = CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject();
        CThreadSlotData::SetValue(_afxThreadData,*(int *)(pAVar5 + 0x20f8),pCVar8);
        if (pCVar8 == (CNoTrackObject *)0x0) {
LAB_1800253d7:
                    /* WARNING: Subroutine does not return */
          AfxThrowInvalidArgException();
        }
      }
      else {
        pCVar8 = *(CNoTrackObject **)(*(longlong *)((longlong)pvVar6 + 0x18) + (longlong)iVar4 * 8);
        LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar3 + 0x28));
        if (pCVar8 == (CNoTrackObject *)0x0) goto LAB_18002540e;
      }
      lVar1 = *(longlong *)(pCVar8 + 0x28);
      if (lVar1 != 0) {
        if (*(longlong *)(lVar1 + 8) != 0) {
          uVar9 = (ulonglong)hWnd >> 4 & 0xfffffff;
          if (*(int *)(lVar1 + 0x10) == 0x11) {
            uVar9 = (ulonglong)(uint)((int)uVar9 + (int)(uVar9 / 0x11) * -0x11);
          }
          else {
            uVar9 = uVar9 % (ulonglong)*(uint *)(lVar1 + 0x10);
          }
          for (puVar2 = *(undefined8 **)(*(longlong *)(lVar1 + 8) + uVar9 * 8);
              puVar2 != (undefined8 *)0x0; puVar2 = (undefined8 *)*puVar2) {
            if ((HWND__ *)puVar2[1] == hWnd) {
              pCVar10 = (CWnd *)puVar2[2];
              goto LAB_18000b564;
            }
          }
        }
        pCVar10 = (CWnd *)0x0;
LAB_18000b564:
        if (pCVar10 != (CWnd *)0x0) {
          AfxCallWndProc(pCVar10,*(HWND__ **)(pCVar10 + 0x40),param_2,param_3,param_4);
        }
      }
    }
    if ((param_5 != 0) && (pHVar7 = ::GetTopWindow(hWnd), pHVar7 != (HWND)0x0)) {
      SendMessageToDescendants(hWnd,param_2,param_3,param_4,param_5,param_6);
    }
    hWnd = ::GetWindow(hWnd,2);
  } while( true );
}

//==========================================================================
// __int64 __cdecl AfxCallWndProc(CWnd * param_1, HWND__ * param_2, uint param_3, __uint64 param_4, __int64 param_5)
// address 18000ba30
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* __int64 __cdecl AfxCallWndProc(class CWnd * __ptr64,struct HWND__ * __ptr64,unsigned int,unsigned
   __int64,__int64) */

__int64 __cdecl
AfxCallWndProc(CWnd *param_1,HWND__ *param_2,uint param_3,__uint64 param_4,__int64 param_5)

{
  CThreadSlotData *pCVar1;
  int iVar2;
  ulong uVar3;
  LPVOID pvVar4;
  __int64 _Var5;
  CNoTrackObject *pCVar6;
  undefined1 auStack_f8 [48];
  CNoTrackObject *local_c8;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  tagRECT local_50;
  ulonglong local_40;
  
                    /* 0xba30  1407   */
  local_b8 = 0xfffffffffffffffe;
  local_40 = __security_cookie ^ (ulonglong)auStack_f8;
  if (((_afxThreadData != (CThreadSlotData *)0x0) ||
      (_afxThreadData =
            (CThreadSlotData *)CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData)
      , _afxThreadData != (CThreadSlotData *)0x0)) &&
     ((__afxThreadState != 0 ||
      (__afxThreadState = CThreadSlotData::AllocSlot(_afxThreadData), __afxThreadState != 0)))) {
    iVar2 = __afxThreadState;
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
      local_c8 = pCVar6;
      if (pCVar6 != (CNoTrackObject *)0x0) goto LAB_18000baf5;
    }
    pCVar6 = CThreadLocal<_AFX_THREAD_STATE>::CreateObject();
    local_c8 = pCVar6;
    CThreadSlotData::SetValue(_afxThreadData,__afxThreadState,pCVar6);
    if (pCVar6 != (CNoTrackObject *)0x0) {
LAB_18000baf5:
      local_b0 = *(undefined8 *)(pCVar6 + 0x60);
      uStack_a8 = *(undefined8 *)(pCVar6 + 0x68);
      local_a0 = *(undefined8 *)(pCVar6 + 0x70);
      uStack_98 = *(undefined8 *)(pCVar6 + 0x78);
      local_90 = *(undefined4 *)(pCVar6 + 0x80);
      uStack_8c = *(undefined4 *)(pCVar6 + 0x84);
      uStack_88 = *(undefined4 *)(pCVar6 + 0x88);
      uStack_84 = *(undefined4 *)(pCVar6 + 0x8c);
      *(HWND__ **)(pCVar6 + 0x60) = param_2;
      *(uint *)(pCVar6 + 0x68) = param_3;
      *(__uint64 *)(pCVar6 + 0x70) = param_4;
      *(__int64 *)(pCVar6 + 0x78) = param_5;
      local_80 = local_b0;
      uStack_78 = uStack_a8;
      local_70 = local_a0;
      uStack_68 = uStack_98;
      local_60 = local_90;
      uStack_5c = uStack_8c;
      uStack_58 = uStack_88;
      uStack_54 = uStack_84;
      if ((param_3 == 2) && (*(longlong *)(param_1 + 0x70) != 0)) {
        (*(code *)__guard_dispatch_icall_fptr)(*(longlong *)(param_1 + 0x70),0);
      }
      uVar3 = 0;
      if (param_3 == 0x110) {
        GetWindowRect(*(HWND *)(param_1 + 0x40),&local_50);
        uVar3 = CWnd::GetStyle(param_1);
      }
      _Var5 = (*(code *)__guard_dispatch_icall_fptr)(param_1,param_3,param_4,param_5);
      if (param_3 == 0x110) {
        _AfxPostInitDialog(param_1,&local_50,uVar3);
      }
      *(undefined8 *)(pCVar6 + 0x60) = local_b0;
      *(undefined8 *)(pCVar6 + 0x68) = uStack_a8;
      *(undefined8 *)(pCVar6 + 0x70) = local_a0;
      *(undefined8 *)(pCVar6 + 0x78) = uStack_98;
      *(ulonglong *)(pCVar6 + 0x80) = CONCAT44(uStack_8c,local_90);
      *(ulonglong *)(pCVar6 + 0x88) = CONCAT44(uStack_84,uStack_88);
      return _Var5;
    }
  }
                    /* WARNING: Subroutine does not return */
  AfxThrowInvalidArgException();
}

//==========================================================================
// int __cdecl AfxEndDeferRegisterClass(long param_1)
// address 18000c150
//==========================================================================
/* int __cdecl AfxEndDeferRegisterClass(long) */

int __cdecl AfxEndDeferRegisterClass(long param_1)

{
  int iVar1;
  uint uVar2;
  AFX_MODULE_STATE *pAVar3;
  AFX_MODULE_STATE *pAVar4;
  uint uVar5;
  uint uVar6;
  tagINITCOMMONCONTROLSEX local_res10;
  tagWNDCLASSW local_78;
  
                    /* 0xc150  1433   */
  pAVar3 = AfxGetModuleState();
  uVar6 = param_1 & ~*(uint *)(pAVar3 + 0x2c);
  if (uVar6 == 0) {
    uVar6 = 1;
  }
  else {
    uVar5 = 0;
    memset(&local_78,0,0x48);
    local_78.lpfnWndProc = DefWindowProcW_exref;
    pAVar4 = AfxGetModuleState();
    local_78.hInstance = *(HINSTANCE *)(pAVar4 + 0x10);
    local_78.hCursor = DAT_180149350;
    local_res10.dwSize = 8;
    if ((uVar6 & 1) != 0) {
      local_78.style = 0xb;
      local_78.lpszClassName = L"AfxWnd42u";
      iVar1 = AfxRegisterClass(&local_78);
      uVar5 = (uint)(iVar1 != 0);
    }
    if ((uVar6 & 0x20) != 0) {
      local_78.style = local_78.style | 0x8b;
      local_78.lpszClassName = L"AfxOleControl42u";
      iVar1 = AfxRegisterClass(&local_78);
      if (iVar1 != 0) {
        uVar5 = uVar5 | 0x20;
      }
    }
    if ((uVar6 & 2) != 0) {
      local_78.style = 0;
      local_78.lpszClassName = L"AfxControlBar42u";
      local_78.hbrBackground = (HBRUSH)&DAT_00000010;
      iVar1 = AfxRegisterClass(&local_78);
      if (iVar1 != 0) {
        uVar5 = uVar5 | 2;
      }
    }
    if ((uVar6 & 4) != 0) {
      local_78.style = 8;
      local_78.hbrBackground = (HBRUSH)0x0;
      iVar1 = _AfxRegisterWithIcon(&local_78,(ushort *)L"AfxMDIFrame42u",0x7a01);
      if (iVar1 != 0) {
        uVar5 = uVar5 | 4;
      }
    }
    if ((uVar6 & 8) != 0) {
      local_78.style = 0xb;
      local_78.hbrBackground = (HBRUSH)0x6;
      iVar1 = _AfxRegisterWithIcon(&local_78,(ushort *)L"AfxFrameOrView42u",0x7a02);
      if (iVar1 != 0) {
        uVar5 = uVar5 | 8;
      }
    }
    if ((uVar6 & 0x10) != 0) {
      local_res10.dwICC = 0xff;
      uVar2 = _AfxInitCommonControls(&local_res10,0x3fc0);
      uVar5 = uVar5 | uVar2;
      uVar6 = uVar6 & 0xffffc03f;
    }
    if ((uVar6 & 0x40) != 0) {
      local_res10.dwICC = 0x10;
      uVar2 = _AfxInitCommonControls(&local_res10,0x40);
      uVar5 = uVar5 | uVar2;
    }
    if ((char)uVar6 < '\0') {
      local_res10.dwICC = 2;
      uVar2 = _AfxInitCommonControls(&local_res10,0x80);
      uVar5 = uVar5 | uVar2;
    }
    if ((uVar6 & 0x100) != 0) {
      local_res10.dwICC = 8;
      uVar2 = _AfxInitCommonControls(&local_res10,0x100);
      uVar5 = uVar5 | uVar2;
    }
    if ((uVar6 & 0x200) != 0) {
      local_res10.dwICC = 0x20;
      uVar2 = _AfxInitCommonControls(&local_res10,0x200);
      uVar5 = uVar5 | uVar2;
    }
    if ((uVar6 & 0x400) != 0) {
      local_res10.dwICC = 1;
      uVar2 = _AfxInitCommonControls(&local_res10,0x400);
      uVar5 = uVar5 | uVar2;
    }
    if ((uVar6 & 0x800) != 0) {
      local_res10.dwICC = 0x40;
      uVar2 = _AfxInitCommonControls(&local_res10,0x800);
      uVar5 = uVar5 | uVar2;
    }
    if ((uVar6 & 0x1000) != 0) {
      local_res10.dwICC = 4;
      uVar2 = _AfxInitCommonControls(&local_res10,0x1000);
      uVar5 = uVar5 | uVar2;
    }
    if ((uVar6 & 0x2000) != 0) {
      local_res10.dwICC = 0x80;
      uVar2 = _AfxInitCommonControls(&local_res10,0x2000);
      uVar5 = uVar5 | uVar2;
    }
    if ((uVar6 & 0x4000) != 0) {
      local_res10.dwICC = 0x800;
      uVar2 = _AfxInitCommonControls(&local_res10,0x4000);
      uVar5 = uVar5 | uVar2;
    }
    if ((uVar6 & 0x8000) != 0) {
      local_res10.dwICC = 0x400;
      uVar2 = _AfxInitCommonControls(&local_res10,0x8000);
      uVar5 = uVar5 | uVar2;
    }
    if ((uVar6 & 0x10000) != 0) {
      local_res10.dwICC = 0x200;
      uVar2 = _AfxInitCommonControls(&local_res10,0x10000);
      uVar5 = uVar5 | uVar2;
    }
    if ((uVar6 & 0x20000) != 0) {
      local_res10.dwICC = 0x100;
      uVar2 = _AfxInitCommonControls(&local_res10,0x20000);
      uVar5 = uVar5 | uVar2;
    }
    *(uint *)(pAVar3 + 0x2c) = *(uint *)(pAVar3 + 0x2c) | uVar5;
    if ((*(uint *)(pAVar3 + 0x2c) & 0x3fc0) == 0x3fc0) {
      *(uint *)(pAVar3 + 0x2c) = *(uint *)(pAVar3 + 0x2c) | 0x10;
      uVar5 = uVar5 | 0x10;
    }
    uVar6 = (uint)((uVar5 & uVar6) == uVar6);
  }
  return uVar6;
}

//==========================================================================
// int __thiscall CreateEx(CWnd * this, ulong param_1, ushort * param_2, ushort * param_3, ulong param_4, int param_5, int param_6, int param_7, int param_8, HWND__ * param_9, HMENU__ * param_10, void * param_11)
// address 18000c430
//==========================================================================
/* public: int __cdecl CWnd::CreateEx(unsigned long,unsigned short const * __ptr64,unsigned short
   const * __ptr64,unsigned long,int,int,int,int,struct HWND__ * __ptr64,struct HMENU__ *
   __ptr64,void * __ptr64) __ptr64 */

int __thiscall
CWnd::CreateEx(CWnd *this,ulong param_1,ushort *param_2,ushort *param_3,ulong param_4,int param_5,
              int param_6,int param_7,int param_8,HWND__ *param_9,HMENU__ *param_10,void *param_11)

{
  int iVar1;
  AFX_MODULE_STATE *pAVar2;
  HWND pHVar3;
  uint uVar4;
  void *local_58;
  HINSTANCE local_50;
  HMENU__ *local_48;
  HWND__ *local_40;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  ulong local_28;
  LPCWSTR local_20;
  LPCWSTR local_18;
  ulong local_10;
  
                    /* 0xc430  2178   */
  local_28 = param_4;
  local_2c = param_5;
  local_30 = param_6;
  local_34 = param_7;
  local_38 = param_8;
  local_40 = param_9;
  local_48 = param_10;
  local_20 = (LPCWSTR)param_3;
  local_18 = (LPCWSTR)param_2;
  local_10 = param_1;
  pAVar2 = AfxGetModuleState();
  local_50 = *(HINSTANCE *)(pAVar2 + 0x10);
  local_58 = param_11;
  iVar1 = (*(code *)__guard_dispatch_icall_fptr)(this,&local_58);
  if (iVar1 == 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
    uVar4 = 0;
  }
  else {
    AfxHookWindowCreate(this);
    pHVar3 = CreateWindowExW(local_10,local_18,local_20,local_28,local_2c,local_30,local_34,local_38
                             ,local_40,local_48,local_50,local_58);
    iVar1 = AfxUnhookWindowCreate();
    if (iVar1 == 0) {
      (*(code *)__guard_dispatch_icall_fptr)(this);
    }
    uVar4 = (uint)(pHVar3 != (HWND)0x0);
  }
  return uVar4;
}

//==========================================================================
// int __cdecl AfxRegisterClass(tagWNDCLASSW * param_1)
// address 18000c960
//==========================================================================
/* int __cdecl AfxRegisterClass(struct tagWNDCLASSW * __ptr64) */

int __cdecl AfxRegisterClass(tagWNDCLASSW *param_1)

{
  ATOM AVar1;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  AFX_MODULE_STATE *pAVar5;
  wchar_t local_res8 [4];
  tagWNDCLASSW local_68;
  
                    /* 0xc960  1536   */
  if (param_1 == (tagWNDCLASSW *)0x0) {
LAB_180025aea:
    iVar3 = 0;
  }
  else {
    BVar2 = GetClassInfoW(param_1->hInstance,param_1->lpszClassName,&local_68);
    if (BVar2 == 0) {
      AVar1 = RegisterClassW(param_1);
      if (AVar1 == 0) goto LAB_180025aea;
      pAVar5 = AfxGetModuleState();
      if (pAVar5[0x28] != (AFX_MODULE_STATE)0x0) {
        AfxLockGlobals(1);
        pAVar5 = AfxGetModuleState();
        if (pAVar5 == (AFX_MODULE_STATE *)0x0) {
          AfxUnlockGlobals(1);
          return 0;
        }
        pAVar5 = pAVar5 + 0x68;
        iVar3 = lstrlenW(param_1->lpszClassName);
        iVar4 = lstrlenW((LPCWSTR)pAVar5);
        if (0xfff < (uint)(iVar3 + 2 + iVar4)) {
          AfxUnlockGlobals(1);
          return 0;
        }
        if (param_1->lpszClassName != (wchar_t *)0x0) {
          wcscat_s((wchar_t *)pAVar5,0x1000,param_1->lpszClassName);
        }
        local_res8[0] = L'\n';
        local_res8[1] = L'\0';
        wcscat_s((wchar_t *)pAVar5,0x1000,local_res8);
        AfxUnlockGlobals(1);
      }
    }
    iVar3 = 1;
  }
  return iVar3;
}

//==========================================================================
// void __thiscall OnDrawItem(CWnd * this, int param_1, tagDRAWITEMSTRUCT * param_2)
// address 18000d100
//==========================================================================
/* protected: void __cdecl CWnd::OnDrawItem(int,struct tagDRAWITEMSTRUCT * __ptr64) __ptr64 */

void __thiscall CWnd::OnDrawItem(CWnd *this,int param_1,tagDRAWITEMSTRUCT *param_2)

{
  int iVar1;
  CMenu *pCVar2;
  
                    /* 0xd100  4894   */
  if (*(int *)param_2 == 1) {
    pCVar2 = CMenu::FromHandlePermanent(*(HMENU__ **)(param_2 + 0x18));
    if (pCVar2 != (CMenu *)0x0) {
      (*(code *)__guard_dispatch_icall_fptr)(pCVar2,param_2);
      return;
    }
  }
  else {
    iVar1 = ReflectLastMsg((HWND__ *)*(HMENU__ **)(param_2 + 0x18),(__int64 *)0x0);
    if (iVar1 != 0) {
      return;
    }
  }
  Default(this);
  return;
}

//==========================================================================
// void __thiscall UpdateDialogControls(CWnd * this, CCmdTarget * param_1, int param_2)
// address 18000d460
//==========================================================================
/* public: void __cdecl CWnd::UpdateDialogControls(class CCmdTarget * __ptr64,int) __ptr64 */

void __thiscall CWnd::UpdateDialogControls(CWnd *this,CCmdTarget *param_1,int param_2)

{
  int iVar1;
  ulong uVar2;
  HWND__ *hWnd;
  CWnd *this_00;
  ulonglong uVar3;
  undefined **local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  CWnd *local_c8;
  undefined4 local_c0;
  undefined8 local_bc;
  undefined8 local_b0;
  undefined8 local_a8;
  CWnd local_98 [64];
  HWND__ *local_58;
  
                    /* 0xd460  6768   */
  local_a8 = 0xfffffffffffffffe;
  local_e8 = CCmdUI::_vftable_;
  local_bc = 0;
  local_e0 = 0;
  local_b0 = 0;
  local_d0 = 0;
  local_d8 = 0;
  local_c8 = (CWnd *)0x0;
  local_c0 = 0;
  CWnd(local_98);
  hWnd = ::GetTopWindow(*(HWND *)(this + 0x40));
  do {
    if (hWnd == (HWND__ *)0x0) {
      local_58 = (HWND__ *)0x0;
      ~CWnd(local_98);
      return;
    }
    local_58 = hWnd;
    iVar1 = ::GetDlgCtrlID(hWnd);
    local_e0 = CONCAT44(local_e0._4_4_,iVar1) & 0xffffffff0000ffff;
    local_c8 = local_98;
    this_00 = FromHandlePermanent(hWnd);
    if (this_00 == (CWnd *)0x0) {
LAB_180025bf1:
      iVar1 = CCmdTarget::OnCmdMsg
                        ((CCmdTarget *)this,(uint)local_e0,-1,&local_e8,(AFX_CMDHANDLERINFO *)0x0);
      if (iVar1 == 0) {
        iVar1 = param_2;
        if (param_2 != 0) {
          uVar3 = ::SendMessageW(local_58,0x87,0,0);
          if ((uVar3 >> 0xd & 1) != 0) {
            uVar2 = GetStyle(local_98);
            if ((9 < (uVar2 & 0xf)) || ((0x2c8U >> (uVar2 & 0xf) & 1) == 0)) goto LAB_180025c55;
          }
          iVar1 = 0;
        }
LAB_180025c55:
        CCmdUI::DoUpdate((CCmdUI *)&local_e8,param_1,iVar1);
      }
    }
    else {
      iVar1 = CCmdTarget::OnCmdMsg
                        ((CCmdTarget *)this_00,0,-0x42ee0001,&local_e8,(AFX_CMDHANDLERINFO *)0x0);
      if (iVar1 == 0) goto LAB_180025bf1;
    }
    hWnd = ::GetWindow(hWnd,2);
  } while( true );
}

//==========================================================================
// long __cdecl _AfxInitCommonControls(tagINITCOMMONCONTROLSEX * param_1, long param_2)
// address 18000d58c
//==========================================================================
/* long __cdecl _AfxInitCommonControls(struct tagINITCOMMONCONTROLSEX * __ptr64,long) */

long __cdecl _AfxInitCommonControls(tagINITCOMMONCONTROLSEX *param_1,long param_2)

{
  BOOL BVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  long lVar3;
  
  hModule = LoadLibraryExA("COMCTL32.DLL",(HANDLE)0x0,0x800);
  if (hModule == (HMODULE)0x0) {
    lVar3 = 0;
  }
  else {
    pFVar2 = GetProcAddress(hModule,"InitCommonControlsEx");
    if (pFVar2 == (FARPROC)0x0) {
      if ((param_2 & 0x3fc0U) == param_2) {
        Ordinal_17();
      }
      lVar3 = 0x3fc0;
      if ((param_2 & 0x3fc0U) != param_2) {
        lVar3 = 0;
      }
    }
    else {
      BVar1 = InitCommonControlsEx(param_1);
      lVar3 = 0;
      if (BVar1 != 0) {
        lVar3 = param_2;
      }
    }
    FreeLibrary(hModule);
  }
  return lVar3;
}

//==========================================================================
// CWnd * __cdecl GetDescendantWindow(HWND__ * param_1, int param_2, int param_3)
// address 18000e7b0
//==========================================================================
/* public: static class CWnd * __ptr64 __cdecl CWnd::GetDescendantWindow(struct HWND__ *
   __ptr64,int,int) */

CWnd * __cdecl CWnd::GetDescendantWindow(HWND__ *param_1,int param_2,int param_3)

{
  HWND hWnd;
  HWND__ *hWnd_00;
  CWnd *pCVar1;
  HWND pHVar2;
  
                    /* 0xe7b0  3154   */
  hWnd = ::GetDlgItem(param_1,param_2);
  if (hWnd != (HWND)0x0) {
    pHVar2 = ::GetTopWindow(hWnd);
    if ((pHVar2 != (HWND)0x0) &&
       (pCVar1 = GetDescendantWindow(hWnd,param_2,param_3), pCVar1 != (CWnd *)0x0)) {
      return pCVar1;
    }
    if (param_3 == 0) {
      pCVar1 = FromHandle(hWnd);
      return pCVar1;
    }
    pCVar1 = FromHandlePermanent(hWnd);
    if (pCVar1 != (CWnd *)0x0) {
      return pCVar1;
    }
  }
  hWnd_00 = ::GetTopWindow(param_1);
  while( true ) {
    if (hWnd_00 == (HWND__ *)0x0) {
      return (CWnd *)0x0;
    }
    pCVar1 = GetDescendantWindow(hWnd_00,param_2,param_3);
    if (pCVar1 != (CWnd *)0x0) break;
    hWnd_00 = ::GetWindow(hWnd_00,2);
  }
  return pCVar1;
}

//==========================================================================
// int __cdecl _AfxModifyStyle(HWND__ * param_1, int param_2, ulong param_3, ulong param_4, uint param_5)
// address 180010b58
//==========================================================================
/* int __cdecl _AfxModifyStyle(struct HWND__ * __ptr64,int,unsigned long,unsigned long,unsigned int)
    */

int __cdecl _AfxModifyStyle(HWND__ *param_1,int param_2,ulong param_3,ulong param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint dwNewLong;
  
  uVar1 = GetWindowLongW(param_1,param_2);
  dwNewLong = ~param_3 & uVar1 | param_4;
  if (uVar1 == dwNewLong) {
    iVar2 = 0;
  }
  else {
    SetWindowLongW(param_1,param_2,dwNewLong);
    if (param_5 != 0) {
      SetWindowPos(param_1,(HWND)0x0,0,0,0,0,param_5 | 0x17);
    }
    iVar2 = 1;
  }
  return iVar2;
}

//==========================================================================
// BOOL __stdcall ?DestroyWindow@CWnd@@UEAAHXZ(HWND hWnd)
// address 1800113a0
//==========================================================================
BOOL __stdcall _DestroyWindow_CWnd__UEAAHXZ(HWND hWnd)

{
  BOOL BVar1;
  CHandleMap *this;
  void *pvVar2;
  
                    /* 0x113a0  2457   */
  if (*(longlong *)(hWnd + 0x10) == 0) {
    BVar1 = 0;
  }
  else {
    this = afxMapHWND(0);
    pvVar2 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)this,*(void **)(hWnd + 0x10));
    if (*(longlong *)(hWnd + 0x1e) == 0) {
      BVar1 = DestroyWindow(*(HWND *)(hWnd + 0x10));
    }
    else {
      BVar1 = (*(code *)__guard_dispatch_icall_fptr)();
    }
    if (pvVar2 == (void *)0x0) {
      CWnd::Detach((CWnd *)hWnd);
    }
  }
  return BVar1;
}

//==========================================================================
// int __stdcall ?GetWindowTextW@CWnd@@QEBAXAEAVCString@@@Z(HWND hWnd, LPWSTR lpString, int nMaxCount)
// address 180012510
//==========================================================================
int __stdcall _GetWindowTextW_CWnd__QEBAXAEAVCString___Z(HWND hWnd,LPWSTR lpString,int nMaxCount)

{
  int iVar1;
  int extraout_EAX;
  LPWSTR lpString_00;
  undefined4 in_register_00000084;
  
                    /* 0x12510  4131   */
  if (*(longlong *)(hWnd + 0x1e) == 0) {
    iVar1 = GetWindowTextLengthW(*(HWND *)(hWnd + 0x10));
    lpString_00 = (LPWSTR)CString::GetBufferSetLength((CString *)lpString,iVar1);
    GetWindowTextW(*(HWND *)(hWnd + 0x10),lpString_00,iVar1 + 1);
    CString::ReleaseBuffer((CString *)lpString,-1);
    iVar1 = extraout_EAX;
  }
  else {
    iVar1 = (*(code *)__guard_dispatch_icall_fptr)
                      (*(longlong *)(hWnd + 0x1e),lpString,CONCAT44(in_register_00000084,nMaxCount))
    ;
  }
  return iVar1;
}

//==========================================================================
// int __cdecl _AfxHandleSetCursor(CWnd * param_1, uint param_2, uint param_3)
// address 18001baa8
//==========================================================================
/* int __cdecl _AfxHandleSetCursor(class CWnd * __ptr64,unsigned int,unsigned int) */

int __cdecl _AfxHandleSetCursor(CWnd *param_1,uint param_2,uint param_3)

{
  BOOL BVar1;
  CWnd *pCVar2;
  HWND pHVar3;
  CWnd *pCVar4;
  
  if ((((param_2 == 0xfffffffe) && (param_3 - 0x201 < 7)) &&
      ((0x49U >> (param_3 - 0x201 & 0x1f) & 1) != 0)) &&
     (pCVar2 = CWnd::GetTopLevelParent(param_1), pCVar2 != (CWnd *)0x0)) {
    pHVar3 = GetLastActivePopup(*(HWND *)(pCVar2 + 0x40));
    pCVar2 = CWnd::FromHandle(pHVar3);
    if (pCVar2 != (CWnd *)0x0) {
      pHVar3 = GetForegroundWindow();
      pCVar4 = CWnd::FromHandle(pHVar3);
      if ((pCVar2 != pCVar4) && (BVar1 = _IsWindowEnabled_CWnd__QEBAHXZ((HWND)pCVar2), BVar1 != 0))
      {
        SetForegroundWindow(*(HWND *)(pCVar2 + 0x40));
        return 1;
      }
    }
  }
  return 0;
}

//==========================================================================
// int __stdcall ?SetScrollInfo@CWnd@@QEAAHHPEAUtagSCROLLINFO@@H@Z(HWND hwnd, int nBar, LPCSCROLLINFO lpsi, BOOL redraw)
// address 18001c460
//==========================================================================
int __stdcall
_SetScrollInfo_CWnd__QEAAHHPEAUtagSCROLLINFO__H_Z(HWND hwnd,int nBar,LPCSCROLLINFO lpsi,BOOL redraw)

{
  int iVar1;
  longlong lVar2;
  HWND hwnd_00;
  
                    /* 0x1c460  6520   */
  if (DAT_180149378 < 0x333) {
    iVar1 = 0;
  }
  else {
    hwnd_00 = *(HWND *)(hwnd + 0x10);
    if (nBar != 2) {
      lVar2 = (*(code *)__guard_dispatch_icall_fptr)();
      if (lVar2 != 0) {
        hwnd_00 = *(HWND *)(lVar2 + 0x40);
        nBar = 2;
      }
    }
    lpsi->cbSize = 0x1c;
    SetScrollInfo(hwnd_00,nBar,lpsi,redraw);
    iVar1 = 1;
  }
  return iVar1;
}

//==========================================================================
// BOOL __stdcall ?GetScrollInfo@CWnd@@QEAAHHPEAUtagSCROLLINFO@@I@Z(HWND hwnd, int nBar, LPSCROLLINFO lpsi)
// address 18001c4f0
//==========================================================================
BOOL __stdcall
_GetScrollInfo_CWnd__QEAAHHPEAUtagSCROLLINFO__I_Z(HWND hwnd,int nBar,LPSCROLLINFO lpsi)

{
  BOOL BVar1;
  longlong lVar2;
  HWND hwnd_00;
  UINT in_R9D;
  
                    /* 0x1c4f0  3936   */
  if (DAT_180149378 < 0x333) {
    BVar1 = 0;
  }
  else {
    hwnd_00 = *(HWND *)(hwnd + 0x10);
    if (nBar != 2) {
      lVar2 = (*(code *)__guard_dispatch_icall_fptr)();
      if (lVar2 != 0) {
        hwnd_00 = *(HWND *)(lVar2 + 0x40);
        nBar = 2;
      }
    }
    lpsi->cbSize = 0x1c;
    lpsi->fMask = in_R9D;
    BVar1 = GetScrollInfo(hwnd_00,nBar,lpsi);
  }
  return BVar1;
}

//==========================================================================
// void __cdecl CancelToolTips(int param_1)
// address 18001df70
//==========================================================================
/* public: static void __cdecl CWnd::CancelToolTips(int) */

void __cdecl CWnd::CancelToolTips(int param_1)

{
  longlong lVar1;
  HWND hWnd;
  SHORT SVar2;
  _AFX_THREAD_STATE *p_Var3;
  undefined4 in_register_0000000c;
  
                    /* 0x1df70  1750   */
  p_Var3 = CThreadLocal<_AFX_THREAD_STATE>::GetData
                     ((CThreadLocal<_AFX_THREAD_STATE> *)CONCAT44(in_register_0000000c,param_1));
  if ((*(longlong *)(p_Var3 + 0x2c8) != 0) &&
     (hWnd = *(HWND *)(*(longlong *)(p_Var3 + 0x2c8) + 0x40), hWnd != (HWND)0x0)) {
    ::SendMessageW(hWnd,0x401,0,0);
  }
  if ((param_1 != 0) && (lVar1 = *(longlong *)(p_Var3 + 0x328), lVar1 != 0)) {
    SVar2 = GetKeyState(1);
    if (-1 < SVar2) {
      (*(code *)__guard_dispatch_icall_fptr)(lVar1,0xffffffff);
    }
  }
  return;
}

//==========================================================================
// __int64 __cdecl AfxWndProc(HWND__ * param_1, uint param_2, __uint64 param_3, __int64 param_4)
// address 18001e1b0
//==========================================================================
/* __int64 __cdecl AfxWndProc(struct HWND__ * __ptr64,unsigned int,unsigned __int64,__int64) */

__int64 __cdecl AfxWndProc(HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4)

{
  CWnd *pCVar1;
  __int64 _Var2;
  
                    /* 0x1e1b0  1586   */
  if (param_2 == 0x360) {
    _Var2 = 1;
  }
  else {
    pCVar1 = CWnd::FromHandlePermanent(param_1);
    if ((pCVar1 == (CWnd *)0x0) || (*(HWND__ **)(pCVar1 + 0x40) != param_1)) {
      _Var2 = DefWindowProcW(param_1,param_2,param_3,param_4);
    }
    else {
      _Var2 = AfxCallWndProc(pCVar1,param_1,param_2,param_3,param_4);
    }
  }
  return _Var2;
}

//==========================================================================
// void __cdecl _AfxPostInitDialog(CWnd * param_1, tagRECT * param_2, ulong param_3)
// address 18001e308
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl _AfxPostInitDialog(class CWnd * __ptr64,struct tagRECT const & __ptr64,unsigned
   long) */

void __cdecl _AfxPostInitDialog(CWnd *param_1,tagRECT *param_2,ulong param_3)

{
  ulong uVar1;
  BOOL BVar2;
  int iVar3;
  HWND pHVar4;
  CWnd *hWnd;
  undefined1 auStack_48 [32];
  tagRECT local_28;
  ulonglong local_18;
  
  if ((param_3 >> 0x1c & 1) == 0) {
    local_18 = __security_cookie ^ (ulonglong)auStack_48;
    uVar1 = CWnd::GetStyle(param_1);
    if ((((uVar1 & 0x50000000) == 0) &&
        (GetWindowRect(*(HWND *)(param_1 + 0x40),&local_28), param_2->left == local_28.left)) &&
       (param_2->top == local_28.top)) {
      pHVar4 = GetWindow(*(HWND *)(param_1 + 0x40),4);
      hWnd = CWnd::FromHandle(pHVar4);
      if (((hWnd == (CWnd *)0x0) || (BVar2 = _IsWindowEnabled_CWnd__QEBAHXZ((HWND)hWnd), BVar2 == 0)
          ) && (iVar3 = (*(code *)__guard_dispatch_icall_fptr)(param_1), iVar3 != 0)) {
        CWnd::CenterWindow(param_1,(CWnd *)0x0);
      }
    }
  }
  return;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180021db4
//==========================================================================
undefined * `_AfxActivationWndProc'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CWinThread *pCVar1;
  undefined8 uVar2;
  
  *(undefined8 *)(param_2 + 0x60) = *(undefined8 *)(param_2 + 0x40);
  *(undefined4 *)(param_2 + 0x68) = *(undefined4 *)(param_2 + 0x30);
  *(undefined8 *)(param_2 + 0x70) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_2 + 0x78) = *(undefined8 *)(param_2 + 0x38);
  pCVar1 = AfxGetThread();
  uVar2 = (*(code *)__guard_dispatch_icall_fptr)
                    (pCVar1,*(undefined8 *)(param_2 + 0x50),param_2 + 0x60);
  *(undefined8 *)(param_2 + 0x38) = uVar2;
  CException::Delete(*(CException **)(param_2 + 0x50));
  return &DAT_1800245a8;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021e24
//==========================================================================
void `_AfxCbtFilterHook'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021e48
//==========================================================================
void `CTempWnd::CreateObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CTempWnd::operator_delete(*(void **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021e8b
//==========================================================================
void `CWnd::ReflectLastMsg'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWnd::~CWnd((CWnd *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021ea0
//==========================================================================
void `CWnd::OnWndMsg'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CDC::~CDC((CDC *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180021ec0
//==========================================================================
void `CWnd::OnWndMsg'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CWnd::~CWnd((CWnd *)(param_2 + 0x90));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180021ee0
//==========================================================================
void `CWnd::OnWndMsg'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CDC::~CDC((CDC *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021ef2
//==========================================================================
void `afxMapHWND'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 180021f04
//==========================================================================
undefined * `CWnd::~CWnd'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return &DAT_180024cd5;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180022000
//==========================================================================
undefined * `AfxCallWndProc'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException *this;
  CWinThread *pCVar1;
  undefined8 uVar2;
  
  pCVar1 = AfxGetThread();
  this = *(CException **)(param_2 + 0x38);
  if (pCVar1 == (CWinThread *)0x0) {
    *(undefined8 *)(param_2 + 0xa8) = 0;
  }
  else {
    uVar2 = (*(code *)__guard_dispatch_icall_fptr)(pCVar1,this,*(longlong *)(param_2 + 0x30) + 0x60)
    ;
    *(undefined8 *)(param_2 + 0xa8) = uVar2;
  }
  CException::Delete(this);
  return &DAT_1800258aa;
}

//==========================================================================
// undefined __fastcall catch$0(void)
// address 1800220f2
//==========================================================================
void `AfxRegisterClass'::__l1::catch_0(void)

{
  AfxUnlockGlobals(1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800221a1
//==========================================================================
void `CWnd::UpdateDialogControls'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWnd::~CWnd((CWnd *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800227e9
//==========================================================================
undefined * `CWaitCursor::~CWaitCursor'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  CException *this;
  
  this = *(CException **)(param_2 + 0x28);
  *(CException **)(param_2 + 0x38) = this;
  if (this != (CException *)0x0) {
    CException::Delete(this);
  }
  return &DAT_180019af4;
}

//==========================================================================
// undefined __fastcall wndBottom''(void)
// address 180023140
//==========================================================================
void `dynamic_atexit_destructor_for_'CWnd::wndBottom__(void)

{
  CWnd::~CWnd(&CWnd::wndBottom);
  return;
}

//==========================================================================
// undefined __fastcall wndNoTopMost''(void)
// address 180023150
//==========================================================================
void `dynamic_atexit_destructor_for_'CWnd::wndNoTopMost__(void)

{
  CWnd::~CWnd(&CWnd::wndNoTopMost);
  return;
}

//==========================================================================
// undefined __fastcall wndTop''(void)
// address 180023160
//==========================================================================
void `dynamic_atexit_destructor_for_'CWnd::wndTop__(void)

{
  CWnd::~CWnd(&CWnd::wndTop);
  return;
}

//==========================================================================
// undefined __fastcall wndTopMost''(void)
// address 180023170
//==========================================================================
void `dynamic_atexit_destructor_for_'CWnd::wndTopMost__(void)

{
  CWnd::~CWnd(&CWnd::wndTopMost);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180037b72
//==========================================================================
void `CWnd::CreateObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined * __fastcall catch$0(void)
// address 1800395aa
//==========================================================================
undefined * `CWnd::UpdateData'::__l1::catch_0(void)

{
  return &DAT_180039581;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800395c5
//==========================================================================
undefined * `CWnd::UpdateData'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException *this;
  
  this = *(CException **)(param_2 + 0x28);
  (*(code *)__guard_dispatch_icall_fptr)(this,0x30,0xf108);
  CException::Delete(this);
  return &DAT_180039583;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003982e
//==========================================================================
void `CWnd::WinHelpW'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0x60));
  return;
}
