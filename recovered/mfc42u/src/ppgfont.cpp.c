// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): ppgfont.cpp
// Functions: 34
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall factory''(void)
// address 180001a00
//==========================================================================
void `dynamic_initializer_for_'CFontPropPage::factory__(void)

{
  CFontPropPage::CFontPropPageFactory::CFontPropPageFactory
            (&CFontPropPage::factory,&CFontPropPage::guid,
             (CRuntimeClass *)&CFontPropPage::classCFontPropPage,0,(ushort *)L"OCxx.CFontPropPage");
  atexit(`dynamic_atexit_destructor_for_'CFontPropPage::factory__);
  return;
}

//==========================================================================
// undefined __fastcall factory''(void)
// address 1800231d0
//==========================================================================
void `dynamic_atexit_destructor_for_'CFontPropPage::factory__(void)

{
  COleObjectFactory::~COleObjectFactory((COleObjectFactory *)&CFontPropPage::factory);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800da0c1
//==========================================================================
void `CFontComboBox::CFontComboBox'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CComboBox::~CComboBox(*(CComboBox **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800da0cd
//==========================================================================
void `CFontComboBox::CFontComboBox'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CBitmap::~CBitmap((CBitmap *)(*(longlong *)(param_2 + 0x40) + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800da0e0
//==========================================================================
void `CFontComboBox::CFontComboBox'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CBitmap::~CBitmap((CBitmap *)(*(longlong *)(param_2 + 0x40) + 0x90));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800da1ef
//==========================================================================
void `CFontPropPage::CFontPropPage'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CStockPropPage::~CStockPropPage(*(CStockPropPage **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800da1fb
//==========================================================================
void `CFontPropPage::CFontPropPage'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CComboBox::~CComboBox((CComboBox *)(*(longlong *)(param_2 + 0x40) + 0x1a8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800da20e
//==========================================================================
void `CFontPropPage::CFontPropPage'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CStatic::~CStatic((CStatic *)(*(longlong *)(param_2 + 0x40) + 0x228));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1800da221
//==========================================================================
void `CFontPropPage::CFontPropPage'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CComboBox::~CComboBox((CComboBox *)(*(longlong *)(param_2 + 0x40) + 0x2a8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 1800da234
//==========================================================================
void `CFontPropPage::CFontPropPage'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  CSizeComboBox::~CSizeComboBox((CSizeComboBox *)(*(longlong *)(param_2 + 0x40) + 0x328));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$0(void)
// address 1800da5cf
//==========================================================================
undefined8 `CFontComboBox::AddFont'::__l1::catch_0(void)

{
  return 0x1800da5b5;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800da749
//==========================================================================
void `CSizeComboBox::AddSize'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800da7f2
//==========================================================================
void `CFontPropPage::CreateObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800daa88
//==========================================================================
void `CFontPropPage::DoDataExchange'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CODBCFieldInfo::~CODBCFieldInfo((CODBCFieldInfo *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800daa94
//==========================================================================
void `CFontPropPage::DoDataExchange'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xb0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1800daaa0
//==========================================================================
void `CFontPropPage::DoDataExchange'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CODBCFieldInfo::~CODBCFieldInfo((CODBCFieldInfo *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800daeb1
//==========================================================================
void `CFontPropPage::FillFacenameList'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CClientDC::~CClientDC((CClientDC *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800db2d1
//==========================================================================
void `CFontPropPage::FillSizeList'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x98));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800db2dd
//==========================================================================
void `CFontPropPage::FillSizeList'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CClientDC::~CClientDC((CClientDC *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800db2e9
//==========================================================================
void `CFontPropPage::FillSizeList'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x90));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800db3ec
//==========================================================================
void `CFontComboBox::GetCurrentName'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    CString::~CString(*(CString **)(param_2 + 0x48));
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800db4d1
//==========================================================================
void `CFontComboBox::GetFontItem'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800db79f
//==========================================================================
void `CFontPropPage::GetFontProps'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800dbacd
//==========================================================================
void `CFontPropPage::OnEditchangeFontstyles'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800dbb87
//==========================================================================
void `CFontPropPage::OnEditupdateFontnames'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800dbf9a
//==========================================================================
void `CFontPropPage::OnPaint'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CPaintDC::~CPaintDC((CPaintDC *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800dbfa6
//==========================================================================
void `CFontPropPage::OnPaint'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800dc364
//==========================================================================
void `CFontPropPage::SelectFontFromList'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString(*(CString **)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800dc6f3
//==========================================================================
void `CFontPropPage::SetFontProps'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CODBCFieldInfo::~CODBCFieldInfo(*(CODBCFieldInfo **)(param_2 + 0xf0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800dc6ff
//==========================================================================
void `CFontPropPage::SetFontProps'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 1800dc70b
//==========================================================================
undefined * `CFontPropPage::SetFontProps'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x90));
  return &DAT_1800dc522;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800dcbec
//==========================================================================
void `_AfxDrawMaskedBitmap'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CDC::~CDC((CDC *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800dcdc5
//==========================================================================
void `_AfxInitMaskFromBitmap'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CDC::~CDC((CDC *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800dcdd1
//==========================================================================
void `_AfxInitMaskFromBitmap'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CDC::~CDC((CDC *)(param_2 + 0x58));
  return;
}
