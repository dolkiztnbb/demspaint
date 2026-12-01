// Recovered declarations for CSplitterWnd
// Source: PDB symbols of mspaint.exe (62 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  1800613e0
CRuntimeClass * __thiscall GetRuntimeClass(CSplitterWnd * this);

// (no compiland)  1800614a0
int __thiscall IsTracking(CSplitterWnd * this);

// (no compiland)  180062620
undefined __thiscall CSplitterWnd(CSplitterWnd * this);

// (no compiland)  1800626d0
void __thiscall ~CSplitterWnd(CSplitterWnd * this);

// (no compiland)  180062720
void __thiscall ActivateNext(CSplitterWnd * this, int param_1);

// (no compiland)  1800627f0
int __thiscall CanActivateNext(CSplitterWnd * this, int param_1);

// (no compiland)  180062840
int __thiscall Create(CSplitterWnd * this, CWnd * param_1, int param_2, int param_3, tagSIZE param_4, CCreateContext * param_5, ulong param_6, uint param_7);

// (no compiland)  180062910
int __thiscall CreateCommon(CSplitterWnd * this, CWnd * param_1, tagSIZE param_2, ulong param_3, uint param_4);

// (no compiland)  180062ae0
int __thiscall CreateScrollBarCtrl(CSplitterWnd * this, ulong param_1, uint param_2);

// (no compiland)  180062b70
int __thiscall CreateStatic(CSplitterWnd * this, CWnd * param_1, int param_2, int param_3, ulong param_4, uint param_5);

// (no compiland)  180062bd0
int __thiscall CreateView(CSplitterWnd * this, int param_1, int param_2, CRuntimeClass * param_3, tagSIZE param_4, CCreateContext * param_5);

// (no compiland)  180062dc0
void __thiscall DeleteColumn(CSplitterWnd * this, int param_1);

// (no compiland)  180062fa0
void __thiscall DeleteRow(CSplitterWnd * this, int param_1);

// (no compiland)  180063140
void __thiscall DeleteView(CSplitterWnd * this, int param_1, int param_2);

// (no compiland)  1800631c0
int __thiscall DoKeyboardSplit(CSplitterWnd * this);

// (no compiland)  180063310
int __thiscall DoScroll(CSplitterWnd * this, CView * param_1, uint param_2, int param_3);

// (no compiland)  180063560
int __thiscall DoScrollBy(CSplitterWnd * this, CView * param_1, CSize param_2, int param_3);

// (no compiland)  180063790
void __thiscall DrawAllSplitBars(CSplitterWnd * this, CDC * param_1, int param_2, int param_3);

// (no compiland)  180063ab0
CWnd * __thiscall GetActivePane(CSplitterWnd * this, int * param_1, int * param_2);

// (no compiland)  180063b40
void __thiscall GetColumnInfo(CSplitterWnd * this, int param_1, int * param_2, int * param_3);

// (no compiland)  180063ba0
void __thiscall GetHitRect(CSplitterWnd * this, int param_1, CRect * param_2);

// (no compiland)  180063df0
void __thiscall GetInsideRect(CSplitterWnd * this, CRect * param_1);

// (no compiland)  180063e70
AFX_MSGMAP * __thiscall GetMessageMap(CSplitterWnd * this);

// (no compiland)  180063e80
CWnd * __thiscall GetPane(CSplitterWnd * this, int param_1, int param_2);

// (no compiland)  180063ea0
void __thiscall GetRowInfo(CSplitterWnd * this, int param_1, int * param_2, int * param_3);

// (no compiland)  180063ed0
ulong __thiscall GetScrollStyle(CSplitterWnd * this);

// (no compiland)  180063f00
CWnd * __thiscall GetSizingParent(CSplitterWnd * this);

// (no compiland)  180063ff0
int __thiscall HitTest(CSplitterWnd * this, CPoint param_1);

// (no compiland)  180064260
int __thiscall IdFromRowCol(CSplitterWnd * this, int param_1, int param_2);

// (no compiland)  1800642b0
int __thiscall IsChildPane(CSplitterWnd * this, CWnd * param_1, int * param_2, int * param_3);

