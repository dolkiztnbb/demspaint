// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): dockcont.cpp
// Functions: 1
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180044c0c
//==========================================================================
undefined8 `CDockContext::~CDockContext'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return 0x180044c06;
}
