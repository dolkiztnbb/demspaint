// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): wingdi.cpp
// Functions: 27
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall s_alloc''(void)
// address 180001230
//==========================================================================
void `dynamic_initializer_for_'CTempDC::s_alloc__(void)

{
  CFixedAlloc::CFixedAlloc(&CTempDC::s_alloc,0x20,0x40);
  atexit(`dynamic_atexit_destructor_for_'CTempDC::s_alloc__);
  return;
}

//==========================================================================
// undefined __fastcall s_alloc''(void)
// address 180001260
//==========================================================================
void `dynamic_initializer_for_'CTempGdiObject::s_alloc__(void)

{
  CFixedAlloc::CFixedAlloc(&CTempGdiObject::s_alloc,0x10,0x40);
  atexit(`dynamic_atexit_destructor_for_'CTempGdiObject::s_alloc__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_simpleResourceException''(void)
// address 180001290
//==========================================================================
void _dynamic_initializer_for___simpleResourceException__(void)

{
  atexit(_dynamic_atexit_destructor_for___simpleResourceException__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_simpleUserException''(void)
// address 1800012a0
//==========================================================================
void _dynamic_initializer_for___simpleUserException__(void)

{
  atexit(_dynamic_atexit_destructor_for___simpleUserException__);
  return;
}

//==========================================================================
// undefined __fastcall s_alloc''(void)
// address 1800012b0
//==========================================================================
void `dynamic_atexit_destructor_for_'CTempDC::s_alloc__(void)

{
  CFixedAlloc::~CFixedAlloc(&CTempDC::s_alloc);
  return;
}

//==========================================================================
// undefined __fastcall s_alloc''(void)
// address 1800012c0
//==========================================================================
void `dynamic_atexit_destructor_for_'CTempGdiObject::s_alloc__(void)

{
  CFixedAlloc::~CFixedAlloc(&CTempGdiObject::s_alloc);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'_simpleResourceException''(void)
// address 1800012d0
//==========================================================================
void _dynamic_atexit_destructor_for___simpleResourceException__(void)

{
  _simpleResourceException = (undefined *)CObject::_vftable_;
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'_simpleUserException''(void)
// address 1800012e0
//==========================================================================
void _dynamic_atexit_destructor_for___simpleUserException__(void)

{
  _simpleUserException = (undefined *)CObject::_vftable_;
  return;
}

//==========================================================================
// HGDIOBJ __stdcall ?SelectObject@CDC@@UEAAPEAVCFont@@PEAV2@@Z(HDC hdc, HGDIOBJ h)
// address 18000cfe0
//==========================================================================
HGDIOBJ __stdcall _SelectObject_CDC__UEAAPEAVCFont__PEAV2__Z(HDC hdc,HGDIOBJ h)

{
  void *pvVar1;
  CGdiObject *pCVar2;
  HDC hdc_00;
  HGDIOBJ h_00;
  HGDIOBJ h_01;
  
                    /* 0xcfe0  6130  
                       0xcfe0  6131  
                       0xcfe0  6133   */
  h_01 = (HGDIOBJ)0x0;
  hdc_00 = *(HDC *)(hdc + 4);
  pvVar1 = (void *)0x0;
  if (*(HDC *)(hdc + 2) != hdc_00) {
    if (h == (HGDIOBJ)0x0) {
      h_00 = (HGDIOBJ)0x0;
    }
    else {
      h_00 = *(HGDIOBJ *)((longlong)h + 8);
    }
    pvVar1 = SelectObject(*(HDC *)(hdc + 2),h_00);
    hdc_00 = *(HDC *)(hdc + 4);
  }
  if (hdc_00 != (HDC)0x0) {
    if (h != (HGDIOBJ)0x0) {
      h_01 = *(HGDIOBJ *)((longlong)h + 8);
    }
    pvVar1 = SelectObject(hdc_00,h_01);
  }
  pCVar2 = CGdiObject::FromHandle(pvVar1);
  return pCVar2;
}

//==========================================================================
// COLORREF __stdcall ?SetTextColor@CDC@@UEAAKK@Z(HDC hdc, COLORREF color)
// address 180011250
//==========================================================================
COLORREF __stdcall _SetTextColor_CDC__UEAAKK_Z(HDC hdc,COLORREF color)

{
  COLORREF CVar1;
  HDC hdc_00;
  
                    /* 0x11250  6577   */
  CVar1 = 0xffffffff;
  hdc_00 = *(HDC *)(hdc + 4);
  if (*(HDC *)(hdc + 2) != hdc_00) {
    CVar1 = SetTextColor(*(HDC *)(hdc + 2),color);
    hdc_00 = *(HDC *)(hdc + 4);
  }
  if (hdc_00 != (HDC)0x0) {
    CVar1 = SetTextColor(hdc_00,color);
  }
  return CVar1;
}

//==========================================================================
// COLORREF __stdcall ?SetBkColor@CDC@@UEAAKK@Z(HDC hdc, COLORREF color)
// address 180011630
//==========================================================================
COLORREF __stdcall _SetBkColor_CDC__UEAAKK_Z(HDC hdc,COLORREF color)

{
  COLORREF CVar1;
  HDC hdc_00;
  
                    /* 0x11630  6238   */
  CVar1 = 0xffffffff;
  hdc_00 = *(HDC *)(hdc + 4);
  if (*(HDC *)(hdc + 2) != hdc_00) {
    CVar1 = SetBkColor(*(HDC *)(hdc + 2),color);
    hdc_00 = *(HDC *)(hdc + 4);
  }
  if (hdc_00 != (HDC)0x0) {
    CVar1 = SetBkColor(hdc_00,color);
  }
  return CVar1;
}

//==========================================================================
// CPoint __thiscall MoveTo(CDC * this, int param_1, int param_2)
// address 18001a8d0
//==========================================================================
/* public: class CPoint __cdecl CDC::MoveTo(int,int) __ptr64 */

LPPOINT __thiscall CDC::MoveTo(CDC *this,int param_1,int param_2)

{
  HDC hdc;
  undefined4 in_register_00000014;
  LPPOINT lppt;
  int in_R9D;
  
                    /* 0x1a8d0  4621   */
  lppt = (LPPOINT)CONCAT44(in_register_00000014,param_1);
  hdc = *(HDC *)(this + 0x10);
  if (*(HDC *)(this + 8) != hdc) {
    MoveToEx(*(HDC *)(this + 8),param_2,in_R9D,lppt);
    hdc = *(HDC *)(this + 0x10);
  }
  if (hdc != (HDC)0x0) {
    MoveToEx(hdc,param_2,in_R9D,lppt);
  }
  return lppt;
}

//==========================================================================
// BOOL __stdcall ?LineTo@CDC@@QEAAHHH@Z(HDC hdc, int x, int y)
// address 18001aa10
//==========================================================================
BOOL __stdcall _LineTo_CDC__QEAAHHH_Z(HDC hdc,int x,int y)

{
  HDC hdc_00;
  BOOL BVar1;
  
                    /* 0x1aa10  4442   */
  hdc_00 = *(HDC *)(hdc + 4);
  if ((hdc_00 != (HDC)0x0) && (*(HDC *)(hdc + 2) != hdc_00)) {
    MoveToEx(hdc_00,x,y,(LPPOINT)0x0);
  }
                    /* WARNING: Could not recover jumptable at 0x00018001aa52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = LineTo(*(undefined8 *)(hdc + 2),x,y);
  return BVar1;
}

//==========================================================================
// int __stdcall ?IntersectClipRect@CDC@@QEAAHPEBUtagRECT@@@Z(HDC hdc, int left, int top, int right, int bottom)
// address 18001aec0
//==========================================================================
int __stdcall
_IntersectClipRect_CDC__QEAAHPEBUtagRECT___Z(HDC hdc,int left,int top,int right,int bottom)

{
  int iVar1;
  HDC hdc_00;
  undefined4 in_register_00000014;
  int *piVar2;
  
                    /* 0x1aec0  4297   */
  piVar2 = (int *)CONCAT44(in_register_00000014,left);
  iVar1 = 0;
  hdc_00 = *(HDC *)(hdc + 4);
  if (*(HDC *)(hdc + 2) != hdc_00) {
    iVar1 = IntersectClipRect(*(HDC *)(hdc + 2),*piVar2,piVar2[1],piVar2[2],piVar2[3]);
    hdc_00 = *(HDC *)(hdc + 4);
  }
  if (hdc_00 != (HDC)0x0) {
    iVar1 = IntersectClipRect(hdc_00,*piVar2,piVar2[1],piVar2[2],piVar2[3]);
  }
  return iVar1;
}

//==========================================================================
// int __stdcall ?ExcludeClipRect@CDC@@QEAAHPEBUtagRECT@@@Z(HDC hdc, int left, int top, int right, int bottom)
// address 18001af20
//==========================================================================
int __stdcall
_ExcludeClipRect_CDC__QEAAHPEBUtagRECT___Z(HDC hdc,int left,int top,int right,int bottom)

{
  int iVar1;
  HDC hdc_00;
  undefined4 in_register_00000014;
  int *piVar2;
  
                    /* 0x1af20  2740   */
  piVar2 = (int *)CONCAT44(in_register_00000014,left);
  iVar1 = 0;
  hdc_00 = *(HDC *)(hdc + 4);
  if (*(HDC *)(hdc + 2) != hdc_00) {
    iVar1 = ExcludeClipRect(*(HDC *)(hdc + 2),*piVar2,piVar2[1],piVar2[2],piVar2[3]);
    hdc_00 = *(HDC *)(hdc + 4);
  }
  if (hdc_00 != (HDC)0x0) {
    iVar1 = ExcludeClipRect(hdc_00,*piVar2,piVar2[1],piVar2[2],piVar2[3]);
  }
  return iVar1;
}

//==========================================================================
// BOOL __stdcall ?ScreenToClient@CWnd@@QEBAXPEAUtagRECT@@@Z(HWND hWnd, LPPOINT lpPoint)
// address 18001af80
//==========================================================================
BOOL __stdcall _ScreenToClient_CWnd__QEBAXPEAUtagRECT___Z(HWND hWnd,LPPOINT lpPoint)

{
  LPPOINT lpPoint_00;
  LONG LVar1;
  ulong uVar2;
  
                    /* 0x1af80  6102   */
  ScreenToClient(*(HWND *)(hWnd + 0x10),lpPoint);
  lpPoint_00 = lpPoint + 1;
  ScreenToClient(*(HWND *)(hWnd + 0x10),lpPoint_00);
  uVar2 = CWnd::GetExStyle((CWnd *)hWnd);
  if ((uVar2 >> 0x16 & 1) != 0) {
    LVar1 = lpPoint->x;
    uVar2 = lpPoint_00->x;
    lpPoint->x = uVar2;
    lpPoint_00->x = LVar1;
  }
  return uVar2;
}

//==========================================================================
// BOOL __stdcall ?RestoreDC@CDC@@UEAAHH@Z(HDC hdc, int nSavedDC)
// address 18001ba50
//==========================================================================
BOOL __stdcall _RestoreDC_CDC__UEAAHH_Z(HDC hdc,int nSavedDC)

{
  BOOL BVar1;
  int iVar2;
  HDC hdc_00;
  
                    /* 0x1ba50  6015   */
  hdc_00 = *(HDC *)(hdc + 4);
  iVar2 = 1;
  if (*(HDC *)(hdc + 2) != hdc_00) {
    iVar2 = RestoreDC(*(HDC *)(hdc + 2),nSavedDC);
    hdc_00 = *(HDC *)(hdc + 4);
  }
  if (hdc_00 != (HDC)0x0) {
    if ((iVar2 != 0) && (BVar1 = RestoreDC(hdc_00,nSavedDC), BVar1 != 0)) {
      return 1;
    }
    iVar2 = 0;
  }
  return iVar2;
}

//==========================================================================
// int __stdcall ?SaveDC@CDC@@UEAAHXZ(HDC hdc)
// address 18001c3c0
//==========================================================================
int __stdcall _SaveDC_CDC__UEAAHXZ(HDC hdc)

{
  int iVar1;
  int iVar2;
  HDC pHVar3;
  
                    /* 0x1c3c0  6076   */
  iVar1 = 0;
  pHVar3 = (HDC)0x0;
  if (*(HDC *)(hdc + 4) != (HDC)0x0) {
    iVar1 = SaveDC(*(HDC *)(hdc + 4));
    pHVar3 = *(HDC *)(hdc + 4);
  }
  if ((*(HDC *)(hdc + 2) != pHVar3) && (iVar2 = SaveDC(*(HDC *)(hdc + 2)), iVar2 != 0)) {
    iVar1 = -1;
  }
  return iVar1;
}

//==========================================================================
// BOOL __stdcall ?ClientToScreen@CWnd@@QEBAXPEAUtagRECT@@@Z(HWND hWnd, LPPOINT lpPoint)
// address 18001cd90
//==========================================================================
BOOL __stdcall _ClientToScreen_CWnd__QEBAXPEAUtagRECT___Z(HWND hWnd,LPPOINT lpPoint)

{
  LPPOINT lpPoint_00;
  LONG LVar1;
  ulong uVar2;
  
                    /* 0x1cd90  1966   */
  ClientToScreen(*(HWND *)(hWnd + 0x10),lpPoint);
  lpPoint_00 = lpPoint + 1;
  ClientToScreen(*(HWND *)(hWnd + 0x10),lpPoint_00);
  uVar2 = CWnd::GetExStyle((CWnd *)hWnd);
  if ((uVar2 >> 0x16 & 1) != 0) {
    LVar1 = lpPoint->x;
    uVar2 = lpPoint_00->x;
    lpPoint->x = uVar2;
    lpPoint_00->x = LVar1;
  }
  return uVar2;
}

//==========================================================================
// int __stdcall ?SetStretchBltMode@CDC@@QEAAHH@Z(HDC hdc, int mode)
// address 18001d2b0
//==========================================================================
int __stdcall _SetStretchBltMode_CDC__QEAAHH_Z(HDC hdc,int mode)

{
  int iVar1;
  HDC hdc_00;
  
                    /* 0x1d2b0  6559   */
  iVar1 = 0;
  hdc_00 = *(HDC *)(hdc + 4);
  if (*(HDC *)(hdc + 2) != hdc_00) {
    iVar1 = SetStretchBltMode(*(HDC *)(hdc + 2),mode);
    hdc_00 = *(HDC *)(hdc + 4);
  }
  if (hdc_00 != (HDC)0x0) {
    iVar1 = SetStretchBltMode(hdc_00,mode);
  }
  return iVar1;
}

//==========================================================================
// CPoint __thiscall SetViewportOrg(CDC * this, int param_1, int param_2)
// address 18001d5a0
//==========================================================================
/* public: virtual class CPoint __cdecl CDC::SetViewportOrg(int,int) __ptr64 */

LPPOINT __thiscall CDC::SetViewportOrg(CDC *this,int param_1,int param_2)

{
  HDC hdc;
  undefined4 in_register_00000014;
  LPPOINT lppt;
  int in_R9D;
  
                    /* 0x1d5a0  6603   */
  lppt = (LPPOINT)CONCAT44(in_register_00000014,param_1);
  hdc = *(HDC *)(this + 0x10);
  if (*(HDC *)(this + 8) != hdc) {
    SetViewportOrgEx(*(HDC *)(this + 8),param_2,in_R9D,lppt);
    hdc = *(HDC *)(this + 0x10);
  }
  if (hdc != (HDC)0x0) {
    SetViewportOrgEx(hdc,param_2,in_R9D,lppt);
  }
  return lppt;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021c66
//==========================================================================
void `CClientDC::CClientDC'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CDC::~CDC(*(CDC **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005aba7
//==========================================================================
void `CBrush::CBrush'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CGdiObject::~CGdiObject(*(CGdiObject **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005ac12
//==========================================================================
void `CBrush::CBrush'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CGdiObject::~CGdiObject(*(CGdiObject **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005ac84
//==========================================================================
void `CBrush::CBrush'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CGdiObject::~CGdiObject(*(CGdiObject **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005acfe
//==========================================================================
void `CPen::CPen'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CGdiObject::~CGdiObject(*(CGdiObject **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005ad89
//==========================================================================
void `CPen::CPen'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CGdiObject::~CGdiObject(*(CGdiObject **)(param_2 + 0x50));
  return;
}
