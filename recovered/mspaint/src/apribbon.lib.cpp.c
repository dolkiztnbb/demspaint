// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): apribbon.lib.cpp
// Functions: 51
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// HRESULT __fastcall _LoadImageWithWIC(longlong * param_1, undefined8 param_2, undefined8 * param_3)
// address 140068d48
//==========================================================================
HRESULT _LoadImageWithWIC(longlong *param_1,undefined8 param_2,undefined8 *param_3)

{
  HRESULT HVar1;
  longlong *local_res8;
  longlong local_res18;
  longlong local_res20;
  
  *param_3 = 0;
  local_res8 = param_1;
  if (param_1 != (longlong *)0x0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  if ((local_res8 != (longlong *)0x0) ||
     (HVar1 = CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                               (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_res8),
     -1 < HVar1)) {
    local_res20 = 0;
    HVar1 = (*(code *)__guard_dispatch_icall_fptr)
                      (local_res8,param_2,&GUID_VendorMicrosoftBuiltIn,0,&local_res20);
    if (-1 < HVar1) {
      local_res18 = 0;
      HVar1 = (*(code *)__guard_dispatch_icall_fptr)(local_res20,0,&local_res18);
      if (-1 < HVar1) {
        HVar1 = (*(code *)__guard_dispatch_icall_fptr)
                          (local_res18,&_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,param_3);
      }
      if (local_res18 != 0) {
        (*(code *)__guard_dispatch_icall_fptr)();
      }
    }
    if (local_res20 != 0) {
      (*(code *)__guard_dispatch_icall_fptr)();
    }
  }
  if (local_res8 != (longlong *)0x0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  return HVar1;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097954
//==========================================================================
void `CWIAMgr::Acquire'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097966
//==========================================================================
void `CWIAMgr::Acquire'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 14009798a
//==========================================================================
void `CWIAMgr::Acquire'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 14009799c
//==========================================================================
void `CWIAMgr::Acquire'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(param_2 + 0xb8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 1400979c7
//==========================================================================
void `CWIAMgr::Acquire'::__l1::dtor_8(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$9(undefined8 param_1, longlong param_2)
// address 1400979d9
//==========================================================================
void `CWIAMgr::Acquire'::__l1::dtor_9(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097fe1
//==========================================================================
void `CImgWnd::AnnotateHelpText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140097fe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400984a9
//==========================================================================
void `CPBDoc::SaveModified'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_EXCEPTION_LINK::~AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1400984ea
//==========================================================================
void `CPBDoc::DoSave'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001400984f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140098527
//==========================================================================
void `CPBDoc::LogOLETelemetryData'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 140098646
//==========================================================================
void `CPBDoc::SaveToStorage'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009864d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140098828
//==========================================================================
void `CPBFrame::UpdateRibbon'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$16(undefined8 param_1, longlong param_2)
// address 140098dd1
//==========================================================================
void `CPBApp::InvokeSaveDialog'::__l1::dtor_16(undefined8 param_1,longlong param_2)

{
  Microsoft::WRL::ComPtr<IShellItem>::~ComPtr<IShellItem>((ComPtr<IShellItem> *)(param_2 + 0x90));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140098fa0
//==========================================================================
void `CPBApp::OnImgWndChange'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140099542
//==========================================================================
void ``anonymous_namespace'::BlockForOperation<Windows::Storage::StorageFile_*>'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  Microsoft::WRL::ComPtr<IShellItem>::~ComPtr<IShellItem>((ComPtr<IShellItem> *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1400998a9
//==========================================================================
void `CopyWicFrameAndMetadata'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 1400998bb
//==========================================================================
void `CopyWicFrameAndMetadata'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009a5fc
//==========================================================================
void `ConvertWICBitmapToHBITMAP'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Microsoft::WRL::ComPtr<IShellItem>::~ComPtr<IShellItem>((ComPtr<IShellItem> *)(param_2 + 0x98));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a60e
//==========================================================================
void `SaveRibbonData'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(param_2 + 0xf8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009a620
//==========================================================================
void `SaveRibbonData'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CComBSTR::~CComBSTR((CComBSTR *)(param_2 + 0xf0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009a632
//==========================================================================
void `SaveRibbonData'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  ATL::CComVariant::~CComVariant((CComVariant *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009a644
//==========================================================================
void `LoadRibbon'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CRegKey::~CRegKey((CRegKey *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009a656
//==========================================================================
void `XmlStringToStream'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CComBSTR::~CComBSTR((CComBSTR *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 14009a668
//==========================================================================
void `XmlStringToStream'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  ATL::CComVariant::~CComVariant((CComVariant *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a67a
//==========================================================================
void `LoadImageResource'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(param_2 + 0x90));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009a68c
//==========================================================================
void `LoadImageResource'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(param_2 + 0x98));
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 14009a69e
//==========================================================================
undefined * `CApplication::Initialize'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x70) = *(undefined4 *)(param_2 + 0x3c);
  return &DAT_14006a4cc;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a6c5
//==========================================================================
void `CApplication::Initialize'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CObject::operator_delete(*(void **)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a6d7
//==========================================================================
void `CGenericCommandSite::CGenericCommandSite'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009a6de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CCmdTarget::~CCmdTarget(*(CCmdTarget **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009a6f0
//==========================================================================
void `CGenericCommandSite::CGenericCommandSite'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  std::
  map<unsigned_int,unsigned_short,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const_,unsigned_short>>>
  ::
  ~map<unsigned_int,unsigned_short,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const_,unsigned_short>>>
            ((map<unsigned_int,unsigned_short,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const_,unsigned_short>>>
              *)(*(longlong *)(param_2 + 0x50) + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009a706
//==========================================================================
void `CGenericCommandSite::CGenericCommandSite'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(*(longlong *)(param_2 + 0x50) + 0x70));
  return;
}

//==========================================================================
// undefined * __fastcall catch$27(void)
// address 14009a71c
//==========================================================================
undefined *
`CGenericCommandSite::XGenericCommandSiteCommandHandler::UpdateProperty'::__l1::catch_27(void)

{
  return &DAT_14006aba1;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a73d
//==========================================================================
void `CGenericCommandSite::XGenericCommandSiteCommandHandler::UpdateProperty'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  CDummyCmdUI::~CDummyCmdUI((CDummyCmdUI *)(param_2 + 0xf0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 14009a74f
//==========================================================================
void `CGenericCommandSite::XGenericCommandSiteCommandHandler::UpdateProperty'::__l1::dtor_8
               (undefined8 param_1,longlong param_2)

{
  std::vector<CString,std::allocator<CString>>::~vector<CString,std::allocator<CString>>
            ((vector<CString,std::allocator<CString>> *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$9(undefined8 param_1, longlong param_2)
// address 14009a761
//==========================================================================
void `CGenericCommandSite::XGenericCommandSiteCommandHandler::UpdateProperty'::__l1::dtor_9
               (undefined8 param_1,longlong param_2)

{
  CObject::operator_delete(*(void **)(param_2 + 0x88));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 14009a773
//==========================================================================
undefined8
`CGenericCommandSite::XGenericCommandSiteCommandHandler::Execute'::__l1::catch_2
          (undefined8 param_1,longlong param_2)

{
  CObject *this;
  int iVar1;
  undefined4 uVar2;
  
  this = *(CObject **)(param_2 + 0x38);
  *(CObject **)(param_2 + 0x48) = this;
  iVar1 = CObject::IsKindOf(this,(CRuntimeClass *)classCMemoryException_exref);
  if (iVar1 == 0) {
    iVar1 = CObject::IsKindOf(this,(CRuntimeClass *)classCUserException_exref);
    if (iVar1 != 0) {
      return 0x14006b5f4;
    }
    uVar2 = 0x10;
  }
  else {
    uVar2 = 0x1030;
  }
  (*(code *)__guard_dispatch_icall_fptr)(this,uVar2,0xf109);
  return 0x14006b5f4;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a7f3
//==========================================================================
void `CSimplePropertySet::CSimplePropertySet'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009a7fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CCmdTarget::~CCmdTarget(*(CCmdTarget **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 14009a80c
//==========================================================================
void `std::
     _Tree<std::_Tmap_traits<_tagpropertykey,tagPROPVARIANT,std::less<_tagpropertykey>,std::allocator<std::pair<_tagpropertykey_const_,tagPROPVARIANT>>,0>>
     ::_Buynode'::__l1::catch_0
               (allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
                *param_1,longlong param_2,__uint64 param_3)

{
  std::
  allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
  ::deallocate(param_1,*(_Node **)(param_2 + 0x40),param_3);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 14009a858
//==========================================================================
void `std::
     _Tree<std::_Tmap_traits<unsigned_int,unsigned_short,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const_,unsigned_short>>,0>>
     ::_Buynode'::__l1::catch_0
               (allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
                *param_1,longlong param_2,__uint64 param_3)

{
  std::
  allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
  ::deallocate(param_1,*(_Node **)(param_2 + 0x40),param_3);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009a87e
//==========================================================================
void `CGenericGallerySite::CGenericGallerySite'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CToolStore::~CToolStore((CToolStore *)(*(longlong *)(param_2 + 0x50) + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009a894
//==========================================================================
void `CGenericGallerySite::CGenericGallerySite'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(*(longlong *)(param_2 + 0x50) + 0x68));
  return;
}

//==========================================================================
// undefined * __fastcall catch$39(undefined8 param_1, longlong param_2)
// address 14009a8aa
//==========================================================================
undefined *
`CGenericGallerySite::XGenericGallerySiteCommandHandler::UpdateProperty'::__l1::catch_39
          (undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_2 + 0xe8);
  return &DAT_14006ccdc;
}

//==========================================================================
// undefined * __fastcall catch$38(undefined8 param_1, longlong param_2)
// address 14009a8ce
//==========================================================================
undefined *
`CGenericGallerySite::XGenericGallerySiteCommandHandler::UpdateProperty'::__l1::catch_38
          (undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x30) = 0x80004005;
  return &DAT_14006ccdc;
}

//==========================================================================
// undefined * __fastcall catch$40(undefined8 param_1, longlong param_2)
// address 14009a8f0
//==========================================================================
undefined *
`CGenericGallerySite::XGenericGallerySiteCommandHandler::UpdateProperty'::__l1::catch_40
          (undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_2 + 0xec);
  return &DAT_14006d5f0;
}

//==========================================================================
// undefined * __fastcall catch$41(undefined8 param_1, longlong param_2)
// address 14009a914
//==========================================================================
undefined *
`CGenericGallerySite::XGenericGallerySiteCommandHandler::UpdateProperty'::__l1::catch_41
          (undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x30) = 0x80004005;
  return &DAT_14006d5f0;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009a93c
//==========================================================================
void `CGenericGallerySite::XGenericGallerySiteCommandHandler::UpdateProperty'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  CObject::operator_delete(*(void **)(param_2 + 0xe0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 14009a94e
//==========================================================================
void `CGenericGallerySite::XGenericGallerySiteCommandHandler::UpdateProperty'::__l1::dtor_4
               (undefined8 param_1,longlong param_2)

{
  CDummyCmdUI::~CDummyCmdUI((CDummyCmdUI *)(param_2 + 0x120));
  return;
}

//==========================================================================
// undefined __fastcall dtor$7(undefined8 param_1, longlong param_2)
// address 14009a960
//==========================================================================
void `CGenericGallerySite::XGenericGallerySiteCommandHandler::UpdateProperty'::__l1::dtor_7
               (undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            ((vector<double,std::allocator<double>> *)(param_2 + 0xf0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$9(undefined8 param_1, longlong param_2)
// address 14009a972
//==========================================================================
void `CGenericGallerySite::XGenericGallerySiteCommandHandler::UpdateProperty'::__l1::dtor_9
               (undefined8 param_1,longlong param_2)

{
  CObject::operator_delete(*(void **)(param_2 + 0x118));
  return;
}

//==========================================================================
// undefined __fastcall dtor$13(undefined8 param_1, longlong param_2)
// address 14009a984
//==========================================================================
void `CGenericGallerySite::XGenericGallerySiteCommandHandler::UpdateProperty'::__l1::dtor_13
               (undefined8 param_1,longlong param_2)

{
  CObject::operator_delete(*(void **)(param_2 + 0x68));
  return;
}
