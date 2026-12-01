// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): ppgpict.cpp
// Functions: 20
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall factory''(void)
// address 180001a40
//==========================================================================
void `dynamic_initializer_for_'CPicturePropPage::factory__(void)

{
  CPicturePropPage::CPicturePropPageFactory::CPicturePropPageFactory
            (&CPicturePropPage::factory,&CPicturePropPage::guid,
             (CRuntimeClass *)&CPicturePropPage::classCPicturePropPage,0,
             (ushort *)L"OCxx.CPicturePropPage");
  atexit(`dynamic_atexit_destructor_for_'CPicturePropPage::factory__);
  return;
}

//==========================================================================
// undefined __fastcall factory''(void)
// address 1800231e0
//==========================================================================
void `dynamic_atexit_destructor_for_'CPicturePropPage::factory__(void)

{
  COleObjectFactory::~COleObjectFactory((COleObjectFactory *)&CPicturePropPage::factory);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800dcf19
//==========================================================================
void `CPicturePropPage::CPicturePropPage'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CStockPropPage::~CStockPropPage(*(CStockPropPage **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800dcf25
//==========================================================================
void `CPicturePropPage::CPicturePropPage'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CComboBox::~CComboBox((CComboBox *)(*(longlong *)(param_2 + 0x40) + 0x1a8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800dd0f2
//==========================================================================
void `CPicturePropPage::CreateObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800dd3d6
//==========================================================================
void `CPicturePropPage::GetPictureProp'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800dd3e2
//==========================================================================
undefined * `CPicturePropPage::GetPictureProp'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x80));
  return &DAT_1800dd31f;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800dd6d0
//==========================================================================
void `CPicturePropPage::OnBrowse'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800dd6dc
//==========================================================================
void `CPicturePropPage::OnBrowse'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800dd6e8
//==========================================================================
void `CPicturePropPage::OnBrowse'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CFileDialog::~CFileDialog((CFileDialog *)(param_2 + 0x90));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1800dd6f4
//==========================================================================
void `CPicturePropPage::OnBrowse'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 1800dd700
//==========================================================================
void `CPicturePropPage::OnBrowse'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 1800dd70c
//==========================================================================
void `CPicturePropPage::OnBrowse'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$6(undefined8 param_1, longlong param_2)
// address 1800dd718
//==========================================================================
void `CPicturePropPage::OnBrowse'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$7(undefined8 param_1, longlong param_2)
// address 1800dd724
//==========================================================================
void `CPicturePropPage::OnBrowse'::__l1::dtor_7(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ddad4
//==========================================================================
void `CPicturePropPage::OnPaint'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CPaintDC::~CPaintDC((CPaintDC *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ddd41
//==========================================================================
void `CPicturePropPage::SetPictureProp'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800ddd4d
//==========================================================================
undefined * `CPicturePropPage::SetPictureProp'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException *this;
  
  this = *(CException **)(param_2 + 0x78);
  (*(code *)__guard_dispatch_icall_fptr)(this,0x30);
  CException::Delete(this);
  *(undefined4 *)(param_2 + 0x40) = 0;
  return &DAT_1800ddd06;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800ddd91
//==========================================================================
undefined * `CPicturePropPage::SetPictureProp'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x80));
  return &DAT_1800ddd08;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ddf96
//==========================================================================
void `_AfxCreateStreamOnFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CFile::~CFile((CFile *)(param_2 + 0x20));
  return;
}
