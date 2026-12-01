// Recovered declarations for CPreviewDC
// Source: PDB symbols of mspaint.exe (35 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180047cb0
undefined __thiscall CPreviewDC(CPreviewDC * this);

// (no compiland)  180047cf0
void __thiscall ~CPreviewDC(CPreviewDC * this);

// (no compiland)  180047d40
void * __thiscall `scalar_deleting_destructor'(CPreviewDC * this, uint param_1);

// (no compiland)  180047d80
void __thiscall ClipToPage(CPreviewDC * this);

// (no compiland)  180047e60
CSize __thiscall ComputeDeltas(CPreviewDC * this, int * param_1, ushort * param_2, uint * param_3, int param_4, uint param_5, int * param_6, int param_7, ushort * param_8, int * param_9, int * param_10);

// (no compiland)  180048240
int __thiscall DrawTextW(CPreviewDC * this, ushort * param_1, int param_2, tagRECT * param_3, uint param_4);

// (no compiland)  1800482b0
int __thiscall Escape(CPreviewDC * this, int param_1, int param_2, char * param_3, void * param_4);

// (no compiland)  180048340
int __thiscall ExtTextOutW(CPreviewDC * this, int param_1, int param_2, uint param_3, tagRECT * param_4, ushort * param_5, uint param_6, int * param_7);

// (no compiland)  180048600
CRuntimeClass * __thiscall GetRuntimeClass(CPreviewDC * this);

// (no compiland)  180048690
int __thiscall GrayStringW(CPreviewDC * this, CBrush * param_1, _func_int_HDC___ptr__int64_int * param_2, __int64 param_3, int param_4, int param_5, int param_6, int param_7, int param_8);

// (no compiland)  1800486d0
void __thiscall MirrorAttributes(CPreviewDC * this);

// (no compiland)  180048890
void __thiscall MirrorFont(CPreviewDC * this);

// (no compiland)  180048ac0
void __thiscall MirrorMappingMode(CPreviewDC * this, int param_1);

// (no compiland)  180048c40
void __thiscall MirrorViewportOrg(CPreviewDC * this);

// (no compiland)  180048cf0
CPoint __thiscall OffsetViewportOrg(CPreviewDC * this, int param_1, int param_2);

// (no compiland)  180048d40
void __thiscall PrinterDPtoScreenDP(CPreviewDC * this, tagPOINT * param_1);

// (no compiland)  180048e10
void __thiscall ReleaseOutputDC(CPreviewDC * this);

// (no compiland)  180048e40
int __thiscall RestoreDC(CPreviewDC * this, int param_1);

// (no compiland)  180048eb0
int __thiscall SaveDC(CPreviewDC * this);

// (no compiland)  180048f40
CSize __thiscall ScaleViewportExt(CPreviewDC * this, int param_1, int param_2, int param_3, int param_4);

// (no compiland)  180048fa0
CSize __thiscall ScaleWindowExt(CPreviewDC * this, int param_1, int param_2, int param_3, int param_4);

// (no compiland)  180049000
CFont * __thiscall SelectObject(CPreviewDC * this, CFont * param_1);

// (no compiland)  180049070
CGdiObject * __thiscall SelectStockObject(CPreviewDC * this, int param_1);

// (no compiland)  180049130
void __thiscall SetAttribDC(CPreviewDC * this, HDC__ * param_1);

// (no compiland)  180049170
ulong __thiscall SetBkColor(CPreviewDC * this, ulong param_1);

// (no compiland)  1800491d0
int __thiscall SetMapMode(CPreviewDC * this, int param_1);

// (no compiland)  180049210
void __thiscall SetOutputDC(CPreviewDC * this, HDC__ * param_1);

// (no compiland)  180049290
void __thiscall SetScaleRatio(CPreviewDC * this, int param_1, int param_2);

// (no compiland)  1800492d0
ulong __thiscall SetTextColor(CPreviewDC * this, ulong param_1);

// (no compiland)  180049330
void __thiscall SetTopLeftOffset(CPreviewDC * this, CSize param_1);

// (no compiland)  180049340
CSize __thiscall SetViewportExt(CPreviewDC * this, int param_1, int param_2);

// (no compiland)  1800493a0
CPoint __thiscall SetViewportOrg(CPreviewDC * this, int param_1, int param_2);

// (no compiland)  1800493f0
CSize __thiscall SetWindowExt(CPreviewDC * this, int param_1, int param_2);

// (no compiland)  180049450
CSize __thiscall TabbedTextOutW(CPreviewDC * this, int param_1, int param_2, ushort * param_3, int param_4, int param_5, int * param_6, int param_7);

// (no compiland)  180049670
int __thiscall TextOutW(CPreviewDC * this, int param_1, int param_2, ushort * param_3, int param_4);
