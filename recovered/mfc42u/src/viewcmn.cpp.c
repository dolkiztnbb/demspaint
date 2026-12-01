// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): viewcmn.cpp
// Functions: 4
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __thiscall RemoveImageList(CTreeView * this, int param_1)
// address 180002bb0
//==========================================================================
/* protected: void __cdecl CTreeView::RemoveImageList(int) __ptr64 */

void __thiscall CTreeView::RemoveImageList(CTreeView *this,int param_1)

{
  _IMAGELIST *p_Var1;
  CImageList *pCVar2;
  
                    /* 0x2bb0  5955   */
  p_Var1 = (_IMAGELIST *)SendMessageW(*(HWND *)(this + 0x40),0x1108,(longlong)param_1,0);
  pCVar2 = CImageList::FromHandlePermanent(p_Var1);
  if (pCVar2 != (CImageList *)0x0) {
    SendMessageW(*(HWND *)(this + 0x40),0x1109,(longlong)param_1,0);
  }
  return;
}

//==========================================================================
// int __thiscall OnChildNotify(CListView * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4)
// address 1800122d0
//==========================================================================
/* protected: virtual int __cdecl CListView::OnChildNotify(unsigned int,unsigned
   __int64,__int64,__int64 * __ptr64) __ptr64 */

int __thiscall
CListView::OnChildNotify
          (CListView *this,uint param_1,__uint64 param_2,__int64 param_3,__int64 *param_4)

{
  int iVar1;
  
                    /* 0x122d0  4748   */
  if (param_1 == 0x2b) {
    (*(code *)__guard_dispatch_icall_fptr)(this,param_3);
    return 1;
  }
  iVar1 = CWnd::OnChildNotify((CWnd *)this,param_1,param_2,param_3,param_4);
  return iVar1;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006d252
//==========================================================================
void `CListView::CreateObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006d2a2
//==========================================================================
void `CTreeView::CreateObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x40));
  return;
}
