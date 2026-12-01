// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): winctrl4.cpp
// Functions: 2
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_afxRichEditState''(void)
// address 180001910
//==========================================================================
void _dynamic_initializer_for___afxRichEditState__(void)

{
  atexit(_dynamic_atexit_destructor_for___afxRichEditState__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxRichEditState''(void)
// address 180023180
//==========================================================================
void _dynamic_atexit_destructor_for___afxRichEditState__(void)

{
  CProcessLocalObject::~CProcessLocalObject((CProcessLocalObject *)&_afxRichEditState);
  return;
}
