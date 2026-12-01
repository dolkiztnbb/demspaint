// Recovered declarations for CRichEditView
// Source: PDB symbols of mspaint.exe (104 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180012c20
AFX_MSGMAP * __thiscall _GetBaseMessageMap(CRichEditView * this);

// (no compiland)  180068af0
void __thiscall OnEditClear(CRichEditView * this);

// (no compiland)  180068b20
void __thiscall OnEditCopy(CRichEditView * this);

// (no compiland)  180068c00
void __thiscall OnEditCut(CRichEditView * this);

// (no compiland)  180069fd0
void __thiscall OnUpdateEditUndo(CRichEditView * this, CCmdUI * param_1);

// (no compiland)  1800a33b0
undefined __thiscall CRichEditView(CRichEditView * this);

// (no compiland)  1800a35f0
void __thiscall ~CRichEditView(CRichEditView * this);

// (no compiland)  1800a3730
void __thiscall AdjustDialogPosition(CRichEditView * this, CDialog * param_1);

// (no compiland)  1800a3890
int __thiscall CanPaste(CRichEditView * this);

// (no compiland)  1800a3ba0
CObject * __cdecl CreateObject(void);

// (no compiland)  1800a3c90
void __thiscall DeleteContents(CRichEditView * this);

// (no compiland)  1800a3d90
void __thiscall DoPaste(CRichEditView * this, COleDataObject * param_1, ushort param_2, void * param_3);

// (no compiland)  1800a4060
ulong __cdecl EditStreamCallBack(__uint64 param_1, uchar * param_2, long param_3, long * param_4);

// (no compiland)  1800a41a0
long __thiscall FindAndSelect(CRichEditView * this, ulong param_1, _findtextexa * param_2);

// (no compiland)  1800a4210
int __thiscall FindTextSimple(CRichEditView * this, _AFX_RICHEDIT_STATE * param_1);

// (no compiland)  1800a4230
int __thiscall FindTextSimple(CRichEditView * this, ushort * param_1, int param_2, int param_3);

// (no compiland)  1800a4410
int __thiscall FindTextW(CRichEditView * this, _AFX_RICHEDIT_STATE * param_1);

// (no compiland)  1800a4430
int __thiscall FindTextW(CRichEditView * this, ushort * param_1, int param_2, int param_3);

// (no compiland)  1800a44e0
_charformat * __thiscall GetCharFormatSelection(CRichEditView * this);

// (no compiland)  1800a47e0
CRichEditCntrItem * __thiscall GetInPlaceActiveItem(CRichEditView * this);

// (no compiland)  1800a4950
AFX_INTERFACEMAP * __thiscall GetInterfaceMap(CRichEditView * this);

// (no compiland)  1800a4960
AFX_MSGMAP * __thiscall GetMessageMap(CRichEditView * this);

// (no compiland)  1800a4a40
CRect __thiscall GetPageRect(CRichEditView * this);

// (no compiland)  1800a4a70
CSize __thiscall GetPaperSize(CRichEditView * this);

// (no compiland)  1800a4a90
_paraformat * __thiscall GetParaFormatSelection(CRichEditView * this);

// (no compiland)  1800a4b00
CRect __thiscall GetPrintRect(CRichEditView * this);

// (no compiland)  1800a4b40
int __thiscall GetPrintWidth(CRichEditView * this);

// (no compiland)  1800a4b80
CRuntimeClass * __thiscall GetRuntimeClass(CRichEditView * this);

// (no compiland)  1800a4bc0
CRichEditCntrItem * __thiscall GetSelectedItem(CRichEditView * this);

// (no compiland)  1800a4e30
long __thiscall GetWindowContext(CRichEditView * this, IOleInPlaceFrame * * param_1, IOleInPlaceUIWindow * * param_2, tagOIFI * param_3);

// (no compiland)  1800a4ee0
void __thiscall InsertFileAsObject(CRichEditView * this, ushort * param_1);

// (no compiland)  1800a5000
long __thiscall InsertItem(CRichEditView * this, CRichEditCntrItem * param_1);

// (no compiland)  1800a5160
int __cdecl IsRichEditFormat(ushort param_1);

// (no compiland)  1800a5190
int __thiscall IsSelected(CRichEditView * this, CObject * param_1);

// (no compiland)  1800a5370
void __thiscall OnBeginPrinting(CRichEditView * this, CDC * param_1, CPrintInfo * param_2);

