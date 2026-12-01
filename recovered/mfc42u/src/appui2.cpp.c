// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): appui2.cpp
// Functions: 7
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// int __thiscall ProcessShellCommand(CWinApp * this, CCommandLineInfo * param_1)
// address 180012060
//==========================================================================
/* public: int __cdecl CWinApp::ProcessShellCommand(class CCommandLineInfo & __ptr64) __ptr64 */

int __thiscall CWinApp::ProcessShellCommand(CWinApp *this,CCommandLineInfo *param_1)

{
  int iVar1;
  longlong lVar2;
  CCommandLineInfo *this_00;
  AFX_MODULE_STATE *pAVar3;
  uint uVar4;
  
                    /* 0x12060  5723   */
  iVar1 = *(int *)(param_1 + 0x14);
  lVar2 = 0;
  if (iVar1 == 0) {
    pAVar3 = AfxGetModuleState();
    iVar1 = (*(code *)__guard_dispatch_icall_fptr)(*(undefined8 *)(pAVar3 + 8),0xe100,0,0,0);
    if (iVar1 == 0) {
      OnFileNew(this);
    }
    return -(uint)(*(longlong *)(this + 0x40) != 0) & 1;
  }
  if (iVar1 == 1) {
    lVar2 = (*(code *)__guard_dispatch_icall_fptr)(this,*(undefined8 *)(param_1 + 0x18));
    if (lVar2 != 0) {
      return 1;
    }
  }
  else {
    if (iVar1 < 2) {
      return 1;
    }
    if (3 < iVar1) {
      if (iVar1 == 4) {
        *(longlong *)(this + 0x148) = (longlong)*(int *)(this + 0xe0);
        *(undefined4 *)(this + 0xe0) = 0;
        return 1;
      }
      if (iVar1 != 5) {
        return 1;
      }
      CDocManager::UnregisterShellFileTypes(*(CDocManager **)(this + 0xf8));
      iVar1 = Unregister(this);
      if (*(int *)(param_1 + 0xc) == 0) {
        uVar4 = 0xf10b;
        if (iVar1 == 0) {
          uVar4 = 0xf10c;
        }
        AfxMessageBox(uVar4,0,0xffffffff);
      }
      if (*(longlong *)(this + 0x148) != 0) {
        return 0;
      }
      this_00 = operator_new(0x38);
      if (this_00 != (CCommandLineInfo *)0x0) {
        lVar2 = CCommandLineInfo::CCommandLineInfo(this_00);
      }
      *(longlong *)(this + 0x148) = lVar2;
      *(undefined4 *)(lVar2 + 0x14) = 5;
      return 0;
    }
    *(undefined4 *)(this + 0xe0) = 0;
    (*(code *)__guard_dispatch_icall_fptr)(this,*(undefined8 *)(param_1 + 0x18));
    *(CCommandLineInfo **)(this + 0x148) = param_1;
    SendMessageW(*(HWND *)(*(longlong *)(this + 0x40) + 0x40),0x111,0xe108,0);
    *(undefined8 *)(this + 0x148) = 0;
  }
  return 0;
}

//==========================================================================
// int __thiscall Unregister(CWinApp * this)
// address 180012630
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: int __cdecl CWinApp::Unregister(void) __ptr64 */

int __thiscall CWinApp::Unregister(CWinApp *this)

{
  LSTATUS LVar1;
  longlong lVar2;
  ushort *puVar3;
  undefined1 auStackY_298 [32];
  LPCWSTR local_268;
  LONG local_260 [2];
  HKEY local_258;
  LPCWSTR local_250;
  __POSITION *local_248;
  CString local_240 [8];
  undefined8 local_238;
  WCHAR local_228 [264];
  ulonglong local_18;
  
                    /* 0x12630  6750   */
  local_238 = 0xfffffffffffffffe;
  local_18 = __security_cookie ^ (ulonglong)auStackY_298;
  local_258 = (HKEY)0x0;
  local_260[0] = 0x105;
  local_248 = GetFirstDocTemplatePosition(this);
  while (local_248 != (__POSITION *)0x0) {
    lVar2 = (*(code *)__guard_dispatch_icall_fptr)(*(undefined8 *)(this + 0xf8),&local_248);
    if (lVar2 != 0) {
      (*(code *)__guard_dispatch_icall_fptr)(lVar2,0,0xfffffffc);
    }
  }
  if (*(longlong *)(this + 0xf0) != 0) {
    CString::CString((CString *)&local_268,(ushort *)L"Software\\");
    CString::operator+=((CString *)&local_268,*(ushort **)(this + 0xf0));
    puVar3 = (ushort *)operator+(local_240,(ushort *)&local_268);
    operator+((CString *)&local_250,puVar3);
    CString::~CString(local_240);
    AfxDelRegTreeHelper((HKEY__ *)0xffffffff80000001,(CString *)&local_250);
    LVar1 = RegOpenKeyExW((HKEY)0xffffffff80000001,local_268,0,0x2000000,&local_258);
    if (LVar1 == 0) {
      LVar1 = RegEnumKeyW(local_258,0,local_228,0x104);
      if (LVar1 == 0x103) {
        AfxDelRegTreeHelper((HKEY__ *)0xffffffff80000001,(CString *)&local_268);
      }
      RegCloseKey(local_258);
    }
    RegQueryValueW((HKEY)0xffffffff80000001,local_250,local_228,local_260);
    CString::~CString((CString *)&local_250);
    CString::~CString((CString *)&local_268);
  }
  return 1;
}

//==========================================================================
// __POSITION * __thiscall GetFirstDocTemplatePosition(CWinApp * this)
// address 1800126c0
//==========================================================================
/* WARNING: Switch with 1 destination removed at 0x000180027391 */
/* public: struct __POSITION * __ptr64 __cdecl CWinApp::GetFirstDocTemplatePosition(void)const
   __ptr64 */

__POSITION * __thiscall CWinApp::GetFirstDocTemplatePosition(CWinApp *this)

{
  __POSITION *p_Var1;
  
                    /* 0x126c0  3280   */
  if (*(longlong **)(this + 0xf8) == (longlong *)0x0) {
    return (__POSITION *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001800218b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  p_Var1 = (__POSITION *)(**(code **)(**(longlong **)(this + 0xf8) + 0x30))();
  return p_Var1;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021cba
//==========================================================================
void `AfxFullPath'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180022329
//==========================================================================
void `CWinApp::Unregister'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800734f5
//==========================================================================
void `AfxDelRegTreeHelper'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180073501
//==========================================================================
undefined * `AfxDelRegTreeHelper'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x30) = 8;
  CException::Delete(*(CException **)(param_2 + 0x58));
  return &DAT_180073485;
}
