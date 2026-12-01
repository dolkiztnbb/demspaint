// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): pgs.lib.cpp
// Functions: 25
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall m_mapGraphicsToHDCBitmap''(_Tree<std::_Tmap_traits<PGS::PGSGraphics**,PGS::PGSBitmap**,std::less<PGS::PGSGraphics**>,std::allocator<std::pair<PGS::PGSGraphics**_const,PGS::PGSBitmap**>>,0>> * param_1)
// address 1400025a0
//==========================================================================
void `dynamic_initializer_for_'PGS::PGSFactory::m_mapGraphicsToHDCBitmap__
               (_Tree<std::_Tmap_traits<PGS::PGSGraphics**,PGS::PGSBitmap**,std::less<PGS::PGSGraphics**>,std::allocator<std::pair<PGS::PGSGraphics**_const,PGS::PGSBitmap**>>,0>>
                *param_1)

{
  DAT_1400df0f0 =
       std::
       _Tree<std::_Tmap_traits<PGS::PGSGraphics**,PGS::PGSBitmap**,std::less<PGS::PGSGraphics**>,std::allocator<std::pair<PGS::PGSGraphics**_const,PGS::PGSBitmap**>>,0>>
       ::_Buynode(param_1);
  DAT_1400df0f0[0x29] = (_Node)0x1;
  *(_Node **)(DAT_1400df0f0 + 8) = DAT_1400df0f0;
  *(_Node **)DAT_1400df0f0 = DAT_1400df0f0;
  *(_Node **)(DAT_1400df0f0 + 0x10) = DAT_1400df0f0;
  DAT_1400df0f8 = 0;
  atexit(`dynamic_atexit_destructor_for_'PGS::PGSFactory::m_mapGraphicsToHDCBitmap__);
  return;
}

//==========================================================================
// undefined __fastcall m_rgPtBuffers''(void)
// address 140002600
//==========================================================================
void `dynamic_initializer_for_'PGS::PGSSkeletalStrokeHelper::m_rgPtBuffers__(void)

{
  _eh_vector_constructor_iterator_
            (&PGS::PGSSkeletalStrokeHelper::m_rgPtBuffers,0x20,3,
             std::vector<Gdiplus::PointF,std::allocator<Gdiplus::PointF>>::
             vector<Gdiplus::PointF,std::allocator<Gdiplus::PointF>>,
             std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>);
  atexit(`dynamic_atexit_destructor_for_'PGS::PGSSkeletalStrokeHelper::m_rgPtBuffers__);
  return;
}

//==========================================================================
// undefined __fastcall m_rgPtAttribBuffers''(void)
// address 140002650
//==========================================================================
void `dynamic_initializer_for_'PGS::PGSSkeletalStrokeHelper::m_rgPtAttribBuffers__(void)

{
  _eh_vector_constructor_iterator_
            (&PGS::PGSSkeletalStrokeHelper::m_rgPtAttribBuffers,0x20,3,
             std::vector<Gdiplus::PointF,std::allocator<Gdiplus::PointF>>::
             vector<Gdiplus::PointF,std::allocator<Gdiplus::PointF>>,
             std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>);
  atexit(`dynamic_atexit_destructor_for_'PGS::PGSSkeletalStrokeHelper::m_rgPtAttribBuffers__);
  return;
}

//==========================================================================
// undefined __fastcall m_rgPolygonBuffer''(void)
// address 1400026a0
//==========================================================================
void `dynamic_initializer_for_'PGS::PGSSkeletalStrokeHelper::m_rgPolygonBuffer__(void)

{
  atexit(`dynamic_atexit_destructor_for_'PGS::PGSSkeletalStrokeHelper::m_rgPolygonBuffer__);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140096bd2
