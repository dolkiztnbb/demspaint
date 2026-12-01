// Recovered declarations for CLineToolModifyingState
// Source: PDB symbols of mspaint.exe (8 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  14007acf0
void __thiscall OnEnterState(CLineToolModifyingState * this, IToolState * param_1, CStateChangeArgs * param_2);

// (no compiland)  14007ad00
void __thiscall OnFlipHorizontal(CLineToolModifyingState * this);

// (no compiland)  14007ad40
void __thiscall OnFlipVertical(CLineToolModifyingState * this);

// (no compiland)  14007ad80
void __thiscall OnRotate(CLineToolModifyingState * this, int param_1);

// (no compiland)  14007add0
PAINT_HOTSPOT __thiscall HitTest(CLineToolModifyingState * this, CPoint param_1);

// (no compiland)  14007b0e0
CPoint __thiscall CycleShapeControlPoints(CLineToolModifyingState * this, bool param_1);

// (no compiland)  14007b230
void __thiscall UpdateOperation(CLineToolModifyingState * this, CPoint * param_1);

// (no compiland)  14007b350
bool __thiscall Query(CLineToolModifyingState * this, TOOLACTION param_1);