// (no compiland)  180064360
void __thiscall OnCancelMode(CSplitterWnd * this);

// (no compiland)  180064380
int __thiscall OnCommand(CSplitterWnd * this, __uint64 param_1, __int64 param_2);

// (no compiland)  180064400
void __thiscall OnDisplayChange(CSplitterWnd * this);

// (no compiland)  180064460
void __thiscall OnDrawSplitter(CSplitterWnd * this, CDC * param_1, ESplitType param_2, CRect * param_3);

// (no compiland)  1800645c0
void __thiscall OnHScroll(CSplitterWnd * this, uint param_1, uint param_2, CScrollBar * param_3);

// (no compiland)  1800646c0
void __thiscall OnInvertTracker(CSplitterWnd * this, CRect * param_1);

// (no compiland)  180064790
void __thiscall OnKeyDown(CSplitterWnd * this, uint param_1, uint param_2, uint param_3);

// (no compiland)  180064910
void __thiscall OnLButtonDblClk(CSplitterWnd * this, uint param_1, CPoint param_2);

// (no compiland)  180064ac0
void __thiscall OnLButtonDown(CSplitterWnd * this, uint param_1, CPoint param_2);

// (no compiland)  180064b10
void __thiscall OnLButtonUp(CSplitterWnd * this, uint param_1, CPoint param_2);

// (no compiland)  180064b30
void __thiscall OnMouseMove(CSplitterWnd * this, uint param_1, CPoint param_2);

// (no compiland)  180064d50
int __thiscall OnMouseWheel(CSplitterWnd * this, uint param_1, short param_2, CPoint param_3);

// (no compiland)  180064ea0
int __thiscall OnNcCreate(CSplitterWnd * this, tagCREATESTRUCTW * param_1);

// (no compiland)  180064f00
int __thiscall OnNotify(CSplitterWnd * this, __uint64 param_1, __int64 param_2, __int64 * param_3);

// (no compiland)  180064f70
void __thiscall OnPaint(CSplitterWnd * this);

// (no compiland)  180065240
int __thiscall OnSetCursor(CSplitterWnd * this, CWnd * param_1, uint param_2, uint param_3);

// (no compiland)  180065270
void __thiscall OnSize(CSplitterWnd * this, uint param_1, int param_2, int param_3);

// (no compiland)  1800652b0
void __thiscall OnSysCommand(CSplitterWnd * this, uint param_1, __int64 param_2);

// (no compiland)  180065320
void __thiscall OnVScroll(CSplitterWnd * this, uint param_1, uint param_2, CScrollBar * param_3);

// (no compiland)  180065420
void __thiscall RecalcLayout(CSplitterWnd * this);

// (no compiland)  1800658a0
void __thiscall SetActivePane(CSplitterWnd * this, int param_1, int param_2, CWnd * param_3);

// (no compiland)  180065920
void __thiscall SetColumnInfo(CSplitterWnd * this, int param_1, int param_2, int param_3);

// (no compiland)  180065950
void __thiscall SetRowInfo(CSplitterWnd * this, int param_1, int param_2, int param_3);

// (no compiland)  180065980
void __thiscall SetScrollStyle(CSplitterWnd * this, ulong param_1);

// (no compiland)  180065b60
void __thiscall SetSplitCursor(CSplitterWnd * this, int param_1);

// (no compiland)  180065ca0
int __thiscall SplitColumn(CSplitterWnd * this, int param_1);

// (no compiland)  180065e40
int __thiscall SplitRow(CSplitterWnd * this, int param_1);

// (no compiland)  180065ff0
void __thiscall StartTracking(CSplitterWnd * this, int param_1);

// (no compiland)  180066270
void __thiscall StopTracking(CSplitterWnd * this, int param_1);

// (no compiland)  1800664d0
void __thiscall TrackColumnSize(CSplitterWnd * this, int param_1, int param_2);

// (no compiland)  1800665b0
void __thiscall TrackRowSize(CSplitterWnd * this, int param_1, int param_2);

// (no compiland)  1800e1780
void * __thiscall `vector_deleting_destructor'(CSplitterWnd * this, uint param_1);
