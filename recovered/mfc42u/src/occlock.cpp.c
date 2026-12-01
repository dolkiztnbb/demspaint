// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): occlock.cpp
// Functions: 3
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800b6a65
//==========================================================================
undefined8 `COleControlLock::~COleControlLock'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return 0x1800b6a5e;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b6b9c
//==========================================================================
void `AfxOleLockControl'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800b6ba8
//==========================================================================
undefined * `AfxOleLockControl'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x48) = 0;
  return &DAT_1800b6b7c;
}
