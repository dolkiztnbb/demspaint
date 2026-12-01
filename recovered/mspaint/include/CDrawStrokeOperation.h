// Recovered declarations for CDrawStrokeOperation
// Source: PDB symbols of mspaint.exe (14 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  14008f318
undefined __thiscall CDrawStrokeOperation(CDrawStrokeOperation * this, PGSBrush * param_1, ulong param_2, int param_3, int param_4, IBitmapResourceManager * param_5, int param_6);

// (no compiland)  14008f470
void * __thiscall `vector_deleting_destructor'(CDrawStrokeOperation * this, uint param_1);

// (no compiland)  14008f560
bool __thiscall Update(CDrawStrokeOperation * this, CAddPointModifier * param_1);

// (no compiland)  14008f740
bool __thiscall Update(CDrawStrokeOperation * this, CDiscardOperationModifier * param_1);

// (no compiland)  14008f780
bool __thiscall Update(CDrawStrokeOperation * this, CAntiAliasModifier * param_1);

// (no compiland)  14008f7c0
bool __thiscall Update(CDrawStrokeOperation * this, CAddTrailOperationModifier * param_1);

// (no compiland)  14008f810
bool __thiscall Update(CDrawStrokeOperation * this, CResetLastDrawnIndexModifier * param_1);

// (no compiland)  14008f830
IOperationContext * __thiscall CreateOperationContext(CDrawStrokeOperation * this);

// (no compiland)  14008f860
void __thiscall DeleteOperationContext(CDrawStrokeOperation * this, IOperationContext * param_1);

// (no compiland)  14008f884
bool __thiscall GetOptimizedDrawRect(CDrawStrokeOperation * this, PGSRect * param_1, int param_2);

// (no compiland)  14008fa00
bool __thiscall GetOptimizedDrawRect(CDrawStrokeOperation * this, PGSRect * param_1, IOperationContext * param_2);

// (no compiland)  14008fa50
bool __thiscall Render(CDrawStrokeOperation * this, PGSBitmap * param_1, PGSBitmap * param_2);

// (no compiland)  14008faa0
bool __thiscall Render(CDrawStrokeOperation * this, PGSBitmap * param_1, PGSBitmap * param_2, PGSRect * param_3);

// (no compiland)  14008fb60
bool __thiscall Render(CDrawStrokeOperation * this, PGSGraphics * param_1, PGSBitmap * param_2);
