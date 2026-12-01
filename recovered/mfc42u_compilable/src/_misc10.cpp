#include "recovered.h"
// original compilation unit: _misc10.cpp
// void * __thiscall `vector_deleting_destructor'(CMiniDockFrameWnd * this, uint param_1)
// address 180043780
void * param_1_574(CMiniDockFrameWnd * p0, uint32_t p1) {
  ~CMiniDockFrameWnd(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// __int64 __thiscall Add(CPtrArray * this, void * param_1)
// address 1800437c0
int64_t param_1_575(CPtrArray * p0, void * p1) {
  int64_t __ext__Var1;
  
                    /* 0x437c0  1323   */
  __ext__Var1 = *(int64_t *)(p0 + 0x10);
  __ext_SetAtGrow(p0,__ext__Var1,p1);
  return __ext__Var1;
}
// int __thiscall AppendMenuW(CMenu * this, uint param_1, __uint64 param_2, ushort * param_3)
// address 1800437f0
int param_3_144(CMenu * p0, uint32_t p1, uint64_t p2, uint16_t * p3) {
  uint8_t __ext_BVar1;
  
                    /* 0x437f0  1628   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800437f4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::AppendMenuW(*(void * *)(p0 + 8),p1,p2,(uint16_t *)p3);
  return __ext_BVar1;
}
// int __thiscall Create(CMiniDockFrameWnd * this, CWnd * param_1, ulong param_2)
// address 180043810
int param_2_584(CMiniDockFrameWnd * p0, CWnd * p1, uint32_t p2) {
  int iVar1;
  void * __ext_pHVar2;
  CMenu *__ext_pCVar3;
  uint32_t uVar4;
  uint16_t * __ext_lpBuffer;
  int cchBufferMax;
  uint16_t * local_res8;
  
                    /* 0x43810  2114   */
  *(uint32_t *)(p0 + 0x138) = 1;
  cchBufferMax = -0x7feb6bb0;
  iVar1 = __ext_CMiniFrameWnd_CreateEx
                    ((CMiniFrameWnd *)p0,0,(uint16_t *)0x0,__mk_addr_of(__ext_afxChNil),
                     ~(p2 << 9) & 0x800 | 0x80c83300,(tagRECT *)__mk_addr_of(__ext_CFrameWnd_rectDefault),p1
                     ,0);
  if (iVar1 == 0) {
    *(uint32_t *)(p0 + 0x138) = 0;
    uVar4 = 0;
  }
  else {
    __ext_pHVar2 = __ext_GetSystemMenu(*(void * *)(p0 + 0x40),0);
    __ext_pCVar3 = __ext_CMenu_FromHandle(__ext_pHVar2);
    __ext_DeleteMenu(*(void * *)(__ext_pCVar3 + 8),0xf000,0);
    __ext_DeleteMenu(*(void * *)(__ext_pCVar3 + 8),0xf020,0);
    __ext_DeleteMenu(*(void * *)(__ext_pCVar3 + 8),0xf030,0);
    __ext_lpBuffer = (uint16_t *)0x0;
    __ext_DeleteMenu(*(void * *)(__ext_pCVar3 + 8),0xf120,0);
    local_res8 = (uint16_t *)__ext__afxPchNil;
    iVar1 = __ext__LoadStringW_CString__QEAAHI_Z((void *)&local_res8,0xf011,__ext_lpBuffer,cchBufferMax);
    if (iVar1 != 0) {
      __ext_DeleteMenu(*(void * *)(__ext_pCVar3 + 8),0xf060,0);
      __ext_AppendMenuW(*(void * *)(__ext_pCVar3 + 8),0,0xf060,local_res8);
    }
    iVar1 = __ext_CDockBar_Create((CDockBar *)(p0 + 0x168),p1,
                             (-(uint32_t)((p2 & 0x5000) != 0) & 0xfffff000) + 0x2000 |
                             p2 & 0x40 | 0x50000000,0xe81f);
    if (iVar1 != 0) {
      __ext_CWnd_SetParent((CWnd *)(p0 + 0x168),(CWnd *)p0);
    }
    *(uint32_t *)(p0 + 0x138) = 0;
    __ext_CString_CString((CString *)&local_res8);
    uVar4 = (uint32_t)(iVar1 != 0);
  }
  return uVar4;
}
// CObject * __cdecl CreateObject(void)
// address 1800439f0
CObject * CMiniDockFrameWnd_CreateObject(void) {
  CMiniDockFrameWnd *self;
  CObject *__ext_pCVar1;
  
                    /* 0x439f0  2232   */
  self = __ext_operator_new(0x280);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (CMiniDockFrameWnd *)0x0) {
    __ext_pCVar1 = (CObject *)CMiniDockFrameWnd(self);
  }
  return __ext_pCVar1;
}
// int __thiscall DeleteMenu(CMenu * this, uint param_1, uint param_2)
// address 180043a40
int param_2_587(CMenu * p0, uint32_t p1, uint32_t p2) {
  uint8_t __ext_BVar1;
  
                    /* 0x43a40  2426   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180043a44. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::DeleteMenu(*(void * *)(p0 + 8),p1,p2);
  return __ext_BVar1;
}
// void __thiscall DockControlBar(CDockBar * this, CControlBar * param_1, tagRECT * param_2)
// address 180043a60
void param_2_588(CDockBar * p0, CControlBar * p1, tagRECT * p2) {
  CDockBar *__ext_this_00;
  uint32_t uVar1;
  uint8_t bVar2;
  uint8_t __ext_BVar3;
  int iVar4;
  void * __ext_pHVar5;
  CWnd *__ext_pCVar6;
  CFrameWnd *__ext_pCVar7;
  int __ext_cx;
  uint32_t uVar8;
  uint32_t uVar9;
  int __ext_cy;
  int iVar10;
  uint8_t __ext_auStackY_2d8 [32];
  uint32_t uFlags;
  int local_288;
  int __ext_iStack_284;
  int __ext_iStack_280;
  int __ext_iStack_27c;
  tagRECT local_278;
  tagRECT local_268;
  uint16_t local_258 [264];
  uint64_t local_48;
  
                    /* 0x43a60  2496   */
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_2d8;
  __ext_GetWindowRect(*(void * *)(p1 + 0x40),&local_268);
  if (*(CDockBar **)(p1 + 0xc0) == p0) {
    if (p2 == (tagRECT *)0x0) {
      return;
    }
    __ext_BVar3 = __ext_EqualRect(&local_268,p2);
    if (__ext_BVar3 != 0) {
      return;
    }
  }
  iVar4 = *(int *)(p0 + 0xd0);
  if ((iVar4 != 0) && (((uint8_t)p1[0xb0] & 0x40) != 0)) {
    *(uint32_t *)(p0 + 0xac) = *(uint32_t *)(p0 + 0xac) | 0x40;
  }
  *(uint32_t *)(p0 + 0xac) = *(uint32_t *)(p0 + 0xac) & 0xfffffff9;
  uVar9 = *(uint32_t *)(p0 + 0xac);
  uVar8 = *(uint32_t *)(p1 + 0xac) & 6 | uVar9;
  *(uint32_t *)(p0 + 0xac) = uVar8;
  if ((uVar9 & 0x40) == 0) {
    __ext_CWnd_GetWindowTextW((CWnd *)p1,local_258,0x104);
    __ext_AfxSetWindowText(*(uint8_t **)(p0 + 0x40),local_258);
    uVar8 = *(uint32_t *)(p0 + 0xac);
    iVar4 = *(int *)(p0 + 0xd0);
  }
  iVar10 = 1;
  uVar9 = (uVar8 ^ *(uint32_t *)(p1 + 0xac)) & 0xf000 ^ *(uint32_t *)(p1 + 0xac);
  uVar1 = uVar9 | 0xf01;
  if (iVar4 == 0) {
    uVar1 = uVar9 & 0xfffffffe | 0xf00;
  }
  __ext_CControlBar_SetBarStyle(p1,uVar1);
  bVar2 = false;
  if ((*(CDockBar **)(p1 + 0xc0) != p0) &&
     (__ext_BVar3 = __ext_IsWindowVisible(*(void * *)(p1 + 0x40)), __ext_BVar3 != 0)) {
    __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z((void *)p1,(void *)0x0,0,0,0,0,0x97);
    bVar2 = true;
  }
  iVar4 = -1;
  if (p2 == (tagRECT *)0x0) {
    __ext_CPtrArray_SetAtGrow((CPtrArray *)(p0 + 0xd8),*(int64_t *)(p0 + 0xe8),p1);
    __ext_CPtrArray_SetAtGrow((CPtrArray *)(p0 + 0xd8),*(int64_t *)(p0 + 0xe8),(void *)0x0);
    local_278.top = -__ext_DAT_180149314;
    uFlags = 0x115;
    local_278.left = -__ext_DAT_180149310;
    __ext_cy = 0;
    __ext_cx = 0;
  }
  else {
    __ext_CopyRect(&local_278,p2);
    __ext__ScreenToClient_CWnd__QEBAXPEAUtagRECT___Z((void *)p0,(LPPOINT)&local_278);
    local_288 = local_278.left;
    __ext_iStack_284 = local_278.top;
    __ext_iStack_280 = local_278.right;
    __ext_iStack_27c = local_278.bottom;
    iVar4 = __ext_Insert(p0,p1,&local_288,
                   CONCAT44((local_278.bottom - local_278.top) / 2 + local_278.top,
                            (local_278.right - local_278.left) / 2 + local_278.left));
    __ext_cy = local_278.bottom - local_278.top;
    __ext_cx = local_278.right - local_278.left;
    uFlags = 0x114;
  }
  __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z
            ((void *)p1,(void *)0x0,local_278.left,local_278.top,__ext_cx,__ext_cy,uFlags);
  __ext_pHVar5 = __ext_GetParent(*(void * *)(p1 + 0x40));
  __ext_pCVar6 = __ext_CWnd_FromHandle(__ext_pHVar5);
  if (__ext_pCVar6 != (CWnd *)p0) {
    __ext_CWnd_SetParent((CWnd *)p1,(CWnd *)p0);
  }
  __ext_this_00 = *(CDockBar **)(p1 + 0xc0);
  if (__ext_this_00 == p0) {
    iVar10 = 0;
  }
  else {
    if (__ext_this_00 == (CDockBar *)0x0) goto LAB_180043d15;
    if ((*(int *)(p0 + 0xd0) == 0) || (*(int *)(__ext_this_00 + 0xd0) != 0)) {
      iVar10 = 0;
    }
    iVar4 = -1;
  }
  __ext_RemoveControlBar(__ext_this_00,p1,iVar4,iVar10);
LAB_180043d15:
  *(CDockBar **)(p1 + 0xc0) = p0;
  if (bVar2) {
    __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z((void *)p1,(void *)0x0,0,0,0,0,0x57);
  }
  __ext_RemovePlaceHolder(p0,p1);
  __ext_pCVar7 = __ext_CWnd_GetParentFrame((CWnd *)p0);
  if (__ext_pCVar7 == (CFrameWnd *)0x0) {
    __ext_pCVar7 = *(CFrameWnd **)(p0 + 0xb8);
  }
  *(uint32_t *)(__ext_pCVar7 + 0x148) = *(uint32_t *)(__ext_pCVar7 + 0x148) | 0xc;
  return;
}
// void __thiscall EnableDocking(CControlBar * this, ulong param_1)
// address 180043da0
void param_1_576(CControlBar * p0, uint32_t p1) {
  CDockContext *__ext_this_00;
  uint64_t uVar1;
  void * __ext_pHVar2;
  
                    /* 0x43da0  2643   */
  *(uint32_t *)(p0 + 0xb0) = p1;
  if (*(int64_t *)(p0 + 200) == 0) {
    __ext_this_00 = __ext_operator_new(200);
    uVar1 = 0;
    if (__ext_this_00 != (CDockContext *)0x0) {
      uVar1 = __ext_CDockContext_CDockContext(__ext_this_00,p0);
    }
    *(uint64_t *)(p0 + 200) = uVar1;
  }
  if (*(int64_t *)(p0 + 0x48) == 0) {
    __ext_pHVar2 = __ext_GetParent(*(void * *)(p0 + 0x40));
    *(void * *)(p0 + 0x48) = __ext_pHVar2;
  }
  return;
}
// int __thiscall FindBar(CDockBar * this, CControlBar * param_1, int param_2)
// address 180043e10
int param_2_589(CDockBar * p0, CControlBar * p1, int p2) {
  void **__ext_ppvVar1;
  int iVar2;
  
                    /* 0x43e10  2787   */
  iVar2 = 0;
  while( true ) {
    if (*(int64_t *)(p0 + 0xe8) <= (int64_t)iVar2) {
      return -1;
    }
    if ((iVar2 != p2) &&
       (__ext_ppvVar1 = __ext_CPtrArray_ElementAt((CPtrArray *)(p0 + 0xd8),(int64_t)iVar2),
       *__ext_ppvVar1 == p1)) break;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}
// ulong __thiscall GetBarStyle(CControlBar * this)
// address 180043e80
uint32_t self_622(CControlBar * p0) {
                    /* 0x43e80  2961   */
  return *(uint32_t *)(p0 + 0xac);
}
// CControlBar * __thiscall GetDockedControlBar(CDockBar * this, int param_1)
// address 180043e90
CControlBar * param_1_577(CDockBar * p0, int p1) {
  CControlBar *__ext_pCVar1;
  
                    /* 0x43e90  3185   */
  __ext_pCVar1 = (CControlBar *)__ext_CObArray_GetAt((CObArray *)(p0 + 0xd8),(int64_t)p1);
  if (__ext_pCVar1 < (CObject *)0x10000) {
    __ext_pCVar1 = (CControlBar *)0x0;
  }
  return __ext_pCVar1;
}
// int __thiscall GetDockedCount(CDockBar * this)
// address 180043ec0
int self_623(CDockBar * p0) {
  int iVar1;
  CObject *__ext_pCVar2;
  int iVar3;
  int iVar4;
  
                    /* 0x43ec0  3186   */
  iVar3 = 0;
  iVar4 = 0;
  while ((int64_t)iVar4 < *(int64_t *)(p0 + 0xe8)) {
    __ext_pCVar2 = __ext_CObArray_GetAt((CObArray *)(p0 + 0xd8),(int64_t)iVar4);
    if (__ext_pCVar2 < (CObject *)0x10000) {
      __ext_pCVar2 = (CObject *)0x0;
    }
    iVar4 = iVar4 + 1;
    iVar1 = iVar3 + 1;
    if (__ext_pCVar2 == (CObject *)0x0) {
      iVar1 = iVar3;
    }
    iVar3 = iVar1;
  }
  return iVar3;
}
// int __thiscall GetDockedVisibleCount(CDockBar * this)
// address 180043f30
int self_624(CDockBar * p0) {
  int iVar1;
  CObject *__ext_pCVar2;
  int iVar3;
  int iVar4;
  
                    /* 0x43f30  3187   */
  iVar3 = 0;
  for (iVar4 = 0; (int64_t)iVar4 < *(int64_t *)(p0 + 0xe8); iVar4 = iVar4 + 1) {
    __ext_pCVar2 = __ext_CObArray_GetAt((CObArray *)(p0 + 0xd8),(int64_t)iVar4);
    if ((CObject *)0xffff < __ext_pCVar2) {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2);
      if (iVar1 != 0) {
        iVar3 = iVar3 + 1;
      }
    }
  }
  return iVar3;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CMiniDockFrameWnd * this)
// address 180043fa0
AFX_MSGMAP * self_625(CMiniDockFrameWnd * p0) {
                    /* 0x43fa0  3505   */
  return __mk_addr_of(__ext_messageMap);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CDockBar * this)
// address 180043fb0
CRuntimeClass * self_626(CDockBar * p0) {
                    /* 0x43fb0  3764   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCDockBar);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CMiniDockFrameWnd * this)
// address 180043fc0
CRuntimeClass * self_627(CMiniDockFrameWnd * p0) {
                    /* 0x43fc0  3822   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCMiniDockFrameWnd);
}
// CMenu * __thiscall GetSystemMenu(CWnd * this, int param_1)
// address 180043fd0
CMenu * param_1_578(CWnd * p0, int p1) {
  void * __ext_pHVar1;
  CMenu *__ext_pCVar2;
  
                    /* 0x43fd0  4018   */
  __ext_pHVar1 = ::GetSystemMenu(*(void * *)(p0 + 0x40),p1);
  __ext_pCVar2 = __ext_CMenu_FromHandle(__ext_pHVar1);
  return __ext_pCVar2;
}
// int __thiscall Insert(CDockBar * this, CControlBar * param_1, CRect param_2, CPoint param_3)
// address 180044000
int param_4_259(CDockBar * p0, void * p1, int * p2, uint64_t p3) {
  CPtrArray *__ext_this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  CObject *__ext_pCVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar8;
  uint8_t bVar9;
  uint8_t bVar10;
  int __ext_iStackX_24;
  uint8_t __ext_auStack_88 [32];
  int local_68;
  int *local_60;
  CDockBar *local_58;
  tagRECT local_50;
  uint64_t local_40;
  
                    /* 0x44000  4231   */
  local_40 = __ext___security_cookie ^ (uint64_t)__ext_auStack_88;
  __ext_this_00 = (CPtrArray *)(p0 + 0xd8);
  local_68 = 0;
  uVar8 = *(uint32_t *)(p0 + 0xac) & 0xa000;
  iVar7 = 0;
  iVar5 = 0;
  local_60 = p2;
  local_58 = p0;
  iVar6 = 0;
  do {
    if (*(int64_t *)(local_58 + 0xe8) <= (int64_t)iVar5) {
      __ext_CPtrArray_InsertAt(__ext_this_00,(int64_t)(iVar6 + 1),(void *)0x0,1);
      __ext_CPtrArray_InsertAt(__ext_this_00,(int64_t)(iVar6 + 1),p1,1);
LAB_1800441a9:
      return iVar6 + 1;
    }
    __ext_pCVar4 = __ext_CObArray_GetAt((CObArray *)__ext_this_00,(int64_t)iVar5);
    iVar2 = iVar5;
    if ((__ext_pCVar4 < (CObject *)0x10000) ||
       (iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4), iVar3 == 0)) {
      local_68 = local_68 + (iVar7 - __ext_DAT_180149314);
      iVar7 = 0;
      __ext_iStackX_24 = (int)((uint64_t)p3 >> 0x20);
      iVar3 = (int)p3;
      if (uVar8 != 0) {
        iVar3 = __ext_iStackX_24;
      }
      if (iVar3 < local_68) {
        if (iVar5 == 0) {
          __ext_CPtrArray_InsertAt(__ext_this_00,(int64_t)(iVar6 + 1),(void *)0x0,1);
        }
        __ext_CPtrArray_InsertAt(__ext_this_00,(int64_t)(iVar6 + 1),p1,1);
        goto LAB_1800441a9;
      }
    }
    else {
      __ext_GetWindowRect(*(void * *)(__ext_pCVar4 + 0x40),&local_50);
      __ext__ScreenToClient_CWnd__QEBAXPEAUtagRECT___Z((void *)local_58,(LPPOINT)&local_50);
      if (uVar8 == 0) {
        iVar3 = (local_50.right - local_50.left) + -1;
      }
      else {
        iVar3 = local_50.bottom - local_50.top;
      }
      if (iVar7 <= iVar3) {
        if (uVar8 == 0) {
          iVar7 = (local_50.right - local_50.left) + -1;
        }
        else {
          iVar7 = local_50.bottom - local_50.top;
        }
      }
      if (uVar8 == 0) {
        iVar3 = local_60[1];
        bVar10 = __ext_SBORROW4(iVar3,local_50.top);
        iVar1 = iVar3 - local_50.top;
        bVar9 = iVar3 == local_50.top;
      }
      else {
        iVar3 = *local_60;
        bVar10 = __ext_SBORROW4(iVar3,local_50.left);
        iVar1 = iVar3 - local_50.left;
        bVar9 = iVar3 == local_50.left;
      }
      if (bVar9 || bVar10 != iVar1 < 0) {
        iVar2 = iVar6;
      }
    }
    iVar5 = iVar5 + 1;
    iVar6 = iVar2;
  } while( true );
}
// int __thiscall IsRectEmpty(CRect * this)
// address 1800441e0
int self_628(CRect * p0) {
  uint8_t __ext_BVar1;
  
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800441e0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
                    /* 0x441e0  4398   */
  __ext_BVar1 = ::IsRectEmpty((RECT *)p0);
  return __ext_BVar1;
}
// void __thiscall OnClose(CMiniDockFrameWnd * this)
// address 180044200
void self_629(CMiniDockFrameWnd * p0) {
                    /* 0x44200  4760   */
  __ext_CDockBar_ShowAll((CDockBar *)(p0 + 0x168),0);
  return;
}
// int __thiscall OnMouseActivate(CMiniDockFrameWnd * this, CWnd * param_1, uint param_2, uint param_3)
// address 180044220
int param_3_145(CMiniDockFrameWnd * p0, CWnd * p1, uint32_t p2, uint32_t p3) {
  int64_t __ext__Var1;
  
                    /* 0x44220  5161   */
  if (p2 - 10 < 8) {
    return 3;
  }
  __ext__Var1 = __ext_CWnd_Default((CWnd *)p0);
  return (int)__ext__Var1;
}
// void __thiscall OnNcLButtonDblClk(CMiniDockFrameWnd * this, uint param_1, CPoint param_2)
// address 180044240
void param_1_579(CMiniDockFrameWnd * p0, int p1) {
  CObject *__ext_pCVar1;
  int iVar2;
  
                    /* 0x44240  5201   */
  if ((p1 != 2) || (__ext_CWnd_ActivateTopParent((CWnd *)p0), ((uint8_t)p0[0x214] & 0x40) != 0)) {
    __ext_CWnd_Default((CWnd *)p0);
    return;
  }
  iVar2 = 1;
  __ext_pCVar1 = (CObject *)0x0;
  do {
    if (*(int64_t *)(p0 + 0x250) <= (int64_t)iVar2) break;
    __ext_pCVar1 = __ext_CObArray_GetAt((CObArray *)(p0 + 0x240),(int64_t)iVar2);
    if (__ext_pCVar1 < (CObject *)0x10000) {
      __ext_pCVar1 = (CObject *)0x0;
    }
    iVar2 = iVar2 + 1;
  } while (__ext_pCVar1 == (CObject *)0x0);
  if ((__ext_pCVar1 == (CObject *)0x0) || (*(int64_t *)(__ext_pCVar1 + 200) == 0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// void __thiscall OnNcLButtonDown(CMiniDockFrameWnd * this, uint param_1, CPoint param_2)
// address 1800442e0
void param_3_146(CMiniDockFrameWnd * p0, int p1, uint64_t p2) {
  CObject *__ext_pCVar1;
  int iVar2;
  
                    /* 0x442e0  5203   */
  if (p1 == 2) {
    __ext_CWnd_ActivateTopParent((CWnd *)p0);
    if (((uint8_t)p0[0x214] & 0x40) == 0) {
      iVar2 = 1;
      __ext_pCVar1 = (CObject *)0x0;
      do {
        if (*(int64_t *)(p0 + 0x250) <= (int64_t)iVar2) break;
        __ext_pCVar1 = __ext_CObArray_GetAt((CObArray *)(p0 + 0x240),(int64_t)iVar2);
        if (__ext_pCVar1 < (CObject *)0x10000) {
          __ext_pCVar1 = (CObject *)0x0;
        }
        iVar2 = iVar2 + 1;
      } while (__ext_pCVar1 == (CObject *)0x0);
      if ((__ext_pCVar1 == (CObject *)0x0) || (*(int64_t *)(__ext_pCVar1 + 200) == 0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        AfxThrowInvalidArgException();
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(__ext_pCVar1 + 200),p2);
      return;
    }
  }
  else if (p1 - 10U < 8) {
    __ext_CWnd_ActivateTopParent((CWnd *)p0);
    __ext_pCVar1 = (CObject *)0x0;
    iVar2 = 1;
    do {
      if (*(int64_t *)(p0 + 0x250) <= (int64_t)iVar2) break;
      __ext_pCVar1 = __ext_CObArray_GetAt((CObArray *)(p0 + 0x240),(int64_t)iVar2);
      if (__ext_pCVar1 < (CObject *)0x10000) {
        __ext_pCVar1 = (CObject *)0x0;
      }
      iVar2 = iVar2 + 1;
    } while (__ext_pCVar1 == (CObject *)0x0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pCVar1 + 200),p1,p2);
    return;
  }
  __ext_CMiniFrameWnd_OnNcLButtonDown((CMiniFrameWnd *)p0,p1,p2);
  return;
}
// void __thiscall OnPaint(CDockBar * this)
// address 180044400
void self_630(CDockBar * p0) {
  int iVar1;
  uint8_t __ext_auStack_b8 [32];
  uint64_t local_98;
  CPaintDC local_88 [112];
  uint64_t local_18;
  
                    /* 0x44400  5258   */
  local_98 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_b8;
  __ext_CPaintDC_CPaintDC(local_88,(CWnd *)p0);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if (iVar1 != 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    if (iVar1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_88);
    }
  }
  __ext_CPaintDC_CPaintDC(local_88);
  return;
}
// void __thiscall ReDockControlBar(CDockBar * this, CControlBar * param_1, tagRECT * param_2)
// address 1800444c0
void param_2_591(CDockBar * p0, CControlBar * p1, tagRECT * p2) {
  uint8_t __ext_BVar1;
  int iVar2;
  void **__ext_ppvVar3;
  void * __ext_pHVar4;
  CWnd *__ext_pCVar5;
  CFrameWnd *__ext_pCVar6;
  int __ext_cy;
  uint32_t uVar7;
  uint32_t uVar8;
  uint8_t __ext_auStackY_2c8 [32];
  uint32_t uFlags;
  int local_278;
  int __ext_iStack_274;
  int __ext_iStack_270;
  int __ext_iStack_26c;
  tagRECT local_268;
  tagRECT local_258;
  uint16_t local_248 [264];
  uint64_t local_38;
  
                    /* 0x444c0  5858   */
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_2c8;
  __ext_GetWindowRect(*(void * *)(p1 + 0x40),&local_258);
  if (*(CDockBar **)(p1 + 0xc0) == p0) {
    if (p2 == (tagRECT *)0x0) {
      return;
    }
    __ext_BVar1 = __ext_EqualRect(&local_258,p2);
    if (__ext_BVar1 != 0) {
      return;
    }
  }
  iVar2 = *(int *)(p0 + 0xd0);
  if ((iVar2 != 0) && (((uint8_t)p1[0xb0] & 0x40) != 0)) {
    *(uint32_t *)(p0 + 0xac) = *(uint32_t *)(p0 + 0xac) | 0x40;
  }
  *(uint32_t *)(p0 + 0xac) = *(uint32_t *)(p0 + 0xac) & 0xfffffff9;
  uVar8 = *(uint32_t *)(p0 + 0xac);
  uVar7 = *(uint32_t *)(p1 + 0xac) & 6 | uVar8;
  *(uint32_t *)(p0 + 0xac) = uVar7;
  if ((uVar8 & 0x40) == 0) {
    __ext_CWnd_GetWindowTextW((CWnd *)p1,local_248,0x104);
    __ext_AfxSetWindowText(*(uint8_t **)(p0 + 0x40),local_248);
    uVar7 = *(uint32_t *)(p0 + 0xac);
    iVar2 = *(int *)(p0 + 0xd0);
  }
  uVar7 = (uVar7 ^ *(uint32_t *)(p1 + 0xac)) & 0xf000 ^ *(uint32_t *)(p1 + 0xac);
  uVar8 = uVar7 | 0xf01;
  if (iVar2 == 0) {
    uVar8 = uVar7 & 0xfffffffe | 0xf00;
  }
  __ext_CControlBar_SetBarStyle(p1,uVar8);
  iVar2 = __ext_GetDlgCtrlID(*(void * *)(p1 + 0x40));
  iVar2 = __ext_FindBar(p0,(CControlBar *)(uint64_t)(uint16_t)iVar2,-1);
  if (0 < iVar2) {
    __ext_ppvVar3 = __ext_CPtrArray_ElementAt((CPtrArray *)(p0 + 0xd8),(int64_t)iVar2);
    *__ext_ppvVar3 = p1;
  }
  if (p2 == (tagRECT *)0x0) {
    if (iVar2 < 1) {
      __ext_CPtrArray_SetAtGrow((CPtrArray *)(p0 + 0xd8),*(int64_t *)(p0 + 0xe8),p1);
      __ext_CPtrArray_SetAtGrow((CPtrArray *)(p0 + 0xd8),*(int64_t *)(p0 + 0xe8),(void *)0x0);
    }
    local_268.top = -__ext_DAT_180149314;
    uFlags = 0x115;
    local_268.left = -__ext_DAT_180149310;
    __ext_cy = 0;
    iVar2 = 0;
  }
  else {
    __ext_CopyRect(&local_268,p2);
    __ext__ScreenToClient_CWnd__QEBAXPEAUtagRECT___Z((void *)p0,(LPPOINT)&local_268);
    if (iVar2 < 1) {
      local_278 = local_268.left;
      __ext_iStack_274 = local_268.top;
      __ext_iStack_270 = local_268.right;
      __ext_iStack_26c = local_268.bottom;
      __ext_Insert(p0,p1,&local_278,
             CONCAT44((local_268.bottom - local_268.top) / 2 + local_268.top,
                      (local_268.right - local_268.left) / 2 + local_268.left));
    }
    __ext_cy = local_268.bottom - local_268.top;
    iVar2 = local_268.right - local_268.left;
    uFlags = 0x114;
  }
  __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z
            ((void *)p1,(void *)0x0,local_268.left,local_268.top,iVar2,__ext_cy,uFlags);
  __ext_pHVar4 = __ext_GetParent(*(void * *)(p1 + 0x40));
  __ext_pCVar5 = __ext_CWnd_FromHandle(__ext_pHVar4);
  if (__ext_pCVar5 != (CWnd *)p0) {
    __ext_CWnd_SetParent((CWnd *)p1,(CWnd *)p0);
  }
  if (*(CDockBar **)(p1 + 0xc0) != (CDockBar *)0x0) {
    __ext_RemoveControlBar(*(CDockBar **)(p1 + 0xc0),p1,-1,0);
  }
  *(CDockBar **)(p1 + 0xc0) = p0;
  __ext_pCVar6 = __ext_CWnd_GetParentFrame((CWnd *)p0);
  if (__ext_pCVar6 == (CFrameWnd *)0x0) {
    __ext_pCVar6 = *(CFrameWnd **)(p0 + 0xb8);
  }
  *(uint32_t *)(__ext_pCVar6 + 0x148) = *(uint32_t *)(__ext_pCVar6 + 0x148) | 0xc;
  return;
}
// void __thiscall RecalcLayout(CMiniDockFrameWnd * this, int param_1)
// address 180044790
void param_1_580(CMiniDockFrameWnd * p0, int p1) {
  uint8_t __ext_auStack_248 [32];
  uint16_t local_228 [264];
  uint64_t local_18;
  
                    /* 0x44790  5840   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_248;
  if (*(int *)(p0 + 0x138) == 0) {
    __ext_CFrameWnd_RecalcLayout((CFrameWnd *)p0,p1);
    __ext_CWnd_GetWindowTextW((CWnd *)(p0 + 0x168),local_228,0x104);
    __ext_AfxSetWindowText(*(uint8_t **)(p0 + 0x40),local_228);
  }
  return;
}
// int __thiscall RemoveControlBar(CDockBar * this, CControlBar * param_1, int param_2, int param_3)
// address 180044810
int param_3_147(CDockBar * p0, CControlBar * p1, int p2, int p3) {
  CObArray *__ext_this_00;
  int iVar1;
  int iVar2;
  void **__ext_ppvVar3;
  CFrameWnd *hWnd;
  int64_t lVar4;
  
                    /* 0x44810  5940   */
  iVar1 = __ext_FindBar(p0,p1,p2);
  lVar4 = (int64_t)iVar1;
  __ext_this_00 = (CObArray *)(p0 + 0xd8);
  if (p3 == 1) {
    __ext_ppvVar3 = __ext_CPtrArray_ElementAt((CPtrArray *)__ext_this_00,lVar4);
    iVar2 = __ext_GetDlgCtrlID(*(void * *)(p1 + 0x40));
    *__ext_ppvVar3 = (void *)(uint64_t)(uint16_t)iVar2;
    __ext_ppvVar3 = __ext_CPtrArray_ElementAt((CPtrArray *)__ext_this_00,lVar4);
    iVar2 = __ext_FindBar(p0,*__ext_ppvVar3,iVar1);
    if (0 < iVar2) {
      __ext_CObArray_RemoveAt(__ext_this_00,lVar4,1);
      __ext_ppvVar3 = __ext_CPtrArray_ElementAt((CPtrArray *)__ext_this_00,(int64_t)(iVar1 + -1));
      if ((*__ext_ppvVar3 == (void *)0x0) &&
         (__ext_ppvVar3 = __ext_CPtrArray_ElementAt((CPtrArray *)__ext_this_00,lVar4), *__ext_ppvVar3 == (void *)0x0)) {
        __ext_CObArray_RemoveAt(__ext_this_00,lVar4,1);
      }
    }
  }
  else {
    __ext_CObArray_RemoveAt(__ext_this_00,lVar4,1);
    __ext_ppvVar3 = __ext_CPtrArray_ElementAt((CPtrArray *)__ext_this_00,(int64_t)(iVar1 + -1));
    if ((*__ext_ppvVar3 == (void *)0x0) &&
       (__ext_ppvVar3 = __ext_CPtrArray_ElementAt((CPtrArray *)__ext_this_00,lVar4), *__ext_ppvVar3 == (void *)0x0)) {
      __ext_CObArray_RemoveAt(__ext_this_00,lVar4,1);
    }
    if (p3 != -1) {
      __ext_RemovePlaceHolder(p0,p1);
    }
  }
  if (*(int64_t *)(p1 + 200) != 0) {
    hWnd = __ext_CWnd_GetParentFrame((CWnd *)p0);
    if (hWnd == (CFrameWnd *)0x0) {
      hWnd = *(CFrameWnd **)(p0 + 0xb8);
    }
    if ((*(int *)(p0 + 0xd0) == 0) ||
       (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0), iVar1 != 0)) {
      *(uint32_t *)(hWnd + 0x148) = *(uint32_t *)(hWnd + 0x148) | 0xc;
    }
    else {
      iVar1 = __ext_GetDockedCount(p0);
      if (iVar1 == 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(hWnd);
        return 1;
      }
      __ext__ShowWindow_CWnd__QEAAHH_Z((void *)hWnd,0);
    }
  }
  return 0;
}
// void __thiscall RemovePlaceHolder(CDockBar * this, CControlBar * param_1)
// address 1800449d0
void param_1_581(CDockBar * p0, CControlBar * p1) {
  int iVar1;
  void **__ext_ppvVar2;
  CObArray *__ext_this_00;
  int64_t lVar3;
  
                    /* 0x449d0  5969   */
  if ((CControlBar *)0xffff < p1) {
    iVar1 = __ext_GetDlgCtrlID(*(void * *)(p1 + 0x40));
    p1 = (CControlBar *)(uint64_t)(uint16_t)iVar1;
  }
  iVar1 = __ext_FindBar(p0,p1,-1);
  lVar3 = (int64_t)iVar1;
  if (0 < iVar1) {
    __ext_this_00 = (CObArray *)(p0 + 0xd8);
    __ext_CObArray_RemoveAt(__ext_this_00,lVar3,1);
    __ext_ppvVar2 = __ext_CPtrArray_ElementAt((CPtrArray *)__ext_this_00,(int64_t)(iVar1 + -1));
    if (*__ext_ppvVar2 == (void *)0x0) {
      __ext_ppvVar2 = __ext_CPtrArray_ElementAt((CPtrArray *)__ext_this_00,lVar3);
      if (*__ext_ppvVar2 == (void *)0x0) {
        __ext_CObArray_RemoveAt(__ext_this_00,lVar3,1);
      }
    }
  }
  return;
}
// CWnd * __thiscall SetParent(CWnd * this, CWnd * param_1)
// address 180044a80
CWnd * param_1_582(CWnd * p0, CWnd * p1) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x44a80  6462   */
  __ext_pHVar1 = (void *)0x0;
  if (p1 != (CWnd *)0x0) {
    __ext_pHVar1 = *(void * *)(p1 + 0x40);
  }
  __ext_pHVar1 = ::SetParent(*(void * *)(p0 + 0x40),__ext_pHVar1);
  __ext_pCVar2 = __ext_FromHandle(__ext_pHVar1);
  return __ext_pCVar2;
}
// void __thiscall ShowAll(CDockBar * this, int param_1)
// address 180044ac0
void param_1_583(CDockBar * p0, int p1) {
  CObject *__ext_this_00;
  CFrameWnd *__ext_this_01;
  int iVar1;
  
                    /* 0x44ac0  6620   */
  for (iVar1 = 0; (int64_t)iVar1 < *(int64_t *)(p0 + 0xe8); iVar1 = iVar1 + 1) {
    __ext_this_00 = __ext_CObArray_GetAt((CObArray *)(p0 + 0xd8),(int64_t)iVar1);
    if ((CObject *)0xffff < __ext_this_00) {
      __ext_this_01 = __ext_CWnd_GetParentFrame((CWnd *)__ext_this_00);
      if (__ext_this_01 == (CFrameWnd *)0x0) {
        __ext_this_01 = *(CFrameWnd **)(__ext_this_00 + 0xb8);
      }
      __ext_CFrameWnd_ShowControlBar(__ext_this_01,(CControlBar *)__ext_this_00,p1,1);
    }
  }
  return;
}
// undefined __thiscall CDockContext(CDockContext * this, CControlBar * param_1)
// address 180044b50
CDockContext * param_1_584(CDockContext * p0, CControlBar * p1) {
  uint32_t uVar1;
  
                    /* 0x44b50  345   */
  *(CControlBar **)(p0 + 0x70) = p1;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x78) = *(uint64_t *)(p1 + 0xb8);
  *(uint64_t *)(p0 + 0xa8) = 0;
  *(uint32_t *)(p0 + 0xb0) = 0;
  uVar1 = *(uint32_t *)(p1 + 0xac);
  if ((uVar1 & 4) == 0) {
    if ((uVar1 & 0xa000) == 0) {
      uVar1 = uVar1 & 0x40 | 0x1000;
    }
    else {
      uVar1 = uVar1 & 0x40 | 0x2000;
    }
  }
  else {
    uVar1 = uVar1 & 0x2004;
  }
  *(uint32_t *)(p0 + 0xbc) = uVar1;
  *(uint32_t *)(p0 + 0xc0) = 0x80000000;
  *(uint64_t *)(p0 + 0x98) = 0;
  return p0;
}
// void __thiscall ~CDockContext(CDockContext * this)
// address 180044bd0
void self_631(CDockContext * p0) {
  CDockBar *__ext_this_00;
  
                    /* 0x44bd0  857   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_this_00 = *(CDockBar **)(*(CControlBar **)(p0 + 0x70) + 0xc0);
  if (__ext_this_00 != (CDockBar *)0x0) {
    __ext_CDockBar_RemoveControlBar(__ext_this_00,*(CControlBar **)(p0 + 0x70),-1,0);
  }
  return;
}
// ulong __thiscall CanDock(CDockContext * this)
// address 180044c40
uint32_t self_632(CDockContext * p0) {
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  CDockContext *__ext_pCVar4;
  uint32_t local_18;
  uint32_t __ext_uStack_14;
  uint32_t __ext_uStack_10;
  uint32_t __ext_uStack_c;
  
                    /* 0x44c40  1756   */
  uVar3 = *(uint32_t *)(p0 + 0x88) & 0xa000;
  uVar1 = 0;
  if (*(int *)(p0 + 0x8c) == 0) {
LAB_180044c81:
    if (uVar3 != 0) goto LAB_180044c85;
LAB_180044ca8:
    if ((*(uint32_t *)(p0 + 0x80) & 0x5000) == 0) goto LAB_180044cd4;
    local_18 = *(uint32_t *)(p0 + 0x3c);
    __ext_uStack_14 = *(uint32_t *)(p0 + 0x40);
    __ext_uStack_10 = *(uint32_t *)(p0 + 0x44);
    __ext_uStack_c = *(uint32_t *)(p0 + 0x48);
    uVar3 = *(uint32_t *)(p0 + 0x80) & 0xffff5fff;
  }
  else {
    if (uVar3 != 0) {
      uVar3 = 0;
      goto LAB_180044c81;
    }
LAB_180044c85:
    if ((*(uint32_t *)(p0 + 0x80) & 0xa000) == 0) goto LAB_180044ca8;
    local_18 = *(uint32_t *)(p0 + 0x2c);
    __ext_uStack_14 = *(uint32_t *)(p0 + 0x30);
    __ext_uStack_10 = *(uint32_t *)(p0 + 0x34);
    __ext_uStack_c = *(uint32_t *)(p0 + 0x38);
    uVar3 = *(uint32_t *)(p0 + 0x80) & 0xffffafff;
  }
  uVar1 = __ext_CFrameWnd_CanDock(*(CFrameWnd **)(p0 + 0x78),&local_18,uVar3,0);
LAB_180044cd4:
  __ext_pCVar4 = p0 + 0x80;
  if ((*(int *)(p0 + 0x8c) == 0) && (uVar1 == 0)) {
    if ((*(uint32_t *)__ext_pCVar4 & 0xa000) != 0) {
      local_18 = *(uint32_t *)(p0 + 0x3c);
      __ext_uStack_14 = *(uint32_t *)(p0 + 0x40);
      __ext_uStack_10 = *(uint32_t *)(p0 + 0x44);
      __ext_uStack_c = *(uint32_t *)(p0 + 0x48);
      uVar1 = __ext_CFrameWnd_CanDock(*(CFrameWnd **)(p0 + 0x78),&local_18,*(uint32_t *)__ext_pCVar4 & 0xffffafff
                                 ,0);
      local_18 = *(uint32_t *)(p0 + 0x2c);
      __ext_uStack_14 = *(uint32_t *)(p0 + 0x30);
      __ext_uStack_10 = *(uint32_t *)(p0 + 0x34);
      __ext_uStack_c = *(uint32_t *)(p0 + 0x38);
      uVar2 = __ext_CFrameWnd_CanDock(*(CFrameWnd **)(p0 + 0x78),&local_18,*(uint32_t *)__ext_pCVar4 & 0xffffafff
                                 ,0);
      if (uVar2 != uVar1) {
        uVar2 = 0;
      }
      uVar1 = 0;
      if (uVar2 != 0) {
        return uVar2;
      }
    }
    if ((*(uint32_t *)__ext_pCVar4 & 0x5000) != 0) {
      local_18 = *(uint32_t *)(p0 + 0x2c);
      __ext_uStack_14 = *(uint32_t *)(p0 + 0x30);
      __ext_uStack_10 = *(uint32_t *)(p0 + 0x34);
      __ext_uStack_c = *(uint32_t *)(p0 + 0x38);
      uVar2 = __ext_CFrameWnd_CanDock(*(CFrameWnd **)(p0 + 0x78),&local_18,*(uint32_t *)__ext_pCVar4 & 0xffff5fff
                                 ,0);
      local_18 = *(uint32_t *)(p0 + 0x3c);
      __ext_uStack_14 = *(uint32_t *)(p0 + 0x40);
      __ext_uStack_10 = *(uint32_t *)(p0 + 0x44);
      __ext_uStack_c = *(uint32_t *)(p0 + 0x48);
      uVar1 = __ext_CFrameWnd_CanDock(*(CFrameWnd **)(p0 + 0x78),&local_18,*(uint32_t *)__ext_pCVar4 & 0xffff5fff
                                 ,0);
      if (uVar1 != uVar2) {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}
// void __thiscall CancelLoop(CDockContext * this)
// address 180044dc0
void self_633(CDockContext * p0) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x44dc0  1748   */
  __ext_DrawFocusRect(p0,1);
  __ext_ReleaseCapture();
  __ext_pHVar1 = __ext_GetDesktopWindow();
  __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
  __ext_LockWindowUpdate((void *)0x0);
  if (*(int64_t *)(p0 + 0x98) != 0) {
    __ext_ReleaseDC(*(void * *)(__ext_pCVar2 + 0x40),*(void * *)(*(int64_t *)(p0 + 0x98) + 8));
    *(uint64_t *)(p0 + 0x98) = 0;
  }
  return;
}
// void __thiscall DrawFocusRect(CDockContext * this, int param_1)
// address 180044e50
void param_1_585(CDockContext * p0, int p1) {
  int iVar1;
  int iVar2;
  HGDIOBJ __ext_pvVar3;
  CGdiObject *__ext_pCVar4;
  CBrush *__ext_pCVar5;
  CBrush *__ext_pCVar6;
  uint8_t __ext_auStackY_88 [32];
  tagSIZE local_48;
  tagRECT local_40;
  uint64_t local_30;
  
                    /* 0x44e50  2580   */
  local_30 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_88;
  local_48.cx = 1;
  local_48.cy = 1;
  __ext_pvVar3 = __ext_GetStockObject(0);
  __ext_pCVar4 = __ext_CGdiObject_FromHandle(__ext_pvVar3);
  __ext_pCVar5 = CDC_GetHalftoneBrush();
  __ext_pCVar6 = (CBrush *)__ext_pCVar4;
  if ((*(uint32_t *)(p0 + 0x84) & 0xa000) == 0) {
    if ((*(uint32_t *)(p0 + 0x84) & 0x5000) == 0) {
      iVar1 = __ext_GetSystemMetrics(0x20);
      iVar2 = __ext_GetSystemMetrics(0x21);
      local_48.cy = iVar2 + -1;
      local_48.cx = iVar1 + -1;
      if ((((*(uint32_t *)(p0 + 0x88) & 0xa000) == 0) || (*(int *)(p0 + 0x8c) != 0)) &&
         (((*(uint32_t *)(p0 + 0x88) & 0x5000) == 0 || (*(int *)(p0 + 0x8c) == 0)))) {
        local_40.left = *(int32_t *)(p0 + 0x5c);
        local_40.top = *(int32_t *)(p0 + 0x60);
        local_40.right = *(int32_t *)(p0 + 100);
        local_40.bottom = *(int32_t *)(p0 + 0x68);
      }
      else {
        local_40.left = *(int32_t *)(p0 + 0x4c);
        local_40.top = *(int32_t *)(p0 + 0x50);
        local_40.right = *(int32_t *)(p0 + 0x54);
        local_40.bottom = *(int32_t *)(p0 + 0x58);
      }
      __ext_pCVar6 = __ext_pCVar5;
    }
    else {
      local_40.left = *(int32_t *)(p0 + 0x3c);
      local_40.top = *(int32_t *)(p0 + 0x40);
      local_40.right = *(int32_t *)(p0 + 0x44);
      local_40.bottom = *(int32_t *)(p0 + 0x48);
    }
  }
  else {
    local_40.left = *(int32_t *)(p0 + 0x2c);
    local_40.top = *(int32_t *)(p0 + 0x30);
    local_40.right = *(int32_t *)(p0 + 0x34);
    local_40.bottom = *(int32_t *)(p0 + 0x38);
  }
  if (p1 != 0) {
    local_48.cx = 0;
    local_48.cy = 0;
  }
  if ((__ext_DAT_180149380 != 0) && ((*(uint32_t *)(p0 + 0x84) & 0xf000) != 0)) {
    __ext_InflateRect(&local_40,-1,-1);
  }
  if (*(int *)(p0 + 0x28) != 0) {
    __ext_pCVar4 = (CGdiObject *)__ext_pCVar5;
  }
  __ext_CDC_DrawDragRect(*(CDC **)(p0 + 0x98),&local_40,local_48,(tagRECT *)(p0 + 0x10),
                    *(tagSIZE *)(p0 + 0x20),__ext_pCVar6,(CBrush *)__ext_pCVar4);
  *(tagSIZE *)(p0 + 0x20) = local_48;
  *(uint32_t *)(p0 + 0x28) = (uint32_t)(__ext_pCVar6 == __ext_pCVar5);
  *(uint64_t *)(p0 + 0x10) = CONCAT44(local_40.top,local_40.left);
  *(uint64_t *)(p0 + 0x18) = CONCAT44(local_40.bottom,local_40.right);
  return;
}
// STUBBED: void __thiscall EndDrag(CDockContext * this)
// address 180044ff0
void self_634(...) { }
// void __thiscall EndResize(CDockContext * this)
// address 180045150
void self_635(CDockContext * p0) {
  uint8_t local_res8 [32];
  
                    /* 0x45150  2675   */
  __ext_CancelLoop(p0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(p0 + 0x70),local_res8,*(int *)(p0 + 0x44) - *(int *)(p0 + 0x3c),
             0x42);
  __ext_CFrameWnd_FloatControlBar
            (*(CFrameWnd **)(p0 + 0x78),*(uint64_t *)(p0 + 0x70),*(uint64_t *)(p0 + 0x4c),
             *(uint32_t *)(p0 + 0x80) & 0x40 | 0x2004);
  return;
}
// CPen * __cdecl FromHandle(HPEN__ * param_1)
// address 1800451c0
CPen * param_1_586(uint8_t * p0) {
  CHandleMap *self;
  CObject *__ext_pCVar1;
  
  self = __ext_afxMapHGDIOBJ(1);
  __ext_pCVar1 = __ext_CHandleMap_FromHandle(self,p0);
  return (CPen *)__ext_pCVar1;
                    /* 0x451c0  2897  
                       0x451c0  2899  
                       0x451c0  2904  
                       0x451c0  2905   */
}
// CDC * __thiscall GetDCEx(CWnd * this, CRgn * param_1, ulong param_2)
// address 1800451d0
CDC * param_2_593(CWnd * p0, CRgn * p1, uint32_t p2) {
  void * __ext_pHVar1;
  CDC *__ext_pCVar2;
  HRGN __ext_hrgnClip;
  
                    /* 0x451d0  3139   */
  __ext_hrgnClip = (HRGN)0x0;
  if (p1 != (CRgn *)0x0) {
    __ext_hrgnClip = *(HRGN *)(p1 + 8);
  }
  __ext_pHVar1 = ::GetDCEx(*(void * *)(p0 + 0x40),__ext_hrgnClip,p2);
  __ext_pCVar2 = __ext_CDC_FromHandle(__ext_pHVar1);
  return __ext_pCVar2;
}
// CWnd * __cdecl GetDesktopWindow(void)
// address 180045210
CWnd * CWnd_GetDesktopWindow(void) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x45210  3155   */
  __ext_pHVar1 = ::GetDesktopWindow();
  __ext_pCVar2 = __ext_FromHandle(__ext_pHVar1);
  return __ext_pCVar2;
}
// CDockBar * __thiscall GetDockBar(CDockContext * this, ulong param_1)
// address 180045240
CDockBar * param_1_587(CDockContext * p0, uint32_t p1) {
  uint32_t uVar1;
  CDockBar *local_res18 [2];
  uint32_t local_18;
  uint32_t __ext_uStack_14;
  uint32_t __ext_uStack_10;
  uint32_t __ext_uStack_c;
  
                    /* 0x45240  3184   */
  if ((p1 & 0xa000) == 0) {
    if ((p1 & 0x5000) == 0) {
      return (CDockBar *)0x0;
    }
    local_18 = *(uint32_t *)(p0 + 0x3c);
    __ext_uStack_14 = *(uint32_t *)(p0 + 0x40);
    __ext_uStack_10 = *(uint32_t *)(p0 + 0x44);
    __ext_uStack_c = *(uint32_t *)(p0 + 0x48);
    uVar1 = p1 & 0xffff5fff;
  }
  else {
    local_18 = *(uint32_t *)(p0 + 0x2c);
    __ext_uStack_14 = *(uint32_t *)(p0 + 0x30);
    __ext_uStack_10 = *(uint32_t *)(p0 + 0x34);
    __ext_uStack_c = *(uint32_t *)(p0 + 0x38);
    uVar1 = p1 & 0xffffafff;
  }
  __ext_CFrameWnd_CanDock(*(CFrameWnd **)(p0 + 0x78),&local_18,uVar1,local_res18);
  return local_res18[0];
}
// void __thiscall InitLoop(CDockContext * this)
// address 1800452a0
void self_636(CDockContext * p0) {
  uint8_t __ext_BVar1;
  void * __ext_pHVar2;
  CWnd *__ext_this_00;
  CDC *__ext_pCVar3;
  uint32_t uVar4;
  tagMSG local_38;
  
                    /* 0x452a0  4216   */
  while( true ) {
    __ext_BVar1 = __ext_PeekMessageW(&local_38,(void *)0x0,0xf,0xf,0);
    if (__ext_BVar1 == 0) {
      *(uint32_t *)(p0 + 0x80) = *(uint32_t *)(*(int64_t *)(p0 + 0x70) + 0xb0);
      *(uint32_t *)(p0 + 0x88) = *(uint32_t *)(*(int64_t *)(p0 + 0x70) + 0xac) & 0xf000;
      __ext_SetRectEmpty((LPRECT)(p0 + 0x10));
      *(uint32_t *)(p0 + 0x24) = 0;
      *(uint32_t *)(p0 + 0x20) = 0;
      *(uint32_t *)(p0 + 0x28) = 0;
      *(uint32_t *)(p0 + 0x8c) = 0;
      *(uint32_t *)(p0 + 0x90) = 0;
      __ext_pHVar2 = __ext_GetDesktopWindow();
      __ext_this_00 = __ext_CWnd_FromHandle(__ext_pHVar2);
      __ext_BVar1 = __ext_LockWindowUpdate(*(void * *)(__ext_this_00 + 0x40));
      uVar4 = 0x403;
      if (__ext_BVar1 == 0) {
        uVar4 = 3;
      }
      __ext_pCVar3 = __ext_CWnd_GetDCEx(__ext_this_00,(CRgn *)0x0,uVar4);
      *(CDC **)(p0 + 0x98) = __ext_pCVar3;
      return;
    }
    __ext_BVar1 = __ext_GetMessageW(&local_38,(void *)0x0,0xf,0xf);
    if (__ext_BVar1 == 0) break;
    __ext_DispatchMessageW(&local_38);
  }
  return;
}
// int __thiscall LockWindowUpdate(CWnd * this)
// address 1800453b0
int self_637(CWnd * p0) {
  uint8_t __ext_BVar1;
  
                    /* 0x453b0  4499   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800453b4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::LockWindowUpdate(*(void * *)(p0 + 0x40));
  return __ext_BVar1;
}
// void __thiscall Move(CDockContext * this, CPoint param_1)
// address 1800453d0
void param_2_594(CDockContext * p0, uint64_t p1) {
  uint32_t uVar1;
  int __ext_dy;
  int __ext_dx;
  
                    /* 0x453d0  4614   */
  __ext_dx = (int)p1 - (int)*(uint64_t *)(p0 + 8);
  __ext_dy = (int)((uint64_t)p1 >> 0x20) - (int)((uint64_t)*(uint64_t *)(p0 + 8) >> 0x20);
  __ext_OffsetRect((LPRECT)(p0 + 0x2c),__ext_dx,__ext_dy);
  __ext_OffsetRect((LPRECT)(p0 + 0x4c),__ext_dx,__ext_dy);
  __ext_OffsetRect((LPRECT)(p0 + 0x3c),__ext_dx,__ext_dy);
  __ext_OffsetRect((LPRECT)(p0 + 0x5c),__ext_dx,__ext_dy);
  uVar1 = 0;
  *(uint64_t *)(p0 + 8) = p1;
  if (*(int *)(p0 + 0x90) == 0) {
    uVar1 = __ext_CanDock(p0);
  }
  *(uint32_t *)(p0 + 0x84) = uVar1;
  __ext_DrawFocusRect(p0,0);
  return;
}
// void __thiscall OffsetRect(CRect * this, tagPOINT param_1)
// address 1800454a0
void param_1_588(CRect * p0, tagPOINT p1) {
                    /* 0x454a0  4666   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800454a7. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::OffsetRect((LPRECT)p0,p1.x,p1.y);
  return;
}
// void __thiscall OnKey(CDockContext * this, int param_1, int param_2)
// address 1800454c0
void param_2_595(CDockContext * p0, int p1, int p2) {
                    /* 0x454c0  5104   */
  if (p1 == 0x11) {
    __ext_UpdateState(p0,(int *)(p0 + 0x90),p2);
  }
  if (p1 == 0x10) {
    __ext_UpdateState(p0,(int *)(p0 + 0x8c),p2);
  }
  return;
}
// STUBBED: void __thiscall StartDrag(CDockContext * this, CPoint param_1)
// address 180045520
void param_2_596(...) { }
// STUBBED: void __thiscall StartResize(CDockContext * this, int param_1, CPoint param_2)
// address 180045970
void param_3_148(...) { }
// void __thiscall Stretch(CDockContext * this, CPoint param_1)
// address 180045b20
void param_2_597(CDockContext * p0, uint64_t p1) {
  uint8_t __ext_BVar1;
  void * hWnd;
  int iVar2;
  int iVar3;
  int iVar4;
  uint64_t uVar5;
  uint8_t __ext_auStack_78 [48];
  int local_48;
  int local_44;
  RECT local_40;
  tagRECT local_30;
  tagRECT local_20;
  uint64_t local_10;
  
                    /* 0x45b20  6659   */
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  uVar5 = 2;
  iVar3 = (int)p1 - (int)*(uint64_t *)(p0 + 8);
  iVar2 = (int)((uint64_t)p1 >> 0x20) - (int)((uint64_t)*(uint64_t *)(p0 + 8) >> 0x20);
  iVar4 = *(int *)(p0 + 0xa4);
  if (iVar4 == 10) {
    *(int *)(p0 + 0x2c) = *(int *)(p0 + 0x2c) + iVar3;
  }
  else {
    if (iVar4 != 0xb) {
      uVar5 = 0x22;
      if (iVar4 == 0xc) {
        *(int *)(p0 + 0x30) = *(int *)(p0 + 0x30) + iVar2;
      }
      else {
        *(int *)(p0 + 0x38) = *(int *)(p0 + 0x38) + iVar2;
      }
      iVar4 = *(int *)(p0 + 0x38) - *(int *)(p0 + 0x30);
      goto LAB_180045ba3;
    }
    *(int *)(p0 + 0x34) = *(int *)(p0 + 0x34) + iVar3;
  }
  iVar4 = *(int *)(p0 + 0x34) - *(int *)(p0 + 0x2c);
LAB_180045ba3:
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x70),&local_48,iVar4,uVar5);
  hWnd = __ext_GetDesktopWindow();
  __ext_GetWindowRect(hWnd,&local_30);
  local_40.left = *(int32_t *)(p0 + 0x4c);
  local_40.top = *(int32_t *)(p0 + 0x50);
  local_40.right = *(int32_t *)(p0 + 0x54);
  local_40.bottom = *(int32_t *)(p0 + 0x58);
  if ((*(int *)(p0 + 0xa4) - 10U & 0xfffffffd) == 0) {
    local_40.left = ((*(int *)(p0 + 0x5c) - *(int *)(p0 + 100)) - local_48) + local_40.right;
    local_40.top = ((*(int *)(p0 + 0x60) - *(int *)(p0 + 0x68)) - local_44) + local_40.bottom;
    __ext_BVar1 = __ext_IntersectRect(&local_20,&local_30,&local_40);
    if (__ext_BVar1 != 0) {
      *(int *)(p0 + 0x3c) = *(int *)(p0 + 0x44) - local_48;
      *(int *)(p0 + 0x40) = *(int *)(p0 + 0x48) - local_44;
      *(int32_t *)(p0 + 0x4c) = local_40.left;
      *(int32_t *)(p0 + 0x50) = local_40.top;
    }
  }
  else {
    local_40.right = (*(int *)(p0 + 100) - *(int *)(p0 + 0x5c)) + local_40.left + local_48;
    local_40.bottom =
         ((int)((uint64_t)*(uint64_t *)(p0 + 0x4c) >> 0x20) - *(int *)(p0 + 0x60)) +
         *(int *)(p0 + 0x68) + local_44;
    __ext_BVar1 = __ext_IntersectRect(&local_20,&local_30,&local_40);
    if (__ext_BVar1 != 0) {
      *(int *)(p0 + 0x44) = *(int *)(p0 + 0x3c) + local_48;
      *(int32_t *)(p0 + 0x54) = local_40.right;
      *(int *)(p0 + 0x48) = *(int *)(p0 + 0x40) + local_44;
      *(int32_t *)(p0 + 0x58) = local_40.bottom;
    }
  }
  *(uint64_t *)(p0 + 8) = p1;
  __ext_DrawFocusRect(p0,0);
  return;
}
// void __thiscall ToggleDocking(CDockContext * this)
// address 180045ce0
void self_638(CDockContext * p0) {
  int iVar1;
  CControlBar *hWnd;
  void * __ext_pHVar2;
  CWnd *__ext_pCVar3;
  CControlBar *__ext_pCVar4;
  uint8_t __ext_auStack_48 [32];
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0x45ce0  6684   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  iVar1 = __ext_CControlBar_IsFloating(*(CControlBar **)(p0 + 0x70));
  hWnd = (CControlBar *)0x0;
  if (iVar1 == 0) {
    local_28._0_8_ = *(uint64_t *)(p0 + 0xc0);
    if (((int)local_28._0_8_ < 0) || ((int64_t)local_28._0_8_ < 0)) {
      local_28._0_8_ = *(uint64_t *)(p0 + 0xac);
      __ext_pHVar2 = __ext_GetParent(*(void * *)(*(int64_t *)(p0 + 0x70) + 0x40));
      __ext_pCVar3 = __ext_CWnd_FromHandle(__ext_pHVar2);
      __ext_ClientToScreen(*(void * *)(__ext_pCVar3 + 0x40),(LPPOINT)&local_28);
    }
    __ext_CFrameWnd_FloatControlBar
              (*(CFrameWnd **)(p0 + 0x78),*(uint64_t *)(p0 + 0x70),local_28._0_8_,
               *(uint32_t *)(p0 + 0xbc));
  }
  else {
    __ext_pCVar4 = *(CControlBar **)(p0 + 0x70);
    if ((*(uint32_t *)(__ext_pCVar4 + 0xb0) & 0xf000) != 0) {
      local_28._0_8_ = *(uint64_t *)(p0 + 0xac);
      local_28._8_8_ = *(uint64_t *)(p0 + 0xb4);
      if (*(uint32_t *)(p0 + 0xa8) != 0) {
        hWnd = __ext_CFrameWnd_GetControlBar(*(CFrameWnd **)(p0 + 0x78),*(uint32_t *)(p0 + 0xa8));
        __ext__ClientToScreen_CWnd__QEBAXPEAUtagRECT___Z((void *)hWnd,(LPPOINT)&local_28);
        __ext_pCVar4 = *(CControlBar **)(p0 + 0x70);
      }
      __ext_CFrameWnd_ReDockControlBar(*(CFrameWnd **)(p0 + 0x78),__ext_pCVar4,(CDockBar *)hWnd,&local_28);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x78),1);
    }
  }
  return;
}
// STUBBED: int __thiscall Track(CDockContext * this)
// address 180045e20
int self_639(...) { return {}; }
// void __thiscall UnlockWindowUpdate(CWnd * this)
// address 180045f90
void self_640(CWnd * p0) {
                    /* 0x45f90  6747   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180045f92. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::LockWindowUpdate((void *)0x0);
  return;
}
// void __thiscall UpdateState(CDockContext * this, int * param_1, int param_2)
// address 180045fb0
void param_2_598(CDockContext * p0, int * p1, int p2) {
  uint32_t uVar1;
  uint32_t uVar2;
  
                    /* 0x45fb0  6789   */
  if (*p1 != p2) {
    *p1 = p2;
    uVar2 = 0;
    if (((*(uint32_t *)(p0 + 0x80) & 0xa000) == 0 || (*(uint32_t *)(p0 + 0x80) & 0x5000) == 0) ||
       (uVar1 = 1, *(int *)(p0 + 0x8c) == 0)) {
      uVar1 = 0;
    }
    *(uint32_t *)(p0 + 0x8c) = uVar1;
    if (*(int *)(p0 + 0x90) == 0) {
      uVar2 = __ext_CanDock(p0);
    }
    *(uint32_t *)(p0 + 0x84) = uVar2;
    __ext_DrawFocusRect(p0,0);
  }
  return;
}
// void __cdecl _AfxAdjustRectangle(CRect * param_1, CPoint param_2)
// address 180046020
void param_2_599(__Opaque * p0, uint64_t p1) {
  int iVar1;
  int iVar2;
  
  iVar1 = (int)p1;
  if (iVar1 < p0->left) {
    iVar1 = iVar1 - p0->left;
  }
  else if (p0->right < iVar1) {
    iVar1 = iVar1 - p0->right;
  }
  else {
    iVar1 = 0;
  }
  iVar2 = (int)((uint64_t)p1 >> 0x20);
  if (iVar2 < p0->top) {
    iVar2 = iVar2 - p0->top;
  }
  else if (p0->bottom < iVar2) {
    iVar2 = iVar2 - p0->bottom;
  }
  else {
    iVar2 = 0;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180046057. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_OffsetRect(p0,iVar1,iVar2);
  return;
}
// undefined __thiscall CControlBarInfo(CControlBarInfo * this)
// address 180046070
CControlBarInfo * self_641(CControlBarInfo * p0) {
                    /* 0x46070  322   */
  *(uint8_t ***)(p0 + 0x48) = __ext_CPtrArray_vftable;
  *(uint64_t *)(p0 + 0x50) = 0;
  *(uint64_t *)(p0 + 0x68) = 0;
  *(uint64_t *)(p0 + 0x60) = 0;
  *(uint64_t *)(p0 + 0x58) = 0;
  *(uint32_t *)(p0 + 0x18) = 0xffffffff;
  *(uint32_t *)(p0 + 0x14) = 0xffffffff;
  *(uint64_t *)p0 = 0;
  *(uint64_t *)(p0 + 0x1c) = 0x7fff;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint32_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x70) = 0;
  *(uint32_t *)(p0 + 0x24) = 0;
  __ext_SetRectEmpty((LPRECT)(p0 + 0x28));
  *(uint32_t *)(p0 + 0x38) = 0;
  *(uint64_t *)(p0 + 0x3c) = 0;
  return p0;
}
// undefined __thiscall CDockState(CDockState * this)
// address 1800460f0
CDockState * self_642(CDockState * p0) {
  int iVar1;
  
                    /* 0x460f0  346   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 8) = __ext_CPtrArray_vftable;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x28) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint32_t *)(p0 + 0x5c) = 2;
  *(uint64_t *)(p0 + 0x30) = 0;
  *(uint32_t *)(p0 + 0x38) = 0;
  iVar1 = __ext_GetSystemMetrics(0);
  *(int *)(p0 + 0x3c) = iVar1;
  iVar1 = __ext_GetSystemMetrics(1);
  *(int *)(p0 + 0x40) = iVar1;
  *(uint32_t *)(p0 + 0x44) = *(uint32_t *)(p0 + 0x34);
  *(uint32_t *)(p0 + 0x48) = *(uint32_t *)(p0 + 0x38);
  *(uint32_t *)(p0 + 0x4c) = *(uint32_t *)(p0 + 0x3c);
  *(uint32_t *)(p0 + 0x50) = *(uint32_t *)(p0 + 0x40);
  iVar1 = __ext_GetSystemMetrics(0xb);
  *(int *)(p0 + 0x4c) = *(int *)(p0 + 0x4c) - iVar1;
  iVar1 = __ext_GetSystemMetrics(0xc);
  *(int *)(p0 + 0x50) = *(int *)(p0 + 0x50) - iVar1;
  return p0;
}
// void __thiscall ~CControlBarInfo(CControlBarInfo * this)
// address 1800461a0
void self_643(CControlBarInfo * p0) {
                    /* 0x461a0  838   */
  __ext_CPtrArray_CPtrArray((CPtrArray *)(p0 + 0x48));
  return;
}
// void __thiscall ~CDockState(CDockState * this)
// address 1800461b0
void self_644(CDockState * p0) {
  void **__ext_ppvVar1;
  int64_t lVar2;
  int iVar3;
  
                    /* 0x461b0  858   */
  *(uint8_t ***)p0 = __ext__vftable_;
  iVar3 = 0;
  while( true ) {
    lVar2 = (int64_t)iVar3;
    if (*(int64_t *)(p0 + 0x18) <= lVar2) break;
    __ext_ppvVar1 = __ext_CPtrArray_ElementAt((CPtrArray *)(p0 + 8),lVar2);
    if (*__ext_ppvVar1 != (CControlBarInfo *)0x0) {
      __ext_CControlBarInfo_scalar_deleting_destructor(*__ext_ppvVar1,(uint32_t)lVar2);
    }
    iVar3 = iVar3 + 1;
  }
  __ext_CPtrArray_CPtrArray((CPtrArray *)(p0 + 8));
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// int __thiscall operator!=(CSize * this, tagSIZE param_1)
// address 180046330
int param_1_589(CSize * p0, tagSIZE p1) {
                    /* 0x46330  1215   */
  if ((*(int *)p0 == p1.cx) && (*(int *)(p0 + 4) == p1.cy)) {
    return 0;
  }
  return 1;
}
// void * __thiscall `scalar_deleting_destructor'(CControlBarInfo * this, uint param_1)
// address 180046350
void * param_1_590(CControlBarInfo * p0, uint32_t p1) {
  __ext_CPtrArray_CPtrArray((CPtrArray *)(p0 + 0x48));
  __ext_free(p0);
  return p0;
}
// void __thiscall Clear(CDockState * this)
// address 180046390
void self_645(CDockState * p0) {
  void **__ext_ppvVar1;
  int64_t lVar2;
  int iVar3;
  
                    /* 0x46390  1955   */
  iVar3 = 0;
  while( true ) {
    lVar2 = (int64_t)iVar3;
    if (*(int64_t *)(p0 + 0x18) <= lVar2) break;
    __ext_ppvVar1 = __ext_CPtrArray_ElementAt((CPtrArray *)(p0 + 8),lVar2);
    if (*__ext_ppvVar1 != (CControlBarInfo *)0x0) {
      __ext_CControlBarInfo_scalar_deleting_destructor(*__ext_ppvVar1,(uint32_t)lVar2);
    }
    iVar3 = iVar3 + 1;
  }
  __ext_CPtrArray_SetSize((CPtrArray *)(p0 + 8),0,-1);
  return;
}
// CObject * __cdecl CreateObject(void)
// address 1800463f0
CObject * CDockState_CreateObject(void) {
  CDockState *self;
  CObject *__ext_pCVar1;
  
                    /* 0x463f0  2217   */
  self = __ext_operator_new(0x60);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (CDockState *)0x0) {
    __ext_pCVar1 = (CObject *)CDockState(self);
  }
  return __ext_pCVar1;
}
// void __thiscall GetBarInfo(CControlBar * this, CControlBarInfo * param_1)
// address 180046420
void param_1_591(CControlBar * p0, CControlBarInfo * p1) {
  int64_t lVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iVar6;
  uint8_t __ext_auStack_48 [32];
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0x46420  2958   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  uVar4 = __ext_GetDlgCtrlID(*(void * *)(p0 + 0x40));
  *(uint32_t *)p1 = uVar4 & 0xffff;
  *(CControlBar **)(p1 + 0x70) = p0;
  uVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  *(uint32_t *)(p1 + 4) = uVar5;
  *(uint32_t *)(p1 + 0x1c) = *(uint32_t *)(p0 + 0x98);
  if (*(int64_t *)(p0 + 0xc0) != 0) {
    __ext_GetWindowRect(*(void * *)(p0 + 0x40),&local_28);
    __ext__ScreenToClient_CWnd__QEBAXPEAUtagRECT___Z(*(void * *)(p0 + 0xc0),(LPPOINT)&local_28);
    *(uint64_t *)(p1 + 0x14) = local_28._0_8_;
    *(uint32_t *)(p1 + 0x20) = 1;
    *(uint32_t *)(p1 + 0x24) = *(uint32_t *)(*(int64_t *)(p0 + 200) + 0xa8);
    lVar1 = *(int64_t *)(p0 + 200);
    uVar5 = *(uint32_t *)(lVar1 + 0xb0);
    uVar2 = *(uint32_t *)(lVar1 + 0xb4);
    uVar3 = *(uint32_t *)(lVar1 + 0xb8);
    *(uint32_t *)(p1 + 0x28) = *(uint32_t *)(lVar1 + 0xac);
    *(uint32_t *)(p1 + 0x2c) = uVar5;
    *(uint32_t *)(p1 + 0x30) = uVar2;
    *(uint32_t *)(p1 + 0x34) = uVar3;
    *(uint32_t *)(p1 + 0x38) = *(uint32_t *)(*(int64_t *)(p0 + 200) + 0xbc);
    *(uint64_t *)(p1 + 0x3c) = *(uint64_t *)(*(int64_t *)(p0 + 200) + 0xc0);
  }
  iVar6 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if (iVar6 != 0) {
    __ext_CDockBar_GetBarInfo((CDockBar *)p0,p1);
  }
  return;
}
// void __thiscall GetBarInfo(CDockBar * this, CControlBarInfo * param_1)
// address 180046540
void param_1_592(CDockBar * p0, CControlBarInfo * p1) {
  int iVar1;
  void **__ext_ppvVar2;
  int iVar3;
  void *__ext_pvVar4;
  uint8_t __ext_auStack_48 [32];
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0x46540  2959   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  *(uint32_t *)(p1 + 0x10) = 1;
  *(uint32_t *)(p1 + 8) = *(uint32_t *)(p0 + 0xd0);
  if (*(int *)(p0 + 0xd0) != 0) {
    __ext_GetWindowRect(*(void * *)(p0 + 0x40),&local_28);
    *(uint64_t *)(p1 + 0x14) = local_28._0_8_;
  }
  *(uint32_t *)(p1 + 0xc) = (uint32_t)((*(uint32_t *)(p0 + 0xac) & 0xa000) != 0);
  for (iVar3 = 0; (int64_t)iVar3 < *(int64_t *)(p0 + 0xe8); iVar3 = iVar3 + 1) {
    __ext_ppvVar2 = __ext_CPtrArray_ElementAt((CPtrArray *)(p0 + 0xd8),(int64_t)iVar3);
    __ext_pvVar4 = *__ext_ppvVar2;
    if (__ext_pvVar4 == (void *)0x0) {
      __ext_pvVar4 = (void *)0x0;
    }
    else if (__ext_pvVar4 < (void *)0x10000) {
      __ext_pvVar4 = (void *)((uint64_t)__ext_pvVar4 & 0xffff | 0x10000);
    }
    else {
      iVar1 = __ext_GetDlgCtrlID(*(void * *)((int64_t)__ext_pvVar4 + 0x40));
      __ext_pvVar4 = (void *)(uint64_t)(uint16_t)iVar1;
    }
    __ext_CPtrArray_SetAtGrow((CPtrArray *)(p1 + 0x48),*(int64_t *)(p1 + 0x58),__ext_pvVar4);
  }
  return;
}
// void __thiscall GetDockState(CFrameWnd * this, CDockState * param_1)
// address 180046640
void param_1_593(CFrameWnd * p0, CDockState * p1) {
  CControlBar *__ext_this_00;
  CControlBarInfo *__ext_pCVar1;
  uint8_t *local_res8;
  
                    /* 0x46640  3189   */
  __ext_CDockState_Clear(p1);
  local_res8 = *(uint8_t **)(p0 + 200);
  while (local_res8 != (uint8_t *)0x0) {
    __ext_this_00 = __ext_CPtrList_GetNext((CPtrList *)(p0 + 0xc0),&local_res8);
    __ext_pCVar1 = __ext_operator_new(0x78);
    if (__ext_pCVar1 == (CControlBarInfo *)0x0) {
      __ext_pCVar1 = (CControlBarInfo *)0x0;
    }
    else {
      __ext_pCVar1 = (CControlBarInfo *)__ext_CControlBarInfo_CControlBarInfo(__ext_pCVar1);
    }
    __ext_CControlBar_GetBarInfo(__ext_this_00,__ext_pCVar1);
    __ext_CPtrArray_SetAtGrow((CPtrArray *)(p1 + 8),*(int64_t *)(p1 + 0x18),__ext_pCVar1);
  }
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CDockState * this)
// address 180046710
CRuntimeClass * self_646(CDockState * p0) {
                    /* 0x46710  3765   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCDockState);
}
// CSize __thiscall GetScreenSize(CDockState * this)
// address 180046720
void self_647(CDockState * p0) {
  int *__ext_in_RDX;
  
                    /* 0x46720  3931   */
  *__ext_in_RDX = *(int *)(p0 + 0x3c) - *(int *)(p0 + 0x34);
  __ext_in_RDX[1] = *(int *)(p0 + 0x40) - *(int *)(p0 + 0x38);
  return;
}
// tagDVASPECT __thiscall GetDrawAspect(COleClientItem * this)
// address 180046740
tagDVASPECT self_648(COleClientItem * p0) {
                    /* 0x46740  3203  
                       0x46740  4098   */
  return *(tagDVASPECT *)(p0 + 0x5c);
}
// void __thiscall LoadBarState(CFrameWnd * this, ushort * param_1)
// address 180046750
void param_1_594(CFrameWnd * p0, uint16_t * p1) {
  uint8_t __ext_auStack_a8 [32];
  uint64_t local_88;
  CDockState local_78 [96];
  uint64_t local_18;
  
                    /* 0x46750  4455   */
  local_88 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_a8;
  __ext_CDockState_CDockState(local_78);
  __ext_CDockState_LoadState(local_78,p1);
  __ext_SetDockState(p0,local_78);
  __ext_CDockState_CDockState(local_78);
  return;
}
// int __thiscall LoadState(CControlBarInfo * this, ushort * param_1, int param_2, CDockState * param_3)
// address 1800467f0
int param_3_149(CControlBarInfo * p0, uint16_t * p1, int p2, CDockState * p3) {
  uint16_t * __ext_lpAppName;
  uint32_t __ext_UVar1;
  uint32_t __ext_UVar2;
  uint32_t __ext_UVar3;
  AFX_MODULE_STATE *__ext_pAVar4;
  int iVar5;
  uint8_t __ext_auStack_2a8 [32];
  int local_288;
  uint32_t local_278;
  uint32_t __ext_UStack_274;
  uint32_t __ext_UStack_270;
  uint32_t __ext_UStack_26c;
  uint16_t local_258 [255];
  uint16_t local_5a;
  uint64_t local_58;
  
                    /* 0x467f0  4469   */
  local_58 = __ext___security_cookie ^ (uint64_t)__ext_auStack_2a8;
  __ext_pAVar4 = AfxGetModuleState();
  __ext_lpAppName = *(uint16_t * *)(__ext_pAVar4 + 8);
  local_5a = 0;
  local_288 = p2;
  __ext_swprintf_s(local_258,0xff,L"%s-Bar%d");
  __ext_UVar1 = __ext__GetProfileIntW_CWinApp__QEAAIPEBG0H_Z(__ext_lpAppName,local_258,-0x7fee38a8);
  *(uint32_t *)p0 = __ext_UVar1;
  __ext_UVar1 = __ext__GetProfileIntW_CWinApp__QEAAIPEBG0H_Z(__ext_lpAppName,local_258,-0x7fee3720);
  *(uint32_t *)(p0 + 4) = __ext_UVar1;
  __ext_UVar1 = __ext__GetProfileIntW_CWinApp__QEAAIPEBG0H_Z(__ext_lpAppName,local_258,-0x7fee38b8);
  *(uint32_t *)(p0 + 0xc) = __ext_UVar1;
  __ext_UVar1 = __ext__GetProfileIntW_CWinApp__QEAAIPEBG0H_Z(__ext_lpAppName,local_258,-0x7fee38d0);
  *(uint32_t *)(p0 + 8) = __ext_UVar1;
  __ext_UVar1 = __ext__GetProfileIntW_CWinApp__QEAAIPEBG0H_Z(__ext_lpAppName,local_258,-0x7fee3770);
  local_278 = __ext__GetProfileIntW_CWinApp__QEAAIPEBG0H_Z(__ext_lpAppName,local_258,-0x7fee3760);
  *(uint64_t *)(p0 + 0x14) = CONCAT44(__ext_UVar1,local_278);
  __ext_UStack_274 = __ext_UVar1;
  __ext_CDockState_ScalePoint(p3,(CPoint *)(p0 + 0x14));
  __ext_UVar1 = __ext__GetProfileIntW_CWinApp__QEAAIPEBG0H_Z(__ext_lpAppName,local_258,-0x7fee3788);
  *(uint32_t *)(p0 + 0x1c) = __ext_UVar1;
  __ext_UVar1 = __ext__GetProfileIntW_CWinApp__QEAAIPEBG0H_Z(__ext_lpAppName,local_258,-0x7fee3798);
  *(uint32_t *)(p0 + 0x20) = __ext_UVar1;
  if (__ext_UVar1 != 0) {
    __ext_UVar1 = __ext__GetProfileIntW_CWinApp__QEAAIPEBG0H_Z(__ext_lpAppName,local_258,-0x7fee37b0);
    *(uint32_t *)(p0 + 0x24) = __ext_UVar1;
    __ext_UVar1 = __ext__GetProfileIntW_CWinApp__QEAAIPEBG0H_Z(__ext_lpAppName,local_258,-0x7fee3838);
    __ext_UVar2 = __ext__GetProfileIntW_CWinApp__QEAAIPEBG0H_Z(__ext_lpAppName,local_258,-0x7fee37f0);
    __ext_UVar3 = __ext__GetProfileIntW_CWinApp__QEAAIPEBG0H_Z(__ext_lpAppName,local_258,-0x7fee3810);
    local_278 = __ext__GetProfileIntW_CWinApp__QEAAIPEBG0H_Z(__ext_lpAppName,local_258,-0x7fee37d0);
    *(uint64_t *)(p0 + 0x28) = CONCAT44(__ext_UVar3,local_278);
    *(uint64_t *)(p0 + 0x30) = CONCAT44(__ext_UVar1,__ext_UVar2);
    __ext_UStack_274 = __ext_UVar3;
    __ext_UStack_270 = __ext_UVar2;
    __ext_UStack_26c = __ext_UVar1;
    __ext_CDockState_ScaleRectPos(p3,(CRect *)(p0 + 0x28));
    __ext_UVar1 = __ext__GetProfileIntW_CWinApp__QEAAIPEBG0H_Z(__ext_lpAppName,local_258,-0x7fee3858);
    *(uint32_t *)(p0 + 0x38) = __ext_UVar1;
    __ext_UVar1 = __ext__GetProfileIntW_CWinApp__QEAAIPEBG0H_Z(__ext_lpAppName,local_258,-0x7fee3898);
    local_278 = __ext__GetProfileIntW_CWinApp__QEAAIPEBG0H_Z(__ext_lpAppName,local_258,-0x7fee3878);
    *(uint64_t *)(p0 + 0x3c) = CONCAT44(__ext_UVar1,local_278);
    __ext_UStack_274 = __ext_UVar1;
    __ext_CDockState_ScalePoint(p3,(CPoint *)(p0 + 0x3c));
  }
  __ext_UVar1 = __ext__GetProfileIntW_CWinApp__QEAAIPEBG0H_Z(__ext_lpAppName,local_258,-0x7fee38e0);
  iVar5 = 0;
  if (0 < (int)__ext_UVar1) {
    do {
      __ext_swprintf_s((uint16_t *)&local_278,0x10,L"Bar#%d");
      __ext_UVar2 = __ext__GetProfileIntW_CWinApp__QEAAIPEBG0H_Z(__ext_lpAppName,local_258,(int32_t)&local_278);
      __ext_CPtrArray_SetAtGrow
                ((CPtrArray *)(p0 + 0x48),*(int64_t *)(p0 + 0x58),(void *)(uint64_t)__ext_UVar2);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)__ext_UVar1);
  }
  return (uint32_t)(*(int *)p0 != 0);
}
// STUBBED: void __thiscall LoadState(CDockState * this, ushort * param_1)
// address 180046b20
void param_1_595(...) { }
// void __thiscall RemoveAll(CPtrArray * this)
// address 180046c70
void self_649(CPtrArray * p0) {
                    /* 0x46c70  5924   */
  __ext_SetSize(p0,0,-1);
  return;
}
// void __thiscall SaveBarState(CFrameWnd * this, ushort * param_1)
// address 180046c90
void param_1_596(CFrameWnd * p0, uint16_t * p1) {
  uint8_t __ext_auStack_a8 [32];
  uint64_t local_88;
  CDockState local_78 [96];
  uint64_t local_18;
  
                    /* 0x46c90  6072   */
  local_88 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_a8;
  __ext_CDockState_CDockState(local_78);
  __ext_GetDockState(p0,local_78);
  __ext_CDockState_SaveState(local_78,p1);
  __ext_CDockState_CDockState(local_78);
  return;
}
// int __thiscall SaveState(CControlBarInfo * this, ushort * param_1, int param_2)
// address 180046d30
int param_2_603(CControlBarInfo * p0, uint16_t * p1, int p2) {
  CWinApp *__ext_this_00;
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  void **__ext_ppvVar3;
  uint8_t __ext_auStack_288 [32];
  int local_268;
  uint16_t local_258 [16];
  uint16_t local_238 [255];
  uint16_t local_3a;
  uint64_t local_38;
  
                    /* 0x46d30  6086   */
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_288;
  iVar1 = 0;
  local_3a = 0;
  local_268 = p2;
  __ext_swprintf_s(local_238,0xff,L"%s-Bar%d");
  __ext_pAVar2 = AfxGetModuleState();
  __ext_this_00 = *(CWinApp **)(__ext_pAVar2 + 8);
  __ext__WriteProfileStringW_CWinApp__QEAAHPEBG00_Z((uint16_t *)__ext_this_00,local_238,(uint16_t *)0x0);
  if ((((*(int *)(p0 + 0x10) == 0) || (*(int *)(p0 + 4) == 0)) || (*(int *)(p0 + 8) != 0)) ||
     (((*(int *)(p0 + 0x14) != -1 || (*(int *)(p0 + 0x18) != -1)) ||
      (1 < *(int64_t *)(p0 + 0x58))))) {
    __ext_CWinApp_WriteProfileInt(__ext_this_00,(uint16_t *)local_238,(uint16_t *)L"BarID",*(int *)p0);
    if (*(int *)(p0 + 4) == 0) {
      __ext_CWinApp_WriteProfileInt(__ext_this_00,(uint16_t *)local_238,(uint16_t *)L"Visible",0);
    }
    if (*(int *)(p0 + 8) != 0) {
      __ext_CWinApp_WriteProfileInt(__ext_this_00,(uint16_t *)local_238,(uint16_t *)L"Horz",*(int *)(p0 + 0xc));
      __ext_CWinApp_WriteProfileInt(__ext_this_00,(uint16_t *)local_238,(uint16_t *)L"Floating",*(int *)(p0 + 8))
      ;
    }
    if (*(int *)(p0 + 0x14) != -1) {
      __ext_CWinApp_WriteProfileInt(__ext_this_00,(uint16_t *)local_238,(uint16_t *)L"XPos",*(int *)(p0 + 0x14));
    }
    if (*(int *)(p0 + 0x18) != -1) {
      __ext_CWinApp_WriteProfileInt(__ext_this_00,(uint16_t *)local_238,(uint16_t *)L"YPos",*(int *)(p0 + 0x18));
    }
    if (*(int *)(p0 + 0x1c) != 0x7fff) {
      __ext_CWinApp_WriteProfileInt
                (__ext_this_00,(uint16_t *)local_238,(uint16_t *)L"MRUWidth",*(int *)(p0 + 0x1c));
    }
    if (*(int *)(p0 + 0x20) != 0) {
      __ext_CWinApp_WriteProfileInt
                (__ext_this_00,(uint16_t *)local_238,(uint16_t *)L"Docking",*(int *)(p0 + 0x20));
      __ext_CWinApp_WriteProfileInt
                (__ext_this_00,(uint16_t *)local_238,(uint16_t *)L"MRUDockID",*(int *)(p0 + 0x24));
      __ext_CWinApp_WriteProfileInt
                (__ext_this_00,(uint16_t *)local_238,(uint16_t *)L"MRUDockLeftPos",*(int *)(p0 + 0x28));
      __ext_CWinApp_WriteProfileInt
                (__ext_this_00,(uint16_t *)local_238,(uint16_t *)L"MRUDockTopPos",*(int *)(p0 + 0x2c));
      __ext_CWinApp_WriteProfileInt
                (__ext_this_00,(uint16_t *)local_238,(uint16_t *)L"MRUDockRightPos",*(int *)(p0 + 0x30));
      __ext_CWinApp_WriteProfileInt
                (__ext_this_00,(uint16_t *)local_238,(uint16_t *)L"MRUDockBottomPos",*(int *)(p0 + 0x34));
      __ext_CWinApp_WriteProfileInt
                (__ext_this_00,(uint16_t *)local_238,(uint16_t *)L"MRUFloatStyle",*(int *)(p0 + 0x38));
      __ext_CWinApp_WriteProfileInt
                (__ext_this_00,(uint16_t *)local_238,(uint16_t *)L"MRUFloatXPos",*(int *)(p0 + 0x3c));
      __ext_CWinApp_WriteProfileInt
                (__ext_this_00,(uint16_t *)local_238,(uint16_t *)L"MRUFloatYPos",*(int *)(p0 + 0x40));
    }
    if (1 < *(int64_t *)(p0 + 0x58)) {
      __ext_CWinApp_WriteProfileInt(__ext_this_00,(uint16_t *)local_238,(uint16_t *)L"Bars",*(int *)(p0 + 0x58));
      for (; (int64_t)iVar1 < *(int64_t *)(p0 + 0x58); iVar1 = iVar1 + 1) {
        __ext_swprintf_s(local_258,0x10,L"Bar#%d");
        __ext_ppvVar3 = __ext_CPtrArray_ElementAt((CPtrArray *)(p0 + 0x48),(int64_t)iVar1);
        __ext_CWinApp_WriteProfileInt(__ext_this_00,(uint16_t *)local_238,(uint16_t *)local_258,*(int *)__ext_ppvVar3);
      }
    }
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
// void __thiscall SaveState(CDockState * this, ushort * param_1)
// address 180047010
void param_1_597(CDockState * p0, uint16_t * p1) {
  CWinApp *__ext_this_00;
  int iVar1;
  void **__ext_ppvVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  int iVar4;
  int iVar5;
  uint8_t __ext_auStack_258 [32];
  uint16_t local_238 [255];
  uint16_t local_3a;
  uint64_t local_38;
  
                    /* 0x47010  6087   */
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_258;
  iVar5 = 0;
  for (iVar4 = 0; (int64_t)iVar4 < *(int64_t *)(p0 + 0x18); iVar4 = iVar4 + 1) {
    __ext_ppvVar2 = __ext_CPtrArray_ElementAt((CPtrArray *)(p0 + 8),(int64_t)iVar4);
    iVar1 = __ext_CControlBarInfo_SaveState(*__ext_ppvVar2,p1,iVar5);
    if (iVar1 != 0) {
      iVar5 = iVar5 + 1;
    }
  }
  __ext_pAVar3 = AfxGetModuleState();
  __ext_this_00 = *(CWinApp **)(__ext_pAVar3 + 8);
  local_3a = 0;
  __ext_swprintf_s(local_238,0xff,L"%s-Summary");
  __ext_CWinApp_WriteProfileInt(__ext_this_00,(uint16_t *)local_238,(uint16_t *)L"Bars",iVar5);
  iVar4 = *(int *)(p0 + 0x40);
  iVar5 = *(int *)(p0 + 0x38);
  __ext_CWinApp_WriteProfileInt
            (__ext_this_00,(uint16_t *)local_238,(uint16_t *)L"ScreenCX",
             *(int *)(p0 + 0x3c) - *(int *)(p0 + 0x34));
  __ext_CWinApp_WriteProfileInt(__ext_this_00,(uint16_t *)local_238,(uint16_t *)L"ScreenCY",iVar4 - iVar5);
  return;
}
// void __thiscall ScalePoint(CDockState * this, CPoint * param_1)
// address 180047120
void param_1_598(CDockState * p0, CPoint * p1) {
  int iVar1;
  int iVar2;
  int iVar3;
  
                    /* 0x47120  6094   */
  if (*(int *)(p0 + 0x30) != 0) {
    iVar3 = *(int *)(p0 + 0x40);
    iVar1 = *(int *)(p0 + 0x38);
    iVar2 = __ext_MulDiv(*(int *)p1,*(int *)(p0 + 0x3c) - *(int *)(p0 + 0x34),
                   *(int *)(p0 + 0x54));
    *(int *)p1 = iVar2;
    iVar3 = __ext_MulDiv(*(int *)(p1 + 4),iVar3 - iVar1,*(int *)(p0 + 0x58));
    *(int *)(p1 + 4) = iVar3;
  }
  if (*(int *)(p0 + 0x4c) < *(int *)p1) {
    *(int *)p1 = *(int *)(p0 + 0x4c);
  }
  if (*(int *)(p0 + 0x50) < *(int *)(p1 + 4)) {
    *(int *)(p1 + 4) = *(int *)(p0 + 0x50);
  }
  return;
}
// void __thiscall ScaleRectPos(CDockState * this, CRect * param_1)
// address 1800471a0
void param_1_599(CDockState * p0, CRect * p1) {
  int iVar1;
  int iVar2;
  uint64_t uVar3;
  int iVar4;
  int iVar5;
  int local_res8;
  int __ext_iStackX_c;
  
                    /* 0x471a0  6095   */
  if (*(int *)(p0 + 0x30) != 0) {
    uVar3 = *(uint64_t *)p1;
    iVar5 = *(int *)(p0 + 0x40);
    iVar1 = *(int *)(p0 + 0x38);
    local_res8 = (int)uVar3;
    iVar4 = __ext_MulDiv(local_res8,*(int *)(p0 + 0x3c) - *(int *)(p0 + 0x34),*(int *)(p0 + 0x54));
    __ext_iStackX_c = (int)((uint64_t)uVar3 >> 0x20);
    iVar2 = *(int *)p1;
    iVar5 = __ext_MulDiv(__ext_iStackX_c,iVar5 - iVar1,*(int *)(p0 + 0x58));
    __ext_OffsetRect((LPRECT)p1,iVar4 - iVar2,iVar5 - *(int *)(p1 + 4));
  }
  iVar5 = 0;
  if (*(int *)(p0 + 0x4c) < *(int *)p1) {
    iVar5 = *(int *)(p0 + 0x4c) - *(int *)p1;
  }
  __ext_iStackX_c = 0;
  if (*(int *)(p0 + 0x50) < *(int *)(p1 + 4)) {
    __ext_iStackX_c = *(int *)(p0 + 0x50) - *(int *)(p1 + 4);
  }
  if ((iVar5 != 0) || (__ext_iStackX_c != 0)) {
    __ext_OffsetRect((LPRECT)p1,iVar5,__ext_iStackX_c);
  }
  return;
}
// STUBBED: void __thiscall Serialize(CControlBarInfo * this, CArchive * param_1, CDockState * param_2)
// address 1800472a0
void param_2_604(...) { }
// STUBBED: void __thiscall Serialize(CDockState * this, CArchive * param_1)
// address 180047520
void param_1_600(...) { }
// void __thiscall SetBarInfo(CControlBar * this, CControlBarInfo * param_1, CFrameWnd * param_2)
// address 1800476b0
void param_2_605(CControlBar * p0, CControlBarInfo * p1, CFrameWnd * p2) {
  int64_t lVar1;
  int64_t lVar2;
  uint64_t uVar3;
  int iVar4;
  uint8_t local_res8 [8];
  
                    /* 0x476b0  6232   */
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (iVar4 == 0) {
    lVar1 = *(int64_t *)(p0 + 0xc0);
    *(uint32_t *)(p0 + 0x98) = *(uint32_t *)(p1 + 0x1c);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8,0,0x46);
    if (*(int *)(p1 + 0x20) != 0) {
      *(uint32_t *)(*(int64_t *)(p0 + 200) + 0xa8) = *(uint32_t *)(p1 + 0x24);
      lVar2 = *(int64_t *)(p0 + 200);
      uVar3 = *(uint64_t *)(p1 + 0x30);
      *(uint64_t *)(lVar2 + 0xac) = *(uint64_t *)(p1 + 0x28);
      *(uint64_t *)(lVar2 + 0xb4) = uVar3;
      *(uint32_t *)(*(int64_t *)(p0 + 200) + 0xbc) = *(uint32_t *)(p1 + 0x38);
      *(uint64_t *)(*(int64_t *)(p0 + 200) + 0xc0) = *(uint64_t *)(p1 + 0x3c);
    }
    __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z
              ((void *)p0,(void *)0x0,*(int *)(p1 + 0x14),*(int *)(p1 + 0x18),0,0,
               (-(uint32_t)(*(int *)(p1 + 4) != 0) & 0xffffffc0) + 0x80 |
               (-(uint32_t)(lVar1 != 0) & 0xfffffffe) + 0x17);
  }
  else {
    __ext_CDockBar_SetBarInfo((CDockBar *)p0,p1,p2);
  }
  return;
}
// void __thiscall SetBarInfo(CDockBar * this, CControlBarInfo * param_1, CFrameWnd * param_2)
// address 1800477c0
void param_2_606(CDockBar * p0, CControlBarInfo * p1, CFrameWnd * p2) {
  CPtrArray *__ext_this_00;
  void **__ext_ppvVar1;
  CFrameWnd *__ext_this_01;
  void * __ext_pHVar2;
  CWnd *__ext_pCVar3;
  CFrameWnd *__ext_this_02;
  uint32_t uVar4;
  int iVar5;
  int64_t lVar6;
  int iVar7;
  uint32_t uVar8;
  uint64_t uVar9;
  int nMaxCount;
  uint16_t *local_res8;
  
                    /* 0x477c0  6233   */
  uVar9 = *(uint64_t *)(p1 + 0x58);
  iVar5 = (int)uVar9;
  iVar7 = 0;
  __ext_this_01 = p2;
  if (iVar5 != 0) {
    do {
      iVar5 = iVar5 + -1;
      iVar7 = (int)uVar9;
      __ext_ppvVar1 = __ext_CPtrArray_ElementAt((CPtrArray *)(p1 + 0x48),(int64_t)iVar5);
      if ((*__ext_ppvVar1 != (void *)0x0) &&
         (__ext_ppvVar1 = __ext_CPtrArray_ElementAt((CPtrArray *)(p1 + 0x48),(int64_t)iVar5),
         *__ext_ppvVar1 != (void *)0x10000)) break;
      uVar8 = iVar7 - 1;
      uVar9 = (uint64_t)uVar8;
      iVar7 = 0;
    } while (uVar8 != 0);
  }
  iVar5 = 1;
  if (1 < iVar7) {
    __ext_this_00 = (CPtrArray *)(p1 + 0x48);
    do {
      nMaxCount = (int)__ext_this_01;
      lVar6 = (int64_t)iVar5;
      __ext_ppvVar1 = __ext_CPtrArray_ElementAt(__ext_this_00,lVar6);
      if (*__ext_ppvVar1 < (void *)0x10000) {
        __ext_ppvVar1 = __ext_CPtrArray_ElementAt(__ext_this_00,lVar6);
        __ext_this_01 = (CFrameWnd *)__ext_CFrameWnd_GetControlBar(p2,*(uint32_t *)__ext_ppvVar1);
        if (__ext_this_01 != (CFrameWnd *)0x0) {
          __ext_pHVar2 = __ext_GetParent(*(void * *)(__ext_this_01 + 0x40));
          __ext_pCVar3 = __ext_CWnd_FromHandle(__ext_pHVar2);
          if (__ext_pCVar3 != (CWnd *)p0) {
            __ext_CWnd_SetParent((CWnd *)__ext_this_01,(CWnd *)p0);
          }
          if (*(CDockBar **)(__ext_this_01 + 0xc0) != (CDockBar *)0x0) {
            nMaxCount = -1;
            __ext_RemoveControlBar(*(CDockBar **)(__ext_this_01 + 0xc0),(CControlBar *)__ext_this_01,-1,-1);
          }
          __ext_RemovePlaceHolder(p0,(CControlBar *)__ext_this_01);
          *(CDockBar **)(__ext_this_01 + 0xc0) = p0;
          uVar4 = (*(uint32_t *)(__ext_this_01 + 0xac) ^ *(uint32_t *)(p0 + 0xac)) & 0xf000 ^
                  *(uint32_t *)(__ext_this_01 + 0xac);
          uVar8 = uVar4 | 0xf01;
          if (*(int *)(p0 + 0xd0) == 0) {
            uVar8 = uVar4 & 0xfffffffe | 0xf00;
          }
          __ext_CControlBar_SetBarStyle((CControlBar *)__ext_this_01,uVar8);
          if (*(int *)(p0 + 0xd0) != 0) {
            if (((uint8_t)*(CControlBar *)(__ext_this_01 + 0xb0) & 0x40) != 0) {
              *(uint32_t *)(p0 + 0xac) = *(uint32_t *)(p0 + 0xac) | 0x40;
            }
            __ext_this_02 = __ext_CWnd_GetParentFrame((CWnd *)__ext_this_01);
            if (*(int64_t *)(__ext_this_02 + 0x48) == 0) {
              *(uint64_t *)(__ext_this_02 + 0x48) = *(uint64_t *)(__ext_this_01 + 0x40);
            }
            if (((uint8_t)*(CControlBar *)(__ext_this_01 + 0xac) & 4) != 0) {
              nMaxCount = 0;
              __ext_CWnd_ModifyStyle((CWnd *)__ext_this_02,0x800,0,0);
            }
          }
          if ((iVar5 == 1) && (((uint8_t)p0[0xac] & 0x40) == 0)) {
            local_res8 = (uint16_t *)__ext__afxPchNil;
            __ext__GetWindowTextW_CWnd__QEBAXAEAVCString___Z((void *)__ext_this_01,(uint16_t *)&local_res8,nMaxCount);
            __ext_AfxSetWindowText(*(uint8_t **)(p0 + 0x40),local_res8);
            __ext_CString_CString((CString *)&local_res8);
          }
        }
      }
      else {
        __ext_ppvVar1 = __ext_CPtrArray_ElementAt(__ext_this_00,lVar6);
        __ext_this_01 = (CFrameWnd *)(uint64_t)*(uint16_t *)__ext_ppvVar1;
        __ext_RemovePlaceHolder(p0,(CControlBar *)__ext_this_01);
      }
      __ext_CPtrArray_InsertAt((CPtrArray *)(p0 + 0xd8),lVar6,__ext_this_01,1);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar7);
  }
  iVar5 = *(int *)(p0 + 0xe8);
  if (iVar7 < iVar5) {
    __ext_ppvVar1 = __ext_CPtrArray_ElementAt((CPtrArray *)(p0 + 0xd8),(int64_t)iVar7);
    if (*__ext_ppvVar1 != (void *)0x0) {
      __ext_CPtrArray_InsertAt((CPtrArray *)(p0 + 0xd8),(int64_t)iVar7,(void *)0x0,1);
      iVar5 = iVar5 + 1;
    }
  }
  __ext_ppvVar1 = __ext_CPtrArray_ElementAt((CPtrArray *)(p0 + 0xd8),(int64_t)iVar5 + -1);
  if (*__ext_ppvVar1 != (void *)0x0) {
    __ext_CPtrArray_InsertAt((CPtrArray *)(p0 + 0xd8),(int64_t)iVar5,(void *)0x0,1);
  }
  return;
}
// void __thiscall SetDockState(CFrameWnd * this, CDockState * param_1)
// address 180047a70
void param_1_601(CFrameWnd * p0, CDockState * p1) {
  int iVar1;
  CObject *__ext_pCVar2;
  CMiniDockFrameWnd *hWnd;
  CControlBar *__ext_pCVar3;
  CFrameWnd *__ext_hWnd_00;
  int iVar4;
  uint8_t __ext_auStackY_78 [32];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint64_t local_28;
  
                    /* 0x47a70  6329   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_78;
  for (iVar4 = 0; (int64_t)iVar4 < *(int64_t *)(p1 + 0x18); iVar4 = iVar4 + 1) {
    __ext_pCVar2 = __ext_CObArray_GetAt((CObArray *)(p1 + 8),(int64_t)iVar4);
    if (*(int *)(__ext_pCVar2 + 8) == 0) {
      __ext_pCVar3 = __ext_GetControlBar(p0,*(uint32_t *)__ext_pCVar2);
    }
    else {
      hWnd = __ext_CreateFloatingFrame(p0,(-(uint32_t)(*(int *)(__ext_pCVar2 + 0xc) != 0) & 0x1000) + 0x1000);
      local_38 = (int)*(uint64_t *)(__ext_pCVar2 + 0x14);
      local_30 = local_38 + 10;
      local_34 = (int)((uint64_t)*(uint64_t *)(__ext_pCVar2 + 0x14) >> 0x20);
      local_2c = local_34 + 10;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(hWnd,&local_38,0);
      __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z((void *)hWnd,(void *)0x0,local_38,local_34,0,0,0x15);
      __ext_pCVar3 = (CControlBar *)__ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)hWnd,0xe81f);
    }
    *(CControlBar **)(__ext_pCVar2 + 0x70) = __ext_pCVar3;
    if (__ext_pCVar3 != (CControlBar *)0x0) {
      *(int *)(__ext_pCVar3 + 0x98) = *(int *)(__ext_pCVar2 + 0x1c);
    }
  }
  for (iVar4 = 0; (int64_t)iVar4 < *(int64_t *)(p1 + 0x18); iVar4 = iVar4 + 1) {
    __ext_pCVar2 = __ext_CObArray_GetAt((CObArray *)(p1 + 8),(int64_t)iVar4);
    if (*(CControlBar **)(__ext_pCVar2 + 0x70) != (CControlBar *)0x0) {
      __ext_CControlBar_SetBarInfo(*(CControlBar **)(__ext_pCVar2 + 0x70),(CControlBarInfo *)__ext_pCVar2,p0);
    }
  }
  iVar4 = 0;
  do {
    if (*(int64_t *)(p1 + 0x18) <= (int64_t)iVar4) {
      *(uint32_t *)(p0 + 0x148) = *(uint32_t *)(p0 + 0x148) | 0xc;
      return;
    }
    __ext_pCVar2 = __ext_CObArray_GetAt((CObArray *)(p1 + 8),(int64_t)iVar4);
    if ((*(int64_t *)(__ext_pCVar2 + 0x70) != 0) && (*(int *)(__ext_pCVar2 + 8) != 0)) {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      if (0 < iVar1) {
        __ext_hWnd_00 = __ext_CWnd_GetParentFrame(*(CWnd **)(__ext_pCVar2 + 0x70));
        if (__ext_hWnd_00 == (CFrameWnd *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
          AfxThrowInvalidArgException();
        }
        iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        if (0 < iVar1) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_hWnd_00,1);
          __ext__ShowWindow_CWnd__QEAAHH_Z((void *)__ext_hWnd_00,8);
        }
      }
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
// void __thiscall SetScreenSize(CDockState * this, CSize * param_1)
// address 180047c70
void param_1_602(CDockState * p0, CSize * p1) {
  uint32_t uVar1;
  
                    /* 0x47c70  6519   */
  *(uint64_t *)(p0 + 0x54) = *(uint64_t *)p1;
  if ((*(int *)p1 == *(int *)(p0 + 0x3c) - *(int *)(p0 + 0x34)) &&
     (*(int *)(p1 + 4) == *(int *)(p0 + 0x40) - *(int *)(p0 + 0x38))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(uint32_t *)(p0 + 0x30) = uVar1;
  return;
}
// undefined __thiscall CPreviewDC(CPreviewDC * this)
// address 180047cb0
CPreviewDC * self_650(CPreviewDC * p0) {
                    /* 0x47cb0  539   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint32_t *)(p0 + 0x18) = 0;
  *(uint32_t *)(p0 + 0x24) = 1;
  *(uint32_t *)(p0 + 0x20) = 1;
  *(uint32_t *)(p0 + 0x34) = 8;
  *(uint32_t *)(p0 + 0x30) = 8;
  *(uint64_t *)(p0 + 0x40) = 0;
  *(uint64_t *)(p0 + 0x38) = 0;
  return p0;
}
// void __thiscall ~CPreviewDC(CPreviewDC * this)
// address 180047cf0
void self_651(CPreviewDC * p0) {
                    /* 0x47cf0  991   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_AfxDeleteObject((void **)(p0 + 0x38));
  __ext_CDC_CDC((CDC *)p0);
  return;
}
// void __thiscall Offset(CPoint * this, tagPOINT param_1)
// address 180047d20
void param_1_603(CPoint * p0, tagPOINT p1) {
                    /* 0x47d20  1282  
                       0x47d20  1283  
                       0x47d20  4662   */
  *(int *)p0 = *(int *)p0 + p1.x;
  *(int *)(p0 + 4) = *(int *)(p0 + 4) + p1.y;
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CPreviewDC * this, uint param_1)
// address 180047d40
void * param_1_604(CPreviewDC * p0, uint32_t p1) {
  ~CPreviewDC(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void __thiscall ClipToPage(CPreviewDC * this)
// address 180047d80
void self_652(CPreviewDC * p0) {
  int iVar1;
  tagPOINT local_res8;
  
                    /* 0x47d80  1968   */
  iVar1 = __ext_GetDeviceCaps(*(void * *)(p0 + 0x10),10);
  local_res8.x = __ext_GetDeviceCaps(*(void * *)(p0 + 0x10),8);
  local_res8.y = iVar1;
  __ext_PrinterDPtoScreenDP(p0,&local_res8);
  ::SetMapMode(*(void * *)(p0 + 8),1);
  __ext_SetWindowOrgEx(*(void * *)(p0 + 8),0,0,(LPPOINT)0x0);
  __ext_SetViewportOrgEx(*(void * *)(p0 + 8),*(int *)(p0 + 0x30),*(int *)(p0 + 0x34),(LPPOINT)0x0);
  __ext_IntersectClipRect(*(void * *)(p0 + 8),-1,-1,local_res8.x + 2,local_res8.y + 2);
  __ext_MirrorMappingMode(p0,0);
  return;
}
// CSize __thiscall ComputeDeltas(CPreviewDC * this, int * param_1, ushort * param_2, uint * param_3, int param_4, uint param_5, int * param_6, int param_7, ushort * param_8, int * param_9, int * param_10)
// address 180047e60
int * param_10(CPreviewDC * p0, int * p1, uint16_t * p2, uint32_t * p3, int p4, uint32_t p5, int * p6, int p7, uint16_t * p8, int * p9, int * p10) {
  uint32_t __ext_UVar1;
  uint32_t __ext_DVar2;
  uint8_t __ext_BVar3;
  int iVar4;
  int *__ext_piVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  int iVar8;
  int iVar9;
  uint16_t * lpString;
  int iVar10;
  int iVar11;
  uint32_t __ext_in_stack_0000002c;
  uint32_t __ext_in_stack_00000044;
  int *__ext_in_stack_00000060;
  uint8_t __ext_auStackY_168 [32];
  int local_138;
  uint32_t local_134;
  uint32_t local_130;
  uint16_t * local_128;
  uint32_t local_120;
  int local_11c;
  uint16_t * local_118;
  LPINT local_110;
  uint32_t *local_108;
  tagPOINT local_100;
  tagSIZE local_f8;
  int *local_f0;
  int *local_e8;
  int *local_e0;
  tagTEXTMETRICW local_d8;
  tagTEXTMETRICW local_98;
  uint64_t local_58;
  
                    /* 0x47e60  2025   */
  local_58 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_168;
  local_108 = (uint32_t *)CONCAT44(__ext_in_stack_0000002c,p4);
  local_f0 = p9;
  local_e0 = __ext_in_stack_00000060;
  local_110 = p10;
  local_128 = (uint16_t *)p3;
  local_e8 = p1;
  __ext_GetTextMetricsW(*(void * *)(p0 + 0x10),&local_d8);
  __ext_GetTextMetricsW(*(void * *)(p0 + 8),&local_98);
  __ext_GetTextExtentPoint32A(*(void * *)(p0 + 0x10),"A",1,(LPSIZE)p1);
  __ext_UVar1 = __ext_GetTextAlign(*(void * *)(p0 + 0x10));
  if ((__ext_UVar1 & 1) == 0) {
    local_11c = 0;
  }
  else {
    local_11c = 1;
    __ext_GetCurrentPositionEx(*(void * *)(p0 + 8),&local_100);
    *(int32_t *)p2 = local_100.x;
  }
  iVar10 = 0;
  local_134 = 0;
  iVar8 = *(int *)p2;
  local_118 = local_128;
  if (p5 != 0) {
    if ((uint32_t)p6 == 1) {
      local_134 = *(uint32_t *)CONCAT44(__ext_in_stack_00000044,p7);
    }
    else {
      __ext_DVar2 = __ext_GetTabbedTextExtentA(*(void * *)(p0 + 0x10),"\t",1,0,(int32_t *)0x0);
      local_134 = __ext_DVar2 & 0xffff;
    }
  }
  local_120 = 0;
  local_130 = 0;
  uVar7 = *local_108;
  lpString = local_128;
  iVar11 = iVar8;
  if (uVar7 != 0) {
    do {
      if (uVar7 <= local_130) break;
      if (*local_128 == local_d8.tmBreakChar) {
        iVar9 = 1;
        local_138 = 1;
LAB_180048016:
        uVar6 = (int)((int64_t)local_128 - (int64_t)lpString >> 1) + iVar9;
        if (uVar6 <= uVar7) {
          uVar7 = uVar6;
        }
        __ext_GetTextExtentPoint32W(*(void * *)(p0 + 0x10),lpString,uVar7,&local_f8);
        iVar8 = iVar8 + (local_f8.cx - local_d8.tmOverhang);
        if (local_138 == 0) {
          uVar7 = 0;
          iVar8 = iVar8 - (int)p8;
          __ext_piVar5 = (int *)CONCAT44(__ext_in_stack_00000044,p7);
          if ((uint32_t)p6 != 0) {
            do {
              if (iVar8 < *__ext_piVar5) {
                iVar8 = *__ext_piVar5 + (int)p8;
                goto LAB_180048098;
              }
              uVar7 = uVar7 + 1;
              __ext_piVar5 = __ext_piVar5 + 1;
            } while (uVar7 < (uint32_t)p6);
          }
          if ((int)local_134 < 1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
            AfxThrowInvalidArgException();
          }
          iVar8 = (iVar8 - iVar8 % (int)local_134) + local_134 + (int)p8;
        }
LAB_180048098:
        if (p10 == local_110) {
          iVar10 = iVar10 + (iVar8 - iVar11);
        }
        else {
          p10[-1] = p10[-1] + (iVar8 - iVar11);
        }
        local_118 = local_128 + 1;
        iVar11 = iVar8;
      }
      else {
        iVar9 = 0;
        local_138 = 0;
        uVar6 = (uint32_t)(uint16_t)*local_128;
        if ((p5 != 0) && (uVar6 == 9)) goto LAB_180048016;
        local_138 = 0;
        __ext_BVar3 = __ext_GetCharWidthW(*(void * *)(p0 + 8),uVar6,uVar6,&local_138);
        if (__ext_BVar3 == 0) {
          local_138 = local_98.tmAveCharWidth;
        }
        __ext_BVar3 = __ext_GetCharWidthW(*(void * *)(p0 + 0x10),(uint32_t)(uint16_t)*local_128,
                              (uint32_t)(uint16_t)*local_128,p10);
        if (__ext_BVar3 == 0) {
          *p10 = local_d8.tmAveCharWidth;
        }
        *p10 = *p10 - local_d8.tmOverhang;
        iVar9 = *p10;
        iVar11 = iVar11 + iVar9;
        if (p10 != local_110) {
          iVar4 = (iVar9 - (local_138 - local_98.tmOverhang)) / 2;
          p10[-1] = p10[-1] + iVar4;
          *p10 = iVar9 - iVar4;
        }
        *(uint16_t *)((int64_t)local_f0 + (uint64_t)local_130 * 2) = *local_128;
        local_130 = local_130 + 1;
        p10 = p10 + 1;
      }
      local_128 = local_128 + 1;
      local_120 = local_120 + 1;
      uVar7 = *local_108;
      lpString = local_118;
    } while (local_120 < uVar7);
  }
  __ext_piVar5 = local_e8;
  *local_e8 = iVar11 - *(int *)p2;
  *local_e0 = 0;
  uVar7 = __ext_UVar1 & 6;
  if (uVar7 == 0) {
    *(int *)p2 = *(int *)p2 + iVar10;
  }
  else if (uVar7 == 6) {
    *(int *)p2 = *(int *)p2 + iVar10 / 2;
  }
  else {
    iVar8 = *local_e0;
    if (uVar7 == 2) {
      iVar8 = iVar10;
    }
    *local_e0 = iVar8;
  }
  if (local_11c != 0) {
    __ext_MoveToEx(*(void * *)(p0 + 8),*(int *)p2,local_100.y,(LPPOINT)0x0);
  }
  *local_108 = (uint32_t)((int64_t)p10 - (int64_t)local_110 >> 2);
  return __ext_piVar5;
}
// int __thiscall DrawTextW(CPreviewDC * this, ushort * param_1, int param_2, tagRECT * param_3, uint param_4)
// address 180048240
int param_4_260(CPreviewDC * p0, uint16_t * p1, int p2, tagRECT * p3, uint32_t p4) {
  int iVar1;
  tagPOINT local_res8;
  
                    /* 0x48240  2604   */
  iVar1 = ::DrawTextW(*(void * *)(p0 + 8),(uint16_t *)p1,p2,p3,p4);
  __ext_GetCurrentPositionEx(*(void * *)(p0 + 8),&local_res8);
  __ext_MoveToEx(*(void * *)(p0 + 0x10),local_res8.x,local_res8.y,(LPPOINT)0x0);
  return iVar1;
}
// int __thiscall Escape(CPreviewDC * this, int param_1, int param_2, char * param_3, void * param_4)
// address 1800482b0
int param_4_261(CPreviewDC * p0, int p1, int p2, char * p3, void * p4) {
  int iVar1;
  uint8_t bVar2;
  uint8_t bVar3;
  
                    /* 0x482b0  2711   */
  if (p1 < 0x24) {
    if (p1 < 0x22) {
      if (p1 < 0x13) {
        if (0xf < p1) goto LAB_180048323;
        if (p1 < 3) {
          return 0;
        }
        if (p1 < 9) goto LAB_180048323;
        if (p1 < 0xc) {
          return 0;
        }
        bVar3 = __ext_SBORROW4(p1,0xe);
        iVar1 = p1 + -0xe;
        bVar2 = p1 == 0xe;
      }
      else {
        if (p1 < 0x14) {
          return 0;
        }
        if (p1 < 0x19) goto LAB_180048323;
        if (p1 < 0x1a) {
          return 0;
        }
        bVar3 = __ext_SBORROW4(p1,0x20);
        iVar1 = p1 + -0x20;
        bVar2 = iVar1 == 0;
      }
      if (!bVar2 && bVar3 == iVar1 < 0) {
        return 0;
      }
    }
  }
  else {
    if (p1 < 0x100) {
      return 0;
    }
    if (0x103 < p1) {
      if (p1 < 0x300) {
        return 0;
      }
      if (((0x304 < p1) && (p1 != 0x1007)) && (1 < p1 - 0x1009U)) {
        return 0;
      }
    }
  }
LAB_180048323:
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180048327. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::Escape(*(void * *)(p0 + 0x10),p1,p2,p3,p4);
  return iVar1;
}
// STUBBED: int __thiscall ExtTextOutW(CPreviewDC * this, int param_1, int param_2, uint param_3, tagRECT * param_4, ushort * param_5, uint param_6, int * param_7)
// address 180048340
int param_7_7(...) { return {}; }
// ulong __thiscall GetBkColor(CDC * this)
// address 180048560
uint32_t self_653(CDC * p0) {
  uint32_t __ext_CVar1;
  
                    /* 0x48560  2963   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180048564. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CVar1 = ::GetBkColor(*(void * *)(p0 + 0x10));
  return __ext_CVar1;
}
// int __thiscall GetBkMode(CDC * this)
// address 180048580
int self_654(CDC * p0) {
  int iVar1;
  
                    /* 0x48580  2964   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180048584. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::GetBkMode(*(void * *)(p0 + 0x10));
  return iVar1;
}
// ulong __thiscall GetNearestColor(CDC * this, ulong param_1)
// address 1800485a0
uint32_t param_1_605(CDC * p0, uint32_t p1) {
  uint32_t __ext_CVar1;
  
                    /* 0x485a0  3570   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800485a4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CVar1 = ::GetNearestColor(*(void * *)(p0 + 0x10),p1);
  return __ext_CVar1;
}
// int __thiscall GetPolyFillMode(CDC * this)
// address 1800485c0
int self_655(CDC * p0) {
  int iVar1;
  
                    /* 0x485c0  3659   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800485c4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::GetPolyFillMode(*(void * *)(p0 + 0x10));
  return iVar1;
}
// int __thiscall GetROP2(CDC * this)
// address 1800485e0
int self_656(CDC * p0) {
  int iVar1;
  
                    /* 0x485e0  3728   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800485e4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::GetROP2(*(void * *)(p0 + 0x10));
  return iVar1;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CPreviewDC * this)
// address 180048600
CRuntimeClass * self_657(CPreviewDC * p0) {
                    /* 0x48600  3864   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCPreviewDC);
}
// int __thiscall GetStretchBltMode(CDC * this)
// address 180048610
int self_658(CDC * p0) {
  int iVar1;
  
                    /* 0x48610  4012   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180048614. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::GetStretchBltMode(*(void * *)(p0 + 0x10));
  return iVar1;
}
// uint __thiscall GetTextAlign(CDC * this)
// address 180048630
uint32_t self_659(CDC * p0) {
  uint32_t __ext_UVar1;
  
                    /* 0x48630  4032   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180048634. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_UVar1 = ::GetTextAlign(*(void * *)(p0 + 0x10));
  return __ext_UVar1;
}
// ulong __thiscall GetTextColor(CDC * this)
// address 180048650
uint32_t self_660(CDC * p0) {
  uint32_t __ext_CVar1;
  
                    /* 0x48650  4033   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180048654. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CVar1 = ::GetTextColor(*(void * *)(p0 + 0x10));
  return __ext_CVar1;
}
// int __thiscall GetTextFaceW(CDC * this, int param_1, ushort * param_2)
// address 180048670
int param_2_609(CDC * p0, int p1, uint16_t * p2) {
  int iVar1;
  
                    /* 0x48670  4036   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180048674. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::GetTextFaceW(*(void * *)(p0 + 0x10),p1,(uint16_t *)p2);
  return iVar1;
}
// int __thiscall GrayStringW(CPreviewDC * this, CBrush * param_1, _func_int_HDC___ptr__int64_int * param_2, __int64 param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
// address 180048690
int param_8_4(CPreviewDC * p0, CBrush * p1, uint8_t * p2, int64_t p3, int p4, int p5, int p6, int p7, int p8) {
  int iVar1;
  
                    /* 0x48690  4140   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p5,p6,p3,p4);
  return iVar1;
}
// void __thiscall MirrorAttributes(CPreviewDC * this)
// address 1800486d0
void self_661(CPreviewDC * p0) {
  int iVar1;
  uint32_t __ext_UVar2;
  uint32_t __ext_CVar3;
  HGDIOBJ __ext_pvVar4;
  
                    /* 0x486d0  4603   */
  if (*(int64_t *)(p0 + 8) != 0) {
    __ext_pvVar4 = __ext_GetStockObject(7);
    __ext_pvVar4 = ::SelectObject(*(void * *)(p0 + 0x10),__ext_pvVar4);
    ::SelectObject(*(void * *)(p0 + 0x10),__ext_pvVar4);
    ::SelectObject(*(void * *)(p0 + 8),__ext_pvVar4);
    __ext_pvVar4 = __ext_GetStockObject(4);
    __ext_pvVar4 = ::SelectObject(*(void * *)(p0 + 0x10),__ext_pvVar4);
    ::SelectObject(*(void * *)(p0 + 0x10),__ext_pvVar4);
    ::SelectObject(*(void * *)(p0 + 8),__ext_pvVar4);
    iVar1 = __ext_GetROP2(*(void * *)(p0 + 0x10));
    __ext_CDC_SetROP2((CDC *)p0,iVar1);
    iVar1 = __ext_GetBkMode(*(void * *)(p0 + 0x10));
    __ext_CDC_SetBkMode((CDC *)p0,iVar1);
    __ext_UVar2 = __ext_GetTextAlign(*(void * *)(p0 + 0x10));
    __ext_CDC_SetTextAlign((CDC *)p0,__ext_UVar2);
    iVar1 = __ext_GetPolyFillMode(*(void * *)(p0 + 0x10));
    __ext_CDC_SetPolyFillMode((CDC *)p0,iVar1);
    iVar1 = __ext_GetStretchBltMode(*(void * *)(p0 + 0x10));
    __ext__SetStretchBltMode_CDC__QEAAHH_Z((void *)p0,iVar1);
    __ext_CVar3 = __ext_GetTextColor(*(void * *)(p0 + 0x10));
    __ext_CVar3 = __ext_GetNearestColor(*(void * *)(p0 + 0x10),__ext_CVar3);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_CVar3,*(uint64_t *)(*(int64_t *)p0 + 0x70));
    __ext_CVar3 = __ext_GetBkColor(*(void * *)(p0 + 0x10));
    __ext_CVar3 = __ext_GetNearestColor(*(void * *)(p0 + 0x10),__ext_CVar3);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_CVar3,*(uint64_t *)(*(int64_t *)p0 + 0x68));
  }
  return;
}
// void __thiscall MirrorFont(CPreviewDC * this)
// address 180048890
void self_662(CPreviewDC * p0) {
  void * h;
  void * __ext_h_00;
  int iVar1;
  int iVar2;
  uint8_t __ext_auStack_f8 [32];
  tagSIZE local_d8;
  tagSIZE local_d0;
  tagTEXTMETRICW local_c8;
  LOGFONTW local_88;
  uint64_t local_28;
  
                    /* 0x48890  4604   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_f8;
  if (*(int64_t *)(p0 + 0x10) != 0) {
    if (*(void * *)(p0 + 0x40) == (void *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xe);
    }
    else if (*(int64_t *)(p0 + 8) != 0) {
      __ext_GetObjectW(*(void * *)(p0 + 0x40),0x5c,&local_88);
      __ext_GetTextFaceW(*(void * *)(p0 + 0x10),0x20,local_88.lfFaceName);
      __ext_GetTextMetricsW(*(void * *)(p0 + 0x10),&local_c8);
      if (local_c8.tmHeight < 0) {
        local_88.lfHeight = local_c8.tmHeight;
      }
      else {
        local_88.lfHeight = local_c8.tmInternalLeading - local_c8.tmHeight;
      }
      local_88.lfWidth = local_c8.tmAveCharWidth;
      local_88.lfWeight = local_c8.tmWeight;
      local_88.lfItalic = local_c8.tmItalic;
      local_88.lfUnderline = local_c8.tmUnderlined;
      local_88.lfStrikeOut = local_c8.tmStruckOut;
      local_88.lfCharSet = local_c8.tmCharSet;
      local_88.lfPitchAndFamily = local_c8.tmPitchAndFamily;
      h = __ext_CreateFontIndirectW(&local_88);
      ::SelectObject(*(void * *)(p0 + 8),h);
      __ext_GetTextMetricsW(*(void * *)(p0 + 8),&local_c8);
      iVar1 = -local_88.lfHeight;
      if (local_c8.tmHeight < 0) {
        iVar2 = -local_c8.tmHeight;
      }
      else {
        iVar2 = local_c8.tmHeight - local_c8.tmInternalLeading;
      }
      __ext_GetWindowExtEx(*(void * *)(p0 + 8),&local_d8);
      __ext_GetViewportExtEx(*(void * *)(p0 + 8),&local_d0);
      if (local_d8.cy < 0) {
        local_d8.cy = -local_d8.cy;
      }
      if (local_d0.cy < 0) {
        local_d0.cy = -local_d0.cy;
      }
      iVar1 = __ext_MulDiv(iVar1,local_d0.cy,local_d8.cy);
      iVar2 = __ext_MulDiv(iVar2,local_d0.cy,local_d8.cy);
      __ext_h_00 = h;
      if (iVar1 < iVar2) {
        local_88.lfFaceName[0] = L'\0';
        local_88.lfPitchAndFamily = ((local_88.lfPitchAndFamily & 0xf0) != 0x50) - 1U & 0x50;
        __ext_h_00 = __ext_CreateFontIndirectW(&local_88);
        ::SelectObject(*(void * *)(p0 + 8),__ext_h_00);
        __ext_DeleteObject(h);
      }
      __ext_AfxDeleteObject((void **)(p0 + 0x38));
      *(void * *)(p0 + 0x38) = __ext_h_00;
    }
  }
  return;
}
// STUBBED: void __thiscall MirrorMappingMode(CPreviewDC * this, int param_1)
// address 180048ac0
void param_1_606(...) { }
// void __thiscall MirrorViewportOrg(CPreviewDC * this)
// address 180048c40
void self_663(CPreviewDC * p0) {
  tagPOINT local_res8;
  tagPOINT local_res10 [3];
  
                    /* 0x48c40  4606   */
  if ((*(void * *)(p0 + 0x10) != (void *)0x0) && (*(int64_t *)(p0 + 8) != 0)) {
    __ext_GetViewportOrgEx(*(void * *)(p0 + 0x10),&local_res8);
    __ext_PrinterDPtoScreenDP(p0,&local_res8);
    local_res8.x = local_res8.x + (int)*(uint64_t *)(p0 + 0x30);
    local_res8.y = local_res8.y + (int)((uint64_t)*(uint64_t *)(p0 + 0x30) >> 0x20);
    __ext_SetViewportOrgEx(*(void * *)(p0 + 8),local_res8.x,local_res8.y,(LPPOINT)0x0);
    __ext_GetWindowOrgEx(*(void * *)(p0 + 0x10),local_res10);
    __ext_SetWindowOrgEx(*(void * *)(p0 + 8),local_res10[0].x,local_res10[0].y,(LPPOINT)0x0);
  }
  return;
}
// CPoint __thiscall OffsetViewportOrg(CPreviewDC * this, int param_1, int param_2)
// address 180048cf0
LPPOINT param_2_610(CPreviewDC * p0, int p1, int p2) {
  uint32_t __ext_in_register_00000014;
  int __ext_in_R9D;
  
                    /* 0x48cf0  4670   */
  __ext_OffsetViewportOrgEx(*(void * *)(p0 + 0x10),p2,__ext_in_R9D,
                      (LPPOINT)CONCAT44(__ext_in_register_00000014,p1));
  __ext_MirrorViewportOrg(p0);
  return (LPPOINT)CONCAT44(__ext_in_register_00000014,p1);
}
// void __thiscall PrinterDPtoScreenDP(CPreviewDC * this, tagPOINT * param_1)
// address 180048d40
void param_1_607(CPreviewDC * p0, tagPOINT * p1) {
  long lVar1;
  tagSIZE local_res8;
  tagSIZE local_res10;
  
                    /* 0x48d40  5714   */
  __ext_GetViewportExtEx(*(void * *)(p0 + 0x10),&local_res8);
  __ext_GetWindowExtEx(*(void * *)(p0 + 0x10),&local_res10);
  lVar1 = __ext__AfxMultMultDivDiv(p1->x,local_res10.cx,*(int *)(p0 + 0x50),local_res8.cx,
                             *(int *)(p0 + 0x48));
  p1->x = lVar1;
  lVar1 = __ext__AfxMultMultDivDiv(p1->y,local_res10.cy,*(int *)(p0 + 0x54),local_res8.cy,
                             *(int *)(p0 + 0x4c));
  p1->y = lVar1;
  return;
}
// int __thiscall PtVisible(CDC * this, int param_1, int param_2)
// address 180048dd0
int param_2_611(CDC * p0, int p1, int p2) {
  int iVar1;
  
                    /* 0x48dd0  5728   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180048dd4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::PtVisible(*(uint64_t *)(p0 + 8));
  return iVar1;
}
// int __thiscall RectVisible(CDC * this, tagRECT * param_1)
// address 180048df0
int param_1_608(CDC * p0, tagRECT * p1) {
  int iVar1;
  
                    /* 0x48df0  5855   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180048df4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::RectVisible(*(uint64_t *)(p0 + 8));
  return iVar1;
}
// void __thiscall ReleaseOutputDC(CPreviewDC * this)
// address 180048e10
void self_664(CPreviewDC * p0) {
                    /* 0x48e10  5898   */
  ::RestoreDC(*(void * *)(p0 + 8),*(int *)(p0 + 0x28));
  *(uint64_t *)(p0 + 8) = 0;
  return;
}
// int __thiscall RestoreDC(CPreviewDC * this, int param_1)
// address 180048e40
int param_1_609(CPreviewDC * p0, int p1) {
  int nSavedDC;
  uint8_t __ext_BVar1;
  
                    /* 0x48e40  6016   */
  __ext_BVar1 = ::RestoreDC(*(void * *)(p0 + 0x10),p1);
  if ((__ext_BVar1 != 0) && (*(int *)(p0 + 0x2c) != 0x7fff)) {
    nSavedDC = *(int *)(p0 + 0x2c) + p1;
    if (p1 == -1) {
      nSavedDC = -1;
    }
    __ext_BVar1 = ::RestoreDC(*(void * *)(p0 + 8),nSavedDC);
    __ext_MirrorFont(p0);
  }
  return __ext_BVar1;
}
// int __thiscall SaveDC(CPreviewDC * this)
// address 180048eb0
int self_665(CPreviewDC * p0) {
  int iVar1;
  int iVar2;
  HGDIOBJ h;
  
                    /* 0x48eb0  6077   */
  iVar1 = ::SaveDC(*(void * *)(p0 + 0x10));
  if (*(int64_t *)(p0 + 8) == 0) {
    *(uint32_t *)(p0 + 0x2c) = 0x7fff;
  }
  else {
    h = __ext_GetStockObject(0xd);
    ::SelectObject(*(void * *)(p0 + 8),h);
    iVar2 = ::SaveDC(*(void * *)(p0 + 8));
    *(int *)(p0 + 0x2c) = iVar2 - iVar1;
    ::SelectObject(*(void * *)(p0 + 8),*(HGDIOBJ *)(p0 + 0x38));
  }
  return iVar1;
}
// CSize __thiscall ScaleViewportExt(CPreviewDC * this, int param_1, int param_2, int param_3, int param_4)
// address 180048f40
LPSIZE param_4_262(CPreviewDC * p0, int p1, int p2, int p3, int p4) {
  uint32_t __ext_in_register_00000014;
  int __ext_in_stack_00000030;
  
                    /* 0x48f40  6098   */
  __ext_ScaleViewportExtEx(*(void * *)(p0 + 0x10),p2,p3,p4,__ext_in_stack_00000030,
                     (LPSIZE)CONCAT44(__ext_in_register_00000014,p1));
  __ext_MirrorMappingMode(p0,1);
  return (LPSIZE)CONCAT44(__ext_in_register_00000014,p1);
}
// CSize __thiscall ScaleWindowExt(CPreviewDC * this, int param_1, int param_2, int param_3, int param_4)
// address 180048fa0
LPSIZE param_4_263(CPreviewDC * p0, int p1, int p2, int p3, int p4) {
  uint32_t __ext_in_register_00000014;
  int __ext_in_stack_00000030;
  
                    /* 0x48fa0  6100   */
  __ext_ScaleWindowExtEx(*(void * *)(p0 + 0x10),p2,p3,p4,__ext_in_stack_00000030,
                   (LPSIZE)CONCAT44(__ext_in_register_00000014,p1));
  __ext_MirrorMappingMode(p0,1);
  return (LPSIZE)CONCAT44(__ext_in_register_00000014,p1);
}
// CFont * __thiscall SelectObject(CPreviewDC * this, CFont * param_1)
// address 180049000
CFont * param_1_610(CPreviewDC * p0, CFont * p1) {
  HGDIOBJ __ext_pvVar1;
  CFont *__ext_pCVar2;
  
                    /* 0x49000  6134   */
  if (p1 == (CFont *)0x0) {
    __ext_pCVar2 = (CFont *)0x0;
  }
  else {
    __ext_pvVar1 = ::SelectObject(*(void * *)(p0 + 0x10),*(HGDIOBJ *)(p1 + 8));
    __ext_pCVar2 = (CFont *)__ext_CGdiObject_FromHandle(__ext_pvVar1);
    if (*(int64_t *)(p0 + 0x40) != *(int64_t *)(p1 + 8)) {
      *(int64_t *)(p0 + 0x40) = *(int64_t *)(p1 + 8);
      __ext_MirrorFont(p0);
    }
  }
  return __ext_pCVar2;
}
// CGdiObject * __thiscall SelectStockObject(CPreviewDC * this, int param_1)
// address 180049070
CGdiObject * param_1_611(CPreviewDC * p0, int p1) {
  HGDIOBJ __ext_pvVar1;
  HGDIOBJ __ext_pvVar2;
  CGdiObject *__ext_pCVar3;
  
                    /* 0x49070  6139   */
  __ext_pvVar1 = __ext_GetStockObject(p1);
  if ((p1 < 10) || ((0xe < p1 && (1 < p1 - 0x10U)))) {
    if (*(void * *)(p0 + 8) != (void *)0x0) {
      ::SelectObject(*(void * *)(p0 + 8),__ext_pvVar1);
    }
    __ext_pvVar1 = ::SelectObject(*(void * *)(p0 + 0x10),__ext_pvVar1);
    __ext_pCVar3 = __ext_CGdiObject_FromHandle(__ext_pvVar1);
  }
  else {
    __ext_pvVar2 = ::SelectObject(*(void * *)(p0 + 0x10),__ext_pvVar1);
    __ext_pCVar3 = __ext_CGdiObject_FromHandle(__ext_pvVar2);
    if (*(HGDIOBJ *)(p0 + 0x40) != __ext_pvVar1) {
      *(HGDIOBJ *)(p0 + 0x40) = __ext_pvVar1;
      __ext_MirrorFont(p0);
    }
  }
  return __ext_pCVar3;
}
// void __thiscall SetAttribDC(CPreviewDC * this, HDC__ * param_1)
// address 180049130
void param_1_612(CPreviewDC * p0, uint8_t * p1) {
                    /* 0x49130  6230   */
  *(uint8_t **)(p0 + 0x10) = p1;
  __ext_MirrorMappingMode(p0,1);
  __ext_MirrorFont(p0);
  __ext_MirrorAttributes(p0);
  return;
}
// ulong __thiscall SetBkColor(CPreviewDC * this, ulong param_1)
// address 180049170
uint32_t param_1_613(CPreviewDC * p0, uint32_t p1) {
  uint32_t __ext_CVar1;
  
                    /* 0x49170  6239   */
  if (*(int64_t *)(p0 + 8) != 0) {
    __ext_CVar1 = __ext_GetNearestColor(*(void * *)(p0 + 0x10),p1);
    ::SetBkColor(*(void * *)(p0 + 8),__ext_CVar1);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800491b8. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CVar1 = ::SetBkColor(*(void * *)(p0 + 0x10),p1);
  return __ext_CVar1;
}
// int __thiscall SetMapMode(CPreviewDC * this, int param_1)
// address 1800491d0
int param_1_614(CPreviewDC * p0, int p1) {
  int iVar1;
  
                    /* 0x491d0  6408   */
  iVar1 = ::SetMapMode(*(void * *)(p0 + 0x10),p1);
  __ext_MirrorMappingMode(p0,1);
  return iVar1;
}
// void __thiscall SetOutputDC(CPreviewDC * this, HDC__ * param_1)
// address 180049210
void param_1_615(CPreviewDC * p0, uint8_t * p1) {
  int iVar1;
  
                    /* 0x49210  6450   */
  iVar1 = ::SaveDC(p1);
  *(int *)(p0 + 0x28) = iVar1;
  *(uint8_t **)(p0 + 8) = p1;
  if (*(int64_t *)(p0 + 0x10) != 0) {
    __ext_MirrorMappingMode(p0,0);
    if (*(HGDIOBJ *)(p0 + 0x38) == (HGDIOBJ)0x0) {
      __ext_MirrorFont(p0);
    }
    else {
      ::SelectObject(*(void * *)(p0 + 8),*(HGDIOBJ *)(p0 + 0x38));
    }
    __ext_MirrorAttributes(p0);
  }
  return;
}
// void __thiscall SetScaleRatio(CPreviewDC * this, int param_1, int param_2)
// address 180049290
void param_2_612(CPreviewDC * p0, int p1, int p2) {
                    /* 0x49290  6517   */
  *(int *)(p0 + 0x20) = p1;
  *(int *)(p0 + 0x24) = p2;
  if (*(int64_t *)(p0 + 0x10) != 0) {
    __ext_MirrorMappingMode(p0,1);
    __ext_MirrorFont(p0);
  }
  return;
}
// ulong __thiscall SetTextColor(CPreviewDC * this, ulong param_1)
// address 1800492d0
uint32_t param_1_616(CPreviewDC * p0, uint32_t p1) {
  uint32_t __ext_CVar1;
  
                    /* 0x492d0  6578   */
  if (*(int64_t *)(p0 + 8) != 0) {
    __ext_CVar1 = __ext_GetNearestColor(*(void * *)(p0 + 0x10),p1);
    ::SetTextColor(*(void * *)(p0 + 8),__ext_CVar1);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180049318. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CVar1 = ::SetTextColor(*(void * *)(p0 + 0x10),p1);
  return __ext_CVar1;
}
// void __thiscall SetTopLeftOffset(CPreviewDC * this, CSize param_1)
// address 180049330
void param_2_613(CPreviewDC * p0, uint64_t p1) {
                    /* 0x49330  6593   */
  *(uint64_t *)(p0 + 0x30) = p1;
  __ext_MirrorViewportOrg(p0);
  return;
}
// CSize __thiscall SetViewportExt(CPreviewDC * this, int param_1, int param_2)
// address 180049340
LPSIZE param_2_614(CPreviewDC * p0, int p1, int p2) {
  uint32_t __ext_in_register_00000014;
  int __ext_in_R9D;
  
                    /* 0x49340  6601   */
  __ext_SetViewportExtEx(*(void * *)(p0 + 0x10),p2,__ext_in_R9D,
                   (LPSIZE)CONCAT44(__ext_in_register_00000014,p1));
  __ext_MirrorMappingMode(p0,1);
  return (LPSIZE)CONCAT44(__ext_in_register_00000014,p1);
}
// CPoint __thiscall SetViewportOrg(CPreviewDC * this, int param_1, int param_2)
// address 1800493a0
LPPOINT param_2_615(CPreviewDC * p0, int p1, int p2) {
  uint32_t __ext_in_register_00000014;
  int __ext_in_R9D;
  
                    /* 0x493a0  6605   */
  __ext_SetViewportOrgEx(*(void * *)(p0 + 0x10),p2,__ext_in_R9D,
                   (LPPOINT)CONCAT44(__ext_in_register_00000014,p1));
  __ext_MirrorViewportOrg(p0);
  return (LPPOINT)CONCAT44(__ext_in_register_00000014,p1);
}
// CSize __thiscall SetWindowExt(CPreviewDC * this, int param_1, int param_2)
// address 1800493f0
LPSIZE param_2_616(CPreviewDC * p0, int p1, int p2) {
  uint32_t __ext_in_register_00000014;
  int __ext_in_R9D;
  
                    /* 0x493f0  6608   */
  __ext_SetWindowExtEx(*(void * *)(p0 + 0x10),p2,__ext_in_R9D,(LPSIZE)CONCAT44(__ext_in_register_00000014,p1)
                );
  __ext_MirrorMappingMode(p0,1);
  return (LPSIZE)CONCAT44(__ext_in_register_00000014,p1);
}
// STUBBED: CSize __thiscall TabbedTextOutW(CPreviewDC * this, int param_1, int param_2, ushort * param_3, int param_4, int param_5, int * param_6, int param_7)
// address 180049450
uint64_t * param_7_8(...) { return {}; }
// int __thiscall TextOutW(CPreviewDC * this, int param_1, int param_2, ushort * param_3, int param_4)
// address 180049670
int param_4_264(CPreviewDC * p0, int p1, int p2, uint16_t * p3, int p4) {
  int iVar1;
  
                    /* 0x49670  6677   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return iVar1;
}
// long __cdecl _AfxMultMultDivDiv(int param_1, int param_2, int param_3, int param_4, int param_5)
// address 1800496b0
long param_5_16(int p0, int p1, int p2, int p3, int p4) {
  int iVar1;
  int iVar2;
  long lVar3;
  int64_t lVar4;
  int64_t lVar5;
  uint64_t uVar6;
  int iVar7;
  uint64_t uVar8;
  uint64_t uVar9;
  
  iVar7 = 0;
  uVar9 = (int64_t)p1 * (int64_t)p2;
  uVar6 = (int64_t)p3 * (int64_t)p4;
  for (lVar4 = (uVar9 ^ (int64_t)uVar9 >> 0x3f) - ((int64_t)uVar9 >> 0x3f); lVar4 != 0;
      lVar4 = lVar4 >> 1) {
    iVar7 = iVar7 + 1;
  }
  iVar2 = 0;
  for (iVar1 = (p0 ^ p0 >> 0x1f) - (p0 >> 0x1f); iVar1 != 0; iVar1 = iVar1 >> 1) {
    iVar2 = iVar2 + 1;
  }
  iVar7 = iVar7 + iVar2;
  lVar4 = (uVar6 ^ (int64_t)uVar6 >> 0x3f) - ((int64_t)uVar6 >> 0x3f);
  uVar8 = -uVar9;
  if (-1 < (int64_t)uVar6) {
    uVar8 = uVar9;
  }
  while( true ) {
    lVar5 = lVar4;
    uVar6 = uVar8;
    if (iVar7 < 0x20) break;
    uVar6 = (int64_t)uVar8 >> 1;
    lVar5 = lVar4 >> 1;
    if (iVar7 + -1 < 0x20) break;
    iVar1 = iVar7 + -2;
    uVar6 = (int64_t)uVar8 >> 2;
    iVar7 = iVar7 + -3;
    lVar5 = lVar4 >> 2;
    if (iVar1 < 0x20) break;
    p0 = p0 >> 1;
    lVar4 = lVar4 >> 3;
    uVar8 = uVar6;
  }
  if (lVar5 == 0) {
    lVar3 = -0x80000000;
    if (-1 < (int64_t)(uVar6 * (int64_t)p0)) {
      lVar3 = 0x7fffffff;
    }
  }
  else {
    lVar3 = (long)((int64_t)(lVar5 / 2 + uVar6 * (int64_t)p0) / lVar5);
  }
  return lVar3;
}
// void __thiscall AdjustCP(CMetaFileDC * this, int param_1)
// address 180049790
void param_1_617(CMetaFileDC * p0, int p1) {
  uint32_t __ext_UVar1;
  int iVar2;
  int local_res8;
  int local_resc;
  
                    /* 0x49790  1390   */
  if (*(void * *)(p0 + 0x10) != (void *)0x0) {
    __ext_UVar1 = __ext_GetTextAlign(*(void * *)(p0 + 0x10));
    if ((__ext_UVar1 & 6) != 6) {
      __ext_CDC_GetCurrentPosition((CDC *)p0);
      iVar2 = -p1;
      if ((__ext_UVar1 & 6) != 2) {
        iVar2 = p1;
      }
      __ext_MoveToEx(*(void * *)(p0 + 0x10),local_res8 + iVar2,local_resc,(LPPOINT)0x0);
    }
  }
  return;
}
// STUBBED: HMETAFILE__ * __thiscall Close(CMetaFileDC * this)
// address 180049810
uint8_t * self_666(...) { return {}; }
// int __thiscall DrawTextW(CMetaFileDC * this, ushort * param_1, int param_2, tagRECT * param_3, uint param_4)
// address 180049840
int param_4_265(CMetaFileDC * p0, uint16_t * p1, int p2, tagRECT * p3, uint32_t p4) {
  int iVar1;
  uint32_t __ext_UVar2;
  uint8_t __ext_auStackY_88 [32];
  tagRECT local_58;
  uint64_t local_48;
  
                    /* 0x49840  2603   */
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_88;
  iVar1 = ::DrawTextW(*(void * *)(p0 + 8),(uint16_t *)p1,p2,p3,p4);
  if (*(void * *)(p0 + 0x10) != (void *)0x0) {
    __ext_UVar2 = __ext_GetTextAlign(*(void * *)(p0 + 0x10));
    if ((p4 >> 10 & 1) == 0 && (__ext_UVar2 & 1) != 0) {
      local_58.left = p3->left;
      local_58.top = p3->top;
      local_58.right = p3->right;
      local_58.bottom = p3->bottom;
      iVar1 = ::DrawTextW(*(void * *)(p0 + 0x10),(uint16_t *)p1,p2,&local_58,p4 | 0x420);
      __ext_AdjustCP(p0,local_58.right - local_58.left);
    }
  }
  return iVar1;
}
// int __thiscall Escape(CMetaFileDC * this, int param_1, int param_2, char * param_3, void * param_4)
// address 180049920
int param_4_266(CMetaFileDC * p0, int p1, int p2, char * p3, void * p4) {
  int iVar1;
  int iVar2;
  uint8_t bVar3;
  uint8_t bVar4;
  
                    /* 0x49920  2710   */
  iVar2 = ::Escape(*(void * *)(p0 + 8),p1,p2,p3,p4);
  if (*(int64_t *)(p0 + 0x10) == 0) {
    return iVar2;
  }
  if (p1 < 0x24) {
    if (p1 < 0x22) {
      if (p1 < 0x13) {
        if (0xf < p1) goto LAB_1800499f7;
        if (p1 < 3) {
          return iVar2;
        }
        if (p1 < 9) goto LAB_1800499f7;
        if (p1 < 0xc) {
          return iVar2;
        }
        bVar4 = __ext_SBORROW4(p1,0xe);
        iVar1 = p1 + -0xe;
        bVar3 = p1 == 0xe;
      }
      else {
        if (p1 < 0x14) {
          return iVar2;
        }
        if (p1 < 0x19) goto LAB_1800499f7;
        if (p1 < 0x1a) {
          return iVar2;
        }
        bVar4 = __ext_SBORROW4(p1,0x20);
        iVar1 = p1 + -0x20;
        bVar3 = iVar1 == 0;
      }
      if (!bVar3 && bVar4 == iVar1 < 0) {
        return iVar2;
      }
    }
  }
  else {
    if (p1 < 0x100) {
      return iVar2;
    }
    if (0x103 < p1) {
      if (p1 < 0x300) {
        return iVar2;
      }
      if (((0x304 < p1) && (p1 != 0x1007)) && (1 < p1 - 0x1009U)) {
        return iVar2;
      }
    }
  }
LAB_1800499f7:
  iVar2 = ::Escape(*(void * *)(p0 + 0x10),p1,p2,p3,p4);
  return iVar2;
}
// int __thiscall ExtTextOutW(CMetaFileDC * this, int param_1, int param_2, uint param_3, tagRECT * param_4, ushort * param_5, uint param_6, int * param_7)
// address 180049a20
int param_7_9(CMetaFileDC * p0, int p1, int p2, uint32_t p3, tagRECT * p4, uint16_t * p5, uint32_t p6, int * p7) {
  uint8_t __ext_BVar1;
  uint32_t __ext_UVar2;
  uint64_t uVar3;
  int iVar4;
  
                    /* 0x49a20  2759   */
  __ext_BVar1 = ::ExtTextOutW(*(void * *)(p0 + 8),p1,p2,p3,p4,(uint16_t *)p5,p6,
                        p7);
  iVar4 = 0;
  if ((__ext_BVar1 != 0) && (*(void * *)(p0 + 0x10) != (void *)0x0)) {
    __ext_UVar2 = __ext_GetTextAlign(*(void * *)(p0 + 0x10));
    if ((__ext_UVar2 & 1) != 0) {
      if (p6 != 0) {
        uVar3 = (uint64_t)p6;
        do {
          iVar4 = iVar4 + *p7;
          p7 = p7 + 1;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      __ext_AdjustCP(p0,iVar4);
    }
  }
  return __ext_BVar1;
}
// int __thiscall GetClipBox(CMetaFileDC * this, tagRECT * param_1)
// address 180049ae0
int param_1_618(CMetaFileDC * p0, tagRECT * p1) {
  int iVar1;
  
                    /* 0x49ae0  3039   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180049ae4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::GetClipBox(*(void * *)(p0 + 0x10),p1);
  return iVar1;
}
// CPoint __thiscall GetCurrentPosition(CDC * this)
// address 180049b00
void self_667(CDC * p0) {
  tagPOINT *__ext_in_RDX;
  tagPOINT local_res8 [4];
  
                    /* 0x49b00  3101   */
  __ext_GetCurrentPositionEx(*(void * *)(p0 + 0x10),local_res8);
  *__ext_in_RDX = local_res8[0];
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CMetaFileDC * this)
// address 180049b40
CRuntimeClass * self_668(CMetaFileDC * p0) {
                    /* 0x49b40  3821   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCMetaFileDC);
}
// int __thiscall GrayStringW(CDC * this, CBrush * param_1, _func_int_HDC___ptr__int64_int * param_2, __int64 param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
// address 180049b50
int param_8_5(CDC * p0, CBrush * p1, uint8_t * p2, int64_t p3, int p4, int p5, int p6, int p7, int p8) {
  int iVar1;
  uint64_t uVar2;
  
                    /* 0x49b50  4139   */
  uVar2 = 0;
  if (p1 != (CBrush *)0x0) {
    uVar2 = *(uint64_t *)(p1 + 8);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180049b62. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::GrayStringW(*(uint64_t *)(p0 + 8),uVar2);
  return iVar1;
}
// CPoint __thiscall OffsetViewportOrg(CMetaFileDC * this, int param_1, int param_2)
// address 180049b80
LPPOINT param_2_618(CMetaFileDC * p0, int p1, int p2) {
  void * hdc;
  uint32_t __ext_in_register_00000014;
  int __ext_in_R9D;
  
                    /* 0x49b80  4669   */
  hdc = *(void * *)(p0 + 0x10);
  if (hdc == (void *)0x0) {
    hdc = *(void * *)(p0 + 8);
  }
  __ext_OffsetViewportOrgEx(hdc,p2,__ext_in_R9D,(LPPOINT)CONCAT44(__ext_in_register_00000014,p1));
  return (LPPOINT)CONCAT44(__ext_in_register_00000014,p1);
}
// int __thiscall PtVisible(CMetaFileDC * this, int param_1, int param_2)
// address 180049bd0
int param_2_619(CMetaFileDC * p0, int p1, int p2) {
  int iVar1;
  
                    /* 0x49bd0  5729   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180049bd4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::PtVisible(*(uint64_t *)(p0 + 0x10));
  return iVar1;
}
// CSize __thiscall ScaleViewportExt(CMetaFileDC * this, int param_1, int param_2, int param_3, int param_4)
// address 180049bf0
LPSIZE param_4_267(CMetaFileDC * p0, int p1, int p2, int p3, int p4) {
  void * hdc;
  uint32_t __ext_in_register_00000014;
  int __ext_in_stack_00000030;
  
                    /* 0x49bf0  6097   */
  hdc = *(void * *)(p0 + 0x10);
  if (hdc == (void *)0x0) {
    hdc = *(void * *)(p0 + 8);
  }
  __ext_ScaleViewportExtEx(hdc,p2,p3,p4,__ext_in_stack_00000030,
                     (LPSIZE)CONCAT44(__ext_in_register_00000014,p1));
  return (LPSIZE)CONCAT44(__ext_in_register_00000014,p1);
}
// CSize __thiscall SetViewportExt(CMetaFileDC * this, int param_1, int param_2)
// address 180049c50
LPSIZE param_2_620(CMetaFileDC * p0, int p1, int p2) {
  void * hdc;
  uint32_t __ext_in_register_00000014;
  int __ext_in_R9D;
  
                    /* 0x49c50  6600   */
  hdc = *(void * *)(p0 + 0x10);
  if (hdc == (void *)0x0) {
    hdc = *(void * *)(p0 + 8);
  }
  __ext_SetViewportExtEx(hdc,p2,__ext_in_R9D,(LPSIZE)CONCAT44(__ext_in_register_00000014,p1));
  return (LPSIZE)CONCAT44(__ext_in_register_00000014,p1);
}
// CPoint __thiscall SetViewportOrg(CMetaFileDC * this, int param_1, int param_2)
// address 180049ca0
LPPOINT param_2_621(CMetaFileDC * p0, int p1, int p2) {
  void * hdc;
  uint32_t __ext_in_register_00000014;
  int __ext_in_R9D;
  
                    /* 0x49ca0  6604   */
  hdc = *(void * *)(p0 + 0x10);
  if (hdc == (void *)0x0) {
    hdc = *(void * *)(p0 + 8);
  }
  __ext_SetViewportOrgEx(hdc,p2,__ext_in_R9D,(LPPOINT)CONCAT44(__ext_in_register_00000014,p1));
  return (LPPOINT)CONCAT44(__ext_in_register_00000014,p1);
}
// STUBBED: CSize __thiscall TabbedTextOutW(CMetaFileDC * this, int param_1, int param_2, ushort * param_3, int param_4, int param_5, int * param_6, int param_7)
// address 180049cf0
int * param_7_10(...) { return {}; }
// int __thiscall TextOutW(CMetaFileDC * this, int param_1, int param_2, ushort * param_3, int param_4)
// address 180049f30
int param_4_268(CMetaFileDC * p0, int p1, int p2, uint16_t * p3, int p4) {
  uint8_t __ext_BVar1;
  uint32_t __ext_UVar2;
  uint8_t __ext_auStackY_a8 [32];
  int local_78 [2];
  tagTEXTMETRICW local_70;
  uint64_t local_30;
  
                    /* 0x49f30  6676   */
  local_30 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_a8;
  __ext_BVar1 = ::TextOutW(*(void * *)(p0 + 8),p1,p2,(uint16_t *)p3,p4);
  if ((__ext_BVar1 != 0) && (*(void * *)(p0 + 0x10) != (void *)0x0)) {
    __ext_UVar2 = __ext_GetTextAlign(*(void * *)(p0 + 0x10));
    if ((__ext_UVar2 & 1) != 0) {
      __ext_CDC_GetTextExtent((CDC *)p0,(uint16_t *)local_78,(int)p3);
      __ext_GetTextMetricsW(*(void * *)(p0 + 0x10),&local_70);
      __ext_AdjustCP(p0,local_78[0] - local_70.tmOverhang);
    }
  }
  return __ext_BVar1;
}
// undefined __thiscall CRectTracker(CRectTracker * this, tagRECT * param_1, uint param_2)
// address 180049ff0
CRectTracker * param_2_622(CRectTracker * p0, tagRECT * p1, uint32_t p2) {
                    /* 0x49ff0  581   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_Construct(p0);
  __ext_CopyRect((LPRECT)(p0 + 0xc),p1);
  *(uint32_t *)(p0 + 8) = p2;
  return p0;
}
// void __thiscall ~CRectTracker(CRectTracker * this)
// address 18004a050
void self_669(CRectTracker * p0) {
                    /* 0x4a050  841  
                       0x4a050  1013   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return;
}
// void __thiscall AdjustRect(CRectTracker * this, int param_1, tagRECT * param_2)
// address 18004a070
void param_2_623(CRectTracker * p0, int p1, tagRECT * p2) {
  int64_t lVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  int *local_res20;
  int *local_18 [2];
  
                    /* 0x4a070  1392   */
  if (p1 != 8) {
    __ext_GetModifyPointers(p0,p1,&local_res20,local_18,(int *)0x0,(int *)0x0);
    uVar4 = *(int *)(p0 + 0x14) - *(int *)(p0 + 0xc);
    iVar3 = *(int *)(p0 + 0x28);
    if (iVar3 == 0) {
      uVar2 = uVar4;
    }
    else {
      uVar2 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
    }
    iVar5 = 1;
    if ((local_res20 != (int *)0x0) && ((int)uVar2 < *(int *)(p0 + 0x1c))) {
      if (uVar2 == 0) {
        iVar3 = 1;
      }
      else {
        iVar3 = (int)uVar4 / (int)uVar2;
      }
      lVar1 = (int64_t)local_res20 + (-0xc - (int64_t)p0) >> 2;
      *local_res20 = *(int *)(p0 + (int64_t)((__mk_addr_of(__ext__afxRectInfo))[lVar1 * 2] + 0xc)) -
                     *(int *)(__mk_addr_of(__ext_DAT_18011c968) + lVar1 * 0x10) * *(int *)(p0 + 0x1c) * iVar3;
      iVar3 = *(int *)(p0 + 0x28);
    }
    uVar4 = *(int *)(p0 + 0x18) - *(int *)(p0 + 0x10);
    if (iVar3 == 0) {
      uVar2 = uVar4;
    }
    else {
      uVar2 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
    }
    if ((local_18[0] != (int *)0x0) && ((int)uVar2 < *(int *)(p0 + 0x20))) {
      if (uVar2 != 0) {
        iVar5 = (int)uVar4 / (int)uVar2;
      }
      lVar1 = (int64_t)local_18[0] + (-0xc - (int64_t)p0) >> 2;
      *local_18[0] = *(int *)(p0 + (int64_t)((__mk_addr_of(__ext__afxRectInfo))[lVar1 * 2] + 0xc)) -
                     *(int *)(__mk_addr_of(__ext_DAT_18011c968) + lVar1 * 0x10) * *(int *)(p0 + 0x20) * iVar5;
    }
  }
  return;
}
// STUBBED: void __thiscall Construct(CRectTracker * this)
// address 18004a190
void self_670(...) { }
// void __thiscall Draw(CRectTracker * this, CDC * param_1)
// address 18004a410
void param_1_619(CRectTracker * p0, CDC * p1) {
  int iVar1;
  uint32_t uVar2;
  CGdiObject *__ext_pCVar3;
  HGDIOBJ h;
  HGDIOBJ __ext_h_00;
  HGDIOBJ __ext_pvVar4;
  uint32_t uVar5;
  uint8_t __ext_auStackY_98 [32];
  tagRECT local_68;
  tagRECT local_58;
  uint64_t local_48;
  
                    /* 0x4a410  2571   */
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_98;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,1);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,&local_68,0,0);
  __ext_CDC_SetWindowOrg(p1,(int)&local_68,0);
  local_58._0_8_ = *(uint64_t *)(p0 + 0xc);
  local_58._8_8_ = *(uint64_t *)(p0 + 0x14);
  __ext_CRect_NormalizeRect((CRect *)&local_58);
  uVar2 = *(uint32_t *)(p0 + 8);
  h = (HGDIOBJ)0x0;
  __ext_h_00 = (HGDIOBJ)0x0;
  if ((uVar2 & 3) != 0) {
    if ((uVar2 & 2) == 0) {
      h = (HGDIOBJ)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,7);
    }
    else {
      __ext_pCVar3 = __ext_CGdiObject_FromHandle(__ext__afxBlackDottedPen);
      h = __ext__SelectObject_CDC__UEAAPEAVCFont__PEAV2__Z((void *)p1,__ext_pCVar3);
    }
    __ext_h_00 = (HGDIOBJ)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,5);
    iVar1 = __ext_CDC_SetROP2(p1,0xd);
    __ext_InflateRect(&local_58,1,1);
    __ext_Rectangle(*(void * *)(p1 + 8),local_58.left,local_58.top,local_58.right,local_58.bottom);
    __ext_CDC_SetROP2(p1,iVar1);
    uVar2 = *(uint32_t *)(p0 + 8);
  }
  if ((uVar2 & 0x24) != 0) {
    __ext_UnrealizeObject(__ext__afxHatchBrush);
    uVar2 = *(uint32_t *)(p0 + 8);
  }
  if ((uVar2 & 0x20) != 0) {
    __ext_pvVar4 = (HGDIOBJ)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,8);
    if (h == (HGDIOBJ)0x0) {
      h = __ext_pvVar4;
    }
    __ext_pCVar3 = __ext_CGdiObject_FromHandle(__ext__afxHatchBrush);
    __ext_pvVar4 = __ext__SelectObject_CDC__UEAAPEAVCFont__PEAV2__Z((void *)p1,__ext_pCVar3);
    if (__ext_h_00 == (HGDIOBJ)0x0) {
      __ext_h_00 = __ext_pvVar4;
    }
    __ext_CDC_SetBkMode(p1,1);
    iVar1 = __ext_CDC_SetROP2(p1,3);
    __ext_Rectangle(*(void * *)(p1 + 8),local_58.left + 1,local_58.top + 1,local_58.right,
              local_58.bottom);
    __ext_CDC_SetROP2(p1,iVar1);
    uVar2 = *(uint32_t *)(p0 + 8);
  }
  if ((uVar2 & 4) != 0) {
    __ext_pCVar3 = __ext_CGdiObject_FromHandle(__ext__afxHatchBrush);
    __ext_pvVar4 = __ext__SelectObject_CDC__UEAAPEAVCFont__PEAV2__Z((void *)p1,__ext_pCVar3);
    if (__ext_h_00 == (HGDIOBJ)0x0) {
      __ext_h_00 = __ext_pvVar4;
    }
    __ext_CDC_SetBkMode(p1,2);
    __ext_GetTrueRect(p0,&local_68);
    __ext_PatBlt(*(void * *)(p1 + 8),local_68.left,local_68.top,local_68.right - local_68.left,
           local_58.top - local_68.top,0xf0001);
    __ext_PatBlt(*(void * *)(p1 + 8),local_68.left,local_58.bottom,local_68.right - local_68.left,
           local_68.bottom - local_58.bottom,0xf0001);
    __ext_PatBlt(*(void * *)(p1 + 8),local_68.left,local_58.top,local_58.left - local_68.left,
           local_58.bottom - local_58.top,0xf0001);
    __ext_PatBlt(*(void * *)(p1 + 8),local_58.right,local_58.top,local_68.right - local_58.right,
           local_58.bottom - local_58.top,0xf0001);
    uVar2 = *(uint32_t *)(p0 + 8);
  }
  if ((uVar2 & 0x18) != 0) {
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    uVar5 = 0;
    do {
      if ((uVar2 >> (uVar5 & 0x1f) & 1) != 0) {
        __ext_GetHandleRect(p0,uVar5,(CRect *)&local_58);
        __ext_CDC_FillSolidRect(p1,&local_58,0);
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < 8);
  }
  if (h != (HGDIOBJ)0x0) {
    __ext__SelectObject_CDC__UEAAPEAVCFont__PEAV2__Z((void *)p1,h);
  }
  if (__ext_h_00 != (HGDIOBJ)0x0) {
    __ext__SelectObject_CDC__UEAAPEAVCFont__PEAV2__Z((void *)p1,__ext_h_00);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0xffffffff);
  return;
}
// void __thiscall DrawTrackerRect(CRectTracker * this, tagRECT * param_1, CWnd * param_2, CDC * param_3, CWnd * param_4)
// address 18004a7b0
void param_4_269(CRectTracker * p0, tagRECT * p1, CWnd * p2, CDC * p3, CWnd * p4) {
  int iVar1;
  tagSIZE tVar2;
  uint8_t __ext_auStackY_88 [32];
  int32_t local_48;
  int32_t __ext_LStack_44;
  tagRECT local_40;
  uint64_t local_30;
  
                    /* 0x4a7b0  2605   */
  local_30 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_88;
  __ext_CopyRect(&local_40,p1);
  __ext_CRect_NormalizeRect((CRect *)&local_40);
  if (p2 != (CWnd *)0x0) {
    __ext__ClientToScreen_CWnd__QEBAXPEAUtagRECT___Z((void *)p4,(LPPOINT)&local_40);
    __ext__ScreenToClient_CWnd__QEBAXPEAUtagRECT___Z((void *)p2,(LPPOINT)&local_40);
  }
  local_48 = 0;
  __ext_LStack_44 = 0;
  iVar1 = *(int *)(p0 + 0x48);
  if (iVar1 == 0) {
    if (((uint8_t)p0[8] & 4) != 0) {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_40);
      if (iVar1 + -1 < 1) {
        __ext_LStack_44 = 1;
      }
      else {
        __ext_LStack_44 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_40);
        __ext_LStack_44 = __ext_LStack_44 + -1;
      }
      tVar2.cy = __ext_LStack_44;
      tVar2.cx = __ext_LStack_44;
      __ext_InflateRect(&local_40,__ext_LStack_44,__ext_LStack_44);
      iVar1 = *(int *)(p0 + 0x48);
      goto LAB_18004a899;
    }
    iVar1 = 0;
    local_48 = 1;
    __ext_LStack_44 = 1;
  }
  tVar2.cy = __ext_LStack_44;
  tVar2.cx = local_48;
LAB_18004a899:
  if ((iVar1 != 0) || (*(int *)(p0 + 0x44) == 0)) {
    __ext_CDC_DrawDragRect(p3,&local_40,tVar2,(tagRECT *)(p0 + 0x2c),*(tagSIZE *)(p0 + 0x3c),
                      (CBrush *)0x0,(CBrush *)0x0);
  }
  *(tagSIZE *)(p0 + 0x3c) = tVar2;
  *(uint64_t *)(p0 + 0x2c) = local_40._0_8_;
  *(uint64_t *)(p0 + 0x34) = local_40._8_8_;
  return;
}
// CDC * __thiscall GetDC(CWnd * this)
// address 18004a900
CDC * self_671(CWnd * p0) {
  void * __ext_pHVar1;
  CDC *__ext_pCVar2;
  
                    /* 0x4a900  3138   */
  __ext_pHVar1 = ::GetDC(*(void * *)(p0 + 0x40));
  __ext_pCVar2 = __ext_CDC_FromHandle(__ext_pHVar1);
  return __ext_pCVar2;
}
// uint __thiscall GetHandleMask(CRectTracker * this)
// address 18004a930
uint32_t self_672(CRectTracker * p0) {
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  
                    /* 0x4a930  3312   */
  uVar1 = *(int *)(p0 + 0x14) - *(int *)(p0 + 0xc) >> 0x1f;
  uVar3 = 0x5f;
  if ((int)(((*(int *)(p0 + 0x14) - *(int *)(p0 + 0xc) ^ uVar1) - uVar1) +
           *(int *)(p0 + 0x24) * -3) < 5) {
    uVar3 = 0xf;
  }
  uVar2 = *(int *)(p0 + 0x18) - *(int *)(p0 + 0x10) >> 0x1f;
  uVar1 = uVar3 | 0xa0;
  if ((int)(((*(int *)(p0 + 0x18) - *(int *)(p0 + 0x10) ^ uVar2) - uVar2) +
           *(int *)(p0 + 0x24) * -3) < 5) {
    uVar1 = uVar3;
  }
  return uVar1;
}
// void __thiscall GetHandleRect(CRectTracker * this, int param_1, CRect * param_2)
// address 18004a980
void param_2_624(CRectTracker * p0, int p1, CRect * p2) {
  int iVar1;
  int64_t lVar2;
  int iVar3;
  int iVar4;
  uint8_t __ext_auStack_58 [32];
  tagRECT local_38;
  uint64_t local_28;
  
                    /* 0x4a980  3313   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  local_38._0_8_ = *(uint64_t *)(p0 + 0xc);
  local_38._8_8_ = *(uint64_t *)(p0 + 0x14);
  __ext_CRect_NormalizeRect((CRect *)&local_38);
  if (((uint8_t)p0[8] & 3) != 0) {
    __ext_InflateRect(&local_38,1,1);
  }
  iVar1 = __ext_NormalizeHit(p0,p1);
  lVar2 = (int64_t)iVar1;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
  if (((uint8_t)p0[8] & 0x10) != 0) {
    __ext_InflateRect(&local_38,iVar1 + -1,iVar1 + -1);
  }
  iVar4 = *(int *)(__mk_addr_of(__ext_DAT_18011c9b8) + lVar2 * 0x28) * iVar1 +
          (((local_38.right - local_38.left) - iVar1) * *(int *)(__mk_addr_of(__ext_DAT_18011c9b0) + lVar2 * 0x28)) / 2
          + *(int *)(__ext_auStack_58 + (int64_t)((__mk_addr_of(__ext__afxHandleInfo))[lVar2 * 5] + 0x20));
  iVar3 = *(int *)(__ext_auStack_58 + *(int64_t *)(__mk_addr_of(__ext_DAT_18011c9a8) + lVar2 * 0x28) + 0x20) +
          (((local_38.bottom - local_38.top) - iVar1) * *(int *)(__mk_addr_of(__ext_DAT_18011c9b4) + lVar2 * 0x28)) / 2
          + *(int *)(__mk_addr_of(__ext_DAT_18011c9bc) + lVar2 * 0x28) * iVar1;
  *(int *)p2 = iVar4;
  *(int *)(p2 + 4) = iVar3;
  *(int *)(p2 + 8) = iVar4 + iVar1;
  *(int *)(p2 + 0xc) = iVar3 + iVar1;
  return;
}
// int __thiscall GetHandleSize(CRectTracker * this, tagRECT * param_1)
// address 18004aac0
int param_1_620(CRectTracker * p0, tagRECT * p1) {
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  
                    /* 0x4aac0  3314   */
  if (p1 == (tagRECT *)0x0) {
    p1 = (tagRECT *)(p0 + 0xc);
  }
  iVar1 = *(int *)(p0 + 0x24);
  if (((uint8_t)p0[8] & 0x10) == 0) {
    uVar3 = p1->right - p1->left;
    uVar4 = p1->bottom - p1->top;
    if ((int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) <=
        (int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f))) {
      uVar3 = uVar4;
    }
    iVar2 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
    if (iVar2 < iVar1 * 2) {
      iVar1 = iVar2 / 2;
    }
  }
  return iVar1;
}
// void __thiscall GetModifyPointers(CRectTracker * this, int param_1, int * * param_2, int * * param_3, int * param_4, int * param_5)
// address 18004ab30
void param_5_17(CRectTracker * p0, int p1, int ** p2, int ** p3, int * p4, int * p5) {
  AFX_HANDLEINFO *__ext_pAVar1;
  int iVar2;
  int64_t lVar3;
  uint32_t uVar4;
  int iVar5;
  
                    /* 0x4ab30  3552   */
  iVar5 = 0;
  if (p1 != 8) {
    iVar5 = p1;
  }
  *p2 = (int *)0x0;
  *p3 = (int *)0x0;
  lVar3 = (int64_t)iVar5;
  if (*(int *)(__mk_addr_of(__ext_DAT_18011c9c0) + lVar3 * 0x28) == iVar5) {
    if (p4 == (int *)0x0) goto LAB_18004ab9d;
    uVar4 = *(int *)(p0 + 0x14) - *(int *)(p0 + 0xc) >> 0x1f;
    iVar2 = (int)((*(int *)(p0 + 0x14) - *(int *)(p0 + 0xc) ^ uVar4) - uVar4) / 2 +
            *(int *)(p0 + 0xc);
  }
  else {
    __ext_pAVar1 = (__mk_addr_of(__ext__afxHandleInfo))[lVar3 * 5];
    *p2 = (int *)(p0 + (int64_t)(__ext_pAVar1 + 0xc));
    if (p4 == (int *)0x0) goto LAB_18004ab9d;
    iVar2 = *(int *)(p0 + (int64_t)(__ext_pAVar1 + 0xc));
  }
  *p4 = iVar2;
LAB_18004ab9d:
  if (*(int *)(__mk_addr_of(__ext_DAT_18011c9c4) + lVar3 * 0x28) == iVar5) {
    if (p5 != (int *)0x0) {
      uVar4 = *(int *)(p0 + 0x18) - *(int *)(p0 + 0x10) >> 0x1f;
      *p5 = (int)((*(int *)(p0 + 0x18) - *(int *)(p0 + 0x10) ^ uVar4) - uVar4) / 2 +
                 *(int *)(p0 + 0x10);
    }
  }
  else {
    lVar3 = *(int64_t *)(__mk_addr_of(__ext_DAT_18011c9a8) + lVar3 * 0x28);
    *p3 = (int *)(p0 + lVar3 + 0xc);
    if (p5 != (int *)0x0) {
      *p5 = *(int *)(p0 + lVar3 + 0xc);
    }
  }
  return;
}
// void __thiscall GetTrueRect(CRectTracker * this, tagRECT * param_1)
// address 18004abf0
void param_1_621(CRectTracker * p0, tagRECT * p1) {
  int __ext_dx;
  int iVar1;
  uint32_t uVar2;
  uint8_t __ext_auStack_48 [32];
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0x4abf0  4069   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  local_28._0_8_ = *(uint64_t *)(p0 + 0xc);
  local_28._8_8_ = *(uint64_t *)(p0 + 0x14);
  __ext_CRect_NormalizeRect((CRect *)&local_28);
  uVar2 = *(uint32_t *)(p0 + 8);
  iVar1 = 0;
  if ((uVar2 & 0x14) != 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
    uVar2 = *(uint32_t *)(p0 + 8);
    iVar1 = iVar1 + -1;
  }
  __ext_dx = iVar1 + 1;
  if ((uVar2 & 3) == 0) {
    __ext_dx = iVar1;
  }
  __ext_InflateRect(&local_28,__ext_dx,__ext_dx);
  p1->left = local_28.left;
  p1->top = local_28.top;
  p1->right = local_28.right;
  p1->bottom = local_28.bottom;
  return;
}
// int __thiscall HitTest(CRectTracker * this, CPoint param_1)
// address 18004ac90
int param_2_625(CRectTracker * p0, POINT p1) {
  uint8_t __ext_BVar1;
  int iVar2;
  uint8_t __ext_auStack_48 [32];
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0x4ac90  4178   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  iVar2 = -1;
  __ext_GetTrueRect(p0,&local_28);
  __ext_BVar1 = __ext_PtInRect(&local_28,p1);
  if (__ext_BVar1 != 0) {
    if (((uint8_t)p0[8] & 0x18) == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = __ext_HitTestHandles(p0,p1);
    }
  }
  return iVar2;
}
// int __thiscall HitTestHandles(CRectTracker * this, CPoint param_1)
// address 18004ad20
int param_2_626(CRectTracker * p0, POINT p1) {
  uint32_t uVar1;
  uint8_t __ext_BVar2;
  int iVar3;
  uint32_t uVar4;
  uint8_t __ext_auStack_58 [32];
  tagRECT local_38;
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0x4ad20  4182   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_GetTrueRect(p0,&local_38);
  __ext_BVar2 = __ext_PtInRect(&local_38,p1);
  if (__ext_BVar2 == 0) {
LAB_18004ae0c:
    iVar3 = -1;
  }
  else {
    uVar4 = 0;
    do {
      if ((uVar1 >> (uVar4 & 0x1f) & 1) != 0) {
        __ext_GetHandleRect(p0,uVar4,(CRect *)&local_38);
        __ext_BVar2 = __ext_PtInRect(&local_38,p1);
        if (__ext_BVar2 != 0) {
          return uVar4;
        }
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < 8);
    if (((uint8_t)p0[8] & 4) == 0) {
      local_28._0_8_ = *(uint64_t *)(p0 + 0xc);
      local_28._8_8_ = *(uint64_t *)(p0 + 0x14);
      __ext_CRect_NormalizeRect((CRect *)&local_28);
      __ext_InflateRect(&local_28,1,1);
      __ext_BVar2 = __ext_PtInRect(&local_28,p1);
      if (__ext_BVar2 == 0) goto LAB_18004ae0c;
    }
    iVar3 = 8;
  }
  return iVar3;
}
// void __thiscall InflateRect(CRect * this, tagSIZE param_1)
// address 18004ae40
void param_1_622(CRect * p0, tagSIZE p1) {
                    /* 0x4ae40  4189   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004ae47. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::InflateRect((LPRECT)p0,p1.cx,p1.cy);
  return;
}
// int __thiscall NormalizeHit(CRectTracker * this, int param_1)
// address 18004ae60
int param_1_623(CRectTracker * p0, int p1) {
  int64_t lVar1;
  
                    /* 0x4ae60  4646   */
  if ((p1 != 8) && (p1 != -1)) {
    lVar1 = (int64_t)p1 * 0x28;
    if (*(int *)(p0 + 0x14) - *(int *)(p0 + 0xc) < 0) {
      p1 = *(int *)(__mk_addr_of(__ext_DAT_18011c9c0) + lVar1);
      lVar1 = (int64_t)p1 * 0x28;
    }
    if (*(int *)(p0 + 0x18) - *(int *)(p0 + 0x10) < 0) {
      p1 = *(int *)(__mk_addr_of(__ext_DAT_18011c9c4) + lVar1);
    }
  }
  return p1;
}
// int __thiscall PatBlt(CDC * this, int param_1, int param_2, int param_3, int param_4, ulong param_5)
// address 18004aeb0
int param_5_18(CDC * p0, int p1, int p2, int p3, int p4, uint32_t p5) {
  uint8_t __ext_BVar1;
  
                    /* 0x4aeb0  5644   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004aeb4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::PatBlt(*(void * *)(p0 + 8),p1,p2,p3,p4,p5);
  return __ext_BVar1;
}
// int __thiscall Rectangle(CDC * this, int param_1, int param_2, int param_3, int param_4)
// address 18004aed0
int param_4_270(CDC * p0, int p1, int p2, int p3, int p4) {
  uint8_t __ext_BVar1;
  
                    /* 0x4aed0  5852   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004aed4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::Rectangle(*(void * *)(p0 + 8),p1,p2,p3,p4);
  return __ext_BVar1;
}
// int __thiscall SetCursor(CRectTracker * this, CWnd * param_1, uint param_2)
// address 18004aef0
int param_2_627(CRectTracker * p0, CWnd * p1, uint32_t p2) {
  int iVar1;
  uint8_t __ext_BVar2;
  POINT local_res20;
  
                    /* 0x4aef0  6304   */
  if (p2 == 1) {
    __ext_GetCursorPos(&local_res20);
    __ext_ScreenToClient(*(void * *)(p1 + 0x40),&local_res20);
    iVar1 = __ext_HitTestHandles(p0,local_res20);
    if (-1 < iVar1) {
      iVar1 = __ext_NormalizeHit(p0,iVar1);
      if (((iVar1 == 8) && (__ext_BVar2 = __ext_PtInRect((RECT *)(p0 + 0xc),local_res20), __ext_BVar2 == 0)) &&
         (((uint8_t)p0[8] & 4) != 0)) {
        iVar1 = 9;
      }
      ::SetCursor((HCURSOR)(__mk_addr_of(__ext__afxCursors))[iVar1]);
      return 1;
    }
  }
  return 0;
}
// int __thiscall Track(CRectTracker * this, CWnd * param_1, CPoint param_2, int param_3, CWnd * param_4)
// address 18004afb0
int param_5_19(CRectTracker * p0, uint64_t p1, uint64_t p2, uint32_t p3, uint64_t p4) {
  int iVar1;
  
                    /* 0x4afb0  6688   */
  iVar1 = __ext_HitTestHandles(p0,p2);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else {
    *(uint32_t *)(p0 + 0x28) = p3;
    iVar1 = __ext_TrackHandle(p0,iVar1,p1,p2,p4);
  }
  return iVar1;
}
// STUBBED: int __thiscall TrackHandle(CRectTracker * this, int param_1, CWnd * param_2, CPoint param_3, CWnd * param_4)
// address 18004b020
int param_5_20(...) { return {}; }
// int __thiscall TrackRubberBand(CRectTracker * this, CWnd * param_1, CPoint param_2, int param_3)
// address 18004b3b0
int param_4_271(CRectTracker * p0, uint64_t p1, uint64_t p2, uint32_t p3) {
  int iVar1;
  
                    /* 0x4b3b0  6693   */
  *(uint32_t *)(p0 + 0x28) = p3;
  iVar1 = (int)((uint64_t)p2 >> 0x20);
  __ext_SetRect((LPRECT)(p0 + 0xc),(int)p2,iVar1,(int)p2,iVar1);
  iVar1 = __ext_TrackHandle(p0,2,p1,p2,0);
  return iVar1;
}
// undefined __thiscall CReBar(CReBar * this)
// address 18004b420
CReBar * self_673(CReBar * p0) {
                    /* 0x4b420  571   */
  __ext_CControlBar_CControlBar((CControlBar *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x84) = 0;
  *(uint64_t *)(p0 + 0x8c) = 0;
  return p0;
}
// void __thiscall ~CReBar(CReBar * this)
// address 18004b460
void self_674(CReBar * p0) {
                    /* 0x4b460  1009   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CControlBar_CControlBar((CControlBar *)p0);
  return;
}
// void __thiscall operator|=(CRect * this, tagRECT * param_1)
// address 18004b480
void param_1_624(CRect * p0, tagRECT * p1) {
                    /* 0x4b480  256   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004b486. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_UnionRect((LPRECT)p0,(RECT *)p0,p1);
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CReBar * this, uint param_1)
// address 18004b4a0
void * param_1_625(CReBar * p0, uint32_t p1) {
  ~CReBar(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// int __thiscall AddBar(CReBar * this, CWnd * param_1, ulong param_2, ulong param_3, ushort * param_4, ulong param_5)
// address 18004b4e0
int param_5_21(CReBar * p0, CWnd * p1, uint32_t p2, uint32_t p3, uint16_t * p4, uint32_t p5) {
  int iVar1;
  tagREBARBANDINFOW local_78 [4];
  uint32_t local_74;
  uint32_t local_70;
  uint32_t local_6c;
  uint32_t local_68;
  uint16_t *local_60;
  
                    /* 0x4b4e0  1327   */
  local_70 = p5;
  local_74 = 3;
  if (p4 != (uint16_t *)0x0) {
    local_74 = 7;
    local_60 = p4;
  }
  local_6c = p2;
  local_68 = p3;
  iVar1 = __ext__AddBar(p0,p1,local_78);
  return iVar1;
}
// int __thiscall AddBar(CReBar * this, CWnd * param_1, ushort * param_2, CBitmap * param_3, ulong param_4)
// address 18004b540
int param_4_272(CReBar * p0, CWnd * p1, uint16_t * p2, CBitmap * p3, uint32_t p4) {
  int iVar1;
  uint32_t uVar2;
  tagREBARBANDINFOW local_78 [4];
  uint32_t local_74;
  uint32_t local_70;
  uint16_t *local_60;
  uint64_t local_38;
  
                    /* 0x4b540  1328   */
  uVar2 = 1;
  local_74 = 1;
  local_70 = p4;
  if (p2 != (uint16_t *)0x0) {
    uVar2 = 5;
    local_74 = 5;
    local_60 = p2;
  }
  if (p3 != (CBitmap *)0x0) {
    local_38 = *(uint64_t *)(p3 + 8);
    local_74 = uVar2 | 0x80;
  }
  iVar1 = __ext__AddBar(p0,p1,local_78);
  return iVar1;
}
// CSize __thiscall CalcFixedLayout(CReBar * this, int param_1, int param_2)
// address 18004b5b0
int * param_2_628(CReBar * p0, int p1, int p2) {
  int iVar1;
  uint32_t uVar2;
  uint8_t __ext_BVar3;
  CWnd *__ext_pCVar4;
  CObject *__ext_pCVar5;
  uint32_t __ext_in_register_00000014;
  int *__ext_piVar6;
  int64_t lVar7;
  int __ext_in_R9D;
  int iVar8;
  uint8_t __ext_auStack_108 [48];
  uint32_t local_d8;
  uint32_t local_d4;
  uint32_t local_d0;
  uint8_t *local_b0;
  tagRECT local_68;
  RECT local_58;
  uint64_t local_48;
  
                    /* 0x4b5b0  1722   */
  __ext_piVar6 = (int *)CONCAT44(__ext_in_register_00000014,p1);
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStack_108;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x40c,0,0);
  local_d8 = 0x70;
  if (iVar1 != 0) {
    lVar7 = (int64_t)iVar1;
    iVar8 = iVar1;
    do {
      lVar7 = lVar7 + -1;
      local_d4 = 0x11;
      iVar8 = iVar8 + -1;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x41c,lVar7,&local_d8);
      __ext_pCVar4 = __ext_CWnd_FromHandlePermanent(local_b0);
      __ext_pCVar5 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_CControlBar_classCControlBar),(CObject *)__ext_pCVar4)
      ;
      if (__ext_pCVar5 == (CObject *)0x0) {
        uVar2 = __ext_GetWindowLongW(local_b0,-0x10);
        uVar2 = uVar2 >> 0x1c & 1;
      }
      else {
        uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar5);
      }
      if (uVar2 != (~(local_d0 >> 3) & 1)) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x423,lVar7,(int64_t)(int)uVar2);
      }
    } while (iVar8 != 0);
  }
  __ext_SetRectEmpty(&local_68);
  if (iVar1 != 0) {
    lVar7 = (int64_t)iVar1;
    do {
      lVar7 = lVar7 + -1;
      local_d4 = 1;
      iVar1 = iVar1 + -1;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x41c,lVar7,&local_d8);
      if ((local_d0 & 8) == 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x409,lVar7,&local_58);
        __ext_UnionRect(&local_68,&local_68,&local_58);
      }
    } while (iVar1 != 0);
  }
  __ext_BVar3 = __ext_IsRectEmpty(&local_68);
  if (__ext_BVar3 == 0) {
    __ext_SetRectEmpty(&local_58);
    __ext_CControlBar_CalcInsideRect((CControlBar *)p0,(CRect *)&local_58,__ext_in_R9D);
    local_68.right = local_68.right + (local_58.left - local_58.right);
    local_68.bottom = local_68.bottom + (local_58.top - local_58.bottom);
  }
  if ((__ext_in_R9D == 0) && (p2 != 0)) {
    local_68.bottom = 0x7fff;
  }
  else {
    local_68.bottom = local_68.bottom - local_68.top;
    if ((__ext_in_R9D != 0) && (p2 != 0)) {
      local_68.right = 0x7fff;
      goto LAB_18004b7b4;
    }
  }
  local_68.right = local_68.right - local_68.left;
