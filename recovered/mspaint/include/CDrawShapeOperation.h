// Recovered declarations for CDrawShapeOperation
// Source: PDB symbols of mspaint.exe (24 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  1400249b0
bool __thiscall Update(CDrawShapeOperation * this, CAddPointModifier * param_1);

// (no compiland)  14008dc80
PGSRect __thiscall GetAxisRect(CDrawShapeOperation * this);

// (no compiland)  140090358
undefined __thiscall CDrawShapeOperation(CDrawShapeOperation * this);

// (no compiland)  140090450
void __thiscall ~CDrawShapeOperation(CDrawShapeOperation * this);

// (no compiland)  14009049c
undefined __thiscall CDrawShapeOperation(CDrawShapeOperation * this, CDrawShapeOperation * param_1);

// (no compiland)  140090660
COperation * __thiscall Clone(CDrawShapeOperation * this);

// (no compiland)  1400906b0
bool __thiscall Update(CDrawShapeOperation * this, CRefreshModifier * param_1);

// (no compiland)  1400906f0
bool __thiscall Update(CDrawShapeOperation * this, CUpdateColorModifier * param_1);

// (no compiland)  140090790
bool __thiscall Update(CDrawShapeOperation * this, CCreateRectModifier * param_1);

// (no compiland)  140090950
bool __thiscall Update(CDrawShapeOperation * this, CUpdateRectModifier * param_1);

// (no compiland)  140090c00
bool __thiscall Update(CDrawShapeOperation * this, CUpdateStrokeWidthModifier * param_1);

// (no compiland)  140090c60
bool __thiscall Update(CDrawShapeOperation * this, CRotateModifier * param_1);

// (no compiland)  140090d50
bool __thiscall Update(CDrawShapeOperation * this, CFlipModifier * param_1);

// (no compiland)  140090da0
bool __thiscall Update(CDrawShapeOperation * this, CDiscardOperationModifier * param_1);

// (no compiland)  140090de0
bool __thiscall Update(CDrawShapeOperation * this, CAntiAliasModifier * param_1);

// (no compiland)  140090e20
bool __thiscall Update(CDrawShapeOperation * this, CUpdateToolMediaModifier * param_1);

// (no compiland)  140090e80
void __thiscall RefreshLocation(CDrawShapeOperation * this);

// (no compiland)  140090f10
PGSSolidBrush * __thiscall CreateSolidBrush(CDrawShapeOperation * this);

// (no compiland)  140090f28
void __thiscall RefreshBrushes(CDrawShapeOperation * this);

// (no compiland)  140091184
void __thiscall UpdateBoundingRect(CDrawShapeOperation * this);

// (no compiland)  1400911ec
PGSMatrix * __thiscall CreateWorldTransformMatrix(CDrawShapeOperation * this);

// (no compiland)  140091390
bool __thiscall Render(CDrawShapeOperation * this, PGSBitmap * param_1, PGSBitmap * param_2, PGSRect * param_3);

// (no compiland)  140091470
bool __thiscall Render(CDrawShapeOperation * this, PGSGraphics * param_1, PGSBitmap * param_2);

// (no compiland)  1400916d4
void __thiscall DrawAntiAliasedOutline(CDrawShapeOperation * this, PGSGraphics * param_1, PGSPath * param_2);
