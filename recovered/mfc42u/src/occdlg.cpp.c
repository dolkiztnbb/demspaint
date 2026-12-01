// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): occdlg.cpp
// Functions: 1
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800b781d
//==========================================================================
undefined * `COccManager::IsDialogMessageW'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x48));
  return &DAT_1800b7806;
}
