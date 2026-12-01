// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): dcprev.cpp
// Functions: 2
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180048527
//==========================================================================
undefined * `CPreviewDC::ExtTextOutW'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  free(*(void **)(param_2 + 0x68));
  return &DAT_180048448;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180049626
//==========================================================================
undefined * `CPreviewDC::TabbedTextOutW'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  undefined4 *puVar1;
  
  free(*(void **)(param_2 + 0x68));
  puVar1 = *(undefined4 **)(param_2 + 200);
  *puVar1 = 0;
  puVar1[1] = 0;
  return &DAT_180049605;
}
