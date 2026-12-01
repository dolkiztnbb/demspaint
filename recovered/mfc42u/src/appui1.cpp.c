// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): appui1.cpp
// Functions: 3
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// HWND__ * __cdecl GetSafeOwner_(HWND__ * param_1, HWND__ * * param_2)
// address 18001e730
//==========================================================================
/* public: static struct HWND__ * __ptr64 __cdecl CWnd::GetSafeOwner_(struct HWND__ * __ptr64,struct
   HWND__ * __ptr64 * __ptr64) */

HWND__ * __cdecl CWnd::GetSafeOwner_(HWND__ *param_1,HWND__ **param_2)

{
  HWND hWnd;
  uint uVar1;
  BOOL BVar2;
  HWND pHVar3;
  _AFX_THREAD_STATE *p_Var4;
  CWnd *pCVar5;
  HWND hWnd_00;
  HWND hWnd_01;
  
                    /* 0x1e730  3928   */
  hWnd_00 = param_1;
  if (param_1 == (HWND__ *)0x0) {
    p_Var4 = CThreadLocal<_AFX_THREAD_STATE>::GetData((CThreadLocal<_AFX_THREAD_STATE> *)0x0);
    if (*(longlong *)(p_Var4 + 0x2b8) == 0) {
      pCVar5 = AfxGetMainWnd();
      if (pCVar5 == (CWnd *)0x0) {
        hWnd_00 = (HWND)0x0;
        pHVar3 = hWnd_00;
        hWnd_01 = hWnd_00;
        goto joined_r0x00018001e77d;
      }
      hWnd_00 = *(HWND *)(pCVar5 + 0x40);
    }
    else {
      hWnd_00 = *(HWND *)(*(longlong *)(p_Var4 + 0x2b8) + 0x40);
    }
    pHVar3 = hWnd_00;
    hWnd_01 = hWnd_00;
    if (hWnd_00 == (HWND)0x0) goto joined_r0x00018001e77d;
  }
  do {
    uVar1 = GetWindowLongW(hWnd_00,-0x10);
    pHVar3 = hWnd_00;
    hWnd_01 = hWnd_00;
    if ((uVar1 >> 0x1e & 1) == 0) break;
    hWnd_00 = ::GetParent(hWnd_00);
    pHVar3 = hWnd_00;
    hWnd_01 = hWnd_00;
  } while (hWnd_00 != (HWND)0x0);
joined_r0x00018001e77d:
  while (hWnd = pHVar3, hWnd != (HWND)0x0) {
    pHVar3 = ::GetParent(hWnd);
    hWnd_00 = hWnd;
  }
  if ((param_1 == (HWND__ *)0x0) && (hWnd_01 != (HWND)0x0)) {
    hWnd_01 = ::GetLastActivePopup(hWnd_01);
  }
  if (param_2 != (HWND__ **)0x0) {
    if (((hWnd_00 == (HWND)0x0) || (BVar2 = ::IsWindowEnabled(hWnd_00), BVar2 == 0)) ||
       (hWnd_00 == hWnd_01)) {
      *param_2 = (HWND__ *)0x0;
    }
    else {
      *param_2 = hWnd_00;
      ::EnableWindow(hWnd_00,0);
    }
  }
  return hWnd_01;
}

//==========================================================================
// void __thiscall EnableModeless(CWinApp * this, int param_1)
// address 18001e9c0
//==========================================================================
/* public: void __cdecl CWinApp::EnableModeless(int) __ptr64 */

void __thiscall CWinApp::EnableModeless(CWinApp *this,int param_1)

{
  int iVar1;
  CWnd *pCVar2;
  
                    /* 0x1e9c0  2647   */
  pCVar2 = AfxGetMainWnd();
  if (pCVar2 != (CWnd *)0x0) {
    iVar1 = (*(code *)__guard_dispatch_icall_fptr)(pCVar2);
    if ((iVar1 != 0) && (*(longlong *)(pCVar2 + 0xb8) != 0)) {
      (*(code *)__guard_dispatch_icall_fptr)(*(longlong *)(pCVar2 + 0xb8),param_1);
    }
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800731d9
//==========================================================================
void `AfxMessageBox'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x58));
  return;
}
