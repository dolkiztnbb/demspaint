// Recovered declarations for CWnd
// Source: PDB symbols of mspaint.exe (195 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180005360
void __thiscall CalcWindowRect(CWnd * this, tagRECT * param_1, uint param_2);

// winocc.cpp  1800053d0
ulong __thiscall GetStyle(CWnd * this);

// winocc.cpp  180005400
ulong __thiscall GetExStyle(CWnd * this);

// wincore.cpp  180005ba0
int __thiscall PreTranslateMessage(CWnd * this, tagMSG * param_1);

// wincore.cpp  180005d20
void __thiscall OnDestroy(CWnd * this);

// wincore.cpp  180005d50
void __thiscall OnNcDestroy(CWnd * this);

// (no compiland)  180005ef0
HWND__ * __thiscall Detach(CWnd * this);

// (no compiland)  180006970
void __thiscall OnNcLButtonDblClk(CWnd * this, uint param_1, CPoint param_2);

// (no compiland)  180006b40
CWnd * __thiscall GetTopLevelParent(CWnd * this);

// (no compiland)  180007060
int __thiscall Attach(CWnd * this, HWND__ * param_1);

// winocc.cpp  1800070d0
void __thiscall AttachControlSite(CWnd * this, CHandleMap * param_1);

// (no compiland)  180007180
HBRUSH__ * __thiscall OnCtlColor(CWnd * this, CDC * param_1, CWnd * param_2, uint param_3);

// (no compiland)  1800071c0
__int64 __thiscall OnNTCtlColor(CWnd * this, __uint64 param_1, __int64 param_2);

// (no compiland)  180007220
int __thiscall SendChildNotifyLastMsg(CWnd * this, __int64 * param_1);

// (no compiland)  180007370
void __thiscall OnParentNotify(CWnd * this, uint param_1, __int64 param_2);

// wincore.cpp  180007500
void __thiscall RepositionBars(CWnd * this, uint param_1, uint param_2, uint param_3, uint param_4, tagRECT * param_5, tagRECT * param_6, int param_7);

// wincore.cpp  180007760
int __thiscall OnChildNotify(CWnd * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4);

// wincore.cpp  180007790
int __thiscall ReflectChildNotify(CWnd * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4);

// (no compiland)  1800081c0
__int64 __thiscall Default(CWnd * this);

// (no compiland)  180009060
CWnd * __thiscall GetOwner(CWnd * this);

// wincore.cpp  1800093a0
int __thiscall OnCommand(CWnd * this, __uint64 param_1, __int64 param_2);

// (no compiland)  1800094c0
CFrameWnd * __thiscall GetTopLevelFrame(CWnd * this);

// (no compiland)  180009570
CFrameWnd * __thiscall GetParentFrame(CWnd * this);

// (no compiland)  1800095e0
CWnd * __cdecl FromHandlePermanent(HWND__ * param_1);

// (no compiland)  180009620
int __thiscall OnNotify(CWnd * this, __uint64 param_1, __int64 param_2, __int64 * param_3);

// wincore.cpp  180009780
int __cdecl ReflectLastMsg(HWND__ * param_1, __int64 * param_2);

// wincore.cpp  1800099c0
int __thiscall OnWndMsg(CWnd * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4);

// wincore.cpp  18000a380
void __thiscall ~CWnd(CWnd * this);

// (no compiland)  18000a430
undefined __thiscall CWnd(CWnd * this);

// wincore.cpp  18000a4b0
CWnd * __cdecl FromHandle(HWND__ * param_1);

// wincore.cpp  18000b420
void __cdecl SendMessageToDescendants(HWND__ * param_1, uint param_2, __uint64 param_3, __int64 param_4, int param_5, int param_6);

// wincore.cpp  18000c430
int __thiscall CreateEx(CWnd * this, ulong param_1, ushort * param_2, ushort * param_3, ulong param_4, int param_5, int param_6, int param_7, int param_8, HWND__ * param_9, HMENU__ * param_10, void * param_11);