// (no compiland)  1800a53c0
void __thiscall OnBullet(CRichEditView * this);

// (no compiland)  1800a5450
void __thiscall OnCancelEditCntr(CRichEditView * this);

// (no compiland)  1800a5470
void __thiscall OnCharBold(CRichEditView * this);

// (no compiland)  1800a5490
void __thiscall OnCharEffect(CRichEditView * this, ulong param_1, ulong param_2);

// (no compiland)  1800a5540
void __thiscall OnCharItalic(CRichEditView * this);

// (no compiland)  1800a5560
void __thiscall OnCharUnderline(CRichEditView * this);

// (no compiland)  1800a5580
void __thiscall OnColorDefault(CRichEditView * this);

// (no compiland)  1800a5600
void __thiscall OnColorPick(CRichEditView * this, ulong param_1);

// (no compiland)  1800a5690
int __thiscall OnCreate(CRichEditView * this, tagCREATESTRUCTW * param_1);

// (no compiland)  1800a57d0
void __thiscall OnDestroy(CRichEditView * this);

// (no compiland)  1800a5810
void __thiscall OnDevModeChange(CRichEditView * this, ushort * param_1);

// (no compiland)  1800a5890
void __thiscall OnDropFiles(CRichEditView * this, HDROP__ * param_1);

// (no compiland)  1800a59f0
void __thiscall OnEditFind(CRichEditView * this);

// (no compiland)  1800a5a00
void __thiscall OnEditFindReplace(CRichEditView * this, int param_1);

// (no compiland)  1800a5bc0
void __thiscall OnEditPaste(CRichEditView * this);

// (no compiland)  1800a5bf0
void __thiscall OnEditPasteSpecial(CRichEditView * this);

// (no compiland)  1800a5db0
void __thiscall OnEditProperties(CRichEditView * this);

// (no compiland)  1800a5ec0
void __thiscall OnEditRepeat(CRichEditView * this);

// (no compiland)  1800a5f20
void __thiscall OnEditReplace(CRichEditView * this);

// (no compiland)  1800a5f30
void __thiscall OnEditSelectAll(CRichEditView * this);

// (no compiland)  1800a5f70
void __thiscall OnEditUndo(CRichEditView * this);

// (no compiland)  1800a5fc0
void __thiscall OnEndPrinting(CRichEditView * this, CDC * param_1, CPrintInfo * param_2);

// (no compiland)  1800a6010
void __thiscall OnFindNext(CRichEditView * this, ushort * param_1, int param_2, int param_3, int param_4);

// (no compiland)  1800a60c0
__int64 __thiscall OnFindReplaceCmd(CRichEditView * this, __uint64 param_1, __int64 param_2);

// (no compiland)  1800a6280
void __thiscall OnFormatFont(CRichEditView * this);

// (no compiland)  1800a6380
void __thiscall OnInitialUpdate(CRichEditView * this);

// (no compiland)  1800a63b0
void __thiscall OnInsertObject(CRichEditView * this);

// (no compiland)  1800a6550
void __thiscall OnKeyDown(CRichEditView * this, uint param_1, uint param_2, uint param_3);

// (no compiland)  1800a6610
void __thiscall OnParaAlign(CRichEditView * this, ushort param_1);

// (no compiland)  1800a6660
void __thiscall OnParaCenter(CRichEditView * this);

// (no compiland)  1800a6670
void __thiscall OnParaLeft(CRichEditView * this);

// (no compiland)  1800a6680
void __thiscall OnParaRight(CRichEditView * this);

// (no compiland)  1800a6690
void __thiscall OnPrepareDC(CRichEditView * this, CDC * param_1, CPrintInfo * param_2);

// (no compiland)  1800a6700
void __thiscall OnPrint(CRichEditView * this, CDC * param_1, CPrintInfo * param_2);

// (no compiland)  1800a67d0
void __thiscall OnPrinterChanged(CRichEditView * this, CDC * param_1);

// (no compiland)  1800a6910
void __thiscall OnReplaceAll(CRichEditView * this, ushort * param_1, ushort * param_2, int param_3, int param_4);

// (no compiland)  1800a6a80
void __thiscall OnReplaceSel(CRichEditView * this, ushort * param_1, int param_2, int param_3, int param_4, ushort * param_5);

