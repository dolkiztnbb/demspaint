// Recovered declarations for CDrawLineOperation
// Source: PDB symbols of mspaint.exe (9 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  14008d620
int __thiscall GetCurrentPointIndex(CDrawLineOperation * this);

// (no compiland)  14008d670
COperation * __thiscall Clone(CDrawLineOperation * this);

// (no compiland)  14008d754
void __thiscall UpdatePointInPrototype(CDrawLineOperation * this, PGSPoint param_1, int param_2);

// (no compiland)  14008d950
bool __thiscall Update(CDrawLineOperation * this, CUpdatePointModifier * param_1);

// (no compiland)  14008d9a0
bool __thiscall Update(CDrawLineOperation * this, CAddPointModifier * param_1);

// (no compiland)  14008da80
bool __thiscall Update(CDrawLineOperation * this, CUpdateToolMediaModifier * param_1);

// (no compiland)  14008dae0
bool __thiscall Update(CDrawLineOperation * this, CRotateModifier * param_1);

// (no compiland)  14008dc20
int __thiscall GetPoints(CDrawLineOperation * this, PGSPoint * param_1, int param_2);

// (no compiland)  14008dc60
void __thiscall GetRenderPath(CDrawLineOperation * this, PGSPath * param_1);
