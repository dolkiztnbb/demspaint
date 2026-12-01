// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): ctlcore.cpp
// Functions: 24
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800be70e
//==========================================================================
void `COleControl::COleControl'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWnd::~CWnd(*(CWnd **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800be71a
//==========================================================================
void `COleControl::COleControl'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver
            ((COleDispatchDriver *)(*(longlong *)(param_2 + 0x40) + 0x98));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800be72d
//==========================================================================
void `COleControl::COleControl'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x108));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1800be740
//==========================================================================
void `COleControl::COleControl'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CFontHolder::~CFontHolder((CFontHolder *)(*(longlong *)(param_2 + 0x40) + 0x110));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 1800be753
//==========================================================================
void `COleControl::COleControl'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  COleControl::XEventConnPt::~XEventConnPt((XEventConnPt *)(*(longlong *)(param_2 + 0x40) + 0x268));
  return;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 1800be766
//==========================================================================
void `COleControl::COleControl'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  COleControl::XEventConnPt::~XEventConnPt((XEventConnPt *)(*(longlong *)(param_2 + 0x40) + 0x2c8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800be853
//==========================================================================
void `CParkingWnd::CParkingWnd'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWnd::~CWnd(*(CWnd **)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800be85f
//==========================================================================
void `CParkingWnd::CParkingWnd'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CMapPtrToPtr::~CMapPtrToPtr((CMapPtrToPtr *)(*(longlong *)(param_2 + 0x80) + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800bf11f
//==========================================================================
void `COleControl::CreateControlWindow'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800bf1dd
//==========================================================================
void `COleControl::CreateFrameWindow'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800bfc49
//==========================================================================
void `COleControl::GetMetafileData'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CMetaFileDC::~CMetaFileDC((CMetaFileDC *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800c011c
//==========================================================================
void `COleControl::LoadState'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleStreamFile::~COleStreamFile((COleStreamFile *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800c0128
//==========================================================================
void `COleControl::LoadState'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CArchive::~CArchive((CArchive *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800c0134
//==========================================================================
undefined * `COleControl::LoadState'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  uint *puVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_2 + 0xf0);
  (*(code *)__guard_dispatch_icall_fptr)(lVar2);
  puVar1 = (uint *)(lVar2 + 0xf8);
  *puVar1 = *puVar1 | 0x40000;
  *(undefined4 *)(param_2 + 0x100) = 0x80004005;
  CException::Delete(*(CException **)(param_2 + 0x38));
  return &DAT_1800c00d9;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800c0e23
//==========================================================================
void `COleControl::OnPaint'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CPaintDC::~CPaintDC((CPaintDC *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800c1173
//==========================================================================
void `COleControl::OnSetMessageString'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800c18bf
//==========================================================================
void `COleControl::SaveState'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleStreamFile::~COleStreamFile((COleStreamFile *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800c18cb
//==========================================================================
void `COleControl::SaveState'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CArchive::~CArchive((CArchive *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800c18d7
//==========================================================================
undefined * `COleControl::SaveState'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x100) = 0x80004005;
  CException::Delete(*(CException **)(param_2 + 0x38));
  return &DAT_1800c18a4;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800c1d03
//==========================================================================
void `COleControl::ThrowError'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800c210e
//==========================================================================
void `_AfxGetParkingWindow'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800c211a
//==========================================================================
void `_AfxGetParkingWindow'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800c2126
//==========================================================================
undefined * `_AfxGetParkingWindow'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x60) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(*(longlong *)(param_2 + 0x60),1);
  }
  *(undefined8 *)(param_2 + 0x60) = 0;
  return &DAT_1800c20ce;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800c2279
//==========================================================================
void `_AfxReleaseParkingWindow'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x28));
  return;
}