// (no compiland)  18000c560
int __thiscall Create(CWnd * this, ushort * param_1, ushort * param_2, ulong param_3, tagRECT * param_4, CWnd * param_5, uint param_6, CCreateContext * param_7);

// wincore.cpp  18000d100
void __thiscall OnDrawItem(CWnd * this, int param_1, tagDRAWITEMSTRUCT * param_2);

// (no compiland)  18000d1d0
int __thiscall IsTopParentActive(CWnd * this);

// (no compiland)  18000d2f0
undefined __thiscall CWnd(CWnd * this, HWND__ * param_1);

// wincore.cpp  18000d460
void __thiscall UpdateDialogControls(CWnd * this, CCmdTarget * param_1, int param_2);

// (no compiland)  18000d670
int __thiscall PreCreateWindow(CWnd * this, tagCREATESTRUCTW * param_1);

// (no compiland)  18000e1d0
__int64 __thiscall OnActivateTopLevel(CWnd * this, __uint64 param_1, __int64 param_2);

// wincore.cpp  18000e7b0
CWnd * __cdecl GetDescendantWindow(HWND__ * param_1, int param_2, int param_3);

// (no compiland)  18000ee80
int __thiscall CreateEx(CWnd * this, ulong param_1, ushort * param_2, ushort * param_3, ulong param_4, tagRECT * param_5, CWnd * param_6, uint param_7, void * param_8);

// (no compiland)  18000f980
__int64 __thiscall WindowProc(CWnd * this, uint param_1, __uint64 param_2, __int64 param_3);

// (no compiland)  18000fa10
__int64 __thiscall DefWindowProcW(CWnd * this, uint param_1, __uint64 param_2, __int64 param_3);

// (no compiland)  18000fe20
int __thiscall CheckAutoCenter(CWnd * this);

// winocc.cpp  180010ae0
int __thiscall ModifyStyleEx(CWnd * this, ulong param_1, ulong param_2, uint param_3);

// winocc.cpp  180010b20
int __thiscall ModifyStyle(CWnd * this, ulong param_1, ulong param_2, uint param_3);

// (no compiland)  180011210
_func__int64_HWND___ptr_uint___uint64__int64 * * __thiscall GetSuperWndProcAddr(CWnd * this);

// (no compiland)  180011a10
int __thiscall SubclassWindow(CWnd * this, HWND__ * param_1);

// (no compiland)  1800125d0
int __thiscall SetWindowPlacement(CWnd * this, tagWINDOWPLACEMENT * param_1);

// (no compiland)  180012700
int __thiscall GetWindowPlacement(CWnd * this, tagWINDOWPLACEMENT * param_1);

// (no compiland)  18001b6b0
int __thiscall PreTranslateInput(CWnd * this, tagMSG * param_1);

// (no compiland)  18001b720
void __thiscall OnWinIniChange(CWnd * this, ushort * param_1);

// (no compiland)  18001b730
void __thiscall OnSettingChange(CWnd * this, uint param_1, ushort * param_2);

// (no compiland)  18001b750
__int64 __thiscall OnDisplayChange(CWnd * this, __uint64 param_1, __int64 param_2);

// (no compiland)  18001b7c0
tagMSG * __cdecl GetCurrentMessage(void);

// tooltip.cpp  18001de98
int __thiscall _EnableToolTips(CWnd * this, int param_1, uint param_2);

// wincore.cpp  18001df70
void __cdecl CancelToolTips(int param_1);

// (no compiland)  18001e6f0
void __thiscall DragAcceptFiles(CWnd * this, int param_1);

// appui1.cpp  18001e730
HWND__ * __cdecl GetSafeOwner_(HWND__ * param_1, HWND__ * * param_2);

// (no compiland)  18002e1c0
HWND__ * __thiscall GetSafeHwnd(CWnd * this);

// (no compiland)  1800376c0
void __thiscall ActivateTopParent(CWnd * this);

// (no compiland)  180037840
void __thiscall BeginModalState(CWnd * this);

// (no compiland)  180037870
void __thiscall CenterWindow(CWnd * this, CWnd * param_1);

// (no compiland)  180037b00
int __thiscall ContinueModal(CWnd * this);

