// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): ctlobj.cpp
// Functions: 3
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800c7032
//==========================================================================
void `COleControl::XOleObject::DoVerb'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(void)
// address 1800c703e
//==========================================================================
undefined * `COleControl::XOleObject::DoVerb'::__l1::catch_1(void)

{
  return &DAT_1800c7002;
}

//==========================================================================
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800c721c
//==========================================================================
undefined8 `COleControl::GetUserType'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return 0x1800c7215;
}
