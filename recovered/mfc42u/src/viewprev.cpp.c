// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): viewprev.cpp
// Functions: 10
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006b09e
//==========================================================================
void `CPreviewView::CPreviewView'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CRecordView::~CRecordView(*(CRecordView **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18006b0aa
//==========================================================================
void `CPreviewView::CPreviewView'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CDC::~CDC((CDC *)(*(longlong *)(param_2 + 0x40) + 0xd0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006b3c2
//==========================================================================
void `CPreviewView::CreateObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006b6bc
//==========================================================================
void `CView::DoPrintPreview'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006bbbd
//==========================================================================
void `CPreviewView::OnDisplayPageNumber'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006c139
//==========================================================================
void `CPreviewView::OnDraw'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CPen::~CPen((CPen *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18006c145
//==========================================================================
void `CPreviewView::OnDraw'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CPen::~CPen((CPen *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006c242
//==========================================================================
void `CPreviewView::OnEraseBkgnd'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CBrush::~CBrush((CBrush *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006c79f
//==========================================================================
void `CPreviewView::OnUpdateNumPageChange'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006cf82
//==========================================================================
void `CPreviewView::SetPrintView'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x30));
  return;
}
