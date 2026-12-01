// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): viewedit.cpp
// Functions: 17
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_afxEditState''(void)
// address 180001360
//==========================================================================
void _dynamic_initializer_for___afxEditState__(void)

{
  atexit(_dynamic_atexit_destructor_for___afxEditState__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxEditState''(void)
// address 180001370
//==========================================================================
void _dynamic_atexit_destructor_for___afxEditState__(void)

{
  CProcessLocalObject::~CProcessLocalObject((CProcessLocalObject *)&_afxEditState);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_afxEditviewTerm''(void)
// address 180001930
//==========================================================================
void _dynamic_initializer_for___afxEditviewTerm__(void)

{
  atexit(AfxEditviewTerm);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_afxMsgFindReplace''(void)
// address 180001940
//==========================================================================
void _dynamic_initializer_for___afxMsgFindReplace__(void)

{
  _afxMsgFindReplace = RegisterWindowMessageW(L"commdlg_FindReplace");
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180068be2
//==========================================================================
void `CEditView::CreateObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180068edd
//==========================================================================
void `CEditView::FindTextW'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0x88));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800698aa
//==========================================================================
void `CEditView::OnEditFindReplace'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800698b6
//==========================================================================
void `CEditView::OnEditFindReplace'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800698c2
//==========================================================================
void `CEditView::OnEditFindReplace'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180069c47
//==========================================================================
void `CEditView::OnFindReplaceCmd'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180069c53
//==========================================================================
void `CEditView::OnFindReplaceCmd'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180069c5f
//==========================================================================
void `CEditView::OnFindReplaceCmd'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 180069c6b
//==========================================================================
void `CEditView::OnFindReplaceCmd'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 180069c77
//==========================================================================
void `CEditView::OnFindReplaceCmd'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18006a8b9
//==========================================================================
void `CEditView::ReadFromArchive'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  HLOCAL hMem;
  
  hMem = *(HLOCAL *)(param_2 + 0x68);
  if (hMem != (HLOCAL)0x0) {
    LocalUnlock(hMem);
    LocalFree(hMem);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006aa66
//==========================================================================
void `CEditView::SameAsSelected'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18006ada1
//==========================================================================
void `CEditView::WriteToArchive'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CEditView::UnlockBuffer(*(CEditView **)(param_2 + 0x40));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
