// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): oleenum.cpp
// Functions: 10
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// long __thiscall Next(XEnumVOID * this, ulong param_1, void * param_2, ulong * param_3)
// address 18001bd50
//==========================================================================
/* public: virtual long __cdecl CEnumArray::XEnumVOID::Next(unsigned long,void * __ptr64,unsigned
   long * __ptr64) __ptr64 */

long __thiscall
CEnumArray::XEnumVOID::Next(XEnumVOID *this,ulong param_1,void *param_2,ulong *param_3)

{
  int iVar1;
  ulong uVar2;
  undefined8 local_28;
  longlong local_20;
  
                    /* 0x1bd50  4644   */
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_28,*(AFX_MODULE_STATE **)(this + -0x30));
  if (param_3 != (ulong *)0x0) {
    *param_3 = 0;
  }
  for (uVar2 = param_1; uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar1 = (*(code *)__guard_dispatch_icall_fptr)(this + -0x68,param_2);
    if (iVar1 == 0) break;
    param_2 = (void *)((longlong)param_2 + *(longlong *)(this + -0x28));
  }
  if (param_3 != (ulong *)0x0) {
    *param_3 = param_1 - uVar2;
  }
  *(undefined8 *)(local_20 + 8) = local_28;
  return (uint)(uVar2 != 0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021b69
//==========================================================================
void `CWnd::~CWnd'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CCmdTarget::~CCmdTarget(*(CCmdTarget **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800224fb
//==========================================================================
void `COleDataSource::XDataObject::GetData'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180022a8c
//==========================================================================
undefined * `CEnumArray::XEnumVOID::Next'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18001be09;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180022ae2
//==========================================================================
undefined * `CEnumArray::~CEnumArray'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return &DAT_18001c1d5;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180098242
//==========================================================================
void `CEnumArray::XEnumVOID::Clone'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009824e
//==========================================================================
undefined * `CEnumArray::XEnumVOID::Clone'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18009821d;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800982d3
//==========================================================================
void `CEnumArray::OnClone'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800983b4
//==========================================================================
void `CEnumArray::XEnumVOID::Skip'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800983c0
//==========================================================================
undefined * `CEnumArray::XEnumVOID::Skip'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_180098387;
}
