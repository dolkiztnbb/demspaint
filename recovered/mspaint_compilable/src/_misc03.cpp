#include "recovered.h"
// original compilation unit: _misc03.cpp
// STUBBED: void __cdecl CommitImgRect(IMG * param_1, CRect * param_2)
// address 14001f9d4
void param_2_63(...) { }
// int __cdecl SelInScreenFirst(CPalette * param_1)
// address 14001faf0
int param_1_125(CPalette * p0) {
  CWindowDC local_30 [8];
  void * local_28;
  
  __ext_CWindowDC_CWindowDC(local_30,(CWnd *)0x0);
  __ext_CDC_SelectPalette((CDC *)local_30,p0,1);
  RealizePalette(local_28);
  __ext_CWindowDC_CWindowDC(local_30);
  return 1;
}
// int __cdecl CreateSafePalette(CPalette * param_1, tagLOGPALETTE * param_2)
// address 14001fb78
int param_2_64(CPalette * p0, tagLOGPALETTE * p1) {
  int iVar1;
  HPALETTE __ext_pHVar2;
  
  __ext_pHVar2 = CreatePalette(p1);
  iVar1 = __ext_CGdiObject_Attach((CGdiObject *)p0,__ext_pHVar2);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = __ext_SelInScreenFirst(p0);
  return iVar1;
}
// void __cdecl CleanupImgRubber(void)
// address 14001fbc0
void CleanupImgRubber(void) {
  if (__ext_hRubberDC != (uint8_t *)0x0) {
    DeleteDC(__ext_hRubberDC);
    __ext_hRubberDC = (uint8_t *)0x0;
  }
  if (__ext_hRubberBM != (uint8_t *)0x0) {
    DeleteObject(__ext_hRubberBM);
    __ext_hRubberBM = (uint8_t *)0x0;
  }
  __ext_pRubberImg = (IMG *)0x0;
  __ext_cxRubberWidth = 0;
  __ext_cyRubberHeight = 0;
  return;
}
// STUBBED: void __cdecl IdleImage(void)
// address 14001fc28
void IdleImage(...) { }
// void __cdecl HideBrush(void)
// address 14001ff24
void HideBrush(void) {
  IMG *__ext_pIVar1;
  CImgWnd *self;
  uint8_t *__ext_hPal;
  CImgWnd *__ext_in_RCX;
  int __ext_in_R8D;
  
  self = __ext_g_pDragBrushWnd;
  if (__ext_g_bBrushVisible != 0) {
    __ext_g_bBrushVisible = 0;
    if ((__ext_g_pDragBrushWnd != (CImgWnd *)0x0) &&
       (__ext_pIVar1 = *(IMG **)(__ext_g_pDragBrushWnd + 0x90), __ext_pIVar1 != (IMG *)0x0)) {
      __ext_hPal = __ext_CImgWnd_SetImgPalette(__ext_in_RCX,__ext_hRubberDC,__ext_in_R8D);
      BitBlt(*(void * *)(__ext_pIVar1 + 0x18),__ext__rcDragBrush,__ext__DAT_1400ddc74,__ext_DAT_1400ddc78 - __ext__rcDragBrush,
             __ext_DAT_1400ddc7c - __ext__DAT_1400ddc74,__ext_hRubberDC,__ext__rcDragBrush,__ext__DAT_1400ddc74,0xcc0020);
      if (__ext_hPal != (uint8_t *)0x0) {
        SelectPalette(__ext_hRubberDC,__ext_hPal,0);
      }
      __ext_InvalImgRect(__ext_pIVar1,__mk_addr_of(__ext_rcDragBrush));
      __ext_CImgWnd_InvalidateBackgroundforTracker(self,__mk_addr_of(__ext_rcDragBrush));
    }
  }
  return;
}
// STUBBED: int __cdecl SetupRubber(IMG * param_1)
// address 14002001c
int param_1_126(...) { return {}; }
// STUBBED: CPalette * __cdecl CreatePalette(ulong * param_1, int param_2)
// address 1400201b0
CPalette * param_2_65(...) { return {}; }
// STUBBED: CPalette * __cdecl PaletteFromDS(HDC__ * param_1)
// address 1400202f4
CPalette * param_1_127(...) { return {}; }
// STUBBED: void * __cdecl DibFromBitmap(HBITMAP__ * param_1, ulong param_2, ushort param_3, CPalette * param_4, HBITMAP__ * param_5, ulong * param_6, long param_7, long param_8)
// address 140020434
void * param_8_5(...) { return {}; }
// ushort __cdecl DIBNumColors(char * param_1, int param_2)
// address 140020858
uint16_t param_2_66(char * p0, int p1) {
  short sVar1;
  int iVar2;
  
  if (*(uint32_t *)p0 < 0x28) {
    sVar1 = *(short *)(p0 + 10);
  }
  else {
    if ((p1 != 0) && (iVar2 = *(int *)(p0 + 0x20), iVar2 != 0)) goto LAB_1400208a0;
    sVar1 = *(short *)(p0 + 0xe);
  }
  if (sVar1 != 1) {
    if (sVar1 == 4) {
      return 0x10;
    }
    if (sVar1 == 8) {
      return 0x100;
    }
    return 0;
  }
  iVar2 = 2;
LAB_1400208a0:
  return (uint16_t)iVar2;
}
// ushort __cdecl PaletteSize(char * param_1)
// address 1400208a8
uint16_t param_1_128(char * p0) {
  uint16_t uVar1;
  uint16_t uVar2;
  uint64_t uVar3;
  
  uVar2 = SUB82(p0,0);
  uVar3 = (uint64_t)((uint64_t)p0 >> 0x10);
  if ((*(uint32_t *)p0 < 0x28) || (*(int *)(p0 + 0x10) != 3)) {
    uVar1 = __ext_DIBNumColors(p0,1);
    uVar1 = uVar1 * (4 - (uint16_t)(*(uint32_t *)CONCAT62(uVar3,uVar2) < 0x28));
  }
  else if (*(uint32_t *)p0 < 0x6c) {
    uVar1 = 0xc;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
// HBITMAP__ * __cdecl DIBToBitmap(char * param_1, CPalette * param_2, HDC__ * param_3)
// address 1400208f0
uint8_t * param_3_43(char * p0, CPalette * p1, uint8_t * p2) {
  int iVar1;
  uint16_t uVar2;
  int iVar3;
  void * __ext_pHVar4;
  CGdiObject *__ext_pCVar5;
  CPalette *__ext_pCVar6;
  uint8_t *__ext_pHVar7;
  uint8_t **local_50;
  void *local_48;
  CDC local_40 [8];
  void * local_38;
  
  if ((p0 == (char *)0x0) || (p2 == (uint8_t *)0x0)) {
    __ext_pHVar7 = (uint8_t *)0x0;
  }
  else {
    uVar2 = __ext_PaletteSize(p0);
    iVar1 = *(int *)p0;
    __ext_pCVar6 = (CPalette *)0x0;
    __ext_pCVar5 = (CGdiObject *)0x0;
    local_48 = (void *)0x0;
    local_50 = __ext_CBitmap_vftable;
    __ext_CDC_CDC(local_40);
    __ext_CDC_Attach(local_40,p2);
    __ext_pHVar4 = CreateCompatibleBitmap(local_38,2,2);
    iVar3 = __ext_CGdiObject_Attach((CGdiObject *)&local_50,__ext_pHVar4);
    if (iVar3 != 0) {
      __ext_pCVar5 = __ext_CDC_SelectGdiObject(local_38,local_48);
    }
    if (p1 != (CPalette *)0x0) {
      __ext_pCVar6 = __ext_CDC_SelectPalette(local_40,p1,0);
      RealizePalette(local_38);
    }
    __ext_pHVar7 = CreateDIBitmap(local_38,(BITMAPINFOHEADER *)p0,4,p0 + ((uint32_t)uVar2 + iVar1),
                            (BITMAPINFO *)p0,0);
    if (__ext_pCVar6 != (CPalette *)0x0) {
      __ext_CDC_SelectPalette(local_40,__ext_pCVar6,0);
    }
    if (__ext_pCVar5 != (CGdiObject *)0x0) {
      __ext_CDC_SelectGdiObject(local_38,*(void **)(__ext_pCVar5 + 8));
    }
    if (local_48 != (void *)0x0) {
      __ext_CGdiObject_DeleteObject((CGdiObject *)&local_50);
    }
    __ext_CDC_Detach(local_40);
    __ext_CDC_CDC(local_40);
    local_50 = __ext_CBitmap_vftable;
    __ext_CGdiObject_CGdiObject((CGdiObject *)&local_50);
  }
  return __ext_pHVar7;
}
// STUBBED: int __cdecl ShouldUseDDB(HDC__ * param_1, tagBITMAPINFO * param_2)
// address 140020ac0
int param_2_67(...) { return {}; }
// HBITMAP__ * __cdecl DIBToDS(char * param_1, ulong param_2, HDC__ * param_3)
// address 140020b9c
uint8_t * param_3_44(char * p0, uint32_t p1, uint8_t * p2) {
  uint32_t uVar1;
  uint16_t uVar2;
  int iVar3;
  uint32_t uVar4;
  void * __ext_pHVar5;
  uint64_t *__ext_puVar6;
  HGDIOBJ __ext_h;
  uint32_t uVar7;
  uint32_t __ext_w;
  char *__ext_lpvBits;
  uint8_t *local_res8;
  uint64_t local_res20;
  CClientDC local_58 [8];
  uint8_t *local_50;
  
  if ((p0 != (char *)0x0) && (p2 != (uint8_t *)0x0)) {
    uVar2 = __ext_PaletteSize(p0);
    uVar7 = (uint32_t)uVar2 + *(int *)p0;
    if ((uint32_t)uVar2 + *(int *)p0 < p1) {
      uVar7 = p1;
    }
    __ext_lpvBits = p0 + uVar7;
    __ext_CClientDC_CClientDC(local_58,(CWnd *)0x0);
    iVar3 = __ext_ShouldUseDDB(local_50,(tagBITMAPINFO *)p0);
    if (iVar3 != 0) {
      __ext_pHVar5 = CreateDIBitmap(local_50,(BITMAPINFOHEADER *)p0,4,__ext_lpvBits,(BITMAPINFO *)p0,0
                             );
      __ext_CClientDC_CClientDC(local_58);
      return (uint8_t*)(__ext_pHVar5);
    }
    __ext_CClientDC_CClientDC(local_58);
    uVar1 = *(uint32_t *)(p0 + 0x10);
    if (0x27 < *(uint32_t *)p0) {
      p0[0x10] = '\0';
      p0[0x11] = '\0';
      p0[0x12] = '\0';
      p0[0x13] = '\0';
    }
    __ext_puVar6 = (uint64_t *)GdipAlloc(0x18);
    if (__ext_puVar6 == (uint64_t *)0x0) {
      __ext_puVar6 = (uint64_t *)0x0;
    }
    else {
      local_res20 = 0;
      *__ext_puVar6 = __ext_Gdiplus_Bitmap_vftable;
      uVar4 = GdipCreateBitmapFromGdiDib(p0,__ext_lpvBits,&local_res20);
      *(uint32_t *)(__ext_puVar6 + 2) = uVar4;
      __ext_puVar6[1] = local_res20;
    }
    iVar3 = GdipCreateHBITMAPFromBitmap(__ext_puVar6[1],&local_res8);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      *(int *)(__ext_puVar6 + 2) = iVar3;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_puVar6,1);
    if (0x27 < *(uint32_t *)p0) {
      *(uint32_t *)(p0 + 0x10) = uVar1;
    }
    if (iVar3 == 0) {
      __ext_h = SelectObject(p2,local_res8);
      if (__ext_h != (HGDIOBJ)0x0) {
        if (*(uint32_t *)p0 < 0x28) {
          uVar7 = (uint32_t)*(uint16_t *)(p0 + 4);
        }
        else {
          uVar7 = *(uint32_t *)(p0 + 4);
        }
        __ext_w = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
        if (*(uint32_t *)p0 < 0x28) {
          uVar7 = (uint32_t)*(uint16_t *)(p0 + 6);
        }
        else {
          uVar7 = *(uint32_t *)(p0 + 8);
        }
        uVar7 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
        PatBlt(p2,0,0,__ext_w,uVar7,0xff0062);
        SetDIBitsToDevice(p2,0,0,__ext_w,uVar7,0,0,0,
                          (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f),__ext_lpvBits,
                          (BITMAPINFO *)p0,0);
        SelectObject(p2,__ext_h);
        return local_res8;
      }
      DeleteObject(local_res8);
    }
  }
  return (uint8_t *)0x0;
}
// STUBBED: CPalette * __cdecl CreateDIBPalette(char * param_1)
// address 140020e84
CPalette * param_1_129(...) { return {}; }
// int __cdecl EnsureUndoSize(IMG * param_1)
// address 1400211e4
int param_1_130(IMG * p0) {
  void * __ext_pHVar1;
  
  if ((((__ext_DAT_1400dd9dc != *(int *)(p0 + 0x58)) || (__ext_DAT_1400df248 != *(int *)(p0 + 0x5c)))
      || ((uint32_t)(uint8_t)__ext_DAT_1400df24c != *(uint32_t *)(p0 + 0x60))) ||
     ((uint32_t)(uint8_t)__ext_DAT_1400df24d != *(uint32_t *)(p0 + 100))) {
    __ext_pHVar1 = CreateCompatibleBitmap
                       (*(void * *)(p0 + 0x18),*(int *)(p0 + 0x58),*(int *)(p0 + 0x5c));
    if (__ext_pHVar1 == (void *)0x0) {
      return 0;
    }
    if (__ext_g_hUndoImgBitmap != (uint8_t *)0x0) {
      DeleteObject(__ext_g_hUndoImgBitmap);
    }
    __ext_DAT_1400dd9dc = *(int *)(p0 + 0x58);
    __ext_DAT_1400df248 = *(int *)(p0 + 0x5c);
    __ext_DAT_1400df24c = p0[0x60];
    __ext_DAT_1400df24d = p0[100];
    __ext_g_hUndoImgBitmap = __ext_pHVar1;
  }
  return 1;
}
// void __cdecl CleanupImgUndo(void)
// address 140021298
void CleanupImgUndo(void) {
  if (__ext_g_hUndoImgBitmap != (uint8_t *)0x0) {
    DeleteObject(__ext_g_hUndoImgBitmap);
  }
  __ext_g_hUndoImgBitmap = (uint8_t *)0x0;
  __ext_DAT_1400dd9dc = 0;
  __ext_DAT_1400df248 = 0;
  __ext_DAT_1400df24c = 0;
  __ext_DAT_1400df24d = 0;
  return;
}
// int __cdecl SetUndo(IMG * param_1)
// address 1400212e4
int param_1_131(IMG * p0) {
  int iVar1;
  void * __ext_hdc;
  HGDIOBJ __ext_h;
  int iVar2;
  uint8_t __ext_auStackY_78 [32];
  tagRECT local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_78;
  iVar2 = 0;
  iVar1 = __ext_EnsureUndoSize(p0);
  if (iVar1 != 0) {
    SetRect(&local_28,0,0,*(int *)(p0 + 0x58),*(int *)(p0 + 0x5c));
    __ext_hdc = CreateCompatibleDC(*(void * *)(p0 + 0x18));
    if (__ext_hdc != (void *)0x0) {
      __ext_h = SelectObject(__ext_hdc,__ext_g_hUndoImgBitmap);
      BitBlt(__ext_hdc,0,0,local_28.right - local_28.left,local_28.bottom - local_28.top,
             *(void * *)(p0 + 0x18),local_28.left,local_28.top,0xcc0020);
      SelectObject(__ext_hdc,__ext_h);
      DeleteDC(__ext_hdc);
      iVar2 = 1;
    }
  }
  return iVar2;
}
// STUBBED: void __cdecl DrawBrush(IMG * param_1, CPoint param_2, int param_3)
// address 140021404
void param_2_68(...) { }
// void __cdecl DrawDCLine(HDC__ * param_1, CPoint param_2, CPoint param_3, ulong param_4, int param_5, int param_6, CRect * param_7)
// address 1400215ec
void param_7_6(void * p0, uint64_t p1, uint64_t p2, uint32_t p3, int p4, int p5, int * p6) {
  int iVar1;
  void * __ext_h;
  HGDIOBJ __ext_h_00;
  void * __ext_h_01;
  HGDIOBJ __ext_h_02;
  CDC *self;
  CPen *__ext_pCVar2;
  int __ext_x;
  int __ext_y;
  int iVar3;
  int __ext_y_00;
  uint64_t local_res8;
  
  iVar1 = p4 / 2;
  __ext_y_00 = (int)((uint64_t)p2 >> 0x20);
  __ext_x = (int)p2;
  iVar3 = (int)p1;
  __ext_y = (int)((uint64_t)p1 >> 0x20);
  if (p0 != (void *)0x0) {
    __ext_h = CreateSolidBrush(p3);
    __ext_h_00 = SelectObject(p0,__ext_h);
    if (p4 == 1) {
      __ext_h_01 = CreatePen(0,1,p3);
      if (__ext_h_01 != (void *)0x0) {
        __ext_h_02 = SelectObject(p0,__ext_h_01);
        MoveToEx(p0,iVar3,__ext_y,(LPPOINT)0x0);
        LineTo(p0,__ext_x,__ext_y_00);
        SetPixel(p0,__ext_x,__ext_y_00,p3);
        SelectObject(p0,__ext_h_02);
        DeleteObject(__ext_h_01);
      }
    }
    else {
      self = __ext_CDC_FromHandle(p0);
      __ext_pCVar2 = (CPen *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(self,8);
      local_res8 = CONCAT44(p4,p4);
      if (p5 == 1) {
        __ext_PolyTo(self,CONCAT44(__ext_y - iVar1,iVar3 - iVar1),CONCAT44(__ext_y_00 - iVar1,__ext_x - iVar1),local_res8);
      }
      __ext_CDC_SelectObject(self,__ext_pCVar2);
    }
    SelectObject(p0,__ext_h_00);
    DeleteObject(__ext_h);
  }
  iVar1 = __ext_x;
  if (iVar3 < __ext_x) {
    iVar1 = iVar3;
    iVar3 = __ext_x;
  }
  p6[2] = iVar3 + 1;
  *p6 = iVar1;
  iVar3 = __ext_y_00;
  if (__ext_y_00 <= __ext_y) {
    iVar3 = __ext_y;
  }
  if (__ext_y_00 <= __ext_y) {
    __ext_y = __ext_y_00;
  }
  p6[1] = __ext_y;
  p6[3] = iVar3 + 1;
  *p6 = *p6 + p4 * -2;
  p6[1] = p6[1] + p4 * -2;
  p6[2] = p6[2] + p4 * 2;
  p6[3] = p6[3] + p4 * 2;
  return;
}
// void __cdecl DrawImgLine(IMG * param_1, CPoint param_2, CPoint param_3, ulong param_4, int param_5, int param_6, int param_7)
// address 140021824
void param_1_132(IMG * p0) {
  uint32_t __ext_in_stack_00000028;
  uint32_t __ext_in_stack_00000030;
  int __ext_in_stack_00000038;
  uint8_t __ext_auStack_68 [32];
  uint32_t local_48;
  uint32_t local_40;
  CRect *local_38;
  CRect local_28 [16];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  local_38 = local_28;
  local_40 = __ext_in_stack_00000030;
  local_48 = __ext_in_stack_00000028;
  __ext_DrawDCLine(*(uint64_t *)(p0 + 0x18));
  __ext_InvalImgRect(p0,local_28);
  if ((__ext_in_stack_00000038 != 0) && (__ext_hRubberDC != (uint8_t *)0x0)) {
    __ext_CommitImgRect(p0,local_28);
  }
  return;
}
// void __cdecl FillImgRect(HDC__ * param_1, CRect * param_2, ulong param_3)
// address 1400218b0
void param_3_45(uint8_t * p0, CRect * p1, uint32_t p2) {
  uint32_t __ext_color;
  int __ext_right;
  void * __ext_hbr;
  void * __ext_h;
  HGDIOBJ __ext_h_00;
  HGDIOBJ __ext_h_01;
  int iVar1;
  int __ext_top;
  int local_res10;
  int __ext_iStackX_14;
  int __ext_iStackX_24;
  
  __ext_color = __ext_crRight;
  iVar1 = *(int *)p1;
  if (*(int *)(p1 + 8) < iVar1) {
    *(int *)p1 = *(int *)(p1 + 8);
    *(int *)(p1 + 8) = iVar1;
  }
  iVar1 = *(int *)(p1 + 4);
  if (*(int *)(p1 + 0xc) < iVar1) {
    *(int *)(p1 + 4) = *(int *)(p1 + 0xc);
    *(int *)(p1 + 0xc) = iVar1;
  }
  local_res10 = (int)*(uint64_t *)p1;
  __ext_right = (int)*(uint64_t *)(p1 + 8);
  iVar1 = local_res10;
  if (__ext_right < local_res10) {
    iVar1 = __ext_right;
    __ext_right = local_res10;
  }
  __ext_iStackX_14 = (int)((uint64_t)*(uint64_t *)p1 >> 0x20);
  __ext_iStackX_24 = (int)((uint64_t)*(uint64_t *)(p1 + 8) >> 0x20);
  __ext_top = __ext_iStackX_14;
  if (__ext_iStackX_24 < __ext_iStackX_14) {
    __ext_top = __ext_iStackX_24;
    __ext_iStackX_24 = __ext_iStackX_14;
  }
  __ext_hbr = CreateSolidBrush(__ext_color);
  if (__ext_hbr == (void *)0x0) {
    __ext__DAT_1400deb64 = __ext__DAT_1400deb64 | 0x1a;
  }
  else {
    if (*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) == 0x25a) {
      if (__ext_DAT_1400dd8b0 != (HRGN)0x0) {
        OffsetRgn(__ext_DAT_1400dd8b0,iVar1,__ext_top);
        FillRgn(p0,__ext_DAT_1400dd8b0,__ext_hbr);
        OffsetRgn(__ext_DAT_1400dd8b0,-iVar1,-__ext_top);
      }
    }
    else {
      __ext_h = CreatePen(5,0,0);
      if (__ext_h != (void *)0x0) {
        __ext_h_00 = SelectObject(p0,__ext_h);
        __ext_h_01 = SelectObject(p0,__ext_hbr);
        Rectangle(p0,iVar1,__ext_top,__ext_right,__ext_iStackX_24);
        SelectObject(p0,__ext_h_00);
        DeleteObject(__ext_h);
        SelectObject(p0,__ext_h_01);
      }
    }
    DeleteObject(__ext_hbr);
    *(int *)p1 = iVar1;
    *(int *)(p1 + 4) = __ext_top;
    *(int *)(p1 + 8) = __ext_right;
    *(int *)(p1 + 0xc) = __ext_iStackX_24;
  }
  return;
}
// void __cdecl PolyTo(CDC * param_1, CPoint param_2, CPoint param_3, CSize param_4)
// address 140021aa8
void param_4_19(int64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  int iVar1;
  int __ext_iStackX_14;
  int __ext_iStackX_1c;
  int __ext_iStackX_24;
  uint8_t __ext_auStack_68 [32];
  POINT local_48;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  local_20 = (int)p1;
  local_28 = (int)p2;
  iVar1 = (int)p3;
  if (local_20 < local_28) {
    local_40 = local_20;
    local_38 = local_28;
    local_28 = iVar1 + local_28;
    local_20 = iVar1 + local_20;
  }
  else {
    local_40 = iVar1 + local_20;
    local_38 = iVar1 + local_28;
  }
  __ext_iStackX_1c = (int)((uint64_t)p2 >> 0x20);
  __ext_iStackX_14 = (int)((uint64_t)p1 >> 0x20);
  __ext_iStackX_24 = (int)((uint64_t)p3 >> 0x20);
  if (__ext_iStackX_14 < __ext_iStackX_1c) {
    local_1c = __ext_iStackX_14;
    local_24 = __ext_iStackX_1c;
    local_3c = __ext_iStackX_24 + __ext_iStackX_14;
    local_2c = __ext_iStackX_24 + __ext_iStackX_1c;
  }
  else {
    local_3c = __ext_iStackX_14;
    local_2c = __ext_iStackX_1c;
    local_1c = __ext_iStackX_24 + __ext_iStackX_14;
    local_24 = __ext_iStackX_24 + __ext_iStackX_1c;
  }
  if (p0 != 0) {
    local_48.x = local_40;
    local_48.y = local_1c;
    local_34 = local_2c;
    local_30 = local_28;
    Polygon(*(void * *)(p0 + 8),&local_48,6);
  }
  return;
}
// STUBBED: void __cdecl PickupSelection(void)
// address 140021b98
void PickupSelection(...) { }
// STUBBED: void __cdecl CommitSelection(int param_1)
// address 140021e1c
void param_1_133(...) { }
// STUBBED: int __cdecl SetImgSize(IMG * param_1, CSize param_2)
// address 140021f94
int param_2_69(...) { return {}; }
// void __cdecl StretchCopy(HDC__ * param_1, int param_2, int param_3, int param_4, int param_5, HDC__ * param_6, int param_7, int param_8, int param_9, int param_10)
// address 140022204
void param_10_4(uint8_t * p0, int p1, int p2, int p3, int p4, uint8_t * p5, int p6, int p7, int p8, int p9) {
  uint32_t __ext_rop;
  
  if (((p3 == p8) && (p4 == p9)) &&
     (*(int *)(*(int64_t *)(__ext_CImgWnd_c_pImgWndCur + 0x90) + 100) != 1)) {
    BitBlt(p0,p1,p2,p3,p4,p5,p6,p7,0xcc0020);
  }
  else {
    if (((__ext_g_bDriverCanStretch == 0) && (-1 < p3)) &&
       ((-1 < p4 && ((-1 < p8 && (-1 < p9)))))) {
      PatBlt(p0,p1,p2,p3,p4,0x42);
      __ext_rop = 0xee0086;
    }
    else {
      __ext_rop = 0xcc0020;
    }
    StretchBlt(p0,p1,p2,p3,p4,p5,p6,p7,p8,p9,__ext_rop)
    ;
  }
  return;
}
// STUBBED: CPalette * __cdecl MergePalettes(CPalette * param_1, CPalette * param_2, int * param_3)
// address 140022358
CPalette * param_3_46(...) { return {}; }
// void __cdecl InitCustomData(void)
// address 14002250c
void InitCustomData(void) {
  int iVar1;
  void * __ext_pHVar2;
  void * __ext_pHVar3;
  
  __ext_pHVar2 = CreateBitmap(8,8,1,1,__mk_addr_of(__ext_DAT_1400dc658));
  iVar1 = __ext_CGdiObject_Attach((CGdiObject *)__mk_addr_of(__ext_PTR__vftable__1400d8120),__ext_pHVar2);
  if (iVar1 != 0) {
    __ext_pHVar3 = CreatePatternBrush(__ext_DAT_1400d8128);
    __ext_CGdiObject_Attach((CGdiObject *)__mk_addr_of(__ext_g_brSelectHorz),__ext_pHVar3);
  }
  __ext_pHVar2 = CreateBitmap(8,8,1,1,__mk_addr_of(__ext_DAT_1400dc648));
  iVar1 = __ext_CGdiObject_Attach((CGdiObject *)__mk_addr_of(__ext_PTR__vftable__1400d8130),__ext_pHVar2);
  if (iVar1 != 0) {
    __ext_pHVar3 = CreatePatternBrush(__ext_DAT_1400d8138);
    __ext_CGdiObject_Attach((CGdiObject *)__mk_addr_of(__ext_g_brSelectVert),__ext_pHVar3);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400225ec. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  SetErrorMode(1);
  return;
}
// CPalette * __cdecl PBSelectPalette(CDC * param_1, CPalette * param_2, int param_3)
// address 140022600
CPalette * param_3_47(CDC * p0, CPalette * p1, int p2) {
  CPalette *__ext_pCVar1;
  
  if (p1 == (CPalette *)0x0) {
    __ext_pCVar1 = (CPalette *)0x0;
  }
  else {
    __ext_pCVar1 = __ext_CDC_SelectPalette(p0,__ext_DAT_1400debe0,0);
    RealizePalette(*(void * *)(p0 + 8));
  }
  return __ext_pCVar1;
}
// uint __thiscall GetStrokeWidth(CImgTool * this)
// address 140022660
uint32_t self_138(CImgTool * p0) {
  return *(uint32_t *)(p0 + 0x38);
}
// uint __thiscall GetStrokeShape(CImgTool * this)
// address 140022670
uint32_t self_139(CImgTool * p0) {
  return *(uint32_t *)(p0 + 0x3c);
}
// vector<unsigned_int,std::allocator<unsigned_int>> * __thiscall GetToolThicknessItemList(CAirBrushTool * this)
// address 140022680
uint8_t * self_140(CAirBrushTool * p0) {
  return (uint8_t *)(p0 + 0x50);
}
// CRuntimeClass * __thiscall _GetBaseClass(CPaintToolProxy * this)
// address 140022690
CRuntimeClass * self_141(CPaintToolProxy * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_CImgTool_classCImgTool);
}
// CRuntimeClass * __cdecl _GetBaseClass(void)
// address 1400226a0
CRuntimeClass * CAirBrushTool_GetBaseClass(void) {
  return (CRuntimeClass *)__mk_addr_of(__ext_CFreehandTool_classCFreehandTool);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CEraserTool * this)
// address 1400226b0
CRuntimeClass * self_142(CEraserTool * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCEraserTool);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CAirBrushTool * this)
// address 1400226c0
CRuntimeClass * self_143(CAirBrushTool * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCAirBrushTool);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CPickColorTool * this)
// address 1400226d0
CRuntimeClass * self_144(CPickColorTool * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCPickColorTool);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CFloodTool * this)
// address 1400226e0
CRuntimeClass * self_145(CFloodTool * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCFloodTool);
}
// CRuntimeClass * __cdecl GetRuntimeClass(void)
// address 1400226f0
CRuntimeClass * CSelectTool_GetRuntimeClass(void) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCSelectTool);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CZoomTool * this)
// address 140022700
CRuntimeClass * self_146(CZoomTool * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCZoomTool);
}
// undefined __thiscall CImgTool(CImgTool * this)
// address 140022710
CImgTool * self_147(CImgTool * p0) {
  uint16_t uVar1;
  uint32_t uVar2;
  uint32_t __ext_in_EDX;
  uint32_t local_res8 [2];
  uint16_t local_res10 [12];
  
  *(uint32_t *)(p0 + 0xc) = 0;
  *(uint32_t *)(p0 + 0x18) = 0;
  *(uint32_t *)(p0 + 0x1c) = 0;
  *(uint32_t *)(p0 + 0x24) = 0;
  *(uint32_t *)(p0 + 8) = 0;
  *(uint32_t *)(p0 + 0x38) = 0;
  *(uint32_t *)(p0 + 0x3c) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint32_t *)(p0 + 0x10) = 1;
  *(uint32_t *)(p0 + 0x14) = 1;
  *(uint32_t *)(p0 + 0x20) = 1;
  local_res8[0] = 0x60;
  local_res8[1] = 0x90;
  local_res10[0] = 0x2433;
  local_res10[1] = 0;
  local_res10[2] = 0x2434;
  local_res10[3] = 0;
  uVar2 = __ext_GetNearestDPIIndex(local_res8,__ext_in_EDX);
  *(uint32_t *)(p0 + 0x44) = 0;
  *(uint32_t *)(p0 + 0x2c) = 0;
  uVar1 = local_res10[(uint64_t)uVar2 * 2];
  *(CImgTool **)(p0 + 0x48) = __ext_c_pHeadImgTool;
  *(uint32_t *)(p0 + 0x40) = (uint32_t)uVar1;
  __ext_c_pHeadImgTool = p0;
  return p0;
}
// void __thiscall AdjustPointsForConstraint(CImgTool * this, _mti * param_1)
// address 1400227b0
void param_1_134(CImgTool * p0, uint8_t * p1) {
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  
  if (p1 != (uint8_t *)0x0) {
    iVar1 = *(int *)p1;
    uVar4 = iVar1 - *(int *)(p1 + 0x10) >> 0x1f;
    iVar6 = *(int *)(p1 + 4);
    uVar7 = iVar6 - *(int *)(p1 + 0x14);
    iVar5 = (iVar1 - *(int *)(p1 + 0x10) ^ uVar4) - uVar4;
    uVar4 = (int)uVar7 >> 0x1f;
    if (iVar5 == 0) {
      iVar2 = 0x96e;
    }
    else {
      iVar2 = (int)(((uVar7 ^ uVar4) - uVar4) * 1000) / iVar5;
    }
    if (iVar2 < 0x96e) {
      iVar3 = 0;
      if (0x19d < iVar2) {
        iVar3 = 0x2d;
      }
    }
    else {
      iVar3 = 0x5a;
    }
    iVar5 = (int)(((uVar7 ^ uVar4) - uVar4) + iVar5) / 2;
    if (iVar3 == 0x2d) {
      iVar2 = -iVar5;
      if (iVar1 <= *(int *)(p1 + 0x10)) {
        iVar2 = iVar5;
      }
      *(int *)(p1 + 0x10) = iVar1 + iVar2;
      if (iVar6 <= *(int *)(p1 + 0x14)) {
        *(int *)(p1 + 0x14) = iVar6 + iVar5;
        return;
      }
      iVar6 = iVar6 - iVar5;
    }
    else if (iVar3 == 0x5a) {
      *(int *)(p1 + 0x10) = iVar1;
      return;
    }
    *(int *)(p1 + 0x14) = iVar6;
  }
  return;
}
// void __thiscall PreProcessPoints(CImgTool * this, _mti * param_1)
// address 140022880
void param_1_135(CImgTool * p0, uint8_t * p1) {
  int iVar1;
  int iVar2;
  int iVar3;
  uint16_t uVar4;
  uint32_t uVar5;
  
  if (p1 == (uint8_t *)0x0) {
    return;
  }
  uVar4 = GetKeyState(0x10);
  if ((uVar4 & 0x8000) == 0) {
    *(uint32_t *)(p0 + 8) = 0;
    return;
  }
  uVar5 = 5;
  if (*(int *)(p0 + 8) - 1U < 6) goto LAB_14002291e;
  iVar1 = *(int *)(p1 + 8);
  iVar2 = *(int *)(p1 + 0x10);
  iVar3 = iVar2 - iVar1;
  if (iVar1 < iVar2) {
    if (*(int *)(p1 + 0xc) < *(int *)(p1 + 0x14)) {
      uVar5 = 4;
    }
    else if (*(int *)(p1 + 0xc) <= *(int *)(p1 + 0x14)) {
      iVar2 = *(int *)(p1 + 0x10);
      iVar3 = iVar2 - iVar1;
      goto LAB_1400228de;
    }
  }
  else {
LAB_1400228de:
    if (__ext_SBORROW4(iVar2,iVar1) == iVar3 < 0) {
LAB_1400228f8:
      if (iVar1 == *(int *)(p1 + 0x10)) {
        if (*(int *)(p1 + 0xc) == *(int *)(p1 + 0x14)) {
          uVar5 = 0;
        }
        else {
          uVar5 = 2;
          *(int *)(p1 + 0x10) = iVar1;
        }
      }
      else {
        uVar5 = 1;
        *(int *)(p1 + 0x14) = *(int *)(p1 + 0xc);
      }
    }
    else if (*(int *)(p1 + 0xc) < *(int *)(p1 + 0x14)) {
      uVar5 = 6;
    }
    else {
      if (*(int *)(p1 + 0xc) <= *(int *)(p1 + 0x14)) goto LAB_1400228f8;
      uVar5 = 3;
    }
  }
  *(uint32_t *)(p0 + 8) = uVar5;
LAB_14002291e:
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
  return;
}
// void __cdecl Select(uint param_1)
// address 14002294c
void param_1_136(uint32_t p0) {
  CImgTool *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_c_pHeadImgTool;
  if (__ext_c_pHeadImgTool != (CImgTool *)0x0) {
    do {
      if (*(uint32_t *)(__ext_pCVar1 + 0x44) == p0) break;
      __ext_pCVar1 = *(CImgTool **)(__ext_pCVar1 + 0x48);
    } while (__ext_pCVar1 != (CImgTool *)0x0);
    if (__ext_pCVar1 != (CImgTool *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  return;
}
// void __thiscall Select(CImgTool * this)
// address 140022990
void self_148(CImgTool * p0) {
  CImgWnd *__ext_this_00;
  CImgTool *__ext_this_01;
  
  if ((p0 == (CImgTool *)__ext_c_pCurrentImgTool) && (*(int *)(p0 + 0x18) != 0)) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    (**(code_t **)(*(int64_t *)__ext_c_pPreviousImgTool + 0x150))();
    return;
  }
  if (__ext_g_bCustomBrush != 0) {
    __ext_g_bCustomBrush = 0;
    __ext_wCombineMode = 0;
  }
  HideBrush();
  if ((*(int *)(__ext_c_pCurrentImgTool + 0x14) != 0) && ((CImgTool *)__ext_c_pCurrentImgTool != p0)) {
    __ext_c_pPreviousImgTool = __ext_c_pCurrentImgTool;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_c_pCurrentImgTool,0);
  __ext_this_01 = p0;
  __ext_c_pCurrentImgTool = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
  __ext_this_00 = __ext_CImgWnd_c_pImgWndCur;
  if (((CImgTool *)__ext_c_pCurrentImgTool == p0) &&
     (__ext_wCombineMode = 0, __ext_CImgWnd_c_pImgWndCur != (CImgWnd *)0x0)) {
    __ext_CImgWnd_SetToolCursor((CImgWnd *)__ext_this_01);
    __ext_CImgWnd_UpdateAccessibleName(__ext_this_00);
    __ext_CImgWnd_UpdateAccessibleDescription(__ext_this_00);
  }
  return;
}
// STUBBED: void __thiscall SetStrokeWidth(CImgTool * this, uint param_1)
// address 140022a80
void param_1_137(...) { }
// void __thiscall OnActivate(CImgTool * this, int param_1)
// address 140022af0
void param_1_138(CImgTool * p0, int p1) {
  if (p1 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_CImgWnd_c_pImgWndCur,1);
  }
  return;
}
// void __thiscall OnStartDrag(CImgTool * this, CImgWnd * param_1, _mti * param_2)
// address 140022b30
void param_2_70(CImgTool * p0, CImgWnd * p1, uint8_t * p2) {
  __ext_c_bDragging = 1;
  return;
}
// void __thiscall OnEndDrag(CZoomTool * this, CImgWnd * param_1, _mti * param_2)
// address 140022b50
void param_2_71(CZoomTool * p0, CImgWnd * p1, uint8_t * p2) {
  __ext_CImgTool_c_bDragging = 0;
  if (*(int *)(p0 + 0x10) != 0) {
    __ext_DirtyImg(*(IMG **)(p1 + 0x90));
  }
  return;
}
// void __thiscall OnMove(CImgTool * this, CImgWnd * param_1, _mti * param_2)
// address 140022b80
void param_2_72(CImgTool * p0, CImgWnd * p1, uint8_t * p2) {
  uint8_t __ext_BVar1;
  
  if (*(int *)(p0 + 0xc) != 0) {
    __ext_fDraggingBrush = 1;
    __ext_CImgWnd_ShowBrush(p1,*(uint64_t *)(p2 + 0x10));
  }
  __ext_BVar1 = IsWindow(*(void * *)(__ext_g_pStatBarWnd + 0x40));
  if (__ext_BVar1 != 0) {
    __ext_SetStatusBarPosition((CPoint *)(p2 + 0x10));
  }
  return;
}
// void __thiscall OnCancel(CImgTool * this, CImgWnd * param_1)
// address 140022be0
void param_1_139(CImgTool * p0, CImgWnd * p1) {
  __ext_c_bDragging = 0;
  return;
}
// void __thiscall OnUpdateColors(CPaintToolProxy * this, CImgWnd * param_1)
// address 140022bf0
void param_1_140(CPaintToolProxy * p0, CImgWnd * p1) {
  uint32_t uVar1;
  
  uVar1 = (uint32_t)(uintptr_t)p1;
  __ext_CPaintToolManager_OnChangeStrokeColor((CPaintToolManager *)p0,uVar1);
  __ext_CPaintToolManager_OnChangeFillColor((CPaintToolManager *)p0,uVar1);
  return;
}
// void __thiscall OnUpdateForegroundColor(CImgTool * this)
// address 140022c10
void self_149(CImgTool * p0) {
  CAttribute *__ext_this_00;
  uint8_t **__ext_ppuStack_20;
  uint32_t __ext_uStack_18;
  uint32_t __ext_uStack_10;
  
  __ext_this_00 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),0x1f);
  if (__ext_this_00 != (CAttribute *)0x0) {
    __ext_uStack_18 = 7;
    __ext_ppuStack_20 = __ext_CAttributeValue_vftable;
    __ext_uStack_10 = __ext_crLeft;
    __ext_CAttribute_SetValue(__ext_this_00,(Value *)__mk_addr_of(__ext_ppuStack_20));
  }
  return;
}
// void __thiscall OnUpdateBackgroundColor(CImgTool * this)
// address 140022c20
void self_150(CImgTool * p0) {
  CAttribute *__ext_this_00;
  uint8_t **__ext_ppuStack_20;
  uint32_t __ext_uStack_18;
  uint32_t __ext_uStack_10;
  
  __ext_this_00 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),0x20);
  if (__ext_this_00 != (CAttribute *)0x0) {
    __ext_uStack_18 = 7;
    __ext_ppuStack_20 = __ext_CAttributeValue_vftable;
    __ext_uStack_10 = __ext_crRight;
    __ext_CAttribute_SetValue(__ext_this_00,(Value *)__mk_addr_of(__ext_ppuStack_20));
  }
  return;
}
// int __thiscall CanEndMultiptOperation(CImgTool * this, _mti * param_1)
// address 140022c30
int param_1_141(CImgTool * p0, uint8_t * p1) {
  return (int)(*(int *)(p0 + 0x24) == 0);
}
// void __thiscall GetTrackerRect(CImgTool * this, CRect * param_1)
// address 140022c40
void param_1_142(CImgTool * p0, CRect * p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140022c43. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  SetRectEmpty((LPRECT)p1);
  return;
}
// int __thiscall GetContextMenuId(CImgTool * this)
// address 140022c60
int self_151(CImgTool * p0) {
  return 0x7d0a;
}
// bool __thiscall GetContextMenuDefaultPosition(CImgTool * this, CPoint * param_1)
// address 140022c70
uint8_t param_1_143(CImgTool * p0, CPoint * p1) {
  *(uint32_t *)(p1 + 4) = 0;
  *(uint32_t *)p1 = 0;
  return true;
}
// void __thiscall EndMultiptOperation(CImgTool * this, int param_1)
// address 140022c90
void param_1_144(CImgTool * p0, int p1) {
  *(uint32_t *)(p0 + 0x24) = 0;
  return;
}
// int __thiscall IsToolModal(CImgTool * this)
// address 140022ca0
int self_152(CImgTool * p0) {
  int iVar1;
  
  iVar1 = 0;
  if (((__ext_c_bDragging != 0) || (*(int *)(p0 + 0x24) != 0)) || (*(int *)(p0 + 0x18) != 0)) {
    iVar1 = 1;
  }
  return iVar1;
}
// int __thiscall IsUndoable(CImgTool * this)
// address 140022cd0
int self_153(CImgTool * p0) {
  if (*(int *)(p0 + 0x24) == 0) {
    return *(int *)(p0 + 0x10);
  }
  return 0;
}
// uint __thiscall GetCursorID(CImgTool * this)
// address 140022cf0
uint32_t self_154(CImgTool * p0) {
  return *(uint32_t *)(p0 + 0x40);
}
// int __thiscall SetupPenBrush(CImgTool * this, HDC__ * param_1, int param_2, int param_3, int param_4)
// address 140022d00
int param_4_20(CImgTool * p0, uint8_t * p1, int p2, int p3, int p4) {
  HGDIOBJ __ext_pvVar1;
  int __ext_cWidth;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  
  if (*(int *)(p0 + 0x2c) != 0) {
    p2 = *(int *)(p0 + 0x30);
    p4 = *(int *)(p0 + 0x34);
  }
  uVar3 = __ext_crRight;
  if ((p4 == 0) || (__ext_crTrans == 0x87654321)) {
    if (*(int *)(p0 + 0x20) == 0) {
      uVar4 = __ext_crLeft;
      if (p2 != 0) {
        uVar4 = __ext_crRight;
        uVar3 = __ext_crLeft;
      }
      goto LAB_140022d99;
    }
    uVar2 = __ext_crLeft;
  }
  else {
    uVar2 = __ext_crTrans;
    if (*(int *)(p0 + 0x20) == 0) {
      uVar4 = __ext_crTrans;
      if (p2 != 0) {
        uVar3 = __ext_crTrans;
        uVar4 = __ext_crRight;
      }
      goto LAB_140022d99;
    }
  }
  uVar3 = uVar2;
  uVar4 = __ext_crRight;
  if (p2 != 0) {
    uVar3 = __ext_crRight;
    uVar4 = uVar2;
  }
LAB_140022d99:
  if (*(int *)(p0 + 0x28) != 0) {
    uVar4 = ~uVar4 & 0xffffff;
    uVar3 = ~uVar3 & 0xffffff;
  }
  if (p3 == 0) {
    if (__ext_DAT_1400dfe28 != 0) {
      __ext_DAT_1400dfe28 = 0;
      SelectObject(p1,__ext_DAT_1400dfe10);
      if (__ext_DAT_1400dfe20 != (HGDIOBJ)0x0) {
        DeleteObject(__ext_DAT_1400dfe20);
      }
      SelectObject(p1,__ext_DAT_1400dfe08);
      if (__ext_DAT_1400dfe18 == (HGDIOBJ)0x0) {
        return 1;
      }
      DeleteObject(__ext_DAT_1400dfe18);
      return 1;
    }
  }
  else if (__ext_DAT_1400dfe28 == 0) {
    __ext_DAT_1400dfe20 = (void *)0x0;
    __ext_DAT_1400dfe18 = (void *)0x0;
    __ext_DAT_1400dfe28 = 1;
    __ext_pvVar1 = GetStockObject(8);
    __ext_DAT_1400dfe10 = SelectObject(p1,__ext_pvVar1);
    __ext_pvVar1 = GetStockObject(5);
    __ext_DAT_1400dfe08 = SelectObject(p1,__ext_pvVar1);
    if (*(int *)(p0 + 0x1c) != 0) {
      __ext_DAT_1400dfe18 = CreateSolidBrush(uVar3);
      SelectObject(p1,__ext_DAT_1400dfe18);
    }
    if (*(int *)(p0 + 0x20) == 0) {
      __ext_cWidth = 2;
    }
    else {
      __ext_cWidth = *(int *)(p0 + 0x38);
      uVar3 = uVar4;
    }
    __ext_DAT_1400dfe20 = CreatePen(6,__ext_cWidth,uVar3);
    SelectObject(p1,__ext_DAT_1400dfe20);
    return 1;
  }
  return 0;
}
// void __thiscall OnStartDrag(CFreehandTool * this, CImgWnd * param_1, _mti * param_2)
// address 140022f30
void param_2_73(CFreehandTool * p0, CImgWnd * p1, uint8_t * p2) {
  __ext_TraceDrawStart(*(uint32_t *)(__ext_CImgTool_c_pCurrentImgTool + 0x44));
  __ext_NarratorBridge_Announce(0xe887);
  __ext__c_undoRect = *(uint64_t *)(p2 + 0x10);
  __ext_CImgTool_c_bDragging = 1;
  __ext__DAT_1400ddc48 = __ext__c_undoRect;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 0x78))(p0,p1,p2);
  return;
}
// STUBBED: void __thiscall OnEndDrag(CFreehandTool * this, CImgWnd * param_1, _mti * param_2)
// address 140022fac
void param_2_74(...) { }
// STUBBED: undefined __thiscall CEraserTool(CEraserTool * this)
// address 14002309c
CEraserTool * self_155(...) { return {}; }
// void * __thiscall `vector_deleting_destructor'(CEraserTool * this, uint param_1)
// address 140023260
void * param_1_145(CEraserTool * p0, uint32_t p1) {
  if (*(void **)(p0 + 0x58) != (void *)0x0) {
    __ext_operator_delete(*(void **)(p0 + 0x58));
  }
  *(uint64_t *)(p0 + 0x58) = 0;
  *(uint64_t *)(p0 + 0x60) = 0;
  *(uint64_t *)(p0 + 0x68) = 0;
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// bool __thiscall QueryPaintTool(CEraserTool * this, TOOLACTION param_1)
// address 1400232d0
uint8_t param_1_146(CEraserTool * p0, TOOLACTION p1) {
  return p1 == 0xe;
}
// void __thiscall SetStrokeWidth(CAirBrushTool * this, uint param_1)
// address 1400232e0
void param_1_147(CAirBrushTool * p0, uint32_t p1) {
  CWinThread *__ext_pCVar1;
  
  __ext_CImgTool_SetStrokeWidth((CImgTool *)p0,p1);
  __ext_pCVar1 = AfxGetThread();
  if (__ext_pCVar1 != (CWinThread *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    p0 = (CAirBrushTool *)__ext_pCVar1;
  }
  __ext_CToolSizeGallerySite_ResetGallerySelectedItemIndex((CToolSizeGallerySite *)p0);
  return;
}
// uint __thiscall GetToolThicknessOnIndex(CEraserTool * this, uint param_1)
// address 140023320
uint32_t param_1_148(CEraserTool * p0, uint32_t p1) {
  int64_t lVar1;
  uint32_t uVar2;
  uint64_t uVar3;
  uint64_t uVar4;
  
  lVar1 = *(int64_t *)(p0 + 0x58);
  uVar2 = 0;
  if (lVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int64_t *)(p0 + 0x60) - lVar1 >> 2;
  }
  uVar3 = (uint64_t)p1;
  if (uVar3 < uVar4) {
    if ((lVar1 == 0) || ((uint64_t)(*(int64_t *)(p0 + 0x60) - lVar1 >> 2) <= uVar3)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      std_vector_Xran();
    }
    uVar2 = *(uint32_t *)(lVar1 + uVar3 * 4);
  }
  return uVar2;
}
// void __thiscall OnActivate(CEraserTool * this, int param_1)
// address 140023380
void param_1_149(CEraserTool * p0, int p1) {
  CWinThread *__ext_pCVar1;
  int64_t lVar2;
  
  __ext_CImgTool_OnActivate((CImgTool *)p0,p1);
  __ext_pCVar1 = AfxGetThread();
  lVar2 = 0;
  if (__ext_pCVar1 != (CWinThread *)0x0) {
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1);
  }
  __ext_CToolSizeGallerySite_ResetGalleryItemInfo((CToolSizeGallerySite *)(lVar2 + 0x8f8),(uint32_t)(uintptr_t)__ext_pCVar1);
  return;
}
// STUBBED: void __thiscall OnDrag(CEraserTool * this, CImgWnd * param_1, _mti * param_2)
// address 1400233d0
void param_2_75(...) { }
// void __thiscall OnMove(CEraserTool * this, CImgWnd * param_1, _mti * param_2)
// address 140023a50
void param_2_76(CEraserTool * p0, CImgWnd * p1, uint8_t * p2) {
  uint32_t uVar1;
  uint32_t uVar2;
  
  uVar2 = __ext_crLeft;
  uVar1 = __ext_crRight;
  __ext_g_bCustomBrush = 0;
  __ext_crLeft = __ext_crRight;
  __ext_CImgTool_OnMove((CImgTool *)p0,p1,p2);
  __ext_crLeft = uVar2;
  __ext_crRight = uVar1;
  return;
}
// void __thiscall OnEndDrag(CEraserTool * this, CImgWnd * param_1, _mti * param_2)
// address 140023aa0
void param_2_77(CEraserTool * p0, CImgWnd * p1, uint8_t * p2) {
  __ext__c_undoRect = __ext__c_undoRect - (*(uint32_t *)(p0 + 0x38) >> 1);
  __ext_DAT_1400ddc44 = __ext_DAT_1400ddc44 - (*(uint32_t *)(p0 + 0x38) >> 1);
  __ext_DAT_1400ddc48 = __ext_DAT_1400ddc48 + (*(int *)(p0 + 0x38) + 1U >> 1);
  __ext_DAT_1400ddc4c = __ext_DAT_1400ddc4c + (*(int *)(p0 + 0x38) + 1U >> 1);
  __ext_CImgWnd_FinishUndo(p1,__mk_addr_of(__ext_CFreehandTool_c_undoRect));
  __ext_NarratorBridge_Announce(0xe889);
  __ext_CImgTool_c_bDragging = 0;
  if (*(int *)(p0 + 0x10) != 0) {
    __ext_DirtyImg(*(IMG **)(p1 + 0x90));
  }
  return;
}
// STUBBED: void __thiscall OnShowDragger(CEraserTool * this, CImgWnd * param_1, int param_2)
// address 140023b30
void param_2_78(...) { }
// uint __thiscall GetCursorID(CEraserTool * this)
// address 140023ce0
uint32_t self_156(CEraserTool * p0) {
  CImgWnd *__ext_this_00;
  uint8_t __ext_BVar1;
  uint32_t uVar2;
  CWinThread *__ext_pCVar3;
  CFrameWnd *__ext_this_01;
  CView *__ext_pCVar4;
  POINT __ext_pt;
  tagPOINT *__ext_ptVar5;
  uint8_t __ext_auStack_58 [32];
  tagPOINT local_38;
  uint32_t local_30 [4];
  tagRECT local_20;
  uint64_t local_10;
  
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  __ext_GetCursorPos(&local_38);
  __ext_pCVar3 = AfxGetThread();
  __ext_this_01 = (CFrameWnd *)0x0;
  if (__ext_pCVar3 != (CWinThread *)0x0) {
    __ext_this_01 = (CFrameWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3);
  }
  __ext_pCVar4 = __ext_CFrameWnd_GetActiveView(__ext_this_01);
  __ext_this_00 = *(CImgWnd **)(__ext_pCVar4 + 0x90);
  ScreenToClient(*(void * *)(__ext_this_00 + 0x40),&local_38);
  GetClientRect(*(void * *)(__ext_this_00 + 0x40),&local_20);
  __ext_pt.y = local_38.y;
  __ext_pt.x = local_38.x;
  __ext_BVar1 = PtInRect(&local_20,__ext_pt);
  if (__ext_BVar1 == 0) {
    local_30[0] = 0x60;
    local_30[1] = 0x90;
    local_30[2] = 0x2433;
    local_30[3] = 0x2434;
    uVar2 = __ext_GetNearestDPIIndex(local_30,__ext_pt.x);
    uVar2 = (uint32_t)(uint16_t)local_30[(uint64_t)uVar2 + 2];
  }
  else {
    __ext_ptVar5 = &local_38;
    __ext_CImgWnd_ClientToImage(__ext_this_00,(CPoint *)__ext_ptVar5);
    if ((*(int *)(*(int64_t *)(__ext_this_00 + 0x90) + 0x58) < local_38.x) ||
       (*(int *)(*(int64_t *)(__ext_this_00 + 0x90) + 0x5c) < local_38.y)) {
      local_30[2] = 0x60;
      local_30[3] = 0x90;
      local_30[0] = 0x2433;
      local_30[1] = 0x2434;
      uVar2 = __ext_GetNearestDPIIndex(local_30 + 2,(uint32_t)(uintptr_t)__ext_ptVar5);
      uVar2 = (uint32_t)(uint16_t)local_30[uVar2];
    }
    else {
      uVar2 = *(uint32_t *)(p0 + 0x40);
    }
  }
  return uVar2;
}
// STUBBED: undefined __thiscall CAirBrushTool(CAirBrushTool * this)
// address 140023e34
CAirBrushTool * self_157(...) { return {}; }
// void __thiscall OnActivate(CAirBrushTool * this, int param_1)
// address 140024070
void param_1_150(CAirBrushTool * p0, int p1) {
  CWinThread *__ext_pCVar1;
  int64_t lVar2;
  
  lVar2 = 0;
  if (p1 == 0) {
    __ext_CImgTool_OnActivate((CImgTool *)p0,0);
    if (((__ext_DAT_1400df00e != '\0') && (__ext_DAT_1400df010 != '\0')) && (__ext_DAT_1400dea88 != 0)) {
      UnregisterTouchWindow(*(void * *)(__ext_CImgWnd_c_pImgWndCur + 0x40));
      __ext_DAT_1400df010 = '\0';
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400dea88,1);
    }
  }
  else {
    if (((__ext_DAT_1400df00e != '\0') && (__ext_DAT_1400df010 == '\0')) && (__ext_DAT_1400dea88 != 0)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400dea88,0);
      RegisterTouchWindow(*(void * *)(__ext_CImgWnd_c_pImgWndCur + 0x40),0);
      __ext_DAT_1400df010 = '\x01';
    }
    __ext_CImgTool_OnActivate((CImgTool *)p0,p1);
  }
  __ext_pCVar1 = AfxGetThread();
  if (__ext_pCVar1 != (CWinThread *)0x0) {
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1);
  }
  __ext_CToolSizeGallerySite_ResetGalleryItemInfo((CToolSizeGallerySite *)(lVar2 + 0x8f8),(uint32_t)(uintptr_t)__ext_pCVar1);
  return;
}
// void __thiscall OnStartDrag(CAirBrushTool * this, CImgWnd * param_1, _mti * param_2)
// address 140024190
void param_2_79(CAirBrushTool * p0, CImgWnd * p1, uint8_t * p2) {
  SetTimer(*(void * *)(p1 + 0x40),1,0,(TIMERPROC)0x0);
  __ext_CFreehandTool_OnStartDrag((CFreehandTool *)p0,p1,p2);
  return;
}
// void __thiscall OnDrag(CAirBrushTool * this, CImgWnd * param_1, _mti * param_2)
// address 1400241f0
void param_2_80(CAirBrushTool * p0, CImgWnd * p1, uint8_t * p2) {
  CPoint *__ext_pCVar1;
  uint64_t uVar2;
  int iVar3;
  int iVar4;
  uint8_t __ext_BVar5;
  uint32_t uVar6;
  int iVar7;
  uint8_t __ext_auStackY_a8 [32];
  int local_70;
  int __ext_iStack_6c;
  RECT local_58;
  uint64_t local_48;
  
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_a8;
  __ext_pCVar1 = (CPoint *)(p2 + 0x10);
  __ext_fDraggingBrush = 0;
  uVar6 = *(int *)(p0 + 0x38) + 1U & 0xfffffffe;
  if ((int)uVar6 < 4) {
    uVar6 = 4;
  }
  iVar3 = (int)uVar6 / 2;
  local_58.left = *(int32_t *)__ext_pCVar1;
  local_58.top = *(int32_t *)(p2 + 0x14);
  iVar7 = *(int *)(p2 + 0x20);
  *(int *)(p0 + 0x70) = iVar7;
  local_58.right = local_58.left;
  local_58.bottom = local_58.top;
  __ext_CImgTool_SetupPenBrush
            ((CImgTool *)p0,*(uint8_t **)(*(int64_t *)(p1 + 0x90) + 0x18),
             (uint32_t)(*(int *)(p2 + 0x18) == 0),1,iVar7);
  iVar7 = 0;
  do {
    do {
      uVar2 = *(uint64_t *)__ext_pCVar1;
      iVar4 = __ext_rand();
      local_70 = (int)uVar2;
      local_70 = local_70 + (iVar4 % (int)(uVar6 + 1) - iVar3);
      iVar4 = __ext_rand();
      __ext_iStack_6c = (int)((uint64_t)uVar2 >> 0x20);
      __ext_iStack_6c = __ext_iStack_6c + (iVar4 % (int)(uVar6 + 1) - iVar3);
    } while (iVar3 * iVar3 <
             (local_70 - *(int *)__ext_pCVar1) * (local_70 - *(int *)__ext_pCVar1) +
             (__ext_iStack_6c - *(int *)(p2 + 0x14)) * (__ext_iStack_6c - *(int *)(p2 + 0x14)));
    PatBlt(*(void * *)(*(int64_t *)(p1 + 0x90) + 0x18),local_70,__ext_iStack_6c,1,1,0xf00021);
    if (local_70 < local_58.left) {
      local_58.left = local_70;
    }
    else if (local_58.right < local_70 + 1) {
      local_58.right = local_70 + 1;
    }
    if (__ext_iStack_6c < local_58.top) {
      local_58.top = __ext_iStack_6c;
    }
    else if (local_58.bottom < __ext_iStack_6c + 1) {
      local_58.bottom = __ext_iStack_6c + 1;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 10);
  __ext_CImgTool_SetupPenBrush
            ((CImgTool *)p0,*(uint8_t **)(*(int64_t *)(p1 + 0x90) + 0x18),
             (uint32_t)(*(int *)(p2 + 0x18) == 0),0,*(int *)(p0 + 0x70));
  UnionRect((LPRECT)__mk_addr_of(__ext_CFreehandTool_c_undoRect),(RECT *)__mk_addr_of(__ext_CFreehandTool_c_undoRect),&local_58);
  __ext_InvalImgRect(*(IMG **)(p1 + 0x90),(CRect *)&local_58);
  if (__ext_hRubberDC != (uint8_t *)0x0) {
    __ext_CommitImgRect(*(IMG **)(p1 + 0x90),(CRect *)&local_58);
  }
  __ext_BVar5 = IsWindow(*(void * *)(__ext_g_pStatBarWnd + 0x40));
  if (__ext_BVar5 != 0) {
    __ext_SetStatusBarPosition(__ext_pCVar1);
  }
  return;
}
// void __thiscall OnEndDrag(CAirBrushTool * this, CImgWnd * param_1, _mti * param_2)
// address 140024430
void param_2_81(CAirBrushTool * p0, CImgWnd * p1, uint8_t * p2) {
  void * __ext_hWnd;
  
  __ext_hWnd = (void *)0x0;
  if (p1 != (CImgWnd *)0x0) {
    __ext_hWnd = *(void * *)(p1 + 0x40);
  }
  KillTimer(__ext_hWnd,1);
  __ext_CFreehandTool_OnEndDrag((CFreehandTool *)p0,p1,p2);
  return;
}
// void __thiscall OnTimer(CAirBrushTool * this, CImgWnd * param_1, _mti * param_2)
// address 140024490
void param_2_82(CAirBrushTool * p0, CImgWnd * p1, uint8_t * p2) {
  *(uint32_t *)(p2 + 0x20) = *(uint32_t *)(p0 + 0x70);
  __ext_OnDrag(p0,p1,p2);
  return;
}
// void __thiscall OnCancel(CAirBrushTool * this, CImgWnd * param_1)
// address 1400244b0
void param_1_151(CAirBrushTool * p0, CImgWnd * p1) {
  void * __ext_hWnd;
  
  if (p1 == (CImgWnd *)0x0) {
    __ext_hWnd = (void *)0x0;
  }
  else {
    __ext_hWnd = *(void * *)(p1 + 0x40);
  }
  KillTimer(__ext_hWnd,1);
  __ext_CImgTool_c_bDragging = 0;
  return;
}
// void __thiscall OnActivate(CPickColorTool * this, int param_1)
// address 1400244f0
void param_1_152(CPickColorTool * p0, int p1) {
  uint32_t __ext_DVar1;
  
  __ext_DVar1 = GetSysColor(0xf);
  *(uint32_t *)(p0 + 0x50) = __ext_DVar1;
  __ext_CImgTool_OnActivate((CImgTool *)p0,p1);
  return;
}
// void __thiscall OnStartDrag(CPickColorTool * this, CImgWnd * param_1, _mti * param_2)
// address 140024530
void param_2_83(CPickColorTool * p0, CImgWnd * p1, uint8_t * p2) {
  __ext_TraceDrawStart(*(uint32_t *)(__ext_CImgTool_c_pCurrentImgTool + 0x44));
  __ext_CImgTool_c_bDragging = 1;
  __ext_OnDrag(p0,p1,p2);
  return;
}
// void __thiscall OnDrag(CPickColorTool * this, CImgWnd * param_1, _mti * param_2)
// address 140024590
void param_2_84(CPickColorTool * p0, CImgWnd * p1, uint8_t * p2) {
  uint32_t __ext_CVar1;
  uint32_t uVar2;
  
  __ext_CVar1 = GetPixel(*(void * *)(*(int64_t *)(p1 + 0x90) + 0x18),*(int *)(p2 + 0x10),
                   *(int *)(p2 + 0x14));
  uVar2 = __ext_CVar1 >> 0x10 & 0xff;
  if (__ext_DAT_1400deb94 != 0) {
    uVar2 = uVar2 | 0x200;
  }
  *(uint32_t *)(p0 + 0x50) = __ext_CVar1 & 0xffff | uVar2 << 0x10;
  return;
}
// void __thiscall OnEndDrag(CPickColorTool * this, CImgWnd * param_1, _mti * param_2)
// address 140024600
void param_2_85(CPickColorTool * p0, CImgWnd * p1, uint8_t * p2) {
  uint32_t __ext_DVar1;
  
  if (*(int *)(p2 + 0x18) == 0) {
    __ext_SetEraseColor(*(uint32_t *)(p0 + 0x50));
  }
  else {
    __ext_SetDrawColor(*(uint32_t *)(p0 + 0x50));
  }
  __ext_DVar1 = GetSysColor(0xf);
  *(uint32_t *)(p0 + 0x50) = __ext_DVar1;
  __ext_NarratorBridge_Announce(0xe88d);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_CImgTool_c_bDragging = 0;
  if (*(int *)(p0 + 0x10) != 0) {
    __ext_DirtyImg(*(IMG **)(p1 + 0x90));
  }
  return;
}
// void __thiscall OnCancel(CPickColorTool * this, CImgWnd * param_1)
// address 140024690
void param_1_153(CPickColorTool * p0, CImgWnd * p1) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_CImgTool_c_bDragging = 0;
  return;
}
// STUBBED: void __thiscall OnStartDrag(CFloodTool * this, CImgWnd * param_1, _mti * param_2)
// address 1400246c0
void param_2_86(...) { }
// void __thiscall OnEndDrag(CFloodTool * this, CImgWnd * param_1, _mti * param_2)
// address 140024940
void param_2_87(CFloodTool * p0, CImgWnd * p1, uint8_t * p2) {
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = *(uint32_t *)(*(int64_t *)(p1 + 0x90) + 0x58);
  local_c = *(uint32_t *)(*(int64_t *)(p1 + 0x90) + 0x5c);
  __ext_CImgWnd_FinishUndo(p1,(CRect *)&local_18);
  __ext_CImgTool_c_bDragging = 0;
  if (*(int *)(p0 + 0x10) != 0) {
    __ext_DirtyImg(*(IMG **)(p1 + 0x90));
  }
  return;
}
// bool __thiscall Update(CDrawShapeOperation * this, CAddPointModifier * param_1)
// address 1400249b0
uint8_t param_1_154(CDrawShapeOperation * p0, CAddPointModifier * p1) {
  return true;
}
// CRect __thiscall GetSelectionArea(CSelectTool * this)
// address 1400249c0
void self_158(CSelectTool * p0) {
  uint64_t uVar1;
  uint64_t *__ext_in_RDX;
  
  uVar1 = __ext__DAT_1400dd980;
  *__ext_in_RDX = __ext_DAT_1400dd978;
  __ext_in_RDX[1] = uVar1;
  return;
}
// STUBBED: void __thiscall InvertSelectRect(CSelectTool * this, CImgWnd * param_1)
// address 1400249d8
void param_1_155(...) { }
// void __thiscall OnShowDragger(CSelectTool * this, CImgWnd * param_1, int param_2)
// address 140024bd0
void param_2_88(CSelectTool * p0, CImgWnd * p1, int p2) {
  if (p2 == 0) {
    __ext_InvertSelectRect(p0,p1);
    SetRect((LPRECT)__mk_addr_of(__ext_c_selectRect),0,0,0,0);
  }
  return;
}
// void __thiscall OnActivate(CSelectTool * this, int param_1)
// address 140024c10
void param_1_156(CSelectTool * p0, int p1) {
  IMG *__ext_this_00;
  
  if (p1 == 0) {
    if (__ext_DAT_1400dd970 != (IMG *)0x0) {
      if (__ext_DAT_1400dd930 == 0) {
        __ext_CommitSelection(1);
      }
      __ext_this_00 = __ext_DAT_1400dd970;
      __ext_InvalImgRect(__ext_DAT_1400dd970,(CRect *)0x0);
      __ext_DAT_1400dd970 = (IMG *)0x0;
      if (__ext_DAT_1400dd998 != 0) {
        __ext_CImgBrush_FreeTransparentBitmap((CImgBrush *)__ext_this_00);
      }
    }
    __ext_CStatBar_ClearSize(__ext_g_pStatBarWnd);
  }
  __ext_CImgTool_OnActivate((CImgTool *)p0,p1);
  return;
}
// void __thiscall OnStartDrag(CSelectTool * this, CImgWnd * param_1, _mti * param_2)
// address 140024c90
void param_2_89(CSelectTool * p0, CImgWnd * p1, uint8_t * p2) {
  TraceSelectStart();
  __ext_NarratorBridge_Announce(0xe88b);
  __ext_CImgTool_c_bDragging = 1;
  __ext_CommitSelection(1);
  __ext_CStatBar_ClearSize(__ext_g_pStatBarWnd);
  __ext_CImgWnd_EraseTracker(p1);
  __ext_DAT_1400dd940 = 1;
  return;
}
// void __thiscall OnDrag(CSelectTool * this, CImgWnd * param_1, _mti * param_2)
// address 140024cf0
void param_2_90(CSelectTool * p0, CImgWnd * p1, uint8_t * p2) {
  int iVar1;
  int64_t lVar2;
  uint8_t __ext_BVar3;
  int iVar4;
  RECT *__ext_lprc1;
  int iVar5;
  uint8_t __ext_auStack_48 [32];
  int local_28;
  int local_24;
  RECT local_20;
  uint64_t local_10;
  
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  iVar5 = *(int *)p2;
  iVar1 = *(int *)(p2 + 4);
  iVar4 = *(int *)(p2 + 0x10);
  local_20.left = iVar5;
  if (*(int *)(p2 + 0x10) < iVar5) {
    local_20.left = *(int32_t *)(p2 + 0x10);
    iVar4 = iVar5;
  }
  local_20.top = iVar1;
  iVar5 = *(int *)(p2 + 0x14);
  if (*(int *)(p2 + 0x14) < iVar1) {
    local_20.top = *(int32_t *)(p2 + 0x14);
    iVar5 = iVar1;
  }
  if (local_20.left < 0) {
    local_20.left = 0;
  }
  if (local_20.top < 0) {
    local_20.top = 0;
  }
  lVar2 = *(int64_t *)(p1 + 0x90);
  local_20.right = iVar4 + 1;
  if (*(int *)(lVar2 + 0x58) < iVar4 + 1) {
    local_20.right = *(int *)(lVar2 + 0x58);
  }
  __ext_lprc1 = &local_20;
  local_20.bottom = iVar5 + 1;
  if (*(int *)(lVar2 + 0x5c) < iVar5 + 1) {
    local_20.bottom = *(int *)(lVar2 + 0x5c);
  }
  __ext_BVar3 = EqualRect(__ext_lprc1,(RECT *)__mk_addr_of(__ext_c_selectRect));
  if (__ext_BVar3 == 0) {
    __ext_InvertSelectRect((CSelectTool *)__ext_lprc1,p1);
    __ext__c_selectRect = CONCAT44(local_20.top,local_20.left);
    __ext__DAT_1400ddc58 = CONCAT44(local_20.bottom,local_20.right);
    __ext_InvertSelectRect((CSelectTool *)__ext_lprc1,p1);
  }
  __ext_BVar3 = IsWindow(*(void * *)(__ext_g_pStatBarWnd + 0x40));
  if (__ext_BVar3 != 0) {
    __ext_SetStatusBarPosition((CPoint *)p2);
  }
  local_28 = __ext_DAT_1400ddc58 - __ext__c_selectRect;
  local_24 = __ext_DAT_1400ddc5c - __ext_c_selectRect_4;
  __ext_SetStatusBarSize((CSize *)&local_28);
  return;
}
// void __thiscall OnEndDrag(CSelectTool * this, CImgWnd * param_1, _mti * param_2)
// address 140024e30
void param_2_91(CSelectTool * p0, CImgWnd * p1, uint8_t * p2) {
  int64_t lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint64_t local_res8;
  int local_18;
  int __ext_iStack_14;
  int __ext_iStack_10;
  int __ext_iStack_c;
  
  __ext_InvertSelectRect(p0,p1);
  SetRect((LPRECT)__mk_addr_of(__ext_c_selectRect),0,0,0,0);
  __ext_DAT_1400dd940 = 0;
  local_18 = *(int *)p2;
  if (*(int *)(p2 + 0x10) < local_18) {
    iVar4 = local_18;
    local_18 = *(int *)(p2 + 0x10);
  }
  else {
    iVar4 = *(int *)(p2 + 0x10);
  }
  __ext_iStack_14 = *(int *)(p2 + 4);
  if (*(int *)(p2 + 0x14) < __ext_iStack_14) {
    iVar3 = __ext_iStack_14;
    __ext_iStack_14 = *(int *)(p2 + 0x14);
  }
  else {
    iVar3 = *(int *)(p2 + 0x14);
  }
  lVar1 = *(int64_t *)(p1 + 0x90);
  if (local_18 < 0) {
    local_18 = 0;
  }
  if (__ext_iStack_14 < 0) {
    __ext_iStack_14 = 0;
  }
  iVar2 = *(int *)(lVar1 + 0x58) + -1;
  if (iVar2 < iVar4) {
    iVar4 = iVar2;
  }
  iVar2 = *(int *)(lVar1 + 0x5c) + -1;
  if (iVar2 < iVar3) {
    iVar3 = iVar2;
  }
  if ((iVar4 == local_18) || (iVar3 == __ext_iStack_14)) {
    __ext_DAT_1400dd988 = 0;
    __ext__DAT_1400dd944 = 0;
    __ext_g_bCustomBrush = 0;
    __ext_wCombineMode = 0;
    __ext_InvalImgRect(*(IMG **)(p1 + 0x90),(CRect *)0x0);
    __ext_DAT_1400dd970 = 0;
  }
  else {
    __ext_iStack_10 = iVar4 + 1;
    __ext_iStack_c = iVar3 + 1;
    __ext_CImgWnd_MakeBrush(p1,*(uint64_t *)(lVar1 + 0x18),&local_18);
  }
  __ext_CImgTool_c_bDragging = 0;
  if (*(int *)(p0 + 0x10) != 0) {
    __ext_DirtyImg(*(IMG **)(p1 + 0x90));
  }
  __ext_NarratorBridge_Announce(0xe88c);
  if ((*(int *)(p2 + 0x1c) != 0) && (*(int *)(p2 + 0x18) == 0)) {
    local_res8 = *(uint64_t *)(p2 + 0x10);
    __ext_CImgWnd_ShowContextMenu(p1,(CPoint *)&local_res8);
  }
  return;
}
// void __thiscall OnCancel(CSelectTool * this, CImgWnd * param_1)
// address 140024fa0
void param_1_157(CSelectTool * p0, CImgWnd * p1) {
  CWnd *__ext_pCVar1;
  
  if (__ext_DAT_1400dd940 == 0) {
    p0 = (CSelectTool *)GetCapture();
    __ext_pCVar1 = __ext_CWnd_FromHandle((uint8_t *)p0);
    if (__ext_pCVar1 != (CWnd *)p1) {
      __ext_CommitSelection(1);
      __ext_DAT_1400dd988 = 0;
      __ext__DAT_1400dd944 = 0;
      __ext_g_bCustomBrush = 0;
      __ext_wCombineMode = 0;
      if (__ext_DAT_1400dd970 == 0) {
        __ext_wCombineMode = 0;
        __ext__DAT_1400dd944 = 0;
        __ext_DAT_1400dd988 = 0;
        __ext_g_bCustomBrush = 0;
        __ext_CImgTool_c_bDragging = 0;
        return;
      }
      __ext_CImgWnd_EraseTracker(p1);
      __ext_DAT_1400dd970 = 0;
      __ext_CImgTool_c_bDragging = 0;
      return;
    }
    if (__ext_DAT_1400dd940 == 0) {
      p0 = (CSelectTool *)GetCapture();
      __ext_pCVar1 = __ext_CWnd_FromHandle((uint8_t *)p0);
      if (__ext_pCVar1 == (CWnd *)p1) {
        HideBrush();
        if ((__ext_DAT_1400dd944 == 0) && (__ext_DAT_1400dd948 == 0)) {
          if (__ext_g_bCustomBrush == 0) {
            if (__ext_DAT_1400dd970 != 0) {
              __ext_CommitSelection(1);
            }
            p0 = *(CSelectTool **)(p1 + 0x90);
            __ext_InvalImgRect((IMG *)p0,(CRect *)0x0);
          }
          else {
            __ext_DAT_1400dd988 = 0;
            __ext_g_bCustomBrush = 0;
            __ext_wCombineMode = 0;
          }
        }
      }
    }
  }
  __ext_InvertSelectRect(p0,p1);
  SetRect((LPRECT)__mk_addr_of(__ext_c_selectRect),0,0,0,0);
  __ext_DAT_1400dd988 = 0;
  __ext_DAT_1400dd970 = 0;
  __ext__DAT_1400dd944 = 0;
  __ext_DAT_1400dd940 = 0;
  __ext_g_bCustomBrush = 0;
  __ext_InvalImgRect(*(IMG **)(p1 + 0x90),(CRect *)0x0);
  __ext_CImgTool_c_bDragging = 0;
  return;
}
// int __thiscall IsToolModal(CFreehandSelectTool * this)
// address 140025110
int self_159(CFreehandSelectTool * p0) {
  int iVar1;
  
  iVar1 = 0;
  if ((((__ext_DAT_1400dd970 != 0) || (__ext_CImgTool_c_bDragging != 0)) || (*(int *)(p0 + 0x24) != 0)) ||
     (*(int *)(p0 + 0x18) != 0)) {
    iVar1 = 1;
  }
  return iVar1;
}
// uint __thiscall GetCursorID(CSelectTool * this)
// address 140025140
uint32_t self_160(CSelectTool * p0) {
  int iVar1;
  uint8_t __ext_BVar2;
  uint32_t uVar3;
  void * __ext_pHVar4;
  CWnd *__ext_this_00;
  POINT local_res10;
  uint32_t local_res18 [4];
  
  __ext_GetCursorPos(&local_res10);
  __ext_pHVar4 = WindowFromPoint(local_res10);
  __ext_this_00 = __ext_CWnd_FromHandle(__ext_pHVar4);
  if ((((__ext_this_00 != (CWnd *)0x0) &&
       (iVar1 = __ext_CObject_IsKindOf((CObject *)__ext_this_00,(CRuntimeClass *)__mk_addr_of(__ext_CImgWnd_classCImgWnd)),
       iVar1 != 0)) && (*(IMG **)(__ext_this_00 + 0x90) == __ext_pImgCur)) && (__ext_DAT_1400dd970 != 0)) {
    ScreenToClient(*(void * *)(__ext_this_00 + 0x40),&local_res10);
    __ext_CImgWnd_ClientToImage((CImgWnd *)__ext_this_00,(CPoint *)&local_res10);
    __ext_BVar2 = PtInRect((RECT *)__mk_addr_of(__ext_DAT_1400dd978),local_res10);
    if (__ext_BVar2 != 0) {
      local_res18[0] = 0x60;
      local_res18[1] = 0x90;
      local_res18[2] = 0x242f;
      local_res18[3] = 0x2430;
      uVar3 = __ext_GetNearestDPIIndex(local_res18,local_res10.x);
      return local_res18[(uint64_t)uVar3 + 2];
    }
  }
  return *(uint32_t *)(p0 + 0x40);
}
// bool __thiscall GetContextMenuDefaultPosition(CFreehandSelectTool * this, CPoint * param_1)
// address 140025250
uint8_t param_1_158(CFreehandSelectTool * p0, CPoint * p1) {
  *(uint64_t *)p1 = __ext_DAT_1400dd978;
  return true;
}
// void __thiscall Select(CSelectTool * this)
// address 140025270
void self_161(CSelectTool * p0) {
  CWinThread *__ext_pCVar1;
  CObject *__ext_pCVar2;
  
  __ext_pCVar1 = AfxGetThread();
  __ext_pCVar2 = (CObject *)0x0;
  if (__ext_pCVar1 != (CWinThread *)0x0) {
    __ext_pCVar2 = (CObject *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_pCVar2 = AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_CPBFrame_classCPBFrame),__ext_pCVar2);
  if (*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) != 0x259) {
    __ext_CPBFrame_SetLastSelectTool((CPBFrame *)__ext_pCVar2,0x259);
  }
  __ext_CImgTool_Select((CImgTool *)p0);
  return;
}
// void __thiscall OnActivate(CZoomTool * this, int param_1)
// address 1400252f0
void param_1_159(CZoomTool * p0, int p1) {
  if (p1 == 0) {
    __ext_InvertZoomRect(p0);
    SetRect((LPRECT)__mk_addr_of(__ext_c_zoomRect),0,0,0,0);
  }
  __ext_CImgTool_OnActivate((CImgTool *)p0,p1);
  return;
}
// void __thiscall OnLeave(CZoomTool * this, CImgWnd * param_1, _mti * param_2)
// address 140025350
void param_2_92(CZoomTool * p0, CImgWnd * p1, uint8_t * p2) {
  __ext_InvertZoomRect(p0);
  SetRect((LPRECT)__mk_addr_of(__ext_c_zoomRect),0,0,0,0);
  return;
}
// void __thiscall OnShowDragger(CZoomTool * this, CImgWnd * param_1, int param_2)
// address 140025390
void param_2_93(CZoomTool * p0, CImgWnd * p1, int p2) {
  if (__ext_c_pImgWnd == p1) {
    __ext_InvertZoomRect(p0);
    return;
  }
  __ext_c_pImgWnd = p1;
  SetRect((LPRECT)__mk_addr_of(__ext_c_zoomRect),0,0,0,0);
  return;
}
// STUBBED: void __thiscall InvertZoomRect(CZoomTool * this)
// address 1400253dc
void self_162(...) { }
// STUBBED: void __thiscall OnMove(CZoomTool * this, CImgWnd * param_1, _mti * param_2)
// address 1400254e0
void param_2_94(...) { }
// void __thiscall OnStartDrag(CZoomTool * this, CImgWnd * param_1, _mti * param_2)
// address 1400256a0
void param_2_95(CZoomTool * p0, CImgWnd * p1, uint8_t * p2) {
  uint8_t bVar1;
  
  __ext_CImgTool_c_bDragging = 1;
  __ext_c_pImgWnd = p1;
  __ext_InvertZoomRect(p0);
  if (*(int *)(p2 + 0x18) == 0) {
    __ext_CImgWnd_ZoomOut(p1);
  }
  else {
    bVar1 = __ext_CImgWnd_ZoomIn(p1);
    if (bVar1) {
      __ext_CImgWnd_SetScroll(p1,-1 - __ext__c_zoomRect,-1 - __ext__DAT_1400ddc64);
    }
  }
  SetRect((LPRECT)__mk_addr_of(__ext_c_zoomRect),0,0,0,0);
  return;
}
// void __thiscall OnCancel(CZoomTool * this, CImgWnd * param_1)
// address 140025730
void param_1_160(CZoomTool * p0, CImgWnd * p1) {
  __ext_InvertZoomRect(p0);
  SetRect((LPRECT)__mk_addr_of(__ext_c_zoomRect),0,0,0,0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_CImgTool_c_bDragging = 0;
  return;
}
// bool __thiscall SelectionIsActive(CAbstractSelectionTool * this)
// address 140025790
uint8_t self_163(CAbstractSelectionTool * p0) {
  return __ext_DAT_1400dd970 != 0;
}
// void __thiscall CycleSelectionControlPoints(CAbstractSelectionTool * this, bool param_1)
// address 1400257a4
void param_1_161(CAbstractSelectionTool * p0, uint8_t p1) {
  STATE __ext_SVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  CDragger *__ext_pCVar6;
  void * __ext_pHVar7;
  CAbstractSelectionTool *__ext_this_00;
  CImgWnd *__ext_this_01;
  int iVar8;
  uint8_t __ext_auStack_88 [32];
  uint64_t local_68;
  uint64_t local_60;
  int local_58;
  int __ext_iStack_54;
  int local_50;
  int __ext_iStack_4c;
  uint64_t local_48;
  uint64_t __ext_uStack_40;
  uint64_t local_38;
  uint64_t __ext_uStack_30;
  uint64_t local_28;
  uint64_t local_20;
  
  local_20 = __ext___security_cookie ^ (uint64_t)__ext_auStack_88;
  __ext_pCVar6 = (CDragger *)0x0;
  if (p1) {
    iVar8 = *(int *)(p0 + 0x50) + -1;
    if (iVar8 < 0) {
      iVar8 = 8;
    }
  }
  else {
    iVar8 = (*(int *)(p0 + 0x50) + 1) % 9;
  }
  *(int *)(p0 + 0x50) = iVar8;
  local_48 = __ext____xmm_00000008000000030000000700000002;
  __ext_uStack_40 = __ext__UNK_1400b0698;
  local_28 = 4;
  local_38 = __ext____xmm_00000009000000060000000a00000005;
  __ext_uStack_30 = __ext__UNK_1400b06a8;
  __ext_SVar1 = *(STATE *)((int64_t)&local_48 + (int64_t)iVar8 * 4);
  SetCursor(*(HCURSOR *)(__mk_addr_of(__ext_PTR_DAT_1400a8ae0))[(int)__ext_SVar1]);
  local_68 = 0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_58);
  iVar2 = *(int *)(p0 + 0x50);
  iVar4 = (local_50 + local_58) / 2;
  iVar5 = (__ext_iStack_4c + __ext_iStack_54) / 2;
  local_60 = (uint64_t)(uintptr_t)((CDragger *)CONCAT44(iVar5,iVar4));
  if (iVar2 == 0) {
    local_68 = local_60;
  }
  else if (iVar2 == 1) {
    local_68 = CONCAT44(__ext_iStack_54,local_58);
  }
  else if (iVar2 == 2) {
    local_68 = CONCAT44(__ext_iStack_54,iVar4);
  }
  else if (iVar2 == 3) {
    local_68 = CONCAT44(__ext_iStack_54,local_50);
  }
  else {
    if (iVar2 == 4) {
      local_58 = local_50;
    }
    else {
      if (iVar2 == 5) {
        local_68 = CONCAT44(__ext_iStack_4c,local_50);
        goto LAB_14002590a;
      }
      if (iVar2 == 6) {
        local_68 = CONCAT44(__ext_iStack_4c,iVar4);
        goto LAB_14002590a;
      }
      if (iVar2 == 7) {
        local_68 = CONCAT44(__ext_iStack_4c,local_58);
        goto LAB_14002590a;
      }
      if (iVar2 != 8) goto LAB_14002590a;
    }
    local_68 = CONCAT44(iVar5,local_58);
  }
LAB_14002590a:
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_CImgWnd_c_pImgWndCur + 0x88,&local_68);
  __ext_this_00 = p0;
  cVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (cVar3 != '\0') {
    if (__ext_CImgWnd_c_pResizeDragger != (CDragger *)0x0) {
      __ext_CImgWnd_EndResizeOperation((CImgWnd *)__ext_this_00);
    }
    if (iVar8 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_58);
      __ext_this_01 = __ext_CImgWnd_c_pImgWndCur;
      __ext_CImgWnd_ImageToClient(__ext_CImgWnd_c_pImgWndCur,(CPoint *)&local_58);
      __ext_CImgWnd_ImageToClient(__ext_this_01,(CPoint *)&local_50);
      local_60 = __ext_operator_new(0x28);
      if (local_60 != 0) {
        __ext_pCVar6 = (CDragger *)
                 __ext_CDragger_CDragger(local_60,(CWnd *)__ext_CImgWnd_c_pImgWndCur,(CRect *)&local_58);
      }
      __ext_CImgWnd_c_dragState = __ext_SVar1;
      __ext_CImgWnd_c_pResizeDragger = __ext_pCVar6;
      __ext_pHVar7 = SetCapture(*(void * *)(__ext_CImgWnd_c_pImgWndCur + 0x40));
      __ext_CWnd_FromHandle(__ext_pHVar7);
    }
  }
  return;
}
// bool __thiscall OnKeyDown(CAbstractSelectionTool * this, uint param_1)
// address 140025a20
uint8_t param_1_162(CAbstractSelectionTool * p0, uint32_t p1) {
  char cVar1;
  int16_t __ext_SVar2;
  
  if ((p1 == 9) && (cVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(), cVar1 != '\0')) {
    __ext_SVar2 = GetAsyncKeyState(0xa0);
    __ext_CycleSelectionControlPoints(p0,__ext_SVar2 != 0);
    return true;
  }
  return false;
}
// STUBBED: bool __thiscall OnDeltaMovement(CAbstractSelectionTool * this, CPoint param_1)
// address 140025a80
uint8_t param_2_96(...) { return {}; }
// STUBBED: noreturn void __cdecl _Xran(void)
// address 140025b8c
void std_vector_Xran(...) { }
// void __thiscall _Insert_n(vector<unsigned_int,std::allocator<unsigned_int>> * this, _Vector_iterator<unsigned_int,std::allocator<unsigned_int>> param_1, __uint64 param_2, uint * param_3)
// address 140025bec
void param_4_21(uint8_t * p0, uint32_t * p1, uint64_t p2, uint32_t * p3) {
  uint32_t uVar1;
  void *__ext_pvVar2;
  int64_t lVar3;
  int64_t lVar4;
  void *__ext__Dst;
  uint64_t uVar5;
  rsize_t __ext__DstSize;
  int64_t lVar6;
  uint32_t *__ext_puVar7;
  rsize_t __ext__DstSize_00;
  uint64_t uVar8;
  bad_alloc local_40 [24];
  
  uVar1 = *p3;
  lVar4 = *(int64_t *)(p0 + 8);
  lVar6 = 0;
  if (lVar4 == 0) {
    uVar5 = 0;
    lVar3 = 0;
  }
  else {
    uVar5 = *(int64_t *)(p0 + 0x18) - lVar4 >> 2;
    lVar3 = *(int64_t *)(p0 + 0x10) - lVar4 >> 2;
  }
  if (lVar3 == 0x3fffffffffffffff) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_vector_Xlen();
  }
  if (lVar4 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = *(int64_t *)(p0 + 0x10) - lVar4 >> 2;
  }
  if (uVar5 < lVar3 + 1U) {
    uVar8 = 0;
    if (uVar5 <= 0x3fffffffffffffff - (uVar5 >> 1)) {
      uVar8 = (uVar5 >> 1) + uVar5;
    }
    if (lVar4 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = *(int64_t *)(p0 + 0x10) - lVar4 >> 2;
    }
    if (uVar8 < lVar3 + 1U) {
      if (lVar4 == 0) {
        lVar4 = 0;
      }
      else {
        lVar4 = *(int64_t *)(p0 + 0x10) - lVar4 >> 2;
      }
      uVar8 = lVar4 + 1;
    }
    if (uVar8 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar8;
      if (0xffffffffffffffff / uVar8 < 4) {
        __ext_bad_alloc_bad_alloc(local_40,(char *)0x0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        _CxxThrowException(local_40,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVbad_alloc_std__));
      }
    }
    __ext__Dst = __ext_operator_new(uVar5 << 2);
    lVar4 = (int64_t)p1 - (int64_t)*(void **)(p0 + 8) >> 2;
    __ext__DstSize_00 = lVar4 * 4;
    if (lVar4 != 0) {
      memmove_s(__ext__Dst,__ext__DstSize_00,*(void **)(p0 + 8),__ext__DstSize_00);
    }
    *(uint32_t *)(__ext__DstSize_00 + (int64_t)__ext__Dst) = uVar1;
    lVar4 = *(int64_t *)(p0 + 0x10) - (int64_t)p1 >> 2;
    if (lVar4 != 0) {
      __ext__DstSize = lVar4 << 2;
      memmove_s((void *)(__ext__DstSize_00 + 4 + (int64_t)__ext__Dst),__ext__DstSize,p1,__ext__DstSize);
    }
    __ext_pvVar2 = *(void **)(p0 + 8);
    if (__ext_pvVar2 != (void *)0x0) {
      lVar6 = *(int64_t *)(p0 + 0x10) - (int64_t)__ext_pvVar2 >> 2;
      __ext_operator_delete(__ext_pvVar2);
    }
    *(void **)(p0 + 0x18) = (void *)((int64_t)__ext__Dst + uVar8 * 4);
    *(void **)(p0 + 0x10) = (void *)((int64_t)__ext__Dst + (lVar6 + 1) * 4);
    *(void **)(p0 + 8) = __ext__Dst;
  }
  else {
    __ext_puVar7 = *(uint32_t **)(p0 + 0x10);
    if ((int64_t)__ext_puVar7 - (int64_t)p1 >> 2 == 0) {
      lVar4 = 1 - ((int64_t)__ext_puVar7 - (int64_t)p1 >> 2);
      if (lVar4 != 0) {
        for (; lVar4 != 0; lVar4 = lVar4 + -1) {
          *__ext_puVar7 = uVar1;
          __ext_puVar7 = __ext_puVar7 + 1;
        }
      }
      __ext_puVar7 = *(uint32_t **)(p0 + 0x10);
      *(uint32_t **)(p0 + 0x10) = __ext_puVar7 + 1;
      uVar5 = (uint64_t)((int64_t)__ext_puVar7 + (3 - (int64_t)p1)) >> 2;
      if (__ext_puVar7 < p1) {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        return;
      }
    }
    else {
      memmove_s(__ext_puVar7,4,__ext_puVar7 + -1,4);
      *(uint32_t **)(p0 + 0x10) = __ext_puVar7 + 1;
      lVar4 = (int64_t)(__ext_puVar7 + -1) - (int64_t)p1 >> 2;
      if (0 < lVar4) {
        memmove_s(__ext_puVar7 + -lVar4,lVar4 * 4,p1,lVar4 * 4);
      }
      uVar5 = (uint64_t)(p1 <= p1 + 1);
      if (p1 + 1 < p1) {
        return;
      }
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      *p1 = uVar1;
      p1 = p1 + 1;
    }
  }
  return;
}
// STUBBED: void __thiscall EnableCursorVisual(CPaintToolManager * this)
// address 140025eb0
void self_164(...) { }
// void __thiscall RefreshCursorVisual(CPaintToolManager * this, bool param_1)
// address 140025f4c
void param_1_163(CPaintToolManager * p0, uint8_t p1) {
  int iVar1;
  int iVar2;
  uint8_t __ext_auStack_48 [32];
  tagPOINT local_28;
  tagRECT local_20;
  uint64_t local_10;
  
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  iVar2 = 0;
  if ((((*(int *)(p0 + 0xdc) == 0) || (*(int64_t *)(p0 + 0x28) == 0)) ||
      (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(), iVar1 == 0)) && (!p1)) {
    return;
  }
  if ((__ext_CImgWnd_c_pImgWndCur != (CImgWnd *)0x0) && (__ext_CImgWnd_c_pResizeDragger == (CDragger *)0x0)) {
    if (*(int64_t *)(p0 + 0x28) != 0) {
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    __ext_GetCursorPos(&local_28);
    ScreenToClient(*(void * *)(__ext_CImgWnd_c_pImgWndCur + 0x40),&local_28);
    __ext_CImgWnd_ClientToImage(__ext_CImgWnd_c_pImgWndCur,(CPoint *)&local_28);
    local_20.left = local_28.x - iVar2;
    local_20.top = local_28.y - iVar2;
    local_20.right = local_28.x + iVar2;
    local_20.bottom = local_28.y + iVar2;
    UnionRect(&local_20,&local_20,(RECT *)(p0 + 0xe0));
    __ext_InvalImgRect(*(IMG **)(__ext_CImgWnd_c_pImgWndCur + 0x90),(CRect *)&local_20);
  }
  return;
}
// CRuntimeClass * __cdecl _GetBaseClass(void)
// address 1400260a0
CRuntimeClass * CTedit_GetBaseClass(void) {
  return (CRuntimeClass *)__ext_classCWnd_exref;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CImgWnd * this)
// address 1400260b0
CRuntimeClass * self_165(CImgWnd * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCImgWnd);
}
// CTedit * __cdecl _GetTextEdit(void)
// address 1400260c0
CTedit * GetTextEdit(void) {
  CObject *self;
  uint8_t *__ext_puVar1;
  int iVar2;
  
  __ext_puVar1 = __ext_CImgTool_c_pCurrentImgTool;
  if ((((*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) == 0x25b) &&
       (__ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0)) &&
      (iVar2 = __ext_CObject_IsKindOf((CObject *)__ext_CImgTool_c_pCurrentImgTool,
                                 (CRuntimeClass *)__mk_addr_of(__ext_CTextTool_classCTextTool)), iVar2 != 0)) &&
     ((self = *(CObject **)(__ext_puVar1 + 0x60), self != (CObject *)0x0 &&
      (iVar2 = __ext_CObject_IsKindOf(self,(CRuntimeClass *)__mk_addr_of(__ext_CTedit_classCTedit)), iVar2 != 0)))) {
    return (CTedit *)self;
  }
  return (CTedit *)0x0;
}
// int __cdecl TextToolProcessed(uint param_1)
// address 14002612c
int param_1_164(uint32_t p0) {
  CTedit *__ext_pCVar1;
  
  __ext_pCVar1 = __ext__GetTextEdit();
  if (__ext_pCVar1 != (CTedit *)0x0) {
    SendMessageW(*(void * *)(__ext_pCVar1 + 0x40),0x111,(uint64_t)p0,0);
  }
  return (int)(__ext_pCVar1 != (CTedit *)0x0);
}
// AFX_MSGMAP * __cdecl _GetBaseMessageMap(void)
// address 140026170
AFX_MSGMAP * CAppletZoomControl_GetBaseMessageMap(void) {
  return (AFX_MSGMAP *)__ext_messageMap_exref;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CImgWnd * this)
