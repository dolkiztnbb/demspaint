// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): bartool.cpp
// Functions: 5
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// HBITMAP__ * __cdecl AfxLoadSysColorBitmap(HINSTANCE__ * param_1, HRSRC__ * param_2, int param_3)
// address 18000ffd0
//==========================================================================
/* struct HBITMAP__ * __ptr64 __cdecl AfxLoadSysColorBitmap(struct HINSTANCE__ * __ptr64,struct
   HRSRC__ * __ptr64,int) */

HBITMAP__ * __cdecl AfxLoadSysColorBitmap(HINSTANCE__ *param_1,HRSRC__ *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int cx;
  uint uVar3;
  DWORD DVar4;
  DWORD DVar5;
  DWORD DVar6;
  HGLOBAL hResData;
  uint *_Src;
  BITMAPINFO *lpbmi;
  HDC hdc;
  HBITMAP h;
  HDC hdc_00;
  HGDIOBJ h_00;
  longlong lVar7;
  longlong lVar8;
  
                    /* 0xffd0  1489   */
  hResData = LoadResource(param_1,param_2);
  if ((((hResData == (HGLOBAL)0x0) || (_Src = LockResource(hResData), _Src == (uint *)0x0)) ||
      (uVar1 = *_Src + 0x40, uVar1 < *_Src)) ||
     (lpbmi = malloc((ulonglong)uVar1), lpbmi == (BITMAPINFO *)0x0)) {
    return (HBITMAP__ *)0x0;
  }
  memcpy(lpbmi,_Src,(ulonglong)uVar1);
  uVar1 = (lpbmi->bmiHeader).biSize;
  lVar7 = 0;
  do {
    uVar3 = 0;
    lVar8 = 0;
    do {
      if (*(int *)(&lpbmi->bmiColors[lVar7 + -10].rgbBlue + uVar1) ==
          *(int *)(&_afxSysColorMap + lVar8)) {
        iVar2 = *(int *)((longlong)&_afxSysColorMap + lVar8 * 8 + 4);
        if (param_3 == 0) {
          DVar4 = GetSysColor(iVar2);
          DVar5 = GetSysColor(*(int *)((longlong)&_afxSysColorMap + lVar8 * 8 + 4));
          DVar6 = GetSysColor(*(int *)((longlong)&_afxSysColorMap + lVar8 * 8 + 4));
          *(DWORD *)(&lpbmi->bmiColors[lVar7 + -10].rgbBlue + uVar1) =
               (DVar6 & 0xff) << 0x10 | DVar5 >> 0x10 & 0xff | DVar4 & 0xff00;
        }
        else if (iVar2 != 0x12) {
          *(undefined4 *)(&lpbmi->bmiColors[lVar7 + -10].rgbBlue + uVar1) = 0xffffff;
        }
        break;
      }
      uVar3 = uVar3 + 1;
      lVar8 = lVar8 + 1;
    } while (uVar3 < 4);
    lVar7 = lVar7 + 1;
    if (0xf < lVar7) {
      iVar2 = (lpbmi->bmiHeader).biHeight;
      cx = (lpbmi->bmiHeader).biWidth;
      hdc = GetDC((HWND)0x0);
      h = CreateCompatibleBitmap(hdc,cx,iVar2);
      if (h != (HBITMAP)0x0) {
        hdc_00 = CreateCompatibleDC(hdc);
        h_00 = SelectObject(hdc_00,h);
        StretchDIBits(hdc_00,0,0,cx,iVar2,0,0,cx,iVar2,
                      _Src + (1L << ((byte)(lpbmi->bmiHeader).biBitCount & 0x3f)) + 10,lpbmi,0,
                      0xcc0020);
        SelectObject(hdc_00,h_00);
        DeleteDC(hdc_00);
      }
      ReleaseDC((HWND)0x0,hdc);
      free(lpbmi);
      FreeResource(hResData);
      return h;
    }
  } while( true );
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180041236
//==========================================================================
void `CToolBar::CalcLayout'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180041755
//==========================================================================
void `CToolBar::GetButtonText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    CString::~CString(*(CString **)(param_2 + 0x48));
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180041876
//==========================================================================
void `CToolBar::GetButtonText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800425aa
//==========================================================================
void `CToolBar::SetButtonText'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x30));
  return;
}
