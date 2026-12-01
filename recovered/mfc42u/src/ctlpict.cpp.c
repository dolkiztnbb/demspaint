// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): ctlpict.cpp
// Functions: 4
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800c777b
//==========================================================================
undefined8 `CPictureHolder::~CPictureHolder'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return 0x1800c7775;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800c787d
//==========================================================================
void `CPictureHolder::CreateFromBitmap'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CBitmap::~CBitmap((CBitmap *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800c7bbc
//==========================================================================
void `CPictureHolder::GetDisplayString'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800c7bc8
//==========================================================================
void `CPictureHolder::GetDisplayString'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x20));
  return;
}
