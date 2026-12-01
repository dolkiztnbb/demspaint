#include "recovered.h"
// original compilation unit: appui3.cpp
// BOOL __stdcall ?WriteProfileStringW@CWinApp@@QEAAHPEBG00@Z(LPCWSTR lpAppName, LPCWSTR lpKeyName, LPCWSTR lpString)
// address 1800027a0
uint8_t lpString(uint16_t * p0, uint16_t * p1, uint16_t * p2) {
  int iVar1;
  uint8_t __ext_BVar2;
  uint8_t *__ext_hKey;
  int64_t lVar3;
  uint16_t * __ext_in_R9;
  
                    /* 0x27a0  6842   */
  if (*(int64_t *)(p0 + 0x78) == 0) {
    __ext_BVar2 = __ext_WritePrivateProfileStringW(p1,p2,__ext_in_R9,*(uint16_t * *)(p0 + 0x8c));
    return __ext_BVar2;
  }
  if (p2 == (uint16_t *)0x0) {
    __ext_hKey = __ext_CWinApp_GetAppRegistryKey((CWinApp *)p0);
    if (__ext_hKey == (uint8_t *)0x0) {
      return 0;
    }
    iVar1 = __ext_RegDeleteKeyExW(__ext_hKey,p1,0,0);
  }
  else {
    __ext_hKey = __ext_CWinApp_GetSectionKey((CWinApp *)p0,(uint16_t *)p1);
    if (__ext_in_R9 == (uint16_t *)0x0) {
      if (__ext_hKey == (uint8_t *)0x0) {
        return 0;
      }
      iVar1 = __ext_RegDeleteValueW(__ext_hKey,p2);
    }
    else {
      if (__ext_hKey == (uint8_t *)0x0) {
        return 0;
      }
      lVar3 = -1;
      do {
        lVar3 = lVar3 + 1;
      } while (__ext_in_R9[lVar3] != L'\0');
      iVar1 = __ext_RegSetValueExW(__ext_hKey,p2,0,1,(uint8_t *)__ext_in_R9,(int)lVar3 * 2 + 2);
    }
  }
  __ext_RegCloseKey(__ext_hKey);
  return (uint32_t)(iVar1 == 0);
}
// UINT __stdcall ?GetProfileIntW@CWinApp@@QEAAIPEBG0H@Z(LPCWSTR lpAppName, LPCWSTR lpKeyName, INT nDefault)
// address 180006400
uint32_t nDefault(uint16_t * p0, uint16_t * p1, int32_t p2) {
  LSTATUS __ext_LVar1;
  uint8_t *__ext_hKey;
  uint32_t __ext_in_register_00000084;
  uint32_t __ext_in_R9D;
  uint32_t local_res8 [2];
  uint32_t local_18;
  uint32_t local_14 [3];
  
                    /* 0x6400  3681   */
  if (*(int64_t *)(p0 + 0x78) == 0) {
    __ext_in_R9D = __ext_GetPrivateProfileIntW
                       (p1,(uint16_t *)CONCAT44(__ext_in_register_00000084,p2),__ext_in_R9D,
                        *(uint16_t * *)(p0 + 0x8c));
  }
  else {
    __ext_hKey = __ext_CWinApp_GetSectionKey((CWinApp *)p0,(uint16_t *)p1);
    if (__ext_hKey != (uint8_t *)0x0) {
      local_res8[0] = 4;
      __ext_LVar1 = __ext_RegQueryValueExW(__ext_hKey,(uint16_t *)CONCAT44(__ext_in_register_00000084,p2),(LPDWORD)0x0,
                               local_14,(LPBYTE)&local_18,local_res8);
      __ext_RegCloseKey(__ext_hKey);
      if (__ext_LVar1 == 0) {
        return local_18;
      }
    }
  }
  return __ext_in_R9D;
}
// DWORD __stdcall ?GetProfileStringW@CWinApp@@QEAA?AVCString@@PEBG00@Z(LPCWSTR lpAppName, LPCWSTR lpKeyName, LPCWSTR lpDefault, LPWSTR lpReturnedString, DWORD nSize)
// address 180006650
uint32_t nSize(uint16_t * p0, uint16_t * p1, uint16_t * p2, uint16_t * p3, uint32_t p4) {
  LSTATUS __ext_LVar1;
  uint8_t *__ext_hKey;
  uint16_t *__ext_lpData;
  uint16_t *__ext_pWVar2;
  uint16_t *__ext_lpDefault_00;
  uint32_t __ext_in_stack_0000002c;
  uint8_t __ext_auStackY_2098 [32];
  uint16_t * local_2068;
  uint32_t local_2060;
  uint32_t local_205c [5];
  uint16_t local_2048 [4096];
  uint64_t local_48;
  uint64_t __ext_uStack_38;
  
                    /* 0x6650  3682   */
  __ext_uStack_38 = 0x18000666b;
  local_205c[1] = 0xfffffffe;
  local_205c[2] = 0xffffffff;
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_2098;
  __ext_pWVar2 = (uint16_t *)CONCAT44(__ext_in_stack_0000002c,p4);
  local_2068 = p1;
  if (*(int64_t *)(p0 + 0x78) == 0) {
    __ext_lpDefault_00 = (uint16_t *)__mk_addr_of(__ext_afxChNil);
    if (__ext_pWVar2 != (uint16_t *)0x0) {
      __ext_lpDefault_00 = __ext_pWVar2;
    }
    __ext_GetPrivateProfileStringW
              (p2,p3,__ext_lpDefault_00,local_2048,0x1000,
               *(uint16_t * *)(p0 + 0x8c));
    __ext_pWVar2 = local_2048;
  }
  else {
    __ext_hKey = __ext_CWinApp_GetSectionKey((CWinApp *)p0,(uint16_t *)p2);
    if (__ext_hKey != (uint8_t *)0x0) {
      local_2068 = (uint16_t *)__ext__afxPchNil;
      __ext_LVar1 = __ext_RegQueryValueExW(__ext_hKey,p3,(LPDWORD)0x0,local_205c,(LPBYTE)0x0,&local_2060
                              );
      if (__ext_LVar1 == 0) {
        __ext_lpData = __ext_CString_GetBuffer((CString *)&local_2068,local_2060 >> 1);
        __ext_LVar1 = __ext_RegQueryValueExW(__ext_hKey,p3,(LPDWORD)0x0,local_205c,(LPBYTE)__ext_lpData,
                                 &local_2060);
        __ext_CString_ReleaseBuffer((CString *)&local_2068,-1);
      }
      __ext_RegCloseKey(__ext_hKey);
      if (__ext_LVar1 == 0) {
        __ext_CString_CString((CString *)p1,(CString *)&local_2068);
      }
      else {
        __ext_CString_CString((CString *)p1,(uint16_t *)__ext_pWVar2);
      }
      __ext_CString_CString((CString *)&local_2068);
      goto LAB_18000672a;
    }
  }
  __ext_CString_CString((CString *)p1,(uint16_t *)__ext_pWVar2);
LAB_18000672a:
  return (uint32_t)p1;
}
// STUBBED: int __thiscall GetProfileBinary(CWinApp * this, ushort * param_1, ushort * param_2, uchar * * param_3, uint * param_4)
// address 18001d740
int param_4_47(...) { return {}; }
// int __thiscall WriteProfileInt(CWinApp * this, ushort * param_1, ushort * param_2, int param_3)
// address 18001d940
int param_3_52(CWinApp * p0, uint16_t * p1, uint16_t * p2, int p3) {
  LSTATUS __ext_LVar1;
  uint32_t uVar2;
  uint8_t *__ext_hKey;
  uint8_t __ext_auStackY_88 [32];
  int local_58 [2];
  uint16_t local_50 [16];
  uint64_t local_30;
  
                    /* 0x1d940  6841   */
  local_30 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_88;
  local_58[0] = p3;
  if (*(int64_t *)(p0 + 0xf0) == 0) {
    __ext_swprintf_s(local_50,0x10,L"%d");
    uVar2 = __ext_WritePrivateProfileStringW
                      ((uint16_t *)p1,(uint16_t *)p2,local_50,*(uint16_t * *)(p0 + 0x118));
  }
  else {
    __ext_hKey = __ext_GetSectionKey(p0,p1);
    if (__ext_hKey == (uint8_t *)0x0) {
      uVar2 = 0;
    }
    else {
      __ext_LVar1 = __ext_RegSetValueExW(__ext_hKey,(uint16_t *)p2,0,4,(uint8_t *)local_58,4);
      __ext_RegCloseKey(__ext_hKey);
      uVar2 = (uint32_t)(__ext_LVar1 == 0);
    }
  }
  return uVar2;
}
// STUBBED: int __thiscall WriteProfileBinary(CWinApp * this, ushort * param_1, ushort * param_2, uchar * param_3, uint param_4)
// address 18001e570
int param_4_55(...) { return {}; }
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021d53
void param_2_190(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18002222d
void param_2_223(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x80));
  return;
}