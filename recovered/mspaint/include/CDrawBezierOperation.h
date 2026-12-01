// Recovered declarations for CDrawBezierOperation
// Source: PDB symbols of mspaint.exe (8 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  14008da00
bool __thiscall Update(CDrawBezierOperation * this, CUpdateColorModifier * param_1);

// (no compiland)  14008dcd0
int __thiscall GetCurrentPointIndex(CDrawBezierOperation * this);

// (no compiland)  14008dce0
COperation * __thiscall Clone(CDrawBezierOperation * this);

// (no compiland)  14008ddc4
void __thiscall UpdatePointInPrototype(CDrawBezierOperation * this, PGSPoint param_1, int param_2);

// (no compiland)  14008dfc0
bool __thiscall Update(CDrawBezierOperation * this, CUpdatePointModifier * param_1);

// (no compiland)  14008e010
bool __thiscall Update(CDrawBezierOperation * this, CAddPointModifier * param_1);

// (no compiland)  14008e070
PGSRect __thiscall GetTransformedRect(CDrawBezierOperation * this, PGSMatrix * param_1);

// (no compiland)  14008e0f0
void __thiscall GetRenderPath(CDrawBezierOperation * this, PGSPath * param_1);
