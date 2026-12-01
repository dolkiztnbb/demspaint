// Recovered declarations for CRichEditCtrl
// Source: PDB symbols of mspaint.exe (43 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  18004c530
void __thiscall ~CRichEditCtrl(CRichEditCtrl * this);

// (no compiland)  18004dab0
CRuntimeClass * __thiscall GetRuntimeClass(CRichEditCtrl * this);

// (no compiland)  1800509a0
int __thiscall CanPaste(CRichEditCtrl * this, uint param_1);

// (no compiland)  180050a30
int __thiscall Create(CRichEditCtrl * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4);

// (no compiland)  180050b40
ulong __thiscall GetDefaultCharFormat(CRichEditCtrl * this, _charformat * param_1);

// (no compiland)  180050b70
IRichEditOle * __thiscall GetIRichEditOle(CRichEditCtrl * this);

// (no compiland)  180050bb0
int __thiscall GetLine(CRichEditCtrl * this, int param_1, ushort * param_2);

// (no compiland)  180050be0
int __thiscall GetLine(CRichEditCtrl * this, int param_1, ushort * param_2, int param_3);

// (no compiland)  180050c80
ulong __thiscall GetParaFormat(CRichEditCtrl * this, _paraformat * param_1);

// (no compiland)  180050cb0
void __thiscall GetSel(CRichEditCtrl * this, long * param_1, long * param_2);

// (no compiland)  180050d00
CString __thiscall GetSelText(CRichEditCtrl * this);

// (no compiland)  180050de0
ulong __thiscall GetSelectionCharFormat(CRichEditCtrl * this, _charformat * param_1);

// (no compiland)  180050e10
int __thiscall LineIndex(CRichEditCtrl * this, int param_1);

// (no compiland)  180050e40
int __thiscall LineLength(CRichEditCtrl * this, int param_1);

// (no compiland)  180050e70
void __thiscall LineScroll(CRichEditCtrl * this, int param_1, int param_2);

// (no compiland)  180050ea0
void __thiscall PasteSpecial(CRichEditCtrl * this, uint param_1, ulong param_2, HMETAFILE__ * param_3);

// (no compiland)  180050f00
int __thiscall SetDefaultCharFormat(CRichEditCtrl * this, _charformat * param_1);

// (no compiland)  180050f30
int __thiscall SetParaFormat(CRichEditCtrl * this, _paraformat * param_1);

// (no compiland)  180050f60
void __thiscall SetSel(CRichEditCtrl * this, long param_1, long param_2);

// (no compiland)  180050fa0
int __thiscall SetSelectionCharFormat(CRichEditCtrl * this, _charformat * param_1);

// (no compiland)  180050fd0
int __thiscall SetWordCharFormat(CRichEditCtrl * this, _charformat * param_1);

// (no compiland)  180068ac0
int __thiscall CanUndo(CRichEditCtrl * this);

// (no compiland)  1800699b0
int __thiscall Undo(CRichEditCtrl * this);

// (no compiland)  1800a4170
void __thiscall EmptyUndoBuffer(CRichEditCtrl * this);

// (no compiland)  1800a43e0
long __thiscall FindTextW(CRichEditCtrl * this, ulong param_1, _findtextexa * param_2);

// (no compiland)  1800a44a0
long __thiscall FormatRange(CRichEditCtrl * this, _formatrange * param_1, int param_2);

// (no compiland)  1800a4540
CPoint __thiscall GetCharPos(CRichEditCtrl * this, long param_1);

// (no compiland)  1800a4970
int __thiscall GetModify(CRichEditCtrl * this);

// (no compiland)  1800a4b90
void __thiscall GetSel(CRichEditCtrl * this, _charrange * param_1);

// (no compiland)  1800a4d00
long __thiscall GetTextLength(CRichEditCtrl * this);

// (no compiland)  1800a4eb0
void __thiscall HideSelection(CRichEditCtrl * this, int param_1, int param_2);

// (no compiland)  1800a51c0
void __thiscall LimitText(CRichEditCtrl * this, long param_1);

// (no compiland)  1800a7990
ulong __thiscall SetEventMask(CRichEditCtrl * this, ulong param_1);

// (no compiland)  1800a7a20
void __thiscall SetModify(CRichEditCtrl * this, int param_1);

// (no compiland)  1800a7a50
int __thiscall SetOLECallback(CRichEditCtrl * this, IRichEditOleCallback * param_1);

// (no compiland)  1800a7a80
void __thiscall SetOptions(CRichEditCtrl * this, ushort param_1, ulong param_2);

// (no compiland)  1800a7b40
void __thiscall SetSel(CRichEditCtrl * this, _charrange * param_1);

// (no compiland)  1800a7b70
int __thiscall SetTargetDevice(CRichEditCtrl * this, CDC * param_1, long param_2);

// (no compiland)  1800a7ba0
int __thiscall SetTargetDevice(CRichEditCtrl * this, HDC__ * param_1, long param_2);

// (no compiland)  1800a7f30
long __thiscall StreamIn(CRichEditCtrl * this, int param_1, _editstream * param_2);

// (no compiland)  1800a7f60
long __thiscall StreamOut(CRichEditCtrl * this, int param_1, _editstream * param_2);

// (no compiland)  1800dea70
undefined __thiscall CRichEditCtrl(CRichEditCtrl * this);

// (no compiland)  1800e12f0
void * __thiscall `vector_deleting_destructor'(CRichEditCtrl * this, uint param_1);
