// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): except.cpp
// Functions: 7
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_simpleInvalidArgException''(void)
// address 180001000
//==========================================================================
void _dynamic_initializer_for___simpleInvalidArgException__(void)

{
  atexit(_dynamic_atexit_destructor_for___simpleInvalidArgException__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_simpleMemoryException''(void)
// address 180001010
//==========================================================================
void _dynamic_initializer_for___simpleMemoryException__(void)

{
  atexit(_dynamic_atexit_destructor_for___simpleMemoryException__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_simpleNotSupportedException''(void)
// address 180001020
//==========================================================================
void _dynamic_initializer_for___simpleNotSupportedException__(void)

{
  atexit(_dynamic_atexit_destructor_for___simpleNotSupportedException__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'_simpleInvalidArgException''(void)
// address 180001030
//==========================================================================
void _dynamic_atexit_destructor_for___simpleInvalidArgException__(void)

{
  _simpleInvalidArgException = (undefined *)CObject::_vftable_;
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'_simpleMemoryException''(void)
// address 180001040
//==========================================================================
void _dynamic_atexit_destructor_for___simpleMemoryException__(void)

{
  _simpleMemoryException = (undefined *)CObject::_vftable_;
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'_simpleNotSupportedException''(void)
// address 180001050
//==========================================================================
void _dynamic_atexit_destructor_for___simpleNotSupportedException__(void)

{
  _simpleNotSupportedException = (undefined *)CObject::_vftable_;
  return;
}

//==========================================================================
// _AFX_THREAD_STATE * __thiscall GetData(CThreadLocal<_AFX_THREAD_STATE> * this)
// address 1800081fc
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: class _AFX_THREAD_STATE * __ptr64 __cdecl CThreadLocal<class
   _AFX_THREAD_STATE>::GetData(void) __ptr64 */

_AFX_THREAD_STATE * __thiscall
CThreadLocal<_AFX_THREAD_STATE>::GetData(CThreadLocal<_AFX_THREAD_STATE> *this)

{
  LPCRITICAL_SECTION lpCriticalSection;
  CThreadSlotData *pCVar1;
  int iVar2;
  LPVOID pvVar3;
  CNoTrackObject *pCVar4;
  _AFX_THREAD_STATE *p_Var5;
  
  if (((_afxThreadData == (CThreadSlotData *)0x0) &&
      (_afxThreadData =
            (CThreadSlotData *)CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData)
      , _afxThreadData == (CThreadSlotData *)0x0)) ||
     ((__afxThreadState == 0 &&
      (__afxThreadState = CThreadSlotData::AllocSlot(_afxThreadData), __afxThreadState == 0))))
  goto LAB_1800082c9;
  iVar2 = __afxThreadState;
  pCVar1 = _afxThreadData;
  lpCriticalSection = (LPCRITICAL_SECTION)(_afxThreadData + 0x28);
  EnterCriticalSection(lpCriticalSection);
  if ((iVar2 < 1) || (*(int *)(pCVar1 + 0xc) <= iVar2)) {
    LeaveCriticalSection(lpCriticalSection);
    p_Var5 = (_AFX_THREAD_STATE *)0x0;
LAB_18000827f:
    if (p_Var5 != (_AFX_THREAD_STATE *)0x0) {
      return p_Var5;
    }
  }
  else {
    pvVar3 = TlsGetValue(*(DWORD *)pCVar1);
    if ((pvVar3 != (LPVOID)0x0) && (iVar2 < *(int *)((longlong)pvVar3 + 0x10))) {
      p_Var5 = *(_AFX_THREAD_STATE **)(*(longlong *)((longlong)pvVar3 + 0x18) + (longlong)iVar2 * 8)
      ;
      LeaveCriticalSection(lpCriticalSection);
      goto LAB_18000827f;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  pCVar4 = CreateObject();
  CThreadSlotData::SetValue(_afxThreadData,__afxThreadState,pCVar4);
  if (pCVar4 != (CNoTrackObject *)0x0) {
    return (_AFX_THREAD_STATE *)pCVar4;
  }
LAB_1800082c9:
                    /* WARNING: Subroutine does not return */
  AfxThrowInvalidArgException();
}
