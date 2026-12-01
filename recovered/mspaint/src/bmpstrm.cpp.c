// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): bmpstrm.cpp
// Functions: 1
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 140097339
//==========================================================================
undefined * `CBmpStream::Create'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x38) = *(undefined8 *)(param_2 + 0x28);
  **(undefined8 **)(param_2 + 0x50) = 0;
  return &DAT_14000df74;
}
