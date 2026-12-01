// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): arcex.cpp
// Functions: 6
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18002d4fb
//==========================================================================
void `CArchiveException::CArchiveException'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleException::~COleException(*(COleException **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18002d507
//==========================================================================
void `CArchiveException::CArchiveException'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x18));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18002d5f4
//==========================================================================
void `AfxThrowArchiveException'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18002d6f0
//==========================================================================
void `CArchiveException::GetErrorMessage'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18002d6fc
//==========================================================================
void `CArchiveException::GetErrorMessage'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$2(void)
// address 18002d708
//==========================================================================
undefined8 `CArchiveException::GetErrorMessage'::__l1::catch_2(void)

{
  return 0x18002d6dd;
}
