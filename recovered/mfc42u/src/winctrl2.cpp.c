// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): winctrl2.cpp
// Functions: 11
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall s_alloc''(void)
// address 180001190
//==========================================================================
void `dynamic_initializer_for_'CTempImageList::s_alloc__(void)

{
  CFixedAlloc::CFixedAlloc(&CTempImageList::s_alloc,0x10,0x40);
  atexit(`dynamic_atexit_destructor_for_'CTempImageList::s_alloc__);
  return;
}

//==========================================================================
// undefined __fastcall s_alloc''(void)
// address 1800011c0
//==========================================================================
void `dynamic_atexit_destructor_for_'CTempImageList::s_alloc__(void)

{
  CFixedAlloc::~CFixedAlloc(&CTempImageList::s_alloc);
  return;
}

//==========================================================================
// int __thiscall OnChildNotify(CHeaderCtrl * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4)
// address 18001e440
//==========================================================================
/* protected: virtual int __cdecl CHeaderCtrl::OnChildNotify(unsigned int,unsigned
   __int64,__int64,__int64 * __ptr64) __ptr64 */

int __thiscall
CHeaderCtrl::OnChildNotify
          (CHeaderCtrl *this,uint param_1,__uint64 param_2,__int64 param_3,__int64 *param_4)

{
  int iVar1;
  
                    /* 0x1e440  4745   */
  if (param_1 == 0x2b) {
    (*(code *)__guard_dispatch_icall_fptr)(this,param_3);
    return 1;
  }
  iVar1 = CWnd::OnChildNotify((CWnd *)this,param_1,param_2,param_3,param_4);
  return iVar1;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021c8a
//==========================================================================
void `CTreeCtrl::GetItemText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    CString::~CString(*(CString **)(param_2 + 0x88));
  }
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180022171
//==========================================================================
undefined * `CImageList::~CImageList'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return &DAT_18000d387;
}

//==========================================================================
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18004cf2a
//==========================================================================
void `CListCtrl::CreateDragImage'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  (*(code *)__guard_dispatch_icall_fptr)();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18004cfea
//==========================================================================
void `CTreeCtrl::CreateDragImage'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  (*(code *)__guard_dispatch_icall_fptr)();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18004d2f0
//==========================================================================
void `CDragListBox::DrawSingle'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CRgn::~CRgn((CRgn *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18004d458
//==========================================================================
void `CDragListBox::Dropped'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18004d84f
//==========================================================================
void `CListCtrl::GetItemText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    CString::~CString(*(CString **)(param_2 + 0x88));
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18004dcdd
//==========================================================================
void `CStatusBarCtrl::GetText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    CString::~CString(*(CString **)(param_2 + 0x48));
  }
  return;
}
