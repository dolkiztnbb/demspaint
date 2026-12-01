// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): printres.cpp
// Functions: 1
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400971d6
//==========================================================================
void `CBitmapObj::CBitmapObj'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CException::~CException(*(CException **)(param_2 + 0x40));
  return;
}
