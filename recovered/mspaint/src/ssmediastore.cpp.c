// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): ssmediastore.cpp
// Functions: 6
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140099f2f
//==========================================================================
void `CSSMediaStore::AddMedia'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  std::
  list<CPaintToolManager::OPERATION_RECORD,std::allocator<CPaintToolManager::OPERATION_RECORD>>::
  ~list<CPaintToolManager::OPERATION_RECORD,std::allocator<CPaintToolManager::OPERATION_RECORD>>
            ((list<CPaintToolManager::OPERATION_RECORD,std::allocator<CPaintToolManager::OPERATION_RECORD>>
              *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140099f41
//==========================================================================
void `CSSMediaStore::AddMedia'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  std::
  list<CPaintToolManager::OPERATION_RECORD,std::allocator<CPaintToolManager::OPERATION_RECORD>>::
  ~list<CPaintToolManager::OPERATION_RECORD,std::allocator<CPaintToolManager::OPERATION_RECORD>>
            ((list<CPaintToolManager::OPERATION_RECORD,std::allocator<CPaintToolManager::OPERATION_RECORD>>
              *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140099f53
//==========================================================================
void `CSSMediaStore::AddMedia'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  std::
  pair<int_const_,std::list<SKELETAL_STROKE_MEDIA_PARAM**,std::allocator<SKELETAL_STROKE_MEDIA_PARAM**>>>
  ::
  ~pair<int_const_,std::list<SKELETAL_STROKE_MEDIA_PARAM**,std::allocator<SKELETAL_STROKE_MEDIA_PARAM**>>>
            ((pair<int_const_,std::list<SKELETAL_STROKE_MEDIA_PARAM**,std::allocator<SKELETAL_STROKE_MEDIA_PARAM**>>>
              *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 140099f65
//==========================================================================
void `std::list<SKELETAL_STROKE_MEDIA_PARAM_*,std::allocator<SKELETAL_STROKE_MEDIA_PARAM_*>>::
     list<SKELETAL_STROKE_MEDIA_PARAM_*,std::allocator<SKELETAL_STROKE_MEDIA_PARAM_*>>'::__l1::
     catch_0(undefined8 param_1,longlong param_2)

{
  std::
  list<CPaintToolManager::OPERATION_RECORD,std::allocator<CPaintToolManager::OPERATION_RECORD>>::
  ~list<CPaintToolManager::OPERATION_RECORD,std::allocator<CPaintToolManager::OPERATION_RECORD>>
            (*(list<CPaintToolManager::OPERATION_RECORD,std::allocator<CPaintToolManager::OPERATION_RECORD>>
               **)(param_2 + 0x50));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$2(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 140099fb1
//==========================================================================
void `std::
     _Tree<std::_Tmap_traits<int,std::list<SKELETAL_STROKE_MEDIA_PARAM_*,std::allocator<SKELETAL_STROKE_MEDIA_PARAM_*>>,std::less<int>,std::allocator<std::pair<int_const_,std::list<SKELETAL_STROKE_MEDIA_PARAM_*,std::allocator<SKELETAL_STROKE_MEDIA_PARAM_*>>>>,0>>
     ::_Buynode'::__l1::catch_2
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
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 140099fd7
//==========================================================================
void `std::list<SKELETAL_STROKE_MEDIA_PARAM_*,std::allocator<SKELETAL_STROKE_MEDIA_PARAM_*>>::
     _Insert<std::list<SKELETAL_STROKE_MEDIA_PARAM_*,std::allocator<SKELETAL_STROKE_MEDIA_PARAM_*>>::const_iterator>'
     ::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar4 = *(longlong **)(param_2 + 0x78);
  if (plVar4 != *(longlong **)(param_2 + 0x70)) {
    lVar1 = *(longlong *)(param_2 + 0x68);
    lVar2 = *(longlong *)(param_2 + 0x60);
    do {
      plVar3 = *(longlong **)(lVar1 + 8);
      if (plVar3 != *(longlong **)(lVar2 + 8)) {
        *(longlong *)plVar3[1] = *plVar3;
        *(longlong *)(*plVar3 + 8) = plVar3[1];
        operator_delete(plVar3);
        plVar3 = (longlong *)(lVar2 + 0x10);
        *plVar3 = *plVar3 + -1;
      }
      plVar4 = (longlong *)*plVar4;
    } while (plVar4 != (longlong *)*(longlong *)(param_2 + 0x70));
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
