// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): filecore.cpp
// Functions: 16
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// int __cdecl AfxResolveShortcut(CWnd * param_1, ushort * param_2, ushort * param_3, int param_4)
// address 180002f60
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* int __cdecl AfxResolveShortcut(class CWnd * __ptr64,unsigned short const * __ptr64,unsigned short
   * __ptr64,int) */

int __cdecl AfxResolveShortcut(CWnd *param_1,ushort *param_2,ushort *param_3,int param_4)

{
  DWORD_PTR DVar1;
  undefined8 uVar2;
  undefined1 auStackY_358 [32];
  SHFILEINFOW local_308;
  ulonglong local_48;
  
                    /* 0x2f60  1540   */
  local_48 = __security_cookie ^ (ulonglong)auStackY_358;
  *param_3 = 0;
  if (param_1 != (CWnd *)0x0) {
    DVar1 = SHGetFileInfoW((LPCWSTR)param_2,0,&local_308,0x2b8,0x800);
    if ((DVar1 != 0) && ((local_308.dwAttributes & 0x10000) != 0)) {
      uVar2 = FUN_180023802();
      return (int)uVar2;
    }
  }
  return 0;
}

//==========================================================================
// uint __cdecl AfxGetFileTitle(ushort * param_1, ushort * param_2, uint param_3)
// address 180003100
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* unsigned int __cdecl AfxGetFileTitle(unsigned short const * __ptr64,unsigned short *
   __ptr64,unsigned int) */

uint __cdecl AfxGetFileTitle(ushort *param_1,ushort *param_2,uint param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  WCHAR *Buf;
  WORD cchSize;
  undefined1 auStack_268 [32];
  WCHAR local_248 [264];
  ulonglong local_38;
  
                    /* 0x3100  1456   */
  local_38 = __security_cookie ^ (ulonglong)auStack_268;
  uVar3 = 0;
  cchSize = (WORD)param_3;
  Buf = (WCHAR *)param_2;
  if (param_2 == (ushort *)0x0) {
    Buf = local_248;
    cchSize = 0x104;
  }
  sVar1 = GetFileTitleW((LPCWSTR)param_1,Buf,cchSize);
  if (sVar1 == 0) {
    if (param_2 == (ushort *)0x0) {
      iVar2 = lstrlenW(Buf);
      uVar3 = iVar2 + 1;
    }
  }
  else {
    uVar3 = AfxGetFileName(param_1,param_2,param_3);
  }
  return uVar3;
}

//==========================================================================
// int __cdecl AfxFullPath(ushort * param_1, ushort * param_2)
// address 1800050d0
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* int __cdecl AfxFullPath(unsigned short * __ptr64,unsigned short const * __ptr64) */

int __cdecl AfxFullPath(ushort *param_1,ushort *param_2)

{
  WCHAR WVar1;
  DWORD DVar2;
  BOOL BVar3;
  int iVar4;
  HANDLE hFindFile;
  int iVar5;
  int iVar6;
  undefined1 auStackY_2e8 [32];
  uint local_2a8 [2];
  LPCWSTR local_2a0;
  wchar_t *local_298;
  DWORD local_290 [2];
  undefined8 local_288;
  _WIN32_FIND_DATAW local_278;
  ulonglong local_28;
  
                    /* 0x50d0  1447   */
  local_288 = 0xfffffffffffffffe;
  local_28 = __security_cookie ^ (ulonglong)auStackY_2e8;
  DVar2 = GetFullPathNameW((LPCWSTR)param_2,0x104,(LPWSTR)param_1,&local_298);
  if (DVar2 == 0) {
    wcsncpy_s((wchar_t *)param_1,0x104,(wchar_t *)param_2,0xffffffffffffffff);
    return 0;
  }
  if (0x103 < DVar2) {
    return 0;
  }
  local_2a0 = (LPCWSTR)_afxPchNil;
  AfxGetRoot(param_1,(CString *)&local_2a0);
  iVar4 = *(int *)(local_2a0 + -4);
  iVar6 = 1;
  if (iVar4 != 0) {
    if (iVar4 < 1) {
      WVar1 = L'\0';
    }
    else {
      WVar1 = *local_2a0;
    }
    if (WVar1 == L'\\') {
      if (iVar4 < 2) {
        WVar1 = L'\0';
      }
      else {
        WVar1 = local_2a0[1];
      }
      if (WVar1 == L'\\') goto LAB_1800051c3;
    }
  }
  BVar3 = GetVolumeInformationW
                    (local_2a0,(LPWSTR)0x0,0,(LPDWORD)0x0,local_290,local_2a8,(LPWSTR)0x0,0);
  if (BVar3 != 0) {
    if ((local_2a8[0] & 2) == 0) {
      CharUpperW((LPWSTR)param_1);
    }
    if (((local_2a8[0] & 4) != 0) ||
       (hFindFile = FindFirstFileW((LPCWSTR)param_2,&local_278),
       hFindFile == (HANDLE)0xffffffffffffffff)) goto LAB_1800051c3;
    FindClose(hFindFile);
    if ((local_298 != (wchar_t *)0x0) && (param_1 < local_298)) {
      iVar4 = lstrlenW(local_278.cFileName);
      iVar5 = (int)((longlong)local_298 - (longlong)param_1 >> 1);
      if (iVar4 + iVar5 < 0x104) {
        wcscpy_s(local_298,(longlong)(0x104 - iVar5),local_278.cFileName);
        goto LAB_1800051c3;
      }
    }
  }
  iVar6 = 0;
LAB_1800051c3:
  CString::~CString((CString *)&local_2a0);
  return iVar6;
}

