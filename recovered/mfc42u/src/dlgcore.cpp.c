// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): dlgcore.cpp
// Functions: 4
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180022be8
//==========================================================================
undefined * `CDialog::~CDialog'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return &DAT_18001d10c;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180051c25
//==========================================================================
void `CWnd::CreateDlgIndirect'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 180051c31
//==========================================================================
undefined * `CWnd::CreateDlgIndirect'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x58));
  *(undefined4 *)(*(longlong *)(param_2 + 0xc0) + 0x60) = 0xffffffff;
  return &DAT_180051b5f;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180051f8d
//==========================================================================
undefined * `CDialog::DoModal'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x48));
  *(undefined4 *)(*(longlong *)(param_2 + 0x90) + 0x60) = 0xffffffff;
  return &DAT_180051ee7;
}
