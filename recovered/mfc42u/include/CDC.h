// Recovered declarations for CDC
// Source: PDB symbols of mspaint.exe (121 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180007a60
HDC__ * __thiscall Detach(CDC * this);

// (no compiland)  180007b30
int __thiscall Attach(CDC * this, HDC__ * param_1);

// (no compiland)  180007f60
undefined __thiscall CDC(CDC * this);

// (no compiland)  180007f90
void __thiscall ~CDC(CDC * this);

// (no compiland)  18000c0e0
CDC * __cdecl FromHandle(HDC__ * param_1);

// (no compiland)  180011760
void __thiscall ReleaseAttribDC(CDC * this);

// (no compiland)  1800126e0
int __thiscall DrawTextW(CDC * this, ushort * param_1, int param_2, tagRECT * param_3, uint param_4);

// (no compiland)  180015270
CSize __thiscall GetTextExtent(CDC * this, CString * param_1);

// wingdi.cpp  18001a8d0
CPoint __thiscall MoveTo(CDC * this, int param_1, int param_2);

// (no compiland)  18001ae00
void __thiscall FillSolidRect(CDC * this, int param_1, int param_2, int param_3, int param_4, ulong param_5);

// (no compiland)  18001c410
int __thiscall ExtTextOutW(CDC * this, int param_1, int param_2, uint param_3, tagRECT * param_4, ushort * param_5, uint param_6, int * param_7);

// (no compiland)  18001c430
CGdiObject * __cdecl SelectGdiObject(HDC__ * param_1, void * param_2);

// (no compiland)  18001c890
int __thiscall DeleteDC(CDC * this);

// wingdi.cpp  18001d5a0
CPoint __thiscall SetViewportOrg(CDC * this, int param_1, int param_2);

// (no compiland)  18001da90
int __thiscall SetBkMode(CDC * this, int param_1);

// (no compiland)  18003e590
int __thiscall BitBlt(CDC * this, int param_1, int param_2, int param_3, int param_4, CDC * param_5, int param_6, int param_7, ulong param_8);

// (no compiland)  18003e7a0
int __thiscall CreateCompatibleDC(CDC * this, CDC * param_1);

// (no compiland)  18003e950
void __thiscall FillRect(CDC * this, tagRECT * param_1, CBrush * param_2);

// (no compiland)  18003e9b0
CSize __thiscall GetTextExtent(CDC * this, ushort * param_1, int param_2);

// (no compiland)  18003ea00
int __thiscall GetTextMetricsW(CDC * this, tagTEXTMETRICW * param_1);

// (no compiland)  18003ec70
void __thiscall InvertRect(CDC * this, tagRECT * param_1);

// (no compiland)  180040160
void * __thiscall SelectObject(CDC * this, void * param_1);

// (no compiland)  180040270
void __cdecl DeleteTempMap(void);

// (no compiland)  180048560
ulong __thiscall GetBkColor(CDC * this);

// (no compiland)  180048580
int __thiscall GetBkMode(CDC * this);

// (no compiland)  1800485a0
ulong __thiscall GetNearestColor(CDC * this, ulong param_1);

// (no compiland)  1800485c0
int __thiscall GetPolyFillMode(CDC * this);

// (no compiland)  1800485e0
int __thiscall GetROP2(CDC * this);

// (no compiland)  180048610
int __thiscall GetStretchBltMode(CDC * this);

// (no compiland)  180048630
uint __thiscall GetTextAlign(CDC * this);

// (no compiland)  180048650
ulong __thiscall GetTextColor(CDC * this);

// (no compiland)  180048670
int __thiscall GetTextFaceW(CDC * this, int param_1, ushort * param_2);

// (no compiland)  180048dd0
int __thiscall PtVisible(CDC * this, int param_1, int param_2);

// (no compiland)  180048df0
int __thiscall RectVisible(CDC * this, tagRECT * param_1);

// (no compiland)  180049b00
CPoint __thiscall GetCurrentPosition(CDC * this);

// (no compiland)  180049b50
int __thiscall GrayStringW(CDC * this, CBrush * param_1, _func_int_HDC___ptr__int64_int * param_2, __int64 param_3, int param_4, int param_5, int param_6, int param_7, int param_8);

// (no compiland)  18004aeb0
int __thiscall PatBlt(CDC * this, int param_1, int param_2, int param_3, int param_4, ulong param_5);

// (no compiland)  18004aed0
int __thiscall Rectangle(CDC * this, int param_1, int param_2, int param_3, int param_4);

// (no compiland)  18004eeb0
void __thiscall DrawFocusRect(CDC * this, tagRECT * param_1);

// (no compiland)  180051450
CBitmap * __thiscall SelectObject(CDC * this, CBitmap * param_1);

