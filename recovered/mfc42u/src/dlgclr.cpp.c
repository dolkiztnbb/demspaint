// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): dlgclr.cpp
// Functions: 3
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_afxClrState''(void)
// address 1800011f0
//==========================================================================
void _dynamic_initializer_for___afxClrState__(void)

{
  atexit(_dynamic_atexit_destructor_for___afxClrState__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxClrState''(void)
// address 180001200
//==========================================================================
void _dynamic_atexit_destructor_for___afxClrState__(void)

{
  CProcessLocalObject::~CProcessLocalObject((CProcessLocalObject *)&_afxClrState);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800583f3
//==========================================================================
void `CColorDialog::CColorDialog'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COlePropertiesDialog::~COlePropertiesDialog(*(COlePropertiesDialog **)(param_2 + 0x40));
  return;
}
