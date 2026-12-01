// Recovered declarations for CStrokeTool
// Source: PDB symbols of mspaint.exe (25 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  1400395f0
int __thiscall GetCursorVisualSize(CStrokeTool * this);

// (no compiland)  140079ff0
vector<unsigned_int,std::allocator<unsigned_int>> * __thiscall GetThicknessItemList(CStrokeTool * this);

// (no compiland)  14007a010
uint __thiscall GetThicknessOnIndex(CStrokeTool * this, int param_1);

// (no compiland)  14007a050
PGSRect __thiscall GetTrackerRect(CStrokeTool * this);

// (no compiland)  14007a450
int __thiscall ShowCursorVisual(CStrokeTool * this);

// (no compiland)  14007d774
undefined __thiscall CStrokeTool(CStrokeTool * this, int param_1);

// (no compiland)  14007d800
void * __thiscall `vector_deleting_destructor'(CStrokeTool * this, uint param_1);

// (no compiland)  14007d840
void __thiscall ~CStrokeTool(CStrokeTool * this);

// (no compiland)  14007d8f0
PGSBrush * __thiscall CreateBrush(CStrokeTool * this, uint param_1);

// (no compiland)  14007da40
int __thiscall Activate(CStrokeTool * this);

// (no compiland)  14007dad0
int __thiscall Deactivate(CStrokeTool * this);

// (no compiland)  14007db00
OPERATION_RECORD * __thiscall LookupOperationRecord(CStrokeTool * this, StylusInfo * param_1);

// (no compiland)  14007db3c
void __thiscall DeleteOperation(CStrokeTool * this, CDrawStrokeOperation * param_1);

// (no compiland)  14007dbdc
CDrawStrokeOperation * __thiscall CreateOperation(CStrokeTool * this, uint param_1, ulong param_2);

// (no compiland)  14007dcc0
void __thiscall OnStylusMove(CStrokeTool * this, tagPOINT * param_1, PacketInfo * param_2);

// (no compiland)  14007dd00
void __thiscall OnStylusUp(CStrokeTool * this, tagPOINT * param_1, PacketInfo * param_2);

// (no compiland)  14007dd60
void __thiscall OnStylusDown(CStrokeTool * this, tagPOINT * param_1, PacketInfo * param_2);

// (no compiland)  14007df30
void __thiscall OnStylusInRange(CStrokeTool * this, PacketInfo * param_1);

// (no compiland)  14007df70
void __thiscall OnStylusOutOfRange(CStrokeTool * this, PacketInfo * param_1);

// (no compiland)  14007dfb0
void __thiscall OnStylusDoubleTap(CStrokeTool * this, tagPOINT * param_1, PacketInfo * param_2);

// (no compiland)  14007e000
void __thiscall OnSystemEvent(CStrokeTool * this, tagPOINT * param_1, PacketInfo * param_2, ushort * param_3, tagSYSTEM_EVENT_DATA * param_4);

// (no compiland)  14007e060
void __thiscall OnNotify(CStrokeTool * this, Event * param_1);

// (no compiland)  14007e130
void __thiscall ChangeState(CStrokeTool * this, StylusInfo * param_1, IToolState * param_2, CStateChangeArgs * param_3);

// (no compiland)  14007e1c0
bool __thiscall Query(CStrokeTool * this, TOOLACTION param_1);

// (no compiland)  14007e1e0
void __thiscall OnClearSelection(CStrokeTool * this);