//==========================================================================
// void __cdecl AfxGetRoot(ushort * param_1, CString * param_2)
// address 180005220
//==========================================================================
/* void __cdecl AfxGetRoot(unsigned short const * __ptr64,class CString & __ptr64) */

void __cdecl AfxGetRoot(ushort *param_1,CString *param_2)

{
  wchar_t wVar1;
  int iVar2;
  wchar_t *_Dst;
  wchar_t wVar3;
  wchar_t *pwVar4;
  
                    /* 0x5220  1470   */
  _Dst = (wchar_t *)CString::GetBuffer(param_2,0x104);
  memset(_Dst,0,0x104);
  wcsncpy_s(_Dst,0x104,(wchar_t *)param_1,0xffffffffffffffff);
  wVar3 = *_Dst;
  wVar1 = wVar3;
  pwVar4 = _Dst;
  while ((wVar1 != L'\0' &&
         ((iVar2 = IsDirSep(wVar1), iVar2 == 0 || (iVar2 = IsDirSep(pwVar4[1]), iVar2 == 0))))) {
    pwVar4 = pwVar4 + 1;
    wVar1 = *pwVar4;
  }
  if (wVar1 == L'\0') {
    if (wVar3 != L'\0') {
      do {
        iVar2 = IsDirSep(wVar3);
        if (iVar2 != 0) break;
        _Dst = _Dst + 1;
        wVar3 = *_Dst;
      } while (wVar3 != L'\0');
      if (wVar3 != L'\0') {
        _Dst[1] = L'\0';
      }
    }
  }
  else {
    pwVar4 = pwVar4 + 2;
    wVar3 = *pwVar4;
    if (wVar3 != L'\0') {
      do {
        iVar2 = IsDirSep(wVar3);
        if (iVar2 != 0) break;
        pwVar4 = pwVar4 + 1;
        wVar3 = *pwVar4;
      } while (wVar3 != L'\0');
    }
    if (wVar3 == L'\0') {
      wVar3 = L'\0';
    }
    else {
      wVar3 = pwVar4[1];
      pwVar4 = pwVar4 + 1;
    }
    if (wVar3 != L'\0') {
      do {
        iVar2 = IsDirSep(wVar3);
        if (iVar2 != 0) break;
        pwVar4 = pwVar4 + 1;
        wVar3 = *pwVar4;
      } while (wVar3 != L'\0');
      if (wVar3 != L'\0') {
        pwVar4[1] = L'\0';
      }
    }
  }
  CString::ReleaseBuffer(param_2,-1);
  return;
}

//==========================================================================
// int __cdecl AfxComparePath(ushort * param_1, ushort * param_2)
// address 180005890
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* int __cdecl AfxComparePath(unsigned short const * __ptr64,unsigned short const * __ptr64) */

int __cdecl AfxComparePath(ushort *param_1,ushort *param_2)