// (no compiland)  1800a6b70
void __thiscall OnSelChange(CRichEditView * this, tagNMHDR * param_1, __int64 * param_2);

// (no compiland)  1800a6b90
void __thiscall OnTextNotFound(CRichEditView * this, ushort * param_1);

// (no compiland)  1800a6bb0
void __thiscall OnUpdateBullet(CRichEditView * this, CCmdUI * param_1);

// (no compiland)  1800a6c00
void __thiscall OnUpdateCharBold(CRichEditView * this, CCmdUI * param_1);

// (no compiland)  1800a6c20
void __thiscall OnUpdateCharEffect(CRichEditView * this, CCmdUI * param_1, ulong param_2, ulong param_3);

// (no compiland)  1800a6c90
void __thiscall OnUpdateCharItalic(CRichEditView * this, CCmdUI * param_1);

// (no compiland)  1800a6cb0
void __thiscall OnUpdateCharUnderline(CRichEditView * this, CCmdUI * param_1);

// (no compiland)  1800a6cd0
void __thiscall OnUpdateEditPasteSpecial(CRichEditView * this, CCmdUI * param_1);

// (no compiland)  1800a6d10
void __thiscall OnUpdateEditProperties(CRichEditView * this, CCmdUI * param_1);

// (no compiland)  1800a6d50
void __thiscall OnUpdateNeedFind(CRichEditView * this, CCmdUI * param_1);

// (no compiland)  1800a6dc0
void __thiscall OnUpdateNeedSel(CRichEditView * this, CCmdUI * param_1);

// (no compiland)  1800a6e00
void __thiscall OnUpdateNeedText(CRichEditView * this, CCmdUI * param_1);

// (no compiland)  1800a6e50
void __thiscall OnUpdateParaAlign(CRichEditView * this, CCmdUI * param_1, ushort param_2);

// (no compiland)  1800a6ee0
void __thiscall OnUpdateParaCenter(CRichEditView * this, CCmdUI * param_1);

// (no compiland)  1800a6f00
void __thiscall OnUpdateParaLeft(CRichEditView * this, CCmdUI * param_1);

// (no compiland)  1800a6f20
void __thiscall OnUpdateParaRight(CRichEditView * this, CCmdUI * param_1);

// (no compiland)  1800a6f40
int __thiscall PaginateTo(CRichEditView * this, CDC * param_1, CPrintInfo * param_2);

// (no compiland)  1800a71a0
int __thiscall PreCreateWindow(CRichEditView * this, tagCREATESTRUCTW * param_1);

// (no compiland)  1800a7200
long __thiscall PrintInsideRect(CRichEditView * this, CDC * param_1, tagRECT * param_2, long param_3, long param_4, int param_5);

// (no compiland)  1800a7380
long __thiscall PrintPage(CRichEditView * this, CDC * param_1, long param_2, long param_3);

// (no compiland)  1800a7550
long __thiscall QueryAcceptData(CRichEditView * this, IDataObject * param_1, ushort * param_2, ulong param_3, int param_4, void * param_5);

// (no compiland)  1800a77a0
int __thiscall SameAsSelected(CRichEditView * this, ushort * param_1, int param_2, int param_3);

// (no compiland)  1800a78b0
void __thiscall Serialize(CRichEditView * this, CArchive * param_1);

// (no compiland)  1800a78c0
void __thiscall SetCharFormat(CRichEditView * this, _charformat param_1);

// (no compiland)  1800a79c0
void __thiscall SetMargins(CRichEditView * this, CRect * param_1);

// (no compiland)  1800a7ab0
void __thiscall SetPaperSize(CRichEditView * this, CSize param_1);

// (no compiland)  1800a7ac0
int __thiscall SetParaFormat(CRichEditView * this, _paraformat * param_1);

// (no compiland)  1800a7da0
long __thiscall ShowContainerUI(CRichEditView * this, int param_1);

// (no compiland)  1800a7e60
void __thiscall Stream(CRichEditView * this, CArchive * param_1, int param_2);

// (no compiland)  1800a7fa0
void __thiscall TextNotFound(CRichEditView * this, ushort * param_1);

// (no compiland)  1800a8130
void __thiscall WrapChanged(CRichEditView * this);

// (no compiland)  1800e1380
void * __thiscall `vector_deleting_destructor'(CRichEditView * this, uint param_1);