// (no compiland)  180037b40
CObject * __cdecl CreateObject(void);

// (no compiland)  180037b90
void __thiscall EnableScrollBarCtrl(CWnd * this, int param_1, int param_2);

// (no compiland)  180037c10
void __thiscall EndModalLoop(CWnd * this, int param_1);

// (no compiland)  180037c50
void __thiscall EndModalState(CWnd * this);

// (no compiland)  180037c70
int __thiscall ExecuteDlgInit(CWnd * this, void * param_1);

// (no compiland)  180037e60
int __thiscall ExecuteDlgInit(CWnd * this, ushort * param_1);

// (no compiland)  180037f30
void __thiscall GetClientRect(CWnd * this, tagRECT * param_1);

// (no compiland)  180037f80
CWnd * __thiscall GetDescendantWindow(CWnd * this, int param_1, int param_2);

// (no compiland)  180037f90
int __thiscall GetDlgItemTextW(CWnd * this, int param_1, CString * param_2);

// (no compiland)  180038050
CWnd * __cdecl GetForegroundWindow(void);

// (no compiland)  180038080
CWnd * __thiscall GetLastActivePopup(CWnd * this);

// (no compiland)  1800380b0
CMenu * __thiscall GetMenu(CWnd * this);

// (no compiland)  180038140
CWnd * __thiscall GetParent(CWnd * this);

// (no compiland)  180038170
CWnd * __thiscall GetParentOwner(CWnd * this);

// (no compiland)  1800381f0
CWnd * __cdecl GetSafeOwner(CWnd * param_1, HWND__ * * param_2);

// (no compiland)  180038220
int __thiscall GetScrollLimit(CWnd * this, int param_1);

// (no compiland)  1800382c0
int __thiscall GetScrollPos(CWnd * this, int param_1);

// (no compiland)  180038350
void __thiscall GetScrollRange(CWnd * this, int param_1, int * param_2, int * param_3);

// (no compiland)  180038400
CWnd * __thiscall GetTopLevelOwner(CWnd * this);

// (no compiland)  180038460
CWnd * __thiscall GetNextWindow(CWnd * this, uint param_1);

// (no compiland)  180038490
void __thiscall GetWindowRect(CWnd * this, tagRECT * param_1);

// (no compiland)  1800384b0
int __cdecl GrayCtlColor(HDC__ * param_1, HWND__ * param_2, uint param_3, HBRUSH__ * param_4, ulong param_5);

// (no compiland)  180038590
int __thiscall HandleFloatingSysCommand(CWnd * this, uint param_1, __int64 param_2);

// (no compiland)  180038720
int __thiscall IsWindowVisible(CWnd * this);

// (no compiland)  180038750
int __thiscall MessageBoxW(CWnd * this, ushort * param_1, ushort * param_2, uint param_3);

// (no compiland)  1800387c0
int __cdecl ModifyStyle(HWND__ * param_1, ulong param_2, ulong param_3, uint param_4);

// (no compiland)  1800387f0
int __cdecl ModifyStyleEx(HWND__ * param_1, ulong param_2, ulong param_3, uint param_4);

// (no compiland)  180038820
int __thiscall OnVKeyToItem(CWnd * this, uint param_1, CListBox * param_2, uint param_3);

// (no compiland)  180038870
int __thiscall OnCompareItem(CWnd * this, int param_1, tagCOMPAREITEMSTRUCT * param_2);

// (no compiland)  1800388b0
void __thiscall OnDeleteItem(CWnd * this, int param_1, tagDELETEITEMSTRUCT * param_2);

// (no compiland)  1800388e0
void __thiscall OnDevModeChange(CWnd * this, ushort * param_1);

// (no compiland)  180038960
__int64 __thiscall OnDragList(CWnd * this, __uint64 param_1, __int64 param_2);

// (no compiland)  1800389a0
void __thiscall OnEnterIdle(CWnd * this, uint param_1, CWnd * param_2);

// (no compiland)  180038a00
void __thiscall OnFinalRelease(CWnd * this);

