// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): winctrl3.cpp
// Functions: 8
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_afxChecklistState''(void)
// address 1800011d0
//==========================================================================
void _dynamic_initializer_for___afxChecklistState__(void)

{
  atexit(_dynamic_atexit_destructor_for___afxChecklistState__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxChecklistState''(void)
// address 1800011e0
//==========================================================================
void _dynamic_atexit_destructor_for___afxChecklistState__(void)

{
  CProcessLocalObject::~CProcessLocalObject((CProcessLocalObject *)&_afxChecklistState);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18004eae2
//==========================================================================
void `_AFX_CHECKLIST_STATE::_AFX_CHECKLIST_STATE'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CAsyncSocket::OnSend(*(CAsyncSocket **)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18004eaee
//==========================================================================
void `_AFX_CHECKLIST_STATE::_AFX_CHECKLIST_STATE'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CBitmap::~CBitmap((CBitmap *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18004ec97
//==========================================================================
void `CCheckListBox::CalcMinimumItemHeight'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CClientDC::~CClientDC((CClientDC *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18004ee92
//==========================================================================
void `CProcessLocal<_AFX_CHECKLIST_STATE>::CreateObject'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  CNoTrackObject::operator_delete(*(void **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18004f0f0
//==========================================================================
void `CCheckListBox::DrawItem'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x98));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800504e7
//==========================================================================
void `CCheckListBox::PreDrawItem'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CDC::~CDC((CDC *)(param_2 + 0x70));
  return;
}
