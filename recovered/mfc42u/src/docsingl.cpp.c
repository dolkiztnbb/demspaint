// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): docsingl.cpp
// Functions: 4
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// CDocument * __thiscall OpenDocumentFile(CSingleDocTemplate * this, ushort * param_1, int param_2)
// address 1800188a0
//==========================================================================
/* public: virtual class CDocument * __ptr64 __cdecl CSingleDocTemplate::OpenDocumentFile(unsigned
   short const * __ptr64,int) __ptr64 */

CDocument * __thiscall
CSingleDocTemplate::OpenDocumentFile(CSingleDocTemplate *this,ushort *param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  CDocument *pCVar4;
  CDocument *pCVar5;
  AFX_MODULE_STATE *pAVar6;
  CWinThread *pCVar7;
  CWaitCursor local_res8 [8];
  
                    /* 0x188a0  5614   */
  pCVar5 = (CDocument *)0x0;
  bVar1 = false;
  pCVar4 = *(CDocument **)(this + 0xc0);
  if (pCVar4 == (CDocument *)0x0) {
    pCVar4 = (CDocument *)(*(code *)__guard_dispatch_icall_fptr)();
    bVar1 = true;
  }
  else {
    iVar3 = (*(code *)__guard_dispatch_icall_fptr)(pCVar4);
    if (iVar3 == 0) {
      return (CDocument *)0x0;
    }
    pCVar5 = (CDocument *)AfxGetMainWnd();
  }
  if (pCVar4 == (CDocument *)0x0) {
    AfxMessageBox(0xf104,0,0xffffffff);
    return (CDocument *)0x0;
  }
  if (pCVar5 == (CDocument *)0x0) {
    uVar2 = *(undefined4 *)(pCVar4 + 0x94);
    *(undefined4 *)(pCVar4 + 0x94) = 0;
    pCVar5 = (CDocument *)(*(code *)__guard_dispatch_icall_fptr)(this);
    *(undefined4 *)(pCVar4 + 0x94) = uVar2;
    if (pCVar5 == (CDocument *)0x0) {
      AfxMessageBox(0xf104,0,0xffffffff);
      (*(code *)__guard_dispatch_icall_fptr)(pCVar4,1);
      return (CDocument *)0x0;
    }
  }
  if (param_1 == (ushort *)0x0) {
    (*(code *)__guard_dispatch_icall_fptr)(this,pCVar4);
    if (param_2 == 0) {
      *(undefined4 *)(pCVar4 + 0x98) = 1;
    }
    iVar3 = (*(code *)__guard_dispatch_icall_fptr)(pCVar4);
    if (iVar3 == 0) {
      pCVar4 = (CDocument *)FUN_180028c8d();
      return pCVar4;
    }
LAB_1800189be:
    pCVar7 = AfxGetThread();
    if ((bVar1) && (*(longlong *)(pCVar7 + 0x40) == 0)) {
      *(CDocument **)(pCVar7 + 0x40) = pCVar5;
    }
    (*(code *)__guard_dispatch_icall_fptr)(this,pCVar5,pCVar4,param_2);
    return pCVar4;
  }
  pAVar6 = AfxGetModuleState();
  CCmdTarget::BeginWaitCursor(*(CCmdTarget **)(pAVar6 + 8));
  uVar2 = (*(code *)__guard_dispatch_icall_fptr)(pCVar4);
  (*(code *)__guard_dispatch_icall_fptr)(pCVar4,0);
  iVar3 = (*(code *)__guard_dispatch_icall_fptr)(pCVar4,param_1);
  if (iVar3 != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(pCVar4,param_1,1);
    CWaitCursor::~CWaitCursor(local_res8);
    goto LAB_1800189be;
  }
  if (bVar1) {
    pCVar4 = pCVar5;
  }
  else {
    iVar3 = (*(code *)__guard_dispatch_icall_fptr)(pCVar4);
    if (iVar3 == 0) {
      (*(code *)__guard_dispatch_icall_fptr)(pCVar4,uVar2);
      goto LAB_180028c46;
    }
    (*(code *)__guard_dispatch_icall_fptr)(this,pCVar4);
  }
  (*(code *)__guard_dispatch_icall_fptr)(pCVar4);
LAB_180028c46:
  CWaitCursor::~CWaitCursor(local_res8);
  return (CDocument *)0x0;
}

//==========================================================================
// void __thiscall SetDefaultTitle(CSingleDocTemplate * this, CDocument * param_1)
// address 18001db10
//==========================================================================
/* public: virtual void __cdecl CSingleDocTemplate::SetDefaultTitle(class CDocument * __ptr64)
   __ptr64 */

void __thiscall CSingleDocTemplate::SetDefaultTitle(CSingleDocTemplate *this,CDocument *param_1)

{
  int iVar1;
  LPWSTR lpBuffer;
  int in_R9D;
  undefined *local_res8 [4];
  
                    /* 0x1db10  6318   */
  local_res8[0] = _afxPchNil;
  lpBuffer = (LPWSTR)&DAT_00000001;
  iVar1 = (*(code *)__guard_dispatch_icall_fptr)(this,local_res8,1,in_R9D,0xfffffffffffffffe);
  if ((iVar1 == 0) || (*(int *)(local_res8[0] + -8) == 0)) {
    _LoadStringW_CString__QEAAHI_Z((HINSTANCE)local_res8,0xf003,lpBuffer,in_R9D);
  }
  (*(code *)__guard_dispatch_icall_fptr)(param_1,local_res8[0]);
  CString::~CString((CString *)local_res8);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800225d7
//==========================================================================
void `CSingleDocTemplate::OpenDocumentFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022c7d
//==========================================================================
void `CSingleDocTemplate::SetDefaultTitle'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}
