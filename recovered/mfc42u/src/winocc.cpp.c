// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): winocc.cpp
// Functions: 14
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// BOOL __stdcall ?SetWindowPos@CWnd@@QEAAHPEBV1@HHHHI@Z(HWND hWnd, HWND hWndInsertAfter, int X, int Y, int cx, int cy, UINT uFlags)
// address 180001d90
//==========================================================================
BOOL __stdcall
_SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z
          (HWND hWnd,HWND hWndInsertAfter,int X,int Y,int cx,int cy,UINT uFlags)

{
  BOOL BVar1;
  HWND hWndInsertAfter_00;
  
                    /* 0x1d90  6612   */
  hWndInsertAfter_00 = (HWND)0x0;
  if (*(longlong *)(hWnd + 0x1e) != 0) {
    BVar1 = (*(code *)__guard_dispatch_icall_fptr)
                      (*(longlong *)(hWnd + 0x1e),hWndInsertAfter,X,Y,cx,cy,uFlags);
    return BVar1;
  }
  if (hWndInsertAfter != (HWND)0x0) {
    hWndInsertAfter_00 = *(HWND *)(hWndInsertAfter + 0x10);
  }
                    /* WARNING: Could not recover jumptable at 0x000180001db6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetWindowPos(*(HWND *)(hWnd + 0x10),hWndInsertAfter_00,X,Y,cx,cy,uFlags);
  return BVar1;
}

//==========================================================================
// BOOL __stdcall ?ShowWindow@CWnd@@QEAAHH@Z(HWND hWnd, int nCmdShow)
// address 180001e80
//==========================================================================
/* WARNING: Switch with 1 destination removed at 0x0001800233fd */

BOOL __stdcall _ShowWindow_CWnd__QEAAHH_Z(HWND hWnd,int nCmdShow)

{
  longlong *plVar1;
  BOOL BVar2;
  
                    /* 0x1e80  6632   */
  plVar1 = *(longlong **)(hWnd + 0x1e);
  if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180001e91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    BVar2 = ShowWindow(*(HWND *)(hWnd + 0x10),nCmdShow);
    return BVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001800218b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar2 = (**(code **)(*plVar1 + 0x150))(plVar1);
  return BVar2;
}

//==========================================================================
// BOOL __stdcall ?SetWindowTextW@CWnd@@QEAAXPEBG@Z(HWND hWnd, LPCWSTR lpString)
// address 1800048f0
//==========================================================================
/* WARNING: Switch with 1 destination removed at 0x000180023acb */

BOOL __stdcall _SetWindowTextW_CWnd__QEAAXPEBG_Z(HWND hWnd,LPCWSTR lpString)

{
  longlong *plVar1;
  BOOL BVar2;
  
                    /* 0x48f0  6614   */
  plVar1 = *(longlong **)(hWnd + 0x1e);
  if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180004901. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    BVar2 = SetWindowTextW(*(HWND *)(hWnd + 0x10),lpString);
    return BVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001800218b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar2 = (**(code **)(*plVar1 + 0x110))(plVar1);
  return BVar2;
}

//==========================================================================
// ulong __thiscall GetStyle(CWnd * this)
// address 1800053d0
//==========================================================================
/* WARNING: Switch with 1 destination removed at 0x000180023d46 */
/* public: unsigned long __cdecl CWnd::GetStyle(void)const __ptr64 */

ulong __thiscall CWnd::GetStyle(CWnd *this)

{
  ulong uVar1;
  
                    /* 0x53d0  4014   */
  if (*(longlong **)(this + 0x78) == (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001800053e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = GetWindowLongW(*(HWND *)(this + 0x40),-0x10);
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001800218b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(longlong **)(this + 0x78) + 0xf0))();
  return uVar1;
}

//==========================================================================
// ulong __thiscall GetExStyle(CWnd * this)
// address 180005400
//==========================================================================
/* WARNING: Switch with 1 destination removed at 0x000180023d58 */
/* public: unsigned long __cdecl CWnd::GetExStyle(void)const __ptr64 */

ulong __thiscall CWnd::GetExStyle(CWnd *this)

{
  ulong uVar1;
  
                    /* 0x5400  3234   */
  if (*(longlong **)(this + 0x78) == (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180005417. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = GetWindowLongW(*(HWND *)(this + 0x40),-0x14);
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001800218b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(longlong **)(this + 0x78) + 0xf8))();
  return uVar1;
}

//==========================================================================
// void __thiscall AttachControlSite(CWnd * this, CHandleMap * param_1)
// address 1800070d0
//==========================================================================
/* protected: void __cdecl CWnd::AttachControlSite(class CHandleMap * __ptr64) __ptr64 */

void __thiscall CWnd::AttachControlSite(CWnd *this,CHandleMap *param_1)

{
  HWND pHVar1;
  void *pvVar2;
  
                    /* 0x70d0  1660   */
  if ((this != (CWnd *)0x0) && (*(longlong *)(this + 0x78) == 0)) {
    pHVar1 = ::GetParent(*(HWND *)(this + 0x40));
    pvVar2 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)param_1,pHVar1);
    if ((pvVar2 != (void *)0x0) &&
       (*(COleControlContainer **)((longlong)pvVar2 + 0x70) != (COleControlContainer *)0x0)) {
      FUN_180024274(*(COleControlContainer **)((longlong)pvVar2 + 0x70));
      return;
    }
  }
  return;
}

