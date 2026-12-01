// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): ctltrack.cpp
// Functions: 3
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d369d
//==========================================================================
void `COleControl::CreateTracker'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800d36a9
//==========================================================================
undefined8 `COleControl::CreateTracker'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x20);
  lVar2 = *(longlong *)(lVar1 + 0xb0);
  if (lVar2 != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(lVar2,1);
    *(undefined8 *)(lVar1 + 0xb0) = 0;
  }
  return 0x1800d3679;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d3de9
//==========================================================================
void `COleControl::OnNcPaint'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWindowDC::~CWindowDC((CWindowDC *)(param_2 + 0x40));
  return;
}
