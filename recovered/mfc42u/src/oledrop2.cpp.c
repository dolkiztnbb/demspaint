// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): oledrop2.cpp
// Functions: 10
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800970e1
//==========================================================================
void `COleDropTarget::XDropTarget::DragEnter'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800970ed
//==========================================================================
void `COleDropTarget::XDropTarget::DragEnter'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  COleDataObject::~COleDataObject((COleDataObject *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800970f9
//==========================================================================
undefined *
`COleDropTarget::XDropTarget::DragEnter'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x38));
  return &DAT_1800970b4;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009733d
//==========================================================================
void `COleDropTarget::XDropTarget::DragOver'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180097349
//==========================================================================
void `COleDropTarget::XDropTarget::DragOver'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  COleDataObject::~COleDataObject((COleDataObject *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 180097355
//==========================================================================
undefined *
`COleDropTarget::XDropTarget::DragOver'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x40));
  return &DAT_18009730a;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180097530
//==========================================================================
void `COleDropTarget::XDropTarget::Drop'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18009753c
//==========================================================================
void `COleDropTarget::XDropTarget::Drop'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  COleDataObject::~COleDataObject((COleDataObject *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 180097548
//==========================================================================
undefined * `COleDropTarget::XDropTarget::Drop'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x50));
  return &DAT_1800974fa;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009795d
//==========================================================================
void `COleDropTarget::OnDragScroll'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDataObject::~COleDataObject((COleDataObject *)(param_2 + 0x30));
  return;
}
