// Recovered declarations for CFrameWnd
// Source: PDB symbols of mspaint.exe (105 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// winfrm.cpp  180001c00
void __thiscall OnClose(CFrameWnd * this);

// winfrm.cpp  180001dd0
void __thiscall ActivateFrame(CFrameWnd * this, int param_1);

// (no compiland)  180001e40
void __thiscall BringToTop(CFrameWnd * this, int param_1);

// winfrm.cpp  180002890
void __thiscall ~CFrameWnd(CFrameWnd * this);

// (no compiland)  180002910
void __thiscall OnDestroy(CFrameWnd * this);

// (no compiland)  1800029b0
void __thiscall RemoveFrameWnd(CFrameWnd * this);

// winfrm.cpp  180002db0
void __thiscall DestroyDockBars(CFrameWnd * this);

// (no compiland)  180003ea0
int __thiscall OnCreateClient(CFrameWnd * this, tagCREATESTRUCTW * param_1, CCreateContext * param_2);

// winfrm.cpp  180003ee0
CWnd * __thiscall CreateView(CFrameWnd * this, CCreateContext * param_1, uint param_2);

// (no compiland)  1800040a0
void __thiscall AddFrameWnd(CFrameWnd * this);

// (no compiland)  1800040e0
undefined __thiscall CFrameWnd(CFrameWnd * this);

// winfrm.cpp  180004410
void __thiscall OnActivate(CFrameWnd * this, uint param_1, CWnd * param_2, int param_3);

// winfrm.cpp  180004920
__int64 __thiscall OnSetMessageString(CFrameWnd * this, __uint64 param_1, __int64 param_2);

// winfrm.cpp  180005430
void __thiscall RecalcLayout(CFrameWnd * this, int param_1);

// (no compiland)  180008320
void __thiscall BeginModalState(CFrameWnd * this);

// winfrm.cpp  1800092a0
void __thiscall NotifyFloatingWindows(CFrameWnd * this, ulong param_1);

// winfrm.cpp  18000b620
int __thiscall OnCmdMsg(CFrameWnd * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4);

// (no compiland)  18000d750
int __thiscall PreCreateWindow(CFrameWnd * this, tagCREATESTRUCTW * param_1);

// winfrm.cpp  18000dcf0
void __thiscall OnEnable(CFrameWnd * this, int param_1);

// (no compiland)  18000de80
void __thiscall OnSetFocus(CFrameWnd * this, CWnd * param_1);

// winfrm.cpp  18000e100
__int64 __thiscall OnActivateTopLevel(CFrameWnd * this, __uint64 param_1, __int64 param_2);

// winfrm.cpp  18000e2a0
ushort * __thiscall GetIconWndClass(CFrameWnd * this, ulong param_1, uint param_2);

// (no compiland)  18000e650
void __thiscall InitialUpdateFrame(CFrameWnd * this, CDocument * param_1, int param_2);

// (no compiland)  18000e880
void __thiscall SetActiveView(CFrameWnd * this, CView * param_1, int param_2);

// (no compiland)  18000ea90
int __thiscall LoadAccelTable(CFrameWnd * this, ushort * param_1);

// winfrm.cpp  18000ec20
int __thiscall Create(CFrameWnd * this, ushort * param_1, ushort * param_2, ulong param_3, tagRECT * param_4, CWnd * param_5, ushort * param_6, ulong param_7, CCreateContext * param_8);

// (no compiland)  18000ed40
int __thiscall LoadFrame(CFrameWnd * this, uint param_1, ulong param_2, CWnd * param_3, CCreateContext * param_4);

// winfrm.cpp  18000fda0
void __thiscall OnIdleUpdateCmdUI(CFrameWnd * this);

// (no compiland)  180010240
CView * __thiscall GetActiveView(CFrameWnd * this);

// (no compiland)  180010370
CDocument * __thiscall GetActiveDocument(CFrameWnd * this);

// (no compiland)  180011180
int __thiscall OnNcActivate(CFrameWnd * this, int param_1);

// (no compiland)  180011440
int __thiscall OnCreate(CFrameWnd * this, tagCREATESTRUCTW * param_1);

// (no compiland)  180011450
int __thiscall OnCreateHelper(CFrameWnd * this, tagCREATESTRUCTW * param_1, CCreateContext * param_2);

// (no compiland)  180011e40
void __thiscall EndModalState(CFrameWnd * this);

// (no compiland)  180012040
int __thiscall OnEraseBkgnd(CFrameWnd * this, CDC * param_1);

// winfrm.cpp  1800124e0
void __thiscall ExitHelpMode(CFrameWnd * this);

