// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): occmgr.cpp
// Functions: 6
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_afxOccManager''(void)
// address 1800019a0
//==========================================================================
void _dynamic_initializer_for___afxOccManager__(void)

{
  atexit(_dynamic_atexit_destructor_for___afxOccManager__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxOccManager''(void)
// address 180023190
//==========================================================================
void _dynamic_atexit_destructor_for___afxOccManager__(void)

{
  CProcessLocalObject::~CProcessLocalObject((CProcessLocalObject *)&_afxOccManager);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ac76b
//==========================================================================
void `COccManager::CreateContainer'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800acb4f
//==========================================================================
void `COccManager::CreateDlgControl'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800acb5b
//==========================================================================
void `COccManager::CreateDlgControl'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CMemFile::~CMemFile((CMemFile *)(param_2 + 0xb0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800acedb
//==========================================================================
void `COccManager::CreateSite'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x50));
  return;
}
