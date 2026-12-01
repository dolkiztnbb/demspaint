// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): pbrusfrm.cpp
// Functions: 13
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// BOOL __stdcall RoundRect(HDC hdc, int left, int top, int right, int bottom, int width, int height)
// address 14003ab04
//==========================================================================
BOOL __stdcall RoundRect(HDC hdc,int left,int top,int right,int bottom,int width,int height)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (hdc->unused / 10) * 10;
  iVar2 = hdc->unused % 10;
  if (iVar2 < 5) {
    if (iVar2 < -4) {
      iVar1 = iVar1 + -10;
    }
  }
  else {
    iVar1 = iVar1 + 10;
  }
  hdc->unused = iVar1;
  iVar1 = (hdc[2].unused / 10) * 10;
  iVar2 = hdc[2].unused % 10;
  if (iVar2 < 5) {
    if (iVar2 < -4) {
      iVar1 = iVar1 + -10;
    }
  }
  else {
    iVar1 = iVar1 + 10;
  }
  hdc[2].unused = iVar1;
  iVar1 = (hdc[1].unused / 10) * 10;
  iVar2 = hdc[1].unused % 10;
  if (iVar2 < 5) {
    if (iVar2 < -4) {
      iVar1 = iVar1 + -10;
    }
  }
  else {
    iVar1 = iVar1 + 10;
  }
  hdc[1].unused = iVar1;
  iVar1 = (hdc[3].unused / 10) * 10;
  iVar2 = hdc[3].unused % 10;
  if (iVar2 < 5) {
    if (iVar2 < -4) {
      iVar1 = iVar1 + -10;
    }
  }
  else {
    iVar1 = iVar1 + 10;
  }
  hdc[3].unused = iVar1;
  return iVar1;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140098113
//==========================================================================
void `CImgWnd::EraseTracker'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009811a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CClientDC::~CClientDC((CClientDC *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140098755
//==========================================================================
void `CPBFrame::CPBFrame'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009875c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CFrameWnd::~CFrameWnd(*(CFrameWnd **)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009876e
//==========================================================================
void `CPBFrame::CPBFrame'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CStatBar::~CStatBar((CStatBar *)(*(longlong *)(param_2 + 0x30) + 0x170));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140098787
//==========================================================================
void `CPBFrame::CPBFrame'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CRibbonBar::~CRibbonBar((CRibbonBar *)(*(longlong *)(param_2 + 0x30) + 0x7e0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1400987a0
//==========================================================================
void `CPBFrame::CPBFrame'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CEventPublisher::~CEventPublisher((CEventPublisher *)(*(longlong *)(param_2 + 0x30) + 0x8c8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 1400987b9
//==========================================================================
void `CPBFrame::CPBFrame'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  CToolSizeGallerySite::~CToolSizeGallerySite
            ((CToolSizeGallerySite *)(*(longlong *)(param_2 + 0x30) + 0x8f8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 1400987d2
//==========================================================================
void `CPBFrame::CPBFrame'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(*(longlong *)(param_2 + 0x30) + 0x938));
  return;
}

//==========================================================================
// undefined __fastcall dtor$6(undefined8 param_1, longlong param_2)
// address 1400987eb
//==========================================================================
void `CPBFrame::CPBFrame'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(*(longlong *)(param_2 + 0x30) + 0x958));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140098804
//==========================================================================
void `CPBFrame::OnFilePageSetup'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CColorDialog::~CColorDialog((CColorDialog *)(param_2 + 0xf0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009883a
//==========================================================================
void `CPBFrame::GetGalleryInfo'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098841. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(*(void **)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$6(undefined8 param_1, longlong param_2)
// address 140098853
//==========================================================================
void `CPBFrame::GetGalleryInfo'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            ((vector<double,std::allocator<double>> *)(*(longlong *)(param_2 + 0x80) + 8));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 140098869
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
