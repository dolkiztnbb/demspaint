// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): AppletStatusBar.lib.cpp
// Functions: 18
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140096ff4
//==========================================================================
void `CStatBar::Create'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            ((vector<double,std::allocator<double>> *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a2e8
//==========================================================================
void `CAppletStatusBar::SetIndicators'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  PANELPROPERTIES::~PANELPROPERTIES((PANELPROPERTIES *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009a2fa
//==========================================================================
void `CAppletStatusBar::SetIndicators'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            ((vector<double,std::allocator<double>> *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 14009a30c
//==========================================================================
void `std::vector<PANELPROPERTIES,std::allocator<PANELPROPERTIES>>::reserve'::__l1::catch_0
               (allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
                *param_1,longlong param_2,__uint64 param_3)

{
  std::
  allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
  ::deallocate(param_1,*(_Node **)(param_2 + 0x78),param_3);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 14009a332
//==========================================================================
void `std::vector<int,std::allocator<int>>::reserve'::__l1::catch_0
               (allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
                *param_1,longlong param_2,__uint64 param_3)

{
  std::
  allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
  ::deallocate(param_1,*(_Node **)(param_2 + 0x68),param_3);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$3(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2)
// address 14009a358
//==========================================================================
void `std::vector<PANELPROPERTIES,std::allocator<PANELPROPERTIES>>::_Insert_n'::__l1::catch_3
               (allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
                *param_1,longlong param_2)

{
  PANELPROPERTIES *pPVar1;
  
  pPVar1 = *(PANELPROPERTIES **)(param_2 + 0xd0);
  std::vector<PANELPROPERTIES,std::allocator<PANELPROPERTIES>>::_Destroy
            ((vector<PANELPROPERTIES,std::allocator<PANELPROPERTIES>> *)param_1,
             *(PANELPROPERTIES **)(param_2 + 0xe0),pPVar1);
  std::
  allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
  ::deallocate(param_1,*(_Node **)(param_2 + 0xe0),(__uint64)pPVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$4(vector<PANELPROPERTIES,std::allocator<PANELPROPERTIES>> * param_1, longlong param_2)
// address 14009a38e
//==========================================================================
void `std::vector<PANELPROPERTIES,std::allocator<PANELPROPERTIES>>::_Insert_n'::__l1::catch_4
               (vector<PANELPROPERTIES,std::allocator<PANELPROPERTIES>> *param_1,longlong param_2)

{
  std::vector<PANELPROPERTIES,std::allocator<PANELPROPERTIES>>::_Destroy
            (param_1,(PANELPROPERTIES *)(*(longlong *)(param_2 + 0xd8) + 0x40),
             (PANELPROPERTIES *)(*(longlong *)(*(longlong *)(param_2 + 0xd0) + 0x10) + 0x40));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a3ca
//==========================================================================
void `std::vector<PANELPROPERTIES,std::allocator<PANELPROPERTIES>>::_Insert_n'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  PANELPROPERTIES::~PANELPROPERTIES((PANELPROPERTIES *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009a3dc
//==========================================================================
void `std::vector<PANELPROPERTIES,std::allocator<PANELPROPERTIES>>::_Insert_n'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            ((vector<double,std::allocator<double>> *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 14009a3f2
//==========================================================================
void `std::vector<int,std::allocator<int>>::_Insert_n'::__l1::catch_0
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
// address 14009a415
//==========================================================================
void `std::vector<int,std::allocator<int>>::_Insert_n'::__l1::catch_1(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 14009a432
//==========================================================================
void `std::
     _Uninit_fill_n<PANELPROPERTIES_*,unsigned__int64,PANELPROPERTIES,std::allocator<PANELPROPERTIES>>'
     ::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  PANELPROPERTIES *this;
  
  for (this = *(PANELPROPERTIES **)(param_2 + 0x68); this != *(PANELPROPERTIES **)(param_2 + 0x50);
      this = this + 0x40) {
    PANELPROPERTIES::~PANELPROPERTIES(this);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a468
//==========================================================================
void `std::
     _Uninit_fill_n<PANELPROPERTIES_*,unsigned__int64,PANELPROPERTIES,std::allocator<PANELPROPERTIES>>'
     ::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            (*(vector<double,std::allocator<double>> **)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009a47a
//==========================================================================
void `std::
     _Uninit_fill_n<PANELPROPERTIES_*,unsigned__int64,PANELPROPERTIES,std::allocator<PANELPROPERTIES>>'
     ::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            ((vector<double,std::allocator<double>> *)(*(longlong *)(param_2 + 0x58) + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 14009a490
//==========================================================================
void `std::
     _Uninit_copy<std::_Vector_iterator<PANELPROPERTIES,std::allocator<PANELPROPERTIES>>,PANELPROPERTIES_*,std::allocator<PANELPROPERTIES>>'
     ::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  PANELPROPERTIES *this;
  
  for (this = *(PANELPROPERTIES **)(param_2 + 0x68); this != *(PANELPROPERTIES **)(param_2 + 0x60);
      this = this + 0x40) {
    PANELPROPERTIES::~PANELPROPERTIES(this);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a4c6
//==========================================================================
void `std::_Uninit_copy<PANELPROPERTIES_*,PANELPROPERTIES_*,std::allocator<PANELPROPERTIES>>'::__l1
     ::dtor_0(undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            (*(vector<double,std::allocator<double>> **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009a4d8
//==========================================================================
void `std::_Uninit_copy<PANELPROPERTIES_*,PANELPROPERTIES_*,std::allocator<PANELPROPERTIES>>'::__l1
     ::dtor_1(undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            ((vector<double,std::allocator<double>> *)(*(longlong *)(param_2 + 0x50) + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 14009a4ee
//==========================================================================
void `std::_Uninit_copy<PANELPROPERTIES_*,PANELPROPERTIES_*,std::allocator<PANELPROPERTIES>>'::__l1
     ::catch_2(undefined8 param_1,longlong param_2)

{
  PANELPROPERTIES *this;
  
  for (this = *(PANELPROPERTIES **)(param_2 + 0x68); this != *(PANELPROPERTIES **)(param_2 + 0x60);
      this = this + 0x40) {
    PANELPROPERTIES::~PANELPROPERTIES(this);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
