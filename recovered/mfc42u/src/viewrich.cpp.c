// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): viewrich.cpp
// Functions: 39
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_init_CRichEditCntrItem''(void)
// address 180001470
//==========================================================================
void _dynamic_initializer_for___init_CRichEditCntrItem__(void)

{
  AfxClassInit((CRuntimeClass *)&CRichEditCntrItem::classCRichEditCntrItem);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_afxMsgFindReplace2''(void)
// address 180001970
//==========================================================================
void _dynamic_initializer_for___afxMsgFindReplace2__(void)

{
  _afxMsgFindReplace2 = RegisterWindowMessageW(L"commdlg_FindReplace");
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a335c
//==========================================================================
void `CRichEditCntrItem::CRichEditCntrItem'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleClientItem::~COleClientItem(*(COleClientItem **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800a3550
//==========================================================================
undefined8 `CReObject::~CReObject'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return 0x1800a3549;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a3b3b
//==========================================================================
void `CRichEditDoc::CreateClientItem'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a3b87
//==========================================================================
void `CRichEditCntrItem::CreateObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a3bd2
//==========================================================================
void `CRichEditView::CreateObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a3c6f
//==========================================================================
void `CRichEditDoc::DeleteContents'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a400d
//==========================================================================
void `CRichEditView::DoPaste'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0xb0));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a4019
//==========================================================================
undefined8 `CRichEditView::DoPaste'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  COleClientItem *this;
  
  this = *(COleClientItem **)(param_2 + 0xb0);
  if (this != (COleClientItem *)0x0) {
    *(undefined4 *)(this + 0xe4) = 0;
    COleClientItem::Delete(this,1);
  }
  return 0x1800a3fe4;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800a40df
//==========================================================================
undefined * `CRichEditView::EditStreamCallBack'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException *this;
  
  **(undefined4 **)(param_2 + 0x88) = 0;
  this = *(CException **)(param_2 + 0x28);
  *(undefined4 *)(*(longlong *)(param_2 + 0x70) + 8) = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(param_2 + 0x80) = 1;
  CException::Delete(this);
  return &DAT_1800a40c7;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a4122
//==========================================================================
undefined * `CRichEditView::EditStreamCallBack'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  **(undefined4 **)(param_2 + 0x88) = 0;
  *(undefined4 *)(*(longlong *)(param_2 + 0x70) + 8) = 1;
  *(undefined4 *)(param_2 + 0x80) = 1;
  CException::Delete(*(CException **)(param_2 + 0x30));
  return &DAT_1800a40c9;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a48c2
//==========================================================================
void `CRichEditView::GetInPlaceActiveItem'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CReObject::~CReObject((CReObject *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a4c98
//==========================================================================
void `CRichEditView::GetSelectedItem'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CReObject::~CReObject((CReObject *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a4fa1
//==========================================================================
void `CRichEditView::InsertFileAsObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800a4fad
//==========================================================================
void `CRichEditView::InsertFileAsObject'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800a4fb9
//==========================================================================
undefined8 `CRichEditView::InsertFileAsObject'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  COleClientItem *this;
  
  this = *(COleClientItem **)(param_2 + 0x70);
  if (this != (COleClientItem *)0x0) {
    *(undefined4 *)(this + 0xe4) = 0;
    COleClientItem::Delete(this,1);
  }
  return 0x1800a4f83;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a50c9
//==========================================================================
void `CRichEditView::InsertItem'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CReObject::~CReObject((CReObject *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a5879
//==========================================================================
void `CRichEditView::OnDevModeChange'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CDC::~CDC((CDC *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a5b90
//==========================================================================
void `CRichEditView::OnEditFindReplace'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800a5b9c
//==========================================================================
void `CRichEditView::OnEditFindReplace'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800a5ba8
//==========================================================================
void `CRichEditView::OnEditFindReplace'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a5d86
//==========================================================================
void `CRichEditView::OnEditPasteSpecial'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COlePasteSpecialDialog::~COlePasteSpecialDialog((COlePasteSpecialDialog *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800a5d92
//==========================================================================
void `CRichEditView::OnEditPasteSpecial'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a5e94
//==========================================================================
void `CRichEditView::OnEditProperties'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CReObject::~CReObject((CReObject *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800a5ea0
//==========================================================================
void `CRichEditView::OnEditProperties'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  COlePropertiesDialog::~COlePropertiesDialog((COlePropertiesDialog *)(param_2 + 0x90));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a6233
//==========================================================================
void `CRichEditView::OnFindReplaceCmd'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800a623f
//==========================================================================
void `CRichEditView::OnFindReplaceCmd'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800a624b
//==========================================================================
void `CRichEditView::OnFindReplaceCmd'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1800a6257
//==========================================================================
void `CRichEditView::OnFindReplaceCmd'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 1800a6263
//==========================================================================
void `CRichEditView::OnFindReplaceCmd'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a6365
//==========================================================================
void `CRichEditView::OnFormatFont'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COlePropertiesDialog::~COlePropertiesDialog((COlePropertiesDialog *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a64f2
//==========================================================================
void `CRichEditView::OnInsertObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleInsertDialog::~COleInsertDialog((COleInsertDialog *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800a64fe
//==========================================================================
void `CRichEditView::OnInsertObject'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800a650a
//==========================================================================
undefined8 `CRichEditView::OnInsertObject'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  if (*(COleClientItem **)(param_2 + 0x38) != (COleClientItem *)0x0) {
    COleClientItem::Delete(*(COleClientItem **)(param_2 + 0x38),1);
  }
  AfxMessageBox(0xf18f,0,0xffffffff);
  return 0x1800a64b7;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a6a65
//==========================================================================
void `CRichEditView::OnReplaceAll'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a765c
//==========================================================================
void `CRichEditView::QueryAcceptData'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDataObject::~COleDataObject((COleDataObject *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a8116
//==========================================================================
void `CRichEditDoc::UpdateObjectCache'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CReObject::~CReObject((CReObject *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a81f9
//==========================================================================
void `CRichEditView::WrapChanged'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0x50));
  return;
}
