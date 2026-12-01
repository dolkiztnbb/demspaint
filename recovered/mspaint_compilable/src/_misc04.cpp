#include "recovered.h"
// original compilation unit: _misc04.cpp
// STUBBED: void __thiscall CmdDoubleBsh(CImgWnd * this)
// address 14002da58
void self_187(...) { }
// STUBBED: void __thiscall CmdHalfBsh(CImgWnd * this)
// address 14002dbb0
void self_188(...) { }
// STUBBED: CPalette * __thiscall FixupDibPalette(CImgWnd * this, char * param_1, CPalette * param_2)
// address 14002dcd8
CPalette * param_2_106(...) { return {}; }
// void __thiscall ShowBrush(CImgWnd * this, CPoint param_1)
// address 14002e030
void param_2_107(CImgWnd * p0, uint64_t p1) {
  uint64_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int iVar5;
  uint32_t uVar6;
  int __ext_xLeft;
  int __ext_iStackX_14;
  
  uVar1 = *(uint64_t *)(p0 + 0x90);
  HideBrush();
  uVar4 = __ext_crLeft;
  uVar3 = __ext_crRight;
  iVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  uVar6 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) == 0x25f) {
    __ext_crLeft = __ext_crRight;
  }
  __ext_xLeft = (int)p1;
  __ext_iStackX_14 = (int)((uint64_t)p1 >> 0x20);
  __ext_g_pDragBrushWnd = p0;
  if (__ext_g_bCustomBrush == 0) {
    __ext_DrawImgLine(*(uint64_t *)(p0 + 0x90),p1,p1,__ext_crLeft,iVar5,uVar6,0);
    __ext__rcDragBrush = __ext_xLeft - iVar5 / 2;
    __ext__DAT_1400ddc74 = __ext_iStackX_14 - iVar5 / 2;
    __ext_DAT_1400ddc78 = __ext__rcDragBrush + iVar5;
    __ext_DAT_1400ddc7c = __ext__DAT_1400ddc74 + iVar5;
    if (*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) == 0x25f) {
      if (*(double *)(p0 + 0xa8) < __ext___real_3ff0000000000000) {
        iVar5 = (int)(__ext___real_3ff0000000000000 / *(double *)(p0 + 0xa8));
        InflateRect((LPRECT)__mk_addr_of(__ext_rcDragBrush),iVar5,iVar5);
      }
    }
    else {
      __ext_DAT_1400ddc78 = __ext_DAT_1400ddc78 + 10;
      __ext_DAT_1400ddc7c = __ext_DAT_1400ddc7c + 10;
    }
  }
  else {
    uVar2 = (uint32_t)(__ext_DAT_1400dd94c != 0);
    SetRect((LPRECT)__mk_addr_of(__ext_rcDragBrush),__ext_xLeft,__ext_iStackX_14,__ext_DAT_1400dd8e8 + __ext_xLeft,__ext_DAT_1400dd8ec + __ext_iStackX_14);
    OffsetRect((LPRECT)__mk_addr_of(__ext_rcDragBrush),-(int)__ext_DAT_1400dd988,-(int)((uint64_t)__ext_DAT_1400dd988 >> 0x20));
    __ext_DAT_1400dd978 = CONCAT44(__ext__DAT_1400ddc74,__ext__rcDragBrush);
    __ext__DAT_1400dd980 = CONCAT44(__ext_DAT_1400ddc7c,__ext_DAT_1400ddc78);
    __ext_DAT_1400ddc7c = __ext_DAT_1400ddc7c + 1;
    __ext_DAT_1400ddc78 = __ext_DAT_1400ddc78 + 1;
    if (*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) != 0x25b) {
      if (uVar2 == 0xffffffff) {
        __ext_CImgBrush_BltColor(__mk_addr_of(__ext_theImgBrush),uVar1,CONCAT44(__ext__DAT_1400ddc74,__ext__rcDragBrush),__ext_crLeft);
      }
      else if (uVar2 == 0) {
        __ext_CImgBrush_BltMatte(__mk_addr_of(__ext_theImgBrush),uVar1,CONCAT44(__ext__DAT_1400ddc74,__ext__rcDragBrush));
      }
      else if (uVar2 == 1) {
        __ext_CImgBrush_BltReplace(__mk_addr_of(__ext_theImgBrush),uVar1,CONCAT44(__ext__DAT_1400ddc74,__ext__rcDragBrush));
      }
    }
    __ext_InvalImgRect(*(IMG **)(p0 + 0x90),__mk_addr_of(__ext_rcDragBrush));
  }
  if (*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) == 0x25f) {
    __ext_crRight = uVar3;
    __ext_crLeft = uVar4;
  }
  __ext_g_bBrushVisible = 1;
  return;
}
// STUBBED: void __thiscall DrawTracker(CImgWnd * this, CDC * param_1, CRect * param_2)
// address 14002e2d4
void param_2_108(...) { }
// void __thiscall AdjustTrackerRect(CImgWnd * this, CRect * param_1)
// address 14002e4c8
void param_1_190(CImgWnd * p0, CRect * p1) {
  *(int *)p1 = (int)((double)*(int *)p1 * *(double *)(p0 + 0xa8));
  *(int *)(p1 + 4) = (int)((double)*(int *)(p1 + 4) * *(double *)(p0 + 0xa8));
  *(int *)(p1 + 8) = (int)((double)*(int *)(p1 + 8) * *(double *)(p0 + 0xa8));
  *(int *)(p1 + 0xc) = (int)((double)*(int *)(p1 + 0xc) * *(double *)(p0 + 0xa8));
  InflateRect((LPRECT)p1,2,2);
  *(int *)(p1 + 8) = *(int *)(p1 + 8) + 1;
  *(int *)(p1 + 0xc) = *(int *)(p1 + 0xc) + 1;
  OffsetRect((LPRECT)p1,
             (int)((double)*(int *)(p0 + 0xb0) * *(double *)(p0 + 0xa8) +
                  __ext___real_4014000000000000),
             (int)((double)*(int *)(p0 + 0xb4) * *(double *)(p0 + 0xa8) +
                  __ext___real_4014000000000000));
  if (__ext_DAT_1400deb78 != 0) {
    *(int *)(p1 + 8) = *(int *)(p1 + 8) + 1;
    *(int *)(p1 + 0xc) = *(int *)(p1 + 0xc) + 1;
  }
  return;
}
// STUBBED: void __thiscall EraseTracker(CImgWnd * this)
// address 14002e5c4
void self_189(...) { }
// void __thiscall CmdTglOpaque(CImgWnd * this)
// address 14002e778
void self_190(CImgWnd * p0) {
  uint8_t *__ext_puVar1;
  int iVar2;
  uint32_t __ext_in_EDX;
  
  HideBrush();
  __ext_puVar1 = __ext_CImgTool_c_pCurrentImgTool;
  if (*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) == 0x25b) {
    __ext_DAT_1400dd950 = (uint32_t)(__ext_DAT_1400dd950 == 0);
    if (__ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0) {
      __ext_in_EDX = 0x400a3280;
      iVar2 = __ext_CObject_IsKindOf((CObject *)__ext_CImgTool_c_pCurrentImgTool,
                                (CRuntimeClass *)__mk_addr_of(__ext_CTextTool_classCTextTool));
      if ((iVar2 != 0) && (*(CTedit **)(__ext_puVar1 + 0x60) != (CTedit *)0x0)) {
        __ext_in_EDX = (uint32_t)(__ext_DAT_1400dd950 == 0);
        __ext_CTedit_SetTransparentMode(*(CTedit **)(__ext_puVar1 + 0x60),(uint32_t)(__ext_DAT_1400dd950 == 0));
      }
    }
  }
  else {
    __ext_DAT_1400dd94c = (uint32_t)(__ext_DAT_1400dd94c == 0);
    __ext_TraceImageTransparent(__ext_DAT_1400dd94c ^ 1);
  }
  __ext_CImgBrush_RecalcMask(__mk_addr_of(__ext_theImgBrush),__ext_in_EDX);
  if (__ext_DAT_1400dd970 != 0) {
    __ext_MoveBrush(p0,(CRect *)__mk_addr_of(__ext_DAT_1400dd978));
  }
  return;
}
// STUBBED: void __thiscall CmdInvertColors(CImgWnd * this)
// address 14002e838
void self_191(...) { }
// STUBBED: void __thiscall OnKeyDown(CImgWnd * this, uint param_1, uint param_2, uint param_3)
// address 14002ece0
void param_3_62(...) { }
// STUBBED: void __thiscall OnKeyUp(CImgWnd * this, uint param_1, uint param_2, uint param_3)
// address 14002ee70
void param_3_63(...) { }
// int __cdecl GetCurrentHDC(HDC__ * * param_1, int * param_2, int * param_3, int * param_4)
// address 14002eee0
int param_4_28(uint8_t ** p0, int * p1, int * p2, int * p3) {
  CImgWnd *__ext_pCVar1;
  int iVar2;
  
  __ext_pCVar1 = __ext_c_pImgWndCur;
  iVar2 = 0;
  if ((__ext_c_pImgWndCur != (CImgWnd *)0x0) && (*(int64_t *)(__ext_c_pImgWndCur + 0x90) != 0)) {
    *p0 = *(uint8_t **)(*(int64_t *)(__ext_c_pImgWndCur + 0x90) + 0x18);
    *p1 = *(int *)(*(int64_t *)(__ext_pCVar1 + 0x90) + 0x58);
    *p2 = *(int *)(*(int64_t *)(__ext_pCVar1 + 0x90) + 0x5c);
    iVar2 = 1;
    *p3 = *(int *)(*(int64_t *)(__ext_pCVar1 + 0x90) + 100);
  }
  return iVar2;
}
// int __thiscall OnEraseBkgnd(CImgWnd * this, CDC * param_1)
// address 14002ef40
int param_1_191(CImgWnd * p0, CDC * p1) {
  __ext_DrawBackground(p0,p1,(CRect *)0x0);
  __ext_SetVirtualCursorBounds(p0);
  return 1;
}
// __int64 __thiscall OnMouseLeave(CImgWnd * this, __uint64 param_1, __int64 param_2)
// address 14002ef70
int64_t param_2_109(CImgWnd * p0, uint64_t p1, int64_t p2) {
  if (__ext_DAT_1400dea74 != 0) {
    __ext_DAT_1400dea74 = 0;
    __ext_CPaintToolManager_RefreshCursorVisual((CPaintToolManager *)__mk_addr_of(__ext_DAT_1400de998),true);
  }
  return 0;
}
// STUBBED: void __thiscall OnContextMenu(CImgWnd * this, CWnd * param_1, CPoint param_2)
// address 14002efa0
void param_3_64(...) { }
// __int64 __thiscall OnEnterpriseDataPaste(CImgWnd * this, __uint64 param_1, __int64 param_2)
// address 14002f0a0
int64_t param_2_110(CImgWnd * p0, uint64_t p1, int64_t p2) {
  __ext__DAT_1400deab4 = __ext__DAT_1400deab4 + 1;
  __ext_PasteImageClipOperation(p0,(uint8_t *)p2,(RestoreAppMode)p1);
  return 0;
}
// STUBBED: void __thiscall SetVirtualCursorBounds(CImgWnd * this)
// address 14002f0c8
void self_192(...) { }
// void __thiscall OnDeltaInput(CImgWnd * this, CPoint param_1)
// address 14002f1c0
void param_2_111(CImgWnd * p0, uint64_t p1) {
  char cVar1;
  uint64_t local_res10 [3];
  
  local_res10[0] = p1;
  if (__ext_DAT_1400de9c0 == 0) {
    cVar1 = '\0';
  }
  else {
    cVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (cVar1 == '\0') {
    cVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_CImgTool_c_pCurrentImgTool,p1);
    if (cVar1 == '\0') {
      __ext_VirtualCursor_MoveCursor((VirtualCursor *)(p0 + 0xa8),(CPoint *)local_res10);
    }
  }
  return;
}
// STUBBED: void __thiscall OnDeltaScroll(CImgWnd * this, CPoint param_1)
// address 14002f240
void param_2_112(...) { }
// void __thiscall MoveCursor(CImgWnd * this, CPoint * param_1)
// address 14002f320
void param_1_192(CImgWnd * p0, CPoint * p1) {
  __ext_VirtualCursor_MoveCursor((VirtualCursor *)(p0 + 0xa0),p1);
  return;
}
// void __thiscall SetCursorPos(CImgWnd * this, CPoint * param_1)
// address 14002f340
void param_1_193(CImgWnd * p0, CPoint * p1) {
  tagPOINT local_res8 [2];
  uint32_t local_res18;
  uint32_t local_res1c;
  
  __ext_ImageToClient(p0 + -0x88,p1);
  local_res18 = 0;
  local_res1c = 0;
  __ext_VirtualCursor_ClampToBounds((VirtualCursor *)(p0 + 0xa0),(CPoint *)local_res8,p1);
  ::SetCursorPos(local_res8[0].x,local_res8[0].y);
  ScreenToClient(*(void * *)(*(int64_t *)(p0 + 0xa8) + 0x40),local_res8);
  __ext_ClientToImage(*(CImgWnd **)(p0 + 0xa8),(CPoint *)local_res8);
  *(uint64_t *)(p0 + 0xa0) = CONCAT44(local_res8[0].y,local_res8[0].x);
  return;
}
// CPoint __thiscall GetCursorPos(CImgWnd * this)
// address 14002f3d0
void self_193(CImgWnd * p0) {
  __ext_VirtualCursor_GetCursorPos((VirtualCursor *)(p0 + 0xa0));
  return;
}
// void __thiscall _Insert_n(vector<tagTOUCHINPUT,std::allocator<tagTOUCHINPUT>> * this, _Vector_iterator<tagTOUCHINPUT,std::allocator<tagTOUCHINPUT>> param_1, __uint64 param_2, tagTOUCHINPUT * param_3)
// address 14002fdb4
void param_4_29(uint8_t * p0, uint64_t * p1, uint64_t p2, uint64_t * p3) {
  void *__ext_pvVar1;
  uint64_t uVar2;
  uint64_t uVar3;
  uint64_t uVar4;
  uint64_t uVar5;
  uint64_t uVar6;
  uint64_t uVar7;
  uint64_t uVar8;
  uint64_t uVar9;
  void *__ext_pvVar10;
  tagTOUCHINPUT *__ext_ptVar11;
  int64_t lVar12;
  int64_t lVar13;
  uint64_t *__ext_puVar14;
  uint64_t uVar15;
  uint64_t uVar16;
  uint64_t *__ext_puVar17;
  uint64_t local_70;
  uint64_t __ext_uStack_68;
  uint64_t local_60;
  uint64_t __ext_uStack_58;
  uint32_t local_50;
  uint32_t __ext_uStack_4c;
  uint32_t __ext_uStack_48;
  uint32_t __ext_uStack_44;
  bad_alloc local_40 [24];
  
  uVar2 = *p3;
  uVar3 = p3[1];
  uVar4 = p3[2];
  uVar5 = p3[3];
  __ext_puVar17 = p3 + 4;
  local_50 = *(uint32_t *)__ext_puVar17;
  __ext_uStack_4c = *(uint32_t *)((int64_t)p3 + 0x24);
  uVar8 = *__ext_puVar17;
  uVar6 = *__ext_puVar17;
  __ext_puVar17 = p3 + 5;
  __ext_uStack_48 = *(uint32_t *)__ext_puVar17;
  __ext_uStack_44 = *(uint32_t *)((int64_t)p3 + 0x2c);
  uVar9 = *__ext_puVar17;
  uVar7 = *__ext_puVar17;
  lVar13 = *(int64_t *)(p0 + 8);
  if (lVar13 == 0) {
    uVar15 = 0;
  }
  else {
    lVar12 = (*(int64_t *)(p0 + 0x18) - lVar13) / 6 +
             (*(int64_t *)(p0 + 0x18) - lVar13 >> 0x3f);
    uVar15 = (lVar12 >> 3) - (lVar12 >> 0x3f);
  }
  if (p2 != 0) {
    if (lVar13 == 0) {
      lVar12 = 0;
    }
    else {
      lVar12 = (*(int64_t *)(p0 + 0x10) - lVar13) / 0x30;
    }
    local_70 = uVar2;
    __ext_uStack_68 = uVar3;
    local_60 = uVar4;
    __ext_uStack_58 = uVar5;
    if (0x555555555555555U - lVar12 < p2) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_vector_Xlen();
    }
    if (lVar13 == 0) {
      lVar12 = 0;
    }
    else {
      lVar12 = (*(int64_t *)(p0 + 0x10) - lVar13) / 0x30;
    }
    if (uVar15 < lVar12 + p2) {
      uVar16 = 0;
      if (uVar15 <= 0x555555555555555 - (uVar15 >> 1)) {
        uVar16 = (uVar15 >> 1) + uVar15;
      }
      if (lVar13 == 0) {
        lVar12 = 0;
      }
      else {
        lVar12 = (*(int64_t *)(p0 + 0x10) - lVar13) / 0x30;
      }
      if (uVar16 < lVar12 + p2) {
        if (lVar13 == 0) {
          lVar13 = 0;
        }
        else {
          lVar13 = (*(int64_t *)(p0 + 0x10) - lVar13) / 0x30;
        }
        uVar16 = lVar13 + p2;
      }
      if ((uVar16 != 0) && (0xffffffffffffffff / uVar16 < 0x30)) {
        __ext_bad_alloc_bad_alloc(local_40,(char *)0x0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        _CxxThrowException(local_40,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVbad_alloc_std__));
      }
      __ext_pvVar10 = __ext_operator_new(uVar16 * 0x30);
      __ext_ptVar11 = __ext__Uninit_copy
                          (*(uint64_t *)(p0 + 8),p1,__ext_pvVar10);
      __ext__Uninit_fill_n
                (__ext_ptVar11,p2,&local_70);
      __ext__Uninit_copy
                (p1,*(uint64_t *)(p0 + 0x10),__ext_ptVar11 + p2);
      __ext_pvVar1 = *(void **)(p0 + 8);
      if (__ext_pvVar1 == (void *)0x0) {
        lVar13 = 0;
      }
      else {
        lVar13 = (*(int64_t *)(p0 + 0x10) - (int64_t)__ext_pvVar1) / 0x30;
      }
      if (__ext_pvVar1 != (void *)0x0) {
        __ext_operator_delete(__ext_pvVar1);
      }
      *(void **)(p0 + 0x18) = (void *)(uVar16 * 0x30 + (int64_t)__ext_pvVar10);
      *(void **)(p0 + 0x10) = (void *)((p2 + lVar13) * 0x30 + (int64_t)__ext_pvVar10);
      *(void **)(p0 + 8) = __ext_pvVar10;
    }
    else {
      __ext_puVar17 = *(uint64_t **)(p0 + 0x10);
      if ((uint64_t)(((int64_t)__ext_puVar17 - (int64_t)p1) / 0x30) < p2) {
        __ext__Uninit_copy
                  (p1,__ext_puVar17,p1 + p2 * 6);
        __ext__Uninit_fill_n
                  (*(int64_t *)(p0 + 0x10),
                   p2 - (*(int64_t *)(p0 + 0x10) - (int64_t)p1) / 0x30,&local_70);
        __ext_puVar17 = *(uint64_t **)(p0 + 0x10);
        *(uint64_t **)(p0 + 0x10) = __ext_puVar17 + p2 * 6;
        for (; p1 != __ext_puVar17; p1 = p1 + 6) {
          *p1 = uVar2;
          p1[1] = uVar3;
          p1[2] = uVar4;
          p1[3] = uVar5;
          p1[4] = uVar6;
          p1[5] = uVar7;
        }
      }
      else {
        __ext_ptVar11 = __ext__Uninit_copy
                            (__ext_puVar17 + p2 * -6,__ext_puVar17,__ext_puVar17);
        *(tagTOUCHINPUT **)(p0 + 0x10) = __ext_ptVar11;
        __ext_puVar14 = __ext_puVar17 + p2 * -6;
        while (__ext_puVar14 != p1) {
          uVar6 = __ext_puVar14[-5];
          __ext_puVar17[-6] = __ext_puVar14[-6];
          __ext_puVar17[-5] = uVar6;
          uVar6 = __ext_puVar14[-3];
          __ext_puVar17[-4] = __ext_puVar14[-4];
          __ext_puVar17[-3] = uVar6;
          uVar6 = __ext_puVar14[-1];
          __ext_puVar17[-2] = __ext_puVar14[-2];
          __ext_puVar17[-1] = uVar6;
          __ext_puVar14 = __ext_puVar14 + -6;
          __ext_puVar17 = __ext_puVar17 + -6;
        }
        __ext_puVar17 = p1 + p2 * 6;
        for (; p1 != __ext_puVar17; p1 = p1 + 6) {
          *p1 = uVar2;
          p1[1] = uVar3;
          p1[2] = uVar4;
          p1[3] = uVar5;
          p1[4] = uVar8;
          p1[5] = uVar9;
        }
      }
    }
  }
  return;
}
// STUBBED: tagTOUCHINPUT * __cdecl _Uninit_copy<tagTOUCHINPUT**,tagTOUCHINPUT**,std::allocator<tagTOUCHINPUT>>(tagTOUCHINPUT * param_1, tagTOUCHINPUT * param_2, tagTOUCHINPUT * param_3, allocator<tagTOUCHINPUT> * param_4, _Nonscalar_ptr_iterator_tag param_5, _Range_checked_iterator_tag param_6)
// address 1400302c8
tagTOUCHINPUT * param_3_65(...) { return {}; }
// Status __thiscall DrawImage(Graphics * this, Image * param_1, Rect * param_2, int param_3, int param_4, int param_5, int param_6, Unit param_7, ImageAttributes * param_8, _func_int_void_ptr * param_9, void * param_10)
// address 14003030c
Status param_10_5(Graphics * p0, Image * p1, Rect * p2, int p3, int p4, int p5, int p6, Unit p7, ImageAttributes * p8, uint8_t * p9, void * p10) {
  Status __ext_SVar1;
  uint64_t uVar2;
  uint64_t uVar3;
  
  if (p8 == (ImageAttributes *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint64_t *)p8;
  }
  uVar2 = 0;
  if (p1 != (Image *)0x0) {
    uVar2 = *(uint64_t *)(p1 + 8);
  }
  __ext_SVar1 = GdipDrawImageRectRectI
                    (*(uint64_t *)p0,uVar2,*(uint32_t *)p2,*(uint32_t *)(p2 + 4),
                     *(uint32_t *)(p2 + 8),*(uint32_t *)(p2 + 0xc),p3,0,p5,
                     p6,2,uVar3,0,0);
  if (__ext_SVar1 == 0) {
    __ext_SVar1 = 0;
  }
  else {
    *(Status *)(p0 + 8) = __ext_SVar1;
  }
  return __ext_SVar1;
}
// void __thiscall ~Matrix(Matrix * this)
// address 1400303ac
void self_194(Matrix * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400303af. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  GdipDeleteMatrix(*(uint64_t *)p0);
  return;
}
// void __thiscall ~Graphics(Graphics * this)
// address 1400303c4
void self_195(Graphics * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400303c7. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  GdipDeleteGraphics(*(uint64_t *)p0);
  return;
}
// int __thiscall Init(RecoveryCallback * this)
// address 1400303e0
int self_196(RecoveryCallback * p0) {
  return 1;
}
// void __thiscall ~InputProcessor(InputProcessor * this)
// address 1400303f0
void self_197(InputProcessor * p0) {
  uint64_t __ext__Var1;
  
  if (*(uint64_t *)(p0 + 0x18) != 0) {
    __ext__Var1 = __ext_StopTimer(*(uint64_t *)(p0 + 0x18));
    *(uint64_t *)(p0 + 0x18) = __ext__Var1;
  }
  return;
}
// STUBBED: __uint64 __cdecl StartTimer(InputProcessor * param_1)
// address 140030424
uint64_t param_1_194(...) { return {}; }
// STUBBED: __uint64 __cdecl StopTimer(__uint64 param_1)
// address 1400304c4
uint64_t param_1_195(...) { return {}; }
// void __cdecl TimerCallback(HWND__ * param_1, uint param_2, __uint64 param_3, ulong param_4)
// address 140030580
void param_4_30(uint8_t * p0, uint32_t p1, uint64_t p2, uint32_t p3) {
  uint64_t *__ext_puVar1;
  uint64_t *__ext_puVar2;
  uint64_t *__ext_puVar3;
  
  __ext_puVar1 = (uint64_t *)__ext_DAT_1400ddb30[1];
  __ext_puVar3 = __ext_DAT_1400ddb30;
  if (*(char *)((int64_t)__ext_DAT_1400ddb30[1] + 0x29) == '\0') {
    do {
      if ((uint64_t)__ext_puVar1[3] < p2) {
        __ext_puVar2 = (uint64_t *)__ext_puVar1[2];
      }
      else {
        __ext_puVar2 = (uint64_t *)*__ext_puVar1;
        __ext_puVar3 = __ext_puVar1;
      }
      __ext_puVar1 = __ext_puVar2;
    } while (*(char *)((int64_t)__ext_puVar2 + 0x29) == '\0');
    if ((__ext_puVar3 != __ext_DAT_1400ddb30) && ((uint64_t)__ext_puVar3[3] <= p2)) goto LAB_1400305be;
  }
  __ext_puVar3 = __ext_DAT_1400ddb30;
LAB_1400305be:
  if (__ext_puVar3 != __ext_DAT_1400ddb30) {
    __ext_OnTimer((InputProcessor *)__ext_puVar3[4],p3);
  }
  return;
}
// STUBBED: void __thiscall OnTimer(InputProcessor * this, ulong param_1)
// address 1400305dc
void param_1_196(...) { }
// void __thiscall ~CGdiplusInit(CGdiplusInit * this)
// address 140031288
void self_198(CGdiplusInit * p0) {
  if (*(int *)(p0 + 0x10) == 0) {
    GdiplusShutdown(*(uint64_t *)(p0 + 0x18));
  }
  return;
}
// Status __cdecl GdiplusSafeStartup(__uint64 * param_1, GdiplusStartupInput * param_2, GdiplusStartupOutput * param_3)
// address 1400312b0
Status param_3_66(uint64_t * p0, GdiplusStartupInput * p1, GdiplusStartupOutput * p2) {
  Status __ext_SVar1;
  
  __ext_SVar1 = GdiplusStartup();
  return __ext_SVar1;
}
// undefined8 __fastcall GetGdiplusDecoders(int * param_1, undefined8 * param_2)
// address 1400312d4
uint64_t param_2_113(int * p0, uint64_t * p1) {
  int iVar1;
  HLOCAL __ext_pvVar2;
  uint32_t local_res18 [2];
  
  *p1 = 0;
  *p0 = 0;
  if (__ext_DAT_1400dee00 == 0) {
    iVar1 = GdipGetImageDecodersSize(p0,local_res18);
    if ((iVar1 == 0) && (*p0 != 0)) {
      __ext_pvVar2 = LocalAlloc(0,(uint64_t)local_res18[0]);
      *p1 = __ext_pvVar2;
      if ((__ext_pvVar2 != (HLOCAL)0x0) &&
         (iVar1 = GdipGetImageDecoders(*p0,local_res18[0],__ext_pvVar2), iVar1 == 0)) {
        return 1;
      }
    }
    LocalFree((HLOCAL)*p1);
    *p1 = 0;
    *p0 = 0;
  }
  return 0;
}
// undefined8 __fastcall GetGdiplusEncoders(int * param_1, undefined8 * param_2)
// address 140031388
uint64_t param_2_114(int * p0, uint64_t * p1) {
  int iVar1;
  HLOCAL __ext_pvVar2;
  uint32_t local_res18 [2];
  
  *p1 = 0;
  *p0 = 0;
  if (__ext_DAT_1400dee00 == 0) {
    iVar1 = GdipGetImageEncodersSize(p0,local_res18);
    if ((iVar1 == 0) && (*p0 != 0)) {
      __ext_pvVar2 = LocalAlloc(0,(uint64_t)local_res18[0]);
      *p1 = __ext_pvVar2;
      if ((__ext_pvVar2 != (HLOCAL)0x0) &&
         (iVar1 = GdipGetImageEncoders(*p0,local_res18[0],__ext_pvVar2), iVar1 == 0)) {
        return 1;
      }
    }
    LocalFree((HLOCAL)*p1);
    *p1 = 0;
    *p0 = 0;
  }
  return 0;
}
// undefined8 __fastcall GetClsidOfEncoder(longlong * param_1, undefined8 * param_2)
// address 14003143c
uint64_t param_2_115(int64_t * p0, uint64_t * p1) {
  uint64_t *__ext_puVar1;
  uint64_t uVar2;
  uint64_t uVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  uint32_t local_res18 [2];
  HLOCAL local_res20;
  
  local_res20 = (HLOCAL)0x0;
  local_res18[0] = 0;
  __ext_GetGdiplusEncoders((int *)local_res18,&local_res20);
  uVar5 = 0;
  if (local_res18[0] != 0) {
    uVar3 = 1;
    do {
      if ((*(int64_t *)(uVar5 * 0x68 + 0x10 + (int64_t)local_res20) == *p0) &&
         (*(int64_t *)(uVar5 * 0x68 + 0x18 + (int64_t)local_res20) == p0[1])) {
        if (p1 != (uint64_t *)0x0) {
          __ext_puVar1 = (uint64_t *)(uVar5 * 0x68 + (int64_t)local_res20);
          uVar2 = __ext_puVar1[1];
          *p1 = *__ext_puVar1;
          p1[1] = uVar2;
        }
        goto LAB_1400314a4;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (uint64_t)uVar4;
    } while (uVar4 < local_res18[0]);
  }
  uVar3 = 0;
LAB_1400314a4:
  LocalFree(local_res20);
  return uVar3;
}
// STUBBED: void * __cdecl LoadDIBGdiplus(ushort * param_1, _GUID * param_2, PropertyItem * * param_3, uint * param_4, int * param_5)
// address 1400314dc
void * param_5_5(...) { return {}; }
// STUBBED: void * __fastcall LoadDIBFromFile(ushort * param_1, _GUID * param_2, PropertyItem * * param_3, uint * param_4, undefined8 * param_5, PROPVARIANT * param_6, undefined8 param_7, int * param_8)
// address 1400319f8
void * param_8_6(...) { return {}; }
// CRuntimeClass * __cdecl _GetBaseClass(void)
// address 140031d50
CRuntimeClass * CFullScreenThumbNailView_GetBaseClass(void) {
  return (CRuntimeClass *)__ext_classCFrameWnd_exref;
}
// CRuntimeClass * __cdecl GetRuntimeClass(void)
// address 140031d60
CRuntimeClass * CMiniFrmWnd_GetRuntimeClass(void) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCMiniFrmWnd);
}
// AFX_MSGMAP * __cdecl _GetBaseMessageMap(void)
// address 140031d70
AFX_MSGMAP * CFullScreenThumbNailView_GetBaseMessageMap(void) {
  return (AFX_MSGMAP *)__ext_messageMap_exref;
}
// AFX_MSGMAP * __thiscall _GetBaseMessageMap(CFloatThumbNailView * this)
// address 140031d80
AFX_MSGMAP * self_199(CFloatThumbNailView * p0) {
  return (AFX_MSGMAP *)__mk_addr_of(__ext_CMiniFrmWnd_messageMap);
}
// undefined __thiscall CMiniFrmWnd(CMiniFrmWnd * this)
// address 140031d90
CMiniFrmWnd * self_200(CMiniFrmWnd * p0) {
  HCURSOR __ext_pHVar1;
  uint16_t *__ext_puVar2;
  
  __ext_CFrameWnd_CFrameWnd((CFrameWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int *)(__ext_DAT_1400ddbe8 + -8) == 0) {
    __ext_pHVar1 = LoadCursorW((void *)0x0,(uint16_t *)0x7f00);
    __ext_puVar2 = AfxRegisterWndClass(8,__ext_pHVar1,(uint8_t *)__mk_addr_of(__ext_DAT_00000010),(uint8_t *)0x0);
    __ext_CString_operator=((CString *)__mk_addr_of(__ext_DAT_1400ddbe8),__ext_puVar2);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CMiniFrmWnd * this, uint param_1)
// address 140031e20
void * param_1_197(CMiniFrmWnd * p0, uint32_t p1) {
  __ext_CFrameWnd_CFrameWnd((CFrameWnd *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CMiniFrmWnd(CMiniFrmWnd * this)
// address 140031e64
void self_201(CMiniFrmWnd * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140031e64. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CFrameWnd_CFrameWnd((CFrameWnd *)p0);
  return;
}
// int __thiscall OnCreate(CMiniFrmWnd * this, tagCREATESTRUCTW * param_1)
// address 140031e80
int param_1_198(CMiniFrmWnd * p0, tagCREATESTRUCTW * p1) {
  int iVar1;
  void * __ext_pHVar2;
  CMenu *__ext_pCVar3;
  
  __ext_pHVar2 = GetSystemMenu(*(void * *)(p0 + 0x40),0);
  __ext_pCVar3 = __ext_CMenu_FromHandle(__ext_pHVar2);
  if (__ext_pCVar3 != (CMenu *)0x0) {
    RemoveMenu(*(void * *)(__ext_pCVar3 + 8),7,0x400);
    RemoveMenu(*(void * *)(__ext_pCVar3 + 8),5,0x400);
    RemoveMenu(*(void * *)(__ext_pCVar3 + 8),0xf120,0);
    RemoveMenu(*(void * *)(__ext_pCVar3 + 8),0xf020,0);
    RemoveMenu(*(void * *)(__ext_pCVar3 + 8),0xf030,0);
    RemoveMenu(*(void * *)(__ext_pCVar3 + 8),0xf130,0);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140031f6d. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_CFrameWnd_OnCreate((CFrameWnd *)p0,p1);
  return iVar1;
}
// int __thiscall OnCommand(CMiniFrmWnd * this, uint param_1, long param_2)
// address 140031f80
int param_2_118(CMiniFrmWnd * p0, uint32_t p1, long p2) {
  int iVar1;
  
  if (((short)p2 == 0) && (0xefff < p1)) {
    PostMessageW(*(void * *)(p0 + 0x40),0x112,(uint64_t)p1,(int64_t)p2);
    return 1;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140031fc1. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_CFrameWnd_OnCommand((CFrameWnd *)p0,(uint64_t)p1,(int64_t)p2);
  return iVar1;
}
// void __thiscall OnSysCommand(CMiniFrmWnd * this, uint param_1, long param_2)
// address 140031fe0
void param_2_119(CMiniFrmWnd * p0, uint32_t p1, long p2) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  uint32_t uVar3;
  
  uVar3 = p1 & 0xfff0;
  if ((uVar3 == 0xf040) || (uVar3 == 0xf050)) {
    if ((short)p2 == 0x75) {
      __ext_pHVar1 = GetParent(*(void * *)(p0 + 0x40));
      __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
      __ext_CWnd_SetFocus(__ext_pCVar2);
      return;
    }
  }
  else if (uVar3 == 0xf100) {
    if ((short)p2 == 0x2d) {
      return;
    }
    __ext_pHVar1 = GetParent(*(void * *)(p0 + 0x40));
    __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
    __ext_pHVar1 = SetActiveWindow(*(void * *)(__ext_pCVar2 + 0x40));
    __ext_CWnd_FromHandle(__ext_pHVar1);
    __ext_pHVar1 = GetParent(*(void * *)(p0 + 0x40));
    __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
    SendMessageW(*(void * *)(__ext_pCVar2 + 0x40),0x112,(uint64_t)p1,(int64_t)p2);
    __ext_pHVar1 = SetActiveWindow(*(void * *)(p0 + 0x40));
    __ext_CWnd_FromHandle(__ext_pHVar1);
    return;
  }
  __ext_CFrameWnd_OnSysCommand((CFrameWnd *)p0,p1,(int64_t)p2);
  return;
}
// __int64 __thiscall OnHelpHitTest(CMiniFrmWnd * this, __uint64 param_1, __int64 param_2)
// address 140032130
int64_t param_2_120(CMiniFrmWnd * p0, uint64_t p1, int64_t p2) {
  uint16_t uVar1;
  
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return (uint64_t)uVar1 + 0x20000;
}
// int __thiscall OnNcActivate(CMiniFrmWnd * this, int param_1)
// address 140032160
int param_1_199(CMiniFrmWnd * p0, int p1) {
  int iVar1;
  
  if ((*(uint32_t *)(p0 + 0x50) & 0x200) == 0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014003216d. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    iVar1 = __ext_CFrameWnd_OnNcActivate((CFrameWnd *)p0,p1);
    return iVar1;
  }
  return 0;
}
// void __thiscall Create(CNarratorBridge * this, CWnd * param_1)
// address 140032218
void param_1_200(CNarratorBridge * p0, CWnd * p1) {
  CNarratorBridge *__ext_ppv;
  void * __ext_hWnd;
  int iVar1;
  CWnd *__ext_pCVar2;
  uint8_t __ext_auStackY_b8 [32];
  tagRECT local_58 [2];
  uint64_t local_38;
  
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_b8;
  if ((*(int64_t *)(p0 + 0x88) == 0) && (__ext_ppv = p0 + 0x80, *(void * *)__ext_ppv == (void *)0x0)) {
    local_58[0].left = 0;
    local_58[0].top = 0;
    local_58[0].right = 0;
    local_58[0].bottom = 0;
    iVar1 = __ext_CWnd_Create((CWnd *)p0,(uint16_t *)0x0,(uint16_t *)L"",0x50000000,local_58,p1,0xac,
                         (CCreateContext *)0x0);
    if (iVar1 != 0) {
      __ext_pCVar2 = __ext_CWnd_GetDlgItem(p1,0xac);
      if (__ext_pCVar2 != (CWnd *)0x0) {
        CoCreateInstance((IID *)__mk_addr_of(__ext_CLSID_AccPropServices),(LPUNKNOWN)0x0,3,
                         (IID *)__mk_addr_of(__ext__GUID_6e26e776_04f0_495d_80e4_3330352e3169),(void * *)__ext_ppv);
        __ext_hWnd = *(void * *)(__ext_pCVar2 + 0x40);
        if (*(void * *)__ext_ppv == (void *)0x0) {
          DestroyWindow(__ext_hWnd);
        }
        else {
          *(void * *)(p0 + 0x88) = __ext_hWnd;
          local_58[0].top = __ext__UNK_1400ad924;
          local_58[0].left = __ext__LiveSetting_Property_GUID;
          local_58[0].bottom = __ext__UNK_1400ad92c;
          local_58[0].right = __ext__UNK_1400ad928;
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(void * *)__ext_ppv,__ext_hWnd,0xfffffffc,0);
          local_58[0].top = __ext__UNK_1400ad984;
          local_58[0].left = __ext__ControlType_Property_GUID;
          local_58[0].bottom = __ext__UNK_1400ad98c;
          local_58[0].right = __ext__UNK_1400ad988;
          (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(void * *)__ext_ppv,*(uint64_t *)(p0 + 0x88),0xfffffffc,0);
          local_58[0].top = __ext__UNK_1400ad974;
          local_58[0].left = __ext__LocalizedControlType_Property_GUID;
          local_58[0].bottom = __ext__UNK_1400ad97c;
          local_58[0].right = __ext__UNK_1400ad978;
          (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(void * *)__ext_ppv,*(uint64_t *)(p0 + 0x88),0xfffffffc,0);
        }
      }
    }
  }
  return;
}
// void __thiscall Destroy(CNarratorBridge * this)
// address 14003240c
void self_202(CNarratorBridge * p0) {
  uint8_t __ext_auStack_98 [32];
  uint64_t *local_78;
  uint32_t local_70;
  uint64_t local_58;
  uint64_t __ext_uStack_50;
  uint64_t local_48;
  uint64_t __ext_uStack_40;
  uint32_t local_38;
  uint32_t __ext_uStack_34;
  uint32_t __ext_uStack_30;
  uint32_t __ext_uStack_2c;
  uint32_t local_28;
  uint32_t __ext_uStack_24;
  uint32_t __ext_uStack_20;
  uint32_t __ext_uStack_1c;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  if ((*(int64_t *)(p0 + 0x80) != 0) && (*(int64_t *)(p0 + 0x88) != 0)) {
    local_78 = &local_58;
    local_70 = 4;
    local_58 = __ext__LiveSetting_Property_GUID;
    __ext_uStack_50 = __ext__UNK_1400ad928;
    local_48 = __ext__ControlType_Property_GUID;
    __ext_uStack_40 = __ext__UNK_1400ad988;
    local_38 = __ext__PROPID_ACC_NAME;
    __ext_uStack_34 = __ext__UNK_1400ad5dc;
    __ext_uStack_30 = __ext__UNK_1400ad5e0;
    __ext_uStack_2c = __ext__UNK_1400ad5e4;
    local_28 = __ext__LocalizedControlType_Property_GUID;
    __ext_uStack_24 = __ext__UNK_1400ad974;
    __ext_uStack_20 = __ext__UNK_1400ad978;
    __ext_uStack_1c = __ext__UNK_1400ad97c;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(int64_t *)(p0 + 0x80),*(int64_t *)(p0 + 0x88),0xfffffffc,0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(uint64_t *)(p0 + 0x80) = 0;
  }
  if (*(void * *)(p0 + 0x88) != (void *)0x0) {
    DestroyWindow(*(void * *)(p0 + 0x88));
    *(uint64_t *)(p0 + 0x88) = 0;
  }
  return;
}
// void * __thiscall `vector_deleting_destructor'(CNarratorBridge * this, uint param_1)
// address 140032500
void * param_1_201(CNarratorBridge * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_Destroy(p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __cdecl Announce(uint param_1)
// address 140032564
void param_1_202(uint32_t p0) {
  int iVar1;
  CNarratorBridge *__ext_pCVar2;
  CString *self;
  CString local_res10 [8];
  CString local_res18 [8];
  CString *local_res20;
  uint32_t local_18;
  uint32_t __ext_uStack_14;
  uint32_t __ext_uStack_10;
  uint32_t __ext_uStack_c;
  
  __ext_pCVar2 = __ext_CNarratorBridge_Get();
  __ext_CString_CString(local_res10);
  iVar1 = __ext_CString_LoadStringW(local_res10,p0);
  if (iVar1 != 0) {
    self = (CString *)__ext_CString_CString(local_res18,local_res10);
    local_res20 = self;
    if ((*(int64_t *)(__ext_pCVar2 + 0x80) != 0) && (*(int64_t *)(__ext_pCVar2 + 0x88) != 0)) {
      local_18 = __ext__PROPID_ACC_NAME;
      __ext_uStack_14 = __ext__UNK_1400ad5dc;
      __ext_uStack_10 = __ext__UNK_1400ad5e0;
      __ext_uStack_c = __ext__UNK_1400ad5e4;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (*(int64_t *)(__ext_pCVar2 + 0x80),*(int64_t *)(__ext_pCVar2 + 0x88),0xfffffffc,0,&local_18,
                 *(uint64_t *)self);
      NotifyWinEvent(0x8019,*(void * *)(__ext_pCVar2 + 0x88),-4,0);
    }
    __ext_CString_CString(self);
  }
  __ext_CString_CString(local_res10);
  return;
}
// void __thiscall ~COpenFileName(COpenFileName * this)
// address 140032674
void self_203(COpenFileName * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140032678. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_operator_delete(*(void **)(p0 + 8));
  return;
}
// AFX_MSGMAP * __cdecl _GetBaseMessageMap(void)
// address 140032690
AFX_MSGMAP * CPaintPreviewView_GetBaseMessageMap(void) {
  return (AFX_MSGMAP *)__ext_messageMap_exref;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CPaintPreviewView * this)
// address 1400326a0
AFX_MSGMAP * self_204(CPaintPreviewView * p0) {
  return __mk_addr_of(__ext_messageMap);
}
// undefined __thiscall CPaintPreviewView(CPaintPreviewView * this)
// address 1400326b0
CPaintPreviewView * self_205(CPaintPreviewView * p0) {
  uint32_t uVar1;
  uint8_t *__ext_pHVar2;
  HCURSOR __ext_pHVar3;
  uint32_t __ext_in_EDX;
  uint32_t local_res10 [4];
  
  __ext_CPreviewView_CPreviewView((CPreviewView *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  local_res10[0] = 0x60;
  local_res10[1] = 0x90;
  local_res10[2] = 0x244f;
  local_res10[3] = 0x2450;
  uVar1 = __ext_GetNearestDPIIndex(local_res10,__ext_in_EDX);
  uVar1 = local_res10[(uint64_t)uVar1 + 2];
  AfxGetModuleState();
  uVar1 = uVar1 & 0xffff;
  __ext_pHVar2 = AfxFindResourceHandle((uint16_t *)(uint64_t)uVar1,(uint16_t *)0xc);
  __ext_pHVar3 = LoadCursorW(__ext_pHVar2,(uint16_t *)(uint64_t)uVar1);
  *(HCURSOR *)(p0 + 0x198) = __ext_pHVar3;
  local_res10[2] = 0x2451;
  local_res10[3] = 0x2452;
  uVar1 = __ext_GetNearestDPIIndex(local_res10,uVar1);
  uVar1 = local_res10[(uint64_t)uVar1 + 2];
  AfxGetModuleState();
  __ext_pHVar2 = AfxFindResourceHandle((uint16_t *)(uint64_t)(uVar1 & 0xffff),(uint16_t *)0xc);
  __ext_pHVar3 = LoadCursorW(__ext_pHVar2,(uint16_t *)(uint64_t)(uVar1 & 0xffff));
  *(HCURSOR *)(p0 + 0x1a0) = __ext_pHVar3;
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CPaintPreviewView * this, uint param_1)
// address 1400327c0
void * param_1_203(CPaintPreviewView * p0, uint32_t p1) {
  __ext_undef_call_any(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CPaintPreviewView(CPaintPreviewView * this)
// address 140032800
void self_206(CPaintPreviewView * p0) {
  HCURSOR __ext_hCursor;
  
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_hCursor = LoadCursorW((void *)0x0,(uint16_t *)0x7f00);
  SetCursor(__ext_hCursor);
  DestroyCursor(*(HCURSOR *)(p0 + 0x198));
  DestroyCursor(*(HCURSOR *)(p0 + 0x1a0));
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140032863. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CPreviewView_CPreviewView((CPreviewView *)p0);
  return;
}
// void __thiscall OnMessagePreviewClose(CPaintPreviewView * this)
// address 140032880
void self_207(CPaintPreviewView * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140032892. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  PostMessageW(*(void * *)(p0 + 0x40),0x111,0x1e300,0);
  return;
}
// void __thiscall OnUpdatePreviewOnePage(CPaintPreviewView * this, CCmdUI * param_1)
// address 1400328b0
void param_1_204(CPaintPreviewView * p0, CCmdUI * p1) {
  int iVar1;
  uint64_t uVar2;
  
  if (*(int *)(p0 + 0x160) == 0) {
    iVar1 = *(int *)(p0 + 0x16c);
  }
  else {
    iVar1 = *(int *)(p0 + 0x15c);
  }
  uVar2 = 1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,iVar1 == 1);
  if (((*(int *)(p0 + 0x160) != 0) || (*(int *)(p0 + 0x164) == 1)) ||
     ((*(uint16_t *)(*(int64_t *)(**(int64_t **)(p0 + 400) + 0xc0) + 0x32) < 2 &&
      (*(uint32_t *)(p0 + 0x16c) < 2)))) {
    uVar2 = 0;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,uVar2);
  return;
}
// void __thiscall OnUpdatePreviewTwoPage(CPaintPreviewView * this, CCmdUI * param_1)
// address 140032950
void param_1_205(CPaintPreviewView * p0, CCmdUI * p1) {
  int iVar1;
  uint64_t uVar2;
  
  if (*(int *)(p0 + 0x160) == 0) {
    iVar1 = *(int *)(p0 + 0x16c);
  }
  else {
    iVar1 = *(int *)(p0 + 0x15c);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,iVar1 == 2);
  if (((*(int *)(p0 + 0x160) != 0) || (uVar2 = 1, *(int *)(p0 + 0x164) == 1)) ||
     ((*(uint16_t *)(*(int64_t *)(**(int64_t **)(p0 + 400) + 0xc0) + 0x32) < 2 &&
      (*(uint32_t *)(p0 + 0x16c) < 2)))) {
    uVar2 = 0;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,uVar2);
  return;
}
// void __thiscall OnPreviewOnePage(CPaintPreviewView * this)
// address 1400329f0
void self_208(CPaintPreviewView * p0) {
  int iVar1;
  
  if (*(int *)(p0 + 0x160) == 0) {
    iVar1 = *(int *)(p0 + 0x16c);
  }
  else {
    iVar1 = *(int *)(p0 + 0x15c);
  }
  if (iVar1 == 2) {
    __ext_CPreviewView_OnNumPageChange((CPreviewView *)p0);
  }
  return;
}
// void __thiscall OnPreviewTwoPage(CPaintPreviewView * this)
// address 140032a30
void self_209(CPaintPreviewView * p0) {
  int iVar1;
  
  if (*(int *)(p0 + 0x160) == 0) {
    iVar1 = *(int *)(p0 + 0x16c);
  }
  else {
    iVar1 = *(int *)(p0 + 0x15c);
  }
  if (iVar1 == 1) {
    __ext_CPreviewView_OnNumPageChange((CPreviewView *)p0);
  }
  return;
}
// CObject * __cdecl CreateObject(void)
// address 140032a70
CObject * CPaintPreviewView_CreateObject(void) {
  CPaintPreviewView *self;
  CObject *__ext_pCVar1;
  
  self = __ext_operator_new(0x1a8);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (CPaintPreviewView *)0x0) {
    __ext_pCVar1 = (CObject *)CPaintPreviewView((uintptr_t)self);
  }
  return __ext_pCVar1;
}
// CRuntimeClass * __cdecl _GetBaseClass(void)
// address 140032ab0
CRuntimeClass * CPaintPreviewView_GetBaseClass(void) {
  return (CRuntimeClass *)__ext_classCPreviewView_exref;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CPaintPreviewView * this)
// address 140032ac0
CRuntimeClass * self_210(CPaintPreviewView * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCPaintPreviewView);
}
// void __thiscall OnActivateView(CPaintPreviewView * this, int param_1, CView * param_2, CView * param_3)
// address 140032ad0
void param_3_67(CPaintPreviewView * p0, int p1, CView * p2, CView * p3) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
  __ext_CView_OnActivateView((CView *)p0,p1,p2,p3);
  if (p2 != p3) {
    if ((p1 == 0) || (*(CWnd **)(p0 + 0xf8) == (CWnd *)0x0)) {
      __ext_pAVar1 = AfxGetModuleState();
      *(uint32_t *)(*(int64_t *)(__ext_pAVar1 + 8) + 0x180) =
           *(uint32_t *)(*(int64_t *)(__ext_pAVar1 + 8) + 0x180) & 0xfffffffb | 2;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    else {
      __ext_CWnd_ShowWindow(*(CWnd **)(p0 + 0xf8),0);
      __ext_pAVar1 = AfxGetModuleState();
      __ext_CPBApp_SetRibbonMode(*(CPBApp **)(__ext_pAVar1 + 8),2);
    }
  }
  return;
}
// void __thiscall OnFilePrint(CPaintPreviewView * this)
// address 140032b90
void self_211(CPaintPreviewView * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140032ba2. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  PostMessageW(*(void * *)(p0 + 0x40),0x111,0xe304,0);
  return;
}
// void __thiscall OnUpdateThumbnailThumbnail(CThumbNailView * this, CCmdUI * param_1)
// address 140032bc0
void param_1_206(CThumbNailView * p0, CCmdUI * p1) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,1);
  return;
}
// int __thiscall OnEraseBkgnd(CPaintPreviewView * this, CDC * param_1)
// address 140032be0
int param_1_207(CPaintPreviewView * p0, CDC * p1) {
  uint8_t __ext_auStack_48 [32];
  tagRECT local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  GetClientRect(*(void * *)(p0 + 0x40),&local_28);
  __ext_CWindowDecorator_DrawViewBackground(p1,(CRect *)&local_28);
  return 1;
}
// void __thiscall OnEscape(CPaintPreviewView * this)
// address 140032c40
void self_212(CPaintPreviewView * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140032c52. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  PostMessageW(*(void * *)(p0 + 0x40),0x111,0xe300,0);
  return;
}
// int __thiscall OnSetCursor(CPaintPreviewView * this, CWnd * param_1, uint param_2, uint param_3)
// address 140032c70
int param_3_68(CPaintPreviewView * p0, CWnd * p1, uint32_t p2, uint32_t p3) {
  int iVar1;
  int iVar2;
  int64_t __ext__Var3;
  HCURSOR __ext_hCursor;
  uint32_t local_res18 [4];
  tagPOINT local_18 [2];
  
  iVar1 = 0;
  if (p2 == 1) {
    __ext_GetCursorPos(local_18);
    ScreenToClient(*(void * *)(p0 + 0x40),local_18);
    iVar2 = __ext_CPreviewView_FindPageRect((CPreviewView *)p0,(CPoint *)local_18,local_res18);
    if (iVar2 == 0) {
      __ext_hCursor = LoadCursorW((void *)0x0,(uint16_t *)0x7f00);
    }
    else if (*(int *)(p0 + 0x160) == 2) {
      __ext_hCursor = *(HCURSOR *)(p0 + 0x1a0);
    }
    else {
      __ext_hCursor = *(HCURSOR *)(p0 + 0x198);
    }
    SetCursor(__ext_hCursor);
  }
  else {
    __ext__Var3 = __ext_CWnd_Default((CWnd *)p0);
    iVar1 = (int)__ext__Var3;
  }
  return iVar1;
}
// STUBBED: int __thiscall CreateBMPFile(PaintRecoveryCallback * this, ushort * param_1, tagBITMAPINFO * param_2)
// address 140032d30
int param_2_121(...) { return {}; }
// STUBBED: void __thiscall SaveDocument(PaintRecoveryCallback * this, basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1)
// address 140032f10
void param_1_208(...) { }
// STUBBED: void __thiscall LoadDocument(PaintRecoveryCallback * this, basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1, basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_2)
// address 1400330d0
void param_2_122(...) { }
// int __thiscall IsUntitled(PaintRecoveryCallback * this)
// address 140033280
int self_213(PaintRecoveryCallback * p0) {
  return (int)(*(int *)(**(int64_t **)(p0 + 0x30) + -8) == 0);
}
// int __thiscall IsUnsaved(PaintRecoveryCallback * this)
// address 1400332a0
int self_214(PaintRecoveryCallback * p0) {
  return **(int **)(p0 + 0x38);
}
// STUBBED: basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> __thiscall GetDocumentPath(PaintRecoveryCallback * this)
// address 1400332b0
void self_215(...) { }
// void __thiscall OnViewInitialized(PaintRecoveryCallback * this)
// address 140033308
void self_216(PaintRecoveryCallback * p0) {
  CString *__ext_pCVar1;
  CImgWnd *__ext_pCVar2;
  CWinThread *__ext_pCVar3;
  int64_t lVar4;
  
  __ext_pCVar3 = AfxGetThread();
  if (__ext_pCVar3 == (CWinThread *)0x0) {
    lVar4 = 0;
  }
  else {
    lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3);
  }
  __ext_pCVar2 = __ext_CImgWnd_c_pImgWndCur;
  *(int64_t *)(p0 + 0x10) = *(int64_t *)(__ext_CImgWnd_c_pImgWndCur + 0x90) + 0x28;
  *(int64_t *)(p0 + 0x18) = lVar4 + 0x40;
  *(int64_t *)(p0 + 0x20) = *(int64_t *)(__ext_pCVar2 + 0x90) + 0x18;
  *(int64_t *)(p0 + 0x38) = *(int64_t *)(__ext_pCVar2 + 0x90) + 0x10;
  if (*(int *)(p0 + 0x40) != 0) {
    lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar4);
    __ext_pCVar1 = (CString *)(p0 + 0x58);
    __ext_CString_operator=((CString *)(lVar4 + 0x48),__ext_pCVar1);
    if (*(int *)(p0 + 0x50) != 0) {
      **(uint32_t **)(p0 + 0x38) = 1;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar4);
    }
    __ext_CString_operator=(*(CString **)(p0 + 0x30),__ext_pCVar1);
    __ext_CString_operator=(*(CString **)(p0 + 0x28),__ext_pCVar1);
    *(uint32_t *)(p0 + 0x40) = 0;
  }
  return;
}
// void __thiscall ~RecoveryCallback(RecoveryCallback * this)
// address 14003341c
void self_217(RecoveryCallback * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  return;
}
// basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> __thiscall GetDocumentPath(RecoveryCallback * this)
// address 140033430
void self_218(RecoveryCallback * p0) {
  int64_t __ext_in_RDX;
  
  *(uint64_t *)(__ext_in_RDX + 0x20) = 7;
  *(uint64_t *)(__ext_in_RDX + 0x18) = 0;
  *(uint16_t *)(__ext_in_RDX + 8) = 0;
  return;
}
// void __thiscall NarratorAnnounce(CPaintToolManager * this, uint param_1)
// address 140033450
void param_1_209(CPaintToolManager * p0, uint32_t p1) {
  __ext_NarratorBridge_Announce(p1);
  return;
}
// IPaintImageUtilities * __thiscall GetImageUtils(CPaintToolManager * this)
// address 140033460
IPaintImageUtilities * self_219(CPaintToolManager * p0) {
  CImgWnd *__ext_pCVar1;
  
  __ext_pCVar1 = (CImgWnd *)0x0;
  if (__ext_CImgWnd_c_pImgWndCur != (CImgWnd *)0x0) {
    __ext_pCVar1 = __ext_CImgWnd_c_pImgWndCur + 0x88;
  }
  return (IPaintImageUtilities *)__ext_pCVar1;
}
// double __thiscall GetZoom(CPaintToolManager * this)
// address 140033480
double self_220(CPaintToolManager * p0) {
  return *(double *)(__ext_CImgWnd_c_pImgWndCur + 0xa8);
}
// int __thiscall GetLogxPPI(CPaintToolManager * this)
// address 1400334a0
int self_221(CPaintToolManager * p0) {
  int iVar1;
  void * __ext_hDC;
  CDC *__ext_pCVar2;
  
  __ext_hDC = GetDC((void *)0x0);
  __ext_pCVar2 = __ext_CDC_FromHandle(__ext_hDC);
  iVar1 = GetDeviceCaps(*(void * *)(__ext_pCVar2 + 0x10),0x58);
  ReleaseDC((void *)0x0,__ext_hDC);
  return iVar1;
}
// void __thiscall OnStylusMove(CPaintToolManager * this, tagPOINT * param_1, PacketInfo * param_2)
// address 140033510
void param_2_123(CPaintToolManager * p0, tagPOINT * p1, PacketInfo * p2) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *(uint32_t *)(p0 + 200) = *(uint32_t *)(p2 + 0x10) & 8;
  __ext_EnableCursorVisual(p0 + -0x10);
  __ext_RefreshCursorVisual(p0 + -0x10,false);
  return;
}
// void __thiscall OnStylusUp(CPaintToolManager * this, tagPOINT * param_1, PacketInfo * param_2)
// address 140033570
void param_2_124(CPaintToolManager * p0, tagPOINT * p1, PacketInfo * p2) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *(uint32_t *)(p0 + 200) = *(uint32_t *)(p2 + 0x10) & 8;
  __ext_EnableCursorVisual(p0 + -0x10);
  __ext_RefreshCursorVisual(p0 + -0x10,false);
  return;
}
// void __thiscall OnStylusDown(CPaintToolManager * this, tagPOINT * param_1, PacketInfo * param_2)
// address 1400335d0
void param_2_125(CPaintToolManager * p0, tagPOINT * p1, PacketInfo * p2) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *(uint32_t *)(p0 + 200) = *(uint32_t *)(p2 + 0x10) & 8;
  __ext_EnableCursorVisual(p0 + -0x10);
  __ext_RefreshCursorVisual(p0 + -0x10,false);
  return;
}
// void __thiscall OnStylusDoubleTap(CPaintToolManager * this, tagPOINT * param_1, PacketInfo * param_2)
// address 140033630
void param_2_126(CPaintToolManager * p0, tagPOINT * p1, PacketInfo * p2) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *(uint32_t *)(p0 + 200) = *(uint32_t *)(p2 + 0x10) & 8;
  __ext_EnableCursorVisual(p0 + -0x10);
  __ext_RefreshCursorVisual(p0 + -0x10,false);
  return;
}
// void __thiscall OnSystemEvent(CPaintToolManager * this, tagPOINT * param_1, PacketInfo * param_2, ushort * param_3, tagSYSTEM_EVENT_DATA * param_4)
// address 140033690
void param_4_31(CPaintToolManager * p0, tagPOINT * p1, PacketInfo * p2, uint16_t * p3, tagSYSTEM_EVENT_DATA * p4) {
  __ext_EnableCursorVisual(p0 + -0x10);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(p0 + 0x40),p1,p2,p3,p4);
  return;
}
// void __thiscall OnStylusInRange(CPaintToolManager * this, PacketInfo * param_1)
// address 140033700
void param_1_210(CPaintToolManager * p0, PacketInfo * p1) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *(uint32_t *)(p0 + 200) = *(uint32_t *)(p1 + 0x10) & 8;
  __ext_EnableCursorVisual(p0 + -0x10);
  __ext_RefreshCursorVisual(p0 + -0x10,false);
  return;
}
// void __thiscall OnStylusOutOfRange(CPaintToolManager * this, PacketInfo * param_1)
// address 140033760
void param_1_211(CPaintToolManager * p0, PacketInfo * p1) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *(uint32_t *)(p0 + 200) = 0;
  __ext_EnableCursorVisual(p0 + -0x10);
  __ext_RefreshCursorVisual(p0 + -0x10,false);
  return;
}
// IBitmapResourceManager * __thiscall GetBitmapResourceManager(CPaintToolManager * this)
// address 1400337a0
IBitmapResourceManager * self_222(CPaintToolManager * p0) {
  return (IBitmapResourceManager *)
         (-(uint64_t)(p0 != (CPaintToolManager *)0x8) & (uint64_t)(p0 + 0x10));
}
// STUBBED: void __thiscall OnChangeShapeThickness(CPaintToolManager * this, uint param_1)
// address 1400337bc
void param_1_212(...) { }
// STUBBED: void __thiscall OnChangeBrushThickness(CPaintToolManager * this, uint param_1)
// address 14003386c
void param_1_213(...) { }
// STUBBED: void __thiscall OnChangeCaligraphicBrushThickness(CPaintToolManager * this, uint param_1)
// address 14003391c
void param_1_214(...) { }
// STUBBED: void __thiscall OnChangeOilThickness(CPaintToolManager * this, uint param_1)
// address 1400339cc
void param_1_215(...) { }
// STUBBED: void __thiscall OnChangeCrayonThickness(CPaintToolManager * this, uint param_1)
// address 140033a7c
void param_1_216(...) { }
// STUBBED: void __thiscall OnChangeNaturalPencilThickness(CPaintToolManager * this, uint param_1)
// address 140033b2c
void param_1_217(...) { }
// STUBBED: void __thiscall OnChangeWaterColorThickness(CPaintToolManager * this, uint param_1)
// address 140033bdc
void param_1_218(...) { }
// STUBBED: void __thiscall OnChangeMarkerThickness(CPaintToolManager * this, uint param_1)
// address 140033c8c
void param_1_219(...) { }
// uint __thiscall GetShapeThickness(CPaintToolManager * this)
// address 140033d3c
uint32_t self_223(CPaintToolManager * p0) {
  CAttribute *__ext_pCVar1;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint32_t uVar2;
  uint64_t local_res8 [4];
  uint64_t uVar3;
  uint8_t **local_20;
  uint32_t local_18;
  uint64_t *local_10;
  
  uVar3 = 0xfffffffffffffffe;
  uVar2 = 0;
  local_res8[0] = (uint64_t)p0 & 0xffffffff00000000;
  __ext_pCVar1 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),1);
  if (__ext_pCVar1 != (CAttribute *)0x0) {
    local_18 = 3;
    local_20 = __ext_CRefAttributeValue_vftable;
    local_10 = local_res8;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(__ext_pCVar1 + 0x20),&local_20,__ext_in_R8,__ext_in_R9,uVar3);
    uVar2 = (uint32_t)local_res8[0];
  }
  return uVar2;
}
// void __thiscall OnChangeStrokeColor(CPaintToolManager * this, ulong param_1)
// address 140033db4
void param_1_220(CPaintToolManager * p0, uint32_t p1) {
  CAttribute *__ext_this_00;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  __ext_this_00 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),0x1f);
  if (__ext_this_00 != (CAttribute *)0x0) {
    local_18 = 7;
    local_20 = __ext_CAttributeValue_vftable;
    local_10 = __ext_crLeft;
    __ext_CAttribute_SetValue(__ext_this_00,(Value *)&local_20);
  }
  return;
}
// void __thiscall OnChangeFillColor(CPaintToolManager * this, ulong param_1)
// address 140033e10
void param_1_221(CPaintToolManager * p0, uint32_t p1) {
  CAttribute *__ext_this_00;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  __ext_this_00 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),0x20);
  if (__ext_this_00 != (CAttribute *)0x0) {
    local_18 = 7;
    local_20 = __ext_CAttributeValue_vftable;
    local_10 = __ext_crRight;
    __ext_CAttribute_SetValue(__ext_this_00,(Value *)&local_20);
  }
  return;
}
// STUBBED: void __thiscall AddOperation(CPaintToolManager * this, COperation * param_1)
// address 140033e70
void param_1_222(...) { }
// void __thiscall RemoveOperation(CPaintToolManager * this, COperation * param_1)
// address 140033f80
void param_1_223(CPaintToolManager * p0, COperation * p1) {
  int64_t *__ext_plVar1;
  
  __ext_plVar1 = (int64_t *)**(int64_t **)(p0 + 0x38);
  while( true ) {
    if (__ext_plVar1 == *(int64_t **)(p0 + 0x38)) {
      return;
    }
    if ((COperation *)__ext_plVar1[2] == p1) break;
    __ext_plVar1 = (int64_t *)*__ext_plVar1;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)((COperation *)__ext_plVar1[2],__ext_plVar1[3]);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_plVar1[2],p0 + -8);
  if (__ext_plVar1 == *(int64_t **)(p0 + 0x38)) {
    return;
  }
  *(int64_t *)__ext_plVar1[1] = *__ext_plVar1;
  *(int64_t *)(*__ext_plVar1 + 8) = __ext_plVar1[1];
  __ext_operator_delete(__ext_plVar1);
  *(int64_t *)(p0 + 0x40) = *(int64_t *)(p0 + 0x40) + -1;
  return;
}
// int __thiscall Select(CPaintToolManager * this, int param_1)
// address 140034014
int param_1_224(CPaintToolManager * p0, int p1) {
  uint64_t *__ext_puVar1;
  int iVar2;
  uint64_t *__ext_puVar3;
  uint64_t *__ext_puVar4;
  CPaintToolManager *__ext_pCVar5;
  uint64_t __ext_in_R8;
  uint8_t __ext_auStackY_68 [32];
  int local_38 [2];
  uint8_t local_30;
  int *local_20;
  uint32_t local_18;
  uint32_t local_14;
  uint64_t local_10;
  
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_68;
  if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
    local_20 = local_38;
    local_14 = 0;
    local_18 = 4;
    local_38[0] = p1;
    __ext_McGenEventWrite_EventWriteTransfer(p0,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_SelectToolStart),__ext_in_R8,2,&local_30);
  }
  if (*(int64_t *)(p0 + 0x28) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  iVar2 = 0;
  __ext_puVar1 = (uint64_t *)__ext_DAT_1400df038[1];
  __ext_puVar4 = __ext_DAT_1400df038;
  while (__ext_puVar3 = __ext_puVar1, *(char *)((int64_t)__ext_puVar3 + 0x29) == '\0') {
    if (*(int *)(__ext_puVar3 + 3) < p1) {
      __ext_puVar1 = (uint64_t *)__ext_puVar3[2];
    }
    else {
      __ext_puVar1 = (uint64_t *)*__ext_puVar3;
      __ext_puVar4 = __ext_puVar3;
    }
  }
  if ((__ext_puVar4 == __ext_DAT_1400df038) || (p1 < *(int *)(__ext_puVar4 + 3))) {
    __ext_puVar4 = __ext_DAT_1400df038;
  }
  if ((__ext_puVar4 != __ext_DAT_1400df038) && (__ext_puVar4[4] != 0)) {
    iVar2 = 1;
    *(uint64_t *)(p0 + 0x28) = __ext_puVar4[4];
  }
  __ext_RefreshHandler(p0);
  __ext_pCVar5 = (CPaintToolManager *)0x0;
  if (*(int64_t *)(p0 + 0x28) != 0) {
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    __ext_RefreshCursorVisual(p0,true);
    __ext_pCVar5 = p0;
  }
  if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
    __ext_McGenEventWrite_EventWriteTransfer(__ext_pCVar5,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_SelectToolStop),__ext_in_R8,1,&local_30)
    ;
  }
  return iVar2;
}
// void __thiscall OnNotify(CPaintToolManager * this, Event * param_1)
// address 140034150
void param_1_225(CPaintToolManager * p0, Event * p1) {
  if (0x13 < *(uint32_t *)p1) {
    if (*(uint32_t *)p1 < 0x16) {
      __ext_OnOperationNotify(p0,p1);
    }
    else if (*(int *)p1 == 0x1e) {
      __ext_OnCanvasNotify(p0,p1);
      return;
    }
  }
  return;
}
// void __thiscall OnOperationNotify(CPaintToolManager * this, Event * param_1)
// address 140034180
void param_1_226(CPaintToolManager * p0, Event * p1) {
  CStatBar *__ext_this_00;
  CImgWnd *__ext_this_01;
  char cVar1;
  int iVar2;
  int64_t lVar3;
  RECT *__ext_lprcSrc;
  uint64_t *__ext_puVar4;
  uint8_t __ext_auStackY_98 [32];
  tagRECT local_68;
  int local_58;
  int __ext_iStack_54;
  tagRECT local_48;
  uint64_t local_38;
  
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_98;
  lVar3 = __RTDynamicCast(*(uint64_t *)(p1 + 8),0,
                          __mk_addr_of(__ext_struct_IPaintPublisher__RTTI_Type_Descriptor_),
                          __mk_addr_of(__ext_class_COperation__RTTI_Type_Descriptor_));
  __ext_this_01 = __ext_CImgWnd_c_pImgWndCur;
  if (*(int64_t *)(p0 + 0x48) != 0) {
    for (__ext_puVar4 = (uint64_t *)**(uint64_t **)(p0 + 0x40);
        __ext_puVar4 != *(uint64_t **)(p0 + 0x40); __ext_puVar4 = (uint64_t *)*__ext_puVar4) {
      if (__ext_puVar4[2] == lVar3) {
        UnionRect(&local_48,(RECT *)(__ext_puVar4 + 4),(RECT *)(lVar3 + 0x24));
        iVar2 = __ext_IsTrackerReqd((CPaintToolManager *)__mk_addr_of(__ext_DAT_1400de998));
        if (iVar2 != 0) {
          __ext_CImgWnd_AdjustRectForTracker(__ext_this_01,(CRect *)&local_48);
        }
        __ext_InvalImgRect(*(IMG **)(__ext_this_01 + 0x90),(CRect *)&local_48);
        iVar2 = __ext_IsTrackerReqd(p0);
        if (iVar2 != 0) {
          CopyRect(&local_68,(RECT *)(lVar3 + 0x24));
          __ext_CImgWnd_InvalidateBackgroundforTracker(__ext_this_01,(CRect *)&local_68);
          CopyRect(&local_68,(RECT *)(__ext_puVar4 + 4));
          __ext_CImgWnd_InvalidateBackgroundforTracker(__ext_this_01,(CRect *)&local_68);
        }
        if (((*(int *)p1 == 0x15) || (*(int64_t *)(p0 + 0x28) == 0)) ||
           (cVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x28),0xd),
           cVar1 == '\0')) {
          __ext_CStatBar_ClearSize(__ext_g_pStatBarWnd);
          return;
        }
        __ext_lprcSrc = (RECT *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar3,&local_58);
        CopyRect(&local_68,__ext_lprcSrc);
        __ext_CRect_InflateRect((CRect *)&local_68,0,0,1,1);
        __ext_this_00 = __ext_g_pStatBarWnd;
        local_58 = local_68.right - local_68.left;
        __ext_iStack_54 = local_68.bottom - local_68.top;
        *(uint64_t *)(__ext_g_pStatBarWnd + 0x660) = CONCAT44(__ext_iStack_54,local_58);
        __ext_CStatBar_SetXYPanelText(__ext_this_00,1,local_58,__ext_iStack_54,*(uint16_t **)(__ext_this_00 + 0x120));
        return;
      }
    }
  }
  return;
}
// void __thiscall OnCanvasNotify(CPaintToolManager * this, Event * param_1)
// address 140034384
void param_1_227(CPaintToolManager * p0, Event * p1) {
  int64_t lVar1;
  CImgWnd *__ext_this_00;
  int iVar2;
  int64_t *__ext_plVar3;
  uint8_t __ext_auStack_68 [32];
  tagRECT local_48;
  tagRECT local_38;
  uint64_t local_28;
  
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  lVar1 = *(int64_t *)(p1 + 0x18);
  if ((*(int64_t *)(p0 + 0x48) != 0) &&
     (__ext_plVar3 = (int64_t *)**(int64_t **)(p0 + 0x40), __ext_plVar3 != *(int64_t **)(p0 + 0x40))) {
    do {
      if (__ext_plVar3[2] == lVar1) {
        UnionRect(&local_48,(RECT *)(__ext_plVar3 + 4),(RECT *)(__ext_plVar3[2] + 0x24));
        __ext_this_00 = __ext_CImgWnd_c_pImgWndCur;
        local_38.left = local_48.left;
        local_38.top = local_48.top;
        local_38.right = local_48.right;
        local_38.bottom = local_48.bottom;
        iVar2 = __ext_IsTrackerReqd((CPaintToolManager *)__mk_addr_of(__ext_DAT_1400de998));
        if (iVar2 != 0) {
          __ext_CImgWnd_AdjustRectForTracker(__ext_this_00,(CRect *)&local_38);
        }
        __ext_InvalImgRect(*(IMG **)(__ext_this_00 + 0x90),(CRect *)&local_38);
        iVar2 = __ext_IsTrackerReqd(p0);
        if (iVar2 != 0) {
          __ext_CImgWnd_InvalidateBackgroundforTracker(__ext_this_00,(CRect *)&local_48);
        }
        if (__ext_hRubberDC != (uint8_t *)0x0) {
          __ext_CommitImgRect(*(IMG **)(__ext_this_00 + 0x90),(CRect *)&local_48);
        }
        __ext_DirtyImg(*(IMG **)(__ext_this_00 + 0x90));
        SetRectEmpty((LPRECT)(__ext_plVar3 + 4));
      }
      __ext_plVar3 = (int64_t *)*__ext_plVar3;
    } while (__ext_plVar3 != (int64_t *)*(int64_t *)(p0 + 0x40));
  }
  return;
}
// IPaintUndo * __thiscall GetUndoAdapter(CPaintToolManager * this)
// address 1400344c0
IPaintUndo * self_224(CPaintToolManager * p0) {
  return (IPaintUndo *)__mk_addr_of(__ext_DAT_1400de990);
}
// CCanvas * __thiscall GetCanvas(CPaintToolManager * this)
// address 1400344d0
CCanvas * self_225(CPaintToolManager * p0) {
  return *(CCanvas **)(p0 + 0x28);
}
// CAttribute * __thiscall GetAttributeFromId(CPaintToolManager * this, int param_1)
// address 1400344e0
CAttribute * param_1_228(CPaintToolManager * p0, int p1) {
  CAttribute *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),p1);
  return __ext_pCVar1;
}
// uint __thiscall GetCursorIdFromStore(CPaintToolManager * this, int param_1, PAINT_HOTSPOT param_2, int param_3)
// address 140034500
uint32_t param_3_69(CPaintToolManager * p0, int p1, PAINT_HOTSPOT p2, int p3) {
  PAINT_HOTSPOT __ext_PVar1;
  int iVar2;
  uint64_t *__ext_puVar3;
  uint64_t *__ext_puVar4;
  uint64_t *__ext_puVar5;
  uint32_t uVar6;
  int iVar7;
  uint8_t bVar8;
  
  uVar6 = 0;
  iVar7 = 1;
  if (0x15 < p1 - 0x2beU) {
    iVar7 = p1;
  }
  __ext_puVar3 = (uint64_t *)__ext_DAT_1400df068[1];
  __ext_puVar5 = __ext_DAT_1400df068;
  while (__ext_puVar4 = __ext_puVar3, *(char *)((int64_t)__ext_puVar4 + 0x29) == '\0') {
    bVar8 = iVar7 < *(int *)(__ext_puVar4 + 3);
    if (iVar7 == *(int *)(__ext_puVar4 + 3)) {
      __ext_PVar1 = *(PAINT_HOTSPOT *)((int64_t)__ext_puVar4 + 0x1c);
      bVar8 = __ext_SBORROW4(p2,__ext_PVar1);
      iVar2 = p2 - __ext_PVar1;
      if (p2 == __ext_PVar1) {
        bVar8 = __ext_SBORROW4(p3,*(int *)(__ext_puVar4 + 4));
        iVar2 = p3 - *(int *)(__ext_puVar4 + 4);
      }
      bVar8 = bVar8 != iVar2 < 0;
    }
    if (bVar8) {
      __ext_puVar3 = (uint64_t *)__ext_puVar4[2];
    }
    else {
      __ext_puVar3 = (uint64_t *)*__ext_puVar4;
      __ext_puVar5 = __ext_puVar4;
    }
  }
  if (__ext_puVar5 != __ext_DAT_1400df068) {
    bVar8 = *(int *)(__ext_puVar5 + 3) < iVar7;
    if (*(int *)(__ext_puVar5 + 3) == iVar7) {
      __ext_PVar1 = *(PAINT_HOTSPOT *)((int64_t)__ext_puVar5 + 0x1c);
      bVar8 = __ext_SBORROW4(__ext_PVar1,p2);
      iVar7 = __ext_PVar1 - p2;
      if (__ext_PVar1 == p2) {
        bVar8 = __ext_SBORROW4(*(int *)(__ext_puVar5 + 4),p3);
        iVar7 = *(int *)(__ext_puVar5 + 4) - p3;
      }
      bVar8 = bVar8 != iVar7 < 0;
    }
    if (!bVar8) goto LAB_14003457b;
  }
  __ext_puVar5 = __ext_DAT_1400df068;
LAB_14003457b:
  if (__ext_puVar5 != __ext_DAT_1400df068) {
    uVar6 = *(uint32_t *)((int64_t)__ext_puVar5 + 0x24);
  }
  return uVar6;
}
// STUBBED: SKELETAL_STROKE_MEDIA_PARAM * __thiscall GetStrokeMediaParam(CPaintToolManager * this, int param_1, int param_2)
// address 1400345a0
SKELETAL_STROKE_MEDIA_PARAM * param_2_127(...) { return {}; }
// STUBBED: void __thiscall RealizeMediaBitmap(CPaintToolManager * this, int param_1)
// address 140034660
void param_1_229(...) { }
// void __thiscall OnToolThicknessChanged(CPaintToolManager * this)
// address 140034700
void self_226(CPaintToolManager * p0) {
  int iVar1;
  
  if (*(int64_t *)(p0 + 0x20) != 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (iVar1 != 0) {
      __ext_InvalImgRect(*(IMG **)(__ext_CImgWnd_c_pImgWndCur + 0x90),(CRect *)0x0);
    }
  }
  return;
}
// void __thiscall RefreshHandler(CPaintToolManager * this)
// address 140034744
void self_227(CPaintToolManager * p0) {
  int64_t lVar1;
  uint64_t uVar2;
  
  uVar2 = 0;
  if (*(int64_t *)(p0 + 0x28) == 0) {
    *(CPaintToolManager **)(p0 + 0x50) = p0 + 0x58;
  }
  else {
    *(CPaintToolManager **)(p0 + 0x50) =
         p0 + (uint64_t)(-(uint32_t)(p0[0x20] != (CPaintToolManager)0x0) & 0x28) + 0x70;
    uVar2 = *(uint64_t *)(p0 + 0x28);
  }
  lVar1 = *(int64_t *)(p0 + 0x50);
  *(uint64_t *)(lVar1 + 0x10) = *(uint64_t *)(p0 + 0x30);
  *(uint64_t *)(lVar1 + 8) = uVar2;
  return;
}
// void __thiscall EnableMultiTouch(CPaintToolManager * this)
// address 140034790
void self_228(CPaintToolManager * p0) {
  uint64_t __ext_in_R9;
  int64_t local_res10 [3];
  
  if (((__ext_DAT_1400df00e != '\0') && (__ext_DAT_1400df00f == '\0')) && (__ext_DAT_1400dea88 != 0)) {
    local_res10[0] = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (__ext_DAT_1400dea88,__mk_addr_of(__ext__GUID_d70230a3_6986_4051_b57a_1cf69f4d9db5),local_res10,__ext_in_R9,
               0xfffffffffffffffe);
    if (local_res10[0] != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400dea88,0);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res10[0],1);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400dea88,1);
      __ext_DAT_1400df00f = '\x01';
    }
    if (local_res10[0] != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  return;
}
// void __thiscall DisableMultiTouch(CPaintToolManager * this)
// address 140034870
void self_229(CPaintToolManager * p0) {
  uint64_t __ext_in_R9;
  int64_t local_res10 [3];
  
  if (((__ext_DAT_1400df00e != '\0') && (__ext_DAT_1400df00f != '\0')) && (__ext_DAT_1400dea88 != 0)) {
    local_res10[0] = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (__ext_DAT_1400dea88,__mk_addr_of(__ext__GUID_d70230a3_6986_4051_b57a_1cf69f4d9db5),local_res10,__ext_in_R9,
               0xfffffffffffffffe);
    if (local_res10[0] != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400dea88,0);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res10[0],0);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400dea88,1);
      __ext_DAT_1400df00f = '\0';
    }
    if (local_res10[0] != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  return;
}
// int __thiscall IsTrackerReqd(CPaintToolManager * this)
// address 140034940
int self_230(CPaintToolManager * p0) {
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(int64_t *)(p0 + 0x28) != 0) {
    cVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x28),7);
    iVar2 = 0;
    if (cVar1 != '\0') {
      iVar2 = 1;
    }
  }
  return iVar2;
}
// void __thiscall ClearBitmap(CPaintToolManager * this, PGSBitmap * param_1, PGSRect * param_2)
// address 140034978
void param_2_128(CPaintToolManager * p0, PGSBitmap * p1, PGSRect * p2) {
  int iVar1;
  PGSColor *__ext_pPVar2;
  PGSSolidBrush *__ext_pPVar3;
  PGSGraphics *__ext_this_00;
  PGSColor local_28 [32];
  
  __ext_pPVar2 = (PGSColor *)
           __ext_PGS_PGSColor_PGSColor(local_28,__ext___real_3f800000,__ext___real_3f800000,__ext___real_3f800000,0.0);
  __ext_pPVar3 = __ext_PGS_PGSFactory_CreateSolidBrush(1,__ext_pPVar2);
  __ext_this_00 = __ext_PGS_PGSFactory_CreateGraphics(p1);
  iVar1 = GdipSetCompositingMode(*(uint64_t *)(__ext_this_00 + 0x28),1);
  if (iVar1 != 0) {
    *(int *)(__ext_this_00 + 0x30) = iVar1;
  }
  __ext_PGS_PGSGraphics_FillRectangle(__ext_this_00,(PGSBrush *)__ext_pPVar3,p2);
  __ext_PGS_PGSFactory_DeleteGraphics(__ext_this_00);
  __ext_PGS_PGSFactory_DeleteBrush((PGSBrush *)__ext_pPVar3);
  return;
}
// STUBBED: PGSBitmap * __thiscall GetBitmap(CPaintToolManager * this, int param_1, int param_2, PGS_PIXELFORMAT param_3)
// address 140034a20
PGSBitmap * param_3_70(...) { return {}; }
// void __thiscall ReleaseBitmap(CPaintToolManager * this, PGSBitmap * param_1, PGSRect * param_2)
// address 140034b60
void param_2_129(CPaintToolManager * p0, PGSBitmap * p1, PGSRect * p2) {
  __ext_ReleaseBitmap(p0,p1,p2,true);
  return;
}
// void __thiscall ReleaseBitmap(CPaintToolManager * this, PGSBitmap * param_1, PGSRect * param_2, bool param_3)
// address 140034b70
void param_3_71(CPaintToolManager * p0, PGSBitmap * p1, PGSRect * p2, uint8_t p3) {
  int64_t *__ext_plVar1;
  int64_t *__ext_plVar2;
  
  __ext_plVar1 = *(int64_t **)(p0 + 0xb0);
  __ext_plVar2 = (int64_t *)*__ext_plVar1;
  while( true ) {
    if (__ext_plVar2 == __ext_plVar1) {
      return;
    }
    if ((PGSBitmap *)__ext_plVar2[3] == p1) break;
    __ext_plVar2 = (int64_t *)*__ext_plVar2;
  }
  if (p3) {
    if (__ext_plVar2 != __ext_plVar1) {
      *(int64_t *)__ext_plVar2[1] = *__ext_plVar2;
      *(int64_t *)(*__ext_plVar2 + 8) = __ext_plVar2[1];
      __ext_operator_delete(__ext_plVar2);
      *(int64_t *)(p0 + 0xb8) = *(int64_t *)(p0 + 0xb8) + -1;
    }
    __ext_PGS_PGSFactory_DeleteBitmap(p1);
    return;
  }
  __ext_ClearBitmap(p0,p1,p2);
  *(uint8_t *)(__ext_plVar2 + 2) = 0;
  return;
}
// STUBBED: void __thiscall FromString(CRefAttributeValue<unsigned_int,3> * this, basic_istringstream<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1)
// address 140034c70
void param_1_230(...) { }
// void __thiscall ToString(CRefAttributeValue<unsigned_int,3> * this, basic_ostringstream<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1)
// address 140034c90
void param_1_231(uint8_t * p0, uint8_t
          * p1) {
  __ext_std_basic_ostream_operator<<
            ((uint8_t *)p1,
             **(uint32_t **)(p0 + 0x10));
  return;
}
// CRefAttributeValue<unsigned_int,3> * __thiscall Clone(CRefAttributeValue<unsigned_int,3> * this)
// address 140034cb0
uint8_t * self_231(uint8_t * p0) {
  uint64_t uVar1;
  uint8_t *__ext_pCVar2;
  
  __ext_pCVar2 = __ext_operator_new(0x18);
  if (__ext_pCVar2 == (uint8_t *)0x0) {
    __ext_pCVar2 = (uint8_t *)0x0;
  }
  else {
    uVar1 = *(uint64_t *)(p0 + 0x10);
    *(uint8_t ***)__ext_pCVar2 = __ext__vftable_;
    *(uint64_t *)(__ext_pCVar2 + 0x10) = uVar1;
    *(uint32_t *)(__ext_pCVar2 + 8) = 3;
  }
  return __ext_pCVar2;
}
// bool __thiscall GetValue(CRefAttributeValue<unsigned_int,3> * this, Value * param_1)
// address 140034d10
uint8_t param_1_232(uint8_t * p0, Value * p1) {
  int64_t lVar1;
  
  lVar1 = __RTDynamicCast(p1,0,__mk_addr_of(__ext_struct_Value__RTTI_Type_Descriptor_),
                          __mk_addr_of(__ext_class_CRefAttributeValue__RTTI_Type_Descriptor_),0);
  if (lVar1 == 0) {
    lVar1 = __RTDynamicCast(p1,0,__mk_addr_of(__ext_struct_Value__RTTI_Type_Descriptor_),
                            __mk_addr_of(__ext_class_CAttributeValue__RTTI_Type_Descriptor_),0);
    if (lVar1 == 0) {
      return false;
    }
    *(uint32_t *)(lVar1 + 0x10) = **(uint32_t **)(p0 + 0x10);
  }
  else {
    **(uint32_t **)(lVar1 + 0x10) = **(uint32_t **)(p0 + 0x10);
  }
  return true;
}
// bool __thiscall SetValue(CRefAttributeValue<unsigned_int,3> * this, Value * param_1)
// address 140034db0
uint8_t param_1_233(uint8_t * p0, Value * p1) {
  uint32_t uVar1;
  int64_t lVar2;
  
  lVar2 = __RTDynamicCast(p1,0,__mk_addr_of(__ext_struct_Value__RTTI_Type_Descriptor_),
                          __mk_addr_of(__ext_class_CRefAttributeValue__RTTI_Type_Descriptor_),0);
  if (lVar2 == 0) {
    lVar2 = __RTDynamicCast(p1,0,__mk_addr_of(__ext_struct_Value__RTTI_Type_Descriptor_),
                            __mk_addr_of(__ext_class_CAttributeValue__RTTI_Type_Descriptor_),0);
    if (lVar2 == 0) {
      return false;
    }
    uVar1 = *(uint32_t *)(lVar2 + 0x10);
  }
  else {
    uVar1 = **(uint32_t **)(lVar2 + 0x10);
  }
  **(uint32_t **)(p0 + 0x10) = uVar1;
  return true;
}
// STUBBED: void __thiscall FromString(CAttributeValue<unsigned_int,3> * this, basic_istringstream<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1)
// address 140034e40
void param_1_234(...) { }
// CAttributeValue<unsigned_int,3> * __thiscall Clone(CAttributeValue<unsigned_int,3> * this)
// address 140034e60
uint8_t * self_232(uint8_t * p0) {
  uint32_t uVar1;
  uint8_t *__ext_pCVar2;
  
  __ext_pCVar2 = __ext_operator_new(0x18);
  if (__ext_pCVar2 == (uint8_t *)0x0) {
    __ext_pCVar2 = (uint8_t *)0x0;
  }
  else {
    uVar1 = *(uint32_t *)(p0 + 0x10);
    *(uint8_t ***)__ext_pCVar2 = __ext__vftable_;
    *(uint32_t *)(__ext_pCVar2 + 8) = 3;
    *(uint32_t *)(__ext_pCVar2 + 0x10) = uVar1;
  }
  return __ext_pCVar2;
}
// _Node * __thiscall _Buynode(list<BITMAP_RESOURCE_RECORD,std::allocator<BITMAP_RESOURCE_RECORD>> * this)
// address 140034ef0
uint8_t * self_233(uint8_t * p0) {
  uint8_t *__ext_p_Var1;
  
  __ext_p_Var1 = __ext_operator_new(0x20);
  *(uint8_t **)__ext_p_Var1 = __ext_p_Var1;
  *(uint8_t **)(__ext_p_Var1 + 8) = __ext_p_Var1;
  return __ext_p_Var1;
}
// basic_istream<unsigned_short,struct_std::char_traits<unsigned_short>> * __thiscall operator>>(basic_istream<unsigned_short,std::char_traits<unsigned_short>> * this, uint * param_1)
// address 140034f2c
uint8_t * param_1_235(uint8_t * p0, uint32_t * p1) {
  uint8_t
  *__ext_pnVar1;
  int64_t lVar2;
  ios_base *__ext_this_00;
  uint32_t uVar3;
  uint32_t *__ext_puVar4;
  uint32_t local_88;
  uint8_t local_84 [12];
  int64_t local_78;
  uint8_t __ext_uStack_70;
  uint32_t __ext_uStack_6f;
  uint8_t *local_68;
  int64_t local_58;
  uint8_t __ext_bStack_50;
  uint32_t __ext_uStack_4f;
  uint64_t local_40;
  uint8_t *local_38;
  uint8_t local_30;
  uint8_t local_28 [16];
  
  local_40 = 0xfffffffffffffffe;
  local_88 = 0;
  __ext_puVar4 = p1;
  local_68 = p0;
  local_38 = p0;
  if (*(int64_t *)(p0 + (int64_t)*(int *)(*(int64_t *)p0 + 4) + 0x48) != 0) {
    __ext_Mutex_Lock((uint8_t *)
                  (*(int64_t *)(p0 + (int64_t)*(int *)(*(int64_t *)p0 + 4) + 0x48) + 8));
  }
  local_30 = __ext__Ipfx(p0,SUB81(__ext_puVar4,0));
  if ((uint8_t)local_30) {
    lVar2 = **(int64_t **)(p0 + (int64_t)*(int *)(*(int64_t *)p0 + 4) + 0x40);
    local_78 = lVar2;
    __ext_Lockit_Lockit(local_84,0);
    if (*(int64_t *)(lVar2 + 8) != -1) {
      *(int64_t *)(lVar2 + 8) = *(int64_t *)(lVar2 + 8) + 1;
    }
    __ext_Lockit_Lockit(local_84);
    __ext_pnVar1 = __ext_use_facet
                       ((locale *)&local_78);
    __ext_locale_locale((locale *)&local_78);
    __ext__uStack_70 = CONCAT31(__ext_uStack_6f,1);
    local_58 = *(int64_t *)(p0 + *(int *)(*(int64_t *)p0 + 4) + 0x48);
    __ext__bStack_50 = CONCAT31(__ext_uStack_4f,local_58 == 0);
    local_78 = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (__ext_pnVar1,local_28,&local_58,&local_78,p0 + *(int *)(*(int64_t *)p0 + 4),&local_88,
               p1);
  }
  lVar2 = *(int64_t *)p0;
  __ext_this_00 = (ios_base *)(p0 + *(int *)(lVar2 + 4));
  if (local_88 != 0) {
    uVar3 = *(uint32_t *)(__ext_this_00 + 0x10) | local_88;
    if (*(int64_t *)(__ext_this_00 + 0x48) == 0) {
      uVar3 = *(uint32_t *)(__ext_this_00 + 0x10) | local_88 | 4;
    }
    __ext_ios_base_clear(__ext_this_00,uVar3,false);
    lVar2 = *(int64_t *)p0;
  }
  if (*(int64_t *)(p0 + (int64_t)*(int *)(lVar2 + 4) + 0x48) != 0) {
    __ext_Mutex_Unlock((uint8_t *)(*(int64_t *)(p0 + (int64_t)*(int *)(lVar2 + 4) + 0x48) + 8));
  }
  return (uint8_t *)p0;
}
// _Node * __thiscall _Buynode(list<BITMAP_RESOURCE_RECORD,std::allocator<BITMAP_RESOURCE_RECORD>> * this, _Node * param_1, _Node * param_2, BITMAP_RESOURCE_RECORD * param_3)
// address 140035158
uint8_t * param_3_72(uint8_t * p0, uint8_t * p1, uint8_t * p2, BITMAP_RESOURCE_RECORD * p3) {
  uint64_t uVar1;
  uint8_t *__ext_p_Var2;
  
  __ext_p_Var2 = __ext_operator_new(0x20);
  *(uint8_t **)__ext_p_Var2 = p1;
  *(uint8_t **)(__ext_p_Var2 + 8) = p2;
  uVar1 = *(uint64_t *)(p3 + 8);
  *(uint64_t *)(__ext_p_Var2 + 0x10) = *(uint64_t *)p3;
  *(uint64_t *)(__ext_p_Var2 + 0x18) = uVar1;
  return __ext_p_Var2;
}
// bool __thiscall SetValue(CAttributeValue<unsigned_int,3> * this, Value * param_1)
// address 1400351c0
uint8_t param_1_236(uint8_t * p0, Value * p1) {
  int64_t lVar1;
  
  lVar1 = __RTDynamicCast(p1,0,__mk_addr_of(__ext_struct_Value__RTTI_Type_Descriptor_),
                          __mk_addr_of(__ext_class_CAttributeValue__RTTI_Type_Descriptor_),0);
  if (lVar1 == 0) {
    lVar1 = __RTDynamicCast(p1,0,__mk_addr_of(__ext_struct_Value__RTTI_Type_Descriptor_),
                            __mk_addr_of(__ext_class_CRefAttributeValue__RTTI_Type_Descriptor_),0);
    if (lVar1 == 0) {
      return false;
    }
    *(uint32_t *)(p0 + 0x10) = **(uint32_t **)(lVar1 + 0x10);
  }
  else {
    *(uint32_t *)(p0 + 0x10) = *(uint32_t *)(lVar1 + 0x10);
  }
  return true;
}
// bool __thiscall GetValue(CAttributeValue<unsigned_int,3> * this, Value * param_1)
// address 140035250
uint8_t param_1_237(uint8_t * p0, Value * p1) {
  int64_t lVar1;
  
  lVar1 = __RTDynamicCast(p1,0,__mk_addr_of(__ext_struct_Value__RTTI_Type_Descriptor_),
                          __mk_addr_of(__ext_class_CAttributeValue__RTTI_Type_Descriptor_),0);
  if (lVar1 == 0) {
    lVar1 = __RTDynamicCast(p1,0,__mk_addr_of(__ext_struct_Value__RTTI_Type_Descriptor_),
                            __mk_addr_of(__ext_class_CRefAttributeValue__RTTI_Type_Descriptor_),0);
    if (lVar1 == 0) {
      return false;
    }
    **(uint32_t **)(lVar1 + 0x10) = *(uint32_t *)(p0 + 0x10);
  }
  else {
    *(uint32_t *)(lVar1 + 0x10) = *(uint32_t *)(p0 + 0x10);
  }
  return true;
}
// void __thiscall OnRButtonDblClk(CMouseStylusHandler * this, uint param_1, CPoint param_2)
// address 1400352e0
void param_3_73(CMouseStylusHandler * p0, uint32_t p1, uint64_t p2) {
  uint64_t uVar1;
  uint64_t local_res18 [2];
  uint64_t local_28;
  CMouseStylusHandler *local_20;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  
  uVar1 = (uint64_t)p1;
  local_res18[0] = p2;
  __ext_CImgWnd_ClientToImage(__ext_CImgWnd_c_pImgWndCur,(CPoint *)local_res18);
  local_28 = 0;
  local_20 = p0 + 0x18;
  local_14 = 0;
  local_18 = (uint32_t)uVar1 & 1;
  local_10 = 0;
  if ((uVar1 & 2) != 0) {
    local_18 = 9;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),local_res18,&local_28);
  return;
}
// int __thiscall OnMouseWheel(CRTSStylusHandler * this, uint param_1, short param_2, CPoint param_3)
// address 140035360
int param_4_32(CRTSStylusHandler * p0, uint32_t p1, uint64_t p2, uint64_t p3) {
  int iVar1;
  uint32_t uVar2;
  uint64_t uVar3;
  uint64_t local_res20;
  
  uVar3 = (uint64_t)p1;
  local_res20 = p3;
  __ext_CImgWnd_ClientToImage(__ext_CImgWnd_c_pImgWndCur,(CPoint *)&local_res20);
  uVar2 = (uint32_t)uVar3 & 1;
  if ((uVar3 & 2) != 0) {
    uVar2 = 9;
  }
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 8),uVar2,p2,&local_res20);
  return iVar1;
}
// void __thiscall OnStylusMove(CRTSStylusHandler * this, tagPOINT * param_1, PacketInfo * param_2)
// address 1400353c0
void param_2_130(CRTSStylusHandler * p0, tagPOINT * p1, PacketInfo * p2) {
  tagPOINT local_res8 [4];
  
  local_res8[0] = *p1;
  __ext_CImgWnd_ClientToImage(__ext_CImgWnd_c_pImgWndCur,(CPoint *)local_res8);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),local_res8);
  return;
}
// void __thiscall OnStylusUp(CRTSStylusHandler * this, tagPOINT * param_1, PacketInfo * param_2)
// address 140035410
void param_2_131(CRTSStylusHandler * p0, tagPOINT * p1, PacketInfo * p2) {
  tagPOINT local_res8 [4];
  
  local_res8[0] = *p1;
  __ext_CImgWnd_ClientToImage(__ext_CImgWnd_c_pImgWndCur,(CPoint *)local_res8);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),local_res8);
  return;
}
// void __thiscall OnStylusDown(CRTSStylusHandler * this, tagPOINT * param_1, PacketInfo * param_2)
// address 140035460
void param_2_132(CRTSStylusHandler * p0, tagPOINT * p1, PacketInfo * p2) {
  uint8_t bVar1;
  tagPOINT local_res10 [3];
  
  local_res10[0] = *p1;
  __ext_CImgWnd_ClientToImage(__ext_CImgWnd_c_pImgWndCur,(CPoint *)local_res10);
  bVar1 = __ext_CStylusHandler_AllowEvent((CStylusHandler *)p0,(CPoint *)local_res10);
  if (bVar1) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),local_res10,p2);
  }
  return;
}
// void __thiscall OnStylusInRange(CRTSStylusHandler * this, PacketInfo * param_1)
// address 1400354d0
void param_1_238(CRTSStylusHandler * p0, PacketInfo * p1) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// void __thiscall OnStylusOutOfRange(CRTSStylusHandler * this, PacketInfo * param_1)
// address 1400354f0
void param_1_239(CRTSStylusHandler * p0, PacketInfo * p1) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// void __thiscall OnStylusDoubleTap(CRTSStylusHandler * this, tagPOINT * param_1, PacketInfo * param_2)
// address 140035510
void param_2_133(CRTSStylusHandler * p0, tagPOINT * p1, PacketInfo * p2) {
  tagPOINT local_res8 [4];
  
  local_res8[0] = *p1;
  __ext_CImgWnd_ClientToImage(__ext_CImgWnd_c_pImgWndCur,(CPoint *)local_res8);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),local_res8);
  return;
}
// void __thiscall OnSystemEvent(CRTSStylusHandler * this, tagPOINT * param_1, PacketInfo * param_2, ushort * param_3, tagSYSTEM_EVENT_DATA * param_4)
// address 140035560
void param_4_33(CRTSStylusHandler * p0, tagPOINT * p1, PacketInfo * p2, uint16_t * p3, tagSYSTEM_EVENT_DATA * p4) {
  tagPOINT local_res8 [4];
  
  local_res8[0] = *p1;
  __ext_CImgWnd_ClientToImage(__ext_CImgWnd_c_pImgWndCur,(CPoint *)local_res8);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),local_res8);
  return;
}
// bool __thiscall AllowEvent(CStylusHandler * this, CPoint * param_1)
// address 1400355b0
uint8_t param_1_240(CStylusHandler * p0, CPoint * p1) {
  uint8_t bVar1;
  uint8_t uVar2;
  uint8_t __ext_BVar3;
  uint8_t __ext_auStack_48 [32];
  int32_t local_28 [2];
  RECT local_20;
  uint64_t local_10;
  
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  uVar2 = 0;
  local_28[0] = 0;
  local_28[1] = 0;
  bVar1 = __ext_CCanvas_GetSize(*(CCanvas **)(p0 + 0x10),(PGSSize *)local_28);
  if (bVar1) {
    local_20.right = local_28[0];
    local_20.bottom = local_28[1];
    local_20.left = 0;
    local_20.top = 0;
    __ext_BVar3 = PtInRect(&local_20,*(POINT *)p1);
    if (__ext_BVar3 == 0) {
      uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),0xb);
    }
    else {
      uVar2 = 1;
    }
  }
  return (uint8_t)uVar2;
}
// void __thiscall OnLButtonDown(CMouseStylusHandler * this, uint param_1, CPoint param_2)
// address 140035660
void param_3_74(CMouseStylusHandler * p0, uint32_t p1, uint64_t p2) {
  uint8_t bVar1;
  uint64_t local_res18 [2];
  uint64_t local_28;
  CMouseStylusHandler *local_20;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  
  local_res18[0] = p2;
  __ext_CImgWnd_ClientToImage(__ext_CImgWnd_c_pImgWndCur,(CPoint *)local_res18);
  bVar1 = __ext_CStylusHandler_AllowEvent((CStylusHandler *)p0,(CPoint *)local_res18);
  if (bVar1) {
    local_28 = 0;
    local_20 = p0 + 0x18;
    local_14 = 0;
    local_18 = p1 & 1;
    local_10 = 0;
    if ((p1 & 2) != 0) {
      local_18 = 9;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),local_res18,&local_28);
  }
  return;
}
// void __thiscall OnRButtonUp(CMouseStylusHandler * this, uint param_1, CPoint param_2)
// address 140035700
void param_3_75(CMouseStylusHandler * p0, uint32_t p1, uint64_t p2) {
  uint64_t uVar1;
  uint64_t local_res18 [2];
  uint64_t local_28;
  CMouseStylusHandler *local_20;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  
  uVar1 = (uint64_t)p1;
  local_res18[0] = p2;
  __ext_CImgWnd_ClientToImage(__ext_CImgWnd_c_pImgWndCur,(CPoint *)local_res18);
  local_28 = 0;
  local_20 = p0 + 0x18;
  local_14 = 0;
  local_18 = (uint32_t)uVar1 & 1;
  local_10 = 0;
  if ((uVar1 & 2) != 0) {
    local_18 = 9;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),local_res18,&local_28);
  return;
}
// void __thiscall OnRButtonDown(CMouseStylusHandler * this, uint param_1, CPoint param_2)
// address 140035780
void param_3_76(CMouseStylusHandler * p0, uint32_t p1, uint64_t p2) {
  uint64_t uVar1;
  uint64_t local_res18 [2];
  uint64_t local_28;
  CMouseStylusHandler *local_20;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  
  uVar1 = (uint64_t)p1;
  local_res18[0] = p2;
  __ext_CImgWnd_ClientToImage(__ext_CImgWnd_c_pImgWndCur,(CPoint *)local_res18);
  local_28 = 0;
  local_20 = p0 + 0x18;
  local_14 = 0;
  local_18 = (uint32_t)uVar1 & 1;
  local_10 = 0;
  if ((uVar1 & 2) != 0) {
    local_18 = 9;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),local_res18,&local_28);
  return;
}
// void __thiscall OnMouseMove(CMouseStylusHandler * this, uint param_1, CPoint param_2)
// address 140035800
void param_3_77(CMouseStylusHandler * p0, uint32_t p1, uint64_t p2) {
  uint64_t uVar1;
  uint64_t local_res18 [2];
  uint64_t local_28;
  CMouseStylusHandler *local_20;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  
  uVar1 = (uint64_t)p1;
  local_res18[0] = p2;
  __ext_CImgWnd_ClientToImage(__ext_CImgWnd_c_pImgWndCur,(CPoint *)local_res18);
  local_28 = 0;
  local_20 = p0 + 0x18;
  local_14 = 0;
  local_18 = (uint32_t)uVar1 & 1;
  local_10 = 0;
  if ((uVar1 & 2) != 0) {
    local_18 = 9;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),local_res18,&local_28);
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CPaintToolProxy * this)
// address 140035880
CRuntimeClass * self_234(CPaintToolProxy * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCPaintToolProxy);
}
// uint __thiscall GetStrokeWidth(CPaintToolProxy * this)
// address 140035890
uint32_t self_235(CPaintToolProxy * p0) {
  uint32_t uVar1;
  CAttribute *__ext_pCVar2;
  uint32_t uVar3;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint32_t local_res8 [8];
  uint64_t uVar4;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t *local_10;
  
  uVar4 = 0xfffffffffffffffe;
  uVar1 = *(uint32_t *)(p0 + 0x44);
  if (uVar1 == 0x260) {
    uVar1 = 0;
    local_res8[0] = 0;
    uVar3 = 3;
    __ext_pCVar2 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),3);
    if (__ext_pCVar2 == (CAttribute *)0x0) {
      return uVar1;
    }
    local_20 = __ext_CRefAttributeValue_vftable;
    local_10 = local_res8;
    local_18 = uVar3;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(__ext_pCVar2 + 0x20),&local_20,__ext_in_R8,__ext_in_R9,uVar4);
  }
  else if (uVar1 == 0x28b) {
    uVar1 = 0;
    local_res8[0] = 0;
    __ext_pCVar2 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),2);
    if (__ext_pCVar2 == (CAttribute *)0x0) {
      return uVar1;
    }
    local_18 = 3;
    local_20 = __ext_CRefAttributeValue_vftable;
    local_10 = local_res8;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pCVar2 + 0x20),&local_20);
  }
  else {
    if (uVar1 < 0x28c) {
LAB_140035b10:
      uVar1 = __ext_CPaintToolManager_GetShapeThickness((CPaintToolManager *)0x28b);
      return uVar1;
    }
    if (uVar1 < 0x28e) {
      uVar1 = 0;
      local_res8[0] = 0;
      __ext_pCVar2 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),4);
      if (__ext_pCVar2 == (CAttribute *)0x0) {
        return uVar1;
      }
      local_18 = 3;
      local_20 = __ext_CRefAttributeValue_vftable;
      local_10 = local_res8;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pCVar2 + 0x20),&local_20);
    }
    else if (uVar1 == 0x28f) {
      uVar1 = 0;
      local_res8[0] = 0;
      __ext_pCVar2 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),5);
      if (__ext_pCVar2 == (CAttribute *)0x0) {
        return uVar1;
      }
      local_18 = 3;
      local_20 = __ext_CRefAttributeValue_vftable;
      local_10 = local_res8;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pCVar2 + 0x20),&local_20);
    }
    else if (uVar1 == 0x290) {
      uVar1 = 0;
      local_res8[0] = 0;
      __ext_pCVar2 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),6);
      if (__ext_pCVar2 == (CAttribute *)0x0) {
        return uVar1;
      }
      local_18 = 3;
      local_20 = __ext_CRefAttributeValue_vftable;
      local_10 = local_res8;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pCVar2 + 0x20),&local_20);
    }
    else if (uVar1 == 0x291) {
      uVar1 = 0;
      local_res8[0] = 0;
      __ext_pCVar2 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),9);
      if (__ext_pCVar2 == (CAttribute *)0x0) {
        return uVar1;
      }
      local_18 = 3;
      local_20 = __ext_CRefAttributeValue_vftable;
      local_10 = local_res8;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pCVar2 + 0x20),&local_20);
    }
    else if (uVar1 == 0x292) {
      uVar1 = 0;
      local_res8[0] = 0;
      __ext_pCVar2 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),7);
      if (__ext_pCVar2 == (CAttribute *)0x0) {
        return uVar1;
      }
      local_18 = 3;
      local_20 = __ext_CRefAttributeValue_vftable;
      local_10 = local_res8;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pCVar2 + 0x20),&local_20);
    }
    else {
      if (uVar1 != 0x293) goto LAB_140035b10;
      uVar1 = 0;
      local_res8[0] = 0;
      __ext_pCVar2 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),8);
      if (__ext_pCVar2 == (CAttribute *)0x0) {
        return uVar1;
      }
      local_18 = 3;
      local_20 = __ext_CRefAttributeValue_vftable;
      local_10 = local_res8;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pCVar2 + 0x20),&local_20);
    }
  }
  return local_res8[0];
}
// STUBBED: void __thiscall SetStrokeWidth(CPaintToolProxy * this, uint param_1)
// address 140035be0
void param_1_241(...) { }
// void __thiscall OnCancel(CPaintToolProxy * this, CImgWnd * param_1)
// address 140035da0
void param_1_242(CPaintToolProxy * p0, CImgWnd * p1) {
  if (__ext_DAT_1400de9c0 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall OnActivate(CPaintToolProxy * this, int param_1)
// address 140035dd0
void param_1_243(CPaintToolProxy * p0, int p1) {
  int iVar1;
  CWinThread *__ext_pCVar2;
  int64_t lVar3;
  
  if (p1 == 0) {
    if (__ext_DAT_1400de9c0 != 0) {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      if (iVar1 != 0) {
        __ext_DAT_1400de9c0 = 0;
        __ext_CPaintToolManager_RefreshHandler((CPaintToolManager *)__mk_addr_of(__ext_DAT_1400de998));
      }
      __ext_CPaintToolManager_RefreshCursorVisual((CPaintToolManager *)__mk_addr_of(__ext_DAT_1400de998),true);
    }
  }
  else {
    __ext_CPaintToolManager_Select((CPaintToolManager *)__mk_addr_of(__ext_DAT_1400de998),*(int *)(p0 + 0x44));
  }
  __ext_pCVar2 = AfxGetThread();
  lVar3 = 0;
  if (__ext_pCVar2 != (CWinThread *)0x0) {
    lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2);
  }
  if (lVar3 != 0) {
    __ext_CToolSizeGallerySite_ResetGalleryItemInfo((CToolSizeGallerySite *)(lVar3 + 0x8f8),(uint32_t)(uintptr_t)__ext_pCVar2)
    ;
  }
  return;
}
// void __thiscall OnInvertColor(CPaintToolProxy * this, CImgWnd * param_1)
// address 140035e70
void param_1_244(CPaintToolProxy * p0, CImgWnd * p1) {
  if (__ext_DAT_1400de9c0 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// int __thiscall OnFlipRotate(CPaintToolProxy * this, CImgWnd * param_1, ulong param_2)
// address 140035ea0
int param_2_134(CPaintToolProxy * p0, CImgWnd * p1, uint32_t p2) {
  uint64_t uVar1;
  
  if ((p2 == 1) || (p2 == 2)) {
    if (__ext_DAT_1400de9c0 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  else {
    if (p2 == 3) {
      if (__ext_DAT_1400de9c0 == 0) {
        return 1;
      }
      uVar1 = 0x5a;
    }
    else {
      if (p2 != 4) {
        return 1;
      }
      if (__ext_DAT_1400de9c0 == 0) {
        return 1;
      }
      uVar1 = 0x10e;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400de9c0,uVar1);
  }
  return 1;
}
// int __thiscall GetContextMenuId(CPaintToolProxy * this)
// address 140035f30
int self_236(CPaintToolProxy * p0) {
  int iVar1;
  
  iVar1 = 0;
  if (__ext_DAT_1400de9c0 != 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return iVar1;
}
// bool __thiscall GetContextMenuDefaultPosition(CPaintToolProxy * this, CPoint * param_1)
// address 140035f60
uint8_t param_1_245(CPaintToolProxy * p0, CPoint * p1) {
  uint8_t uVar1;
  
  uVar1 = 0;
  if (__ext_DAT_1400de9c0 != 0) {
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return (uint8_t)uVar1;
}
// bool __thiscall QueryPaintTool(CPaintToolProxy * this, TOOLACTION param_1)
// address 140035f90
uint8_t param_1_246(CPaintToolProxy * p0, TOOLACTION p1) {
  uint8_t uVar1;
  
  uVar1 = 0;
  if (__ext_DAT_1400de9c0 != 0) {
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return (uint8_t)uVar1;
}
// uint __thiscall GetCursorID(CPaintToolProxy * this)
// address 140035fc0
uint32_t self_237(CPaintToolProxy * p0) {
  uint32_t uVar1;
  
  uVar1 = 0;
  if (__ext_DAT_1400de9c0 != 0) {
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return uVar1;
}
// void __thiscall GetTrackerRect(CPaintToolProxy * this, CRect * param_1)
// address 140035ff0
void param_1_247(CPaintToolProxy * p0, CRect * p1) {
  RECT *__ext_lprcSrc;
  uint8_t __ext_auStack_48 [32];
  uint8_t local_28 [16];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  if (__ext_DAT_1400de9c0 != 0) {
    __ext_lprcSrc = (RECT *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400de9c0,local_28);
    CopyRect((LPRECT)p1,__ext_lprcSrc);
  }
  return;
}
// int __thiscall IsTrackerReqd(CPaintToolProxy * this)
// address 140036060
int self_238(CPaintToolProxy * p0) {
  int iVar1;
  
  iVar1 = __ext_CPaintToolManager_IsTrackerReqd((CPaintToolManager *)__mk_addr_of(__ext_DAT_1400de998));
  return iVar1;
}
// HBITMAP__ * __cdecl GetBitmapForColorSwatch(COLOR_SELECT param_1, ulong param_2, int param_3)
// address 140036074
uint8_t * param_3_78(COLOR_SELECT p0, uint32_t p1, int p2) {
  uint64_t uVar1;
  uint64_t uVar2;
  Bitmap *__ext_pBVar3;
  uint8_t *__ext_pHVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  uint64_t *__ext_puVar9;
  uint32_t uVar10;
  uint64_t uVar11;
  uint64_t local_res20;
  uint64_t uVar12;
  uint32_t uVar13;
  Bitmap *local_78;
  uint8_t *local_70;
  uint64_t local_68;
  uint64_t local_60;
  uint32_t local_58;
  uint64_t local_50;
  int local_48;
  uint8_t **local_40;
  uint64_t local_38;
  uint32_t local_30;
  
  local_68 = 0xfffffffffffffffe;
  local_70 = (uint8_t *)0x0;
  local_40 = __ext_Gdiplus_Bitmap_vftable;
  local_res20 = 0;
  __ext_puVar9 = &local_res20;
  uVar8 = 0;
  local_30 = GdipCreateBitmapFromScan0(0x20,0x20,0,0x26200a,0,__ext_puVar9);
  uVar1 = local_res20;
  uVar10 = (uint32_t)((uint64_t)__ext_puVar9 >> 0x20);
  local_38 = local_res20;
  local_res20 = 0;
  iVar5 = GdipGetImageGraphicsContext(uVar1,&local_res20);
  uVar2 = local_res20;
  local_50 = local_res20;
  iVar6 = GdipGraphicsClear(local_res20,0xffffff);
  local_48 = iVar5;
  if (iVar6 != 0) {
    local_48 = iVar6;
  }
  local_60 = 0;
  local_58 = GdipCreatePen1(0xff808080,__ext___real_3f800000,0,&local_60);
  if (p2 == 0) {
    __ext_puVar9 = (uint64_t *)GdipAlloc(0x18);
    if (__ext_puVar9 == (uint64_t *)0x0) {
      __ext_puVar9 = (uint64_t *)0x0;
      local_res20 = 0;
    }
    else {
      *(uint32_t *)(__ext_puVar9 + 2) = 6;
      *__ext_puVar9 = __ext_Gdiplus_SolidBrush_vftable;
      local_res20 = 0;
      uVar7 = GdipCreateSolidFill(((p1 & 0xff | 0xffffff00) << 8 | (p1 & 0xffff) >> 8) <<
                                  8 | p1 >> 0x10 & 0xff,&local_res20);
      *(uint32_t *)(__ext_puVar9 + 2) = uVar7;
      __ext_puVar9[1] = local_res20;
    }
  }
  else {
    local_78 = (Bitmap *)0x0;
    local_res20 = 0x2000000020;
    __ext_CreateMonoBitmap(&local_78,p1,(Size *)&local_res20);
    __ext_puVar9 = (uint64_t *)GdipAlloc(0x18);
    __ext_pBVar3 = local_78;
    if (__ext_puVar9 == (uint64_t *)0x0) {
      __ext_puVar9 = (uint64_t *)0x0;
      local_res20 = 0;
    }
    else {
      *(uint32_t *)(__ext_puVar9 + 2) = 6;
      *__ext_puVar9 = __ext_Gdiplus_TextureBrush_vftable;
      local_res20 = 0;
      uVar7 = GdipCreateTexture(*(uint64_t *)(local_78 + 8),0,&local_res20);
      *(uint32_t *)(__ext_puVar9 + 2) = uVar7;
      __ext_puVar9[1] = local_res20;
    }
    if (__ext_pBVar3 != (Bitmap *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pBVar3,1);
    }
  }
  if (p0 == 0) {
    uVar12 = CONCAT44(uVar10,0x1f);
    uVar11 = CONCAT44(uVar8,0x1f);
    GdipDrawRectangleI(uVar2,local_60,0,0,uVar11,uVar12);
    uVar7 = (uint32_t)((uint64_t)uVar11 >> 0x20);
    uVar13 = (uint32_t)((uint64_t)uVar12 >> 0x20);
    uVar8 = 0x1c;
    uVar10 = 2;
    uVar11 = 2;
  }
  else {
    if (p0 != 1) goto LAB_1400362f3;
    uVar12 = CONCAT44(uVar10,0x17);
    uVar11 = CONCAT44(uVar8,0x17);
    GdipDrawRectangleI(uVar2,local_60,4,4,uVar11,uVar12);
    uVar7 = (uint32_t)((uint64_t)uVar11 >> 0x20);
    uVar13 = (uint32_t)((uint64_t)uVar12 >> 0x20);
    uVar8 = 0x14;
    uVar11 = 6;
    uVar10 = 6;
  }
  GdipFillRectangleI(uVar2,__ext_puVar9[1],uVar10,uVar11,CONCAT44(uVar7,uVar8),CONCAT44(uVar13,uVar8));
LAB_1400362f3:
  if (__ext_puVar9 != (uint64_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_puVar9,1);
  }
  GdipCreateHBITMAPFromBitmap(uVar1,&local_70,0xffffff);
  __ext_pHVar4 = local_70;
  GdipDeletePen(local_60);
  GdipDeleteGraphics(uVar2);
  GdipDisposeImage(uVar1);
  return __ext_pHVar4;
}
// void __cdecl CreateMonoBitmap(Bitmap * * param_1, ulong param_2, Size * param_3)
// address 140036380
void param_3_79(Bitmap ** p0, uint32_t p1, Size * p2) {
  uint32_t uVar1;
  void * __ext_pHVar2;
  void * __ext_pHVar3;
  void * __ext_pHVar4;
  CGdiObject *__ext_pCVar5;
  CBrush *__ext_pCVar6;
  Bitmap *__ext_pBVar7;
  void *__ext_pvVar8;
  uint64_t local_res8;
  uint8_t **local_70;
  void *local_68;
  uint8_t **local_60;
  uint64_t local_58;
  CDC local_50 [8];
  uint8_t *local_48;
  
  __ext_CDC_CDC(local_50);
  local_68 = (void *)0x0;
  local_70 = __ext_CBitmap_vftable;
  local_58 = 0;
  local_60 = __ext_CBrush_vftable;
  __ext_pHVar2 = CreateCompatibleDC((void *)0x0);
  __ext_CDC_Attach(local_50,__ext_pHVar2);
  __ext_pHVar3 = CreateBitmap(*(int *)p2,*(int *)(p2 + 4),1,1,(void *)0x0);
  __ext_CGdiObject_Attach((CGdiObject *)&local_70,__ext_pHVar3);
  __ext_pHVar4 = CreateSolidBrush(p1);
  __ext_CGdiObject_Attach((CGdiObject *)&local_60,__ext_pHVar4);
  __ext_pCVar5 = __ext_CDC_SelectGdiObject(local_48,local_68);
  __ext_pCVar6 = __ext_CDC_SelectObject(local_50,(CBrush *)&local_60);
  Rectangle(local_48,0,0,*(int *)p2,*(int *)(p2 + 4));
  if (__ext_pCVar5 == (CGdiObject *)0x0) {
    __ext_pvVar8 = (void *)0x0;
  }
  else {
    __ext_pvVar8 = *(void **)(__ext_pCVar5 + 8);
  }
  __ext_CDC_SelectGdiObject(local_48,__ext_pvVar8);
  __ext_CDC_SelectObject(local_50,__ext_pCVar6);
  __ext_CGdiObject_DeleteObject((CGdiObject *)&local_60);
  __ext_CDC_DeleteDC(local_50);
  __ext_pBVar7 = (Bitmap *)GdipAlloc(0x18);
  if (__ext_pBVar7 == (Bitmap *)0x0) {
    __ext_pBVar7 = (Bitmap *)0x0;
    local_res8 = 0;
  }
  else {
    *(uint8_t ***)__ext_pBVar7 = __ext_Gdiplus_Bitmap_vftable;
    local_res8 = 0;
    uVar1 = GdipCreateBitmapFromHBITMAP(local_68,0,&local_res8);
    *(uint32_t *)(__ext_pBVar7 + 0x10) = uVar1;
    *(uint64_t *)(__ext_pBVar7 + 8) = local_res8;
  }
  *p0 = __ext_pBVar7;
  __ext_CGdiObject_DeleteObject((CGdiObject *)&local_70);
  local_60 = __ext_CBrush_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)&local_60);
  local_70 = __ext_CBitmap_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)&local_70);
  __ext_CDC_CDC(local_50);
  return;
}
// bool __cdecl IsHighContrastOn(void)
// address 1400365a4
uint8_t IsHighContrastOn(void) {
  uint8_t __ext_BVar1;
  uint32_t __ext_DVar2;
  uint32_t __ext_DVar3;
  uint64_t local_18 [2];
  
  local_18[1] = 0;
  local_18[0] = 0x10;
  __ext_BVar1 = SystemParametersInfoW(0x42,0x10,local_18,0);
  if ((__ext_BVar1 == 0) || ((local_18[0] & 0x100000000) == 0)) {
    __ext_DVar2 = GetSysColor(5);
    __ext_DVar3 = GetSysColor(2);
    if ((__ext_DVar2 != 0) && (__ext_DVar3 != 0)) {
      return false;
    }
  }
  return true;
}
// CString __cdecl DoubleToLocalisedString(double param_1, int param_2)
// address 140036624
void param_2_135(double p0, int p1) {
  CString *__ext_in_RCX;
  uint32_t __ext_in_XMM1_Da;
  uint32_t __ext_in_XMM1_Db;
  CString local_res8 [32];
  uint64_t uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  __ext_CString_CString(local_res8);
  __ext_CString_Format(local_res8,(uint16_t *)L"%.*f",1,CONCAT44(__ext_in_XMM1_Db,__ext_in_XMM1_Da),uVar1);
  __ext_CString_CString(__ext_in_RCX,local_res8);
  __ext_CString_CString(local_res8);
  return;
}
// STUBBED: CString __cdecl FormatFileSize(uint param_1, ulong param_2, int param_3)
// address 1400366b4
CString * param_3_80(...) { return {}; }
// void __cdecl DrawHighContrastCanvasBorder(CDC * param_1, CRect * param_2)
// address 1400368e8
void param_2_136(CDC * p0, CRect * p1) {
  uint32_t __ext_DVar1;
  CPen *__ext_pCVar2;
  uint8_t __ext_auStackY_68 [32];
  uint8_t **local_38 [2];
  uint64_t local_28;
  tagRECT local_20;
  uint64_t local_10;
  
  local_28 = 0xfffffffffffffffe;
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_68;
  local_20._0_8_ = *(uint64_t *)p1;
  local_20._8_8_ = *(uint64_t *)(p1 + 8);
  InflateRect(&local_20,1,1);
  __ext_DVar1 = GetSysColor(10);
  __ext_CPen_CPen((CPen *)local_38,0,1,__ext_DVar1);
  __ext_pCVar2 = __ext_CDC_SelectObject(p0,(CPen *)local_38);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,5);
  Rectangle(*(void * *)(p0 + 8),local_20.left,local_20.top,local_20.right,local_20.bottom);
  __ext_CDC_SelectObject(p0,__ext_pCVar2);
  __ext_CGdiObject_DeleteObject((CGdiObject *)local_38);
  local_38[0] = __ext_CPen_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)local_38);
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CPen * this, uint param_1)
// address 140036a10
void * param_1_248(CPen * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CGdiObject_CGdiObject((CGdiObject *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CPen(CPen * this)
// address 140036a58
void self_239(CPen * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CGdiObject_CGdiObject((CGdiObject *)p0);
  return;
}
// void __thiscall ~Pen(Pen * this)
// address 140036a70
void self_240(Pen * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140036a73. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  GdipDeletePen(*(uint64_t *)p0);
  return;
}
// CObject * __cdecl CreateObject(void)
// address 140036a90
CObject * CPBDoc_CreateObject(void) {
  COleServerDoc *self;
  
  self = __ext_operator_new(0x1f8);
  if (self == (COleServerDoc *)0x0) {
    self = (COleServerDoc *)0x0;
  }
  else {
    __ext_COleServerDoc_COleServerDoc(self);
    *(uint8_t ***)self = __ext__vftable_;
    __ext_CString_CString((CString *)(self + 0x1c0));
    *(uint8_t ***)(self + 0x1f0) = __ext_XPBPersistStg_vftable;
    *(uint32_t *)(self + 0x1cc) = 0;
    *(uint64_t *)(self + 0x1b0) = 0;
    *(uint64_t *)(self + 0x1b8) = 0;
    *(uint32_t *)(self + 0x1c8) = 1;
    *(uint32_t *)(self + 0x1d0) = 0;
    *(uint32_t *)(self + 0x1d4) = 0;
    *(uint32_t *)(self + 0x1d8) = 0;
    self[0x1e4] = (COleServerDoc)0x0;
    *(uint32_t *)(self + 0x1e0) = 8;
    *(uint32_t *)(self + 0x1e8) = 0;
  }
  return (CObject *)self;
}
// CRuntimeClass * __cdecl _GetBaseClass(void)
// address 140036b60
CRuntimeClass * CPBDoc_GetBaseClass(void) {
  return (CRuntimeClass *)__ext_classCOleServerDoc_exref;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CPBDoc * this)
// address 140036b70
CRuntimeClass * self_241(CPBDoc * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCPBDoc);
}
// AFX_MSGMAP * __cdecl _GetBaseMessageMap(void)
// address 140036b80
AFX_MSGMAP * CPBDoc_GetBaseMessageMap(void) {
  return (AFX_MSGMAP *)__ext_messageMap_exref;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CPBDoc * this)
// address 140036b90
AFX_MSGMAP * self_242(CPBDoc * p0) {
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// AFX_INTERFACEMAP * __cdecl _GetBaseInterfaceMap(void)
// address 140036ba0
AFX_INTERFACEMAP * CPBDoc_GetBaseInterfaceMap(void) {
  return (AFX_INTERFACEMAP *)__ext_interfaceMap_exref;
}
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(CPBDoc * this)
// address 140036bb0
AFX_INTERFACEMAP * self_243(CPBDoc * p0) {
  return (AFX_INTERFACEMAP *)__mk_addr_of(__ext_interfaceMap);
}
// void * __thiscall `scalar_deleting_destructor'(CPBDoc * this, uint param_1)
// address 140036bc0
void * param_1_249(CPBDoc * p0, uint32_t p1) {
  __ext_undef_call_any(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CPBDoc(CPBDoc * this)
// address 140036c00
void self_244(CPBDoc * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 0x1b0) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x1b0),1);
  }
  __ext_CString_CString((CString *)(p0 + 0x1c0));
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140036c4c. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_COleServerDoc_COleServerDoc((COleServerDoc *)p0);
  return;
}
// void __thiscall SetDibHandle(CPBDoc * this, void * param_1)
// address 140036c60
void param_1_250(CPBDoc * p0, void * p1) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  void * __ext_pvVar3;
  CBitmapObj *__ext_this_00;
  
  __ext_pAVar2 = AfxGetModuleState();
  __ext_CCmdTarget_BeginWaitCursor(*(CCmdTarget **)(__ext_pAVar2 + 8));
  __ext_this_00 = *(CBitmapObj **)(p0 + 0x1b0);
  iVar1 = __ext_CBitmapObj_ReadResource(__ext_this_00,p1);
  if (iVar1 != 0) {
    __ext_CBitmapObj_ReLoadImage(*(CBitmapObj **)(p0 + 0x1b0),p0);
    __ext_pvVar3 = GlobalLock(p1);
    if (__ext_pvVar3 != (void *)0x0) {
      if (*(short *)((int64_t)__ext_pvVar3 + 0xe) == 1) {
        __ext_CBitmapObj_SetIntProp(*(CBitmapObj **)(p0 + 0x1b0),0x15c,1,false);
      }
      GlobalUnlock(p1);
    }
    *(uint32_t *)(*(int64_t *)(p0 + 0x1b0) + 0x34) = 1;
    __ext_this_00 = (CBitmapObj *)p0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (__ext_DAT_1400deb7c != 0) {
      __ext_COleServerDoc_NotifyAllItems((COleServerDoc *)p0,0,1);
      __ext_this_00 = (CBitmapObj *)p0;
    }
  }
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)__ext_this_00);
  return;
}
// int __thiscall OnNewDocument(CPBDoc * this)
// address 140036d60
int self_245(CPBDoc * p0) {
  int iVar1;
  
  iVar1 = __ext_Finish(p0);
  if (iVar1 != 0) {
    *(uint32_t *)(p0 + 0x1cc) = 0;
    *(uint32_t *)(p0 + 0x1c8) = 1;
    __ext_CString_Empty((CString *)(p0 + 0x1c0));
    __ext_crTrans = 0x87654321;
    __ext_CString_Empty((CString *)__mk_addr_of(__ext_DAT_1400dedd0));
    *(uint32_t *)(p0 + 0x1e8) = 0;
    iVar1 = __ext_CreateNewDocument(p0);
    if ((iVar1 != 0) && (iVar1 = __ext_COleLinkingDoc_OnNewDocument((COleLinkingDoc *)p0), iVar1 != 0))
    {
      __ext_CStatBar_RefreshFileSize(__ext_g_pStatBarWnd);
      return 1;
    }
    if (*(int64_t *)(p0 + 0x1b8) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x1b8),1);
      *(uint64_t *)(p0 + 0x1b8) = 0;
    }
  }
  return 0;
}
// int __thiscall OnOpenDocument(CPBDoc * this, ushort * param_1)
// address 140036e30
int param_1_251(CPBDoc * p0, uint16_t * p1) {
  int64_t lVar1;
  uint64_t uVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  
  *(uint32_t *)(p0 + 0x1cc) = 0;
  __ext_crTrans = 0x87654321;
  __ext_CString_operator=((CString *)__mk_addr_of(__ext_DAT_1400dedd0),p1);
  *(uint32_t *)(p0 + 0x1e8) = 0;
  if (p1 == (uint16_t *)0x0) {
    *(uint32_t *)(p0 + 0x1c8) = 1;
    __ext_CString_Empty((CString *)(p0 + 0x1c0));
  }
  else {
    if (__ext_DAT_1400deb7c != 0) {
      __ext_DAT_1400deb80 = 1;
    }
    *(uint32_t *)(p0 + 0x1c8) = 0;
    __ext_CString_operator=((CString *)(p0 + 0x1c0),p1);
    __ext_CPBApp_SetFileError(__mk_addr_of(__ext_theApp),0x803,0,p1);
  }
  iVar3 = __ext_CreateNewDocument(p0);
  iVar4 = 0;
  if (iVar3 != 0) {
    lVar1 = *(int64_t *)(p0 + 0x1b8);
    *(uint32_t *)(lVar1 + 0x18) = 3;
    uVar2 = __ext_DAT_1400af618;
    *(uint64_t *)(lVar1 + 0x1c) = __ext_ImageFormatBMP;
    *(uint64_t *)(lVar1 + 0x24) = uVar2;
    iVar4 = __ext_COleLinkingDoc_OnOpenDocument((COleLinkingDoc *)p0,p1);
    if (iVar4 != 0) {
      __ext_CStatBar_RefreshFileSize(__ext_g_pStatBarWnd);
      __ext_NarratorBridge_Announce(0xe87f);
    }
    uVar5 = __ext_SqmGetOpenedFileType(p0);
    __ext_TraceFileOpen(uVar5);
  }
  return iVar4;
}
// int __thiscall OnSaveDocument(CPBDoc * this, ushort * param_1)
// address 140036f60
int param_1_252(CPBDoc * p0, uint16_t * p1) {
  int iVar1;
  uint32_t __ext_DVar2;
  uint8_t __ext_BVar3;
  uint32_t uVar4;
  int64_t lVar5;
  void *__ext_unaff_retaddr;
  uint8_t __ext_auStack_258 [32];
  uint16_t local_238 [264];
  uint64_t local_28;
  
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_258;
  iVar1 = __ext_Finish(p0);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = __ext_COleServerDoc_OnSaveDocument((COleServerDoc *)p0,p1);
  if (iVar1 == 0) {
    return 0;
  }
  __ext_memset(local_238,0,0x208);
  if ((__ext_DAT_1400dee10 == 5) ||
     (__ext_DVar2 = GetFullPathNameW((uint16_t *)p1,0x104,local_238,(uint16_t * *)0x0), __ext_DVar2 == 0))
  goto LAB_140037087;
  __ext_DVar2 = GetFileAttributesW(local_238);
  if (__ext_DVar2 == 0xffffffff) {
LAB_140037081:
    uVar4 = 0;
  }
  else if (((__ext_DVar2 >> 0xe & 1) == 0) || (__ext_BVar3 = DecryptFileW(local_238,0), __ext_BVar3 != 0)) {
    if ((__ext_DAT_1400dee14 == 0) ||
       (uVar4 = __ext_FileProtectionManager_ProtectFileSync((uint16_t *)local_238,__mk_addr_of(__ext_DAT_1400dee14)),
       -1 < (int)uVar4)) goto LAB_140037081;
    __ext_wil_details_in1diag3_Return_Hr
              (__ext_unaff_retaddr,0xdc,"shell\\osshell\\accesory\\common\\edpapphelper\\edpapphelper.cpp"
               ,uVar4);
  }
  else {
    uVar4 = __ext_wil_details_in1diag3_Return_GetLastError
                      (__ext_unaff_retaddr,0xd6,
                       "shell\\osshell\\accesory\\common\\edpapphelper\\edpapphelper.cpp");
  }
  if ((int)uVar4 < 0) {
    return 0;
  }
LAB_140037087:
  lVar5 = *(int64_t *)(p0 + 0x1b0);
  if ((*(int *)(lVar5 + 0x30) != 0) && (p1 != (uint16_t *)0x0)) {
    *(uint32_t *)(lVar5 + 0x30) = 0;
    lVar5 = *(int64_t *)(p0 + 0x1b0);
  }
  *(uint32_t *)(lVar5 + 0x34) = 0;
  __ext_CString_operator=((CString *)__mk_addr_of(__ext_DAT_1400dedd0),p1);
  __ext_CStatBar_RefreshFileSize(__ext_g_pStatBarWnd);
  return 1;
}
// int __thiscall SqmGetOpenedFileType(CPBDoc * this)
// address 1400370fc
int self_246(CPBDoc * p0) {
  int iVar1;
  int64_t lVar2;
  int64_t lVar3;
  int iVar4;
  
  lVar2 = *(int64_t *)(p0 + 0x1b8);
  iVar4 = 0x40;
  iVar1 = *(int *)(lVar2 + 0x18);
  if (-1 < iVar1) {
    if (iVar1 < 4) {
      iVar4 = 1;
    }
    else if (iVar1 == 4) {
      lVar3 = *(int64_t *)(lVar2 + 0x1c);
      lVar2 = *(int64_t *)(lVar2 + 0x24);
      if ((lVar3 == __ext_ImageFormatJPEG) && (lVar2 == __ext_DAT_1400af628)) {
        iVar4 = 2;
      }
      else if ((lVar3 == __ext_ImageFormatGIF) && (lVar2 == __ext_DAT_1400af5f8)) {
        iVar4 = 4;
      }
      else if ((lVar3 == __ext_ImageFormatTIFF) && (lVar2 == __ext_DAT_1400af648)) {
        iVar4 = 8;
      }
      else if ((lVar3 == __ext_ImageFormatPNG) && (lVar2 == __ext_DAT_1400af608)) {
        iVar4 = 0x10;
      }
      else if ((lVar3 == __ext_ImageFormatIcon) && (lVar2 == __ext_DAT_1400af638)) {
        iVar4 = 0x20;
      }
    }
  }
  return iVar4;
}
// int __thiscall SqmGetSavedFileType(CPBDoc * this)
// address 1400371e8
int self_247(CPBDoc * p0) {
  int iVar1;
  int64_t lVar2;
  int64_t lVar3;
  int iVar4;
  
  lVar2 = *(int64_t *)(p0 + 0x1b0);
  iVar4 = 0;
  iVar1 = *(int *)(lVar2 + 0x18);
  if (iVar1 == 0) {
    iVar4 = 1;
  }
  else if (iVar1 == 1) {
    iVar4 = 2;
  }
  else if (iVar1 == 2) {
    iVar4 = 4;
  }
  else if (iVar1 == 3) {
    iVar4 = 8;
  }
  else if (iVar1 == 4) {
    lVar3 = *(int64_t *)(lVar2 + 0x1c);
    lVar2 = *(int64_t *)(lVar2 + 0x24);
    if ((lVar3 == __ext_ImageFormatJPEG) && (lVar2 == __ext_DAT_1400af628)) {
      iVar4 = 0x10;
    }
    else if ((lVar3 == __ext_ImageFormatGIF) && (lVar2 == __ext_DAT_1400af5f8)) {
      iVar4 = 0x20;
    }
    else if ((lVar3 == __ext_ImageFormatTIFF) && (lVar2 == __ext_DAT_1400af648)) {
      iVar4 = 0x40;
    }
    else if ((lVar3 == __ext_ImageFormatPNG) && (lVar2 == __ext_DAT_1400af608)) {
      iVar4 = 0x80;
    }
  }
  return iVar4;
}
// CFile * __thiscall GetFile(CPBDoc * this, ushort * param_1, uint param_2, CFileException * param_3)
// address 1400372e0
CFile * param_3_81(CPBDoc * p0, uint16_t * p1, uint32_t p2, CFileException * p3) {
  int iVar1;
  void * __ext_hFindFile;
  CFile *__ext_pCVar2;
  uint32_t uVar3;
  uint8_t __ext_auStack_2c8 [48];
  uint64_t local_298;
  CFile *local_290;
  uint8_t local_288;
  uint64_t local_38;
  
  local_298 = 0xfffffffffffffffe;
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_2c8;
  *(uint32_t *)(p0 + 0x1d4) = (uint32_t)((p2 & 0x3000) == 0x1000);
  uVar3 = p2 | 0x2000;
  if ((p2 & 0x3000) != 0x1000) {
    uVar3 = p2;
  }
  if ((uVar3 & 3) == 0) {
    *(uint32_t *)(p0 + 0x1dc) = 0;
  }
  else {
    __ext_hFindFile = FindFirstFileW((uint16_t *)p1,&local_288);
    if (__ext_hFindFile == (void *)0xffffffffffffffff) {
      *(uint32_t *)(p0 + 0x1dc) = 2;
    }
    else {
      *(uint32_t *)(p0 + 0x1dc) = 0x2000;
      FindClose(__ext_hFindFile);
    }
  }
  local_290 = __ext_operator_new(0x20);
  if (local_290 == (CFile *)0x0) {
    __ext_pCVar2 = (CFile *)0x0;
  }
  else {
    __ext_pCVar2 = (CFile *)__ext_CFile_CFile(local_290);
  }
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2,p1,uVar3,p3);
  if (iVar1 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2,1);
    __ext_pCVar2 = (CFile *)0x0;
  }
  return __ext_pCVar2;
}
// void __thiscall ReleaseFile(CPBDoc * this, CFile * param_1, int param_2)
// address 140037420
void param_2_137(CPBDoc * p0, CFile * p1, int p2) {
  void * local_res8;
  
  if (*(int *)(p0 + 0x1d4) != 0) {
    SetEndOfFile(*(void * *)(p1 + 8));
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,&local_res8);
  __ext_CDocument_ReleaseFile((CDocument *)p0,p1,p2);
  if (*(int32_t *)(p0 + 0x1dc) != 0) {
    SHChangeNotify(*(int32_t *)(p0 + 0x1dc),5,local_res8,(void *)0x0);
  }
  __ext_CString_CString((CString *)&local_res8);
  return;
}
// void __thiscall ReportSaveLoadException(CPBDoc * this, ushort * param_1, CException * param_2, int param_3, uint param_4)
// address 1400374e0
void param_4_34(CPBDoc * p0, uint16_t * p1, CException * p2, int p3, uint32_t p4) {
  if (*(int *)(p0 + 0x1d8) != 0) {
    *(uint32_t *)(p0 + 0x1d8) = 0;
    return;
  }
  if (p4 != 0xf185) {
    __ext_COleLinkingDoc_ReportSaveLoadException((COleLinkingDoc *)p0,p1,p2,p3,p4);
  }
  return;
}
// int __thiscall CanCloseFrame(CPBDoc * this, CFrameWnd * param_1)
// address 140037530
int param_1_253(CPBDoc * p0, CFrameWnd * p1) {
  int iVar1;
  
  iVar1 = __ext_Finish(p0);
  if ((iVar1 == 0) ||
     (iVar1 = __ext_COleServerDoc_CanCloseFrame((COleServerDoc *)p0,p1), iVar1 == 0)) {
    return 0;
  }
  __ext_CUndoBmObj_Flush(__mk_addr_of(__ext_theUndo));
  return 1;
}
// int __thiscall SaveModified(CPBDoc * this)
// address 1400376e0
int self_248(CPBDoc * p0) {
  int iVar1;
  int iVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  CPBApp *__ext_this_00;
  uint16_t *local_res8;
  AFX_EXCEPTION_LINK local_18 [16];
  
  iVar2 = 0;
  if (__ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_pAVar3 = AfxGetModuleState();
  __ext_this_00 = (CPBApp *)
            __RTDynamicCast(*(uint64_t *)(__ext_pAVar3 + 8),0,__mk_addr_of(__ext_class_CWinApp__RTTI_Type_Descriptor_),
                            __mk_addr_of(__ext_class_CPBApp__RTTI_Type_Descriptor_),0);
  __ext_CPBApp_CancelPreviewMode(__ext_this_00);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if (iVar1 != 0) {
    if (*(int *)(p0 + 0x98) == 0) {
      __ext_CString_CString((CString *)&local_res8,(CString *)(p0 + 0x48));
      if (*(int *)(local_res8 + -4) == 0) {
        __ext_CString_LoadStringW((CString *)&local_res8,0xf003);
      }
      iVar1 = __ext_CheckSaveTaskDlgBox(local_res8);
      if (iVar1 != 2) {
        if (iVar1 == 6) {
          iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
        }
        else if (iVar1 == 7) {
          iVar2 = 1;
        }
      }
      __ext_CString_CString((CString *)&local_res8);
      return iVar2;
    }
    __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK(local_18);
    __ext_COleServerDoc_SaveEmbedding((COleServerDoc *)p0);
    AfxTryCleanup();
  }
  return 1;
}
// STUBBED: int __thiscall DoSave(CPBDoc * this, ushort * param_1, int param_2)
// address 140037860
int param_2_138(...) { return {}; }
// void __thiscall LogOLETelemetryData(CPBDoc * this)
// address 140037f8c
void self_249(CPBDoc * p0) {
  int iVar1;
  uint32_t __ext_DVar2;
  uint8_t __ext_BVar3;
  void * __ext_hProcess;
  uint16_t * __ext_pWVar4;
  uint32_t uVar5;
  uint8_t __ext_auStack_288 [32];
  int64_t local_268;
  int64_t local_260;
  uint32_t local_258 [2];
  void * local_250;
  uint64_t local_248;
  uint16_t local_238 [260];
  uint16_t local_30;
  uint64_t local_28;
  
  local_248 = 0xfffffffffffffffe;
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_288;
  local_268 = 0;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + 400,&local_268);
  if (iVar1 < 0) {
    __ext_TraceRecordEmbeddedClientInfoFailed((uint16_t *)L"m_xOleObject.GetClientSite",iVar1);
  }
  else {
    local_260 = 0;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (local_268,__mk_addr_of(__ext__GUID_00000119_0000_0000_c000_000000000046),&local_260);
    if (iVar1 < 0) {
      __ext_TraceRecordEmbeddedClientInfoFailed((uint16_t *)L"clientSite->QueryInterface",iVar1);
      if (local_260 != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
    }
    else {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_260,&local_250);
      if (iVar1 < 0) {
        __ext_TraceRecordEmbeddedClientInfoFailed((uint16_t *)L"inplaceSite->GetWindow",iVar1);
        if (local_260 != 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        }
      }
      else {
        local_258[0] = 0xffffffff;
        GetWindowThreadProcessId(local_250,local_258);
        __ext_hProcess = OpenProcess(0x410,0,local_258[0]);
        if (__ext_hProcess == (void *)0x0) {
          __ext_DVar2 = GetLastError();
          uVar5 = __ext_DVar2 & 0xffff | 0x80070000;
          if ((int)__ext_DVar2 < 1) {
            uVar5 = __ext_DVar2;
          }
          __ext_TraceRecordEmbeddedClientInfoFailed((uint16_t *)L"::OpenProcess",uVar5);
          if (local_260 != 0) {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)();
          }
        }
        else {
          __ext_memset(local_238,0,0x20a);
          local_258[1] = 0x105;
          __ext_BVar3 = QueryFullProcessImageNameW(__ext_hProcess,0,local_238,local_258 + 1);
          __ext_DVar2 = GetLastError();
          __ext_CloseHandle(__ext_hProcess);
          if (__ext_BVar3 == 0) {
            uVar5 = __ext_DVar2 & 0xffff | 0x80070000;
            if ((int)__ext_DVar2 < 1) {
              uVar5 = __ext_DVar2;
            }
            __ext_TraceRecordEmbeddedClientInfoFailed((uint16_t *)L"::QueryFullProcessImageName",uVar5);
            if (local_260 != 0) {
              (*(code_t *)__ext___guard_dispatch_icall_fptr)();
            }
          }
          else {
            local_30 = 0;
            __ext_pWVar4 = PathFindFileNameW(local_238);
            if (__ext_pWVar4 == (uint16_t *)0x0) {
              __ext_TraceRecordEmbeddedClientInfoFailed((uint16_t *)L"::PathFindFileName",0);
              if (local_260 != 0) {
                (*(code_t *)__ext___guard_dispatch_icall_fptr)();
              }
            }
            else {
              __ext_TraceRecordEmbeddedClientInfo((uint16_t *)__ext_pWVar4);
              if (local_260 != 0) {
                (*(code_t *)__ext___guard_dispatch_icall_fptr)();
              }
            }
          }
        }
      }
    }
  }
  if (local_268 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// COleServerItem * __thiscall OnGetEmbeddedItem(CPBDoc * this)
// address 140038250
COleServerItem * self_250(CPBDoc * p0) {
  CPBSrvrItem *__ext_this_00;
  COleServerItem *__ext_pCVar1;
  
  __ext_this_00 = __ext_operator_new(0xe8);
  __ext_pCVar1 = (COleServerItem *)0x0;
  if (__ext_this_00 != (CPBSrvrItem *)0x0) {
    __ext_pCVar1 = (COleServerItem *)__ext_CPBSrvrItem_CPBSrvrItem(__ext_this_00,p0,(CBitmapObj *)0x0);
  }
  __ext_LogOLETelemetryData(p0);
  return __ext_pCVar1;
}