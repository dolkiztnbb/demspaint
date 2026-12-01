// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): oledisp1.cpp
// Functions: 12
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008c157
//==========================================================================
void `COleDispatchException::COleDispatchException'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  COleException::~COleException(*(COleException **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18008c163
//==========================================================================
void `COleDispatchException::COleDispatchException'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x18));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 18008c173
//==========================================================================
void `COleDispatchException::COleDispatchException'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 18008c183
//==========================================================================
void `COleDispatchException::COleDispatchException'::__l1::dtor_3
               (undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008c2e8
//==========================================================================
void `AfxThrowOleDispatchException'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008c362
//==========================================================================
void `AfxThrowOleDispatchException'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008c7d6
//==========================================================================
void `CCmdTarget::CallMemberFunc'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18008c7e2
//==========================================================================
void `CCmdTarget::CallMemberFunc'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  
  uVar2 = 0;
  lVar1 = *(longlong *)(param_2 + 0x100);
  if (*(int *)(lVar1 + 0x10) != 0) {
    do {
      Ordinal_9();
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(lVar1 + 0x10));
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18008d4dd
//==========================================================================
undefined * `COleDispatchImpl::Invoke'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x140) = *(undefined4 *)(*(CException **)(param_2 + 0xf0) + 0x10);
  CException::Delete(*(CException **)(param_2 + 0xf0));
  return &DAT_18008d38b;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 18008d50e
//==========================================================================
undefined * `COleDispatchImpl::Invoke'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  CException *this;
  
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)(param_2 + 0xd8),
             *(AFX_MODULE_STATE **)(*(longlong *)(param_2 + 0x98) + 0x38));
  this = *(CException **)(param_2 + 0xd0);
  if (*(tagEXCEPINFO **)(param_2 + 0x178) != (tagEXCEPINFO *)0x0) {
    COleDispatchException::Process(*(tagEXCEPINFO **)(param_2 + 0x178),this);
  }
  CException::Delete(this);
  *(undefined4 *)(param_2 + 0x140) = 0x80020009;
  *(undefined8 *)(*(longlong *)(param_2 + 0xe0) + 8) = *(undefined8 *)(param_2 + 0xd8);
  return &DAT_18008d38d;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008d582
//==========================================================================
void `COleDispatchImpl::Invoke'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0xd8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008dd1e
//==========================================================================
void `CCmdTarget::SetStandardProp'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x28));
  return;
}
