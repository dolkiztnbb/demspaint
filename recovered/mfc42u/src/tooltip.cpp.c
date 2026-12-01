// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): tooltip.cpp
// Functions: 7
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// __int64 __thiscall OnWindowFromPoint(CToolTipCtrl * this, __uint64 param_1, __int64 param_2)
// address 180016300
//==========================================================================
/* protected: __int64 __cdecl CToolTipCtrl::OnWindowFromPoint(unsigned __int64,__int64) __ptr64 */

__int64 __thiscall
CToolTipCtrl::OnWindowFromPoint(CToolTipCtrl *this,__uint64 param_1,__int64 param_2)

{
  int iVar1;
  BOOL BVar2;
  HWND hWnd;
  HWND hWnd_00;
  POINT local_res18 [2];
  
                    /* 0x16300  5571   */
  local_res18[0] = *(POINT *)param_2;
  hWnd = WindowFromPoint(local_res18[0]);
  hWnd_00 = hWnd;
  if (hWnd != (HWND)0x0) {
    hWnd_00 = GetParent(hWnd);
    if ((hWnd_00 == (HWND)0x0) || (iVar1 = _AfxIsComboBoxControl(hWnd_00,2), iVar1 == 0)) {
      ScreenToClient(hWnd,local_res18);
      hWnd_00 = _AfxChildWindowFromPoint(hWnd,local_res18[0]);
      if ((hWnd_00 == (HWND__ *)0x0) || (BVar2 = IsWindowEnabled(hWnd_00), BVar2 != 0)) {
        hWnd_00 = hWnd;
      }
    }
    else {
    }
  }
  return (__int64)hWnd_00;
}

//==========================================================================
// int __thiscall AddTool(CToolTipCtrl * this, CWnd * param_1, ushort * param_2, tagRECT * param_3, __uint64 param_4)
// address 18001c1f0
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: int __cdecl CToolTipCtrl::AddTool(class CWnd * __ptr64,unsigned short const *
   __ptr64,struct tagRECT const * __ptr64,unsigned __int64) __ptr64 */

int __thiscall
CToolTipCtrl::AddTool
          (CToolTipCtrl *this,CWnd *param_1,ushort *param_2,tagRECT *param_3,__uint64 param_4)

{
  LRESULT LVar1;
  undefined1 auStack_88 [32];
  tagTOOLINFOW local_68 [24];
  LONG local_50;
  LONG LStack_4c;
  LONG LStack_48;
  LONG LStack_44;
  ushort *local_38;
  ulonglong local_28;
  
                    /* 0x1c1f0  1387   */
  local_28 = __security_cookie ^ (ulonglong)auStack_88;
  FillInToolInfo(this,local_68,param_1,param_4);
  if (param_3 != (tagRECT *)0x0) {
    local_50 = param_3->left;
    LStack_4c = param_3->top;
    LStack_48 = param_3->right;
    LStack_44 = param_3->bottom;
  }
  local_38 = param_2;
  LVar1 = SendMessageW(*(HWND *)(this + 0x40),0x432,0,(LPARAM)local_68);
  return (int)LVar1;
}

//==========================================================================
// int __thiscall _EnableToolTips(CWnd * this, int param_1, uint param_2)
// address 18001de98
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: int __cdecl CWnd::_EnableToolTips(int,unsigned int) __ptr64 */

int __thiscall CWnd::_EnableToolTips(CWnd *this,int param_1,uint param_2)

{
  longlong lVar1;
  _AFX_THREAD_STATE *p_Var2;
  undefined1 auStack_78 [32];
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 local_48;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_78;
  p_Var2 = CThreadLocal<_AFX_THREAD_STATE>::GetData((CThreadLocal<_AFX_THREAD_STATE> *)this);
  lVar1 = *(longlong *)(p_Var2 + 0x2c8);
  if (param_1 == 0) {
    if ((*(uint *)(this + 0x50) & param_2) != 0) {
      if (*(CWnd **)(p_Var2 + 0x2d0) == this) {
        CancelToolTips(1);
      }
      if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x40) != 0)) {
        memset(&local_58,0,0x40);
        local_50 = *(undefined8 *)(this + 0x40);
        local_58 = 0x38;
        local_54 = 1;
        local_48 = local_50;
        ::SendMessageW(*(HWND *)(lVar1 + 0x40),0x433,0,(LPARAM)&local_58);
      }
      *(uint *)(this + 0x50) = *(uint *)(this + 0x50) & ~param_2;
    }
  }
  else if ((*(uint *)(this + 0x50) & param_2) == 0) {
    *(code **)(*(longlong *)(this + 0x38) + 0x2078) = _FilterToolTipMessage;
    *(uint *)(this + 0x50) = *(uint *)(this + 0x50) | param_2;
  }
  return 1;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 180022b12
//==========================================================================
undefined * `CToolTipCtrl::~CToolTipCtrl'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return &DAT_18001cbb0;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180022b42
//==========================================================================
void `CToolTipCtrl::~CToolTipCtrl'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CMapStringToPtr::~CMapStringToPtr((CMapStringToPtr *)(*(longlong *)(param_2 + 0x40) + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003df98
//==========================================================================
void `CWnd::FilterToolTipMessage'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003e2a4
//==========================================================================
void `CToolTipCtrl::UpdateTipText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x20));
  return;
}
