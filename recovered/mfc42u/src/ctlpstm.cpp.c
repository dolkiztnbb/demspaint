// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): ctlpstm.cpp
// Functions: 4
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d1db0
//==========================================================================
void `COleControl::XPersistMemory::Load'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800d1dbc
//==========================================================================
void `COleControl::XPersistMemory::Load'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CMemFile::~CMemFile((CMemFile *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800d1dc8
//==========================================================================
void `COleControl::XPersistMemory::Load'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CArchive::~CArchive((CArchive *)(param_2 + 0x90));
  return;
}

//==========================================================================
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 1800d1dd4
//==========================================================================
undefined * `COleControl::XPersistMemory::Load'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  uint *puVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_2 + 0x138);
  (*(code *)__guard_dispatch_icall_fptr)(lVar2);
  puVar1 = (uint *)(lVar2 + 0xf8);
  *puVar1 = *puVar1 | 0x40000;
  *(undefined4 *)(param_2 + 0x120) = 0x80004005;
  CException::Delete(*(CException **)(param_2 + 0x48));
  return &DAT_1800d1d5b;
}
