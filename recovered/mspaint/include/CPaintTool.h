// Recovered declarations for CPaintTool
// Source: PDB symbols of mspaint.exe (29 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  14007eb40
void * __thiscall `vector_deleting_destructor'(CPaintTool * this, uint param_1);

// (no compiland)  14007eb74
void __thiscall ~CPaintTool(CPaintTool * this);

// (no compiland)  14007eb90
int __thiscall Activate(CPaintTool * this);

// (no compiland)  14007ebc0
int __thiscall Deactivate(CPaintTool * this);

// (no compiland)  14007ebf0
uint __thiscall GetCursorID(CPaintTool * this);

// (no compiland)  14007ec00
PGSRect __thiscall GetTrackerRect(CPaintTool * this);

// (no compiland)  14007ec60
bool __thiscall OnKeyDown(CPaintTool * this, uint param_1, uint param_2, uint param_3);

// (no compiland)  14007ec90
bool __thiscall OnDeltaMovement(CPaintTool * this, CPoint param_1);

// (no compiland)  14007ecc0
void __thiscall OnInvertColor(CPaintTool * this);

// (no compiland)  14007ecf0
void __thiscall OnFlipHorizontal(CPaintTool * this);

// (no compiland)  14007ed20
void __thiscall OnFlipVertical(CPaintTool * this);

// (no compiland)  14007ed50
void __thiscall OnRotate(CPaintTool * this, int param_1);

// (no compiland)  14007ed80
void __thiscall OnClearSelection(CPaintTool * this);

// (no compiland)  14007edb0
bool __thiscall Query(CPaintTool * this, TOOLACTION param_1);

// (no compiland)  14007edf0
int __thiscall OnMouseWheel(CPaintTool * this, uint param_1, short param_2, CPoint * param_3);

// (no compiland)  14007ee20
void __thiscall OnStylusMove(CPaintTool * this, tagPOINT * param_1, PacketInfo * param_2);

// (no compiland)  14007ee50
void __thiscall OnStylusUp(CPaintTool * this, tagPOINT * param_1, PacketInfo * param_2);

// (no compiland)  14007ee80
void __thiscall OnStylusDown(CPaintTool * this, tagPOINT * param_1, PacketInfo * param_2);

// (no compiland)  14007eeb0
void __thiscall OnStylusInRange(CPaintTool * this, PacketInfo * param_1);

// (no compiland)  14007eee0
void __thiscall OnStylusOutOfRange(CPaintTool * this, PacketInfo * param_1);

// (no compiland)  14007ef10
void __thiscall OnStylusDoubleTap(CPaintTool * this, tagPOINT * param_1, PacketInfo * param_2);

// (no compiland)  14007ef40
void __thiscall OnSystemEvent(CPaintTool * this, tagPOINT * param_1, PacketInfo * param_2, ushort * param_3, tagSYSTEM_EVENT_DATA * param_4);

// (no compiland)  14007ef80
void __thiscall OnNotify(CPaintTool * this, Event * param_1);

// (no compiland)  14007efb0
void __thiscall StartPreview(CPaintTool * this, PREVIEW_TYPE param_1);

// (no compiland)  14007efe0
void __thiscall EndPreview(CPaintTool * this, PREVIEW_TYPE param_1);

// (no compiland)  14007f010
void __thiscall RegisterPaintAppServices(CPaintTool * this, IPaintAppServices * param_1);

// (no compiland)  14007f050
bool __thiscall PointInCanvas(CPaintTool * this, PGSPoint * param_1);

// (no compiland)  14007f100
void __thiscall ChangeState(CPaintTool * this, IToolState * param_1, CStateChangeArgs * param_2);

// (no compiland)  14007f170
void __thiscall AdjustPointsForConstraint(CPaintTool * this, CPoint * param_1, CPoint * param_2);
