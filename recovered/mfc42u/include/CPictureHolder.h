// Recovered declarations for CPictureHolder
// Source: PDB symbols of mspaint.exe (13 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  1800c7760
void __thiscall ~CPictureHolder(CPictureHolder * this);

// (no compiland)  1800c77b0
int __thiscall CreateEmpty(CPictureHolder * this);

// (no compiland)  1800c7810
int __thiscall CreateFromBitmap(CPictureHolder * this, uint param_1);

// (no compiland)  1800c7890
int __thiscall CreateFromBitmap(CPictureHolder * this, HBITMAP__ * param_1, HPALETTE__ * param_2, int param_3);

// (no compiland)  1800c7920
int __thiscall CreateFromBitmap(CPictureHolder * this, CBitmap * param_1, CPalette * param_2, int param_3);

// (no compiland)  1800c79b0
int __thiscall CreateFromIcon(CPictureHolder * this, uint param_1);

// (no compiland)  1800c79f0
int __thiscall CreateFromIcon(CPictureHolder * this, HICON__ * param_1, int param_2);

// (no compiland)  1800c7a60
int __thiscall CreateFromMetafile(CPictureHolder * this, HMETAFILE__ * param_1, int param_2, int param_3, int param_4);

// (no compiland)  1800c7af0
int __thiscall GetDisplayString(CPictureHolder * this, CString * param_1);

// (no compiland)  1800c7be0
IPictureDisp * __thiscall GetPictureDispatch(CPictureHolder * this);

// (no compiland)  1800c7c20
short __thiscall GetType(CPictureHolder * this);

// (no compiland)  1800c7ca0
void __thiscall Render(CPictureHolder * this, CDC * param_1, CRect * param_2, CRect * param_3);

// (no compiland)  1800c7d70
void __thiscall SetPictureDispatch(CPictureHolder * this, IPictureDisp * param_1);