// address 140026180
AFX_MSGMAP * self_166(CImgWnd * p0) {
  return __mk_addr_of(__ext_messageMap);
}
// STUBBED: undefined __thiscall CImgWnd(CImgWnd * this, IMG * param_1)
// address 140026190
CImgWnd * param_1_165(...) { return {}; }
// void * __thiscall `scalar_deleting_destructor'(CImgWnd * this, uint param_1)
// address 140026320
void * param_1_166(CImgWnd * p0, uint32_t p1) {
  __ext_undef_call_any(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// STUBBED: void __thiscall ~CImgWnd(CImgWnd * this)
// address 14002636c
void self_167(...) { }
// int __thiscall OnCreate(CImgWnd * this, tagCREATESTRUCTW * param_1)
// address 1400266a0
int param_1_167(CImgWnd * p0, tagCREATESTRUCTW * p1) {
  uint64_t *__ext_puVar1;
  uint16_t __ext_nAtom;
  int32_t __ext_HVar2;
  int64_t __ext__Var3;
  
  __ext_puVar1 = *(uint64_t **)(p0 + 0x90);
  if (__ext_puVar1 != (uint64_t *)0x0) {
    *(uint64_t *)(p0 + 0xa0) = *__ext_puVar1;
    *__ext_puVar1 = (uint64_t)(uintptr_t)(p0);
  }
  __ext__Var3 = __ext_CWnd_Default((CWnd *)p0);
  if ((*(int64_t *)(p0 + 0x40) != 0) && ((int)__ext__Var3 == 0)) {
    __ext_nAtom = GlobalAddAtomW(L"MicrosoftTabletPenServiceProperty");
    if (__ext_nAtom != 0) {
      SetPropW(*(void * *)(p0 + 0x40),(uint16_t *)(uint64_t)__ext_nAtom,(void *)0x10000);
      GlobalDeleteAtom(__ext_nAtom);
    }
  }
  __ext_CString_LoadStringW((CString *)(p0 + 400),0xc3d3);
  __ext_HVar2 = CoCreateInstance((IID *)__mk_addr_of(__ext_CLSID_AccPropServices),(LPUNKNOWN)0x0,1,
                           (IID *)__mk_addr_of(__ext__GUID_6e26e776_04f0_495d_80e4_3330352e3169),
                           (void * *)(p0 + 0x188));
  if (-1 < __ext_HVar2) {
    __ext_UpdateAccessibleName(p0);
    __ext_UpdateAccessibleDescription(p0);
    __ext_AnnotateHelpText(p0);
  }
  return (int)__ext__Var3;
}
// void __thiscall UpdateAccessibleName(CImgWnd * this)
// address 1400267b0
void self_168(CImgWnd * p0) {
  int iVar1;
  uint16_t *__ext_puVar2;
  CString local_res8 [8];
  uint16_t *local_res10;
  uint64_t local_res18;
  uint64_t local_res20;
  uint32_t local_28;
  uint32_t __ext_uStack_24;
  uint32_t __ext_uStack_20;
  uint32_t __ext_uStack_1c;
  
  if (*(int64_t *)(p0 + 0x188) != 0) {
    __ext_CString_CString(local_res8);
    iVar1 = __ext_CString_LoadStringW(local_res8,*(uint32_t *)(__ext_CImgTool_c_pCurrentImgTool + 0x44));
    if (iVar1 != 0) {
      iVar1 = __ext_CString_ReverseFind(local_res8,10);
      __ext_puVar2 = __ext_CString_GetBuffer(local_res8,iVar1 + 1);
      __ext_CString_CString((CString *)&local_res20,__ext_puVar2 + (int64_t)iVar1 + 1);
      __ext_CString_CString((CString *)&local_res18);
      __ext_CString_CString((CString *)&local_res10);
      iVar1 = __ext_CString_LoadStringW((CString *)&local_res10,0xc3d4);
      if (iVar1 != 0) {
        __ext_CString_FormatMessageW((CString *)&local_res18,local_res10,local_res20);
        local_28 = __ext__PROPID_ACC_NAME;
        __ext_uStack_24 = __ext__UNK_1400ad5dc;
        __ext_uStack_20 = __ext__UNK_1400ad5e0;
        __ext_uStack_1c = __ext__UNK_1400ad5e4;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)
                  (*(uint64_t *)(p0 + 0x188),*(uint64_t *)(p0 + 0x40),0xfffffffc,0,&local_28
                   ,local_res18);
        NotifyWinEvent(0x754a,*(void * *)(p0 + 0x40),-4,0);
      }
      __ext_CString_CString((CString *)&local_res10);
      __ext_CString_CString((CString *)&local_res18);
      __ext_CString_CString((CString *)&local_res20);
    }
    __ext_CString_CString(local_res8);
  }
  return;
}
// void __thiscall UpdateAccessibleDescription(CImgWnd * this)
// address 140026954
void self_169(CImgWnd * p0) {
  int iVar1;
  uint64_t local_res8;
  uint16_t *local_res10 [3];
  uint32_t local_18;
  uint32_t __ext_uStack_14;
  uint32_t __ext_uStack_10;
  uint32_t __ext_uStack_c;
  
  if (*(int64_t *)(p0 + 0x188) != 0) {
    __ext_CString_CString((CString *)local_res10);
    __ext_CString_CString((CString *)&local_res8);
    iVar1 = __ext_CString_LoadStringW((CString *)local_res10,0xc3d5);
    if (iVar1 != 0) {
      __ext_CString_FormatMessageW
                ((CString *)&local_res8,local_res10[0],
                 *(uint64_t *)(__ext_g_pStatBarWnd + 0x668) & 0xffffffff);
      local_18 = __ext__FullDescription_Property_GUID;
      __ext_uStack_14 = __ext__UNK_1400ad934;
      __ext_uStack_10 = __ext__UNK_1400ad938;
      __ext_uStack_c = __ext__UNK_1400ad93c;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (*(uint64_t *)(p0 + 0x188),*(uint64_t *)(p0 + 0x40),0xfffffffc,0,&local_18,
                 local_res8);
      NotifyWinEvent(0x75cf,*(void * *)(p0 + 0x40),-4,0);
    }
    __ext_CString_CString((CString *)&local_res8);
    __ext_CString_CString((CString *)local_res10);
  }
  return;
}
// void __thiscall AnnotateHelpText(CImgWnd * this)
// address 140026a74
void self_170(CImgWnd * p0) {
  int iVar1;
  CImgWnd *__ext_this_00;
  uint32_t uVar2;
  uint64_t local_res8;
  uint32_t local_18;
  uint32_t __ext_uStack_14;
  uint32_t __ext_uStack_10;
  uint32_t __ext_uStack_c;
  
  if (*(int64_t *)(p0 + 0x188) == 0) {
    return;
  }
  __ext_this_00 = p0;
  iVar1 = __ext_IsSelectionAvailable(p0);
  if (iVar1 == 0) {
    iVar1 = __ext_IsShapeSelectionAvailable(__ext_this_00);
    uVar2 = 0xe893;
    if (iVar1 == 0) goto LAB_140026ab5;
  }
  uVar2 = 0xe894;
LAB_140026ab5:
  if (uVar2 != *(uint32_t *)(p0 + 0x198)) {
    __ext_CString_CString((CString *)&local_res8);
    *(uint32_t *)(p0 + 0x198) = uVar2;
    iVar1 = __ext_CString_LoadStringW((CString *)&local_res8,uVar2);
    if (iVar1 != 0) {
      local_18 = __ext__HelpText_Property_GUID;
      __ext_uStack_14 = __ext__UNK_1400ad954;
      __ext_uStack_10 = __ext__UNK_1400ad958;
      __ext_uStack_c = __ext__UNK_1400ad95c;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (*(uint64_t *)(p0 + 0x188),*(uint64_t *)(p0 + 0x40),0xfffffffc,0,&local_18,
                 local_res8);
      NotifyWinEvent(0x753d,*(void * *)(p0 + 0x40),-4,0);
      NotifyWinEvent(0x8010,*(void * *)(p0 + 0x40),-4,0);
    }
    __ext_CString_CString((CString *)&local_res8);
  }
  return;
}
// void __thiscall OnPaletteChanged(CImgWnd * this, CWnd * param_1)
// address 140026b90
void param_1_168(CImgWnd * p0, CWnd * p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140026b9a. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,1);
  return;
}
// int __thiscall OnSetCursor(CImgWnd * this, CWnd * param_1, uint param_2, uint param_3)
// address 140026bb0
int param_3_48(CImgWnd * p0, CWnd * p1, uint32_t p2, uint32_t p3) {
  int iVar1;
  int64_t __ext__Var2;
  
  iVar1 = 1;
  if ((p2 != 1) || (*(int64_t *)(p1 + 0x40) != *(int64_t *)(p0 + 0x40))) {
    __ext__Var2 = __ext_CWnd_Default((CWnd *)p0);
    iVar1 = (int)__ext__Var2;
  }
  return iVar1;
}
// void __thiscall OnWindowPosChanging(CImgWnd * this, tagWINDOWPOS * param_1)
// address 140026be0
void param_1_169(CImgWnd * p0, tagWINDOWPOS * p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140026be0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// void __thiscall OnPaint(CImgWnd * this)
// address 140026c00
void self_171(CImgWnd * p0) {
  uint8_t bVar1;
  CPalette *__ext_pCVar2;
  CPaintDC *__ext_this_00;
  int __ext_in_R8D;
  CRect *__ext_pCVar3;
  uint8_t __ext_auStackY_d8 [32];
  CPaintDC local_98 [8];
  int64_t local_90;
  CRect local_64 [60];
  CRect local_28 [16];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_d8;
  __ext_this_00 = local_98;
  __ext_CPaintDC_CPaintDC(__ext_this_00,(CWnd *)p0);
  if (local_90 == 0) {
    __ext__DAT_1400deb64 = __ext__DAT_1400deb64 | 0x1a;
  }
  else if (*(int64_t *)(p0 + 0x90) != 0) {
    if (__ext_g_pMouseImgWnd == p0) {
      if (__ext_CImgTool_c_nHideCount == 0) {
        __ext_in_R8D = 0;
        __ext_this_00 = (CPaintDC *)__ext_CImgTool_c_pCurrentImgTool;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_CImgTool_c_pCurrentImgTool,p0);
      }
      __ext_CImgTool_c_nHideCount = __ext_CImgTool_c_nHideCount + 1;
    }
    __ext_pCVar2 = __ext_SetImgPalette((CImgWnd *)__ext_this_00,(CDC *)local_98,__ext_in_R8D);
    __ext_pCVar3 = local_64;
    __ext_DrawImage(p0,(CDC *)local_98,__ext_pCVar3,(CRect *)0x0,1);
    bVar1 = IsHighContrastOn();
    if (bVar1) {
      __ext_GetImageRect(p0,local_28);
      __ext_DrawHighContrastCanvasBorder((CDC *)local_98,local_28);
    }
    __ext_DrawTracker(p0,(CDC *)local_98,__ext_pCVar3);
    if ((__ext_g_pMouseImgWnd == p0) &&
       (__ext_CImgTool_c_nHideCount = __ext_CImgTool_c_nHideCount + -1, __ext_CImgTool_c_nHideCount == 0)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_CImgTool_c_pCurrentImgTool,p0);
    }
    if (*(CThumbNailView **)(p0 + 0xd0) != (CThumbNailView *)0x0) {
      __ext_CThumbNailView_RefreshImage(*(CThumbNailView **)(p0 + 0xd0));
    }
    if (__ext_pCVar2 != (CPalette *)0x0) {
      __ext_CDC_SelectPalette((CDC *)local_98,__ext_pCVar2,0);
    }
  }
  __ext_CPaintDC_CPaintDC(local_98);
  return;
}
// int __thiscall OnCmdMsg(CImgWnd * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
// address 140026da0
int param_4_22(CImgWnd * p0, uint32_t p1, int p2, void * p3, AFX_CMDHANDLERINFO * p4) {
  int iVar1;
  CImgTool *__ext_pCVar2;
  uint32_t __ext_Msg;
  uint64_t __ext_wParam;
  
  if (p2 != 0) {
    if (((p2 == -1) && (p3 != (void *)0x0)) &&
       (__ext_pCVar2 = __ext_CImgTool_c_pHeadImgTool, __ext_CImgTool_c_pHeadImgTool != (CImgTool *)0x0)) {
      do {
        if (*(uint32_t *)(__ext_pCVar2 + 0x44) == p1) break;
        __ext_pCVar2 = *(CImgTool **)(__ext_pCVar2 + 0x48);
      } while (__ext_pCVar2 != (CImgTool *)0x0);
      if (__ext_pCVar2 != (CImgTool *)0x0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)
                  (p3,p1 == *(uint32_t *)(__ext_CImgTool_c_pCurrentImgTool + 0x44));
        return 1;
      }
    }
LAB_140026ec5:
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140026ecf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    iVar1 = __ext_CCmdTarget_OnCmdMsg((CCmdTarget *)p0,p1,p2,p3,p4);
    return iVar1;
  }
  if (p1 == 8000) {
    if (p4 != (AFX_CMDHANDLERINFO *)0x0) {
      return 1;
    }
    __ext_wParam = 3;
  }
  else {
    if (p1 == 0x1f41) {
      if (p4 != (AFX_CMDHANDLERINFO *)0x0) {
        return 1;
      }
      __ext_Msg = 0x114;
      __ext_wParam = 3;
      goto LAB_140026e5c;
    }
    if (p1 != 0x1f42) {
      if (p1 != 0x1f43) {
        __ext_pCVar2 = __ext_CImgTool_c_pHeadImgTool;
        if (__ext_CImgTool_c_pHeadImgTool != (CImgTool *)0x0) {
          do {
            if (*(uint32_t *)(__ext_pCVar2 + 0x44) == p1) break;
            __ext_pCVar2 = *(CImgTool **)(__ext_pCVar2 + 0x48);
          } while (__ext_pCVar2 != (CImgTool *)0x0);
          if (__ext_pCVar2 != (CImgTool *)0x0) {
            if (p4 == (AFX_CMDHANDLERINFO *)0x0) {
              (*(code_t *)__ext___guard_dispatch_icall_fptr)();
              return 1;
            }
            return 1;
          }
        }
        goto LAB_140026ec5;
      }
      if (p4 != (AFX_CMDHANDLERINFO *)0x0) {
        return 1;
      }
      __ext_Msg = 0x114;
      __ext_wParam = 2;
      goto LAB_140026e5c;
    }
    if (p4 != (AFX_CMDHANDLERINFO *)0x0) {
      return 1;
    }
    __ext_wParam = 2;
  }
  __ext_Msg = 0x115;
