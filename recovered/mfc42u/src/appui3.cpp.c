// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): appui3.cpp
// Functions: 8
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// BOOL __stdcall ?WriteProfileStringW@CWinApp@@QEAAHPEBG00@Z(LPCWSTR lpAppName, LPCWSTR lpKeyName, LPCWSTR lpString)
// address 1800027a0
//==========================================================================
BOOL __stdcall
_WriteProfileStringW_CWinApp__QEAAHPEBG00_Z(LPCWSTR lpAppName,LPCWSTR lpKeyName,LPCWSTR lpString)

{
  int iVar1;
  BOOL BVar2;
  HKEY__ *hKey;
  longlong lVar3;
  LPCWSTR in_R9;
  
                    /* 0x27a0  6842   */
  if (*(longlong *)(lpAppName + 0x78) == 0) {
    BVar2 = WritePrivateProfileStringW(lpKeyName,lpString,in_R9,*(LPCWSTR *)(lpAppName + 0x8c));
    return BVar2;
  }
  if (lpString == (LPCWSTR)0x0) {
    hKey = CWinApp::GetAppRegistryKey((CWinApp *)lpAppName);
    if (hKey == (HKEY__ *)0x0) {
      return 0;
    }
    iVar1 = RegDeleteKeyExW(hKey,lpKeyName,0,0);
  }
  else {
    hKey = CWinApp::GetSectionKey((CWinApp *)lpAppName,(ushort *)lpKeyName);
    if (in_R9 == (LPCWSTR)0x0) {
      if (hKey == (HKEY__ *)0x0) {
        return 0;
      }
      iVar1 = RegDeleteValueW(hKey,lpString);
    }
    else {
      if (hKey == (HKEY__ *)0x0) {
        return 0;
      }
      lVar3 = -1;
      do {
        lVar3 = lVar3 + 1;
      } while (in_R9[lVar3] != L'\0');
      iVar1 = RegSetValueExW(hKey,lpString,0,1,(BYTE *)in_R9,(int)lVar3 * 2 + 2);
    }
  }
  RegCloseKey(hKey);
  return (uint)(iVar1 == 0);
}

//==========================================================================
// UINT __stdcall ?GetProfileIntW@CWinApp@@QEAAIPEBG0H@Z(LPCWSTR lpAppName, LPCWSTR lpKeyName, INT nDefault)
// address 180006400
//==========================================================================
UINT __stdcall
_GetProfileIntW_CWinApp__QEAAIPEBG0H_Z(LPCWSTR lpAppName,LPCWSTR lpKeyName,INT nDefault)

{
  LSTATUS LVar1;
  HKEY__ *hKey;
  undefined4 in_register_00000084;
  UINT in_R9D;
  DWORD local_res8 [2];
  UINT local_18;
  DWORD local_14 [3];
  
                    /* 0x6400  3681   */
  if (*(longlong *)(lpAppName + 0x78) == 0) {
    in_R9D = GetPrivateProfileIntW
                       (lpKeyName,(LPCWSTR)CONCAT44(in_register_00000084,nDefault),in_R9D,
                        *(LPCWSTR *)(lpAppName + 0x8c));
  }
  else {
    hKey = CWinApp::GetSectionKey((CWinApp *)lpAppName,(ushort *)lpKeyName);
    if (hKey != (HKEY__ *)0x0) {
      local_res8[0] = 4;
      LVar1 = RegQueryValueExW(hKey,(LPCWSTR)CONCAT44(in_register_00000084,nDefault),(LPDWORD)0x0,
                               local_14,(LPBYTE)&local_18,local_res8);
      RegCloseKey(hKey);
      if (LVar1 == 0) {
        return local_18;
      }
    }
  }
  return in_R9D;
}

//==========================================================================
// DWORD __stdcall ?GetProfileStringW@CWinApp@@QEAA?AVCString@@PEBG00@Z(LPCWSTR lpAppName, LPCWSTR lpKeyName, LPCWSTR lpDefault, LPWSTR lpReturnedString, DWORD nSize)
// address 180006650
//==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

DWORD __stdcall
_GetProfileStringW_CWinApp__QEAA_AVCString__PEBG00_Z
          (LPCWSTR lpAppName,LPCWSTR lpKeyName,LPCWSTR lpDefault,LPWSTR lpReturnedString,DWORD nSize
          )