{
  int iVar1;
  int iVar2;
  LCID Locale;
  longlong lVar3;
  undefined1 auStackY_688 [32];
  WORD local_658 [264];
  WORD local_448 [264];
  WORD local_238 [264];
  ulonglong local_28;
  
                    /* 0x5890  1411   */
  local_28 = __security_cookie ^ (ulonglong)auStackY_688;
  iVar1 = lstrcmpiW((LPCWSTR)param_1,(LPCWSTR)param_2);
  if (iVar1 == 0) {
    iVar1 = GetSystemMetrics(0x2a);
    if (iVar1 != 0) {
      iVar1 = lstrlenW((LPCWSTR)param_1);
      iVar2 = lstrlenW((LPCWSTR)param_2);
      if (iVar1 != iVar2) goto LAB_1800058cb;
      Locale = GetThreadLocale();
      GetStringTypeExW(Locale,1,(LPCWSTR)param_1,-1,local_238);
      GetStringTypeExW(Locale,4,(LPCWSTR)param_1,-1,local_658);
      GetStringTypeExW(Locale,1,(LPCWSTR)param_2,-1,local_448);
      if (*param_1 != 0) {
        lVar3 = 0;
        do {
          if (((*(byte *)((longlong)local_658 + lVar3) & 0x80) != 0) &&
             (*(short *)((longlong)local_238 + lVar3) != *(short *)((longlong)local_448 + lVar3)))
          goto LAB_1800058cb;
          param_1 = param_1 + 1;
          lVar3 = lVar3 + 2;
        } while (*param_1 != 0);
      }
    }
    iVar1 = 1;
  }
  else {
LAB_1800058cb:
    iVar1 = 0;
  }
  return iVar1;
}

//==========================================================================
// void __thiscall Close(CFile * this)
// address 18001a200
//==========================================================================
/* public: virtual void __cdecl CFile::Close(void) __ptr64 */

void __thiscall CFile::Close(CFile *this)

{
  BOOL BVar1;
  DWORD DVar2;
  bool bVar3;
  
                    /* 0x1a200  1977   */
  bVar3 = false;
  if (*(HANDLE *)(this + 8) != (HANDLE)0xffffffffffffffff) {
    BVar1 = CloseHandle(*(HANDLE *)(this + 8));
    bVar3 = BVar1 == 0;
  }
  *(undefined8 *)(this + 8) = 0xffffffffffffffff;
  *(undefined4 *)(this + 0x10) = 0;
  CString::Empty((CString *)(this + 0x18));
  if (bVar3) {
    DVar2 = GetLastError();
    CFileException::ThrowOsError(DVar2,(ushort *)0x0);
  }
  return;
}

//==========================================================================
// void __thiscall Write(CFile * this, void * param_1, uint param_2)
// address 18001b400
//==========================================================================
/* public: virtual void __cdecl CFile::Write(void const * __ptr64,unsigned int) __ptr64 */

void __thiscall CFile::Write(CFile *this,void *param_1,uint param_2)

