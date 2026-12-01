// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): oledlgs1.cpp
// Functions: 18
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008e832
//==========================================================================
void `COleChangeIconDialog::COleChangeIconDialog'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COlePropertiesDialog::~COlePropertiesDialog(*(COlePropertiesDialog **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008ea34
//==========================================================================
void `COleConvertDialog::COleConvertDialog'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COlePropertiesDialog::~COlePropertiesDialog(*(COlePropertiesDialog **)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008eb1f
//==========================================================================
void `COleInsertDialog::COleInsertDialog'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COlePropertiesDialog::~COlePropertiesDialog(*(COlePropertiesDialog **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008ec49
//==========================================================================
void `COleLinksDialog::COleLinksDialog'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COlePropertiesDialog::~COlePropertiesDialog(*(COlePropertiesDialog **)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008ed83
//==========================================================================
void `COlePasteSpecialDialog::COlePasteSpecialDialog'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  COlePropertiesDialog::~COlePropertiesDialog(*(COlePropertiesDialog **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18008ed8f
//==========================================================================
void `COlePasteSpecialDialog::COlePasteSpecialDialog'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  COleDataObject::~COleDataObject((COleDataObject *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008ee60
//==========================================================================
void `COleUpdateDialog::COleUpdateDialog'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleLinksDialog::~COleLinksDialog(*(COleLinksDialog **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18008ee6c
//==========================================================================
void `COleUpdateDialog::COleUpdateDialog'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x50) + 0x138));
  return;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18008f6f0
//==========================================================================
undefined * `COleUILinkInfo::CancelLink'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x50) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_18008f6b6;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008f918
//==========================================================================
void `COlePasteSpecialDialog::CreateItem'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18008f924
//==========================================================================
void `COlePasteSpecialDialog::CreateItem'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  COleDataObject::~COleDataObject((COleDataObject *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008fadc
//==========================================================================
void `COleConvertDialog::DoConvert'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008ffa7
//==========================================================================
void `COleInsertDialog::DoModal'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18008ffb3
//==========================================================================
void `COleInsertDialog::DoModal'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800904e3
//==========================================================================
undefined *
`COleUILinkInfo::GetLinkUpdateOptions'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x58) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_1800904d1;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18009075c
//==========================================================================
undefined * `COleUILinkInfo::OpenLinkSource'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x30));
  *(long *)(param_2 + 0x60) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x30));
  return &DAT_18009074f;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180090b27
//==========================================================================
undefined *
`COleUILinkInfo::SetLinkUpdateOptions'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x58) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_180090b15;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180090bbd
//==========================================================================
undefined * `COleUILinkInfo::UpdateLink'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  long lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x20);
  if (lVar1 != 0) {
    *(undefined1 *)(lVar1 + 0x7c) = 1;
  }
  lVar2 = COleException::Process(*(CException **)(param_2 + 0x28));
  *(long *)(param_2 + 0x20) = lVar2;
  if (lVar1 != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(lVar1,lVar2);
  }
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_180090bab;
}