//==========================================================================
void `std::
     _Tree<std::_Tmap_traits<int,CExtendedAttribute,std::less<int>,std::allocator<std::pair<int_const_,CExtendedAttribute>>,0>>
     ::_Insert'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  std::basic_string<char,std::char_traits<char>,std::allocator<char>>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>> *)
             (param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 140097880
//==========================================================================
void `std::
     _Tree<std::_Tmap_traits<CCursorKey,int,std::less<CCursorKey>,std::allocator<std::pair<CCursorKey_const_,int>>,0>>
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
// address 1400981b8
//==========================================================================
void `std::
     _Tree<std::_Tmap_traits<unsigned__int64,InputProcessor_*,std::less<unsigned__int64>,std::allocator<std::pair<unsigned__int64_const_,InputProcessor_*>>,0>>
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
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009aa32
//==========================================================================
void `RecoveryData::CleanSubKeys'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009aa39. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(*(void **)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009b17c
//==========================================================================
void `PGS::PGSFactory::CreateTextureSkeletalStrokeBrush'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009b183. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(*(void **)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009b195
//==========================================================================
void `PGS::PGSFactory::CreateTextureSkeletalStrokeBrush'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  PGS::PGSTextureBrush::~PGSTextureBrush(*(PGSTextureBrush **)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009b1a7
//==========================================================================
void `PGS::PGSFactory::CreateTextureSkeletalStrokeBrush'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  PGS::PGSSkeletalStrokeBitmap::~PGSSkeletalStrokeBitmap
            ((PGSSkeletalStrokeBitmap *)(*(longlong *)(param_2 + 0x28) + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009b1bd
//==========================================================================
void `PGS::PGSGraphics::FillRectangle'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Gdiplus::Region::~Region((Region *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009b1cf
//==========================================================================
void `PGS::PGSTextureSkeletalStrokeBrush::PGSTextureSkeletalStrokeBrush'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  PGS::PGSTextureBrush::~PGSTextureBrush(*(PGSTextureBrush **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009b1e1
//==========================================================================
void `PGS::PGSTextureSkeletalStrokeBrush::PGSTextureSkeletalStrokeBrush'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  PGS::PGSSkeletalStrokeBitmap::~PGSSkeletalStrokeBitmap
            ((PGSSkeletalStrokeBitmap *)(*(longlong *)(param_2 + 0x50) + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009b1f7
//==========================================================================
void `PGS::PGSSkeletalStrokeHelper::Stroke'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Gdiplus::Matrix::~Matrix((Matrix *)(param_2 + 0xe8));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 14009b209
//==========================================================================
void `std::vector<PGS::POLYGON2D,std::allocator<PGS::POLYGON2D>>::_Insert_n'::__l1::catch_0
               (allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
                *param_1,longlong param_2,__uint64 param_3)

{
  std::
  allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
  ::deallocate(param_1,*(_Node **)(param_2 + 0x150),param_3);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$1(void)
// address 14009b22c
//==========================================================================
void `std::vector<PGS::POLYGON2D,std::allocator<PGS::POLYGON2D>>::_Insert_n'::__l1::catch_1(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 14009b249
//==========================================================================
void `std::vector<PGS::PGSPointAttribute,std::allocator<PGS::PGSPointAttribute>>::_Insert_n'::__l1
     ::catch_0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
               *param_1,longlong param_2,__uint64 param_3)

{
  std::
  allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
  ::deallocate(param_1,*(_Node **)(param_2 + 0x90),param_3);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$1(void)
// address 14009b26c
//==========================================================================
void `std::vector<PGS::PGSPointAttribute,std::allocator<PGS::PGSPointAttribute>>::_Insert_n'::__l1
     ::catch_1(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 14009b289
//==========================================================================
void `std::vector<Gdiplus::PointF,std::allocator<Gdiplus::PointF>>::_Insert_n'::__l1::catch_0
               (allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
                *param_1,longlong param_2,__uint64 param_3)

{
  std::
  allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
  ::deallocate(param_1,*(_Node **)(param_2 + 0x90),param_3);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$1(void)
// address 14009b2ac
//==========================================================================
void `std::vector<Gdiplus::PointF,std::allocator<Gdiplus::PointF>>::_Insert_n'::__l1::catch_1(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined * __fastcall catch$3(void)
// address 14009b2c9
//==========================================================================
undefined * `PGS::PGSHelper::GetTanPt'::__l1::catch_3(void)

{
  return &DAT_14008b243;
}

//==========================================================================
// undefined __fastcall m_rgPtBuffers''(void)
// address 14009c020
//==========================================================================
void `dynamic_atexit_destructor_for_'PGS::PGSSkeletalStrokeHelper::m_rgPtBuffers__(void)

{
  _eh_vector_destructor_iterator_
            (&PGS::PGSSkeletalStrokeHelper::m_rgPtBuffers,0x20,3,
             std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>);
  return;
}

//==========================================================================
// undefined __fastcall m_rgPtAttribBuffers''(void)
// address 14009c050
//==========================================================================
void `dynamic_atexit_destructor_for_'PGS::PGSSkeletalStrokeHelper::m_rgPtAttribBuffers__(void)

{
  _eh_vector_destructor_iterator_
            (&PGS::PGSSkeletalStrokeHelper::m_rgPtAttribBuffers,0x20,3,
             std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>);
  return;
}

//==========================================================================
// undefined __fastcall m_rgPolygonBuffer''(void)
// address 14009c080
//==========================================================================
void `dynamic_atexit_destructor_for_'PGS::PGSSkeletalStrokeHelper::m_rgPolygonBuffer__(void)

{
  if (DAT_1400dfd88 != (void *)0x0) {
    operator_delete(DAT_1400dfd88);
  }
  DAT_1400dfd98 = 0;
  DAT_1400dfd88 = (void *)0x0;
  DAT_1400dfd90 = 0;
  return;
}