LAB_140026e5c:
  SendMessageW(*(void * *)(p0 + 0x40),__ext_Msg,__ext_wParam,0);
  return 1;
}
// void __thiscall GetDrawRects(CImgWnd * this, CRect * param_1, CRect * param_2, CRect * param_3, CRect * param_4)
// address 140026ee4
void param_4_23(CImgWnd * p0, CRect * p1, CRect * p2, CRect * p3, CRect * p4) {
  uint64_t uVar1;
  double dVar2;
  int iVar3;
  CImgWnd *__ext_this_00;
  CPoint *__ext_pCVar4;
  
  dVar2 = __ext___real_3ff0000000000000;
  uVar1 = *(uint64_t *)(p1 + 8);
  __ext_pCVar4 = (CPoint *)(p3 + 8);
  *(uint64_t *)p3 = *(uint64_t *)p1;
  *(uint64_t *)(p3 + 8) = uVar1;
  *(int *)p3 = *(int *)p3 - (int)(*(double *)(p0 + 0xa8) + dVar2);
  *(int *)(p3 + 4) = *(int *)(p3 + 4) - (int)(*(double *)(p0 + 0xa8) + dVar2);
  *(int *)__ext_pCVar4 = *(int *)__ext_pCVar4 + (int)(*(double *)(p0 + 0xa8) + dVar2);
  *(int *)(p3 + 0xc) = *(int *)(p3 + 0xc) + (int)(*(double *)(p0 + 0xa8) + dVar2);
  __ext_this_00 = p0;
  __ext_ClientToImage(p0,(CPoint *)p3);
  __ext_ClientToImage(p0,__ext_pCVar4);
  iVar3 = 0;
  if (-1 < *(int *)p3) {
    iVar3 = *(int *)p3;
  }
  *(int *)p3 = iVar3;
  iVar3 = 0;
  if (-1 < *(int *)(p3 + 4)) {
    iVar3 = *(int *)(p3 + 4);
  }
  *(int *)(p3 + 4) = iVar3;
  iVar3 = *(int *)(*(int64_t *)(p0 + 0x90) + 0x58);
  if (*(int *)__ext_pCVar4 <= *(int *)(*(int64_t *)(p0 + 0x90) + 0x58)) {
    iVar3 = *(int *)__ext_pCVar4;
  }
  *(int *)__ext_pCVar4 = iVar3;
  iVar3 = *(int *)(*(int64_t *)(__ext_this_00 + 0x90) + 0x5c);
  if (*(int *)(p3 + 0xc) <= *(int *)(*(int64_t *)(__ext_this_00 + 0x90) + 0x5c)) {
    iVar3 = *(int *)(p3 + 0xc);
  }
  *(int *)(p3 + 0xc) = iVar3;
  if (p2 == (CRect *)0x0) {
    uVar1 = *(uint64_t *)(p3 + 8);
    *(uint64_t *)p4 = *(uint64_t *)p3;
    *(uint64_t *)(p4 + 8) = uVar1;
    __ext_ImageToClient(__ext_this_00,(CPoint *)p4);
    __ext_ImageToClient(__ext_this_00,(CPoint *)(p4 + 8));
    return;
  }
  uVar1 = *(uint64_t *)(p2 + 8);
  *(uint64_t *)p4 = *(uint64_t *)p2;
  *(uint64_t *)(p4 + 8) = uVar1;
  return;
}
// STUBBED: void __thiscall UpdateCompositedBitmap(CImgWnd * this, CDC * param_1, CRect * param_2)
// address 140026fe8
void param_2_97(...) { }
// STUBBED: void __thiscall DrawImage(CImgWnd * this, CDC * param_1, CRect * param_2, CRect * param_3, int param_4)
// address 140027344
void param_4_24(...) { }
// STUBBED: void __thiscall DrawCursorVisual(CImgWnd * this, CDC * param_1, tagPOINT * param_2)
// address 1400280f8
void param_2_98(...) { }
// void __thiscall DrawBackground(CImgWnd * this, CDC * param_1, CRect * param_2)
// address 140028264
void param_2_99(CImgWnd * p0, CDC * p1, CRect * p2) {
  uint8_t bVar1;
  uint8_t bVar2;
  uint8_t bVar3;
  int __ext_nSavedDC;
  HRGN __ext_pHVar4;
  tagRECT *__ext_ptVar5;
  uint8_t __ext_auStackY_a8 [32];
  RECT local_78;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  tagRECT local_58;
  RECT local_48;
  uint64_t local_38;
  
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_a8;
  GetClientRect(*(void * *)(p0 + 0x40),&local_58);
  __ext_ptVar5 = &local_58;
  if (p2 != (CRect *)0x0) {
    __ext_ptVar5 = (tagRECT *)p2;
  }
  __ext_GetDrawRects(p0,(CRect *)__ext_ptVar5,(CRect *)0x0,(CRect *)&local_78,(CRect *)&local_48);
  __ext_GetImageRect(p0,(CRect *)&local_68);
  __ext_nSavedDC = SaveDC(*(void * *)(p1 + 8));
  __ext_pHVar4 = CreateRectRgnIndirect(&local_48);
  ExtSelectClipRgn(*(void * *)(p1 + 8),__ext_pHVar4,4);
  DeleteObject(__ext_pHVar4);
  bVar3 = IsHighContrastOn();
  if (bVar3) {
    __ext_CWindowDecorator_DrawViewBackground(p1,(CRect *)&local_58);
    RestoreDC(*(void * *)(p1 + 8),__ext_nSavedDC);
  }
  else {
    if ((local_60 < local_58.right) && (local_64 + 9 < local_5c)) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if ((local_5c < local_58.bottom) && (local_68 + 9 < local_60)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((local_60 < local_58.right) && (local_5c < local_58.bottom)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar1) {
      local_78.left = local_68 + 9;
      local_78.right = local_60;
      local_78.bottom = local_5c + 8;
      local_78.top = local_5c;
      __ext_pHVar4 = CreateRectRgnIndirect(&local_78);
      ExtSelectClipRgn(*(void * *)(p1 + 8),__ext_pHVar4,4);
      DeleteObject(__ext_pHVar4);
    }
    if (bVar2) {
      local_78.bottom = local_5c + 8;
      local_78.right = local_60 + 8;
      local_78.left = local_60;
      local_78.top = local_5c;
      __ext_pHVar4 = CreateRectRgnIndirect(&local_78);
      ExtSelectClipRgn(*(void * *)(p1 + 8),__ext_pHVar4,4);
      DeleteObject(__ext_pHVar4);
    }
    if (bVar3) {
      local_78.top = local_64 + 9;
      local_78.right = local_60 + 8;
      local_78.left = local_60;
      local_78.bottom = local_5c;
      __ext_pHVar4 = CreateRectRgnIndirect(&local_78);
      ExtSelectClipRgn(*(void * *)(p1 + 8),__ext_pHVar4,4);
      DeleteObject(__ext_pHVar4);
    }
    __ext_CWindowDecorator_DrawViewBackground(p1,(CRect *)&local_58);
    RestoreDC(*(void * *)(p1 + 8),__ext_nSavedDC);
    if (bVar3) {
      local_78.top = local_64 + 9;
      local_78.left = local_60;
      local_78.right = local_60 + 8;
      local_78.bottom = local_5c;
      __ext_CWindowDecorator_DrawDropShadow
                (*(uint8_t **)(p1 + 8),(CRect *)&local_78,(CRect *)&local_58,0);
    }
    if (bVar1) {
      local_78.left = local_68 + 9;
      local_78.top = local_5c;
      local_78.right = local_60;
      local_78.bottom = local_5c + 8;
      __ext_CWindowDecorator_DrawDropShadow
                (*(uint8_t **)(p1 + 8),(CRect *)&local_78,(CRect *)&local_58,1);
    }
    if (bVar2) {
      local_78.left = local_60;
      local_78.right = local_60 + 8;
      local_78.top = local_5c;
      local_78.bottom = local_5c + 8;
      __ext_CWindowDecorator_DrawDropShadow
                (*(uint8_t **)(p1 + 8),(CRect *)&local_78,(CRect *)&local_58,2);
    }
  }
  return;
}
// CPalette * __thiscall SetImgPalette(CImgWnd * this, CDC * param_1, int param_2)
// address 140028594
CPalette * param_2_100(CImgWnd * p0, CDC * p1, int p2) {
  CPalette *__ext_pCVar1;
  
  __ext_pCVar1 = (CPalette *)0x0;
  if ((__ext_DAT_1400debe0 != 0) && (*(int64_t *)(__ext_DAT_1400debe0 + 8) != 0)) {
    __ext_pCVar1 = __ext_CDC_SelectPalette(p1,(CPalette *)__ext_DAT_1400debe0,0);
    RealizePalette(*(void * *)(p1 + 8));
  }
  return __ext_pCVar1;
}
// STUBBED: HPALETTE__ * __thiscall SetImgPalette(CImgWnd * this, HDC__ * param_1, int param_2)
// address 1400285f0
uint8_t * param_2_101(...) { return {}; }
// STUBBED: bool __thiscall ZoomOut(CImgWnd * this)
// address 140028650
uint8_t self_172(...) { return {}; }
// STUBBED: bool __thiscall ZoomIn(CImgWnd * this)
// address 1400286e4
uint8_t self_173(...) { return {}; }
// void __thiscall SetZoom(CImgWnd * this, double param_1, bool param_2)
// address 140028774
void param_2_102(CImgWnd * p0, double p1, uint8_t p2) {
  double dVar1;
  CRulerBar *__ext_pCVar2;
  CStatBar *__ext_pCVar3;
  int iVar4;
  void * __ext_pHVar5;
  CWnd *__ext_this_00;
  CTedit *__ext_this_01;
  int64_t __ext_LVar6;
  CAppletZoomControl *__ext_this_02;
  uint64_t __ext_in_register_00000081;
  CRect *__ext_pCVar7;
  
  __ext_pCVar7 = (CRect *)CONCAT71(__ext_in_register_00000081,p2);
  if (p1 != *(double *)(p0 + 0xa8)) {
    __ext_CommitSelection(1);
    HideBrush();
    __ext_SetupRubber(*(IMG **)(p0 + 0x90));
    __ext_EraseTracker(p0);
    __ext_DAT_1400dd970 = 0;
    __ext_DrawTracker(p0,(CDC *)0x0,__ext_pCVar7);
    __ext_pHVar5 = GetParent(*(void * *)(p0 + 0x40));
    __ext_this_00 = __ext_CWnd_FromHandle(__ext_pHVar5);
    if ((__ext_this_00 != (CWnd *)0x0) &&
       (iVar4 = __ext_CObject_IsKindOf((CObject *)__ext_this_00,(CRuntimeClass *)__mk_addr_of(__ext_CPBView_classCPBView)),
       iVar4 != 0)) {
      if (__ext___real_3ff0000000000000 < p1) {
        __ext_CPBView_ShowThumbNailView((CPBView *)__ext_this_00);
      }
      else {
        __ext_CPBView_HideThumbNailView((CPBView *)__ext_this_00);
      }
    }
    InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,1);
    __ext_this_01 = __ext__GetTextEdit();
    dVar1 = *(double *)(p0 + 0xa8);
    *(double *)(p0 + 0xa8) = p1;
    if (__ext_this_01 != (CTedit *)0x0) {
      *(uint32_t *)(__ext_this_01 + 0x154) = 0;
      *(int *)(__ext_this_01 + 400) = (int)((double)*(int *)(__ext_this_01 + 400) * (p1 / dVar1));
      *(int *)(__ext_this_01 + 0x194) = (int)((double)*(int *)(__ext_this_01 + 0x194) * (p1 / dVar1));
      __ext_CTedit_UpdateTextWindow(__ext_this_01);
      SendMessageW(*(void * *)(__ext_this_01 + 0xc0),0x4e1,
                   (int64_t)(int)(p1 * __ext____real_4050000000000000),0x40);
    }
  }
  __ext_pCVar2 = *(CRulerBar **)(p0 + 0xd8);
  if ((__ext_pCVar2 != (CRulerBar *)0x0) && (p1 != *(double *)(__ext_pCVar2 + 0x100))) {
    *(double *)(__ext_pCVar2 + 0x100) = p1;
    __ext_CRulerBar_UpdateUnitData(__ext_pCVar2);
  }
  __ext_pCVar2 = *(CRulerBar **)(p0 + 0xe0);
  if ((__ext_pCVar2 != (CRulerBar *)0x0) && (p1 != *(double *)(__ext_pCVar2 + 0x100))) {
    *(double *)(__ext_pCVar2 + 0x100) = p1;
    __ext_CRulerBar_UpdateUnitData(__ext_pCVar2);
  }
  __ext_pCVar3 = __ext_g_pStatBarWnd;
  if (p2) {
    __ext_this_02 = (CAppletZoomControl *)(__ext_g_pStatBarWnd + 0x148);
    *(double *)(__ext_g_pStatBarWnd + 0x5c0) = p1;
    __ext_CAppletZoomControl_UpdateLabel(__ext_this_02);
    iVar4 = __ext_CAppletZoomControl_GetSliderPositionFromZoom(__ext_this_02,*(double *)(__ext_pCVar3 + 0x5c0));
    SendMessageW(*(void * *)(__ext_pCVar3 + 0x580),0x405,1,(int64_t)iVar4);
    __ext_LVar6 = SendMessageW(*(void * *)(__ext_pCVar3 + 0x580),0x400,0,0);
    *(int *)(__ext_pCVar3 + 0x5c8) = (int)__ext_LVar6;
  }
  return;
}
// void __thiscall SetScroll(CImgWnd * this, int param_1, int param_2)
// address 1400289bc
void param_2_103(CImgWnd * p0, int p1, int p2) {
  int iVar1;
  
  if (p1 < 1) {
    if (p1 < -*(int *)(*(int64_t *)(p0 + 0x90) + 0x58)) {
      p1 = -*(int *)(*(int64_t *)(p0 + 0x90) + 0x58);
    }
  }
  else {
    p1 = 0;
  }
  iVar1 = 0;
  if ((p2 < 1) && (iVar1 = p2, p2 < -*(int *)(*(int64_t *)(p0 + 0x90) + 0x5c))) {
    iVar1 = -*(int *)(*(int64_t *)(p0 + 0x90) + 0x5c);
  }
  *(int *)(p0 + 0xb0) = p1;
  *(int *)(p0 + 0xb4) = iVar1;
  InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,1);
  __ext_CheckScrollBars(p0);
  return;
}
// void __thiscall CheckScrollBars(CImgWnd * this)
// address 140028a34
void self_174(CImgWnd * p0) {
  double dVar1;
  uint8_t bVar2;
  uint8_t bVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  CTedit *__ext_this_00;
  int iVar7;
  int iVar8;
  uint8_t bVar9;
  double dVar10;
  double dVar11;
  uint8_t __ext_auStack_98 [32];
  int local_78;
  int local_74;
  uint32_t local_70;
  uint32_t local_6c;
  uint32_t local_68;
  int local_64;
  int local_60;
  int local_5c;
  tagRECT local_50;
  uint64_t local_40;
  
  local_40 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  if (__ext_DAT_1400dfe60 == 0) {
    __ext_DAT_1400dfe60 = 1;
    local_78 = GetSystemMetrics(2);
    iVar4 = GetSystemMetrics(3);
    local_74 = iVar4;
    GetClientRect(*(void * *)(p0 + 0x40),&local_50);
    uVar5 = __ext_CWnd_GetStyle((CWnd *)p0);
    uVar6 = __ext_CWnd_GetStyle((CWnd *)p0);
    dVar1 = *(double *)(p0 + 0xa8);
    bVar3 = false;
    iVar7 = (int)((dVar1 + __ext___real_4024000000000000) / dVar1);
    local_64 = *(int *)(*(int64_t *)(p0 + 0x90) + 0x58) + iVar7;
    iVar7 = *(int *)(*(int64_t *)(p0 + 0x90) + 0x5c) + iVar7;
    bVar9 = false;
    iVar4 = iVar4 + (local_50.bottom - local_50.top);
    if ((uVar5 >> 0x14 & 1) == 0) {
      iVar4 = local_50.bottom - local_50.top;
    }
    iVar8 = (local_50.right - local_50.left) + local_78;
    if ((uVar6 >> 0x15 & 1) == 0) {
      iVar8 = local_50.right - local_50.left;
    }
    do {
      bVar2 = false;
      if ((!bVar9) && ((double)iVar4 < (double)iVar7 * dVar1)) {
        iVar8 = iVar8 - local_78;
        bVar9 = true;
        bVar2 = true;
      }
      if ((!bVar3) && ((double)iVar8 < (double)local_64 * dVar1)) {
        iVar4 = iVar4 - local_74;
        bVar2 = true;
        bVar3 = true;
      }
    } while (bVar2);
    SendMessageW(*(void * *)(p0 + 0x40),0xb,0,0);
    dVar1 = *(double *)(p0 + 0xa8);
    local_68 = 0;
    local_70 = 0x1c;
    local_6c = 7;
    dVar10 = (double)iVar8 / dVar1;
    dVar11 = (double)iVar4 / dVar1;
    if (dVar1 < __ext___real_3ff0000000000000) {
      dVar10 = dVar10 + __ext___real_3ff0000000000000;
      dVar11 = dVar11 + __ext___real_3ff0000000000000;
    }
    local_64 = local_64 + -1;
    local_60 = (int)dVar10;
    local_5c = -*(int *)(p0 + 0xb0);
    __ext_CWnd_SetScrollInfo((CWnd *)p0,0,(tagSCROLLINFO *)&local_70,0);
    local_64 = iVar7 + -1;
    local_60 = (int)dVar11;
    local_5c = -*(int *)(p0 + 0xb4);
    __ext_CWnd_SetScrollInfo((CWnd *)p0,1,(tagSCROLLINFO *)&local_70,0);
    local_6c = 4;
    __ext_CWnd_GetScrollInfo((CWnd *)p0,0,(tagSCROLLINFO *)&local_70,0x17);
    bVar9 = -*(int *)(p0 + 0xb0) != local_5c;
    if (bVar9) {
      *(int *)(p0 + 0xb0) = -local_5c;
    }
    __ext_CWnd_GetScrollInfo((CWnd *)p0,1,(tagSCROLLINFO *)&local_70,0x17);
    iVar4 = *(int *)(p0 + 0xb4);
    if (-iVar4 != local_5c) {
      *(int *)(p0 + 0xb4) = -local_5c;
    }
    if (-iVar4 != local_5c || bVar9) {
      __ext_this_00 = __ext__GetTextEdit();
      if (__ext_this_00 != (CTedit *)0x0) {
        __ext_CTedit_UpdateTextWindow(__ext_this_00);
      }
    }
    SendMessageW(*(void * *)(p0 + 0x40),0xb,1,0);
    InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,1);
    __ext_SetVirtualCursorBounds(p0);
    if (*(CRulerBar **)(p0 + 0xd8) != (CRulerBar *)0x0) {
      __ext_CRulerBar_SetScroll(*(CRulerBar **)(p0 + 0xd8),*(int *)(p0 + 0xb0),*(int *)(p0 + 0xb4))
      ;
    }
    if (*(CRulerBar **)(p0 + 0xe0) != (CRulerBar *)0x0) {
      __ext_CRulerBar_SetScroll(*(CRulerBar **)(p0 + 0xe0),*(int *)(p0 + 0xb0),*(int *)(p0 + 0xb4))
      ;
    }
    __ext_DAT_1400dfe60 = 0;
  }
  return;
}
// void __thiscall OnHScroll(CImgWnd * this, uint param_1, uint param_2, CScrollBar * param_3)
// address 140028db0
void param_3_49(CImgWnd * p0, uint32_t p1, uint32_t p2, CScrollBar * p3) {
  OnScroll(p0,0,p1,p2);
  return;
}
// void __thiscall OnVScroll(CImgWnd * this, uint param_1, uint param_2, CScrollBar * param_3)
// address 140028dd0
void param_3_50(CImgWnd * p0, uint32_t p1, uint32_t p2, CScrollBar * p3) {
  OnScroll(p0,1,p1,p2);
  return;
}
// STUBBED: void __thiscall OnScroll(CImgWnd * this, int param_1, uint param_2, uint param_3)
// address 140028de8
void param_3_51(...) { }
// STUBBED: int __thiscall OnMouseWheel(CImgWnd * this, uint param_1, short param_2, CPoint param_3)
// address 140028f60
int param_4_25(...) { return {}; }
// void __thiscall PrepareForBrushChange(CImgWnd * this, int param_1, int param_2)
// address 1400291ec
void param_2_104(CImgWnd * p0, int p1, int p2) {
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  
  if ((__ext_DAT_1400dd970 != 0) && (__ext_DAT_1400dd930 != 0)) {
    uVar3 = p2;
    if (p1 != 0) {
      PickupSelection();
    }
    __ext_SetUndo(*(IMG **)(p0 + 0x90));
    __ext_DAT_1400dd930 = 0;
    __ext_DAT_1400dd938 = 1;
    __ext__DAT_1400dd954 = __ext__rcDragBrush;
    __ext_uRam00000001400dd95c = __ext__DAT_1400ddc78;
    iVar1 = *(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44);
    if (iVar1 == 0x25b) {
      HideBrush();
    }
    iVar2 = 0;
    if (iVar1 != 0x25b) {
      iVar2 = p2;
    }
    if (iVar2 != 0) {
      HideBrush();
      __ext_FillImgRect(*(uint8_t **)(*(int64_t *)(p0 + 0x90) + 0x18),(CRect *)__mk_addr_of(__ext_DAT_1400dd954),uVar3);
      if (__ext_hRubberDC != (uint8_t *)0x0) {
        __ext_CommitImgRect(*(IMG **)(p0 + 0x90),(CRect *)__mk_addr_of(__ext_DAT_1400dd954));
      }
      __ext_InvalImgRect(*(IMG **)(p0 + 0x90),(CRect *)__mk_addr_of(__ext_DAT_1400dd954));
      __ext_FinishUndo(p0,(CRect *)__mk_addr_of(__ext_DAT_1400dd954));
      if (__ext_DAT_1400dd970 != 0) {
        __ext_MoveBrush(p0,(CRect *)__mk_addr_of(__ext_DAT_1400dd978));
      }
    }
  }
  return;
}
// void __thiscall OnCancelMode(CImgWnd * this)
// address 140029300
void self_175(CImgWnd * p0) {
  uint8_t *__ext_puVar1;
  char cVar2;
  int16_t __ext_SVar3;
  int iVar4;
  void * __ext_pHVar5;
  CWnd *__ext_pCVar6;
  HCURSOR __ext_hCursor;
  CStatBar *__ext_this_00;
  CImgWnd *__ext_this_01;
  uint64_t __ext_in_R8;
  
  __ext_this_00 = __ext_g_pStatBarWnd;
  __ext_CStatBar_ClearSize(__ext_g_pStatBarWnd);
  __ext_puVar1 = __ext_CImgTool_c_pCurrentImgTool;
  __ext__DAT_1400dd9d0 = 0;
  if (__ext_c_pResizeDragger != (CDragger *)0x0) {
    __ext_EndResizeOperation((CImgWnd *)__ext_this_00);
    if (*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) - 0x259U < 3) {
      *(uint32_t *)(__ext_CImgTool_c_pCurrentImgTool + 0x50) = 0;
    }
    __ext_bIgnoreMouse = 1;
    return;
  }
  __ext_pHVar5 = GetCapture();
  __ext_pCVar6 = __ext_CWnd_FromHandle(__ext_pHVar5);
  if ((__ext_pCVar6 == (CWnd *)p0) || (*(int *)(__ext_puVar1 + 0x24) != 0)) {
    __ext_ZoomedInDP(p0,0x400,__ext_in_R8,0);
    __ext_hCursor = LoadCursorW((void *)0x0,(uint16_t *)0x7f16);
    SetCursor(__ext_hCursor);
    iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (iVar4 != 0) {
      __ext_CancelPainting(p0);
    }
    __ext_bIgnoreMouse = 1;
  }
  else if (((*(int *)(__ext_puVar1 + 0x18) != 0) ||
           (*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) - 0x259U < 3)) ||
          (cVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_puVar1,5), cVar2 != '\0')) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_puVar1,p0);
  }
  __ext_this_01 = (CImgWnd *)__mk_addr_of(__ext_DAT_00000001);
  __ext_SVar3 = GetKeyState(1);
  if (-1 < __ext_SVar3) {
    __ext_this_01 = (CImgWnd *)__mk_addr_of(__ext_DAT_00000002);
    __ext_SVar3 = GetKeyState(2);
    if (-1 < __ext_SVar3) goto LAB_1400296eb;
  }
  __ext_bIgnoreMouse = 1;
