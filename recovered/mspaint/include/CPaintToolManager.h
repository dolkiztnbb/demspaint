// Recovered declarations for CPaintToolManager
// Source: PDB symbols of mspaint.exe (47 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  140025eb0
void __thiscall EnableCursorVisual(CPaintToolManager * this);

// (no compiland)  140025f4c
void __thiscall RefreshCursorVisual(CPaintToolManager * this, bool param_1);

// (no compiland)  140033450
void __thiscall NarratorAnnounce(CPaintToolManager * this, uint param_1);

// (no compiland)  140033460
IPaintImageUtilities * __thiscall GetImageUtils(CPaintToolManager * this);

// (no compiland)  140033480
double __thiscall GetZoom(CPaintToolManager * this);

// (no compiland)  1400334a0
int __thiscall GetLogxPPI(CPaintToolManager * this);

// (no compiland)  140033510
void __thiscall OnStylusMove(CPaintToolManager * this, tagPOINT * param_1, PacketInfo * param_2);

// (no compiland)  140033570
void __thiscall OnStylusUp(CPaintToolManager * this, tagPOINT * param_1, PacketInfo * param_2);

// (no compiland)  1400335d0
void __thiscall OnStylusDown(CPaintToolManager * this, tagPOINT * param_1, PacketInfo * param_2);

// (no compiland)  140033630
void __thiscall OnStylusDoubleTap(CPaintToolManager * this, tagPOINT * param_1, PacketInfo * param_2);

// (no compiland)  140033690
void __thiscall OnSystemEvent(CPaintToolManager * this, tagPOINT * param_1, PacketInfo * param_2, ushort * param_3, tagSYSTEM_EVENT_DATA * param_4);

// (no compiland)  140033700
void __thiscall OnStylusInRange(CPaintToolManager * this, PacketInfo * param_1);

// (no compiland)  140033760
void __thiscall OnStylusOutOfRange(CPaintToolManager * this, PacketInfo * param_1);

// (no compiland)  1400337a0
IBitmapResourceManager * __thiscall GetBitmapResourceManager(CPaintToolManager * this);

// (no compiland)  1400337bc
void __thiscall OnChangeShapeThickness(CPaintToolManager * this, uint param_1);

// (no compiland)  14003386c
void __thiscall OnChangeBrushThickness(CPaintToolManager * this, uint param_1);

// (no compiland)  14003391c
void __thiscall OnChangeCaligraphicBrushThickness(CPaintToolManager * this, uint param_1);

// (no compiland)  1400339cc
void __thiscall OnChangeOilThickness(CPaintToolManager * this, uint param_1);

// (no compiland)  140033a7c
void __thiscall OnChangeCrayonThickness(CPaintToolManager * this, uint param_1);

// (no compiland)  140033b2c
void __thiscall OnChangeNaturalPencilThickness(CPaintToolManager * this, uint param_1);

// (no compiland)  140033bdc
void __thiscall OnChangeWaterColorThickness(CPaintToolManager * this, uint param_1);

// (no compiland)  140033c8c
void __thiscall OnChangeMarkerThickness(CPaintToolManager * this, uint param_1);

// (no compiland)  140033d3c
uint __thiscall GetShapeThickness(CPaintToolManager * this);

// (no compiland)  140033db4
void __thiscall OnChangeStrokeColor(CPaintToolManager * this, ulong param_1);

// (no compiland)  140033e10
void __thiscall OnChangeFillColor(CPaintToolManager * this, ulong param_1);

// (no compiland)  140033e70
void __thiscall AddOperation(CPaintToolManager * this, COperation * param_1);

// (no compiland)  140033f80
void __thiscall RemoveOperation(CPaintToolManager * this, COperation * param_1);

// (no compiland)  140034014
int __thiscall Select(CPaintToolManager * this, int param_1);

// (no compiland)  140034150
void __thiscall OnNotify(CPaintToolManager * this, Event * param_1);

// (no compiland)  140034180
void __thiscall OnOperationNotify(CPaintToolManager * this, Event * param_1);

// (no compiland)  140034384
void __thiscall OnCanvasNotify(CPaintToolManager * this, Event * param_1);

// (no compiland)  1400344c0
IPaintUndo * __thiscall GetUndoAdapter(CPaintToolManager * this);

// (no compiland)  1400344d0
CCanvas * __thiscall GetCanvas(CPaintToolManager * this);

// (no compiland)  1400344e0
CAttribute * __thiscall GetAttributeFromId(CPaintToolManager * this, int param_1);

// (no compiland)  140034500
uint __thiscall GetCursorIdFromStore(CPaintToolManager * this, int param_1, PAINT_HOTSPOT param_2, int param_3);

// (no compiland)  1400345a0
SKELETAL_STROKE_MEDIA_PARAM * __thiscall GetStrokeMediaParam(CPaintToolManager * this, int param_1, int param_2);

// (no compiland)  140034660
void __thiscall RealizeMediaBitmap(CPaintToolManager * this, int param_1);

// (no compiland)  140034700
void __thiscall OnToolThicknessChanged(CPaintToolManager * this);

// (no compiland)  140034744
void __thiscall RefreshHandler(CPaintToolManager * this);

// (no compiland)  140034790
void __thiscall EnableMultiTouch(CPaintToolManager * this);

// (no compiland)  140034870
void __thiscall DisableMultiTouch(CPaintToolManager * this);

// (no compiland)  140034940
int __thiscall IsTrackerReqd(CPaintToolManager * this);

// (no compiland)  140034978
void __thiscall ClearBitmap(CPaintToolManager * this, PGSBitmap * param_1, PGSRect * param_2);

// (no compiland)  140034a20
PGSBitmap * __thiscall GetBitmap(CPaintToolManager * this, int param_1, int param_2, PGS_PIXELFORMAT param_3);

// (no compiland)  140034b60
void __thiscall ReleaseBitmap(CPaintToolManager * this, PGSBitmap * param_1, PGSRect * param_2);

// (no compiland)  140034b70
void __thiscall ReleaseBitmap(CPaintToolManager * this, PGSBitmap * param_1, PGSRect * param_2, bool param_3);

// (no compiland)  14003ce00
void __thiscall ~CPaintToolManager(CPaintToolManager * this);
