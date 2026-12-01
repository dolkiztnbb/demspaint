// Recovered declarations for CRichEditDoc
// Source: PDB symbols of mspaint.exe (22 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  1800a3370
undefined __thiscall CRichEditDoc(CRichEditDoc * this);

// (no compiland)  1800a35d0
void __thiscall ~CRichEditDoc(CRichEditDoc * this);

// (no compiland)  1800a3670
void * __thiscall `scalar_deleting_destructor'(CRichEditDoc * this, uint param_1);

// (no compiland)  1800a3af0
CRichEditCntrItem * __thiscall CreateClientItem(CRichEditDoc * this, _reobject * param_1);

// (no compiland)  1800a3bf0
void __thiscall DeleteContents(CRichEditDoc * this);

// (no compiland)  1800a3d00
void __thiscall DeleteUnmarkedItems(CRichEditDoc * this);

// (no compiland)  1800a47d0
COleClientItem * __thiscall GetInPlaceActiveItem(CRichEditDoc * this, CWnd * param_1);

// (no compiland)  1800a4af0
COleClientItem * __thiscall GetPrimarySelectedItem(CRichEditDoc * this, CView * param_1);

// (no compiland)  1800a4b70
CRuntimeClass * __thiscall GetRuntimeClass(CRichEditDoc * this);

// (no compiland)  1800a4cb0
__POSITION * __thiscall GetStartPosition(CRichEditDoc * this);

// (no compiland)  1800a4ce0
int __thiscall GetStreamFormat(CRichEditDoc * this);

// (no compiland)  1800a4d20
CRichEditView * __thiscall GetView(CRichEditDoc * this);

// (no compiland)  1800a50e0
void __thiscall InvalidateObjectCache(CRichEditDoc * this);

// (no compiland)  1800a5120
int __thiscall IsModified(CRichEditDoc * this);

// (no compiland)  1800a51f0
CRichEditCntrItem * __thiscall LookupItem(CRichEditDoc * this, IOleObject * param_1);

// (no compiland)  1800a5290
void __thiscall MarkItemsClear(CRichEditDoc * this);

// (no compiland)  1800a70b0
void __thiscall PreCloseFrame(CRichEditDoc * this, CFrameWnd * param_1);

// (no compiland)  1800a7860
void __thiscall Serialize(CRichEditDoc * this, CArchive * param_1);

// (no compiland)  1800a79e0
void __thiscall SetModifiedFlag(CRichEditDoc * this, int param_1);

// (no compiland)  1800a7b30
void __thiscall SetPathName(CRichEditDoc * this, ushort * param_1, int param_2);

// (no compiland)  1800a7bd0
void __thiscall SetTitle(CRichEditDoc * this, ushort * param_1);

// (no compiland)  1800a7fd0
void __thiscall UpdateObjectCache(CRichEditDoc * this);
