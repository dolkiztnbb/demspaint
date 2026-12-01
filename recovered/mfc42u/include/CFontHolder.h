// Recovered declarations for CFontHolder
// Source: PDB symbols of mspaint.exe (12 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180010fa0
void __thiscall SetFontNotifySink(CFontHolder * this, IPropertyNotifySink * param_1);

// (no compiland)  1800c46b0
undefined __thiscall CFontHolder(CFontHolder * this, IPropertyNotifySink * param_1);

// (no compiland)  1800c46d0
void __thiscall ~CFontHolder(CFontHolder * this);

// (no compiland)  1800c46f0
int __thiscall GetDisplayString(CFontHolder * this, CString * param_1);

// (no compiland)  1800c4710
IFontDisp * __thiscall GetFontDispatch(CFontHolder * this);

// (no compiland)  1800c4750
HFONT__ * __thiscall GetFontHandle(CFontHolder * this, long param_1, long param_2);

// (no compiland)  1800c47b0
HFONT__ * __thiscall GetFontHandle(CFontHolder * this);

// (no compiland)  1800c47d0
void __thiscall InitializeFont(CFontHolder * this, tagFONTDESC * param_1, IDispatch * param_2);

// (no compiland)  1800c48a0
void __thiscall QueryTextMetrics(CFontHolder * this, tagTEXTMETRICW * param_1);

// (no compiland)  1800c48e0
void __thiscall ReleaseFont(CFontHolder * this);

// (no compiland)  1800c4930
CFont * __thiscall Select(CFontHolder * this, CDC * param_1, long param_2, long param_3);

// (no compiland)  1800c49b0
void __thiscall SetFont(CFontHolder * this, IFont * param_1);
