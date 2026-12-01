// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): winstr.cpp
// Functions: 2
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// int __cdecl AfxExtractSubString(CString * param_1, ushort * param_2, int param_3, ushort param_4)
// address 180005620
//==========================================================================
/* int __cdecl AfxExtractSubString(class CString & __ptr64,unsigned short const *
   __ptr64,int,unsigned short) */

int __cdecl AfxExtractSubString(CString *param_1,ushort *param_2,int param_3,ushort param_4)

{
  int iVar1;
  wchar_t *pwVar2;
  ushort *_Dst;
  
                    /* 0x5620  1436   */
  if (param_2 == (ushort *)0x0) {
LAB_180023e5a:
    iVar1 = 0;
  }
  else {
    while (param_3 != 0) {
      param_3 = param_3 + -1;
      pwVar2 = wcschr((wchar_t *)param_2,param_4);
      if (pwVar2 == (wchar_t *)0x0) {
        CString::Empty(param_1);
        goto LAB_180023e5a;
      }
      param_2 = (ushort *)(pwVar2 + 1);
    }
    pwVar2 = wcschr((wchar_t *)param_2,param_4);
    if (pwVar2 == (wchar_t *)0x0) {
      iVar1 = lstrlenW((LPCWSTR)param_2);
    }
    else {
      iVar1 = (int)((longlong)pwVar2 - (longlong)param_2 >> 1);
    }
    _Dst = CString::GetBufferSetLength(param_1,iVar1);
    memcpy(_Dst,param_2,(longlong)iVar1 * 2);
    CString::ReleaseBuffer(param_1,-1);
    iVar1 = 1;
  }
  return iVar1;
}

//==========================================================================
// int __stdcall ?LoadStringW@CString@@QEAAHI@Z(HINSTANCE hInstance, UINT uID, LPWSTR lpBuffer, int cchBufferMax)
// address 180008b20
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __stdcall
_LoadStringW_CString__QEAAHI_Z(HINSTANCE hInstance,UINT uID,LPWSTR lpBuffer,int cchBufferMax)

{
  int iVar1;
  ushort *puVar2;
  uint uVar4;
  uint uVar3;
  undefined1 auStack_248 [32];
  ushort local_228 [256];
  ulonglong local_28;
  
                    /* 0x8b20  4473   */
  local_28 = __security_cookie ^ (ulonglong)auStack_248;
  iVar1 = AfxLoadString(uID,local_228,0x100);
  if (0x100U - (longlong)iVar1 < 2) {
    uVar4 = 0x100;
    do {
      uVar3 = uVar4 + 0x100;
      puVar2 = CString::GetBuffer((CString *)hInstance,uVar4 + 0xff);
      iVar1 = AfxLoadString(uID,puVar2,uVar3);
      uVar4 = uVar3;
    } while ((int)(uVar3 - iVar1) < 2);
    CString::ReleaseBuffer((CString *)hInstance,-1);
  }
  else {
    CString::operator=((CString *)hInstance,local_228);
  }
  return (int)(0 < iVar1);
}
