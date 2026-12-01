// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): oledata.cpp
// Functions: 2
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_afxOleState''(void)
// address 180001440
//==========================================================================
void _dynamic_initializer_for___afxOleState__(void)

{
  atexit(_dynamic_atexit_destructor_for___afxOleState__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxOleState''(void)
// address 180001450
//==========================================================================
void _dynamic_atexit_destructor_for___afxOleState__(void)

{
  CProcessLocalObject::~CProcessLocalObject((CProcessLocalObject *)&_afxOleState);
  return;
}
