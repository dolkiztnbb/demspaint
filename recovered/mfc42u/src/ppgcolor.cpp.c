// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): ppgcolor.cpp
// Functions: 18
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall factory''(void)
// address 1800019c0
//==========================================================================
void `dynamic_initializer_for_'CColorPropPage::factory__(void)

{
  CColorPropPage::CColorPropPageFactory::CColorPropPageFactory
            (&CColorPropPage::factory,&CColorPropPage::guid,
             (CRuntimeClass *)&CColorPropPage::classCColorPropPage,0,
             (ushort *)L"OCxx.CColorPropPage");
  atexit(`dynamic_atexit_destructor_for_'CColorPropPage::factory__);
  return;
}

//==========================================================================
// undefined __fastcall factory''(void)
// address 1800231c0
//==========================================================================
void `dynamic_atexit_destructor_for_'CColorPropPage::factory__(void)

{
  COleObjectFactory::~COleObjectFactory((COleObjectFactory *)&CColorPropPage::factory);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d8ba7
//==========================================================================
void `CColorPropPage::CColorPropPage'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CStockPropPage::~CStockPropPage(*(CStockPropPage **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800d8bb3
//==========================================================================
void `CColorPropPage::CColorPropPage'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CComboBox::~CComboBox((CComboBox *)(*(longlong *)(param_2 + 0x50) + 0x1a8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800d8bc6
//==========================================================================
void `CColorPropPage::CColorPropPage'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CComboBox::~CComboBox((CComboBox *)(*(longlong *)(param_2 + 0x50) + 0x228));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d8da2
//==========================================================================
void `CColorPropPage::CreateObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d9260
//==========================================================================
void `CColorButton::DrawItem'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d933a
//==========================================================================
void `CColorPropPage::FillSysColors'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d950f
//==========================================================================
void `CColorPropPage::GetColorProp'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800d951b
//==========================================================================
undefined * `CColorPropPage::GetColorProp'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x78));
  return &DAT_1800d949d;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d9a44
//==========================================================================
void `CColorPropPage::SetColorProp'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800d9a50
//==========================================================================
undefined * `CColorPropPage::SetColorProp'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException *this;
  
  this = *(CException **)(param_2 + 0x78);
  (*(code *)__guard_dispatch_icall_fptr)(this,0x30);
  CException::Delete(this);
  return &DAT_1800d9a05;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800d9a91
//==========================================================================
undefined * `CColorPropPage::SetColorProp'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x80));
  return &DAT_1800d9a07;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d9d95
//==========================================================================
void `_AfxDraw3DButtonFrame'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CBrush::~CBrush((CBrush *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800d9da1
//==========================================================================
void `_AfxDraw3DButtonFrame'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CBrush::~CBrush((CBrush *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800d9dad
//==========================================================================
void `_AfxDraw3DButtonFrame'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d9f35
//==========================================================================
void `_AfxDraw3DFrame'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800d9f41
//==========================================================================
void `_AfxDraw3DFrame'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x28));
  return;
}
