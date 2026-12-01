#include "recovered.h"
// original compilation unit: bardock.cpp
// void __thiscall ~CDockBar(CDockBar * this)
// address 180013d80
void self_245(CDockBar * p0) {
  CObject *__ext_pCVar1;
  int iVar2;
  
                    /* 0x13d80  856   */
  *(uint8_t ***)p0 = __ext__vftable_;
  for (iVar2 = 0; (int64_t)iVar2 < *(int64_t *)(p0 + 0xe8); iVar2 = iVar2 + 1) {
    __ext_pCVar1 = __ext_CObArray_GetAt((CObArray *)(p0 + 0xd8),(int64_t)iVar2);
    if (((CObject *)0xffff < __ext_pCVar1) && (*(CDockBar **)(__ext_pCVar1 + 0xc0) == p0)) {
      *(uint64_t *)(__ext_pCVar1 + 0xc0) = 0;
    }
  }
  __ext_CPtrArray_CPtrArray((CPtrArray *)(p0 + 0xd8));
  __ext_CControlBar_CControlBar((CControlBar *)p0);
  return;
}
// CSize __thiscall CalcFixedLayout(CDockBar * this, int param_1, int param_2)
// address 180014950
int * param_2_78(CDockBar * p0, int p1, int p2) {
  int64_t lVar1;
  uint8_t __ext_BVar2;
  int iVar3;
  int iVar4;
  CObject *__ext_pCVar5;
  void **__ext_ppvVar6;
  CFrameWnd *__ext_pCVar7;
  uint32_t __ext_in_register_00000014;
  int *__ext_piVar8;
  int iVar9;
  int iVar10;
  int __ext_in_R9D;
  int iVar11;
  uint8_t __ext_auStack_e8 [48];
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int __ext_iStack_a4;
  int local_a0;
  HDWP local_98 [5];
  tagRECT local_70;
  tagRECT local_60;
  tagRECT local_50;
  uint64_t local_40;
  
                    /* 0x14950  1721   */
  __ext_piVar8 = (int *)CONCAT44(__ext_in_register_00000014,p1);
  local_40 = __ext___security_cookie ^ (uint64_t)__ext_auStack_e8;
  local_b0 = __ext_in_R9D;
  local_a0 = p2;
  __ext_CControlBar_CalcFixedLayout((CControlBar *)p0,p1,p2);
  __ext_BVar2 = __ext_IsRectEmpty((RECT *)(p0 + 0x104));
  if (__ext_BVar2 == 0) {
    iVar11 = *(int *)(p0 + 0x10c) - ((RECT *)(p0 + 0x104))->left;
    local_ac = *(int *)(p0 + 0x110) - *(int *)(p0 + 0x108);
  }
  else {
    __ext_pCVar7 = __ext_CWnd_GetParentFrame((CWnd *)p0);
    __ext_GetClientRect(*(void * *)(__ext_pCVar7 + 0x40),&local_60);
    local_ac = local_60.bottom - local_60.top;
    iVar11 = local_60.right - local_60.left;
  }
  if (*(int *)(p0 + 0x100) == 0) {
    local_98[0] = __ext_BeginDeferWindowPos(*(int *)(p0 + 0xe8));
  }
  else {
    local_98[0] = (HDWP)0x0;
  }
  local_b4 = 0;
  iVar10 = -__ext_DAT_180149310;
  iVar9 = -__ext_DAT_180149314;
  local_b8 = 0;
  iVar4 = local_b4;
  do {
    if (*(int64_t *)(p0 + 0xe8) <= (int64_t)local_b4) {
      if ((*(int *)(p0 + 0x100) == 0) && (local_98[0] != (HDWP)0x0)) {
        __ext_EndDeferWindowPos(local_98[0]);
      }
      __ext_SetRectEmpty(&local_50);
      __ext_CControlBar_CalcInsideRect((CControlBar *)p0,(CRect *)&local_50,__ext_in_R9D);
      if (((local_a0 == 0) || (__ext_in_R9D == 0)) && (*__ext_piVar8 != 0)) {
        *__ext_piVar8 = *__ext_piVar8 + (local_50.left - local_50.right);
      }
      if (((local_a0 == 0) || (__ext_in_R9D != 0)) && (__ext_piVar8[1] != 0)) {
        __ext_piVar8[1] = (__ext_piVar8[1] - local_50.bottom) + local_50.top;
      }
      return __ext_piVar8;
    }
    __ext_pCVar5 = __ext_CObArray_GetAt((CObArray *)(p0 + 0xd8),(int64_t)local_b4);
    if (__ext_pCVar5 < (CObject *)0x10000) {
      __ext_pCVar5 = (CObject *)0x0;
    }
    __ext_ppvVar6 = __ext_CPtrArray_ElementAt((CPtrArray *)(p0 + 0xd8),(int64_t)local_b4);
    if (__ext_pCVar5 == (CObject *)0x0) {
      if (*__ext_ppvVar6 == (void *)0x0) {
LAB_180014a52:
        if (iVar4 != 0) {
          iVar3 = *__ext_piVar8;
          if (local_b0 == 0) {
            iVar10 = (iVar10 - __ext_DAT_180149310) + iVar4;
            if (iVar3 <= iVar10) {
              iVar3 = iVar10;
            }
            *__ext_piVar8 = iVar3;
            iVar4 = __ext_piVar8[1];
            if (__ext_piVar8[1] <= iVar9) {
              iVar4 = iVar9;
            }
            __ext_piVar8[1] = iVar4;
            iVar9 = -__ext_DAT_180149314;
            iVar4 = 0;
          }
          else {
            iVar9 = (iVar9 - __ext_DAT_180149314) + iVar4;
            if (iVar3 <= iVar10) {
              iVar3 = iVar10;
            }
            *__ext_piVar8 = iVar3;
            iVar4 = __ext_piVar8[1];
            if (__ext_piVar8[1] <= iVar9) {
              iVar4 = iVar9;
            }
            __ext_piVar8[1] = iVar4;
            iVar10 = -__ext_DAT_180149310;
            iVar4 = 0;
          }
        }
      }
    }
    else {
      iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar5);
      if (iVar3 == 0) {
LAB_1800265aa:
        if (local_b8 != 0) goto LAB_180014a5f;
      }
      else {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar5,&local_a8);
        local_70.right = iVar10 + local_a8;
        local_70.bottom = __ext_iStack_a4 + iVar9;
        local_70.left = iVar10;
        local_70.top = iVar9;
        __ext_GetWindowRect(*(void * *)(__ext_pCVar5 + 0x40),&local_60);
        __ext__ScreenToClient_CWnd__QEBAXPEAUtagRECT___Z((void *)p0,(LPPOINT)&local_60);
        if (local_b0 == 0) {
          if ((local_70.top < local_60.top) && (*(int *)(p0 + 0xd0) == 0)) {
            __ext_OffsetRect(&local_70,0,local_60.top - local_70.top);
          }
          if ((local_ac < local_70.bottom) && (*(int *)(p0 + 0xd0) == 0)) {
            iVar3 = (local_ac - local_70.bottom) + local_70.top + __ext_DAT_180149314;
            if (iVar3 <= iVar9) {
              iVar3 = iVar9;
            }
            __ext_OffsetRect(&local_70,0,iVar3 - local_70.top);
          }
          if (local_b8 == 0) {
            if (((local_ac - __ext_DAT_180149314 <= local_70.top) && (0 < local_b4)) &&
               (__ext_ppvVar6 = __ext_CPtrArray_ElementAt((CPtrArray *)(p0 + 0xd8),(int64_t)local_b4 + -1),
               *__ext_ppvVar6 != (void *)0x0)) goto LAB_180026451;
          }
          else {
            local_b8 = 0;
            __ext_OffsetRect(&local_70,0,-(__ext_DAT_180149314 + local_70.top));
          }
          __ext_BVar2 = __ext_EqualRect(&local_70,&local_60);
          if (__ext_BVar2 == 0) {
            if ((*(int *)(p0 + 0x100) == 0) && (((uint8_t)__ext_pCVar5[0xac] & 1) == 0)) {
              lVar1 = *(int64_t *)(__ext_pCVar5 + 200);
              *(uint64_t *)(lVar1 + 0xac) = CONCAT44(local_70.top,local_70.left);
              *(uint64_t *)(lVar1 + 0xb4) = CONCAT44(local_70.bottom,local_70.right);
            }
            __ext_AfxRepositionWindow((AFX_SIZEPARENTPARAMS *)local_98,*(uint8_t **)(__ext_pCVar5 + 0x40),
                                &local_70);
          }
          iVar9 = (local_70.top - __ext_DAT_180149314) + __ext_iStack_a4;
          if (iVar4 <= local_a8) {
            iVar4 = local_a8;
            goto LAB_1800265aa;
          }
        }
        else {
          if ((local_70.left < local_60.left) && (*(int *)(p0 + 0xd0) == 0)) {
            __ext_OffsetRect(&local_70,local_60.left - local_70.left,0);
          }
          if ((iVar11 < local_70.right) && (*(int *)(p0 + 0xd0) == 0)) {
            iVar3 = (iVar11 - local_70.right) + __ext_DAT_180149310 + local_70.left;
            if (iVar3 <= iVar10) {
              iVar3 = iVar10;
            }
            __ext_OffsetRect(&local_70,iVar3 - local_70.left,0);
          }
          if (local_b8 == 0) {
            if (((iVar11 - __ext_DAT_180149310 <= local_70.left) && (0 < local_b4)) &&
               (__ext_ppvVar6 = __ext_CPtrArray_ElementAt((CPtrArray *)(p0 + 0xd8),(int64_t)local_b4 + -1),
               *__ext_ppvVar6 != (void *)0x0)) {
LAB_180026451:
              __ext_CPtrArray_InsertAt((CPtrArray *)(p0 + 0xd8),(int64_t)local_b4,(void *)0x0,1);
              local_b8 = 1;
              goto LAB_180014a52;
            }
          }
          else {
            local_b8 = 0;
            __ext_OffsetRect(&local_70,-(__ext_DAT_180149310 + local_70.left),0);
          }
          __ext_BVar2 = __ext_EqualRect(&local_70,&local_60);
          if (__ext_BVar2 == 0) {
            if ((*(int *)(p0 + 0x100) == 0) && (((uint8_t)__ext_pCVar5[0xac] & 1) == 0)) {
              lVar1 = *(int64_t *)(__ext_pCVar5 + 200);
              *(uint64_t *)(lVar1 + 0xac) = CONCAT44(local_70.top,local_70.left);
              *(uint64_t *)(lVar1 + 0xb4) = CONCAT44(local_70.bottom,local_70.right);
            }
            __ext_AfxRepositionWindow((AFX_SIZEPARENTPARAMS *)local_98,*(uint8_t **)(__ext_pCVar5 + 0x40),
                                &local_70);
          }
          iVar10 = (local_a8 - __ext_DAT_180149310) + local_70.left;
          if (iVar4 <= __ext_iStack_a4) {
            iVar4 = __ext_iStack_a4;
          }
        }
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar5);
    }
LAB_180014a5f:
    local_b4 = local_b4 + 1;
    __ext_in_R9D = local_b0;
  } while( true );
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022251
void param_2_225(uint64_t p0, int64_t p1) {
  __ext_CControlBar_CControlBar(*(CControlBar **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180022263
void param_2_226(uint64_t p0, int64_t p1) {
  __ext_CPtrArray_CPtrArray((CPtrArray *)(*(int64_t *)(p1 + 0x40) + 0xd8));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180043688
void param_2_582(uint64_t p0, int64_t p1) {
  __ext_CMiniFrameWnd_CMiniFrameWnd(*(CMiniFrameWnd **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800439d7
void param_2_585(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x70));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180043a22
void param_2_586(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800444a0
void param_2_590(uint64_t p0, int64_t p1) {
  __ext_CPaintDC_CPaintDC((CPaintDC *)(p1 + 0x30));
  return;
}