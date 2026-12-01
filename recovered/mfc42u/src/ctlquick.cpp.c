// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): ctlquick.cpp
// Functions: 2
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_afxAmbientCache''(void)
// address 1800019b0
//==========================================================================
void _dynamic_initializer_for___afxAmbientCache__(void)

{
  atexit(_dynamic_atexit_destructor_for___afxAmbientCache__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxAmbientCache''(void)
// address 1800231b0
//==========================================================================
void _dynamic_atexit_destructor_for___afxAmbientCache__(void)

{
  CThreadLocalObject::~CThreadLocalObject((CThreadLocalObject *)&_afxAmbientCache);
  return;
}
