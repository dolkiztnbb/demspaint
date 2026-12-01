#include "recovered.h"
// original compilation unit: filecore.cpp
// int __cdecl AfxResolveShortcut(CWnd * param_1, ushort * param_2, ushort * param_3, int param_4)
// address 180002f60
int param_4_3(CWnd * p0, uint16_t * p1, uint16_t * p2, int p3) {
  uint64_t __ext_DVar1;
  uint64_t uVar2;
  uint8_t __ext_auStackY_358 [32];
  SHFILEINFOW local_308;
  uint64_t local_48;
  
                    /* 0x2f60  1540   */
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_358;
  *p2 = 0;
  if (p0 != (CWnd *)0x0) {
    __ext_DVar1 = __ext_SHGetFileInfoW((uint16_t *)p1,0,&local_308,0x2b8,0x800);
    if ((__ext_DVar1 != 0) && ((local_308.dwAttributes & 0x10000) != 0)) {
      uVar2 = FUN_180023802();
      return (int)uVar2;
    }
  }
  return 0;
}
// uint __cdecl AfxGetFileTitle(ushort * param_1, ushort * param_2, uint param_3)
// address 180003100
uint32_t param_3_2(uint16_t * p0, uint16_t * p1, uint32_t p2) {
  short sVar1;
  int iVar2;
  uint32_t uVar3;
  uint16_t *__ext_Buf;
  uint16_t __ext_cchSize;
  uint8_t __ext_auStack_268 [32];
  uint16_t local_248 [264];
  uint64_t local_38;
  
                    /* 0x3100  1456   */
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_268;
  uVar3 = 0;
  __ext_cchSize = (uint16_t)p2;
  __ext_Buf = (uint16_t *)p1;
  if (p1 == (uint16_t *)0x0) {
    __ext_Buf = local_248;
    __ext_cchSize = 0x104;
  }
  sVar1 = __ext_GetFileTitleW((uint16_t *)p0,__ext_Buf,__ext_cchSize);
  if (sVar1 == 0) {
    if (p1 == (uint16_t *)0x0) {
      iVar2 = __ext_lstrlenW(__ext_Buf);
      uVar3 = iVar2 + 1;
    }
  }
  else {
    uVar3 = __ext_AfxGetFileName(p0,p1,p2);
  }
  return uVar3;
}
// int __cdecl AfxFullPath(ushort * param_1, ushort * param_2)
// address 1800050d0
int param_2_13(uint16_t * p0, uint16_t * p1) {
  uint16_t __ext_WVar1;
  uint32_t __ext_DVar2;
  uint8_t __ext_BVar3;
  int iVar4;
  void * __ext_hFindFile;
  int iVar5;
  int iVar6;
  uint8_t __ext_auStackY_2e8 [32];
  uint32_t local_2a8 [2];
  uint16_t * local_2a0;
  uint16_t *local_298;
  uint32_t local_290 [2];
  uint64_t local_288;
  __Opaque local_278;
  uint64_t local_28;
  
                    /* 0x50d0  1447   */
  local_288 = 0xfffffffffffffffe;
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_2e8;
  __ext_DVar2 = __ext_GetFullPathNameW((uint16_t *)p1,0x104,(uint16_t *)p0,&local_298);
  if (__ext_DVar2 == 0) {
    __ext_wcsncpy_s((uint16_t *)p0,0x104,(uint16_t *)p1,0xffffffffffffffff);
    return 0;
  }
  if (0x103 < __ext_DVar2) {
    return 0;
  }
  local_2a0 = (uint16_t *)__ext__afxPchNil;
  __ext_AfxGetRoot(p0,(CString *)&local_2a0);
  iVar4 = *(int *)(local_2a0 + -4);
  iVar6 = 1;
  if (iVar4 != 0) {
    if (iVar4 < 1) {
      __ext_WVar1 = L'\0';
    }
    else {
      __ext_WVar1 = *local_2a0;
    }
    if (__ext_WVar1 == L'\\') {
      if (iVar4 < 2) {
        __ext_WVar1 = L'\0';
      }
      else {
        __ext_WVar1 = local_2a0[1];
      }
      if (__ext_WVar1 == L'\\') goto LAB_1800051c3;
    }
  }
  __ext_BVar3 = __ext_GetVolumeInformationW
                    (local_2a0,(uint16_t *)0x0,0,(LPDWORD)0x0,local_290,local_2a8,(uint16_t *)0x0,0);
  if (__ext_BVar3 != 0) {
    if ((local_2a8[0] & 2) == 0) {
      __ext_CharUpperW((uint16_t *)p0);
    }
    if (((local_2a8[0] & 4) != 0) ||
       (__ext_hFindFile = __ext_FindFirstFileW((uint16_t *)p1,&local_278),
       __ext_hFindFile == (void *)0xffffffffffffffff)) goto LAB_1800051c3;
    __ext_FindClose(__ext_hFindFile);
    if ((local_298 != (uint16_t *)0x0) && (p0 < local_298)) {
      iVar4 = __ext_lstrlenW(local_278.cFileName);
      iVar5 = (int)((int64_t)local_298 - (int64_t)p0 >> 1);
      if (iVar4 + iVar5 < 0x104) {
        __ext_wcscpy_s(local_298,(int64_t)(0x104 - iVar5),local_278.cFileName);
        goto LAB_1800051c3;
      }
    }
  }
  iVar6 = 0;
LAB_1800051c3:
  __ext_CString_CString((CString *)&local_2a0);
  return iVar6;
}
// void __cdecl AfxGetRoot(ushort * param_1, CString * param_2)
// address 180005220
void param_2_14(uint16_t * p0, CString * p1) {
  uint16_t wVar1;
  int iVar2;
  uint16_t *__ext__Dst;
  uint16_t wVar3;
  uint16_t *__ext_pwVar4;
  
                    /* 0x5220  1470   */
  __ext__Dst = (uint16_t *)__ext_CString_GetBuffer(p1,0x104);
  __ext_memset(__ext__Dst,0,0x104);
  __ext_wcsncpy_s(__ext__Dst,0x104,(uint16_t *)p0,0xffffffffffffffff);
  wVar3 = *__ext__Dst;
  wVar1 = wVar3;
  __ext_pwVar4 = __ext__Dst;
  while ((wVar1 != L'\0' &&
         ((iVar2 = __ext_IsDirSep(wVar1), iVar2 == 0 || (iVar2 = __ext_IsDirSep(__ext_pwVar4[1]), iVar2 == 0))))) {
    __ext_pwVar4 = __ext_pwVar4 + 1;
    wVar1 = *__ext_pwVar4;
  }
  if (wVar1 == L'\0') {
    if (wVar3 != L'\0') {
      do {
        iVar2 = __ext_IsDirSep(wVar3);
        if (iVar2 != 0) break;
        __ext__Dst = __ext__Dst + 1;
        wVar3 = *__ext__Dst;
      } while (wVar3 != L'\0');
      if (wVar3 != L'\0') {
        __ext__Dst[1] = L'\0';
      }
    }
  }
  else {
    __ext_pwVar4 = __ext_pwVar4 + 2;
    wVar3 = *__ext_pwVar4;
    if (wVar3 != L'\0') {
      do {
        iVar2 = __ext_IsDirSep(wVar3);
        if (iVar2 != 0) break;
        __ext_pwVar4 = __ext_pwVar4 + 1;
        wVar3 = *__ext_pwVar4;
      } while (wVar3 != L'\0');
    }
    if (wVar3 == L'\0') {
      wVar3 = L'\0';
    }
    else {
      wVar3 = __ext_pwVar4[1];
      __ext_pwVar4 = __ext_pwVar4 + 1;
    }
    if (wVar3 != L'\0') {
      do {
        iVar2 = __ext_IsDirSep(wVar3);
        if (iVar2 != 0) break;
        __ext_pwVar4 = __ext_pwVar4 + 1;
        wVar3 = *__ext_pwVar4;
      } while (wVar3 != L'\0');
      if (wVar3 != L'\0') {
        __ext_pwVar4[1] = L'\0';
      }
    }
  }
  __ext_CString_ReleaseBuffer(p1,-1);
  return;
}
// int __cdecl AfxComparePath(ushort * param_1, ushort * param_2)
// address 180005890
int param_2_17(uint16_t * p0, uint16_t * p1) {
  int iVar1;
  int iVar2;
  LCID __ext_Locale;
  int64_t lVar3;
  uint8_t __ext_auStackY_688 [32];
  uint16_t local_658 [264];
  uint16_t local_448 [264];
  uint16_t local_238 [264];
  uint64_t local_28;
  
                    /* 0x5890  1411   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_688;
  iVar1 = __ext_lstrcmpiW((uint16_t *)p0,(uint16_t *)p1);
  if (iVar1 == 0) {
    iVar1 = __ext_GetSystemMetrics(0x2a);
    if (iVar1 != 0) {
      iVar1 = __ext_lstrlenW((uint16_t *)p0);
      iVar2 = __ext_lstrlenW((uint16_t *)p1);
      if (iVar1 != iVar2) goto LAB_1800058cb;
      __ext_Locale = __ext_GetThreadLocale();
      __ext_GetStringTypeExW(__ext_Locale,1,(uint16_t *)p0,-1,local_238);
      __ext_GetStringTypeExW(__ext_Locale,4,(uint16_t *)p0,-1,local_658);
      __ext_GetStringTypeExW(__ext_Locale,1,(uint16_t *)p1,-1,local_448);
      if (*p0 != 0) {
        lVar3 = 0;
        do {
          if (((*(uint8_t *)((int64_t)local_658 + lVar3) & 0x80) != 0) &&
             (*(short *)((int64_t)local_238 + lVar3) != *(short *)((int64_t)local_448 + lVar3)))
          goto LAB_1800058cb;
          p0 = p0 + 1;
          lVar3 = lVar3 + 2;
        } while (*p0 != 0);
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
// void __thiscall Close(CFile * this)
// address 18001a200
void self_308(CFile * p0) {
  uint8_t __ext_BVar1;
  uint32_t __ext_DVar2;
  uint8_t bVar3;
  
                    /* 0x1a200  1977   */
  bVar3 = false;
  if (*(void * *)(p0 + 8) != (void *)0xffffffffffffffff) {
    __ext_BVar1 = __ext_CloseHandle(*(void * *)(p0 + 8));
    bVar3 = __ext_BVar1 == 0;
  }
  *(uint64_t *)(p0 + 8) = 0xffffffffffffffff;
  *(uint32_t *)(p0 + 0x10) = 0;
  __ext_CString_Empty((CString *)(p0 + 0x18));
  if (bVar3) {
    __ext_DVar2 = __ext_GetLastError();
    __ext_CFileException_ThrowOsError(__ext_DVar2,(uint16_t *)0x0);
  }
  return;
}
// void __thiscall Write(CFile * this, void * param_1, uint param_2)
// address 18001b400
void param_2_129(CFile * p0, void * p1, uint32_t p2) {
  uint16_t *__ext_puVar1;
  uint8_t __ext_BVar2;
  uint32_t __ext_DVar3;
  uint32_t local_res18 [4];
  
                    /* 0x1b400  6823   */
  if (p2 != 0) {
    __ext_BVar2 = __ext_WriteFile(*(void * *)(p0 + 8),p1,p2,local_res18,(LPOVERLAPPED)0x0);
    if (__ext_BVar2 == 0) {
      __ext_puVar1 = *(uint16_t **)(p0 + 0x18);
      __ext_DVar3 = __ext_GetLastError();
      __ext_CFileException_ThrowOsError(__ext_DVar3,__ext_puVar1);
    }
    if (local_res18[0] != p2) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowFileException(0xd,-1,*(uint16_t **)(p0 + 0x18));
    }
  }
  return;
}
// int __thiscall Open(CFile * this, ushort * param_1, uint param_2, CFileException * param_3)
// address 18001c5c0
int param_3_48(CFile * p0, uint16_t * p1, uint32_t p2, CFileException * p3) {
  int iVar1;
  uint32_t uVar2;
  uint32_t __ext_DVar3;
  void * __ext_pvVar4;
  uint32_t __ext_dwShareMode;
  uint32_t __ext_dwDesiredAccess;
  uint8_t __ext_auStackY_2a8 [32];
  __Opaque local_268;
  uint16_t local_248 [264];
  uint64_t local_38;
  
                    /* 0x1c5c0  5602   */
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_2a8;
  *(uint32_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 8) = 0xffffffffffffffff;
  __ext_CString_Empty((CString *)(p0 + 0x18));
  if (p1 == (uint16_t *)0x0) {
    return 0;
  }
  iVar1 = __ext_lstrlenW((uint16_t *)p1);
  if (0x103 < iVar1) {
    return 0;
  }
  iVar1 = __ext_AfxFullPath(local_248,p1);
  if (iVar1 == 0) {
    return 0;
  }
  __ext_CString_operator=((CString *)(p0 + 0x18),local_248);
  __ext_dwDesiredAccess = 0;
  __ext_DVar3 = 3;
  uVar2 = p2 & 3;
  if (uVar2 == 0) {
    __ext_dwDesiredAccess = 0x80000000;
  }
  else if (uVar2 == 1) {
    __ext_dwDesiredAccess = 0x40000000;
  }
  else if (uVar2 == 2) {
    __ext_dwDesiredAccess = 0xc0000000;
  }
  uVar2 = p2 & 0x70;
  if (uVar2 != 0) {
    if (uVar2 == 0x20) {
      __ext_dwShareMode = 1;
      goto LAB_18001c678;
    }
    if (uVar2 != 0x10) {
      if (uVar2 == 0x30) {
        __ext_dwShareMode = 2;
        goto LAB_18001c678;
      }
      if (uVar2 == 0x40) {
        __ext_dwShareMode = 3;
        goto LAB_18001c678;
      }
    }
  }
  __ext_dwShareMode = 0;
LAB_18001c678:
  local_268.lpSecurityDescriptor = (void *)0x0;
  local_268.nLength = 0x18;
  local_268.bInheritHandle = (uint8_t)((uint8_t)~(uint8_t)p2 >> 7);
  if ((p2 >> 0xc & 1) != 0) {
    __ext_DVar3 = (-(uint32_t)((p2 & 0x2000) != 0) & 2) + 2;
  }
  __ext_pvVar4 = __ext_CreateFileW((uint16_t *)p1,__ext_dwDesiredAccess,__ext_dwShareMode,&local_268,__ext_DVar3,0x80,
                       (void *)0x0);
  if (__ext_pvVar4 != (void *)0xffffffffffffffff) {
    *(void * *)(p0 + 8) = __ext_pvVar4;
    *(uint32_t *)(p0 + 0x10) = 1;
    return 1;
  }
  if (p3 != (CFileException *)0x0) {
    __ext_DVar3 = __ext_GetLastError();
    *(uint32_t *)(p3 + 0x14) = __ext_DVar3;
    iVar1 = __ext_CFileException_OsErrorToException(__ext_DVar3);
    *(int *)(p3 + 0x10) = iVar1;
    __ext_CString_operator=((CString *)(p3 + 0x18),p1);
  }
  return 0;
}
// long __thiscall Seek(CFile * this, long param_1, uint param_2)
// address 18001cd40
long param_2_137(CFile * p0, long p1, uint32_t p2) {
  uint32_t __ext_DVar1;
  uint32_t __ext_DVar2;
  
                    /* 0x1cd40  6114   */
  __ext_DVar1 = __ext_SetFilePointer(*(void * *)(p0 + 8),p1,(PLONG)0x0,p2);
  if (__ext_DVar1 == 0xffffffff) {
    __ext_DVar2 = __ext_GetLastError();
    __ext_CFileException_ThrowOsError(__ext_DVar2,(uint16_t *)0x0);
  }
  return __ext_DVar1;
}
// uint __thiscall Read(CFile * this, void * param_1, uint param_2)
// address 18001d120
uint32_t param_2_139(CFile * p0, void * p1, uint32_t p2) {
  uint8_t __ext_BVar1;
  uint32_t __ext_DVar2;
  uint32_t local_res18 [4];
  
                    /* 0x1d120  5807   */
  if (p2 == 0) {
    local_res18[0] = 0;
  }
  else {
    __ext_BVar1 = __ext_ReadFile(*(void * *)(p0 + 8),p1,p2,local_res18,(LPOVERLAPPED)0x0);
    if (__ext_BVar1 == 0) {
      __ext_DVar2 = __ext_GetLastError();
      __ext_CFileException_ThrowOsError(__ext_DVar2,(uint16_t *)0x0);
    }
  }
  return local_res18[0];
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800227c1
void param_2_260(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x40) + 0x18));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18002daad
void param_2_334(uint64_t p0, int64_t p1) {
  __ext_COleException_COleException(*(COleException **)(p1 + 0x60));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18002dab9
void param_2_335(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x60) + 0x18));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 18002dac9
void param_2_336(uint64_t p0, int64_t p1) {
  __ext_CFileException_CFileException((CFileException *)(p1 + 0x28));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18002e126
void param_2_339(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x20));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18002e132
void param_2_340(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x58));
  return;
}