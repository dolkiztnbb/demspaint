// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): dllinit.cpp
// Functions: 21
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_afxOleModuleState''(void)
// address 180001480
//==========================================================================
void _dynamic_initializer_for___afxOleModuleState__(void)

{
  AFX_MODULE_STATE::AFX_MODULE_STATE((AFX_MODULE_STATE *)&DAT_18014cc20,1,AfxWndProcDllOle,0x600,1);
  atexit(_dynamic_atexit_destructor_for___afxOleModuleState__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_afxOleWinApp''(void)
// address 1800014c0
//==========================================================================
void _dynamic_initializer_for___afxOleWinApp__(void)

{
  CWinApp::CWinApp(&_afxOleWinApp,(ushort *)0x0);
  atexit(_dynamic_atexit_destructor_for___afxOleWinApp__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxOleModuleState''(void)
// address 1800014f0
//==========================================================================
void _dynamic_atexit_destructor_for___afxOleModuleState__(void)

{
  AFX_MODULE_STATE::~AFX_MODULE_STATE((AFX_MODULE_STATE *)&DAT_18014cc20);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxOleWinApp''(void)
// address 180001500
//==========================================================================
void _dynamic_atexit_destructor_for___afxOleWinApp__(void)

{
  CWinApp::~CWinApp(&_afxOleWinApp);
  return;
}

//==========================================================================
// undefined __fastcall DllMain$dtor$0(undefined8 param_1, longlong param_2)
// address 18000174e
//==========================================================================
void DllMain_dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined * __fastcall DllMain$catch$1(void)
// address 18000175a
//==========================================================================
undefined * DllMain_catch_1(void)

{
  return &DAT_180001686;
}

//==========================================================================
// undefined * __fastcall DllMain$catch$2(void)
// address 180001775
//==========================================================================
undefined * DllMain_catch_2(void)

{
  return &DAT_180001686;
}

//==========================================================================
// void __cdecl AfxTermExtensionModule(AFX_EXTENSION_MODULE * param_1, int param_2)
// address 180003360
//==========================================================================
/* void __cdecl AfxTermExtensionModule(struct AFX_EXTENSION_MODULE & __ptr64,int) */

void __cdecl AfxTermExtensionModule(AFX_EXTENSION_MODULE *param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  AFX_MODULE_STATE *pAVar3;
  
                    /* 0x3360  1553   */
  if (*(int *)param_1 != 0) {
    pAVar3 = AfxGetModuleState();
    AfxLockGlobals(0);
    lVar1 = *(longlong *)(pAVar3 + 0x2080);
    while (lVar2 = lVar1, lVar2 != 0) {
      lVar1 = *(longlong *)(lVar2 + 0x78);
      if ((param_2 != 0) || (*(longlong *)(lVar2 + 0x40) == *(longlong *)(param_1 + 8))) {
        (*(code *)__guard_dispatch_icall_fptr)(lVar2,1);
      }
    }
    AfxUnlockGlobals(0);
    AfxTermLocalData(*(HINSTANCE__ **)(param_1 + 8),1);
    memset(&_afxMsgCache,0,0x3000);
  }
  return;
}

//==========================================================================
// int __cdecl AfxLoadString(uint param_1, ushort * param_2, uint param_3)
// address 180009090
//==========================================================================
/* int __cdecl AfxLoadString(unsigned int,unsigned short * __ptr64,unsigned int) */

int __cdecl AfxLoadString(uint param_1,ushort *param_2,uint param_3)

{
  HMODULE pHVar1;
  int iVar2;
  AFX_MODULE_STATE *pAVar3;
  AFX_MODULE_STATE *pAVar4;
  HRSRC pHVar5;
  longlong lVar6;
  LPCWSTR lpName;
  
                    /* 0x9090  1488   */
  lpName = (LPCWSTR)(ulonglong)(ushort)((short)(param_1 >> 4) + 1);
  pAVar3 = AfxGetModuleState();
  if (pAVar3[0x29] == (AFX_MODULE_STATE)0x0) {
    pAVar4 = AfxGetModuleState();
    pHVar1 = *(HMODULE *)(pAVar4 + 0x18);
    pHVar5 = FindResourceW(pHVar1,lpName,(LPCWSTR)0x6);
    if ((pHVar5 != (HRSRC)0x0) &&
       (iVar2 = LoadStringW(pHVar1,param_1,(LPWSTR)param_2,param_3), iVar2 != 0)) {
      return iVar2;
    }
  }
  AfxLockGlobals(0);
  lVar6 = *(longlong *)(pAVar3 + 0x2080);
  while( true ) {
    if (lVar6 == 0) {
      AfxUnlockGlobals(0);
      pHVar1 = *(HMODULE *)(pAVar3 + 0x2090);
      if (((pHVar1 == (HMODULE)0x0) ||
          (pHVar5 = FindResourceW(pHVar1,lpName,(LPCWSTR)0x6), pHVar5 == (HRSRC)0x0)) ||
         (iVar2 = LoadStringW(pHVar1,param_1,(LPWSTR)param_2,param_3), iVar2 == 0)) {
        if (pAVar3[0x29] != (AFX_MODULE_STATE)0x0) {
          pAVar4 = AfxGetModuleState();
          pHVar1 = *(HMODULE *)(pAVar4 + 0x18);
          pHVar5 = FindResourceW(pHVar1,lpName,(LPCWSTR)0x6);
          if ((pHVar5 != (HRSRC)0x0) &&
             (iVar2 = LoadStringW(pHVar1,param_1,(LPWSTR)param_2,param_3), iVar2 != 0)) {
            return iVar2;
          }
        }
        AfxLockGlobals(0);
        for (lVar6 = *(longlong *)(pAVar3 + 0x2080); lVar6 != 0; lVar6 = *(longlong *)(lVar6 + 0x78)
            ) {
          if ((((*(int *)(lVar6 + 0x70) != 0) &&
               (pHVar1 = *(HMODULE *)(lVar6 + 0x48), pHVar1 != (HMODULE)0x0)) &&
              (pHVar5 = FindResourceW(pHVar1,lpName,(LPCWSTR)0x6), pHVar5 != (HRSRC)0x0)) &&
             (iVar2 = LoadStringW(pHVar1,param_1,(LPWSTR)param_2,param_3), iVar2 != 0)) {
            AfxUnlockGlobals(0);
            return iVar2;
          }
        }
        AfxUnlockGlobals(0);
        iVar2 = 0;
        *param_2 = 0;
      }
      return iVar2;
    }
    if ((((*(int *)(lVar6 + 0x70) == 0) &&
         (pHVar1 = *(HMODULE *)(lVar6 + 0x48), pHVar1 != (HMODULE)0x0)) &&
        (pHVar5 = FindResourceW(pHVar1,lpName,(LPCWSTR)0x6), pHVar5 != (HRSRC)0x0)) &&
       (iVar2 = LoadStringW(pHVar1,param_1,(LPWSTR)param_2,param_3), iVar2 != 0)) break;
    lVar6 = *(longlong *)(lVar6 + 0x78);
  }
  AfxUnlockGlobals(0);
  return iVar2;
}

//==========================================================================
// HINSTANCE__ * __cdecl AfxFindResourceHandle(ushort * param_1, ushort * param_2)
// address 18000bfb0
//==========================================================================
/* struct HINSTANCE__ * __ptr64 __cdecl AfxFindResourceHandle(unsigned short const *
   __ptr64,unsigned short const * __ptr64) */

HINSTANCE__ * __cdecl AfxFindResourceHandle(ushort *param_1,ushort *param_2)

{
  HMODULE pHVar1;
  AFX_MODULE_STATE *pAVar2;
  AFX_MODULE_STATE *pAVar3;
  HRSRC pHVar4;
  longlong lVar5;
  
                    /* 0xbfb0  1441   */
  pAVar2 = AfxGetModuleState();
  if (pAVar2[0x29] == (AFX_MODULE_STATE)0x0) {
    pAVar3 = AfxGetModuleState();
    pHVar1 = *(HMODULE *)(pAVar3 + 0x18);
    pHVar4 = FindResourceW(pHVar1,(LPCWSTR)param_1,(LPCWSTR)param_2);
    if (pHVar4 != (HRSRC)0x0) {
      return pHVar1;
    }
  }
  AfxLockGlobals(0);
  for (lVar5 = *(longlong *)(pAVar2 + 0x2080); lVar5 != 0; lVar5 = *(longlong *)(lVar5 + 0x78)) {
    if (((*(int *)(lVar5 + 0x70) == 0) && (*(HMODULE *)(lVar5 + 0x48) != (HMODULE)0x0)) &&
       (pHVar4 = FindResourceW(*(HMODULE *)(lVar5 + 0x48),(LPCWSTR)param_1,(LPCWSTR)param_2),
       pHVar4 != (HRSRC)0x0)) goto LAB_18002593c;
  }
  AfxUnlockGlobals(0);
  pHVar1 = *(HMODULE *)(pAVar2 + 0x2090);
  if ((pHVar1 != (HMODULE)0x0) &&
     (pHVar4 = FindResourceW(pHVar1,(LPCWSTR)param_1,(LPCWSTR)param_2), pHVar4 != (HRSRC)0x0)) {
    return pHVar1;
  }
  if (pAVar2[0x29] != (AFX_MODULE_STATE)0x0) {
    pAVar3 = AfxGetModuleState();
    pHVar1 = *(HMODULE *)(pAVar3 + 0x18);
    pHVar4 = FindResourceW(pHVar1,(LPCWSTR)param_1,(LPCWSTR)param_2);
    if (pHVar4 != (HRSRC)0x0) {
      return pHVar1;
    }
  }
  AfxLockGlobals(0);
  lVar5 = *(longlong *)(pAVar2 + 0x2080);
  while( true ) {
    if (lVar5 == 0) {
      AfxUnlockGlobals(0);
      pAVar2 = AfxGetModuleState();
      return *(HINSTANCE__ **)(pAVar2 + 0x18);
    }
    if (((*(int *)(lVar5 + 0x70) != 0) && (*(HMODULE *)(lVar5 + 0x48) != (HMODULE)0x0)) &&
       (pHVar4 = FindResourceW(*(HMODULE *)(lVar5 + 0x48),(LPCWSTR)param_1,(LPCWSTR)param_2),
       pHVar4 != (HRSRC)0x0)) break;
    lVar5 = *(longlong *)(lVar5 + 0x78);
  }
LAB_18002593c:
  AfxUnlockGlobals(0);
  return *(HINSTANCE__ **)(lVar5 + 0x48);
}

//==========================================================================
// int __cdecl AfxInitExtensionModule(AFX_EXTENSION_MODULE * param_1, HINSTANCE__ * param_2)
// address 18000e210
//==========================================================================
/* int __cdecl AfxInitExtensionModule(struct AFX_EXTENSION_MODULE & __ptr64,struct HINSTANCE__ *
   __ptr64) */

int __cdecl AfxInitExtensionModule(AFX_EXTENSION_MODULE *param_1,HINSTANCE__ *param_2)

{
  AFX_MODULE_STATE *pAVar1;
  
                    /* 0xe210  1477   */
  if (*(int *)param_1 == 0) {
    *(undefined4 *)param_1 = 1;
    *(HINSTANCE__ **)(param_1 + 8) = param_2;
    *(HINSTANCE__ **)(param_1 + 0x10) = param_2;
    pAVar1 = AfxGetModuleState();
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(pAVar1 + 0x38);
    *(undefined8 *)(pAVar1 + 0x38) = *(undefined8 *)(pAVar1 + 0x30);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(pAVar1 + 0x50);
    *(undefined8 *)(pAVar1 + 0x50) = *(undefined8 *)(pAVar1 + 0x48);
  }
  else if (_afxThreadData != (CThreadSlotData *)0x0) {
    CThreadSlotData::AssignInstance(_afxThreadData,param_2);
  }
  return 1;
}

//==========================================================================
// undefined8 __fastcall RawDllMain(undefined8 param_1, int param_2)
// address 180010520
//==========================================================================
undefined8 RawDllMain(undefined8 param_1,int param_2)

{
  DWORD DVar1;
  UINT UVar2;
  int iVar3;
  undefined8 uVar4;
  CThreadLocal<_AFX_THREAD_STATE> *this;
  _AFX_THREAD_STATE *p_Var5;
  AFX_MODULE_STATE *pAVar6;
  CNoTrackObject *pCVar7;
  HMODULE hLibModule;
  
  if (param_2 == 1) {
    LoadLibraryExA("MSVCRT.DLL",(HANDLE)0x0,0x800);
    DVar1 = GetVersion();
    if ((int)DVar1 < 0) {
      MessageBoxA((HWND)0x0,
                  "This application or DLL can not be loaded on Windows 95 or on Windows 3.1.  It takes advantage of Unicode features only available on Windows NT."
                  ,"MFC Runtime Module",0x10);
    }
    else {
      UVar2 = SetErrorMode(0);
      SetErrorMode(UVar2 | 0x8001);
      _afxTlsRef = _afxTlsRef + 1;
      this = LocalAlloc(0,0x2000);
      if (this != (CThreadLocal<_AFX_THREAD_STATE> *)0x0) {
        LocalFree(this);
        iVar3 = AfxCriticalInit();
        if (iVar3 != 0) {
          p_Var5 = CThreadLocal<_AFX_THREAD_STATE>::GetData(this);
          pAVar6 = AfxSetModuleState((AFX_MODULE_STATE *)&DAT_18014cc20);
          *(AFX_MODULE_STATE **)(p_Var5 + 0x10) = pAVar6;
          goto LAB_18001053c;
        }
      }
    }
    uVar4 = 0;
  }
  else {
    if (param_2 == 0) {
      pCVar7 = CThreadLocalObject::GetDataNA((CThreadLocalObject *)&_afxThreadState);
      if (pCVar7 != (CNoTrackObject *)0x0) {
        AfxSetModuleState(*(AFX_MODULE_STATE **)(pCVar7 + 0x10));
      }
      AfxCriticalTerm();
      hLibModule = GetModuleHandleA("MSVCRT.DLL");
      if (hLibModule != (HMODULE)0x0) {
        FreeLibrary(hLibModule);
      }
      AfxTlsRelease();
    }
LAB_18001053c:
    uVar4 = 1;
  }
  return uVar4;
}

//==========================================================================
// void * __thiscall `vector_deleting_destructor'(COleDataSource * this, uint param_1)
// address 180016b70
//==========================================================================
/* public: virtual void * __ptr64 __cdecl COleDataSource::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall COleDataSource::_vector_deleting_destructor_(COleDataSource *this,uint param_1)

{
  COleDataSource *_Memory;
  
  if ((param_1 & 2) == 0) {
    ~COleDataSource(this);
    if ((param_1 & 1) != 0) {
      free(this);
    }
    _Memory = this;
  }
  else {
    _Memory = this + -8;
    _eh_vector_destructor_iterator_(this,0x60,*(__uint64 *)_Memory,~COleDataSource);
    if ((param_1 & 1) != 0) {
      free(_Memory);
    }
  }
  return _Memory;
}

//==========================================================================
// void * __thiscall `vector_deleting_destructor'(CFile * this, uint param_1)
// address 18001a110
//==========================================================================
/* public: virtual void * __ptr64 __cdecl CFile::`vector deleting destructor'(unsigned int) __ptr64
    */

void * __thiscall CFile::_vector_deleting_destructor_(CFile *this,uint param_1)

{
  CFile *_Memory;
  
  if ((param_1 & 2) == 0) {
    ~CFile(this);
    if ((param_1 & 1) != 0) {
      free(this);
    }
    _Memory = this;
  }
  else {
    _Memory = this + -8;
    _eh_vector_destructor_iterator_(this,0x20,*(__uint64 *)_Memory,~CFile);
    if ((param_1 & 1) != 0) {
      free(_Memory);
    }
  }
  return _Memory;
}

//==========================================================================
// void * __thiscall `vector_deleting_destructor'(CPtrList * this, uint param_1)
// address 18001e620
//==========================================================================
/* public: virtual void * __ptr64 __cdecl CPtrList::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall CPtrList::_vector_deleting_destructor_(CPtrList *this,uint param_1)

{
  CPtrList *_Memory;
  
  if ((param_1 & 2) == 0) {
    ~CPtrList(this);
    if ((param_1 & 1) != 0) {
      free(this);
    }
    _Memory = this;
  }
  else {
    _Memory = this + -8;
    _eh_vector_destructor_iterator_(this,0x38,*(__uint64 *)_Memory,~CPtrList);
    if ((param_1 & 1) != 0) {
      free(_Memory);
    }
  }
  return _Memory;
}

//==========================================================================
// void * __thiscall `vector_deleting_destructor'(CDocManager * this, uint param_1)
// address 18001f0b0
//==========================================================================
/* public: virtual void * __ptr64 __cdecl CDocManager::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall CDocManager::_vector_deleting_destructor_(CDocManager *this,uint param_1)

{
  CDocManager *_Memory;
  
  if ((param_1 & 2) == 0) {
    ~CDocManager(this);
    if ((param_1 & 1) != 0) {
      free(this);
    }
    _Memory = this;
  }
  else {
    _Memory = this + -8;
    _eh_vector_destructor_iterator_(this,0x40,*(__uint64 *)_Memory,~CDocManager);
    if ((param_1 & 1) != 0) {
      free(_Memory);
    }
  }
  return _Memory;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18002223f
//==========================================================================
void `CFrameWnd::EnableDocking'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined8 __fastcall RawDllMain$catch$0(void)
// address 1800222e2
//==========================================================================
undefined8 RawDllMain_catch_0(void)

{
  return 0x18001063a;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800e20dd
//==========================================================================
void `AfxWndProcDllOle'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall DllUnregisterServer$dtor$0(undefined8 param_1, longlong param_2)
// address 1800e21fd
//==========================================================================
void DllUnregisterServer_dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined * __fastcall DllUnregisterServer$catch$1(void)
// address 1800e2209
//==========================================================================
undefined * DllUnregisterServer_catch_1(void)

{
  return &DAT_1800e21f2;
}
