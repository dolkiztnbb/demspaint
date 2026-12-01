// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): map_so.cpp
// Functions: 2
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_init_CMapStringToOb''(void)
// address 1800010d0
//==========================================================================
void _dynamic_initializer_for___init_CMapStringToOb__(void)

{
  AfxClassInit((CRuntimeClass *)&CMapStringToOb::classCMapStringToOb);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180034429
//==========================================================================
void `CMapStringToOb::Serialize'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x48));
  return;
}
