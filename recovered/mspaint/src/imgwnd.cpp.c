// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): imgwnd.cpp
// Functions: 26
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'theBackupBrush''(void)
// address 140001860
//==========================================================================
void _dynamic_initializer_for__theBackupBrush__(void)

{
  CImgBrush::CImgBrush(&theBackupBrush);
  atexit(_dynamic_atexit_destructor_for__theBackupBrush__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'c_pasteEnterpriseDataMsg''(void)
// address 140001890
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dynamic_initializer_for__c_pasteEnterpriseDataMsg__(void)

{
  _DAT_1400dd9b4 = RegisterWindowMessageW(L"PasteEnterpriseData");
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140097d37
//==========================================================================
void `CreateImg'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140097d3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CDC::~CDC((CDC *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097f39
//==========================================================================
void `CImgWnd::CImgWnd'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140097f40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CWnd::~CWnd(*(CWnd **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097f52
//==========================================================================
void `CImgWnd::CImgWnd'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  InputProcessor::~InputProcessor((InputProcessor *)(*(longlong *)(param_2 + 0x50) + 0x100));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140097f6b
//==========================================================================
void `CImgWnd::CImgWnd'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  std::
  map<TOUCH_CURSOR,_mti,std::less<TOUCH_CURSOR>,std::allocator<std::pair<TOUCH_CURSOR_const_,_mti>>>
  ::
  ~map<TOUCH_CURSOR,_mti,std::less<TOUCH_CURSOR>,std::allocator<std::pair<TOUCH_CURSOR_const_,_mti>>>
            ((map<TOUCH_CURSOR,_mti,std::less<TOUCH_CURSOR>,std::allocator<std::pair<TOUCH_CURSOR_const_,_mti>>>
              *)(*(longlong *)(param_2 + 0x50) + 0x150));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140097f84
//==========================================================================
void `CImgWnd::CImgWnd'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            ((vector<double,std::allocator<double>> *)(*(longlong *)(param_2 + 0x50) + 0x168));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(void)
// address 140097f9d
//==========================================================================
void `CImgWnd::Create'::__l1::dtor_0(void)

{
  _Init_thread_abort(&DAT_1400dff94);
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140097fc8
//==========================================================================
void `CImgWnd::UpdateAccessibleName'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140097fcf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(param_2 + 0x90));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097ffa
//==========================================================================
void `CImgWnd::OnPaint'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098001. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CPaintDC::~CPaintDC((CPaintDC *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140098013
//==========================================================================
void `CImgWnd::DrawImage'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009801a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CDC::~CDC((CDC *)(param_2 + 0x98));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 14009802c
//==========================================================================
void `CImgWnd::DrawImage'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CBitmap::~CBitmap((CBitmap *)(param_2 + 0xf0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 14009803e
//==========================================================================
void `CImgWnd::DrawImage'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098045. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CDC::~CDC((CDC *)(param_2 + 0x110));
  return;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 140098057
//==========================================================================
void `CImgWnd::DrawImage'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  CBitmap::~CBitmap((CBitmap *)(param_2 + 0xe0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$6(undefined8 param_1, longlong param_2)
// address 140098069
//==========================================================================
void `CImgWnd::DrawImage'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098070. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CDC::~CDC((CDC *)(param_2 + 0x138));
  return;
}

//==========================================================================
// undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 140098082
//==========================================================================
void `CImgWnd::DrawImage'::__l1::dtor_8(undefined8 param_1,longlong param_2)

{
  CBitmap::~CBitmap((CBitmap *)(param_2 + 0xd0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140098094
//==========================================================================
void `CImgWnd::CmdInvertSelect'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CRgn::~CRgn((CRgn *)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400980a6
//==========================================================================
void `CImgWnd::DrawGrid'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Gdiplus::Graphics::~Graphics((Graphics *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1400980b8
//==========================================================================
void `CImgWnd::DrawGrid'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Gdiplus::Matrix::~Matrix((Matrix *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined * __fastcall catch$5(undefined8 param_1, longlong param_2)
// address 1400980ca
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * `CImgWnd::MakeBrush'::__l1::catch_5(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x98) = *(undefined8 *)(param_2 + 0x88);
  _DAT_1400deb64 = _DAT_1400deb64 | 0x1a;
  return &DAT_14002cd00;
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 14009812c
//==========================================================================
void `std::vector<tagTOUCHINPUT,std::allocator<tagTOUCHINPUT>>::_Insert_n'::__l1::catch_0
               (allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
                *param_1,longlong param_2,__uint64 param_3)

{
  std::
  allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
  ::deallocate(param_1,*(_Node **)(param_2 + 0xe0),param_3);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$1(void)
// address 14009814f
//==========================================================================
void `std::vector<tagTOUCHINPUT,std::allocator<tagTOUCHINPUT>>::_Insert_n'::__l1::catch_1(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 14009816c
//==========================================================================
void `std::
     _Tree<std::_Tmap_traits<TOUCH_CURSOR,_mti,std::less<TOUCH_CURSOR>,std::allocator<std::pair<TOUCH_CURSOR_const_,_mti>>,0>>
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
// address 140098192
//==========================================================================
void `std::
     _Tree<std::_Tmap_traits<TOUCH_CURSOR,_mti,std::less<TOUCH_CURSOR>,std::allocator<std::pair<TOUCH_CURSOR_const_,_mti>>,0>>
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
// undefined __fastcall `dynamic_atexit_destructor_for_'theBackupBrush''(void)
// address 14009b930
//==========================================================================
void _dynamic_atexit_destructor_for__theBackupBrush__(void)

{
  CImgBrush::~CImgBrush(&theBackupBrush);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'sImgWndClass''(void)
// address 14009b950
//==========================================================================
void `CImgWnd::Create'::__l2::_dynamic_atexit_destructor_for__sImgWndClass__(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014009b957. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)&DAT_1400dff98);
  return;
}