// (no compiland)  180013780
void __thiscall EnableDocking(CFrameWnd * this, ulong param_1);

// (no compiland)  180013b60
CControlBar * __thiscall GetControlBar(CFrameWnd * this, uint param_1);

// (no compiland)  1800154c0
void __thiscall RemoveControlBar(CFrameWnd * this, CControlBar * param_1);

// winfrm.cpp  1800161b0
int __thiscall PreTranslateMessage(CFrameWnd * this, tagMSG * param_1);

// winfrm.cpp  180016470
void __thiscall OnEnterIdle(CFrameWnd * this, uint param_1, CWnd * param_2);

// winfrm.cpp  18001a4f0
int __thiscall OnCommand(CFrameWnd * this, __uint64 param_1, __int64 param_2);

// winfrm.cpp  18001a6c0
void __thiscall OnUpdateFrameTitle(CFrameWnd * this, int param_1);

// winfrm.cpp  18001a730
void __thiscall UpdateFrameTitleForDocument(CFrameWnd * this, ushort * param_1);

// winfrm.cpp  18001b320
void __thiscall OnUpdateKeyIndicator(CFrameWnd * this, CCmdUI * param_1);

// (no compiland)  18001b820
HACCEL__ * __thiscall GetDefaultAccelerator(CFrameWnd * this);

// winfrm.cpp  18001b910
int __thiscall OnSetCursor(CFrameWnd * this, CWnd * param_1, uint param_2, uint param_3);

// (no compiland)  18001d260
void __thiscall OnSize(CFrameWnd * this, uint param_1, int param_2, int param_3);

// (no compiland)  18001d9f0
void __thiscall GetMessageString(CFrameWnd * this, uint param_1, CString * param_2);

// (no compiland)  18001dd20
CWnd * __thiscall GetMessageBar(CFrameWnd * this);

// (no compiland)  18001dfd0
void __thiscall SetMessageText(CFrameWnd * this, uint param_1);

// (no compiland)  18001eed0
void __thiscall SetMessageText(CFrameWnd * this, ushort * param_1);

// winfrm.cpp  18001f000
void __thiscall OnSysCommand(CFrameWnd * this, uint param_1, __int64 param_2);

// (no compiland)  1800386f0
int __thiscall IsTracking(CFrameWnd * this);

// (no compiland)  18003a2b0
CObject * __cdecl CreateObject(void);

// (no compiland)  18003a300
void __thiscall DelayRecalcLayout(CFrameWnd * this, int param_1);

// (no compiland)  18003a320
void __thiscall DelayUpdateFrameMenu(CFrameWnd * this, HMENU__ * param_1);

// (no compiland)  18003a3b0
int __thiscall InModalState(CFrameWnd * this);

// (no compiland)  18003a440
int __thiscall NegotiateBorderSpace(CFrameWnd * this, uint param_1, tagRECT * param_2);

// (no compiland)  18003a500
int __thiscall OnBarCheck(CFrameWnd * this, uint param_1);

// (no compiland)  18003a560
__int64 __thiscall OnCommandHelp(CFrameWnd * this, __uint64 param_1, __int64 param_2);

// (no compiland)  18003a5e0
__int64 __thiscall OnDDEExecute(CFrameWnd * this, __uint64 param_1, __int64 param_2);

// (no compiland)  18003a730
__int64 __thiscall OnDDEInitiate(CFrameWnd * this, __uint64 param_1, __int64 param_2);

// (no compiland)  18003a860
__int64 __thiscall OnDDETerminate(CFrameWnd * this, __uint64 param_1, __int64 param_2);

// (no compiland)  18003a890
void __thiscall OnDropFiles(CFrameWnd * this, HDROP__ * param_1);

// (no compiland)  18003a970
void __thiscall OnEndSession(CFrameWnd * this, int param_1);

// (no compiland)  18003a9e0
void __thiscall OnHScroll(CFrameWnd * this, uint param_1, uint param_2, CScrollBar * param_3);

// (no compiland)  18003aa30
__int64 __thiscall OnHelpHitTest(CFrameWnd * this, __uint64 param_1, __int64 param_2);

// (no compiland)  18003aa50
__int64 __thiscall OnHelpPromptAddr(CFrameWnd * this, __uint64 param_1, __int64 param_2);

// (no compiland)  18003aa60
void __thiscall OnInitMenu(CFrameWnd * this, CMenu * param_1);

// (no compiland)  18003aab0
void __thiscall OnInitMenuPopup(CFrameWnd * this, CMenu * param_1, uint param_2, int param_3);

