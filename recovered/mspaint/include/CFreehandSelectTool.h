// Recovered declarations for CFreehandSelectTool
// Source: PDB symbols of mspaint.exe (22 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  140025110
int __thiscall IsToolModal(CFreehandSelectTool * this);

// (no compiland)  140025250
bool __thiscall GetContextMenuDefaultPosition(CFreehandSelectTool * this, CPoint * param_1);

// (no compiland)  14005ab00
CRuntimeClass * __thiscall GetRuntimeClass(CFreehandSelectTool * this);

// (no compiland)  14005ab10
void * __thiscall `vector_deleting_destructor'(CFreehandSelectTool * this, uint param_1);

// (no compiland)  14005ab6c
int __thiscall CreatePolyRegion(CFreehandSelectTool * this, double param_1);

// (no compiland)  14005ad34
int __thiscall CreatePolyRegion(CFreehandSelectTool * this, double param_1, tagPOINT * param_2, int param_3);

// (no compiland)  14005ae60
int __thiscall ExpandPolyRegion(CFreehandSelectTool * this, int param_1, int param_2);

// (no compiland)  14005af70
int __thiscall SetupPenBrush(CFreehandSelectTool * this, HDC__ * param_1, int param_2, int param_3, int param_4);

// (no compiland)  14005b010
void __thiscall AdjustPointsForConstraint(CFreehandSelectTool * this, _mti * param_1);

// (no compiland)  14005b020
void __thiscall PreProcessPoints(CFreehandSelectTool * this, _mti * param_1);

// (no compiland)  14005b030
void __thiscall OnStartDrag(CFreehandSelectTool * this, CImgWnd * param_1, _mti * param_2);

// (no compiland)  14005b0d0
void __thiscall OnEndDrag(CFreehandSelectTool * this, CImgWnd * param_1, _mti * param_2);

// (no compiland)  14005b220
void __thiscall OnDrag(CFreehandSelectTool * this, CImgWnd * param_1, _mti * param_2);

// (no compiland)  14005b4e0
void __thiscall OnCancel(CFreehandSelectTool * this, CImgWnd * param_1);

// (no compiland)  14005b5f0
void __thiscall OnActivate(CFreehandSelectTool * this, int param_1);

// (no compiland)  14005b620
int __thiscall CanEndMultiptOperation(CFreehandSelectTool * this, _mti * param_1);

// (no compiland)  14005b634
int __thiscall CopyPointsToMemArray(CFreehandSelectTool * this, CPoint * * param_1, int * param_2, bool param_3);

// (no compiland)  14005b75c
void __thiscall DeleteArrayContents(CFreehandSelectTool * this);

// (no compiland)  14005b7e0
void __thiscall AdjustBoundingRect(CFreehandSelectTool * this);

// (no compiland)  14005b924
void __thiscall Render(CFreehandSelectTool * this, CDC * param_1, CRect param_2, int param_3, int param_4, int param_5);

// (no compiland)  14005ba28
void __thiscall AddPoint(CFreehandSelectTool * this, tagPOINT param_1);

// (no compiland)  14005bae0
void __thiscall Select(CFreehandSelectTool * this);
