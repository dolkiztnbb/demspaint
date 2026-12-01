// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): doccore.cpp
// Functions: 26
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __thiscall DisconnectViews(CDocument * this)
// address 180002010
//==========================================================================
/* public: void __cdecl CDocument::DisconnectViews(void) __ptr64 */

void __thiscall CDocument::DisconnectViews(CDocument *this)

{
  void *pvVar1;
  
  while (*(longlong *)(this + 0x70) != 0) {
    pvVar1 = CPtrList::RemoveHead((CPtrList *)(this + 0x58));
    *(undefined8 *)((longlong)pvVar1 + 0x80) = 0;
  }
  return;
}

//==========================================================================
// void __thiscall SetPathName(CDocument * this, ushort * param_1, int param_2)
// address 180003010
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl CDocument::SetPathName(unsigned short const * __ptr64,int) __ptr64
    */

void __thiscall CDocument::SetPathName(CDocument *this,ushort *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  AFX_MODULE_STATE *pAVar3;
  undefined1 auStack_448 [32];
  ushort local_428 [264];
  ushort local_218 [256];
  ulonglong local_18;
  
                    /* 0x3010  6464   */
  local_18 = __security_cookie ^ (ulonglong)auStack_448;
  iVar1 = lstrlenW((LPCWSTR)param_1);
  if (0x103 < iVar1) {
                    /* WARNING: Subroutine does not return */
    AfxThrowFileException(3,-1,(ushort *)0x0);
  }
  AfxFullPath(local_428,param_1);
  CString::operator=((CString *)(this + 0x48),local_428);
  *(undefined4 *)(this + 0x98) = 0;
  uVar2 = AfxGetFileTitle(local_428,local_218,0x100);
  if (uVar2 == 0) {
    (*(code *)__guard_dispatch_icall_fptr)(this,local_218);
  }
  if (param_2 != 0) {
    pAVar3 = AfxGetModuleState();
    (*(code *)__guard_dispatch_icall_fptr)(*(undefined8 *)(pAVar3 + 8),*(undefined8 *)(this + 0x48))
    ;
  }
  return;
}

//==========================================================================
// void __thiscall OnChangedViewList(CDocument * this)
// address 180011220
//==========================================================================
/* WARNING: Switch with 1 destination removed at 0x000180011231 */
/* public: virtual void __cdecl CDocument::OnChangedViewList(void) __ptr64 */

void __thiscall CDocument::OnChangedViewList(CDocument *this)

{
                    /* 0x11220  4732   */
  if ((*(longlong *)(this + 0x70) == 0) && (*(int *)(this + 0x94) != 0)) {
    FUN_180026f0e((longlong *)this);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001800218b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)this + 0x150))();
  return;
}

//==========================================================================
// void __thiscall OnCloseDocument(CDocument * this)
// address 180011aa0
//==========================================================================
/* public: virtual void __cdecl CDocument::OnCloseDocument(void) __ptr64 */

void __thiscall CDocument::OnCloseDocument(CDocument *this)

{
  undefined4 uVar1;
  CFrameWnd *pCVar2;
  CWnd *this_00;
  
                    /* 0x11aa0  4766   */
  uVar1 = *(undefined4 *)(this + 0x94);
  *(undefined4 *)(this + 0x94) = 0;
  while (*(longlong *)(this + 0x70) != 0) {
    this_00 = *(CWnd **)(*(longlong *)(this + 0x60) + 0x10);
    pCVar2 = CWnd::GetParentFrame(this_00);
    if (pCVar2 != (CFrameWnd *)0x0) {
      (*(code *)__guard_dispatch_icall_fptr)(this,pCVar2);
      this_00 = (CWnd *)pCVar2;
    }
    (*(code *)__guard_dispatch_icall_fptr)(this_00);
  }
  *(undefined4 *)(this + 0x94) = uVar1;
  (*(code *)__guard_dispatch_icall_fptr)(this);
  if (*(int *)(this + 0x94) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(this,1);
  }
  return;
}