// (no compiland)  18003ad20
void __thiscall OnMenuSelect(CFrameWnd * this, uint param_1, uint param_2, HMENU__ * param_3);

// (no compiland)  18003aea0
void __thiscall OnPaletteChanged(CFrameWnd * this, CWnd * param_1);

// (no compiland)  18003aef0
__int64 __thiscall OnPopMessageString(CFrameWnd * this, __uint64 param_1, __int64 param_2);

// (no compiland)  18003af20
int __thiscall OnQueryEndSession(CFrameWnd * this);

// (no compiland)  18003af70
int __thiscall OnQueryNewPalette(CFrameWnd * this);

// (no compiland)  18003afc0
__int64 __thiscall OnRegisteredMouseWheel(CFrameWnd * this, __uint64 param_1, __int64 param_2);

// (no compiland)  18003b0f0
void __thiscall OnSetPreviewMode(CFrameWnd * this, int param_1, CPrintPreviewState * param_2);

// (no compiland)  18003b440
int __thiscall OnToolTipText(CFrameWnd * this, uint param_1, tagNMHDR * param_2, __int64 * param_3);

// (no compiland)  18003b5a0
void __thiscall OnUpdateContextHelp(CFrameWnd * this, CCmdUI * param_1);

// (no compiland)  18003b5f0
void __thiscall OnUpdateControlBarMenu(CFrameWnd * this, CCmdUI * param_1);

// (no compiland)  18003b650
void __thiscall OnUpdateFrameMenu(CFrameWnd * this, HMENU__ * param_1);

// (no compiland)  18003b6c0
void __thiscall OnVScroll(CFrameWnd * this, uint param_1, uint param_2, CScrollBar * param_3);

// (no compiland)  18003b7c0
void __thiscall ShowControlBar(CFrameWnd * this, CControlBar * param_1, int param_2, int param_3);

// (no compiland)  18003b940
void __thiscall ShowOwnedWindows(CFrameWnd * this, int param_1);

// (no compiland)  18003ba30
ulong __thiscall CanDock(CFrameWnd * this, CRect param_1, ulong param_2, CDockBar * * param_3);

// (no compiland)  18003bb70
CMiniDockFrameWnd * __thiscall CreateFloatingFrame(CFrameWnd * this, ulong param_1);

// (no compiland)  18003bbe0
void __thiscall DockControlBar(CFrameWnd * this, CControlBar * param_1, uint param_2, tagRECT * param_3);

// (no compiland)  18003bc30
void __thiscall DockControlBar(CFrameWnd * this, CControlBar * param_1, CDockBar * param_2, tagRECT * param_3);

// (no compiland)  18003bcc0
void __thiscall FloatControlBar(CFrameWnd * this, CControlBar * param_1, CPoint param_2, ulong param_3);

// (no compiland)  18003be90
void __thiscall ReDockControlBar(CFrameWnd * this, CControlBar * param_1, CDockBar * param_2, tagRECT * param_3);

// (no compiland)  18003bf60
int __thiscall CanEnterHelpMode(CFrameWnd * this);

// (no compiland)  18003c030
void __thiscall OnContextHelp(CFrameWnd * this);

// (no compiland)  18003c2f0
void __thiscall OnHelp(CFrameWnd * this);

// (no compiland)  18003c500
int __thiscall ProcessHelpMsg(CFrameWnd * this, tagMSG * param_1, ulong * param_2);

// (no compiland)  18003c820
HWND__ * __thiscall SetHelpCapture(CFrameWnd * this, tagPOINT param_1, int * param_2);

// (no compiland)  18003d010
CString __thiscall GetTitle(CFrameWnd * this);

// (no compiland)  18003d860
void __thiscall SetTitle(CFrameWnd * this, ushort * param_1);

// (no compiland)  1800403b0
void __thiscall AddControlBar(CFrameWnd * this, CControlBar * param_1);

// (no compiland)  180046640
void __thiscall GetDockState(CFrameWnd * this, CDockState * param_1);

// (no compiland)  180046750
void __thiscall LoadBarState(CFrameWnd * this, ushort * param_1);

// (no compiland)  180046c90
void __thiscall SaveBarState(CFrameWnd * this, ushort * param_1);

// (no compiland)  180047a70
void __thiscall SetDockState(CFrameWnd * this, CDockState * param_1);

// (no compiland)  180087fc0
void __thiscall DelayUpdateFrameTitle(CFrameWnd * this);

// (no compiland)  1800dfc00
void * __thiscall `vector_deleting_destructor'(CFrameWnd * this, uint param_1);