// (no compiland)  180058970
int __thiscall CreateDCW(CDC * this, ushort * param_1, ushort * param_2, ushort * param_3, void * param_4);

// (no compiland)  180058f10
int __thiscall GetDeviceCaps(CDC * this, int param_1);

// (no compiland)  18005b2e0
int __thiscall ArcTo(CDC * this, int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8);

// (no compiland)  18005b410
CObject * __cdecl CreateObject(void);

// (no compiland)  18005b490
void __thiscall DPtoLP(CDC * this, tagSIZE * param_1);

// (no compiland)  18005b520
int __thiscall Escape(CDC * this, int param_1, int param_2, char * param_3, void * param_4);

// (no compiland)  18005b540
int __thiscall ExcludeClipRect(CDC * this, int param_1, int param_2, int param_3, int param_4);

// (no compiland)  18005b5d0
int __thiscall GetClipBox(CDC * this, tagRECT * param_1);

// (no compiland)  18005b5f0
ulong __thiscall GetLayout(CDC * this);

// (no compiland)  18005b720
CSize __thiscall GetViewportExt(CDC * this);

// (no compiland)  18005b760
CSize __thiscall GetWindowExt(CDC * this);

// (no compiland)  18005b7a0
int __thiscall IntersectClipRect(CDC * this, int param_1, int param_2, int param_3, int param_4);

// (no compiland)  18005b830
void __thiscall LPtoDP(CDC * this, tagSIZE * param_1);

// (no compiland)  18005b8c0
int __thiscall OffsetClipRgn(CDC * this, int param_1, int param_2);

// (no compiland)  18005b930
int __thiscall OffsetClipRgn(CDC * this, tagSIZE param_1);

// (no compiland)  18005b9a0
CPoint __thiscall OffsetViewportOrg(CDC * this, int param_1, int param_2);

// (no compiland)  18005ba20
CPoint __thiscall OffsetWindowOrg(CDC * this, int param_1, int param_2);

// (no compiland)  18005baa0
int __thiscall PlayMetaFile(CDC * this, HMETAFILE__ * param_1);

// (no compiland)  18005bb10
int __thiscall PolyBezierTo(CDC * this, tagPOINT * param_1, int param_2);

// (no compiland)  18005bb80
int __thiscall PolyDraw(CDC * this, tagPOINT * param_1, uchar * param_2, int param_3);

// (no compiland)  18005bbf0
int __thiscall PolylineTo(CDC * this, tagPOINT * param_1, int param_2);

// (no compiland)  18005bc60
void __thiscall ReleaseOutputDC(CDC * this);

// (no compiland)  18005bc70
CSize __thiscall ScaleViewportExt(CDC * this, int param_1, int param_2, int param_3, int param_4);

// (no compiland)  18005bd20
CSize __thiscall ScaleWindowExt(CDC * this, int param_1, int param_2, int param_3, int param_4);

// (no compiland)  18005bdd0
int __thiscall SelectClipPath(CDC * this, int param_1);

// (no compiland)  18005be80
int __thiscall SelectClipRgn(CDC * this, CRgn * param_1);

// (no compiland)  18005bf00
int __thiscall SelectClipRgn(CDC * this, CRgn * param_1, int param_2);

// (no compiland)  18005bf90
int __thiscall SelectObject(CDC * this, CRgn * param_1);

// (no compiland)  18005c010
CPalette * __thiscall SelectPalette(CDC * this, CPalette * param_1, int param_2);

// (no compiland)  18005c050
CGdiObject * __thiscall SelectStockObject(CDC * this, int param_1);

// (no compiland)  18005c0c0
int __thiscall SetArcDirection(CDC * this, int param_1);

// (no compiland)  18005c120
int __thiscall SetColorAdjustment(CDC * this, tagCOLORADJUSTMENT * param_1);

// (no compiland)  18005c180
ulong __thiscall SetLayout(CDC * this, ulong param_1);

// (no compiland)  18005c210
int __thiscall SetMapMode(CDC * this, int param_1);

// (no compiland)  18005c270
ulong __thiscall SetMapperFlags(CDC * this, ulong param_1);

// (no compiland)  18005c2d0
void __thiscall SetOutputDC(CDC * this, HDC__ * param_1);

// (no compiland)  18005c2e0
int __thiscall SetPolyFillMode(CDC * this, int param_1);

// (no compiland)  18005c340
int __thiscall SetROP2(CDC * this, int param_1);

// (no compiland)  18005c3a0
uint __thiscall SetTextAlign(CDC * this, uint param_1);

// (no compiland)  18005c410
int __thiscall SetTextCharacterExtra(CDC * this, int param_1);

// (no compiland)  18005c470
int __thiscall SetTextJustification(CDC * this, int param_1, int param_2);

