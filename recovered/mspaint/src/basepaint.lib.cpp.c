// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): basepaint.lib.cpp
// Functions: 28
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140096bae
//==========================================================================
void `std::_String_base::_Xlen'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  std::basic_string<char,std::char_traits<char>,std::allocator<char>>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>> *)
             (param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 140097144
//==========================================================================
void `std::vector<CWnd_*,std::allocator<CWnd_*>>::_Insert_n'::__l1::catch_0
               (allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
                *param_1,longlong param_2,__uint64 param_3)

{
  std::
  allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
  ::deallocate(param_1,*(_Node **)(param_2 + 0x80),param_3);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$1(void)
// address 140097167
//==========================================================================
void `std::vector<CWnd_*,std::allocator<CWnd_*>>::_Insert_n'::__l1::catch_1(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 1400974b0
//==========================================================================
void `std::list<unsigned_long,std::allocator<unsigned_long>>::_Buynode'::__l1::catch_0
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
// undefined __fastcall catch$0(void)
// address 14009776a
//==========================================================================
void `std::_Uninit_copy<GALLERYITEMINFO_*,GALLERYITEMINFO_*,std::allocator<GALLERYITEMINFO>>'::__l1
     ::catch_0(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 140099f8b
//==========================================================================
void `std::list<SKELETAL_STROKE_MEDIA_PARAM_*,std::allocator<SKELETAL_STROKE_MEDIA_PARAM_*>>::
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
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009ae04
//==========================================================================
void `CAttribute::CAttribute'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CEventPublisher::~CEventPublisher(*(CEventPublisher **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009ae16
//==========================================================================
void `CEventPublisher::AddListener'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  std::basic_string<char,std::char_traits<char>,std::allocator<char>>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>> *)
             (param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009af4f
//==========================================================================
void `CRectToolCreatingState::CreateDrawShapeOperation'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009af56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(*(void **)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009af68
//==========================================================================
void `CRectToolCreatingState::CreateDrawShapeOperation'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  CDrawAutoShapeOperation::~CDrawAutoShapeOperation(*(CDrawAutoShapeOperation **)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009b2ea
//==========================================================================
void `CDrawBezierOperation::GetTransformedRect'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CPrimitiveArc::~CPrimitiveArc((CPrimitiveArc *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009b2fc
//==========================================================================
void `CDrawPolygonOperation::CDrawPolygonOperation'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  CDrawShapeOperation::~CDrawShapeOperation(*(CDrawShapeOperation **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009b30e
//==========================================================================
void `CDrawPolygonOperation::CDrawPolygonOperation'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            ((vector<double,std::allocator<double>> *)(*(longlong *)(param_2 + 0x50) + 0xe8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009b327
//==========================================================================
void `CDrawPolygonOperation::CDrawPolygonOperation'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            ((vector<double,std::allocator<double>> *)(*(longlong *)(param_2 + 0x50) + 0x108));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009b340
//==========================================================================
void `CDrawPolygonOperation::GetRenderPath'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            ((vector<double,std::allocator<double>> *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 14009b352
//==========================================================================
void `std::vector<PGS::PGSPoint,std::allocator<PGS::PGSPoint>>::
     vector<PGS::PGSPoint,std::allocator<PGS::PGSPoint>>'::__l1::catch_0
               (undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            (*(vector<double,std::allocator<double>> **)(param_2 + 0x60));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 14009b378
//==========================================================================
void `std::vector<PGS::PGSPoint,std::allocator<PGS::PGSPoint>>::_Insert_n'::__l1::catch_0
               (allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
                *param_1,longlong param_2,__uint64 param_3)

{
  std::
  allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
  ::deallocate(param_1,*(_Node **)(param_2 + 0x80),param_3);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$1(void)
// address 14009b39b
//==========================================================================
void `std::vector<PGS::PGSPoint,std::allocator<PGS::PGSPoint>>::_Insert_n'::__l1::catch_1(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 14009b3b8
//==========================================================================
void `std::vector<PGS::PGSPoint,std::allocator<PGS::PGSPoint>>::
     _Insert<std::_Vector_const_iterator<PGS::PGSPoint,std::allocator<PGS::PGSPoint>>>'::__l1::
     catch_0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
             *param_1,longlong param_2,__uint64 param_3)

{
  std::
  allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
  ::deallocate(param_1,*(_Node **)(param_2 + 0x80),param_3);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$1(void)
// address 14009b3db
//==========================================================================
void `std::vector<PGS::PGSPoint,std::allocator<PGS::PGSPoint>>::
     _Insert<std::_Vector_const_iterator<PGS::PGSPoint,std::allocator<PGS::PGSPoint>>>'::__l1::
     catch_1(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009b3f8
//==========================================================================
void `CDrawAutoShapeOperation::GetRenderPath'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CPaintShape::~CPaintShape((CPaintShape *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009b40a
//==========================================================================
void `CDrawAutoShapeOperation::GetRenderPath'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  std::
  list<CPaintToolManager::OPERATION_RECORD,std::allocator<CPaintToolManager::OPERATION_RECORD>>::
  ~list<CPaintToolManager::OPERATION_RECORD,std::allocator<CPaintToolManager::OPERATION_RECORD>>
            ((list<CPaintToolManager::OPERATION_RECORD,std::allocator<CPaintToolManager::OPERATION_RECORD>>
              *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009b420
//==========================================================================
void `CDrawStrokeOperation::CDrawStrokeOperation'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COperationStockImpl::~COperationStockImpl(*(COperationStockImpl **)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009b432
//==========================================================================
void `CDrawStrokeOperation::CDrawStrokeOperation'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            ((vector<double,std::allocator<double>> *)(*(longlong *)(param_2 + 0x60) + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009b448
//==========================================================================
void `CDrawStrokeOperation::CDrawStrokeOperation'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            ((vector<double,std::allocator<double>> *)(*(longlong *)(param_2 + 0x60) + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 14009b461
//==========================================================================
void `std::vector<PGS::PGSPoint2,std::allocator<PGS::PGSPoint2>>::_Insert_n'::__l1::catch_0
               (allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
                *param_1,longlong param_2,__uint64 param_3)

{
  std::
  allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
  ::deallocate(param_1,*(_Node **)(param_2 + 0x80),param_3);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$1(void)
// address 14009b484
//==========================================================================
void `std::vector<PGS::PGSPoint2,std::allocator<PGS::PGSPoint2>>::_Insert_n'::__l1::catch_1(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009b4a1
//==========================================================================
void `CDrawShapeOperation::CDrawShapeOperation'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COperationStockImpl::~COperationStockImpl(*(COperationStockImpl **)(param_2 + 0x40));
  return;
}