// (no compiland)  180038a30
HBRUSH__ * __thiscall OnGrayCtlColor(CWnd * this, CDC * param_1, CWnd * param_2, uint param_3);

// (no compiland)  180038ae0
void __thiscall OnHScroll(CWnd * this, uint param_1, uint param_2, CScrollBar * param_3);

// (no compiland)  180038b20
int __thiscall OnHelpInfo(CWnd * this, tagHELPINFO * param_1);

// (no compiland)  180038be0
void __thiscall OnMeasureItem(CWnd * this, int param_1, tagMEASUREITEMSTRUCT * param_2);

// (no compiland)  180038ca0
void __thiscall OnSysColorChange(CWnd * this);

// (no compiland)  180038d10
int __thiscall OnToolHitTest(CWnd * this, CPoint param_1, tagTOOLINFOW * param_2);

// (no compiland)  180038db0
int __thiscall PostMessageW(CWnd * this, uint param_1, __uint64 param_2, __int64 param_3);

// (no compiland)  180038de0
int __thiscall RunModalLoop(CWnd * this, ulong param_1);

// (no compiland)  180038fe0
void __thiscall ScrollWindow(CWnd * this, int param_1, int param_2, tagRECT * param_3, tagRECT * param_4);

// (no compiland)  180039120
void __thiscall SendMessageToDescendants(CWnd * this, uint param_1, __uint64 param_2, __int64 param_3, int param_4, int param_5);

// (no compiland)  180039130
__int64 __thiscall SendMessageW(CWnd * this, uint param_1, __uint64 param_2, __int64 param_3);

// (no compiland)  180039150
CWnd * __thiscall SetActiveWindow(CWnd * this);

// (no compiland)  180039180
int __thiscall SetForegroundWindow(CWnd * this);

// (no compiland)  1800391d0
int __thiscall SetScrollPos(CWnd * this, int param_1, int param_2, int param_3);

// (no compiland)  180039280
void __thiscall SetScrollRange(CWnd * this, int param_1, int param_2, int param_3, int param_4);

// (no compiland)  180039310
void __thiscall ShowScrollBar(CWnd * this, uint param_1, int param_2);

// (no compiland)  180039330
int __thiscall SubclassDlgItem(CWnd * this, uint param_1, CWnd * param_2);

// (no compiland)  1800394b0
HWND__ * __thiscall UnsubclassWindow(CWnd * this);

// (no compiland)  180039510
int __thiscall UpdateData(CWnd * this, int param_1);

// (no compiland)  180039610
void __thiscall UpdateWindow(CWnd * this);

// (no compiland)  180039630
int __cdecl WalkPreTranslateTree(HWND__ * param_1, tagMSG * param_2);

// (no compiland)  1800396c0
void __thiscall WinHelpW(CWnd * this, __uint64 param_1, uint param_2);

// (no compiland)  18003a3d0
void __thiscall Invalidate(CWnd * this, int param_1);

// (no compiland)  18003a3f0
int __thiscall IsIconic(CWnd * this);

// (no compiland)  18003b770
int __thiscall SetMenu(CWnd * this, CMenu * param_1);

// (no compiland)  18003c000
CWnd * __cdecl GetActiveWindow(void);

// (no compiland)  18003c350
void __thiscall OnHelp(CWnd * this);

// (no compiland)  18003c470
void __thiscall OnHelpFinder(CWnd * this);

// (no compiland)  18003c4a0
void __thiscall OnHelpIndex(CWnd * this);

// (no compiland)  18003c4d0
void __thiscall OnHelpUsing(CWnd * this);

// (no compiland)  18003c7f0
CWnd * __thiscall SetCapture(CWnd * this);

// (no compiland)  18003c9b0
CWnd * __cdecl WindowFromPoint(tagPOINT param_1);

// (no compiland)  18003cf70
void __thiscall DrawMenuBar(CWnd * this);

// (no compiland)  18003d9e0
int __thiscall EnableToolTips(CWnd * this, int param_1);

// (no compiland)  18003da00
int __thiscall EnableTrackingToolTips(CWnd * this, int param_1);

