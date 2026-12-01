// Recovered declarations for CControlBar
// Source: PDB symbols of mspaint.exe (41 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180013ad0
undefined __thiscall CControlBar(CControlBar * this);

// barcore.cpp  180013be0
void __thiscall ~CControlBar(CControlBar * this);

// barcore.cpp  180013d00
int __thiscall OnMouseActivate(CControlBar * this, CWnd * param_1, uint param_2, uint param_3);

// winfrm.cpp  180013d30
int __thiscall IsFloating(CControlBar * this);

// barcore.cpp  180014cc0
void __thiscall CalcInsideRect(CControlBar * this, CRect * param_1, int param_2);

// barcore.cpp  180014e30
void __thiscall OnWindowPosChanging(CControlBar * this, tagWINDOWPOS * param_1);

// barcore.cpp  180014f00
__int64 __thiscall OnSizeParent(CControlBar * this, __uint64 param_1, __int64 param_2);

// (no compiland)  1800150e0
CSize __thiscall CalcFixedLayout(CControlBar * this, int param_1, int param_2);

// (no compiland)  180015370
int __thiscall AllocElements(CControlBar * this, int param_1, int param_2);

// barcore.cpp  180015470
void __thiscall OnDestroy(CControlBar * this);

// (no compiland)  180015890
void __thiscall OnInitialUpdate(CControlBar * this);

// barcore.cpp  1800158b0
__int64 __thiscall OnIdleUpdateCmdUI(CControlBar * this, __uint64 param_1, __int64 param_2);

// barcore.cpp  180015e20
__int64 __thiscall WindowProc(CControlBar * this, uint param_1, __uint64 param_2, __int64 param_3);

// (no compiland)  18001aa80
void __thiscall EraseNonClient(CControlBar * this);

// (no compiland)  18001abb0
void __thiscall DoPaint(CControlBar * this, CDC * param_1);

// barcore.cpp  18001ac30
void __thiscall DrawGripper(CControlBar * this, CDC * param_1, CRect * param_2);

// barcore.cpp  18001ac70
void __thiscall DrawBorders(CControlBar * this, CDC * param_1, CRect * param_2);

// barcore.cpp  18001b5b0
int __thiscall PreTranslateMessage(CControlBar * this, tagMSG * param_1);

// barcore.cpp  18001b960
int __thiscall OnCreate(CControlBar * this, tagCREATESTRUCTW * param_1);

// barcore.cpp  18001b9f0
ulong __thiscall RecalcDelayShow(CControlBar * this, AFX_SIZEPARENTPARAMS * param_1);

// (no compiland)  18001bb10
int __thiscall PreCreateWindow(CControlBar * this, tagCREATESTRUCTW * param_1);

// (no compiland)  18001c8d0
void __thiscall OnPaint(CControlBar * this);

// (no compiland)  18001d560
int __thiscall IsVisible(CControlBar * this);

// (no compiland)  18001de40
void __thiscall SetBarStyle(CControlBar * this, ulong param_1);

// (no compiland)  18001eb80
void __thiscall PostNcDestroy(CControlBar * this);

// (no compiland)  18003a340
CFrameWnd * __thiscall GetDockingFrame(CControlBar * this);

// (no compiland)  180040370
void * __thiscall `scalar_deleting_destructor'(CControlBar * this, uint param_1);

// (no compiland)  1800403d0
void __thiscall DelayShow(CControlBar * this, int param_1);

// (no compiland)  180040460
HBRUSH__ * __thiscall OnCtlColor(CControlBar * this, CDC * param_1, CWnd * param_2, uint param_3);

// (no compiland)  180040500
__int64 __thiscall OnHelpHitTest(CControlBar * this, __uint64 param_1, __int64 param_2);

// (no compiland)  180040570
void __thiscall OnLButtonDblClk(CControlBar * this, uint param_1, CPoint param_2);

// (no compiland)  1800405d0
void __thiscall OnLButtonDown(CControlBar * this, uint param_1, CPoint param_2);

// (no compiland)  180040650
void __thiscall OnTimer(CControlBar * this, __uint64 param_1);

// (no compiland)  180040860
void __thiscall ResetTimer(CControlBar * this, uint param_1, uint param_2);

// (no compiland)  1800408f0
void __thiscall SetBorders(CControlBar * this, int param_1, int param_2, int param_3, int param_4);

// (no compiland)  180040940
int __thiscall SetStatusText(CControlBar * this, int param_1);

// (no compiland)  180042290
void __thiscall SetBorders(CControlBar * this, tagRECT * param_1);

// (no compiland)  180043da0
void __thiscall EnableDocking(CControlBar * this, ulong param_1);

// (no compiland)  180043e80
ulong __thiscall GetBarStyle(CControlBar * this);

// (no compiland)  180046420
void __thiscall GetBarInfo(CControlBar * this, CControlBarInfo * param_1);

// (no compiland)  1800476b0
void __thiscall SetBarInfo(CControlBar * this, CControlBarInfo * param_1, CFrameWnd * param_2);
