// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): attributestore.cpp
// Functions: 24
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140096a96
//==========================================================================
void `CAttributeStore::LoadProfileSettings'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  std::
  basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
  ::
  ~basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
            ((basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
              *)(param_2 + 0x180));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140096aa8
//==========================================================================
void `CAttributeStore::LoadProfileSettings'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  std::
  basic_istringstream<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
  ::_vbase_destructor_
            ((basic_istringstream<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
              *)(param_2 + 0x90));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140096aba
//==========================================================================
void `CAttributeStore::LoadProfileSettings'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x58) & 1) != 0) {
    *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) & 0xfffffffe;
    std::basic_ios<unsigned_short,std::char_traits<unsigned_short>>::
    ~basic_ios<unsigned_short,std::char_traits<unsigned_short>>
              ((basic_ios<unsigned_short,std::char_traits<unsigned_short>> *)(param_2 + 0x120));
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140096af1
//==========================================================================
void `CAttributeStore::LoadProfileSettings'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  std::basic_istream<unsigned_short,std::char_traits<unsigned_short>>::
  ~basic_istream<unsigned_short,std::char_traits<unsigned_short>>
            ((basic_istream<unsigned_short,std::char_traits<unsigned_short>> *)(param_2 + 0xa0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140096b07
//==========================================================================
void `CAttributeStore::SaveProfileSettings'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  std::
  basic_ostringstream<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
  ::_vbase_destructor_
            ((basic_ostringstream<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
              *)(param_2 + 0xa0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140096b19
//==========================================================================
void `CAttributeStore::SaveProfileSettings'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 1) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffe;
    std::basic_ios<unsigned_short,std::char_traits<unsigned_short>>::
    ~basic_ios<unsigned_short,std::char_traits<unsigned_short>>
              ((basic_ios<unsigned_short,std::char_traits<unsigned_short>> *)(param_2 + 0x128));
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140096b50
//==========================================================================
void `CAttributeStore::SaveProfileSettings'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  std::basic_ostream<unsigned_short,std::char_traits<unsigned_short>>::
  ~basic_ostream<unsigned_short,std::char_traits<unsigned_short>>
            ((basic_ostream<unsigned_short,std::char_traits<unsigned_short>> *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$6(undefined8 param_1, longlong param_2)
// address 140096b66
//==========================================================================
void `CAttributeStore::SaveProfileSettings'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  std::basic_streambuf<unsigned_short,std::char_traits<unsigned_short>>::
  ~basic_streambuf<unsigned_short,std::char_traits<unsigned_short>>
            (*(basic_streambuf<unsigned_short,std::char_traits<unsigned_short>> **)(param_2 + 0x78)
            );
  return;
}

//==========================================================================
// undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 140096b78
//==========================================================================
void `CAttributeStore::SaveProfileSettings'::__l1::dtor_8(undefined8 param_1,longlong param_2)

{
  std::
  basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
  ::
  ~basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
            ((basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
              *)(param_2 + 0x1b8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$10(undefined8 param_1, longlong param_2)
// address 140096b8a
//==========================================================================
void `CAttributeStore::SaveProfileSettings'::__l1::dtor_10(undefined8 param_1,longlong param_2)

{
  std::
  basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
  ::
  ~basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
            ((basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
              *)(param_2 + 0x1e0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$11(undefined8 param_1, longlong param_2)
// address 140096b9c
//==========================================================================
void `CAttributeStore::SaveProfileSettings'::__l1::dtor_11(undefined8 param_1,longlong param_2)

{
  std::
  basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
  ::
  ~basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
            ((basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
              *)(param_2 + 0x208));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140096bc0
//==========================================================================
void `std::
     basic_stringbuf<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
     ::
     basic_stringbuf<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>'
     ::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  std::basic_streambuf<unsigned_short,std::char_traits<unsigned_short>>::
  ~basic_streambuf<unsigned_short,std::char_traits<unsigned_short>>
            (*(basic_streambuf<unsigned_short,std::char_traits<unsigned_short>> **)(param_2 + 0x40)
            );
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140096be4
//==========================================================================
void `std::basic_streambuf<unsigned_short,std::char_traits<unsigned_short>>::
     basic_streambuf<unsigned_short,std::char_traits<unsigned_short>>'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  std::_Mutex::~_Mutex((_Mutex *)(*(longlong *)(param_2 + 0x40) + 8));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 140096c0c
//==========================================================================
void `std::
     _Tree<std::_Tmap_traits<int,CExtendedAttribute,std::less<int>,std::allocator<std::pair<int_const_,CExtendedAttribute>>,0>>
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
// address 140096c32
//==========================================================================
void `std::_Locinfo::_Locinfo'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  std::_Lockit::~_Lockit(*(_Lockit **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140096c44
//==========================================================================
void `std::_Locinfo::_Locinfo'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  std::basic_string<char,std::char_traits<char>,std::allocator<char>>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>> *)
             (*(longlong *)(param_2 + 0x40) + 8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140096c5a
//==========================================================================
void `std::_Locinfo::_Locinfo'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  std::basic_string<char,std::char_traits<char>,std::allocator<char>>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>> *)
             (*(longlong *)(param_2 + 0x40) + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140096c70
//==========================================================================
void `std::_Locinfo::_Locinfo'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  std::basic_string<char,std::char_traits<char>,std::allocator<char>>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>> *)
             (*(longlong *)(param_2 + 0x40) + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 140096c86
//==========================================================================
void `std::_Locinfo::_Locinfo'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  std::basic_string<char,std::char_traits<char>,std::allocator<char>>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>> *)
             (*(longlong *)(param_2 + 0x40) + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140096cdc
//==========================================================================
void `std::ios_base::failure::failure'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140096ce3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  exception::~exception(*(exception **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 140096cf5
//==========================================================================
undefined *
`std::basic_string<char,std::char_traits<char>,std::allocator<char>>::_Copy'::__l1::catch_1
          (undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  void *pvVar2;
  __uint64 _Var3;
  
  lVar1 = *(longlong *)(param_2 + 0x98);
  *(longlong *)(param_2 + 0x98) = lVar1;
  _Var3 = lVar1 + 1;
  if ((_Var3 != 0) && (0xffffffffffffffff / _Var3 == 0)) {
    std::bad_alloc::bad_alloc((bad_alloc *)(param_2 + 0x40),(char *)0x0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)(param_2 + 0x40),(ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  pvVar2 = operator_new(_Var3);
  *(void **)(param_2 + 0xa8) = pvVar2;
  return &DAT_140008c04;
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 140096d61
//==========================================================================
void `std::basic_string<char,std::char_traits<char>,std::allocator<char>>::_Copy'::__l1::
     catch_0(undefined8 param_1,longlong param_2)

{
  std::basic_string<char,std::char_traits<char>,std::allocator<char>>::_Tidy
            (*(basic_string<char,std::char_traits<char>,std::allocator<char>> **)
              (param_2 + 0x90),true,0);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 140096d8f
//==========================================================================
undefined *
`std::
basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
::_Copy'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  void *pvVar2;
  ulonglong uVar3;
  
  lVar1 = *(longlong *)(param_2 + 0x98);
  *(longlong *)(param_2 + 0x98) = lVar1;
  uVar3 = lVar1 + 1;
  if ((uVar3 != 0) && (0xffffffffffffffff / uVar3 < 2)) {
    std::bad_alloc::bad_alloc((bad_alloc *)(param_2 + 0x40),(char *)0x0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)(param_2 + 0x40),(ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  pvVar2 = operator_new(uVar3 * 2);
  *(void **)(param_2 + 0xa8) = pvVar2;
  return &DAT_140009250;
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 140096dfe
//==========================================================================
void `std::
     basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
     ::_Copy'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  std::
  basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
  ::_Tidy(*(basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
            **)(param_2 + 0x90),true,0);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
