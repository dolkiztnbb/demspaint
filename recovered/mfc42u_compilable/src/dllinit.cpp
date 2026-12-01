#include "recovered.h"
// original compilation unit: dllinit.cpp
// undefined __fastcall `dynamic_initializer_for_'_afxOleModuleState''(void)
// address 180001480
void dynamic_initializer_for_afxOleModuleState(void) {
  __ext_AFX_MODULE_STATE_AFX_MODULE_STATE((AFX_MODULE_STATE *)__mk_addr_of(__ext_DAT_18014cc20),1,__ext_AfxWndProcDllOle,0x600,1);
  __ext_atexit(__ext__dynamic_atexit_destructor_for___afxOleModuleState__);
  return;
}
// undefined __fastcall `dynamic_initializer_for_'_afxOleWinApp''(void)
// address 1800014c0
void dynamic_initializer_for_afxOleWinApp(void) {
  __ext_CWinApp_CWinApp(__mk_addr_of(__ext__afxOleWinApp),(uint16_t *)0x0);
  __ext_atexit(__ext__dynamic_atexit_destructor_for___afxOleWinApp__);
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxOleModuleState''(void)
// address 1800014f0
void dynamic_atexit_destructor_for_afxOleModuleState(void) {
  __ext_AFX_MODULE_STATE_AFX_MODULE_STATE((AFX_MODULE_STATE *)__mk_addr_of(__ext_DAT_18014cc20));
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxOleWinApp''(void)
// address 180001500
void dynamic_atexit_destructor_for_afxOleWinApp(void) {
  __ext_CWinApp_CWinApp(__mk_addr_of(__ext__afxOleWinApp));
  return;
}
// undefined __fastcall DllMain$dtor$0(undefined8 param_1, longlong param_2)
// address 18000174e
void param_2_2(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x28));
  return;
}
// undefined * __fastcall DllMain$catch$1(void)
// address 18000175a
uint8_t * DllMain_catch_1(void) {
  return __mk_addr_of(__ext_DAT_180001686);
}
// undefined * __fastcall DllMain$catch$2(void)
// address 180001775
uint8_t * DllMain_catch_2(void) {
  return __mk_addr_of(__ext_DAT_180001686);
}
// void __cdecl AfxTermExtensionModule(AFX_EXTENSION_MODULE * param_1, int param_2)
// address 180003360
void param_2_5(AFX_EXTENSION_MODULE * p0, int p1) {
  int64_t lVar1;
  int64_t lVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  
                    /* 0x3360  1553   */
  if (*(int *)p0 != 0) {
    __ext_pAVar3 = AfxGetModuleState();
    __ext_AfxLockGlobals(0);
    lVar1 = *(int64_t *)(__ext_pAVar3 + 0x2080);
    while (lVar2 = lVar1, lVar2 != 0) {
      lVar1 = *(int64_t *)(lVar2 + 0x78);
      if ((p1 != 0) || (*(int64_t *)(lVar2 + 0x40) == *(int64_t *)(p0 + 8))) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar2,1);
      }
    }
    __ext_AfxUnlockGlobals(0);
    __ext_AfxTermLocalData(*(uint8_t **)(p0 + 8),1);
    __ext_memset(__mk_addr_of(__ext__afxMsgCache),0,0x3000);
  }
  return;
}
// STUBBED: int __cdecl AfxLoadString(uint param_1, ushort * param_2, uint param_3)
// address 180009090
int param_3_11(...) { return {}; }
// STUBBED: HINSTANCE__ * __cdecl AfxFindResourceHandle(ushort * param_1, ushort * param_2)
// address 18000bfb0
uint8_t * param_2_29(...) { return {}; }
// int __cdecl AfxInitExtensionModule(AFX_EXTENSION_MODULE * param_1, HINSTANCE__ * param_2)
// address 18000e210
int param_2_38(AFX_EXTENSION_MODULE * p0, uint8_t * p1) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0xe210  1477   */
  if (*(int *)p0 == 0) {
    *(uint32_t *)p0 = 1;
    *(uint8_t **)(p0 + 8) = p1;
    *(uint8_t **)(p0 + 0x10) = p1;
    __ext_pAVar1 = AfxGetModuleState();
    *(uint64_t *)(p0 + 0x18) = *(uint64_t *)(__ext_pAVar1 + 0x38);
    *(uint64_t *)(__ext_pAVar1 + 0x38) = *(uint64_t *)(__ext_pAVar1 + 0x30);
    *(uint64_t *)(p0 + 0x20) = *(uint64_t *)(__ext_pAVar1 + 0x50);
    *(uint64_t *)(__ext_pAVar1 + 0x50) = *(uint64_t *)(__ext_pAVar1 + 0x48);
  }
  else if (__ext__afxThreadData != (CThreadSlotData *)0x0) {
    __ext_CThreadSlotData_AssignInstance(__ext__afxThreadData,p1);
  }
  return 1;
}
// undefined8 __fastcall RawDllMain(undefined8 param_1, int param_2)
// address 180010520
uint64_t param_2_46(uint64_t p0, int p1) {
  uint32_t __ext_DVar1;
  uint32_t __ext_UVar2;
  int iVar3;
  uint64_t uVar4;
  uint8_t *self;
  uint8_t *__ext_p_Var5;
  AFX_MODULE_STATE *__ext_pAVar6;
  CNoTrackObject *__ext_pCVar7;
  void * __ext_hLibModule;
  
  if (p1 == 1) {
    __ext_LoadLibraryExA("MSVCRT.DLL",(void *)0x0,0x800);
    __ext_DVar1 = __ext_GetVersion();
    if ((int)__ext_DVar1 < 0) {
      __ext_MessageBoxA((void *)0x0,
                  "This application or DLL can not be loaded on Windows 95 or on Windows 3.1.  It takes advantage of Unicode features only available on Windows NT."
                  ,"MFC Runtime Module",0x10);
    }
    else {
      __ext_UVar2 = __ext_SetErrorMode(0);
      __ext_SetErrorMode(__ext_UVar2 | 0x8001);
      __ext__afxTlsRef = __ext__afxTlsRef + 1;
      self = __ext_LocalAlloc(0,0x2000);
      if (self != (uint8_t *)0x0) {
        __ext_LocalFree(self);
        iVar3 = AfxCriticalInit();
        if (iVar3 != 0) {
          __ext_p_Var5 = __ext_CThreadLocal_GetData(self);
          __ext_pAVar6 = __ext_AfxSetModuleState((AFX_MODULE_STATE *)__mk_addr_of(__ext_DAT_18014cc20));
          *(AFX_MODULE_STATE **)(__ext_p_Var5 + 0x10) = __ext_pAVar6;
          goto LAB_18001053c;
        }
      }
    }
    uVar4 = 0;
  }
  else {
    if (p1 == 0) {
      __ext_pCVar7 = __ext_CThreadLocalObject_GetDataNA((CThreadLocalObject *)__mk_addr_of(__ext__afxThreadState));
      if (__ext_pCVar7 != (CNoTrackObject *)0x0) {
        __ext_AfxSetModuleState(*(AFX_MODULE_STATE **)(__ext_pCVar7 + 0x10));
      }
      AfxCriticalTerm();
      __ext_hLibModule = __ext_GetModuleHandleA("MSVCRT.DLL");
      if (__ext_hLibModule != (void *)0x0) {
        __ext_FreeLibrary(__ext_hLibModule);
      }
      AfxTlsRelease();
    }
LAB_18001053c:
    uVar4 = 1;
  }
  return uVar4;
}
// STUBBED: void * __thiscall `vector_deleting_destructor'(COleDataSource * this, uint param_1)
// address 180016b70
void * param_1_192(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CFile * this, uint param_1)
// address 18001a110
void * param_1_215(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CPtrList * this, uint param_1)
// address 18001e620
void * param_1_262(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CDocManager * this, uint param_1)
// address 18001f0b0
void * param_1_279(...) { return {}; }
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18002223f
void param_2_224(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x40));
  return;
}
// undefined8 __fastcall RawDllMain$catch$0(void)
// address 1800222e2
uint64_t RawDllMain_catch_0(void) {
  return 0x18001063a;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800e20dd
void param_2_2360(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x28));
  return;
}
// undefined __fastcall DllUnregisterServer$dtor$0(undefined8 param_1, longlong param_2)
// address 1800e21fd
void param_2_2361(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x28));
  return;
}
// undefined * __fastcall DllUnregisterServer$catch$1(void)
// address 1800e2209
uint8_t * DllUnregisterServer_catch_1(void) {
  return __mk_addr_of(__ext_DAT_1800e21f2);
}