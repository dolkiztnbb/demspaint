// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): arcobj.cpp
// Functions: 3
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall EnsureSchemaMapExists(undefined8 * param_1, longlong * param_2, uint param_3)
// address 18002c7f8
//==========================================================================
void EnsureSchemaMapExists(undefined8 *param_1,longlong *param_2,uint param_3)

{
  int iVar1;
  CMapPtrToPtr *this;
  CArray<LoadArrayObjType,LoadArrayObjType_const&*> *this_00;
  void **ppvVar2;
  CArray<LoadArrayObjType,LoadArrayObjType_const&*> *local_res20;
  
  local_res20 = (CArray<LoadArrayObjType,LoadArrayObjType_const&*> *)0x0;
  this = (CMapPtrToPtr *)*param_2;
  if (this == (CMapPtrToPtr *)0x0) {
    this = operator_new(0x38);
    if (this == (CMapPtrToPtr *)0x0) {
      this = (CMapPtrToPtr *)0x0;
    }
    else {
      *(undefined ***)this = CMapPtrToPtr::_vftable_;
      *(undefined8 *)(this + 8) = 0;
      *(undefined4 *)(this + 0x10) = 0x11;
      *(undefined8 *)(this + 0x18) = 0;
      *(undefined8 *)(this + 0x20) = 0;
      *(undefined8 *)(this + 0x28) = 0;
      *(undefined4 *)(this + 0x30) = 10;
    }
  }
  iVar1 = CMapPtrToPtr::Lookup(this,&DAT_00000001,&local_res20);
  if (iVar1 == 0) {
    this_00 = operator_new(0x28);
    if (this_00 == (CArray<LoadArrayObjType,LoadArrayObjType_const&*> *)0x0) {
      this_00 = (CArray<LoadArrayObjType,LoadArrayObjType_const&*> *)0x0;
    }
    else {
      *(undefined ***)this_00 = CArray<LoadArrayObjType,LoadArrayObjType_const&*>::_vftable_;
      *(undefined8 *)(this_00 + 8) = 0;
      *(undefined8 *)(this_00 + 0x20) = 0;
      *(undefined8 *)(this_00 + 0x18) = 0;
      *(undefined8 *)(this_00 + 0x10) = 0;
    }
    local_res20 = this_00;
    CArray<LoadArrayObjType,LoadArrayObjType_const&*>::SetSize(this_00,1,(ulonglong)param_3);
    ppvVar2 = CMapPtrToPtr::operator[](this,&DAT_00000001);
    *ppvVar2 = this_00;
    local_res20 = this_00;
  }
  *param_2 = (longlong)this;
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = local_res20;
  }
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 18002c937
//==========================================================================
undefined * `EnsureSchemaMapExists'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x88) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(*(longlong *)(param_2 + 0x88),1);
  }
  *(undefined8 *)(param_2 + 0x88) = 0;
  return &DAT_18002c8fe;
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18002d060
//==========================================================================
void `CArchive::ReadObject'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x68) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