{
  LSTATUS LVar1;
  HKEY__ *hKey;
  ushort *lpData;
  WCHAR *pWVar2;
  WCHAR *lpDefault_00;
  undefined4 in_stack_0000002c;
  undefined1 auStackY_2098 [32];
  LPCWSTR local_2068;
  uint local_2060;
  DWORD local_205c [5];
  WCHAR local_2048 [4096];
  ulonglong local_48;
  undefined8 uStack_38;
  
                    /* 0x6650  3682   */
  uStack_38 = 0x18000666b;
  local_205c[1] = 0xfffffffe;
  local_205c[2] = 0xffffffff;
  local_48 = __security_cookie ^ (ulonglong)auStackY_2098;
  pWVar2 = (WCHAR *)CONCAT44(in_stack_0000002c,nSize);
  local_2068 = lpKeyName;
  if (*(longlong *)(lpAppName + 0x78) == 0) {
    lpDefault_00 = (WCHAR *)&afxChNil;
    if (pWVar2 != (WCHAR *)0x0) {
      lpDefault_00 = pWVar2;
    }
    GetPrivateProfileStringW
              (lpDefault,lpReturnedString,lpDefault_00,local_2048,0x1000,
               *(LPCWSTR *)(lpAppName + 0x8c));
    pWVar2 = local_2048;
  }
  else {
    hKey = CWinApp::GetSectionKey((CWinApp *)lpAppName,(ushort *)lpDefault);
    if (hKey != (HKEY__ *)0x0) {
      local_2068 = (LPCWSTR)_afxPchNil;
      LVar1 = RegQueryValueExW(hKey,lpReturnedString,(LPDWORD)0x0,local_205c,(LPBYTE)0x0,&local_2060
                              );
      if (LVar1 == 0) {
        lpData = CString::GetBuffer((CString *)&local_2068,local_2060 >> 1);
        LVar1 = RegQueryValueExW(hKey,lpReturnedString,(LPDWORD)0x0,local_205c,(LPBYTE)lpData,
                                 &local_2060);
        CString::ReleaseBuffer((CString *)&local_2068,-1);
      }
      RegCloseKey(hKey);
      if (LVar1 == 0) {
        CString::CString((CString *)lpKeyName,(CString *)&local_2068);
      }
      else {
        CString::CString((CString *)lpKeyName,(ushort *)pWVar2);
      }
      CString::~CString((CString *)&local_2068);
      goto LAB_18000672a;
    }
  }
  CString::CString((CString *)lpKeyName,(ushort *)pWVar2);
LAB_18000672a:
  return (DWORD)lpKeyName;
}

//==========================================================================
// int __thiscall GetProfileBinary(CWinApp * this, ushort * param_1, ushort * param_2, uchar * * param_3, uint * param_4)
// address 18001d740
//==========================================================================
/* public: int __cdecl CWinApp::GetProfileBinary(unsigned short const * __ptr64,unsigned short const
   * __ptr64,unsigned char * __ptr64 * __ptr64,unsigned int * __ptr64) __ptr64 */

int __thiscall
CWinApp::GetProfileBinary
          (CWinApp *this,ushort *param_1,ushort *param_2,uchar **param_3,uint *param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  LSTATUS LVar4;
  HKEY__ *hKey;
  LPBYTE lpData;
  uchar *puVar5;
  char cVar6;
  char cVar7;
  longlong lVar8;
  int iVar9;
  DWORD local_res8 [2];
  
                    /* 0x1d740  3680   */
  puVar2 = param_4;
  iVar9 = 0;
  *param_3 = (uchar *)0x0;
  *param_4 = 0;
  if (*(longlong *)(this + 0xf0) == 0) {
    _GetProfileStringW_CWinApp__QEAA_AVCString__PEBG00_Z
              ((LPCWSTR)this,(LPCWSTR)&param_4,(LPCWSTR)param_1,(LPWSTR)param_2,0);
    puVar3 = param_4;
    uVar1 = param_4[-2];
    if (uVar1 != 0) {
      *puVar2 = (uint)((longlong)(int)uVar1 / 2);
      puVar5 = operator_new((longlong)(int)uVar1 / 2 & 0xffffffff);
      *param_3 = puVar5;
      iVar9 = 0;
      if (0 < (int)uVar1) {
        lVar8 = 0;
        do {
          if ((lVar8 + 1 < 0) || ((int)puVar3[-2] <= iVar9 + 1)) {
            cVar6 = '\0';
          }
          else {
            cVar6 = (char)*(undefined2 *)((longlong)puVar3 + lVar8 * 2 + 2);
          }
          if ((iVar9 < 0) || ((int)puVar3[-2] <= iVar9)) {
            cVar7 = '\0';
          }
          else {
            cVar7 = (char)*(undefined2 *)((longlong)puVar3 + lVar8 * 2);
          }
          (*param_3)[iVar9 / 2] = cVar6 * '\x10' + cVar7 + -0x51;
          iVar9 = iVar9 + 2;
          lVar8 = lVar8 + 2;
        } while (lVar8 < (int)uVar1);
      }
      iVar9 = 1;
    }
    CString::~CString((CString *)&param_4);
  }
  else {
    hKey = GetSectionKey(this,param_1);
    if (hKey != (HKEY__ *)0x0) {
      local_res8[0] = 0;
      param_4._0_4_ = 0;
      LVar4 = RegQueryValueExW(hKey,(LPCWSTR)param_2,(LPDWORD)0x0,local_res8,(LPBYTE)0x0,
                               (LPDWORD)&param_4);
      if ((LVar4 == 0) || (LVar4 == 0xea)) {
        *puVar2 = (uint)param_4;
      }
      if (LVar4 == 0) {
        lpData = operator_new((ulonglong)*puVar2);
        *param_3 = lpData;
        LVar4 = RegQueryValueExW(hKey,(LPCWSTR)param_2,(LPDWORD)0x0,local_res8,lpData,
                                 (LPDWORD)&param_4);
      }
      RegCloseKey(hKey);
      if (LVar4 == 0) {
        return 1;
      }
      free(*param_3);
      *param_3 = (uchar *)0x0;
    }
    iVar9 = 0;
  }
  return iVar9;
}

