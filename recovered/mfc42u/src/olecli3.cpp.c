// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): olecli3.cpp
// Functions: 6
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __thiscall CheckGeneral(COleClientItem * this, long param_1)
// address 18001f4a0
//==========================================================================
/* protected: virtual void __cdecl COleClientItem::CheckGeneral(long) __ptr64 */

void __thiscall COleClientItem::CheckGeneral(COleClientItem *this,long param_1)

{
                    /* 0x1f4a0  1783   */
  *(undefined4 *)(this + 0x60) = 0;
  if ((param_1 != 0) && (*(long *)(this + 0x60) = param_1, param_1 < 0)) {
                    /* WARNING: Subroutine does not return */
    AfxThrowOleException(param_1);
  }
  return;
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18008a867
//==========================================================================
void `COleClientItem::CopyToClipboard'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x50) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18008a9d6
//==========================================================================
void `COleClientItem::DoDragDrop'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  if (*(CCmdTarget **)(param_2 + 0x38) != (CCmdTarget *)0x0) {
    CCmdTarget::InternalRelease(*(CCmdTarget **)(param_2 + 0x38));
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008abf6
//==========================================================================
void `COleClientItem::FreezeLink'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDataObject::~COleDataObject((COleDataObject *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008aee9
//==========================================================================
void `COleClientItem::OnGetClipboardData'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18008aef5
//==========================================================================
void `COleClientItem::OnGetClipboardData'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x30) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
