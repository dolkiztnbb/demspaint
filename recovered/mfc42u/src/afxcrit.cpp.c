// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): afxcrit.cpp
// Functions: 2
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __cdecl AfxLockGlobals(int param_1)
// address 18000c670
//==========================================================================
/* void __cdecl AfxLockGlobals(int) */

void __cdecl AfxLockGlobals(int param_1)

{
  int *piVar1;
  longlong lVar2;
  
                    /* 0xc670  1490  ?AfxLockGlobals@@YAXH@Z */
  lVar2 = (longlong)param_1;
  if (_afxCriticalInit == 0) {
    AfxCriticalInit();
  }
  if (_afxCriticalWin32s == 0) {
    if (*(int *)((longlong)&_afxLockInit + lVar2 * 4) == 0) {
      EnterCriticalSection(&_afxLockInitLock);
      if (*(int *)((longlong)&_afxLockInit + lVar2 * 4) == 0) {
        InitializeCriticalSection((LPCRITICAL_SECTION)(&_afxResourceLock + lVar2 * 5));
        piVar1 = (int *)((longlong)&_afxLockInit + lVar2 * 4);
        *piVar1 = *piVar1 + 1;
      }
      LeaveCriticalSection(&_afxLockInitLock);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(&_afxResourceLock + lVar2 * 5));
  }
  return;
}

//==========================================================================
// int __cdecl AfxCriticalInit(void)
// address 180010680
//==========================================================================
/* int __cdecl AfxCriticalInit(void) */

int __cdecl AfxCriticalInit(void)

{
  DWORD DVar1;
  
                    /* 0x10680  1418   */
  if (_afxCriticalInit == 0) {
    _afxCriticalInit = 1;
    DVar1 = GetVersion();
    if (((byte)DVar1 < 4) && ((int)DVar1 < 0)) {
      _afxCriticalWin32s = 1;
    }
    else {
      _afxCriticalWin32s = 0;
      InitializeCriticalSection(&_afxLockInitLock);
    }
  }
  return _afxCriticalInit;
}
