// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): docmulti.cpp
// Functions: 4
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021ab8
//==========================================================================
void `CMultiDocTemplate::CMultiDocTemplate'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CDocTemplate::~CDocTemplate(*(CDocTemplate **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180021aca
//==========================================================================
void `CMultiDocTemplate::CMultiDocTemplate'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CPtrList::~CPtrList((CPtrList *)(*(longlong *)(param_2 + 0x50) + 0xd0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005f56f
//==========================================================================
void `CMultiDocTemplate::OpenDocumentFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005f673
//==========================================================================
void `CMultiDocTemplate::SetDefaultTitle'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x20));
  return;
}
