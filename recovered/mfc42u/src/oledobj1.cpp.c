// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): oledobj1.cpp
// Functions: 7
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// IDataObject * __thiscall GetIDataObject(COleDataObject * this, int param_1)
// address 180017430
//==========================================================================
/* public: struct IDataObject * __ptr64 __cdecl COleDataObject::GetIDataObject(int) __ptr64 */

IDataObject * __thiscall COleDataObject::GetIDataObject(COleDataObject *this,int param_1)

{
  IDataObject *pIVar1;
  
                    /* 0x17430  3345   */
  EnsureClipboardObject(this);
  pIVar1 = *(IDataObject **)this;
  if ((param_1 != 0) && (pIVar1 != (IDataObject *)0x0)) {
    (*(code *)__guard_dispatch_icall_fptr)(pIVar1);
  }
  return pIVar1;
}

//==========================================================================
// void __thiscall EnsureClipboardObject(COleDataObject * this)
// address 180017470
//==========================================================================
/* public: void __cdecl COleDataObject::EnsureClipboardObject(void) __ptr64 */

void __thiscall COleDataObject::EnsureClipboardObject(COleDataObject *this)

{
  HRESULT HVar1;
  LPDATAOBJECT local_res8;
  
                    /* 0x17470  2677   */
  if ((*(int *)(this + 0x10) != 0) && (*(longlong *)this == 0)) {
    HVar1 = OleGetClipboard(&local_res8);
    if (HVar1 == 0) {
      Release(this);
      *(LPDATAOBJECT *)this = local_res8;
      *(undefined4 *)(this + 0x14) = 1;
    }
  }
  return;
}

//==========================================================================
// int __thiscall IsDataAvailable(COleDataObject * this, ushort param_1, tagFORMATETC * param_2)
// address 1800179a0
//==========================================================================
/* public: int __cdecl COleDataObject::IsDataAvailable(unsigned short,struct tagFORMATETC * __ptr64)
   __ptr64 */

int __thiscall
COleDataObject::IsDataAvailable(COleDataObject *this,ushort param_1,tagFORMATETC *param_2)

{
  int iVar1;
  uint uVar2;
  tagFORMATETC *ptVar3;
  tagFORMATETC local_28;
  
                    /* 0x179a0  4328   */
  if (*(int *)(this + 0x10) == 0) {
    ptVar3 = _AfxFillFormatEtc(param_2,param_1,&local_28);
    iVar1 = (*(code *)__guard_dispatch_icall_fptr)(*(undefined8 *)this,ptVar3);
    uVar2 = (uint)(iVar1 == 0);
  }
  else {
    uVar2 = IsClipboardFormatAvailable((uint)param_1);
  }
  return uVar2;
}

//==========================================================================
// void __thiscall Release(COleDataObject * this)
// address 180019640
//==========================================================================
/* public: void __cdecl COleDataObject::Release(void) __ptr64 */

void __thiscall COleDataObject::Release(COleDataObject *this)

{
                    /* 0x19640  5880   */
  _AfxRelease((IUnknown **)(this + 8));
  if (*(longlong *)this != 0) {
    if (*(int *)(this + 0x14) != 0) {
      (*(code *)__guard_dispatch_icall_fptr)();
    }
    *(undefined8 *)this = 0;
  }
  *(undefined4 *)(this + 0x10) = 0;
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008b88e
//==========================================================================
void `COleDataObject::GetFileData'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 200));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 18008b89a
//==========================================================================
void `COleDataObject::GetFileData'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined * __fastcall catch$4(undefined8 param_1, longlong param_2)
// address 18008b8a6
//==========================================================================
undefined * `COleDataObject::GetFileData'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0xb0) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(*(longlong *)(param_2 + 0xb0),1);
  }
  *(undefined8 *)(param_2 + 0xb0) = 0;
  CException::Delete(*(CException **)(param_2 + 0x70));
  return &DAT_18008b871;
}
