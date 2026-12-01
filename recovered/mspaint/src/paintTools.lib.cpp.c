// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): paintTools.lib.cpp
// Functions: 38
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009747a
//==========================================================================
void `CColorGallerySite::EndPreview'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CRefAttributeValue<unsigned_int,3>::~CRefAttributeValue<unsigned_int,3>
            ((CRefAttributeValue<unsigned_int,3> *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009748c
//==========================================================================
void `CColorGallerySite::EndPreview'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CRefAttributeValue<unsigned_int,3>::~CRefAttributeValue<unsigned_int,3>
            ((CRefAttributeValue<unsigned_int,3> *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009838d
//==========================================================================
void `CPaintToolProxy::SetStrokeWidth'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CRefAttributeValue<unsigned_int,3>::~CRefAttributeValue<unsigned_int,3>
            ((CRefAttributeValue<unsigned_int,3> *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140098e44
//==========================================================================
void `CPBApp::InitializeAttributes'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CRefAttributeValue<unsigned_int,3>::~CRefAttributeValue<unsigned_int,3>
            ((CRefAttributeValue<unsigned_int,3> *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009ae74
//==========================================================================
void `CPencilTool::CPencilTool'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CStrokeTool::~CStrokeTool(*(CStrokeTool **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009ae86
//==========================================================================
void `CLineTool::CLineTool'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CShapeTool::~CShapeTool(*(CShapeTool **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009ae98
//==========================================================================
void `CLineToolCreatingState::OnEnterState'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009ae9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(*(void **)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009aeb1
//==========================================================================
void `CLineToolCreatingState::OnStylusUp'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CEmptyStateChangeArg::~CEmptyStateChangeArg((CEmptyStateChangeArg *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009aec3
//==========================================================================
void `CBezierToolCreatingState::OnEnterState'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009aeca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(*(void **)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009aedc
//==========================================================================
void `CBezierToolCreatingState::OnStylusDown'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CEmptyStateChangeArg::~CEmptyStateChangeArg((CEmptyStateChangeArg *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009aeee
//==========================================================================
void `CBezierToolCreatingState::OnStylusUp'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CEmptyStateChangeArg::~CEmptyStateChangeArg((CEmptyStateChangeArg *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009af00
//==========================================================================
void `CBezierToolCreatingState::Deactivate'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CEmptyStateChangeArg::~CEmptyStateChangeArg((CEmptyStateChangeArg *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009af12
//==========================================================================
void `CPaintPolygonToolCreatingState::OnEnterState'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  CDrawShapeOperation::~CDrawShapeOperation(*(CDrawShapeOperation **)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009af24
//==========================================================================
void `CPaintPolygonToolCreatingState::OnEnterState'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            ((vector<double,std::allocator<double>> *)(*(longlong *)(param_2 + 0x30) + 0xe8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009af3d
//==========================================================================
void `CRectTool::CRectTool'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CAutoShapeTool::~CAutoShapeTool(*(CAutoShapeTool **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009af7a
//==========================================================================
void `CSkeletalStrokeTool::CSkeletalStrokeTool'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            (*(vector<double,std::allocator<double>> **)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009af8c
//==========================================================================
void `CSkeletalStrokeTool::CreateBrush'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CRefAttributeValue<unsigned_int,3>::~CRefAttributeValue<unsigned_int,3>
            ((CRefAttributeValue<unsigned_int,3> *)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009af9e
//==========================================================================
void `CSkeletalStrokeTool::CreateBrush'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CRefAttributeValue<unsigned_int,3>::~CRefAttributeValue<unsigned_int,3>
            ((CRefAttributeValue<unsigned_int,3> *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 14009afb0
//==========================================================================
void `std::vector<unsigned_int,std::allocator<unsigned_int>>::
     _Insert<std::_Vector_const_iterator<unsigned_int,std::allocator<unsigned_int>>>'::__l1::
     catch_0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
             *param_1,longlong param_2,__uint64 param_3)

{
  std::
  allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
  ::deallocate(param_1,*(_Node **)(param_2 + 0xa8),param_3);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$1(void)
// address 14009afd3
//==========================================================================
void `std::vector<unsigned_int,std::allocator<unsigned_int>>::
     _Insert<std::_Vector_const_iterator<unsigned_int,std::allocator<unsigned_int>>>'::__l1::
     catch_1(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009aff0
//==========================================================================
void `CStrokeTool::CStrokeTool'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CPaintTool::~CPaintTool(*(CPaintTool **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009b002
//==========================================================================
void `CStrokeTool::CStrokeTool'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            ((vector<double,std::allocator<double>> *)(*(longlong *)(param_2 + 0x40) + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009b018
//==========================================================================
void `CStrokeTool::CreateOperation'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009b01f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(*(void **)(param_2 + 0x88));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009b031
//==========================================================================
void `CStrokeTool::OnStylusDown'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  std::basic_string<char,std::char_traits<char>,std::allocator<char>>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>> *)
             (param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009b043
//==========================================================================
void `CStrokeToolCreatingState::OnStylusUp'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CEmptyStateChangeArg::~CEmptyStateChangeArg((CEmptyStateChangeArg *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 14009b055
//==========================================================================
void `std::list<CStrokeTool::OPERATION_RECORD,std::allocator<CStrokeTool::OPERATION_RECORD>>::
     _Buynode'::__l1::catch_0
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
// address 14009b07b
//==========================================================================
void `std::list<CStrokeTool::OPERATION_RECORD,std::allocator<CStrokeTool::OPERATION_RECORD>>::
     _Buynode'::__l1::catch_0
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
// address 14009b0a1
//==========================================================================
void `CShapeTool::CShapeTool'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CRefAttributeValue<unsigned_int,3>::~CRefAttributeValue<unsigned_int,3>
            ((CRefAttributeValue<unsigned_int,3> *)(*(longlong *)(param_2 + 0x40) + 0xc0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009b0ba
//==========================================================================
void `CShapeTool::CShapeTool'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CRefAttributeValue<unsigned_int,3>::~CRefAttributeValue<unsigned_int,3>
            ((CRefAttributeValue<unsigned_int,3> *)(*(longlong *)(param_2 + 0x40) + 0xd8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 14009b0d3
//==========================================================================
void `CShapeTool::CShapeTool'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            ((vector<double,std::allocator<double>> *)(*(longlong *)(param_2 + 0x40) + 0xf0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009b0ec
//==========================================================================
void `CShapeTool::InvertColor'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CRefAttributeValue<unsigned_int,3>::~CRefAttributeValue<unsigned_int,3>
            ((CRefAttributeValue<unsigned_int,3> *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 14009b0fe
//==========================================================================
void `CShapeTool::InvertColor'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CRefAttributeValue<unsigned_int,3>::~CRefAttributeValue<unsigned_int,3>
            ((CRefAttributeValue<unsigned_int,3> *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009b110
//==========================================================================
void `CShapeToolModifyingState::OnKeyDown'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CEmptyStateChangeArg::~CEmptyStateChangeArg((CEmptyStateChangeArg *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009b122
//==========================================================================
void `CShapeToolCreatingState::OnEnterState'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CRefAttributeValue<unsigned_int,3>::~CRefAttributeValue<unsigned_int,3>
            ((CRefAttributeValue<unsigned_int,3> *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009b134
//==========================================================================
void `CShapeToolCreatingState::OnEnterState'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CRefAttributeValue<unsigned_int,3>::~CRefAttributeValue<unsigned_int,3>
            ((CRefAttributeValue<unsigned_int,3> *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 14009b146
//==========================================================================
void `CShapeToolCreatingState::OnEnterState'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CRefAttributeValue<unsigned_int,3>::~CRefAttributeValue<unsigned_int,3>
            ((CRefAttributeValue<unsigned_int,3> *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 14009b158
//==========================================================================
void `CShapeToolCreatingState::OnEnterState'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  CRefAttributeValue<unsigned_int,3>::~CRefAttributeValue<unsigned_int,3>
            ((CRefAttributeValue<unsigned_int,3> *)(param_2 + 0x90));
  return;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 14009b16a
//==========================================================================
void `CShapeToolCreatingState::OnEnterState'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  CRefAttributeValue<unsigned_int,3>::~CRefAttributeValue<unsigned_int,3>
            ((CRefAttributeValue<unsigned_int,3> *)(param_2 + 0x78));
  return;
}
