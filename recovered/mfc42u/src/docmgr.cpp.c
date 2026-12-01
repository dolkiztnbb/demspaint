// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): docmgr.cpp
// Functions: 43
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// CDocument * __thiscall OpenDocumentFile(CDocManager * this, ushort * param_1)
// address 180002c00
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual class CDocument * __ptr64 __cdecl CDocManager::OpenDocumentFile(unsigned short
   const * __ptr64) __ptr64 */

CDocument * __thiscall CDocManager::OpenDocumentFile(CDocManager *this,ushort *param_1)

{
  void *pvVar1;
  int iVar2;
  ulonglong uVar3;
  wchar_t *pwVar4;
  CWnd *pCVar5;
  void **ppvVar6;
  CDocument *pCVar7;
  CFrameWnd *pCVar8;
  AFX_MODULE_STATE *pAVar9;
  void *pvVar10;
  int iVar11;
  undefined1 auStack_698 [32];
  __POSITION *local_678;
  CDocument *local_670;
  wchar_t local_668 [264];
  wchar_t local_458 [264];
  wchar_t local_248 [264];
  ulonglong local_38;
  
                    /* 0x2c00  5612   */
  local_38 = __security_cookie ^ (ulonglong)auStack_698;
  local_678 = *(__POSITION **)(this + 0x10);
  uVar3 = 0xffffffffffffffff;
  local_670 = (CDocument *)0x0;
  iVar11 = 0;
  pvVar10 = (void *)0x0;
  do {
    uVar3 = uVar3 + 1;
  } while (param_1[uVar3] != 0);
  if (uVar3 < 0x104) {
    pwVar4 = (wchar_t *)(param_1 + 1);
    if (*param_1 != 0x22) {
      pwVar4 = (wchar_t *)param_1;
    }
    wcscpy_s(local_458,0x104,pwVar4);
    pwVar4 = wcsrchr(local_458,L'\"');
    if (pwVar4 != (wchar_t *)0x0) {
      *pwVar4 = L'\0';
    }
    iVar2 = AfxFullPath((ushort *)local_668,(ushort *)local_458);
    if (iVar2 != 0) {
      pCVar5 = AfxGetMainWnd();
      iVar2 = AfxResolveShortcut(pCVar5,(ushort *)local_668,(ushort *)local_248,0x104);
      if (iVar2 != 0) {
        wcscpy_s(local_668,0x104,local_248);
      }
      if (local_678 != (__POSITION *)0x0) {
        do {
          ppvVar6 = CPtrList::GetNext((CPtrList *)(this + 8),&local_678);
          pvVar1 = *ppvVar6;
          iVar2 = (*(code *)__guard_dispatch_icall_fptr)(pvVar1);
          if (iVar11 < iVar2) {
            pvVar10 = pvVar1;
            iVar11 = iVar2;
          }
        } while ((local_678 != (__POSITION *)0x0) && (iVar2 != 5));
      }
      if (local_670 != (CDocument *)0x0) {
        local_678 = (__POSITION *)(*(code *)__guard_dispatch_icall_fptr)();
        if (local_678 != (__POSITION *)0x0) {
          pCVar5 = (CWnd *)(*(code *)__guard_dispatch_icall_fptr)(local_670,&local_678);
          pCVar8 = CWnd::GetParentFrame(pCVar5);
          if (pCVar8 != (CFrameWnd *)0x0) {
            (*(code *)__guard_dispatch_icall_fptr)(pCVar8,0xffffffff);
          }
          pAVar9 = AfxGetModuleState();
          if (pCVar8 != *(CFrameWnd **)(*(longlong *)(pAVar9 + 8) + 0x40)) {
            (*(code *)__guard_dispatch_icall_fptr)
                      (*(CFrameWnd **)(*(longlong *)(pAVar9 + 8) + 0x40),0xffffffff);
          }
        }
        return local_670;
      }
      if (pvVar10 != (void *)0x0) {
        pCVar7 = (CDocument *)(*(code *)__guard_dispatch_icall_fptr)(pvVar10,local_668,1);
        return pCVar7;
      }
      AfxMessageBox(0xf101,0,0xffffffff);
    }
  }
  return (CDocument *)0x0;
}

//==========================================================================
// void __thiscall OnFileNew(CDocManager * this)
// address 18001eb00
//==========================================================================
/* public: virtual void __cdecl CDocManager::OnFileNew(void) __ptr64 */

void __thiscall CDocManager::OnFileNew(CDocManager *this)

