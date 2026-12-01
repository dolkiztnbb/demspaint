// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): colorgallerysite.cpp
// Functions: 24
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140096c9f
//==========================================================================
void `std::use_facet<std::ctype<unsigned_short>>'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  std::_Lockit::~_Lockit((_Lockit *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140096cca
//==========================================================================
void `std::use_facet<std::ctype<unsigned_short>>'::__l1::dtor_3
               (undefined8 param_1,longlong param_2)

{
  std::locale::facet::~facet(*(facet **)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009749e
//==========================================================================
void `CColorGallerySite::SetNewColor'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  std::basic_string<char,std::char_traits<char>,std::allocator<char>>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>> *)
             (param_2 + 0x40));
  return;
}

//==========================================================================
// undefined * __fastcall catch$9(undefined8 param_1, longlong param_2)
// address 140097541
//==========================================================================
undefined *
`std::basic_istream<unsigned_short,std::char_traits<unsigned_short>>::operator>>'::__l1::catch_9
          (undefined8 param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  uint uVar3;
  
  plVar2 = *(longlong **)(param_2 + 0x60);
  iVar1 = *(int *)(*plVar2 + 4);
  uVar3 = *(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x10) & 0x17 | 4;
  *(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x10) = uVar3;
  if ((*(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x14) & uVar3) != 0) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  return &DAT_14000fa14;
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 1400975be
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
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 1400975e4
//==========================================================================
void `std::vector<GALLERYITEMINFO,std::allocator<GALLERYITEMINFO>>::_Insert_n'::__l1::catch_0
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
// address 140097607
//==========================================================================
void `std::vector<GALLERYITEMINFO,std::allocator<GALLERYITEMINFO>>::_Insert_n'::__l1::catch_1(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097624
//==========================================================================
void `std::
     num_get<unsigned_short,std::istreambuf_iterator<unsigned_short,std::char_traits<unsigned_short>>>
     ::do_get'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  std::locale::~locale((locale *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 14009765a
//==========================================================================
void `std::
     num_get<unsigned_short,std::istreambuf_iterator<unsigned_short,std::char_traits<unsigned_short>>>
     ::do_get'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  std::locale::~locale((locale *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097690
//==========================================================================
void `std::
     num_get<unsigned_short,std::istreambuf_iterator<unsigned_short,std::char_traits<unsigned_short>>>
     ::_Getffld'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  std::basic_string<char,std::char_traits<char>,std::allocator<char>>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>> *)
             (param_2 + 0x98));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1400976a2
//==========================================================================
void `std::
     num_get<unsigned_short,std::istreambuf_iterator<unsigned_short,std::char_traits<unsigned_short>>>
     ::_Getffld'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  std::basic_string<char,std::char_traits<char>,std::allocator<char>>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>> *)
             (param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400976b4
//==========================================================================
void `std::
     num_get<unsigned_short,std::istreambuf_iterator<unsigned_short,std::char_traits<unsigned_short>>>
     ::_Getifld'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  std::basic_string<char,std::char_traits<char>,std::allocator<char>>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>> *)
             (param_2 + 0x90));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1400976c6
//==========================================================================
void `std::
     num_get<unsigned_short,std::istreambuf_iterator<unsigned_short,std::char_traits<unsigned_short>>>
     ::_Getifld'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  std::basic_string<char,std::char_traits<char>,std::allocator<char>>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>> *)
             (param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400976d8
//==========================================================================
void `std::
     num_put<unsigned_short,std::ostreambuf_iterator<unsigned_short,std::char_traits<unsigned_short>>>
     ::_Iput'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  std::locale::~locale((locale *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1400976ea
//==========================================================================
void `std::
     num_put<unsigned_short,std::ostreambuf_iterator<unsigned_short,std::char_traits<unsigned_short>>>
     ::_Iput'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  std::basic_string<char,std::char_traits<char>,std::allocator<char>>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>> *)
             (param_2 + 0x88));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400976fc
//==========================================================================
void `std::
     num_put<unsigned_short,std::ostreambuf_iterator<unsigned_short,std::char_traits<unsigned_short>>>
     ::_Fput'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  std::locale::~locale((locale *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009770e
//==========================================================================
void `std::
     num_put<unsigned_short,std::ostreambuf_iterator<unsigned_short,std::char_traits<unsigned_short>>>
     ::_Fput'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  std::basic_string<char,std::char_traits<char>,std::allocator<char>>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>> *)
             (param_2 + 0xd0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140097720
//==========================================================================
void `std::
     num_put<unsigned_short,std::ostreambuf_iterator<unsigned_short,std::char_traits<unsigned_short>>>
     ::_Fput'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  std::basic_string<char,std::char_traits<char>,std::allocator<char>>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>> *)
             (param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 140097732
//==========================================================================
void `std::use_facet<std::numpunct<unsigned_short>>'::__l1::dtor_4
               (undefined8 param_1,longlong param_2)

{
  std::_Locinfo::~_Locinfo((_Locinfo *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 140097744
//==========================================================================
void `std::numpunct<unsigned_short>::_Init'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  std::numpunct<unsigned_short>::_Tidy(*(numpunct<unsigned_short> **)(param_2 + 0x70));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined * __fastcall catch$5(undefined8 param_1, longlong param_2)
// address 140097787
//==========================================================================
undefined *
`std::basic_istream<unsigned_short,std::char_traits<unsigned_short>>::_Ipfx'::__l1::catch_5
          (undefined8 param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  uint uVar3;
  
  plVar2 = *(longlong **)(param_2 + 0x30);
  iVar1 = *(int *)(*plVar2 + 4);
  uVar3 = *(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x10) & 0x17 | 4;
  *(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x10) = uVar3;
  if ((*(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x14) & uVar3) != 0) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  return &DAT_14001471d;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400977e0
//==========================================================================
void `std::basic_istream<unsigned_short,std::char_traits<unsigned_short>>::_Ipfx'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  std::locale::~locale((locale *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$0(void)
// address 1400977f2
//==========================================================================
undefined8
`std::basic_ostream<unsigned_short,std::char_traits<unsigned_short>>::_Osfx'::__l1::catch_0(void)

{
  return 0x14001477d;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097813
//==========================================================================
void `std::basic_ostream<unsigned_short,std::char_traits<unsigned_short>>::sentry::sentry'::__l1::
     dtor_0(undefined8 param_1,longlong param_2)

{
  std::basic_ostream<unsigned_short,std::char_traits<unsigned_short>>::_Sentry_base::~_Sentry_base
            (*(_Sentry_base **)(param_2 + 0x40));
  return;
}