//==========================================================================
// HWND __stdcall ?SetFocus@CWnd@@QEAAPEAV1@XZ(HWND hWnd)
// address 18000d0c0
//==========================================================================
/* WARNING: Switch with 1 destination removed at 0x000180025b28 */

HWND __stdcall _SetFocus_CWnd__QEAAPEAV1_XZ(HWND hWnd)

{
  HWND pHVar1;
  CWnd *pCVar2;
  
                    /* 0xd0c0  6351   */
  if (*(longlong **)(hWnd + 0x1e) == (longlong *)0x0) {
    pHVar1 = SetFocus(*(HWND *)(hWnd + 0x10));
    pCVar2 = CWnd::FromHandle(pHVar1);
    return (HWND)pCVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001800218b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = (HWND)(**(code **)(**(longlong **)(hWnd + 0x1e) + 0x168))();
  return pHVar1;
}

//==========================================================================
// HWND __stdcall ?GetDlgItem@CWnd@@QEBAPEAV1@H@Z(HWND hDlg, int nIDDlgItem)
// address 18000de40
//==========================================================================
/* WARNING: Switch with 1 destination removed at 0x000180025ea6 */

HWND __stdcall _GetDlgItem_CWnd__QEBAPEAV1_H_Z(HWND hDlg,int nIDDlgItem)

{
  HWND pHVar1;
  CWnd *pCVar2;
  
                    /* 0xde40  3177   */
  if (*(longlong **)(hDlg + 0x1c) == (longlong *)0x0) {
    pHVar1 = GetDlgItem(*(HWND *)(hDlg + 0x10),nIDDlgItem);
    pCVar2 = CWnd::FromHandle(pHVar1);
    return (HWND)pCVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001800218b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = (HWND)(**(code **)(**(longlong **)(hDlg + 0x1c) + 0xf0))();
  return pHVar1;
}

//==========================================================================
// BOOL __stdcall ?MoveWindow@CWnd@@QEAAXHHHHH@Z(HWND hWnd, int X, int Y, int nWidth, int nHeight, BOOL bRepaint)
// address 180010430
//==========================================================================
BOOL __stdcall
_MoveWindow_CWnd__QEAAXHHHHH_Z(HWND hWnd,int X,int Y,int nWidth,int nHeight,BOOL bRepaint)

{
  BOOL BVar1;
  
                    /* 0x10430  4623   */
  if (*(longlong *)(hWnd + 0x1e) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00018001044c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    BVar1 = MoveWindow(*(HWND *)(hWnd + 0x10),X,Y,nWidth,nHeight,bRepaint);
    return BVar1;
  }
  BVar1 = (*(code *)__guard_dispatch_icall_fptr)
                    (*(longlong *)(hWnd + 0x1e),X,Y,nWidth,nHeight,bRepaint);
  return BVar1;
}

//==========================================================================
// int __thiscall ModifyStyleEx(CWnd * this, ulong param_1, ulong param_2, uint param_3)
// address 180010ae0
//==========================================================================
/* public: int __cdecl CWnd::ModifyStyleEx(unsigned long,unsigned long,unsigned int) __ptr64 */

int __thiscall CWnd::ModifyStyleEx(CWnd *this,ulong param_1,ulong param_2,uint param_3)

{
  int iVar1;
  
                    /* 0x10ae0  4612   */
  if (*(longlong *)(this + 0x78) == 0) {
    iVar1 = _AfxModifyStyle(*(HWND__ **)(this + 0x40),-0x14,param_1,param_2,param_3);
  }
  else {
    iVar1 = (*(code *)__guard_dispatch_icall_fptr)();
  }
  return iVar1;
}

//==========================================================================
// int __thiscall ModifyStyle(CWnd * this, ulong param_1, ulong param_2, uint param_3)
// address 180010b20
//==========================================================================
/* public: int __cdecl CWnd::ModifyStyle(unsigned long,unsigned long,unsigned int) __ptr64 */

int __thiscall CWnd::ModifyStyle(CWnd *this,ulong param_1,ulong param_2,uint param_3)

{
  int iVar1;
  
                    /* 0x10b20  4609   */
  if (*(longlong *)(this + 0x78) == 0) {
    iVar1 = _AfxModifyStyle(*(HWND__ **)(this + 0x40),-0x10,param_1,param_2,param_3);
  }
  else {
    iVar1 = (*(code *)__guard_dispatch_icall_fptr)();
  }
  return iVar1;
}

//==========================================================================
// BOOL __stdcall ?IsWindowEnabled@CWnd@@QEBAHXZ(HWND hWnd)
// address 1800111e0
//==========================================================================
/* WARNING: Switch with 1 destination removed at 0x000180026f07 */

BOOL __stdcall _IsWindowEnabled_CWnd__QEBAHXZ(HWND hWnd)

{
  longlong *plVar1;
  BOOL BVar2;
  
                    /* 0x111e0  4424   */
  plVar1 = *(longlong **)(hWnd + 0x1e);
  if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001800111f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    BVar2 = IsWindowEnabled(*(HWND *)(hWnd + 0x10));
    return BVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001800218b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar2 = (**(code **)(*plVar1 + 0x158))(plVar1);
  return BVar2;
}

//==========================================================================
// BOOL __stdcall ?IsDialogMessageW@CWnd@@QEAAHPEAUtagMSG@@@Z(HWND hDlg, LPMSG lpMsg)
// address 18001b6e0
//==========================================================================
BOOL __stdcall _IsDialogMessageW_CWnd__QEAAHPEAUtagMSG___Z(HWND hDlg,LPMSG lpMsg)

{
  BOOL BVar1;
  AFX_MODULE_STATE *pAVar2;
  
                    /* 0x1b6e0  4334   */
  if ((hDlg[0x14].unused & 0x100U) == 0) {
    BVar1 = IsDialogMessageW(*(HWND *)(hDlg + 0x10),lpMsg);
  }
  else {
    pAVar2 = AfxGetModuleState();
    BVar1 = (*(code *)__guard_dispatch_icall_fptr)(*(undefined8 *)(pAVar2 + 0x2098),hDlg,lpMsg);
  }
  return BVar1;
}

//==========================================================================
// int __stdcall ?GetDlgCtrlID@CWnd@@QEBAHXZ(HWND hWnd)
// address 18001c750
//==========================================================================
/* WARNING: Switch with 1 destination removed at 0x000180029f6d */

int __stdcall _GetDlgCtrlID_CWnd__QEBAHXZ(HWND hWnd)

{
  longlong *plVar1;
  int iVar2;
  
                    /* 0x1c750  3174   */
  plVar1 = *(longlong **)(hWnd + 0x1e);
  if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018001c761. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = GetDlgCtrlID(*(HWND *)(hWnd + 0x10));
    return iVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001800218b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (**(code **)(*plVar1 + 0x130))(plVar1);
  return iVar2;
}
