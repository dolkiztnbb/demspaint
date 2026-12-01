// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): oleinit.cpp
// Functions: 3
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// int __thiscall RunEmbedded(CWinApp * this)
// address 180010290
//==========================================================================
/* public: int __cdecl CWinApp::RunEmbedded(void) __ptr64 */

int __thiscall CWinApp::RunEmbedded(CWinApp *this)

{
  int iVar1;
  int iVar2;
  AFX_MODULE_STATE *pAVar3;
  LPCWSTR lpString;
  
                    /* 0x10290  6056   */
  lpString = *(LPCWSTR *)(this + 0xd8);
  iVar1 = lstrlenW(L"Embedding");
  while( true ) {
    if (*lpString == L'\0') {
      return 0;
    }
    if (((*lpString + L'ￓ' & 0xfffdU) == 0) &&
       (iVar2 = wcsncmp(L"Embedding",lpString + 1,(longlong)iVar1), iVar2 == 0)) break;
    lpString = lpString + 1;
  }
  iVar2 = lstrlenW(lpString);
  memmove(lpString,lpString + (longlong)iVar1 + 1,(longlong)(iVar2 - iVar1) * 2);
  pAVar3 = AfxGetModuleState();
  *(undefined4 *)(pAVar3 + 100) = 0;
  return 1;
}

//==========================================================================
// int __thiscall RunAutomated(CWinApp * this)
// address 180010300
//==========================================================================
/* public: int __cdecl CWinApp::RunAutomated(void) __ptr64 */

int __thiscall CWinApp::RunAutomated(CWinApp *this)

{
  int iVar1;
  int iVar2;
  AFX_MODULE_STATE *pAVar3;
  LPCWSTR lpString;
  
                    /* 0x10300  6055   */
  lpString = *(LPCWSTR *)(this + 0xd8);
  iVar1 = lstrlenW(L"Automation");
  while( true ) {
    if (*lpString == L'\0') {
      return 0;
    }
    if (((*lpString + L'ￓ' & 0xfffdU) == 0) &&
       (iVar2 = wcsncmp(L"Automation",lpString + 1,(longlong)iVar1), iVar2 == 0)) break;
    lpString = lpString + 1;
  }
  iVar2 = lstrlenW(lpString);
  memmove(lpString,lpString + (longlong)iVar1 + 1,(longlong)(iVar2 - iVar1) * 2);
  pAVar3 = AfxGetModuleState();
  *(undefined4 *)(pAVar3 + 100) = 0;
  return 1;
}

//==========================================================================
// int __cdecl AfxOleInit(void)
// address 18001ca10
//==========================================================================
/* int __cdecl AfxOleInit(void) */

int __cdecl AfxOleInit(void)

{
  HRESULT HVar1;
  _AFX_THREAD_STATE *p_Var2;
  AFX_MODULE_STATE *pAVar3;
  CWinThread *pCVar4;
  COleMessageFilter *this;
  undefined8 uVar5;
  CThreadLocal<_AFX_THREAD_STATE> *in_RCX;
  
                    /* 0x1ca10  1505   */
  p_Var2 = CThreadLocal<_AFX_THREAD_STATE>::GetData(in_RCX);
  pAVar3 = AfxGetModuleState();
  uVar5 = 0;
  if (pAVar3[0x28] == (AFX_MODULE_STATE)0x0) {
    HVar1 = OleInitialize((LPVOID)0x0);
    if (HVar1 < 0) {
      AfxOleTerm(0);
      return 0;
    }
    *(undefined4 *)(p_Var2 + 0x33c) = 1;
    pCVar4 = AfxGetThread();
    *(code **)(pCVar4 + 0xa8) = AfxOleTermOrFreeLib;
    if (*(longlong *)(pCVar4 + 0xb0) == 0) {
      this = operator_new(0x68);
      if (this != (COleMessageFilter *)0x0) {
        uVar5 = COleMessageFilter::COleMessageFilter(this);
      }
      *(undefined8 *)(pCVar4 + 0xb0) = uVar5;
      pCVar4 = AfxGetThread();
      COleMessageFilter::Register(*(COleMessageFilter **)(pCVar4 + 0xb0));
    }
  }
  else {
    *(undefined4 *)(p_Var2 + 0x33c) = 0xffffffff;
  }
  return 1;
}