{
  ushort *puVar1;
  BOOL BVar2;
  DWORD DVar3;
  uint local_res18 [4];
  
                    /* 0x1b400  6823   */
  if (param_2 != 0) {
    BVar2 = WriteFile(*(HANDLE *)(this + 8),param_1,param_2,local_res18,(LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      puVar1 = *(ushort **)(this + 0x18);
      DVar3 = GetLastError();
      CFileException::ThrowOsError(DVar3,puVar1);
    }
    if (local_res18[0] != param_2) {
                    /* WARNING: Subroutine does not return */
      AfxThrowFileException(0xd,-1,*(ushort **)(this + 0x18));
    }
  }
  return;
}

//==========================================================================
// int __thiscall Open(CFile * this, ushort * param_1, uint param_2, CFileException * param_3)
// address 18001c5c0
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual int __cdecl CFile::Open(unsigned short const * __ptr64,unsigned int,class
   CFileException * __ptr64) __ptr64 */

int __thiscall CFile::Open(CFile *this,ushort *param_1,uint param_2,CFileException *param_3)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  HANDLE pvVar4;
  DWORD dwShareMode;
  DWORD dwDesiredAccess;
  undefined1 auStackY_2a8 [32];
  _SECURITY_ATTRIBUTES local_268;
  ushort local_248 [264];
  ulonglong local_38;
  
                    /* 0x1c5c0  5602   */
  local_38 = __security_cookie ^ (ulonglong)auStackY_2a8;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0xffffffffffffffff;
  CString::Empty((CString *)(this + 0x18));
  if (param_1 == (ushort *)0x0) {
    return 0;
  }
  iVar1 = lstrlenW((LPCWSTR)param_1);
  if (0x103 < iVar1) {
    return 0;
  }
  iVar1 = AfxFullPath(local_248,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  CString::operator=((CString *)(this + 0x18),local_248);
  dwDesiredAccess = 0;
  DVar3 = 3;
  uVar2 = param_2 & 3;
  if (uVar2 == 0) {
    dwDesiredAccess = 0x80000000;
  }
  else if (uVar2 == 1) {
    dwDesiredAccess = 0x40000000;
  }
  else if (uVar2 == 2) {
    dwDesiredAccess = 0xc0000000;
  }
  uVar2 = param_2 & 0x70;
  if (uVar2 != 0) {
    if (uVar2 == 0x20) {
      dwShareMode = 1;
      goto LAB_18001c678;
    }
    if (uVar2 != 0x10) {
      if (uVar2 == 0x30) {
        dwShareMode = 2;
        goto LAB_18001c678;
      }
      if (uVar2 == 0x40) {
        dwShareMode = 3;
        goto LAB_18001c678;
      }
    }
  }
  dwShareMode = 0;
LAB_18001c678:
  local_268.lpSecurityDescriptor = (LPVOID)0x0;
  local_268.nLength = 0x18;
  local_268.bInheritHandle = (BOOL)((byte)~(byte)param_2 >> 7);
  if ((param_2 >> 0xc & 1) != 0) {
    DVar3 = (-(uint)((param_2 & 0x2000) != 0) & 2) + 2;
  }
  pvVar4 = CreateFileW((LPCWSTR)param_1,dwDesiredAccess,dwShareMode,&local_268,DVar3,0x80,
                       (HANDLE)0x0);
  if (pvVar4 != (HANDLE)0xffffffffffffffff) {
    *(HANDLE *)(this + 8) = pvVar4;
    *(undefined4 *)(this + 0x10) = 1;
    return 1;
  }
  if (param_3 != (CFileException *)0x0) {
    DVar3 = GetLastError();
    *(DWORD *)(param_3 + 0x14) = DVar3;
    iVar1 = CFileException::OsErrorToException(DVar3);
    *(int *)(param_3 + 0x10) = iVar1;
    CString::operator=((CString *)(param_3 + 0x18),param_1);
  }
  return 0;
}

//==========================================================================
// long __thiscall Seek(CFile * this, long param_1, uint param_2)
// address 18001cd40
//==========================================================================
/* public: virtual long __cdecl CFile::Seek(long,unsigned int) __ptr64 */

long __thiscall CFile::Seek(CFile *this,long param_1,uint param_2)

{
  DWORD DVar1;
  DWORD DVar2;
  
                    /* 0x1cd40  6114   */
  DVar1 = SetFilePointer(*(HANDLE *)(this + 8),param_1,(PLONG)0x0,param_2);
  if (DVar1 == 0xffffffff) {
    DVar2 = GetLastError();
    CFileException::ThrowOsError(DVar2,(ushort *)0x0);
  }
  return DVar1;
}

//==========================================================================
// uint __thiscall Read(CFile * this, void * param_1, uint param_2)
// address 18001d120
//==========================================================================
/* public: virtual unsigned int __cdecl CFile::Read(void * __ptr64,unsigned int) __ptr64 */

uint __thiscall CFile::Read(CFile *this,void *param_1,uint param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  uint local_res18 [4];
  
                    /* 0x1d120  5807   */
  if (param_2 == 0) {
    local_res18[0] = 0;
  }
  else {
    BVar1 = ReadFile(*(HANDLE *)(this + 8),param_1,param_2,local_res18,(LPOVERLAPPED)0x0);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      CFileException::ThrowOsError(DVar2,(ushort *)0x0);
    }
  }
  return local_res18[0];
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800227c1
//==========================================================================
void `CFileException::CFileException'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x18));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18002daad
//==========================================================================
void `CFile::CFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleException::~COleException(*(COleException **)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18002dab9
//==========================================================================
void `CFile::CFile'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x60) + 0x18));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 18002dac9
//==========================================================================
void `CFile::CFile'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CFileException::~CFileException((CFileException *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18002e126
//==========================================================================
void `AFX_COM::GetClassObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18002e132
//==========================================================================
void `AFX_COM::GetClassObject'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x58));
  return;
}
