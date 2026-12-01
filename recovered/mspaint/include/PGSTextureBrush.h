// Recovered declarations for PGSTextureBrush
// Source: PDB symbols of mspaint.exe (12 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  1400849c0
void * __thiscall `vector_deleting_destructor'(PGSTextureBrush * this, uint param_1);

// (no compiland)  140084aa4
void __thiscall ~PGSTextureBrush(PGSTextureBrush * this);

// (no compiland)  14008ca88
undefined __thiscall PGSTextureBrush(PGSTextureBrush * this, int param_1, PGSBitmap * param_2);

// (no compiland)  14008cb48
undefined __thiscall PGSTextureBrush(PGSTextureBrush * this, int param_1, Image * param_2, PGS_BRUSHCROSSSECTION param_3, PGS_WRAPMODE param_4);

// (no compiland)  14008cc20
PGSBrush * __thiscall Clone(PGSTextureBrush * this);

// (no compiland)  14008cd10
void __thiscall SetWidth(PGSTextureBrush * this, int param_1);

// (no compiland)  14008cd50
bool __thiscall Stroke(PGSTextureBrush * this, PGSGraphics * param_1, GraphicsPath * param_2, bool param_3, bool param_4, STROKECONTEXT * param_5);

// (no compiland)  14008cd80
bool __thiscall Stroke(PGSTextureBrush * this, PGSGraphics * param_1, Point * param_2, PGSPointAttribute * param_3, int param_4, bool param_5, bool param_6, STROKECONTEXT * param_7);

// (no compiland)  14008cdc0
bool __thiscall Fill(PGSTextureBrush * this, PGSGraphics * param_1, Region * param_2);

// (no compiland)  14008ce00
bool __thiscall StrokeAndFill(PGSTextureBrush * this, PGSGraphics * param_1, Point * param_2, PGSPointAttribute * param_3, int param_4, Region * param_5, bool param_6);

// (no compiland)  14008ce54
PGS_WRAPMODE __thiscall GetWrapMode(PGSTextureBrush * this);

// (no compiland)  14008cec8
void __thiscall SetWrapMode(PGSTextureBrush * this, PGS_WRAPMODE param_1);