LAB_1400296eb:
  __ext_SetToolCursor(__ext_this_01);
  return;
}
// STUBBED: void __thiscall CmdInvertSelect(CImgWnd * this)
// address 14002930c
void self_176(...) { }
// void __thiscall CmdCancel(CImgWnd * this)
// address 14002957c
void self_177(CImgWnd * p0) {
  uint8_t *__ext_puVar1;
  char cVar2;
  int16_t __ext_SVar3;
  int iVar4;
  void * __ext_pHVar5;
  CWnd *__ext_pCVar6;
  HCURSOR __ext_hCursor;
  CStatBar *__ext_this_00;
  CImgWnd *__ext_this_01;
  uint64_t __ext_in_R8;
  
  __ext_this_00 = __ext_g_pStatBarWnd;
  __ext_CStatBar_ClearSize(__ext_g_pStatBarWnd);
  __ext_puVar1 = __ext_CImgTool_c_pCurrentImgTool;
  __ext__DAT_1400dd9d0 = 0;
  if (__ext_c_pResizeDragger != (CDragger *)0x0) {
    __ext_EndResizeOperation((CImgWnd *)__ext_this_00);
    if (*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) - 0x259U < 3) {
      *(uint32_t *)(__ext_CImgTool_c_pCurrentImgTool + 0x50) = 0;
    }
    __ext_bIgnoreMouse = 1;
    return;
  }
  __ext_pHVar5 = GetCapture();
  __ext_pCVar6 = __ext_CWnd_FromHandle(__ext_pHVar5);
  if ((__ext_pCVar6 == (CWnd *)p0) || (*(int *)(__ext_puVar1 + 0x24) != 0)) {
    __ext_ZoomedInDP(p0,0x400,__ext_in_R8,0);
    __ext_hCursor = LoadCursorW((void *)0x0,(uint16_t *)0x7f16);
    SetCursor(__ext_hCursor);
    iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (iVar4 != 0) {
      __ext_CancelPainting(p0);
    }
    __ext_bIgnoreMouse = 1;
  }
  else if (((*(int *)(__ext_puVar1 + 0x18) != 0) ||
           (*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) - 0x259U < 3)) ||
          (cVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_puVar1,5), cVar2 != '\0')) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_puVar1,p0);
  }
  __ext_this_01 = (CImgWnd *)__mk_addr_of(__ext_DAT_00000001);
  __ext_SVar3 = GetKeyState(1);
  if (-1 < __ext_SVar3) {
    __ext_this_01 = (CImgWnd *)__mk_addr_of(__ext_DAT_00000002);
    __ext_SVar3 = GetKeyState(2);
    if (-1 < __ext_SVar3) goto LAB_1400296eb;
  }
  __ext_bIgnoreMouse = 1;
