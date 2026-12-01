// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): olepset.cpp
// Functions: 4
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d4ed9
//==========================================================================
void `CPropertySection::GetID'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d5f9d
//==========================================================================
void `CPropertySection::SetName'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800d5fa9
//==========================================================================
undefined * `CPropertySection::SetName'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x40) = 0;
  return &DAT_1800d5f7b;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d60df
//==========================================================================
void `CPropertySection::WriteNameDictToStream'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x80));
  return;
}
