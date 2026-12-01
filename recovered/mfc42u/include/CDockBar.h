// Recovered declarations for CDockBar
// Source: PDB symbols of mspaint.exe (22 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180013840
int __thiscall Create(CDockBar * this, CWnd * param_1, ulong param_2, uint param_3);

// (no compiland)  1800138f0
undefined __thiscall CDockBar(CDockBar * this, int param_1);

// bardock.cpp  180013d80
void __thiscall ~CDockBar(CDockBar * this);

// bardock.cpp  180014950
CSize __thiscall CalcFixedLayout(CDockBar * this, int param_1, int param_2);

// (no compiland)  180014b60
void __thiscall OnNcCalcSize(CDockBar * this, int param_1, tagNCCALCSIZE_PARAMS * param_2);

// (no compiland)  180014d90
__int64 __thiscall OnSizeParent(CDockBar * this, __uint64 param_1, __int64 param_2);

// (no compiland)  1800153f0
void * __thiscall `scalar_deleting_destructor'(CDockBar * this, uint param_1);

// (no compiland)  180016600
AFX_MSGMAP * __thiscall GetMessageMap(CDockBar * this);

// (no compiland)  180043a60
void __thiscall DockControlBar(CDockBar * this, CControlBar * param_1, tagRECT * param_2);

// (no compiland)  180043e10
int __thiscall FindBar(CDockBar * this, CControlBar * param_1, int param_2);

// (no compiland)  180043e90
CControlBar * __thiscall GetDockedControlBar(CDockBar * this, int param_1);

// (no compiland)  180043ec0
int __thiscall GetDockedCount(CDockBar * this);

// (no compiland)  180043f30
int __thiscall GetDockedVisibleCount(CDockBar * this);

// (no compiland)  180043fb0
CRuntimeClass * __thiscall GetRuntimeClass(CDockBar * this);

// (no compiland)  180044000
int __thiscall Insert(CDockBar * this, CControlBar * param_1, CRect param_2, CPoint param_3);

// (no compiland)  180044400
void __thiscall OnPaint(CDockBar * this);

// (no compiland)  1800444c0
void __thiscall ReDockControlBar(CDockBar * this, CControlBar * param_1, tagRECT * param_2);

// (no compiland)  180044810
int __thiscall RemoveControlBar(CDockBar * this, CControlBar * param_1, int param_2, int param_3);

// (no compiland)  1800449d0
void __thiscall RemovePlaceHolder(CDockBar * this, CControlBar * param_1);

// (no compiland)  180044ac0
void __thiscall ShowAll(CDockBar * this, int param_1);

// (no compiland)  180046540
void __thiscall GetBarInfo(CDockBar * this, CControlBarInfo * param_1);

// (no compiland)  1800477c0
void __thiscall SetBarInfo(CDockBar * this, CControlBarInfo * param_1, CFrameWnd * param_2);