// (no compiland)  18003da20
void __thiscall FilterToolTipMessage(CWnd * this, tagMSG * param_1);

// (no compiland)  18003e1a0
void __thiscall SetOwner(CWnd * this, CWnd * param_1);

// (no compiland)  18003e400
void __cdecl _FilterToolTipMessage(tagMSG * param_1, CWnd * param_2);

// (no compiland)  18003e730
void __thiscall ClientToScreen(CWnd * this, tagPOINT * param_1);

// (no compiland)  18003e980
CWnd * __cdecl GetCapture(void);

// (no compiland)  18003ea20
CDC * __thiscall GetWindowDC(CWnd * this);

// (no compiland)  180040140
int __thiscall ReleaseDC(CWnd * this, CDC * param_1);

// (no compiland)  180040330
void __cdecl DeleteTempMap(void);

// (no compiland)  180040420
void __thiscall InvalidateRect(CWnd * this, tagRECT * param_1, int param_2);

// (no compiland)  180040440
int __thiscall KillTimer(CWnd * this, __uint64 param_1);

// (no compiland)  1800408d0
void __thiscall ScreenToClient(CWnd * this, tagPOINT * param_1);

// (no compiland)  180040a30
__uint64 __thiscall SetTimer(CWnd * this, __uint64 param_1, uint param_2, _func_void_HWND___ptr_uint___uint64_ulong * param_3);

// (no compiland)  180043fd0
CMenu * __thiscall GetSystemMenu(CWnd * this, int param_1);

// (no compiland)  180044a80
CWnd * __thiscall SetParent(CWnd * this, CWnd * param_1);

// (no compiland)  1800451d0
CDC * __thiscall GetDCEx(CWnd * this, CRgn * param_1, ulong param_2);

// (no compiland)  180045210
CWnd * __cdecl GetDesktopWindow(void);

// (no compiland)  1800453b0
int __thiscall LockWindowUpdate(CWnd * this);

// (no compiland)  180045f90
void __thiscall UnlockWindowUpdate(CWnd * this);

// (no compiland)  18004a900
CDC * __thiscall GetDC(CWnd * this);

// (no compiland)  18004bfe0
int __thiscall GetCheckedRadioButton(CWnd * this, int param_1, int param_2);

// (no compiland)  18004f270
CFont * __thiscall GetFont(CWnd * this);

// (no compiland)  1800518a0
int __thiscall CreateDlg(CWnd * this, ushort * param_1, CWnd * param_2);

// (no compiland)  180051960
int __thiscall CreateDlgIndirect(CWnd * this, DLGTEMPLATE * param_1, CWnd * param_2);

// (no compiland)  180051970
int __thiscall CreateDlgIndirect(CWnd * this, DLGTEMPLATE * param_1, CWnd * param_2, HINSTANCE__ * param_3);

// (no compiland)  180052020
CWnd * __thiscall GetNextDlgTabItem(CWnd * this, CWnd * param_1, int param_2);

// (no compiland)  18005d770
void __thiscall AttachControlSite(CWnd * this, CWnd * param_1);

// (no compiland)  18005d7a0
void __thiscall BindDefaultProperty(CWnd * this, long param_1, ushort param_2, ushort * param_3, CWnd * param_4);

// (no compiland)  18005d7d0
void __thiscall BindProperty(CWnd * this, long param_1, CWnd * param_2);

// (no compiland)  18005d7f0
void __thiscall CheckDlgButton(CWnd * this, int param_1, uint param_2);

// (no compiland)  18005d830
void __thiscall CheckRadioButton(CWnd * this, int param_1, int param_2, int param_3);

// (no compiland)  18005d870
int __thiscall EnableWindow(CWnd * this, int param_1);

// (no compiland)  18005d8b0
IUnknown * __thiscall GetControlUnknown(CWnd * this);

// (no compiland)  18005d8d0
IUnknown * __thiscall GetDSCCursor(CWnd * this);

// (no compiland)  18005d920
void __thiscall GetDlgItem(CWnd * this, int param_1, HWND__ * * param_2);