// (no compiland)  18005c4e0
CSize __thiscall SetViewportExt(CDC * this, int param_1, int param_2);

// (no compiland)  18005c560
CSize __thiscall SetWindowExt(CDC * this, int param_1, int param_2);

// (no compiland)  18005c5e0
CPoint __thiscall SetWindowOrg(CDC * this, int param_1, int param_2);

// (no compiland)  18005c660
int __thiscall StartDocW(CDC * this, _DOCINFOW * param_1);

// (no compiland)  18005c680
int __thiscall StartDocW(CDC * this, ushort * param_1);

// (no compiland)  18005c6f0
CSize __thiscall TabbedTextOutW(CDC * this, int param_1, int param_2, ushort * param_3, int param_4, int param_5, int * param_6, int param_7);

// (no compiland)  18005c770
int __thiscall TextOutW(CDC * this, int param_1, int param_2, ushort * param_3, int param_4);

// (no compiland)  18005ca30
void __thiscall DPtoHIMETRIC(CDC * this, tagSIZE * param_1);

// (no compiland)  18005cb30
void __thiscall Draw3dRect(CDC * this, int param_1, int param_2, int param_3, int param_4, ulong param_5, ulong param_6);

// (no compiland)  18005cbf0
void __thiscall Draw3dRect(CDC * this, tagRECT * param_1, ulong param_2, ulong param_3);

// (no compiland)  18005cc30
void __thiscall DrawDragRect(CDC * this, tagRECT * param_1, tagSIZE param_2, tagRECT * param_3, tagSIZE param_4, CBrush * param_5, CBrush * param_6);

// (no compiland)  18005d000
void __thiscall FillSolidRect(CDC * this, tagRECT * param_1, ulong param_2);

// (no compiland)  18005d070
CBrush * __cdecl GetHalftoneBrush(void);

// (no compiland)  18005d150
int __thiscall GetMapMode(CDC * this);

// (no compiland)  18005d170
void __thiscall HIMETRICtoDP(CDC * this, tagSIZE * param_1);

// (no compiland)  18005d270
void __thiscall HIMETRICtoLP(CDC * this, tagSIZE * param_1);

// (no compiland)  18005d2a0
void __thiscall LPtoHIMETRIC(CDC * this, tagSIZE * param_1);

// (no compiland)  1800618f0
int __thiscall AbortDoc(CDC * this);

// (no compiland)  180061920
void __thiscall DPtoLP(CDC * this, tagRECT * param_1);

// (no compiland)  180061a80
int __thiscall EndDoc(CDC * this);

// (no compiland)  180061aa0
int __thiscall EndPage(CDC * this);

// (no compiland)  180062520
int __thiscall SetAbortProc(CDC * this, _func_int_HDC___ptr_int * param_1);

// (no compiland)  180062580
int __thiscall StartPage(CDC * this);

// (no compiland)  180066bc0
void __thiscall DPtoLP(CDC * this, tagPOINT * param_1, int param_2);

// (no compiland)  180067260
int __thiscall IsPrinting(CDC * this);

// (no compiland)  180067270
void __thiscall LPtoDP(CDC * this, tagPOINT * param_1, int param_2);

// (no compiland)  180067eb0
CSize __thiscall SetViewportExt(CDC * this, tagSIZE param_1);

// (no compiland)  180067ee0
CPoint __thiscall SetViewportOrg(CDC * this, tagPOINT param_1);

// (no compiland)  180067f10
CSize __thiscall SetWindowExt(CDC * this, tagSIZE param_1);

// (no compiland)  180068f80
int __thiscall GetCharWidthW(CDC * this, uint param_1, uint param_2, int * param_3);

// (no compiland)  180069190
CSize __thiscall GetTabbedTextExtentW(CDC * this, ushort * param_1, int param_2, int param_3, int * param_4);

// (no compiland)  18006b9d0
CPoint __thiscall GetViewportOrg(CDC * this);

// (no compiland)  18006cb00
int __thiscall Rectangle(CDC * this, tagRECT * param_1);

// (no compiland)  180086890
CPoint __thiscall GetWindowOrg(CDC * this);

// (no compiland)  1800be1b0
CPoint __thiscall SetBrushOrg(CDC * this, int param_1, int param_2);

// (no compiland)  1800c0040
void __thiscall LPtoDP(CDC * this, tagRECT * param_1);

// (no compiland)  1800d9350
void __thiscall FrameRect(CDC * this, tagRECT * param_1, CBrush * param_2);

// (no compiland)  1800d9860
uint __thiscall RealizePalette(CDC * this);

// (no compiland)  1800db910
ulong __thiscall GetPixel(CDC * this, int param_1, int param_2);

// (no compiland)  1800df510
void * __thiscall `vector_deleting_destructor'(CDC * this, uint param_1);
