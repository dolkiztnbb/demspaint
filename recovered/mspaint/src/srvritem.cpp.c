// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): srvritem.cpp
// Functions: 5
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140099e6a
//==========================================================================
void `CPBSrvrItem::CPBSrvrItem'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140099e71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  COleServerItem::~COleServerItem(*(COleServerItem **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 140099e83
//==========================================================================
void `CPBSrvrItem::OnGetClipboardData'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x50) = *(undefined8 *)(param_2 + 0x40);
  if (*(longlong *)(param_2 + 0x30) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  AfxThrowLastCleanup();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140099ecf
//==========================================================================
void `CPBSrvrItem::OnGetClipboardData'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CObject::operator_delete(*(void **)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140099ee1
//==========================================================================
void `CPBSrvrItem::OnGetClipboardData'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  AFX_EXCEPTION_LINK::~AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 140099ef3
//==========================================================================
undefined * `CPBSrvrItem::OnRenderFileData'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  *(longlong *)(param_2 + 0x38) = *(longlong *)(param_2 + 0x28);
  DAT_1400df090 = *(undefined4 *)(*(longlong *)(param_2 + 0x28) + 0x10);
  DAT_1400df0b8 = 0x83e;
  return &DAT_14005990d;
}
