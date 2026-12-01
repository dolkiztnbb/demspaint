// Recovered declarations for PGSTextureSkeletalStrokeBrush
// Source: PDB symbols of mspaint.exe (8 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  140084120
void * __thiscall `vector_deleting_destructor'(PGSTextureSkeletalStrokeBrush * this, uint param_1);

// (no compiland)  1400841d4
undefined __thiscall PGSTextureSkeletalStrokeBrush(PGSTextureSkeletalStrokeBrush * this, int param_1, PGSSkeletalStrokeBitmap * param_2, Image * param_3, PGS_WRAPMODE param_4, PGS_SKELETALSTROKEBRUSH_PARAM * param_5);

// (no compiland)  1400842a0
PGSBrush * __thiscall Clone(PGSTextureSkeletalStrokeBrush * this);

// (no compiland)  1400843a0
int __thiscall GetMaxWidth(PGSTextureSkeletalStrokeBrush * this);

// (no compiland)  1400843f8
void __thiscall ComputeResizedStrokeBitmap(PGSTextureSkeletalStrokeBrush * this);

// (no compiland)  1400846f0
bool __thiscall Stroke(PGSTextureSkeletalStrokeBrush * this, PGSGraphics * param_1, GraphicsPath * param_2, bool param_3, bool param_4, STROKECONTEXT * param_5);

// (no compiland)  1400848b0
bool __thiscall Stroke(PGSTextureSkeletalStrokeBrush * this, PGSGraphics * param_1, Point * param_2, PGSPointAttribute * param_3, int param_4, bool param_5, bool param_6, STROKECONTEXT * param_7);

// (no compiland)  1400848d0
bool __thiscall StrokeAndFill(PGSTextureSkeletalStrokeBrush * this, PGSGraphics * param_1, Point * param_2, PGSPointAttribute * param_3, int param_4, Region * param_5, bool param_6);