//==========================================================================
// int __thiscall OnOpenDocument(CDocument * this, ushort * param_1)
// address 180018cf0
//==========================================================================
/* public: virtual int __cdecl CDocument::OnOpenDocument(unsigned short const * __ptr64) __ptr64 */

int __thiscall CDocument::OnOpenDocument(CDocument *this,ushort *param_1)

{
  int iVar1;
  CFile *pCVar2;
  AFX_MODULE_STATE *pAVar3;
  CWaitCursor local_res18 [8];
  CFile *local_res20;
  undefined8 in_stack_ffffffffffffff28;
  undefined4 uVar4;
  CFileException local_c0 [32];
  undefined8 local_a0;
  CDocument *local_88;
  undefined4 local_80;
  undefined8 local_58;
  
                    /* 0x18cf0  5250   */
  uVar4 = (undefined4)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
  local_a0 = 0xfffffffffffffffe;
  (*(code *)__guard_dispatch_icall_fptr)();
  CFileException::CFileException(local_c0,0,-1,(ushort *)0x0);
  pCVar2 = (CFile *)(*(code *)__guard_dispatch_icall_fptr)(this,param_1,0x20,local_c0);
  local_res20 = pCVar2;
  if (pCVar2 == (CFile *)0x0) {
    (*(code *)__guard_dispatch_icall_fptr)(this,param_1,local_c0,0,CONCAT44(uVar4,0xf101));
    CFileException::~CFileException(local_c0);
    iVar1 = 0;
  }
  else {
    (*(code *)__guard_dispatch_icall_fptr)();
    (*(code *)__guard_dispatch_icall_fptr)(this,1);
    CArchive::CArchive((CArchive *)&local_88,pCVar2,3,0x1000,(void *)0x0);
    local_80 = 0;
    local_88 = this;
    pAVar3 = AfxGetModuleState();
    CCmdTarget::BeginWaitCursor(*(CCmdTarget **)(pAVar3 + 8));
    iVar1 = (*(code *)__guard_dispatch_icall_fptr)(pCVar2);
    if (iVar1 != 0) {
      (*(code *)__guard_dispatch_icall_fptr)(this,&local_88);
    }
    CArchive::Flush((CArchive *)&local_88);
    local_58 = 0;
    (*(code *)__guard_dispatch_icall_fptr)(this,pCVar2,0);
    CWaitCursor::~CWaitCursor(local_res18);
    (*(code *)__guard_dispatch_icall_fptr)(this,0);
    CArchive::~CArchive((CArchive *)&local_88);
    CFileException::~CFileException(local_c0);
    iVar1 = 1;
  }
  return iVar1;
}

//==========================================================================
// int __thiscall OnSaveDocument(CDocument * this, ushort * param_1)
// address 180019d60
//==========================================================================
/* public: virtual int __cdecl CDocument::OnSaveDocument(unsigned short const * __ptr64) __ptr64 */

int __thiscall CDocument::OnSaveDocument(CDocument *this,ushort *param_1)

{
  CFile *pCVar1;
  AFX_MODULE_STATE *pAVar2;
  CWaitCursor local_res18 [8];
  CFile *local_res20;
  undefined8 in_stack_ffffffffffffff28;
  undefined4 uVar3;
  CFileException local_c0 [32];
  undefined8 local_a0;
  CDocument *local_88;
  undefined4 local_80;
  undefined8 local_58;
  
                    /* 0x19d60  5359   */
  uVar3 = (undefined4)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
  local_a0 = 0xfffffffffffffffe;
  if (param_1 == (ushort *)0x0) {
                    /* WARNING: Subroutine does not return */
    AfxThrowInvalidArgException();
  }
  CFileException::CFileException(local_c0,0,-1,(ushort *)0x0);
  pCVar1 = (CFile *)(*(code *)__guard_dispatch_icall_fptr)(this,param_1,0x1012,local_c0);
  local_res20 = pCVar1;
  if (pCVar1 == (CFile *)0x0) {
    (*(code *)__guard_dispatch_icall_fptr)(this,param_1,local_c0,1,CONCAT44(uVar3,0xf100));
    CFileException::~CFileException(local_c0);
  }
  else {
    CArchive::CArchive((CArchive *)&local_88,pCVar1,2,0x1000,(void *)0x0);
    local_80 = 0;
    local_88 = this;
    pAVar2 = AfxGetModuleState();
    CCmdTarget::BeginWaitCursor(*(CCmdTarget **)(pAVar2 + 8));
    (*(code *)__guard_dispatch_icall_fptr)(this,&local_88);
    CArchive::Flush((CArchive *)&local_88);
    local_58 = 0;
    (*(code *)__guard_dispatch_icall_fptr)(this,pCVar1,0);
    CWaitCursor::~CWaitCursor(local_res18);
    (*(code *)__guard_dispatch_icall_fptr)(this,0);
    CArchive::~CArchive((CArchive *)&local_88);
    CFileException::~CFileException(local_c0);
  }
  return (uint)(pCVar1 != (CFile *)0x0);
}

