// Recovered declarations for CImgWnd
// Source: PDB symbols of mspaint.exe (114 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  14001c730
void __thiscall OnDestroyClipboard(CImgWnd * this);

// (no compiland)  14001c768
void __thiscall CopyBMAndPal(CImgWnd * this, HBITMAP__ * * param_1, CPalette * * param_2);

// (no compiland)  14001c994
void __thiscall CmdCopy(CImgWnd * this);

// (no compiland)  14001cb9c
void __thiscall CmdCrop(CImgWnd * this);

// (no compiland)  14001ce2c
void __thiscall CmdCut(CImgWnd * this);

// (no compiland)  14001cec8
void __thiscall PasteImageClipOperation(CImgWnd * this, HWND__ * param_1, RestoreAppMode param_2);

// (no compiland)  14001cfac
void __thiscall CmdPaste(CImgWnd * this);

// (no compiland)  14001d160
HBITMAP__ * __thiscall CopyDC(CImgWnd * this, CDC * param_1, CRect * param_2, int param_3);

// (no compiland)  14001d4bc
int __thiscall IsSelectionAvailable(CImgWnd * this);

// (no compiland)  14001d5c0
int __thiscall IsShapeSelectionAvailable(CImgWnd * this);

// (no compiland)  14001d72c
int __thiscall PasteImageClip(CImgWnd * this);

// (no compiland)  14001e2ac
int __thiscall PasteImageFile(CImgWnd * this, char * param_1);

// (no compiland)  1400260b0
CRuntimeClass * __thiscall GetRuntimeClass(CImgWnd * this);

// (no compiland)  140026180
AFX_MSGMAP * __thiscall GetMessageMap(CImgWnd * this);

// (no compiland)  140026190
undefined __thiscall CImgWnd(CImgWnd * this, IMG * param_1);

