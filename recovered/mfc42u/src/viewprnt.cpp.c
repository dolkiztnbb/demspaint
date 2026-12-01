// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): viewprnt.cpp
// Functions: 18
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800617e8
//==========================================================================
void `CPrintInfo::CPrintInfo'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800617f8
//==========================================================================
void `CPrintInfo::CPrintInfo'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006240c
//==========================================================================
void `CView::OnFilePrint'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CPrintInfo::~CPrintInfo((CPrintInfo *)(param_2 + 400));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180062418
//==========================================================================
void `CView::OnFilePrint'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CDC::~CDC((CDC *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180062424
//==========================================================================
void `CView::OnFilePrint'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 180062430
//==========================================================================
void `CView::OnFilePrint'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x90));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 18006243c
//==========================================================================
void `CView::OnFilePrint'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x88));
  return;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 180062448
//==========================================================================
void `CView::OnFilePrint'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$6(undefined8 param_1, longlong param_2)
// address 180062454
//==========================================================================
void `CView::OnFilePrint'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$7(undefined8 param_1, longlong param_2)
// address 180062460
//==========================================================================
void `CView::OnFilePrint'::__l1::dtor_7(undefined8 param_1,longlong param_2)

{
  CFileDialog::~CFileDialog((CFileDialog *)(param_2 + 0x1e0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 18006246c
//==========================================================================
void `CView::OnFilePrint'::__l1::dtor_8(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$9(undefined8 param_1, longlong param_2)
// address 180062478
//==========================================================================
void `CView::OnFilePrint'::__l1::dtor_9(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$10(undefined8 param_1, longlong param_2)
// address 180062484
//==========================================================================
void `CView::OnFilePrint'::__l1::dtor_10(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$11(undefined8 param_1, longlong param_2)
// address 180062490
//==========================================================================
void `CView::OnFilePrint'::__l1::dtor_11(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$19(undefined8 param_1, longlong param_2)
// address 18006249c
//==========================================================================
void `CView::OnFilePrint'::__l1::dtor_19(undefined8 param_1,longlong param_2)

{
  CDialog::~CDialog((CDialog *)(param_2 + 0xd0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$12(undefined8 param_1, longlong param_2)
// address 1800624a8
//==========================================================================
void `CView::OnFilePrint'::__l1::dtor_12(undefined8 param_1,longlong param_2)

{
  CPrintingDialog::~CPrintingDialog((CPrintingDialog *)(param_2 + 0xd0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$13(undefined8 param_1, longlong param_2)
// address 1800624b4
//==========================================================================
void `CView::OnFilePrint'::__l1::dtor_13(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$14(undefined8 param_1, longlong param_2)
// address 1800624c0
//==========================================================================
void `CView::OnFilePrint'::__l1::dtor_14(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x58));
  return;
}
