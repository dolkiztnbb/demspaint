#include "recovered.h"
// original compilation unit: viewcmn.cpp
// void __thiscall RemoveImageList(CTreeView * this, int param_1)
// address 180002bb0
void param_1_15(CTreeView * p0, int p1) {
  uint8_t *__ext_p_Var1;
  CImageList *__ext_pCVar2;
  
                    /* 0x2bb0  5955   */
  __ext_p_Var1 = (uint8_t *)__ext_SendMessageW(*(void * *)(p0 + 0x40),0x1108,(int64_t)p1,0);
  __ext_pCVar2 = __ext_CImageList_FromHandlePermanent(__ext_p_Var1);
  if (__ext_pCVar2 != (CImageList *)0x0) {
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1109,(int64_t)p1,0);
  }
  return;
}
// int __thiscall OnChildNotify(CListView * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4)
// address 1800122d0
int param_4_32(CListView * p0, uint32_t p1, uint64_t p2, int64_t p3, int64_t * p4) {
  int iVar1;
  
                    /* 0x122d0  4748   */
  if (p1 == 0x2b) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3);
    return 1;
  }
  iVar1 = __ext_CWnd_OnChildNotify((CWnd *)p0,p1,p2,p3,p4);
  return iVar1;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006d252
void param_2_980(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006d2a2
void param_2_981(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x40));
  return;
}