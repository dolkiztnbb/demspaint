// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): occcont.cpp
// Functions: 12
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ad995
//==========================================================================
void `COleControlContainer::~COleControlContainer'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  CCmdTarget::~CCmdTarget(*(CCmdTarget **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800ad9a1
//==========================================================================
void `COleControlContainer::~COleControlContainer'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  CMapPtrToPtr::~CMapPtrToPtr((CMapPtrToPtr *)(*(longlong *)(param_2 + 0x50) + 0x48));
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800ad9b1
//==========================================================================
undefined *
`COleControlContainer::~COleControlContainer'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return &DAT_1800ad973;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800addda
//==========================================================================
undefined *
`COleControlContainer::CreateControl'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x70));
  return &DAT_1800adcf1;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ae217
//==========================================================================
void `COleControlContainer::CreateOleFont'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CFont::~CFont((CFont *)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800ae223
//==========================================================================
void `COleControlContainer::CreateOleFont'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CWindowDC::~CWindowDC((CWindowDC *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ae3ff
//==========================================================================
void `COleControlContainer::XOleContainer::EnumObjects'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x90));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800ae40b
//==========================================================================
undefined *
`COleControlContainer::XOleContainer::EnumObjects'::__l1::catch_1
          (undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x90) = 0x8007000e;
  return &DAT_1800ae39c;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800ae7a4
//==========================================================================
void `COleControlContainer::GetAmbientProp'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800ae7b0
//==========================================================================
void `COleControlContainer::GetAmbientProp'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800aeb23
//==========================================================================
undefined * `CWnd::InitControlContainer'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_1800aeaa3;
}

//==========================================================================
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800aebe1
//==========================================================================
undefined8
`COleControlContainer::IsDlgButtonChecked'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x38));
  *(undefined4 *)(param_2 + 0x50) = 0;
  return 0x1800aebca;
}