{
  __int64 _Var1;
  undefined8 uVar2;
  undefined8 in_R9;
  undefined8 uVar3;
  undefined **local_d8 [24];
  CDocManager *local_18;
  undefined8 local_10;
  
                    /* 0x1eb00  4969   */
  uVar3 = 0xfffffffffffffffe;
  if (*(longlong *)(this + 0x20) == 0) {
    AfxMessageBox(0xf104,0,0xffffffff);
  }
  else {
    uVar2 = *(undefined8 *)(*(longlong *)(this + 0x10) + 0x10);
    if (1 < *(longlong *)(this + 0x20)) {
      CDialog::CDialog((CDialog *)local_d8,0x7801,(CWnd *)0x0);
      local_d8[0] = CNewTypeDlg::_vftable_;
      local_18 = this + 8;
      local_10 = 0;
      _Var1 = CDialog::DoModal((CDialog *)local_d8);
      uVar2 = local_10;
      if (_Var1 != 1) {
        local_d8[0] = CNewTypeDlg::_vftable_;
        CDialog::~CDialog((CDialog *)local_d8);
        return;
      }
      local_d8[0] = CNewTypeDlg::_vftable_;
      CDialog::~CDialog((CDialog *)local_d8);
    }
    (*(code *)__guard_dispatch_icall_fptr)(uVar2,0,1,in_R9,uVar3);
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022d12
//==========================================================================
void `CDocManager::OnFileNew'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CNewTypeDlg::~CNewTypeDlg((CNewTypeDlg *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005f99b
//==========================================================================
void `CDocManager::DoPromptFileName'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CFileDialog::~CFileDialog((CFileDialog *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18005f9a7
//==========================================================================
void `CDocManager::DoPromptFileName'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 18005f9b3
//==========================================================================
void `CDocManager::DoPromptFileName'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 18005f9bf
//==========================================================================
void `CDocManager::DoPromptFileName'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 18005f9cb
//==========================================================================
void `CDocManager::DoPromptFileName'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800601a5
//==========================================================================
void `CDocManager::OnDDECommand'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xa0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800601b1
//==========================================================================
void `CDocManager::OnDDECommand'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CCommandLineInfo::~CCommandLineInfo((CCommandLineInfo *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1800601bd
//==========================================================================
void `CDocManager::OnDDECommand'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 1800601c9
//==========================================================================
void `CDocManager::OnDDECommand'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$7(undefined8 param_1, longlong param_2)
// address 1800601d5
//==========================================================================
void `CDocManager::OnDDECommand'::__l1::dtor_7(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 1800601e1
//==========================================================================
void `CDocManager::OnDDECommand'::__l1::dtor_8(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$9(undefined8 param_1, longlong param_2)
// address 1800601ed
//==========================================================================
void `CDocManager::OnDDECommand'::__l1::dtor_9(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$11(undefined8 param_1, longlong param_2)
// address 1800601f9
//==========================================================================
void `CDocManager::OnDDECommand'::__l1::dtor_11(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$12(undefined8 param_1, longlong param_2)
// address 180060205
//==========================================================================
void `CDocManager::OnDDECommand'::__l1::dtor_12(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$13(undefined8 param_1, longlong param_2)
// address 180060211
//==========================================================================
void `CDocManager::OnDDECommand'::__l1::dtor_13(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$15(undefined8 param_1, longlong param_2)
// address 18006021d
//==========================================================================
void `CDocManager::OnDDECommand'::__l1::dtor_15(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$16(undefined8 param_1, longlong param_2)
// address 180060229
//==========================================================================
void `CDocManager::OnDDECommand'::__l1::dtor_16(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$17(undefined8 param_1, longlong param_2)
// address 180060235
//==========================================================================
void `CDocManager::OnDDECommand'::__l1::dtor_17(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$19(undefined8 param_1, longlong param_2)
// address 180060241
//==========================================================================
void `CDocManager::OnDDECommand'::__l1::dtor_19(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$20(undefined8 param_1, longlong param_2)
// address 18006024d
//==========================================================================
void `CDocManager::OnDDECommand'::__l1::dtor_20(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$21(undefined8 param_1, longlong param_2)
// address 180060259
//==========================================================================
void `CDocManager::OnDDECommand'::__l1::dtor_21(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800602e7
//==========================================================================
void `CDocManager::OnFileOpen'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180060498
//==========================================================================
void `CNewTypeDlg::OnInitDialog'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180060a3f
//==========================================================================
void `CDocManager::RegisterShellFileTypes'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180060a4b
//==========================================================================
void `CDocManager::RegisterShellFileTypes'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xb0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180060a57
//==========================================================================
void `CDocManager::RegisterShellFileTypes'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 180060a63
//==========================================================================
void `CDocManager::RegisterShellFileTypes'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 180060a6f
//==========================================================================
void `CDocManager::RegisterShellFileTypes'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 180060a7b
//==========================================================================
void `CDocManager::RegisterShellFileTypes'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$6(undefined8 param_1, longlong param_2)
// address 180060a87
//==========================================================================
void `CDocManager::RegisterShellFileTypes'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xa0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$7(undefined8 param_1, longlong param_2)
// address 180060a93
//==========================================================================
void `CDocManager::RegisterShellFileTypes'::__l1::dtor_7(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 180060a9f
//==========================================================================
void `CDocManager::RegisterShellFileTypes'::__l1::dtor_8(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xb8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$9(undefined8 param_1, longlong param_2)
// address 180060aab
//==========================================================================
void `CDocManager::RegisterShellFileTypes'::__l1::dtor_9(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180060dde
//==========================================================================
void `CDocManager::UnregisterShellFileTypes'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180060dea
//==========================================================================
void `CDocManager::UnregisterShellFileTypes'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180060df6
//==========================================================================
void `CDocManager::UnregisterShellFileTypes'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 180060e02
//==========================================================================
void `CDocManager::UnregisterShellFileTypes'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 180060e0e
//==========================================================================
void `CDocManager::UnregisterShellFileTypes'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180060f73
//==========================================================================
void `_AfxAppendFilterSuffix'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180060f7f
//==========================================================================
void `_AfxAppendFilterSuffix'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x28));
  return;
}