// (no compiland)  18005d970
uint __thiscall GetDlgItemInt(CWnd * this, int param_1, int * param_2, int param_3);

// (no compiland)  18005d9b0
int __thiscall GetDlgItemTextW(CWnd * this, int param_1, ushort * param_2, int param_3);

// (no compiland)  18005d9f0
void __thiscall GetProperty(CWnd * this, long param_1, ushort param_2, void * param_3);

// (no compiland)  18005da30
int __thiscall GetWindowTextLengthW(CWnd * this);

// (no compiland)  18005da70
int __thiscall GetWindowTextW(CWnd * this, ushort * param_1, int param_2);

// (no compiland)  18005dab0
void __thiscall InvokeHelper(CWnd * this, long param_1, ushort param_2, ushort param_3, void * param_4, uchar * param_5, ...);

// (no compiland)  18005db10
uint __thiscall IsDlgButtonChecked(CWnd * this, int param_1);

// (no compiland)  18005db50
int __thiscall OnAmbientProperty(CWnd * this, COleControlSite * param_1, long param_2, tagVARIANT * param_3);

// (no compiland)  18005db80
int __thiscall ScrollWindowEx(CWnd * this, int param_1, int param_2, tagRECT * param_3, tagRECT * param_4, CRgn * param_5, tagRECT * param_6, uint param_7);

// (no compiland)  18005dc40
__int64 __thiscall SendDlgItemMessageW(CWnd * this, int param_1, uint param_2, __uint64 param_3, __int64 param_4);

// (no compiland)  18005dc90
int __thiscall SetDlgCtrlID(CWnd * this, int param_1);

// (no compiland)  18005dcd0
void __thiscall SetDlgItemInt(CWnd * this, int param_1, uint param_2, int param_3);

// (no compiland)  18005dd10
void __thiscall SetDlgItemTextW(CWnd * this, int param_1, ushort * param_2);

// (no compiland)  18005dd50
void __thiscall SetProperty(CWnd * this, long param_1, ushort param_2, ...);

// (no compiland)  180063b70
CWnd * __cdecl GetFocus(void);

// (no compiland)  180064280
int __thiscall IsChild(CWnd * this, CWnd * param_1);

// (no compiland)  180065870
int __thiscall RedrawWindow(CWnd * this, tagRECT * param_1, CRgn * param_2, uint param_3);

// (no compiland)  180073150
void __thiscall ShowOwnedPopups(CWnd * this, int param_1);

// (no compiland)  1800a5330
void __thiscall MoveWindow(CWnd * this, tagRECT * param_1, int param_2);

// (no compiland)  1800ade10
int __thiscall CreateControl(CWnd * this, _GUID * param_1, ushort * param_2, ulong param_3, tagRECT * param_4, CWnd * param_5, uint param_6, CFile * param_7, int param_8, ushort * param_9);

// (no compiland)  1800adf00
int __thiscall CreateControl(CWnd * this, _GUID * param_1, ushort * param_2, ulong param_3, tagPOINT * param_4, tagSIZE * param_5, CWnd * param_6, uint param_7, CFile * param_8, int param_9, ushort * param_10);

// (no compiland)  1800adfd0
int __thiscall CreateControl(CWnd * this, ushort * param_1, ushort * param_2, ulong param_3, tagRECT * param_4, CWnd * param_5, uint param_6, CFile * param_7, int param_8, ushort * param_9);

// (no compiland)  1800aea50
int __thiscall InitControlContainer(CWnd * this);

// (no compiland)  1800b72d0
CWnd * __thiscall GetNextDlgGroupItem(CWnd * this, CWnd * param_1, int param_2);

// (no compiland)  1800b7310
CWnd * __thiscall GetTopWindow(CWnd * this);

// (no compiland)  1800c1de0
void __thiscall ValidateRect(CWnd * this, tagRECT * param_1);

// (no compiland)  1800d8320
void __thiscall InvalidateRgn(CWnd * this, CRgn * param_1, int param_2);

// (no compiland)  1800e1ed0
void * __thiscall `vector_deleting_destructor'(CWnd * this, uint param_1);
