// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): oledocvw.cpp
// Functions: 18
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b825d
//==========================================================================
void `CDocObjectServer::XOleDocumentView::ApplyViewState'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800b8269
//==========================================================================
void `CDocObjectServer::XOleDocumentView::ApplyViewState'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  COleStreamFile::~COleStreamFile((COleStreamFile *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800b8275
//==========================================================================
void `CDocObjectServer::XOleDocumentView::ApplyViewState'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  CFileException::~CFileException((CFileException *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1800b8281
//==========================================================================
void `CDocObjectServer::XOleDocumentView::ApplyViewState'::__l1::dtor_3
               (undefined8 param_1,longlong param_2)

{
  CArchive::~CArchive((CArchive *)(param_2 + 0xa0));
  return;
}

//==========================================================================
// undefined * __fastcall catch$4(undefined8 param_1, longlong param_2)
// address 1800b828d
//==========================================================================
undefined *
`CDocObjectServer::XOleDocumentView::ApplyViewState'::__l1::catch_4
          (undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x130) = *(undefined4 *)(*(longlong *)(param_2 + 0x48) + 0x10);
  return &DAT_1800b8207;
}

//==========================================================================
// undefined * __fastcall catch$5(undefined8 param_1, longlong param_2)
// address 1800b82b5
//==========================================================================
undefined *
`CDocObjectServer::XOleDocumentView::ApplyViewState'::__l1::catch_5
          (undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x130) = 0x8000ffff;
  return &DAT_1800b8209;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b895e
//==========================================================================
void `CDocObjectServer::OnActivateView'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800b896a
//==========================================================================
void `CDocObjectServer::OnActivateView'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800b8976
//==========================================================================
void `CDocObjectServer::OnActivateView'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1800b8982
//==========================================================================
void `CDocObjectServer::OnActivateView'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b8bed
//==========================================================================
void `CDocObjectServer::XOleDocumentView::SaveViewState'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800b8bf9
//==========================================================================
void `CDocObjectServer::XOleDocumentView::SaveViewState'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  COleStreamFile::~COleStreamFile((COleStreamFile *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800b8c05
//==========================================================================
void `CDocObjectServer::XOleDocumentView::SaveViewState'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  CFileException::~CFileException((CFileException *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1800b8c11
//==========================================================================
void `CDocObjectServer::XOleDocumentView::SaveViewState'::__l1::dtor_3
               (undefined8 param_1,longlong param_2)

{
  CArchive::~CArchive((CArchive *)(param_2 + 0xa0));
  return;
}

//==========================================================================
// undefined * __fastcall catch$4(undefined8 param_1, longlong param_2)
// address 1800b8c1d
//==========================================================================
undefined *
`CDocObjectServer::XOleDocumentView::SaveViewState'::__l1::catch_4
          (undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x130) = *(undefined4 *)(*(longlong *)(param_2 + 0x48) + 0x10);
  return &DAT_1800b8b97;
}

//==========================================================================
// undefined * __fastcall catch$5(undefined8 param_1, longlong param_2)
// address 1800b8c45
//==========================================================================
undefined *
`CDocObjectServer::XOleDocumentView::SaveViewState'::__l1::catch_5
          (undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x130) = 0x8000ffff;
  return &DAT_1800b8b99;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b8d81
//==========================================================================
void `CDocObjectServer::XOleDocumentView::SetRect'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800b8d8d
//==========================================================================
undefined *
`CDocObjectServer::XOleDocumentView::SetRect'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_1800b8d63;
}