// (no compiland)  140026320
void * __thiscall `scalar_deleting_destructor'(CImgWnd * this, uint param_1);

// (no compiland)  14002636c
void __thiscall ~CImgWnd(CImgWnd * this);

// (no compiland)  14002658c
int __thiscall Create(CImgWnd * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4);

// (no compiland)  1400266a0
int __thiscall OnCreate(CImgWnd * this, tagCREATESTRUCTW * param_1);

// (no compiland)  1400267b0
void __thiscall UpdateAccessibleName(CImgWnd * this);

// (no compiland)  140026954
void __thiscall UpdateAccessibleDescription(CImgWnd * this);

// (no compiland)  140026a74
void __thiscall AnnotateHelpText(CImgWnd * this);

// (no compiland)  140026b90
void __thiscall OnPaletteChanged(CImgWnd * this, CWnd * param_1);

// (no compiland)  140026bb0
int __thiscall OnSetCursor(CImgWnd * this, CWnd * param_1, uint param_2, uint param_3);

// (no compiland)  140026be0
void __thiscall OnWindowPosChanging(CImgWnd * this, tagWINDOWPOS * param_1);

// (no compiland)  140026c00
void __thiscall OnPaint(CImgWnd * this);

// (no compiland)  140026da0
int __thiscall OnCmdMsg(CImgWnd * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4);

// (no compiland)  140026ee4
void __thiscall GetDrawRects(CImgWnd * this, CRect * param_1, CRect * param_2, CRect * param_3, CRect * param_4);

// (no compiland)  140026fe8
void __thiscall UpdateCompositedBitmap(CImgWnd * this, CDC * param_1, CRect * param_2);

// (no compiland)  140027344
void __thiscall DrawImage(CImgWnd * this, CDC * param_1, CRect * param_2, CRect * param_3, int param_4);

// (no compiland)  1400280f8
void __thiscall DrawCursorVisual(CImgWnd * this, CDC * param_1, tagPOINT * param_2);

// (no compiland)  140028264
void __thiscall DrawBackground(CImgWnd * this, CDC * param_1, CRect * param_2);

// (no compiland)  140028594
CPalette * __thiscall SetImgPalette(CImgWnd * this, CDC * param_1, int param_2);

// (no compiland)  1400285f0
HPALETTE__ * __thiscall SetImgPalette(CImgWnd * this, HDC__ * param_1, int param_2);

// (no compiland)  140028650
bool __thiscall ZoomOut(CImgWnd * this);

// (no compiland)  1400286e4
bool __thiscall ZoomIn(CImgWnd * this);

// (no compiland)  140028774
void __thiscall SetZoom(CImgWnd * this, double param_1, bool param_2);

// (no compiland)  1400289bc
void __thiscall SetScroll(CImgWnd * this, int param_1, int param_2);

// (no compiland)  140028a34
void __thiscall CheckScrollBars(CImgWnd * this);

// (no compiland)  140028db0
void __thiscall OnHScroll(CImgWnd * this, uint param_1, uint param_2, CScrollBar * param_3);

// (no compiland)  140028dd0
void __thiscall OnVScroll(CImgWnd * this, uint param_1, uint param_2, CScrollBar * param_3);

// (no compiland)  140028de8
void __thiscall OnScroll(CImgWnd * this, int param_1, uint param_2, uint param_3);

// (no compiland)  140028f60
int __thiscall OnMouseWheel(CImgWnd * this, uint param_1, short param_2, CPoint param_3);

// (no compiland)  1400291ec
void __thiscall PrepareForBrushChange(CImgWnd * this, int param_1, int param_2);

// (no compiland)  140029300
void __thiscall OnCancelMode(CImgWnd * this);

// (no compiland)  14002930c
void __thiscall CmdInvertSelect(CImgWnd * this);

// (no compiland)  14002957c
void __thiscall CmdCancel(CImgWnd * this);

// (no compiland)  140029708
void __thiscall ClientToImage(CImgWnd * this, CPoint * param_1);

// (no compiland)  1400297a4
void __thiscall ImageToClient(CImgWnd * this, CPoint * param_1);

// (no compiland)  14002983c
void __thiscall ClientToZoom(CImgWnd * this, CPoint * param_1);

// (no compiland)  1400298d8
void __thiscall ZoomToImage(CImgWnd * this, CPoint * param_1);

// (no compiland)  140029938
void __thiscall ImageToZoom(CImgWnd * this, CPoint * param_1);

// (no compiland)  140029998
void __thiscall GetImageRect(CImgWnd * this, CRect * param_1);

// (no compiland)  140029a04
CRect __thiscall GetDrawingRect(CImgWnd * this);

// (no compiland)  140029a90
void __thiscall OnSetFocus(CImgWnd * this, CWnd * param_1);

// (no compiland)  140029b50
void __thiscall OnKillFocus(CImgWnd * this, CWnd * param_1);

// (no compiland)  140029bd0
void __thiscall OnSize(CImgWnd * this, uint param_1, int param_2, int param_3);

// (no compiland)  140029bf8
int __thiscall OnMouseDown(CImgWnd * this, uint param_1);

// (no compiland)  140029cf0
int __thiscall OnMouseMessage(CImgWnd * this, uint param_1);

// (no compiland)  140029dc0
__int64 __thiscall OnTouch(CImgWnd * this, __uint64 param_1, __int64 param_2);

// (no compiland)  14002a290
void __thiscall OnLButtonDown(CImgWnd * this, uint param_1, CPoint param_2);

// (no compiland)  14002a360
void __thiscall OnLButtonDblClk(CImgWnd * this, uint param_1, CPoint param_2);

// (no compiland)  14002a3d0
void __thiscall OnLButtonUp(CImgWnd * this, uint param_1, CPoint param_2);

// (no compiland)  14002a490
void __thiscall OnRButtonDown(CImgWnd * this, uint param_1, CPoint param_2);

// (no compiland)  14002a520
void __thiscall OnRButtonDblClk(CImgWnd * this, uint param_1, CPoint param_2);

// (no compiland)  14002a5a0
void __thiscall OnRButtonUp(CImgWnd * this, uint param_1, CPoint param_2);

// (no compiland)  14002a620
void __thiscall OnMouseMove(CImgWnd * this, uint param_1, CPoint param_2);

// (no compiland)  14002a784
void __thiscall AdjustRectForTracker(CImgWnd * this, CRect * param_1);

// (no compiland)  14002a7e8
void __thiscall InvalidateBackgroundforTracker(CImgWnd * this, CRect * param_1);

// (no compiland)  14002a8e0
void __thiscall OnTimer(CImgWnd * this, __uint64 param_1);

// (no compiland)  14002a9c0
void __thiscall SetToolCursor(CImgWnd * this);

// (no compiland)  14002aa2c
void __thiscall EndResizeOperation(CImgWnd * this);

// (no compiland)  14002aa7c
void __thiscall ModifySelectionArea(CImgWnd * this, STATE param_1, CPoint * param_2, CRect * param_3);

// (no compiland)  14002abcc
void __thiscall ResizeMouseHandler(CImgWnd * this, uint param_1, CPoint param_2);

// (no compiland)  14002aefc
void __thiscall StartSelectionDrag(CImgWnd * this, uint param_1, CPoint param_2);

// (no compiland)  14002b094
void __thiscall CancelSelectionDrag(CImgWnd * this);

// (no compiland)  14002b150
void __thiscall SelectionDragHandler(CImgWnd * this, uint param_1, CPoint param_2);

// (no compiland)  14002b1b0
void __thiscall EndSelectionDrag(CImgWnd * this, uint param_1, CPoint param_2);

// (no compiland)  14002b25c
void __thiscall MoveSelectionDrag(CImgWnd * this, uint param_1, CPoint param_2);

// (no compiland)  14002b398
bool __thiscall CommitCurrentTool(CImgWnd * this);

// (no compiland)  14002b468
void __thiscall ShowContextMenu(CImgWnd * this, CPoint * param_1);

// (no compiland)  14002b5a4
void __thiscall ZoomedInDP(CImgWnd * this, uint param_1, uint param_2, CPoint param_3);

// (no compiland)  14002bea8
void __thiscall FinishUndo(CImgWnd * this, CRect * param_1);

// (no compiland)  14002bf00
void __thiscall CancelPainting(CImgWnd * this);

// (no compiland)  14002c05c
void __thiscall DrawGrid(CImgWnd * this, CDC * param_1, CRect * param_2, CRect * param_3);

// (no compiland)  14002c764
void __thiscall MoveBrush(CImgWnd * this, CRect * param_1);

// (no compiland)  14002c7fc
int __thiscall MakeBrush(CImgWnd * this, HDC__ * param_1, CRect param_2, int param_3);

// (no compiland)  14002ce14
void __thiscall CmdClear(CImgWnd * this);

// (no compiland)  14002d0f0
void __thiscall CmdFlipBshH(CImgWnd * this);

// (no compiland)  14002d5a8
void __thiscall CmdFlipBshV(CImgWnd * this);

// (no compiland)  14002da58
void __thiscall CmdDoubleBsh(CImgWnd * this);

// (no compiland)  14002dbb0
void __thiscall CmdHalfBsh(CImgWnd * this);

// (no compiland)  14002dcd8
CPalette * __thiscall FixupDibPalette(CImgWnd * this, char * param_1, CPalette * param_2);

// (no compiland)  14002e030
void __thiscall ShowBrush(CImgWnd * this, CPoint param_1);

// (no compiland)  14002e2d4
void __thiscall DrawTracker(CImgWnd * this, CDC * param_1, CRect * param_2);

// (no compiland)  14002e4c8
void __thiscall AdjustTrackerRect(CImgWnd * this, CRect * param_1);

// (no compiland)  14002e5c4
void __thiscall EraseTracker(CImgWnd * this);

// (no compiland)  14002e778
void __thiscall CmdTglOpaque(CImgWnd * this);

// (no compiland)  14002e838
void __thiscall CmdInvertColors(CImgWnd * this);

// (no compiland)  14002ece0
void __thiscall OnKeyDown(CImgWnd * this, uint param_1, uint param_2, uint param_3);

// (no compiland)  14002ee70
void __thiscall OnKeyUp(CImgWnd * this, uint param_1, uint param_2, uint param_3);

// (no compiland)  14002eee0
int __cdecl GetCurrentHDC(HDC__ * * param_1, int * param_2, int * param_3, int * param_4);

// (no compiland)  14002ef40
int __thiscall OnEraseBkgnd(CImgWnd * this, CDC * param_1);

// (no compiland)  14002ef70
__int64 __thiscall OnMouseLeave(CImgWnd * this, __uint64 param_1, __int64 param_2);

// (no compiland)  14002efa0
void __thiscall OnContextMenu(CImgWnd * this, CWnd * param_1, CPoint param_2);

// (no compiland)  14002f0a0
__int64 __thiscall OnEnterpriseDataPaste(CImgWnd * this, __uint64 param_1, __int64 param_2);

// (no compiland)  14002f0c8
void __thiscall SetVirtualCursorBounds(CImgWnd * this);

// (no compiland)  14002f1c0
void __thiscall OnDeltaInput(CImgWnd * this, CPoint param_1);

// (no compiland)  14002f240
void __thiscall OnDeltaScroll(CImgWnd * this, CPoint param_1);

// (no compiland)  14002f320
void __thiscall MoveCursor(CImgWnd * this, CPoint * param_1);

// (no compiland)  14002f340
void __thiscall SetCursorPos(CImgWnd * this, CPoint * param_1);

// (no compiland)  14002f3d0
CPoint __thiscall GetCursorPos(CImgWnd * this);

// (no compiland)  14004fab4
void __thiscall CmdRot(CImgWnd * this, int param_1);

// (no compiland)  14005838c
void __thiscall CmdSkewBrush(CImgWnd * this, int param_1, int param_2);
