// Recovered declarations for CShapeToolModifyingState
// Source: PDB symbols of mspaint.exe (23 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  140080c60
void __thiscall OnEnterState(CShapeToolModifyingState * this, IToolState * param_1, CStateChangeArgs * param_2);

// (no compiland)  140080dd0
int __thiscall Deactivate(CShapeToolModifyingState * this);

// (no compiland)  140080e90
void __thiscall OnStylusDown(CShapeToolModifyingState * this, tagPOINT * param_1, PacketInfo * param_2);

// (no compiland)  140080fe0
void __thiscall OnSystemEvent(CShapeToolModifyingState * this, tagPOINT * param_1, PacketInfo * param_2, ushort * param_3, tagSYSTEM_EVENT_DATA * param_4);

// (no compiland)  140081000
void __thiscall OnStylusUp(CShapeToolModifyingState * this, tagPOINT * param_1, PacketInfo * param_2);

// (no compiland)  140081050
void __thiscall OnStylusMove(CShapeToolModifyingState * this, tagPOINT * param_1, PacketInfo * param_2);

// (no compiland)  140081100
bool __thiscall Query(CShapeToolModifyingState * this, TOOLACTION param_1);

// (no compiland)  140081130
void __thiscall OnInvertColor(CShapeToolModifyingState * this);

// (no compiland)  140081140
void __thiscall OnFlipHorizontal(CShapeToolModifyingState * this);

// (no compiland)  140081180
void __thiscall OnFlipVertical(CShapeToolModifyingState * this);

// (no compiland)  1400811c0
void __thiscall OnRotate(CShapeToolModifyingState * this, int param_1);

// (no compiland)  1400811f0
void __thiscall OnClearSelection(CShapeToolModifyingState * this);

// (no compiland)  140081250
void __thiscall OnNotify(CShapeToolModifyingState * this, Event * param_1);

// (no compiland)  140081270
PAINT_HOTSPOT __thiscall HitTest(CShapeToolModifyingState * this, CPoint param_1);

// (no compiland)  1400815f0
void __thiscall UpdateOperation(CShapeToolModifyingState * this, CPoint * param_1);

// (no compiland)  1400817b0
CPoint __thiscall CycleShapeControlPoints(CShapeToolModifyingState * this, bool param_1);

// (no compiland)  140081920
PGSRect __thiscall GetTrackerRect(CShapeToolModifyingState * this);

// (no compiland)  140081960
bool __thiscall OnKeyDown(CShapeToolModifyingState * this, uint param_1, uint param_2, uint param_3);

// (no compiland)  140081aa0
bool __thiscall OnDeltaMovement(CShapeToolModifyingState * this, CPoint param_1);

// (no compiland)  140081b7c
void __thiscall MoveSelectionOnKeyPress(CShapeToolModifyingState * this, int param_1, int param_2);

// (no compiland)  140081c50
void __thiscall CommitAndClean(CShapeToolModifyingState * this);

// (no compiland)  140081cf0
void __thiscall StartPreview(CShapeToolModifyingState * this, PREVIEW_TYPE param_1);

// (no compiland)  140081e20
void __thiscall EndPreview(CShapeToolModifyingState * this, PREVIEW_TYPE param_1);