//==========================================================================
// undefined * __fastcall catch$4(undefined8 param_1, longlong param_2)
// address 1800226a2
//==========================================================================
undefined * `CDocument::OnOpenDocument'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  CException *this;
  
  uVar1 = *(undefined8 *)(param_2 + 0x100);
  (*(code *)__guard_dispatch_icall_fptr)(uVar1,*(undefined8 *)(param_2 + 0x118),1);
  (*(code *)__guard_dispatch_icall_fptr)(uVar1);
  this = *(CException **)(param_2 + 0x30);
  (*(code *)__guard_dispatch_icall_fptr)(uVar1,*(undefined8 *)(param_2 + 0x108),this,0,0xf101);
  CException::Delete(this);
  return &DAT_180028f54;
}

//==========================================================================
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 180022738
//==========================================================================
undefined * `CDocument::OnOpenDocument'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x60));
  return &DAT_18002271b;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022763
//==========================================================================
void `CDocument::OnOpenDocument'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CFileException::~CFileException((CFileException *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180022775
//==========================================================================
void `CDocument::OnOpenDocument'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CArchive::~CArchive((CArchive *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180022787
//==========================================================================
void `CDocument::OnOpenDocument'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0x110));
  return;
}

//==========================================================================
// undefined * __fastcall catch$4(undefined8 param_1, longlong param_2)
// address 18002281d
//==========================================================================
undefined * `CDocument::OnSaveDocument'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  CException *this;
  
  uVar1 = *(undefined8 *)(param_2 + 0x100);
  (*(code *)__guard_dispatch_icall_fptr)(uVar1,*(undefined8 *)(param_2 + 0x118),1);
  this = *(CException **)(param_2 + 0x30);
  (*(code *)__guard_dispatch_icall_fptr)(uVar1,*(undefined8 *)(param_2 + 0x108),this,1,0xf102);
  CException::Delete(this);
  return &DAT_18002921f;
}

//==========================================================================
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 1800228a3
//==========================================================================
undefined * `CDocument::OnSaveDocument'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x60));
  return &DAT_180022886;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005e648
//==========================================================================
void `CMirrorFile::Close'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18005e654
//==========================================================================
void `CMirrorFile::Close'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 18005e660
//==========================================================================
void `CMirrorFile::Close'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005e869
//==========================================================================
void `CDocument::DoSave'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18005e875
//==========================================================================
void `CDocument::DoSave'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x98));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 18005e881
//==========================================================================
void `CDocument::DoSave'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0x98));
  return;
}

//==========================================================================
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 18005e88d
//==========================================================================
undefined * `CDocument::DoSave'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x50));
  return &DAT_18005e80d;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005ea99
//==========================================================================
void `CMirrorFile::GetTempName'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    CString::~CString(*(CString **)(param_2 + 0x38));
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005eda8
//==========================================================================
void `CMirrorFile::Open'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18005edb4
//==========================================================================
void `CMirrorFile::Open'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005efc1
//==========================================================================
void `CDocument::ReportSaveLoadException'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005f112
//==========================================================================
void `CDocument::SaveModified'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18005f11e
//==========================================================================
void `CDocument::SaveModified'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x58));
  return;
}
