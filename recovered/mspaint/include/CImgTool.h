// Recovered declarations for CImgTool
// Source: PDB symbols of mspaint.exe (24 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  140008410
uint __thiscall GetToolThicknessOnIndex(CImgTool * this, uint param_1);

// (no compiland)  140022660
uint __thiscall GetStrokeWidth(CImgTool * this);

// (no compiland)  140022670
uint __thiscall GetStrokeShape(CImgTool * this);

// (no compiland)  140022710
undefined __thiscall CImgTool(CImgTool * this);

// (no compiland)  1400227b0
void __thiscall AdjustPointsForConstraint(CImgTool * this, _mti * param_1);

// (no compiland)  140022880
void __thiscall PreProcessPoints(CImgTool * this, _mti * param_1);

// (no compiland)  14002294c
void __cdecl Select(uint param_1);

// (no compiland)  140022990
void __thiscall Select(CImgTool * this);

// (no compiland)  140022a80
void __thiscall SetStrokeWidth(CImgTool * this, uint param_1);

// (no compiland)  140022af0
void __thiscall OnActivate(CImgTool * this, int param_1);

// (no compiland)  140022b30
void __thiscall OnStartDrag(CImgTool * this, CImgWnd * param_1, _mti * param_2);

// (no compiland)  140022b80
void __thiscall OnMove(CImgTool * this, CImgWnd * param_1, _mti * param_2);

// (no compiland)  140022be0
void __thiscall OnCancel(CImgTool * this, CImgWnd * param_1);

// (no compiland)  140022c10
void __thiscall OnUpdateForegroundColor(CImgTool * this);

// (no compiland)  140022c20
void __thiscall OnUpdateBackgroundColor(CImgTool * this);

// (no compiland)  140022c30
int __thiscall CanEndMultiptOperation(CImgTool * this, _mti * param_1);

// (no compiland)  140022c40
void __thiscall GetTrackerRect(CImgTool * this, CRect * param_1);

// (no compiland)  140022c60
int __thiscall GetContextMenuId(CImgTool * this);

// (no compiland)  140022c70
bool __thiscall GetContextMenuDefaultPosition(CImgTool * this, CPoint * param_1);

// (no compiland)  140022c90
void __thiscall EndMultiptOperation(CImgTool * this, int param_1);

// (no compiland)  140022ca0
int __thiscall IsToolModal(CImgTool * this);

// (no compiland)  140022cd0
int __thiscall IsUndoable(CImgTool * this);

// (no compiland)  140022cf0
uint __thiscall GetCursorID(CImgTool * this);

// (no compiland)  140022d00
int __thiscall SetupPenBrush(CImgTool * this, HDC__ * param_1, int param_2, int param_3, int param_4);
