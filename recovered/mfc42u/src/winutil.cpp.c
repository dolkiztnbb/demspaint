// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): winutil.cpp
// Functions: 5
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __cdecl AfxDeleteObject(void * * param_1)
// address 180011c90
//==========================================================================
/* void __cdecl AfxDeleteObject(void * __ptr64 * __ptr64) */

void __cdecl AfxDeleteObject(void **param_1)

{
                    /* 0x11c90  1423   */
  if (*param_1 != (HGDIOBJ)0x0) {
    DeleteObject(*param_1);
    *param_1 = (void *)0x0;
  }
  return;
}

//==========================================================================
// void __cdecl AfxCancelModes(HWND__ * param_1)
// address 180016280
//==========================================================================
/* void __cdecl AfxCancelModes(struct HWND__ * __ptr64) */

void __cdecl AfxCancelModes(HWND__ *param_1)

{
  int iVar1;
  uint uVar2;
  HWND hWnd;
  HWND pHVar3;
  HWND pHVar4;
  
                    /* 0x16280  1408   */
  hWnd = GetFocus();
  if (((hWnd != (HWND)0x0) && (hWnd != param_1)) &&
     ((iVar1 = _AfxIsComboBoxControl(hWnd,3), iVar1 != 0 ||
      ((hWnd = GetParent(hWnd), hWnd != param_1 &&
       (iVar1 = _AfxIsComboBoxControl(hWnd,2), iVar1 != 0)))))) {
    if ((param_1 != (HWND__ *)0x0) &&
       (uVar2 = GetWindowLongW(param_1,-0x10), (uVar2 >> 0x1e & 1) != 0)) {
      pHVar3 = GetParent(param_1);
      pHVar4 = GetDesktopWindow();
      if (pHVar3 == pHVar4) {
        return;
      }
    }
    SendMessageW(hWnd,0x14f,0,0);
  }
  return;
}

//==========================================================================
// HWND__ * __cdecl _AfxChildWindowFromPoint(HWND__ * param_1, tagPOINT param_2)
// address 180016398
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* struct HWND__ * __ptr64 __cdecl _AfxChildWindowFromPoint(struct HWND__ * __ptr64,struct tagPOINT)
    */

HWND__ * __cdecl _AfxChildWindowFromPoint(HWND__ *param_1,tagPOINT param_2)

{
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  UINT uCmd;
  undefined1 auStack_48 [32];
  tagPOINT local_28;
  tagRECT local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  local_28 = param_2;
  ClientToScreen(param_1,&local_28);
  uCmd = 5;
  do {
    param_1 = GetWindow(param_1,uCmd);
    if (param_1 == (HWND)0x0) {
      return (HWND__ *)0x0;
    }
    iVar1 = GetDlgCtrlID(param_1);
    if (((short)iVar1 != -1) && (uVar2 = GetWindowLongW(param_1,-0x10), (uVar2 >> 0x1c & 1) != 0)) {
      GetWindowRect(param_1,&local_20);
      BVar3 = PtInRect(&local_20,local_28);
      if (BVar3 != 0) {
        return param_1;
      }
    }
    uCmd = 2;
  } while( true );
}

//==========================================================================
// int __cdecl _AfxIsComboBoxControl(HWND__ * param_1, uint param_2)
// address 180016404
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* int __cdecl _AfxIsComboBoxControl(struct HWND__ * __ptr64,unsigned int) */

int __cdecl _AfxIsComboBoxControl(HWND__ *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auStackY_58 [32];
  WCHAR local_28 [12];
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStackY_58;
  if ((param_1 == (HWND__ *)0x0) ||
     (uVar1 = GetWindowLongW(param_1,-0x10), (uVar1 & 0xf) != param_2)) {
    return 0;
  }
  GetClassNameW(param_1,local_28,10);
  iVar2 = CompareStringW(0x7f,1,local_28,-1,L"combobox",-1);
  return (uint)(iVar2 == 2);
}

//==========================================================================
// void __cdecl AfxGlobalFree(void * param_1)
// address 18001ed70
//==========================================================================
/* void __cdecl AfxGlobalFree(void * __ptr64) */

void __cdecl AfxGlobalFree(void *param_1)

{
  UINT UVar1;
  uint uVar2;
  
                    /* 0x1ed70  1474   */
  if (param_1 != (void *)0x0) {
    UVar1 = GlobalFlags(param_1);
    uVar2 = UVar1 & 0xff;
    if ((char)UVar1 != '\0') {
      do {
        GlobalUnlock(param_1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    GlobalFree(param_1);
  }
  return;
}