//==========================================================================
// int __thiscall WriteProfileInt(CWinApp * this, ushort * param_1, ushort * param_2, int param_3)
// address 18001d940
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: int __cdecl CWinApp::WriteProfileInt(unsigned short const * __ptr64,unsigned short const
   * __ptr64,int) __ptr64 */

int __thiscall CWinApp::WriteProfileInt(CWinApp *this,ushort *param_1,ushort *param_2,int param_3)

{
  LSTATUS LVar1;
  uint uVar2;
  HKEY__ *hKey;
  undefined1 auStackY_88 [32];
  int local_58 [2];
  wchar_t local_50 [16];
  ulonglong local_30;
  
                    /* 0x1d940  6841   */
  local_30 = __security_cookie ^ (ulonglong)auStackY_88;
  local_58[0] = param_3;
  if (*(longlong *)(this + 0xf0) == 0) {
    swprintf_s(local_50,0x10,L"%d");
    uVar2 = WritePrivateProfileStringW
                      ((LPCWSTR)param_1,(LPCWSTR)param_2,local_50,*(LPCWSTR *)(this + 0x118));
  }
  else {
    hKey = GetSectionKey(this,param_1);
    if (hKey == (HKEY__ *)0x0) {
      uVar2 = 0;
    }
    else {
      LVar1 = RegSetValueExW(hKey,(LPCWSTR)param_2,0,4,(BYTE *)local_58,4);
      RegCloseKey(hKey);
      uVar2 = (uint)(LVar1 == 0);
    }
  }
  return uVar2;
}

//==========================================================================
// int __thiscall WriteProfileBinary(CWinApp * this, ushort * param_1, ushort * param_2, uchar * param_3, uint param_4)
// address 18001e570
//==========================================================================
/* public: int __cdecl CWinApp::WriteProfileBinary(unsigned short const * __ptr64,unsigned short
   const * __ptr64,unsigned char * __ptr64,unsigned int) __ptr64 */

int __thiscall
CWinApp::WriteProfileBinary
          (CWinApp *this,ushort *param_1,ushort *param_2,uchar *param_3,uint param_4)

{
  byte bVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  LSTATUS LVar4;
  HKEY__ *hKey;
  __uint64 _Var5;
  void *_Memory;
  uint uVar6;
  
                    /* 0x1e570  6840   */
  if (*(longlong *)(this + 0xf0) == 0) {
    auVar2 = ZEXT816(2) * ZEXT416(param_4 * 2 + 1);
    _Var5 = auVar2._0_8_;
    if (auVar2._8_8_ != 0) {
      _Var5 = 0xffffffffffffffff;
    }
    _Memory = operator_new(_Var5);
    uVar6 = 0;
    if (param_4 != 0) {
      do {
        uVar3 = uVar6 * 2;
        uVar6 = uVar6 + 1;
        *(ushort *)((longlong)_Memory + (ulonglong)uVar3 * 2) = (*param_3 & 0xf) + 0x41;
        bVar1 = *param_3;
        param_3 = param_3 + 1;
        *(ushort *)((longlong)_Memory + (ulonglong)(uVar3 + 1) * 2) = (bVar1 >> 4) + 0x41;
      } while (uVar6 < param_4);
    }
    *(undefined2 *)((longlong)_Memory + (ulonglong)(uVar6 * 2) * 2) = 0;
    uVar6 = _WriteProfileStringW_CWinApp__QEAAHPEBG00_Z
                      ((LPCWSTR)this,(LPCWSTR)param_1,(LPCWSTR)param_2);
    free(_Memory);
  }
  else {
    hKey = GetSectionKey(this,param_1);
    uVar6 = 0;
    if (hKey != (HKEY__ *)0x0) {
      LVar4 = RegSetValueExW(hKey,(LPCWSTR)param_2,0,3,param_3,param_4);
      RegCloseKey(hKey);
      uVar6 = (uint)(LVar4 == 0);
    }
  }
  return uVar6;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021d53
//==========================================================================
void `CWinApp::Unregister'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18002222d
//==========================================================================
void `CFrameWnd::LoadFrame'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x80));
  return;
}