LAB_1400296eb:
  __ext_SetToolCursor(__ext_this_01);
  return;
}
// void __thiscall ClientToImage(CImgWnd * this, CPoint * param_1)
// address 140029708
void param_1_170(CImgWnd * p0, CPoint * p1) {
  double dVar1;
  double dVar2;
  
  dVar1 = __ext___real_3ff0000000000000;
  dVar2 = (double)(*(int *)p1 + -5) / *(double *)(p0 + 0xa8) - (double)*(int *)(p0 + 0xb0);
  if (__ext___real_3ff0000000000000 <= *(double *)(p0 + 0xa8)) {
    *(int *)p1 = (int)dVar2;
    dVar1 = (double)(*(int *)(p1 + 4) + -5) / *(double *)(p0 + 0xa8) -
            (double)*(int *)(p0 + 0xb4);
  }
  else {
    *(int *)p1 = (int)(dVar2 + __ext___real_3ff0000000000000);
    dVar1 = ((double)(*(int *)(p1 + 4) + -5) / *(double *)(p0 + 0xa8) -
            (double)*(int *)(p0 + 0xb4)) + dVar1;
  }
  *(int *)(p1 + 4) = (int)dVar1;
  return;
}
// void __thiscall ImageToClient(CImgWnd * this, CPoint * param_1)
// address 1400297a4
void param_1_171(CImgWnd * p0, CPoint * p1) {
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = __ext___real_4014000000000000;
  dVar1 = __ext___real_3ff0000000000000;
  dVar3 = (double)(*(int *)(p0 + 0xb0) + *(int *)p1) * *(double *)(p0 + 0xa8) +
          __ext___real_4014000000000000;
  if (__ext___real_3ff0000000000000 < *(double *)(p0 + 0xa8)) {
    *(int *)p1 = (int)(dVar3 + __ext___real_3ff0000000000000);
    dVar2 = (double)(*(int *)(p0 + 0xb4) + *(int *)(p1 + 4)) * *(double *)(p0 + 0xa8) +
            dVar2 + dVar1;
  }
  else {
    *(int *)p1 = (int)dVar3;
    dVar2 = (double)(*(int *)(p0 + 0xb4) + *(int *)(p1 + 4)) * *(double *)(p0 + 0xa8) +
            dVar2;
  }
  *(int *)(p1 + 4) = (int)dVar2;
  return;
}
// void __thiscall ClientToZoom(CImgWnd * this, CPoint * param_1)
// address 14002983c
void param_1_172(CImgWnd * p0, CPoint * p1) {
  double dVar1;
  double dVar2;
  
  dVar1 = __ext___real_3ff0000000000000;
  dVar2 = (double)(*(int *)p1 + -5) - (double)*(int *)(p0 + 0xb0) * *(double *)(p0 + 0xa8);
  if (__ext___real_3ff0000000000000 < *(double *)(p0 + 0xa8)) {
    *(int *)p1 = (int)(dVar2 + __ext___real_3ff0000000000000);
    dVar1 = ((double)(*(int *)(p1 + 4) + -5) -
            (double)*(int *)(p0 + 0xb4) * *(double *)(p0 + 0xa8)) + dVar1;
  }
  else {
    *(int *)p1 = (int)dVar2;
    dVar1 = (double)(*(int *)(p1 + 4) + -5) -
            (double)*(int *)(p0 + 0xb4) * *(double *)(p0 + 0xa8);
  }
  *(int *)(p1 + 4) = (int)dVar1;
  return;
}
// void __thiscall ZoomToImage(CImgWnd * this, CPoint * param_1)
// address 1400298d8
void param_1_173(CImgWnd * p0, CPoint * p1) {
  double dVar1;
  double dVar2;
  
  dVar1 = __ext___real_3ff0000000000000;
  dVar2 = (double)*(int *)p1 / *(double *)(p0 + 0xa8);
  if (__ext___real_3ff0000000000000 <= *(double *)(p0 + 0xa8)) {
    *(int *)p1 = (int)dVar2;
    dVar1 = (double)*(int *)(p1 + 4) / *(double *)(p0 + 0xa8);
  }
  else {
    *(int *)p1 = (int)(dVar2 + __ext___real_3ff0000000000000);
    dVar1 = (double)*(int *)(p1 + 4) / *(double *)(p0 + 0xa8) + dVar1;
  }
  *(int *)(p1 + 4) = (int)dVar1;
  return;
}
// void __thiscall ImageToZoom(CImgWnd * this, CPoint * param_1)
// address 140029938
void param_1_174(CImgWnd * p0, CPoint * p1) {
  double dVar1;
  double dVar2;
  
  dVar1 = __ext___real_3ff0000000000000;
  dVar2 = (double)*(int *)p1 * *(double *)(p0 + 0xa8);
  if (__ext___real_3ff0000000000000 < *(double *)(p0 + 0xa8)) {
    *(int *)p1 = (int)(dVar2 + __ext___real_3ff0000000000000);
    dVar1 = (double)*(int *)(p1 + 4) * *(double *)(p0 + 0xa8) + dVar1;
  }
  else {
    *(int *)p1 = (int)dVar2;
    dVar1 = (double)*(int *)(p1 + 4) * *(double *)(p0 + 0xa8);
  }
  *(int *)(p1 + 4) = (int)dVar1;
  return;
}
// void __thiscall GetImageRect(CImgWnd * this, CRect * param_1)
// address 140029998
void param_1_175(CImgWnd * p0, CRect * p1) {
  CPoint *__ext_pCVar1;
  
  SetRect((LPRECT)p1,0,0,*(int *)(*(int64_t *)(p0 + 0x90) + 0x58),
          *(int *)(*(int64_t *)(p0 + 0x90) + 0x5c));
  __ext_ImageToClient(p0,(CPoint *)p1);
  __ext_pCVar1 = (CPoint *)(p1 + 8);
  __ext_ImageToClient(p0,__ext_pCVar1);
  if (__ext_DAT_1400deb78 != 0) {
    *(int *)__ext_pCVar1 = *(int *)__ext_pCVar1 + 1;
    *(int *)(p1 + 0xc) = *(int *)(p1 + 0xc) + 1;
  }
  return;
}
// STUBBED: CRect __thiscall GetDrawingRect(CImgWnd * this)
// address 140029a04
void self_178(...) { }
// void __thiscall OnSetFocus(CImgWnd * this, CWnd * param_1)
// address 140029a90
void param_1_176(CImgWnd * p0, CWnd * p1) {
  IMG *__ext_pIVar1;
  uint64_t __ext__Var2;
  CRect *__ext_in_R8;
  
  if (*(int64_t *)(p0 + 0x90) != 0) {
    BringWindowToTop(*(void * *)(p0 + 0x40));
    if (*(int64_t *)(p0 + 0x118) == 0) {
      __ext__Var2 = __ext_InputProcessor_StartTimer((InputProcessor *)(p0 + 0x100));
      *(uint64_t *)(p0 + 0x118) = __ext__Var2;
    }
    __ext_UpdateAccessibleDescription(p0);
    if ((__ext_c_pImgWndCur != p0) && (__ext_c_pImgWndCur != (CImgWnd *)0x0)) {
      __ext_EraseTracker(__ext_c_pImgWndCur);
    }
    __ext_pIVar1 = *(IMG **)(p0 + 0x90);
    __ext_c_pImgWndCur = p0;
    if (__ext_pIVar1 != __ext_pImgCur) {
      __ext_pImgCur = __ext_pIVar1;
      __ext_SetupRubber(__ext_pIVar1);
    }
    __ext_CWnd_Default((CWnd *)p0);
    __ext_DrawTracker(p0,(CDC *)0x0,__ext_in_R8);
  }
  return;
}
// void __thiscall OnKillFocus(CImgWnd * this, CWnd * param_1)
// address 140029b50
void param_1_177(CImgWnd * p0, CWnd * p1) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  uint64_t __ext__Var3;
  
  if (__ext_DAT_1400dd970 == 0) {
    HideBrush();
  }
  __ext_pHVar1 = GetCapture();
  __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
  if (__ext_pCVar2 == (CWnd *)p0) {
    __ext_CmdCancel(p0);
  }
  p0[0x124] = (CImgWnd)0x0;
  if (*(uint64_t *)(p0 + 0x118) != 0) {
    __ext__Var3 = __ext_InputProcessor_StopTimer(*(uint64_t *)(p0 + 0x118));
    *(uint64_t *)(p0 + 0x118) = __ext__Var3;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140029bb7. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// void __thiscall OnSize(CImgWnd * this, uint param_1, int param_2, int param_3)
// address 140029bd0
void param_3_52(CImgWnd * p0, uint32_t p1, int p2, int p3) {
  __ext_CheckScrollBars(p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140029be6. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// int __thiscall OnMouseDown(CImgWnd * this, uint param_1)
// address 140029bf8
int param_1_178(CImgWnd * p0, uint32_t p1) {
  int iVar1;
  void * __ext_pHVar2;
  CWnd *__ext_pCVar3;
  HCURSOR __ext_hCursor;
  uint64_t __ext_in_R8;
  
  __ext_pHVar2 = GetFocus();
  __ext_pCVar3 = __ext_CWnd_FromHandle(__ext_pHVar2);
  if (__ext_pCVar3 != (CWnd *)p0) {
    __ext_CWnd_SetFocus((CWnd *)p0);
    __ext_pHVar2 = SetActiveWindow(*(void * *)(p0 + 0x40));
    __ext_CWnd_FromHandle(__ext_pHVar2);
  }
  if (((uint8_t)p1 & 3) == 3) {
    __ext_CStatBar_ClearSize(__ext_g_pStatBarWnd);
    __ext_ZoomedInDP(p0,0x400,__ext_in_R8,0);
    __ext_hCursor = LoadCursorW((void *)0x0,(uint16_t *)0x7f16);
    SetCursor(__ext_hCursor);
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (iVar1 != 0) {
      __ext_CancelPainting(p0);
    }
    __ext_bIgnoreMouse = 1;
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// int __thiscall OnMouseMessage(CImgWnd * this, uint param_1)
// address 140029cf0
int param_1_179(CImgWnd * p0, uint32_t p1) {
  int iVar1;
  HCURSOR __ext_hCursor;
  tagMSG *__ext_ptVar2;
  uint64_t __ext_in_R8;
  
  if (__ext_bIgnoreMouse == 0) {
    if (1 < *(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) - 0x259U) {
      __ext_SetupRubber(*(IMG **)(p0 + 0x90));
    }
    __ext_ptVar2 = __ext_CWnd_GetCurrentMessage();
    __ext_DAT_1400dd9d8 = p1 & 8;
    __ext_ZoomedInDP(p0,__ext_ptVar2->message,__ext_in_R8,
               CONCAT44((int)(short)((uint64_t)__ext_ptVar2->lParam >> 0x10),(int)(short)__ext_ptVar2->lParam))
    ;
    iVar1 = 1;
  }
  else {
    if ((p1 & 3) == 0) {
      __ext_bIgnoreMouse = 0;
      __ext_SetToolCursor(p0);
    }
    else {
      __ext_hCursor = LoadCursorW((void *)0x0,(uint16_t *)0x7f00);
      SetCursor(__ext_hCursor);
    }
    iVar1 = 0;
  }
  return iVar1;
}
// STUBBED: __int64 __thiscall OnTouch(CImgWnd * this, __uint64 param_1, __int64 param_2)
// address 140029dc0
int64_t param_2_105(...) { return {}; }
// void __thiscall OnLButtonDown(CImgWnd * this, uint param_1, CPoint param_2)
// address 14002a290
void param_3_53(CImgWnd * p0, uint32_t p1, uint64_t p2) {
  int iVar1;
  uint64_t uVar2;
  
  if (*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) == 0x28e) {
    uVar2 = GetMessageExtraInfo();
    if ((uVar2 & 0xff515780) == 0xff515780) goto LAB_14002a338;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400de9e8,p1,p2);
  __ext_DAT_1400dea70 = 0;
  __ext_CPaintToolManager_EnableCursorVisual((CPaintToolManager *)__mk_addr_of(__ext_DAT_1400de998));
  __ext_CPaintToolManager_RefreshCursorVisual((CPaintToolManager *)__mk_addr_of(__ext_DAT_1400de998),false);
  __ext_CWnd_Default((CWnd *)p0);
  iVar1 = __ext_OnMouseDown(p0,p1);
  if (iVar1 != 0) {
    __ext_OnMouseMessage(p0,p1);
  }
  __ext_AnnotateHelpText(p0);
LAB_14002a338:
  p0[0xf8] = (CImgWnd)0x1;
  return;
}
// void __thiscall OnLButtonDblClk(CImgWnd * this, uint param_1, CPoint param_2)
// address 14002a360
void param_3_54(CImgWnd * p0, uint32_t p1, uint64_t p2) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_DAT_1400dea70 = 0;
  __ext_CPaintToolManager_EnableCursorVisual((CPaintToolManager *)__mk_addr_of(__ext_DAT_1400de998));
  __ext_CPaintToolManager_RefreshCursorVisual((CPaintToolManager *)__mk_addr_of(__ext_DAT_1400de998),false);
  __ext_OnLButtonDown(p0,p1,p2);
  return;
}
// void __thiscall OnLButtonUp(CImgWnd * this, uint param_1, CPoint param_2)
// address 14002a3d0
void param_3_55(CImgWnd * p0, uint32_t p1, uint64_t p2) {
  uint64_t uVar1;
  
  if (*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) == 0x28e) {
    uVar1 = GetMessageExtraInfo();
    if ((uVar1 & 0xff515780) == 0xff515780) goto LAB_14002a46b;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400de9e8,p1,p2);
  __ext_DAT_1400dea70 = 0;
  __ext_CPaintToolManager_EnableCursorVisual((CPaintToolManager *)__mk_addr_of(__ext_DAT_1400de998));
  __ext_CPaintToolManager_RefreshCursorVisual((CPaintToolManager *)__mk_addr_of(__ext_DAT_1400de998),false);
  __ext_CWnd_Default((CWnd *)p0);
  __ext_OnMouseMessage(p0,p1);
  __ext_AnnotateHelpText(p0);
LAB_14002a46b:
  p0[0xf8] = (CImgWnd)0x0;
  return;
}
// void __thiscall OnRButtonDown(CImgWnd * this, uint param_1, CPoint param_2)
// address 14002a490
void param_1_180(CImgWnd * p0, uint32_t p1) {
  int iVar1;
  
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_DAT_1400dea70 = 1;
  __ext_CPaintToolManager_EnableCursorVisual((CPaintToolManager *)__mk_addr_of(__ext_DAT_1400de998));
  __ext_CPaintToolManager_RefreshCursorVisual((CPaintToolManager *)__mk_addr_of(__ext_DAT_1400de998),false);
  __ext_CWnd_Default((CWnd *)p0);
  iVar1 = __ext_OnMouseDown(p0,p1);
  if (iVar1 != 0) {
    __ext_OnMouseMessage(p0,p1);
  }
  __ext_AnnotateHelpText(p0);
  p0[0xf8] = (CImgWnd)0x1;
  return;
}
// void __thiscall OnRButtonDblClk(CImgWnd * this, uint param_1, CPoint param_2)
// address 14002a520
void param_3_56(CImgWnd * p0, uint32_t p1, uint64_t p2) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_DAT_1400dea70 = 1;
  __ext_CPaintToolManager_EnableCursorVisual((CPaintToolManager *)__mk_addr_of(__ext_DAT_1400de998));
  __ext_CPaintToolManager_RefreshCursorVisual((CPaintToolManager *)__mk_addr_of(__ext_DAT_1400de998),false);
  __ext_OnRButtonDown(p0,p1,p2);
  return;
}
// void __thiscall OnRButtonUp(CImgWnd * this, uint param_1, CPoint param_2)
// address 14002a5a0
void param_1_181(CImgWnd * p0, uint32_t p1) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_DAT_1400dea70 = 0;
  __ext_CPaintToolManager_EnableCursorVisual((CPaintToolManager *)__mk_addr_of(__ext_DAT_1400de998));
  __ext_CPaintToolManager_RefreshCursorVisual((CPaintToolManager *)__mk_addr_of(__ext_DAT_1400de998),false);
  __ext_CWnd_Default((CWnd *)p0);
  __ext_OnMouseMessage(p0,p1);
  p0[0xf8] = (CImgWnd)0x0;
  return;
}
// STUBBED: void __thiscall OnMouseMove(CImgWnd * this, uint param_1, CPoint param_2)
// address 14002a620
void param_3_57(...) { }
// void __thiscall AdjustRectForTracker(CImgWnd * this, CRect * param_1)
// address 14002a784
void param_1_182(CImgWnd * p0, CRect * p1) {
  CImgWnd *__ext_this_00;
  CRect *__ext_pCVar1;
  
  __ext_this_00 = p0;
  __ext_pCVar1 = p1;
  __ext_ImageToClient(p0,(CPoint *)p1);
  __ext_ImageToClient(__ext_this_00,(CPoint *)(__ext_pCVar1 + 8));
  InflateRect((LPRECT)p1,5,5);
  __ext_ClientToImage(p0,(CPoint *)p1);
  __ext_ClientToImage(p0,(CPoint *)(p1 + 8));
  return;
}
// STUBBED: void __thiscall InvalidateBackgroundforTracker(CImgWnd * this, CRect * param_1)
// address 14002a7e8
void param_1_183(...) { }
// void __thiscall OnTimer(CImgWnd * this, __uint64 param_1)
// address 14002a8e0
void param_1_184(CImgWnd * p0, uint64_t p1) {
  char cVar1;
  int64_t *__ext_plVar2;
  int64_t *__ext_plVar3;
  int64_t *__ext_plVar4;
  
  if (*(int64_t *)(p0 + 0x160) == 0) {
    __ext_OnMouseMessage(p0,0);
  }
  else {
    __ext_plVar4 = (int64_t *)**(int64_t **)(p0 + 0x158);
    if (__ext_plVar4 != *(int64_t **)(p0 + 0x158)) {
      do {
        __ext__mti = __ext_plVar4[5];
        __ext__DAT_1400dd9c0 = __ext_plVar4[6];
        __ext_DAT_1400dd9c8 = __ext_plVar4[7];
        __ext__DAT_1400dd9d0 = __ext_plVar4[8];
        __ext_DAT_1400dd9d8 = (uint32_t)__ext_plVar4[9];
        __ext_OnMouseMessage(p0,0);
        if (*(char *)((int64_t)__ext_plVar4 + 0x51) != '\0') {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
          __ext__invalid_parameter((uint16_t *)0x0,(uint16_t *)0x0,(uint16_t *)0x0,0,0);
        }
        __ext_plVar2 = (int64_t *)__ext_plVar4[2];
        if (*(char *)((int64_t)__ext_plVar2 + 0x51) == '\0') {
          cVar1 = *(char *)(*__ext_plVar2 + 0x51);
          __ext_plVar4 = __ext_plVar2;
          __ext_plVar2 = (int64_t *)*__ext_plVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*__ext_plVar2 + 0x51);
            __ext_plVar4 = __ext_plVar2;
            __ext_plVar2 = (int64_t *)*__ext_plVar2;
          }
        }
        else {
          __ext_plVar2 = (int64_t *)__ext_plVar4[1];
          __ext_plVar3 = __ext_plVar4;
          while ((__ext_plVar4 = __ext_plVar2, *(char *)((int64_t)__ext_plVar4 + 0x51) == '\0' &&
                 (__ext_plVar3 == (int64_t *)__ext_plVar4[2]))) {
            __ext_plVar2 = (int64_t *)__ext_plVar4[1];
            __ext_plVar3 = __ext_plVar4;
          }
        }
      } while (__ext_plVar4 != *(int64_t **)(p0 + 0x158));
    }
  }
  return;
}
// void __thiscall SetToolCursor(CImgWnd * this)
// address 14002a9c0
void self_179(CImgWnd * p0) {
  uint32_t uVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  void * __ext_hInstance;
  
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_hInstance = (void *)0x0;
  if (uVar1 != 0) {
    if (uVar1 < 0x7f00) {
      __ext_pAVar2 = AfxGetModuleState();
      __ext_hInstance = *(void * *)(__ext_pAVar2 + 0x18);
    }
    __ext_hInstance = (void *)LoadCursorW(__ext_hInstance,(uint16_t *)((uint64_t)uVar1 & 0xffff));
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014002aa17. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  SetCursor((HCURSOR)(uintptr_t)__ext_hInstance);
  return;
}
// void __thiscall EndResizeOperation(CImgWnd * this)
// address 14002aa2c
void self_180(CImgWnd * p0) {
  TraceResize();
  ReleaseCapture();
  if (__ext_c_pResizeDragger != (CDragger *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_c_pResizeDragger,1);
  }
  __ext_c_pResizeDragger = (CDragger *)0x0;
  __ext_c_dragState = 0;
  return;
}
// void __thiscall ModifySelectionArea(CImgWnd * this, STATE param_1, CPoint * param_2, CRect * param_3)
// address 14002aa7c
void param_3_58(CImgWnd * p0, STATE p1, CPoint * p2, CRect * p3) {
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (__ext_c_dragState == 3) {
LAB_14002abac:
    iVar1 = *(int *)(p2 + 4);
    *(int *)(p3 + 4) = iVar1;
    if (*(int *)(p3 + 0xc) <= iVar1) {
      *(int *)(p3 + 4) = *(int *)(p3 + 0xc) + -1;
    }
  }
  else {
    if (__ext_c_dragState == 4) {
      iVar1 = *(int *)p2;
      iVar3 = *(int *)(p3 + 8);
      *(int *)p3 = iVar1;
      if (iVar1 < iVar3) {
        return;
      }
LAB_14002aba7:
      *(int *)p3 = iVar3 + -1;
      return;
    }
    if (__ext_c_dragState == 5) {
      iVar1 = *(int *)p2;
      iVar3 = *(int *)p3;
      *(int *)(p3 + 8) = iVar1;
      if (iVar3 < iVar1) {
        return;
      }
LAB_14002ab90:
      *(int *)(p3 + 8) = iVar3 + 1;
      return;
    }
    if (__ext_c_dragState == 6) {
      iVar3 = *(int *)(p2 + 4);
      iVar1 = *(int *)(p3 + 4);
      *(int *)(p3 + 0xc) = iVar3;
      if (iVar1 < iVar3) {
        return;
      }
      goto LAB_14002aaed;
    }
    if (__ext_c_dragState == 7) {
      iVar1 = *(int *)p2;
      *(int *)p3 = iVar1;
      iVar3 = *(int *)(p2 + 4);
      *(int *)(p3 + 4) = iVar3;
      if (*(int *)(p3 + 0xc) <= iVar3) {
        *(int *)(p3 + 4) = *(int *)(p3 + 0xc) + -1;
      }
      iVar3 = *(int *)(p3 + 8);
      if (iVar1 < iVar3) {
        return;
      }
      goto LAB_14002aba7;
    }
    if (__ext_c_dragState == 8) {
      iVar1 = *(int *)(p2 + 4);
      *(int *)(p3 + 4) = iVar1;
      iVar2 = *(int *)p2;
      *(int *)(p3 + 8) = iVar2;
      if (*(int *)(p3 + 0xc) <= iVar1) {
        *(int *)(p3 + 4) = *(int *)(p3 + 0xc) + -1;
      }
      iVar3 = *(int *)p3;
      if (iVar3 < iVar2) {
        return;
      }
      goto LAB_14002ab90;
    }
    if (__ext_c_dragState == 9) {
      iVar1 = *(int *)p2;
      *(int *)p3 = iVar1;
      iVar3 = *(int *)(p2 + 4);
      *(int *)(p3 + 0xc) = iVar3;
      if (*(int *)(p3 + 8) <= iVar1) {
        *(int *)p3 = *(int *)(p3 + 8) + -1;
      }
    }
    else {
      if (__ext_c_dragState != 10) goto LAB_14002abac;
      iVar1 = *(int *)p2;
      *(int *)(p3 + 8) = iVar1;
      iVar3 = *(int *)(p2 + 4);
      *(int *)(p3 + 0xc) = iVar3;
      if (iVar1 <= *(int *)p3) {
        *(int *)(p3 + 8) = *(int *)p3 + 1;
      }
    }
    iVar1 = *(int *)(p3 + 4);
    if (iVar3 <= iVar1) {
LAB_14002aaed:
      *(int *)(p3 + 0xc) = iVar1 + 1;
      return;
    }
  }
  return;
}
// STUBBED: void __thiscall ResizeMouseHandler(CImgWnd * this, uint param_1, CPoint param_2)
// address 14002abcc
void param_3_59(...) { }
// STUBBED: void __thiscall StartSelectionDrag(CImgWnd * this, uint param_1, CPoint param_2)
// address 14002aefc
void param_3_60(...) { }
// STUBBED: void __thiscall CancelSelectionDrag(CImgWnd * this)
// address 14002b094
void self_181(...) { }
// void __thiscall SelectionDragHandler(CImgWnd * this, uint param_1, CPoint param_2)
// address 14002b150
void param_1_185(CImgWnd * p0, int p1) {
  uint64_t uVar1;
  
  if (p1 == 0x100) {
    __ext_MoveSelectionDrag();
    uVar1 = 0x100;
  }
  else {
    if (p1 == 0x200) {
      __ext_MoveSelectionDrag();
      return;
    }
    if (p1 != 0x202) {
      if (p1 == 0x400) {
        __ext_CancelSelectionDrag(p0);
        return;
      }
      return;
    }
    uVar1 = 0x202;
  }
  __ext_EndSelectionDrag(p0,uVar1);
  return;
}
// void __thiscall EndSelectionDrag(CImgWnd * this, uint param_1, CPoint param_2)
// address 14002b1b0
void param_1_186(CImgWnd * p0, int p1) {
  int64_t lVar1;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;
  
  __ext_DAT_1400dd934 = __ext_DAT_1400dd948;
  if (__ext_DAT_1400dd948 != 0) {
    lVar1 = *(int64_t *)(p0 + 0x90);
    __ext_CommitSelection(0);
    local_10 = *(uint32_t *)(lVar1 + 0x58);
    local_18 = 0;
    local_14 = 0;
    local_c = *(uint32_t *)(lVar1 + 0x5c);
    __ext_FinishUndo(p0,(CRect *)&local_18);
  }
  if (p1 != 0x100) {
    ReleaseCapture();
  }
  __ext_DAT_1400dd948 = 0;
  __ext_DAT_1400dd944 = 0;
  __ext_g_bCustomBrush = 0;
  __ext_wCombineMode = 0;
  __ext_InvalImgRect(*(IMG **)(p0 + 0x90),(CRect *)0x0);
  return;
}
// STUBBED: void __thiscall MoveSelectionDrag(CImgWnd * this, uint param_1, CPoint param_2)
// address 14002b25c
void param_3_61(...) { }
// STUBBED: bool __thiscall CommitCurrentTool(CImgWnd * this)
// address 14002b398
uint8_t self_182(...) { return {}; }
// void __thiscall ShowContextMenu(CImgWnd * this, CPoint * param_1)
// address 14002b468
void param_1_187(CImgWnd * p0, CPoint * p1) {
  int iVar1;
  int64_t local_res18;
  tagPOINT local_res20;
  uint64_t local_28;
  uint64_t local_20;
  
  local_20 = 0xfffffffffffffffe;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (iVar1 != 0) {
    local_28 = 0;
    local_res18 = 0;
    local_res20 = *(tagPOINT *)p1;
    __ext_ImageToClient(p0,(CPoint *)&local_res20);
    ClientToScreen(*(void * *)(p0 + 0x40),&local_res20);
    __ext_CWnd_GetParentFrame((CWnd *)p0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (__ext_DAT_1400de910,__mk_addr_of(__ext__GUID_f4f0385d_6872_43a8_ad09_4c339cb3f5c5),&local_res18);
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (local_res18,iVar1,__mk_addr_of(__ext__GUID_eea11f37_7c46_437c_8e55_b52122b29293),&local_28);
    if (-1 < iVar1) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_28,(uint64_t)(uint32_t)local_res20.x,local_res20.y);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (local_res18 != 0) {
      local_res18 = 0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    __ext_NarratorBridge_Announce(0xe880);
    if (local_res18 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  return;
}
// STUBBED: void __thiscall ZoomedInDP(CImgWnd * this, uint param_1, uint param_2, CPoint param_3)
// address 14002b5a4
void param_4_26(...) { }
// void __thiscall FinishUndo(CImgWnd * this, CRect * param_1)
// address 14002bea8
void param_1_188(CImgWnd * p0, CRect * p1) {
  int iVar1;
  
  iVar1 = __ext_EnsureUndoSize(*(IMG **)(p0 + 0x90));
  if (iVar1 == 0) {
    MessageBeep(0);
  }
  else {
    __ext_CBitmapObj_FinishUndo(*(CBitmapObj **)(*(int64_t *)(p0 + 0x90) + 8),p1);
  }
  return;
}
// STUBBED: void __thiscall CancelPainting(CImgWnd * this)
// address 14002bf00
void self_183(...) { }
// STUBBED: void __thiscall MoveBrush(CImgWnd * this, CRect * param_1)
// address 14002c764
void param_1_189(...) { }
// STUBBED: int __thiscall MakeBrush(CImgWnd * this, HDC__ * param_1, CRect param_2, int param_3)
// address 14002c7fc
int param_4_27(...) { return {}; }
// STUBBED: void __thiscall CmdClear(CImgWnd * this)
// address 14002ce14
void self_184(...) { }
// STUBBED: void __thiscall CmdFlipBshH(CImgWnd * this)
// address 14002d0f0
void self_185(...) { }
// STUBBED: void __thiscall CmdFlipBshV(CImgWnd * this)
// address 14002d5a8
void self_186(...) { }