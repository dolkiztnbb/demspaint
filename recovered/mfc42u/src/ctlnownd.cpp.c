// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): ctlnownd.cpp
// Functions: 4
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d7b41
//==========================================================================
void `CWindowlessDC::CWindowlessDC'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CDC::~CDC(*(CDC **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d810f
//==========================================================================
void `COleControl::GetDC'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800d811b
//==========================================================================
undefined * `COleControl::GetDC'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  (*(code *)__guard_dispatch_icall_fptr)
            (*(undefined8 *)(*(longlong *)(param_2 + 0x48) + 0x178),*(undefined8 *)(param_2 + 0x38))
  ;
  return &DAT_1800d80cb;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d8305
//==========================================================================
void `COleControl::InvalidateRgn'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CRgn::~CRgn((CRgn *)(param_2 + 0x28));
  return;
}
