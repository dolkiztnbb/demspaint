// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): viewhtml.cpp
// Functions: 34
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800aad36
//==========================================================================
void `CHtmlView::CHtmlView'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CRecordView::~CRecordView(*(CRecordView **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800aafc8
//==========================================================================
void `CHtmlView::BeforeNavigate2'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CByteArray::~CByteArray((CByteArray *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800aafd4
//==========================================================================
void `CHtmlView::BeforeNavigate2'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800aafe0
//==========================================================================
void `CHtmlView::BeforeNavigate2'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xb0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1800aafec
//==========================================================================
void `CHtmlView::BeforeNavigate2'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xd0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 1800aaff8
//==========================================================================
void `CHtmlView::BeforeNavigate2'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xd8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ab1b2
//==========================================================================
void `CHtmlView::CreateObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ab21b
//==========================================================================
void `CHtmlView::DocumentComplete'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ab679
//==========================================================================
void `CHtmlView::GetProperty'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    COleVariant::Clear(*(COleVariant **)(param_2 + 0x68));
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ab76b
//==========================================================================
void `CHtmlView::GetProperty'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800ab777
//==========================================================================
void `CHtmlView::GetProperty'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800abb1e
//==========================================================================
void `CHtmlView::LoadFromResource'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800abc0f
//==========================================================================
void `CHtmlView::LoadFromResource'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800abda1
//==========================================================================
void `CHtmlView::Navigate2'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800abdad
//==========================================================================
void `CHtmlView::Navigate2'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0xb0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800abdb9
//==========================================================================
void `CHtmlView::Navigate2'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x98));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1800abdc5
//==========================================================================
void `CHtmlView::Navigate2'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 1800abdd1
//==========================================================================
void `CHtmlView::Navigate2'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800abf20
//==========================================================================
void `CHtmlView::Navigate2'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800abf2c
//==========================================================================
void `CHtmlView::Navigate2'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800abf38
//==========================================================================
void `CHtmlView::Navigate2'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x90));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1800abf44
//==========================================================================
void `CHtmlView::Navigate2'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 1800abf50
//==========================================================================
void `CHtmlView::Navigate2'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ac068
//==========================================================================
void `CHtmlView::Navigate2'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800ac074
//==========================================================================
void `CHtmlView::Navigate2'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800ac080
//==========================================================================
void `CHtmlView::Navigate2'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x90));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1800ac08c
//==========================================================================
void `CHtmlView::Navigate2'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ac1ff
//==========================================================================
void `CHtmlView::Navigate'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xe0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800ac20b
//==========================================================================
void `CHtmlView::Navigate'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800ac217
//==========================================================================
void `CHtmlView::Navigate'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x98));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1800ac223
//==========================================================================
void `CHtmlView::Navigate'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 1800ac22f
//==========================================================================
void `CHtmlView::Navigate'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ac29b
//==========================================================================
void `CHtmlView::NavigateComplete2'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ac552
//==========================================================================
void `CHtmlView::PutProperty'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x60));
  return;
}
