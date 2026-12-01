#include "recovered.h"
// original compilation unit: barstat.cpp
// STUBBED: void __thiscall OnUpdateCmdUI(CStatusBar * this, CFrameWnd * param_1, int param_2)
// address 1800133e0
void param_2_64(...) { }
// void __thiscall SetPaneStyle(CStatusBar * this, int param_1, uint param_2)
// address 180013e50
void param_2_68(CStatusBar * p0, int p1, uint32_t p2) {
  uint32_t *__ext_puVar1;
  uint32_t uVar2;
  int64_t lVar3;
  int64_t lVar4;
  
                    /* 0x13e50  6456   */
  lVar3 = *(int64_t *)(p0 + 0xa0);
  lVar4 = (int64_t)p1;
  uVar2 = *(uint32_t *)(lVar3 + 8 + lVar4 * 0x18);
  if (uVar2 != p2) {
    if (((uVar2 ^ p2) >> 0x1b & 1) != 0) {
      *(uint32_t *)(lVar3 + 8 + lVar4 * 0x18) = p2;
      __ext_UpdateAllPanes(p0,1,0);
    }
    __ext_puVar1 = (uint32_t *)(lVar3 + 0xc + lVar4 * 0x18);
    *__ext_puVar1 = *__ext_puVar1 | 1;
    *(uint32_t *)(lVar3 + 8 + lVar4 * 0x18) = p2;
    __ext_SetPaneText(p0,p1,*(uint16_t **)(lVar3 + 0x10 + lVar4 * 0x18),1);
  }
  return;
}
// STUBBED: int __thiscall SetIndicators(CStatusBar * this, uint * param_1, int param_2)
// address 180014510
int param_2_76(...) { return {}; }
// void __thiscall SetPaneInfo(CStatusBar * this, int param_1, uint param_2, uint param_3, int param_4)
// address 1800146c0
void param_4_34(CStatusBar * p0, int p1, uint32_t p2, uint32_t p3, int p4) {
  uint32_t *__ext_puVar1;
  uint32_t uVar2;
  int64_t lVar3;
  int64_t lVar4;
  uint8_t bVar5;
  
                    /* 0x146c0  6455   */
  lVar3 = *(int64_t *)(p0 + 0xa0);
  bVar5 = false;
  lVar4 = (int64_t)p1;
  uVar2 = *(uint32_t *)(lVar3 + 8 + lVar4 * 0x18);
  *(uint32_t *)(lVar3 + lVar4 * 0x18) = p2;
  if (uVar2 != p3) {
    bVar5 = ((uVar2 ^ p3) >> 0x1b & 1) == 0;
    if (bVar5) {
      __ext_puVar1 = (uint32_t *)(lVar3 + 0xc + lVar4 * 0x18);
      *__ext_puVar1 = *__ext_puVar1 | 1;
      *(uint32_t *)(lVar3 + 8 + lVar4 * 0x18) = p3;
      __ext_SetPaneText(p0,p1,*(uint16_t **)(lVar3 + 0x10 + lVar4 * 0x18),1);
    }
    bVar5 = !bVar5;
    *(uint32_t *)(lVar3 + 8 + lVar4 * 0x18) = p3;
  }
  if (p4 != *(int *)(lVar3 + 4 + lVar4 * 0x18)) {
    *(int *)(lVar3 + 4 + lVar4 * 0x18) = p4;
    bVar5 = true;
  }
  if (bVar5) {
    __ext_UpdateAllPanes(p0,1,0);
  }
  return;
}
// void __thiscall UpdateAllPanes(CStatusBar * this, int param_1, int param_2)
// address 180014760
void param_2_77(CStatusBar * p0, int p1, int p2) {
  uint16_t *__ext_puVar1;
  int64_t lVar2;
  int *__ext_piVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  int iVar6;
  uint8_t *__ext_puVar7;
  int iVar8;
  uint64_t *__ext_puVar9;
  int iVar10;
  uint64_t uVar11;
  uint32_t *__ext_puVar12;
  int iVar13;
  uint64_t __ext_uStack_90;
  uint8_t __ext_auStack_88 [48];
  tagRECT local_58;
  int local_48 [2];
  int local_40;
  uint64_t local_38;
  
                    /* 0x14760  6761   */
  __ext_puVar7 = __ext_auStack_88;
  local_38 = __ext___security_cookie ^ (uint64_t)&local_58;
  iVar6 = 0;
  if (p1 != 0) {
    __ext_uStack_90 = 0x1800147a7;
    __ext_GetWindowRect(*(void * *)(p0 + 0x40),&local_58);
    __ext_uStack_90 = 0x1800147c3;
    __ext_OffsetRect(&local_58,-local_58.left,-local_58.top);
    __ext_uStack_90 = 0x1800147d8;
    __ext_CalcInsideRect(p0,(CRect *)&local_58,1);
    __ext_uStack_90 = 0x1800147f7;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x407,0,local_48);
    iVar10 = 0;
    iVar8 = (local_40 - local_58.left) + local_58.right;
    uVar4 = *(uint32_t *)(p0 + 0x9c);
    uVar5 = (uint64_t)(int)uVar4;
    if (0 < (int)uVar4) {
      __ext_piVar3 = (int *)(*(int64_t *)(p0 + 0xa0) + 4);
      uVar11 = (uint64_t)uVar4;
      do {
        iVar13 = iVar10 + 1;
        if ((__ext_piVar3[1] & 0x8000000U) == 0) {
          iVar13 = iVar10;
        }
        iVar10 = iVar13;
        iVar13 = *__ext_piVar3;
        __ext_piVar3 = __ext_piVar3 + 6;
        iVar8 = iVar8 + ((-6 - iVar13) - local_40);
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    uVar11 = uVar5 * 4 + 0xf;
    if (uVar11 <= uVar5 * 4) {
      uVar11 = 0xffffffffffffff0;
    }
    __ext_uStack_90 = 0x18001486a;
    lVar2 = -(uVar11 & 0xfffffffffffffff0);
    iVar13 = 0;
    __ext_piVar3 = (int *)(__ext_auStack_88 + lVar2 + 0x30);
    if (0 < (int)uVar4) {
      __ext_puVar12 = (uint32_t *)(*(int64_t *)(p0 + 0xa0) + 8);
      do {
        local_48[0] = local_48[0] + 6 + __ext_puVar12[-1];
        if (((*__ext_puVar12 & 0x8000000) != 0) && (0 < iVar8)) {
          __ext_FUN_180026228(local_48[0],uVar5,iVar10);
          return;
        }
        *__ext_piVar3 = local_48[0];
        __ext_puVar12 = __ext_puVar12 + 6;
        local_48[0] = local_48[0] + local_40;
        __ext_piVar3 = __ext_piVar3 + 1;
        uVar4 = *(uint32_t *)(p0 + 0x9c);
        uVar5 = (uint64_t)uVar4;
        iVar13 = iVar13 + 1;
      } while (iVar13 < (int)uVar4);
    }
    *(uint64_t *)(__ext_auStack_88 + lVar2 + -8) = 0x1800148ce;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x404,(int64_t)(int)uVar4);
    __ext_puVar7 = __ext_auStack_88 + lVar2;
  }
  if ((p2 != 0) && (0 < *(int *)(p0 + 0x9c))) {
    __ext_puVar9 = (uint64_t *)(*(int64_t *)(p0 + 0xa0) + 0x10);
    do {
      if ((*(uint8_t *)((int64_t)__ext_puVar9 + -4) & 1) != 0) {
        __ext_puVar1 = (uint16_t *)*__ext_puVar9;
        *(uint64_t *)(__ext_puVar7 + -8) = 0x180014931;
        __ext_SetPaneText(p0,iVar6,__ext_puVar1,1);
      }
      __ext_puVar9 = __ext_puVar9 + 3;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(p0 + 0x9c));
  }
  *(uint64_t *)(__ext_puVar7 + -8) = 0x1800148df;
  return;
}
// int __thiscall SetPaneText(CStatusBar * this, int param_1, ushort * param_2, int param_3)
// address 180015120
int param_3_33(CStatusBar * p0, int p1, uint16_t * p2, int p3) {
  CString *__ext_this_00;
  uint16_t uVar1;
  uint16_t uVar2;
  int64_t lVar3;
  uint32_t uVar4;
  uint16_t *__ext_puVar5;
  int64_t lVar6;
  uint64_t uVar7;
  uint64_t uVar8;
  
                    /* 0x15120  6457   */
  uVar8 = (uint64_t)p1;
  lVar3 = *(int64_t *)(p0 + 0xa0);
  uVar7 = 0;
  if ((*(uint8_t *)(lVar3 + 0xc + uVar8 * 0x18) & 1) == 0) {
    __ext_puVar5 = *(uint16_t **)(lVar3 + 0x10 + uVar8 * 0x18);
    if (p2 == (uint16_t *)0x0) {
      uVar4 = *(uint32_t *)(__ext_puVar5 + -4);
    }
    else {
      lVar6 = (int64_t)p2 - (int64_t)__ext_puVar5;
      do {
        uVar1 = *__ext_puVar5;
        uVar2 = *(uint16_t *)((int64_t)__ext_puVar5 + lVar6);
        if (uVar1 != uVar2) {
          uVar4 = -(uint32_t)(uVar1 < uVar2) | 1;
          goto LAB_180015211;
        }
        __ext_puVar5 = __ext_puVar5 + 1;
      } while (uVar1 != 0);
      uVar4 = 0;
    }
LAB_180015211:
    if (uVar4 == 0) {
      return 1;
    }
  }
  lVar6 = lVar3 + uVar8 * 0x18;
  __ext_this_00 = (CString *)(lVar6 + 0x10);
  if (p2 == (uint16_t *)0x0) {
    __ext_CString_Empty(__ext_this_00);
  }
  else {
    __ext_CString_operator=(__ext_this_00,p2);
  }
  uVar4 = *(uint32_t *)(lVar3 + 0xc + uVar8 * 0x18);
  if (p3 == 0) {
    *(uint32_t *)(lVar3 + 0xc + uVar8 * 0x18) = uVar4 | 1;
  }
  else {
    *(uint32_t *)(lVar3 + 0xc + uVar8 * 0x18) = uVar4 & 0xfffffffe;
    if ((*(uint32_t *)(lVar3 + 8 + uVar8 * 0x18) & 0x4000000) == 0) {
      uVar7 = *(uint64_t *)(lVar6 + 0x10);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (p0,0x40b,*(uint16_t *)(lVar3 + 8 + uVar8 * 0x18) | uVar8,uVar7);
  }
  return 1;
}
// int __thiscall OnChildNotify(CStatusBar * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4)
// address 18001e820
int param_4_56(CStatusBar * p0, uint32_t p1, uint64_t p2, int64_t p3, int64_t * p4) {
  int iVar1;
  
                    /* 0x1e820  4749   */
  if (p1 == 0x2b) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3);
    return 1;
  }
  iVar1 = __ext_CWnd_OnChildNotify((CWnd *)p0,p1,p2,p3,p4);
  return iVar1;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800221c0
void param_2_219(uint64_t p0, int64_t p1) {
  __ext_CWnd_CWnd((CWnd *)(p1 + 0xd0));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18002227c
void param_2_227(uint64_t p0, int64_t p1) {
  __ext_CClientDC_CClientDC((CClientDC *)(p1 + 0x28));
  return;
}