// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): mfcs42u.lib.cpp
// Functions: 1
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_afxInitAppState''(void)
// address 140002760
//==========================================================================
void _dynamic_initializer_for___afxInitAppState__(void)

{
  int iVar1;
  
  iVar1 = AfxInitialize(0,0x600);
  _afxInitAppState = (char)iVar1;
  return;
}
