// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): pbrusdoc.cpp
// Functions: 21
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined4 __fastcall CheckSaveTaskDlgBox(ushort * param_1)
// address 140037588
//==========================================================================
undefined4 CheckSaveTaskDlgBox(ushort *param_1)

{
  int iVar1;
  AFX_MODULE_STATE *pAVar2;
  CWinThread *pCVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 local_res10 [2];
  undefined8 local_res18;
  undefined4 local_c8;
  undefined8 local_c4;
  undefined4 local_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a4;
  undefined8 local_9c;
  undefined4 local_94;
  undefined4 local_90;
  undefined8 local_8c;
  undefined8 local_7c;
  undefined4 local_6c;
  undefined4 *local_68;
  
  local_b0 = 0xfffffffffffffffe;
  memset(&local_a8,0,0xa0);
  local_a8 = 0xa0;
  pAVar2 = AfxGetModuleState();
  local_9c = *(undefined8 *)(pAVar2 + 0x18);
  local_94 = 0x1000;
  pCVar3 = AfxGetThread();
  lVar4 = 0;
  if (pCVar3 != (CWinThread *)0x0) {
    lVar4 = (*(code *)__guard_dispatch_icall_fptr)(pCVar3);
  }
  if (lVar4 == 0) {
    local_a4 = 0;
  }
  else {
    local_a4 = *(undefined8 *)(lVar4 + 0x40);
  }
  local_90 = 8;
  local_8c = 0xe000;
  local_c8 = 6;
  local_c4 = 0xc373;
  local_bc = 7;
  local_b8 = 0xc374;
  local_6c = 2;
  local_68 = &local_c8;
  CString::CString((CString *)&local_res18);
  AfxFormatString1((CString *)&local_res18,0xc375,param_1);
  local_7c = local_res18;
  iVar1 = Ordinal_345(&local_a8,local_res10,0,0);
  uVar5 = local_res10[0];
  if (iVar1 < 0) {
    uVar5 = 6;
  }
  local_res10[0] = uVar5;
  CString::~CString((CString *)&local_res18);
  return uVar5;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140098101
//==========================================================================
void `CImgWnd::MakeBrush'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_EXCEPTION_LINK::~AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(param_2 + 0x90));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140098412
//==========================================================================
void `CPBDoc::CreateObject'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098419. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  COleServerDoc::~COleServerDoc(*(COleServerDoc **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009843d
//==========================================================================
void `CPBDoc::GetFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CObject::operator_delete(*(void **)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009844f
//==========================================================================
void `CheckSaveTaskDlgBox'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098456. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(param_2 + 0x100));
  return;
}

//==========================================================================
// undefined * __fastcall catch$4(undefined8 param_1, longlong param_2)
// address 140098468
//==========================================================================
undefined * `CPBDoc::SaveModified'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x48) = *(undefined8 *)(param_2 + 0x38);
  AfxMessageBox(0xf188,0,0xffffffff);
  return &DAT_1400377b3;
}

//==========================================================================
// undefined * __fastcall catch$8(undefined8 param_1, longlong param_2)
// address 1400984bb
//==========================================================================
undefined * `CPBDoc::DoSave'::__l1::catch_8(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 200) = *(undefined8 *)(param_2 + 0x80);
  return &DAT_140037e0b;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 140098503
//==========================================================================
void `CPBDoc::DoSave'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0x2d0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 140098515
//==========================================================================
void `CPBDoc::DoSave'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  AFX_EXCEPTION_LINK::~AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(param_2 + 0xc0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140098539
//==========================================================================
void `CPBDoc::LogOLETelemetryData'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009856f
//==========================================================================
void `CPBDoc::SerializeBitmap'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CFileException::~CFileException((CFileException *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall catch$8(undefined8 param_1, longlong param_2)
// address 140098581
//==========================================================================
void `CPBDoc::SaveToStorage'::__l1::catch_8(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0xa0) = *(undefined8 *)(param_2 + 0x90);
  COleStreamFile::Abort((COleStreamFile *)(param_2 + 0x58));
  COleDocument::CommitItems(*(COleDocument **)(param_2 + 0x140),0);
  CArchive::Abort((CArchive *)(param_2 + 0xb0));
  AfxThrowLastCleanup();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400985f0
//==========================================================================
void `CPBDoc::SaveToStorage'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001400985f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  COleStreamFile::~COleStreamFile((COleStreamFile *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140098609
//==========================================================================
void `CPBDoc::SaveToStorage'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CFileException::~CFileException((CFileException *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009861b
//==========================================================================
void `CPBDoc::SaveToStorage'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098622. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CArchive::~CArchive((CArchive *)(param_2 + 0xb0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140098634
//==========================================================================
void `CPBDoc::SaveToStorage'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  AFX_EXCEPTION_LINK::~AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(param_2 + 0x98));
  return;
}

//==========================================================================
// undefined __fastcall catch$7(undefined8 param_1, longlong param_2)
// address 14009865f
//==========================================================================
void `CPBDoc::LoadFromStorage'::__l1::catch_7(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x98) = *(undefined8 *)(param_2 + 0x88);
  COleStreamFile::Abort((COleStreamFile *)(param_2 + 0x50));
  (*(code *)__guard_dispatch_icall_fptr)();
  CArchive::Abort((CArchive *)(param_2 + 0xa0));
  AfxThrowLastCleanup();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400986d0
//==========================================================================
void `CPBDoc::LoadFromStorage'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001400986d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  COleStreamFile::~COleStreamFile((COleStreamFile *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1400986e9
//==========================================================================
void `CPBDoc::LoadFromStorage'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CFileException::~CFileException((CFileException *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1400986fb
//==========================================================================
void `CPBDoc::LoadFromStorage'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098702. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CArchive::~CArchive((CArchive *)(param_2 + 0xa0));
  return;
}

//==========================================================================
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 140098714
//==========================================================================
undefined * `CPBDoc::OnUpdateDocument'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x38) = *(undefined8 *)(param_2 + 0x28);
  AfxMessageBox(0xf188,0,0xffffffff);
  return &DAT_1400393c8;
}