LAB_18004b7b4:
  *__ext_piVar6 = local_68.right;
  __ext_piVar6[1] = local_68.bottom;
  return __ext_piVar6;
}
// int __thiscall Create(CReBar * this, CWnd * param_1, ulong param_2, ulong param_3, uint param_4)
// address 18004b800
int param_4_273(CReBar * p0, CWnd * p1, uint32_t p2, uint32_t p3, uint32_t p4) {
  int iVar1;
  uint8_t __ext_auStackY_78 [32];
  tagRECT local_38;
  uint64_t local_28;
  
                    /* 0x4b800  2124   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_78;
  *(uint32_t *)(p0 + 0xac) = p3 & 0x40ffff;
  if (p4 == 0xe804) {
    *(uint32_t *)(p0 + 0xac) = p3 & 0x40ffff | 8;
  }
  __ext_AfxEndDeferRegisterClass(0x8000);
  __ext__AfxGetComCtlVersion();
  __ext_SetRectEmpty(&local_38);
  iVar1 = __ext_CWnd_Create((CWnd *)p0,(uint16_t *)L"ReBarWindow32",(uint16_t *)0x0,
                       p3 & 0xffbf024e | p2 | 0x24e,&local_38,p1,p4,
                       (CCreateContext *)0x0);
  return (uint32_t)(iVar1 != 0);
}
// AFX_MSGMAP * __thiscall GetMessageMap(CReBar * this)
// address 18004b8e0
AFX_MSGMAP * self_675(CReBar * p0) {
                    /* 0x4b8e0  3519   */
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CReBar * this)
// address 18004b8f0
CRuntimeClass * self_676(CReBar * p0) {
                    /* 0x4b8f0  3874   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCReBar);
}
// void __thiscall OnHeightChange(CReBar * this, tagNMHDR * param_1, __int64 * param_2)
// address 18004b900
void param_2_629(CReBar * p0, tagNMHDR * p1, int64_t * p2) {
  CFrameWnd *__ext_pCVar1;
  
                    /* 0x4b900  5036   */
  __ext_pCVar1 = __ext_CWnd_GetParentFrame((CWnd *)p0);
  if (__ext_pCVar1 != (CFrameWnd *)0x0) {
    if (*(int *)(__ext_pCVar1 + 0x138) == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,1);
    }
    else {
      __ext_PostMessageW(*(void * *)(p0 + 0x40),0x368,0,0);
    }
  }
  *p2 = 0;
  return;
}
// void __thiscall OnNcCalcSize(CReBar * this, int param_1, tagNCCALCSIZE_PARAMS * param_2)
// address 18004b980
void param_2_630(CReBar * p0, int p1, tagNCCALCSIZE_PARAMS * p2) {
  int64_t lVar1;
  int64_t lVar2;
  uint8_t __ext_auStack_48 [32];
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0x4b980  5182   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  __ext_SetRectEmpty(&local_28);
  __ext_CControlBar_CalcInsideRect
            ((CControlBar *)p0,(CRect *)&local_28,(uint32_t)((*(uint32_t *)(p0 + 0xac) & 0xa000) != 0));
  lVar2 = 4;
  lVar1 = 0x20 - (int64_t)p2;
  do {
    *(int *)p2 = *(int *)p2 + *(int *)(p2 + (int64_t)(__ext_auStack_48 + lVar1));
    p2 = p2 + 4;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  return;
}
// int __thiscall OnNcCreate(CReBar * this, tagCREATESTRUCTW * param_1)
// address 18004ba10
int param_1_626(CReBar * p0, tagCREATESTRUCTW * p1) {
  int iVar1;
  int64_t __ext__Var2;
  
                    /* 0x4ba10  5189   */
  __ext__Var2 = __ext_CWnd_Default((CWnd *)p0);
  iVar1 = 0;
  if ((int)__ext__Var2 != 0) {
    if (*(int64_t *)(p0 + 0x48) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x407,*(int64_t *)(p0 + 0x48),0);
    }
    iVar1 = 1;
  }
  return iVar1;
}
// void __thiscall OnRecalcParent(CReBar * this)
// address 18004ba60
void self_677(CReBar * p0) {
  CFrameWnd *__ext_pCVar1;
  
                    /* 0x4ba60  5320   */
  __ext_pCVar1 = __ext_CWnd_GetParentFrame((CWnd *)p0);
  if (__ext_pCVar1 == (CFrameWnd *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)__ext_pCVar1 + 0x1a0))(__ext_pCVar1,1);
  return;
}
// __int64 __thiscall OnShowBand(CReBar * this, __uint64 param_1, __int64 param_2)
// address 18004baa0
int64_t param_2_631(CReBar * p0, uint64_t p1, int64_t p2) {
  uint32_t uVar1;
  int64_t __ext__Var2;
  CWnd *__ext_pCVar3;
  CObject *__ext_pCVar4;
  uint32_t local_78;
  uint32_t local_74;
  uint32_t local_70;
  uint8_t *local_50;
  
                    /* 0x4baa0  5429   */
  __ext__Var2 = __ext_CWnd_Default((CWnd *)p0);
  if (__ext__Var2 != 0) {
    local_78 = 0x70;
    local_74 = 0x11;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x41c,p1,&local_78);
    __ext_pCVar3 = __ext_CWnd_FromHandlePermanent(local_50);
    __ext_pCVar4 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_CControlBar_classCControlBar),(CObject *)__ext_pCVar3);
    if (__ext_pCVar4 == (CObject *)0x0) {
      uVar1 = __ext_GetWindowLongW(local_50,-0x10);
      uVar1 = uVar1 >> 0x1c & 1;
    }
    else {
      uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4);
    }
    if (uVar1 != ((local_70 & 8) == 0)) {
      __ext_ShowWindow(local_50,~-(uint32_t)((local_70 & 8) != 0) & 5);
    }
  }
  return __ext__Var2;
}
// int __thiscall OnToolHitTest(CReBar * this, CPoint param_1, tagTOOLINFOW * param_2)
// address 18004bba0
int param_3_150(CReBar * p0, tagPOINT p1, uint64_t p2) {
  int iVar1;
  uint8_t *__ext_pHVar2;
  CWnd *__ext_pCVar3;
  
                    /* 0x4bba0  5482   */
  __ext_pHVar2 = __ext__AfxChildWindowFromPoint(*(uint8_t **)(p0 + 0x40),p1);
  __ext_pCVar3 = __ext_CWnd_FromHandlePermanent(__ext_pHVar2);
  if (__ext_pCVar3 == (CWnd *)0x0) {
    iVar1 = __ext_CWnd_OnToolHitTest((CWnd *)p0);
  }
  else {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3,p1,p2);
  }
  return iVar1;
}
// __int64 __thiscall WindowProc(CReBar * this, uint param_1, __uint64 param_2, __int64 param_3)
// address 18004bc10
int64_t param_3_151(CReBar * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  int64_t __ext__Var1;
  CWnd *__ext_pCVar2;
  
                    /* 0x4bc10  6810   */
  if ((p1 == 0x362) || (p1 == 0x375)) {
    __ext_pCVar2 = __ext_CWnd_GetOwner((CWnd *)p0);
    __ext__Var1 = __ext_SendMessageW(*(void * *)(__ext_pCVar2 + 0x40),p1,p2,p3);
  }
  else {
    __ext__Var1 = __ext_CControlBar_WindowProc((CControlBar *)p0,p1,p2,p3);
  }
  return __ext__Var1;
}
// int __thiscall _AddBar(CReBar * this, CWnd * param_1, tagREBARBANDINFOW * param_2)
// address 18004bc70
int param_2_632(CReBar * p0, CWnd * p1, tagREBARBANDINFOW * p2) {
  int iVar1;
  CObject *__ext_pCVar2;
  uint64_t *__ext_puVar3;
  uint64_t uVar4;
  CFrameWnd *__ext_pCVar5;
  uint8_t __ext_auStack_68 [48];
  int local_38;
  int __ext_iStack_34;
  tagRECT local_30;
  uint64_t local_20;
  
  local_20 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  *(uint32_t *)(p2 + 4) = *(uint32_t *)(p2 + 4) | 0x30;
  *(uint32_t *)p2 = 0x70;
  *(uint64_t *)(p2 + 0x28) = *(uint64_t *)(p1 + 0x40);
  __ext_pCVar2 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_CControlBar_classCControlBar),(CObject *)p1);
  if (__ext_pCVar2 == (CObject *)0x0) {
    __ext_GetWindowRect(*(void * *)(p1 + 0x40),&local_30);
    local_38 = local_30.right - local_30.left;
    __ext_iStack_34 = local_30.bottom - local_30.top;
    uVar4 = CONCAT44(__ext_iStack_34,local_38);
  }
  else {
    __ext_puVar3 = (uint64_t *)
             (*(code_t *)__ext___guard_dispatch_icall_fptr)
                       (__ext_pCVar2,&local_38,0,*(uint32_t *)(p0 + 0xac) & 0xa000);
    uVar4 = *__ext_puVar3;
  }
  iVar1 = 0;
  if (__ext__afxComCtlVersion < 0x40048) {
    iVar1 = 4;
  }
  *(int *)(p2 + 0x34) = (int)((uint64_t)uVar4 >> 0x20);
  *(int *)(p2 + 0x30) = iVar1 + (int)uVar4;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x40a,0xffffffffffffffff,p2);
  __ext_pCVar5 = __ext_CWnd_GetParentFrame((CWnd *)p0);
  if (__ext_pCVar5 != (CFrameWnd *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar5,1);
  }
  return iVar1;
}
// void __thiscall ~CComboBox(CComboBox * this)
// address 18004bda0
void self_678(CComboBox * p0) {
                    /* 0x4bda0  832   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall ~CEdit(CEdit * this)
// address 18004bde0
void self_679(CEdit * p0) {
                    /* 0x4bde0  867   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall ~CListBox(CListBox * this)
// address 18004be20
void self_680(CListBox * p0) {
                    /* 0x4be20  911   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall ~CScrollBar(CScrollBar * this)
// address 18004be60
void self_681(CScrollBar * p0) {
                    /* 0x4be60  1022   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// int __thiscall Create(CComboBox * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4)
// address 18004bea0
int param_4_274(CComboBox * p0, uint32_t p1, tagRECT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  
                    /* 0x4bea0  2089   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,L"COMBOBOX",0,p1,p2,p3,p4,0);
  return iVar1;
}
// int __thiscall Create(CEdit * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4)
// address 18004bef0
int param_4_275(CEdit * p0, uint32_t p1, tagRECT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  
                    /* 0x4bef0  2097   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,L"EDIT",0,p1,p2,p3,p4,0);
  return iVar1;
}
// int __thiscall Create(CListBox * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4)
// address 18004bf40
int param_4_276(CListBox * p0, uint32_t p1, tagRECT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  
                    /* 0x4bf40  2110   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,L"LISTBOX",0,p1,p2,p3,p4,0);
  return iVar1;
}
// int __thiscall Create(CScrollBar * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4)
// address 18004bf90
int param_4_277(CScrollBar * p0, uint32_t p1, tagRECT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  
                    /* 0x4bf90  2128   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,L"SCROLLBAR",0,p1,p2,p3,p4,0);
  return iVar1;
}
// int __thiscall GetCheckedRadioButton(CWnd * this, int param_1, int param_2)
// address 18004bfe0
int param_2_633(CWnd * p0, int p1, int p2) {
  uint32_t uVar1;
  
  while( true ) {
    if (p2 < p1) {
      return 0;
    }
    uVar1 = __ext_IsDlgButtonChecked(p0,p1);
    if (uVar1 != 0) break;
    p1 = p1 + 1;
  }
  return p1;
}
// int __thiscall GetLBText(CComboBox * this, int param_1, ushort * param_2)
// address 18004c030
int param_2_634(CComboBox * p0, int p1, uint16_t * p2) {
  int64_t __ext_LVar1;
  
                    /* 0x4c030  3436   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004c03f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x148,(int64_t)p1,(int64_t)p2);
  return (int)__ext_LVar1;
}
// void __thiscall GetLBText(CComboBox * this, int param_1, CString * param_2)
// address 18004c060
void param_2_635(CComboBox * p0, int p1, CString * p2) {
  int64_t __ext_LVar1;
  uint16_t *__ext_lParam;
  
                    /* 0x4c060  3437   */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x149,(int64_t)p1,0);
  __ext_lParam = __ext_CString_GetBufferSetLength(p2,(int)__ext_LVar1);
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x148,(int64_t)p1,(int64_t)__ext_lParam);
  __ext_CString_ReleaseBuffer(p2,-1);
  return;
}
// int __thiscall GetLBTextLen(CComboBox * this, int param_1)
// address 18004c0e0
int param_1_627(CComboBox * p0, int p1) {
  int64_t __ext_LVar1;
  
                    /* 0x4c0e0  3438   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004c0ef. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x149,(int64_t)p1,0);
  return (int)__ext_LVar1;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CEdit * this)
// address 18004c110
CRuntimeClass * self_682(CEdit * p0) {
                    /* 0x4c110  3774   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCEdit);
}