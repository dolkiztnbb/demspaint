// Recovered declarations for CEditView
// Source: PDB symbols of mspaint.exe (49 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  18000d2e0
undefined __thiscall GetEditCtrl(CEditView * this);

// (no compiland)  180068870
undefined __thiscall CEditView(CEditView * this);

// (no compiland)  180068900
void __thiscall ~CEditView(CEditView * this);

// (no compiland)  180068970
void * __thiscall `scalar_deleting_destructor'(CEditView * this, uint param_1);

// (no compiland)  180068a30
void __thiscall CalcWindowRect(CEditView * this, tagRECT * param_1, uint param_2);

// (no compiland)  180068bb0
CObject * __cdecl CreateObject(void);

// (no compiland)  180068c30
void __thiscall DeleteContents(CEditView * this);

// (no compiland)  180068c90
int __thiscall FindTextW(CEditView * this, ushort * param_1, int param_2, int param_3);

// (no compiland)  180068ef0
uint __thiscall GetBufferLength(CEditView * this);

// (no compiland)  180069000
AFX_MSGMAP * __thiscall GetMessageMap(CEditView * this);

// (no compiland)  180069010
CFont * __thiscall GetPrinterFont(CEditView * this);

// (no compiland)  180069060
CRuntimeClass * __thiscall GetRuntimeClass(CEditView * this);

// (no compiland)  1800690a0
void __thiscall GetSelectedText(CEditView * this, CString * param_1);

// (no compiland)  1800691e0
int __thiscall InitializeReplace(CEditView * this);

// (no compiland)  1800692f0
ushort * __thiscall LockBuffer(CEditView * this);

// (no compiland)  180069350
void __thiscall OnBeginPrinting(CEditView * this, CDC * param_1, CPrintInfo * param_2);

// (no compiland)  180069520
int __thiscall OnCreate(CEditView * this, tagCREATESTRUCTW * param_1);

// (no compiland)  1800696a0
void __thiscall OnDestroy(CEditView * this);

// (no compiland)  1800696e0
int __thiscall OnEditChange(CEditView * this);

// (no compiland)  180069710
void __thiscall OnEditFind(CEditView * this);

// (no compiland)  180069720
void __thiscall OnEditFindReplace(CEditView * this, int param_1);

// (no compiland)  180069910
void __thiscall OnEditRepeat(CEditView * this);

// (no compiland)  180069980
void __thiscall OnEditReplace(CEditView * this);

// (no compiland)  180069990
void __thiscall OnEditSelectAll(CEditView * this);

// (no compiland)  1800699e0
void __thiscall OnEndPrinting(CEditView * this, CDC * param_1, CPrintInfo * param_2);

// (no compiland)  180069a30
void __thiscall OnFindNext(CEditView * this, ushort * param_1, int param_2, int param_3);

// (no compiland)  180069ae0
__int64 __thiscall OnFindReplaceCmd(CEditView * this, __uint64 param_1, __int64 param_2);

// (no compiland)  180069c90
void __thiscall OnPrepareDC(CEditView * this, CDC * param_1, CPrintInfo * param_2);

// (no compiland)  180069cc0
int __thiscall OnPreparePrinting(CEditView * this, CPrintInfo * param_1);

// (no compiland)  180069cd0
void __thiscall OnPrint(CEditView * this, CDC * param_1, CPrintInfo * param_2);

// (no compiland)  180069dd0
void __thiscall OnReplaceAll(CEditView * this, ushort * param_1, ushort * param_2, int param_3);

// (no compiland)  180069eb0
void __thiscall OnReplaceSel(CEditView * this, ushort * param_1, int param_2, int param_3, ushort * param_4);

// (no compiland)  180069f70
__int64 __thiscall OnSetFont(CEditView * this, __uint64 param_1, __int64 param_2);

// (no compiland)  180069fb0
void __thiscall OnTextNotFound(CEditView * this, ushort * param_1);

// (no compiland)  18006a020
void __thiscall OnUpdateNeedClip(CEditView * this, CCmdUI * param_1);

// (no compiland)  18006a060
void __thiscall OnUpdateNeedFind(CEditView * this, CCmdUI * param_1);

// (no compiland)  18006a0f0
void __thiscall OnUpdateNeedSel(CEditView * this, CCmdUI * param_1);

// (no compiland)  18006a150
void __thiscall OnUpdateNeedText(CEditView * this, CCmdUI * param_1);

// (no compiland)  18006a180
int __thiscall PaginateTo(CEditView * this, CDC * param_1, CPrintInfo * param_2);

// (no compiland)  18006a2f0
int __thiscall PreCreateWindow(CEditView * this, tagCREATESTRUCTW * param_1);

// (no compiland)  18006a310
uint __thiscall PrintInsideRect(CEditView * this, CDC * param_1, tagRECT * param_2, uint param_3, uint param_4);

// (no compiland)  18006a760
void __thiscall ReadFromArchive(CEditView * this, CArchive * param_1, uint param_2);

// (no compiland)  18006a990
int __thiscall SameAsSelected(CEditView * this, ushort * param_1, int param_2);

// (no compiland)  18006aaa0
void __thiscall Serialize(CEditView * this, CArchive * param_1);

// (no compiland)  18006ab20
void __thiscall SerializeRaw(CEditView * this, CArchive * param_1);

// (no compiland)  18006abc0
void __thiscall SetPrinterFont(CEditView * this, CFont * param_1);

// (no compiland)  18006ac70
void __thiscall SetTabStops(CEditView * this, int param_1);

// (no compiland)  18006acc0
void __thiscall UnlockBuffer(CEditView * this);

// (no compiland)  18006ad00
void __thiscall WriteToArchive(CEditView * this, CArchive * param_1);
