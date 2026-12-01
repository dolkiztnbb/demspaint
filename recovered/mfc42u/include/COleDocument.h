// Recovered declarations for COleDocument
// Source: PDB symbols of mspaint.exe (43 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180012cb0
CRuntimeClass * __cdecl GetRuntimeClass(void);

// (no compiland)  180012d00
CRuntimeClass * __thiscall _GetBaseClass(COleDocument * this);

// oleui1.cpp  180015660
int __thiscall OnCmdMsg(COleDocument * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4);

// oledoc1.cpp  180015c00
void __thiscall OnIdle(COleDocument * this);

// oledoc1.cpp  1800169f0
void __thiscall ~COleDocument(COleDocument * this);

// (no compiland)  180016e60
undefined __thiscall COleDocument(COleDocument * this);

// (no compiland)  180016f40
void __thiscall RemoveItem(COleDocument * this, CDocItem * param_1);

// oledoc1.cpp  1800172a0
void __thiscall OnCloseDocument(COleDocument * this);

// oledoc1.cpp  180017bb0
void __thiscall CommitItems(COleDocument * this, int param_1);

// (no compiland)  180017c70
COleClientItem * __thiscall GetNextClientItem(COleDocument * this, __POSITION * * param_1);

// oledoc1.cpp  180018550
int __thiscall OnNewDocument(COleDocument * this);

// oledoc1.cpp  180018830
void __thiscall SetPathName(COleDocument * this, ushort * param_1, int param_2);

// oledoc1.cpp  180018c80
int __thiscall OnOpenDocument(COleDocument * this, ushort * param_1);

// (no compiland)  180019290
void __thiscall DeleteContents(COleDocument * this);

// (no compiland)  1800195c0
CDocItem * __thiscall GetNextItemOfKind(COleDocument * this, __POSITION * * param_1, CRuntimeClass * param_2);

// oledoc1.cpp  180019eb0
void __thiscall SaveToStorage(COleDocument * this, CObject * param_1);

// oledoc1.cpp  18001a380
int __thiscall OnSaveDocument(COleDocument * this, ushort * param_1);

// (no compiland)  18001c960
__POSITION * __thiscall GetStartPosition(COleDocument * this);

// (no compiland)  18001d610
void __thiscall AddItem(COleDocument * this, CDocItem * param_1);

// (no compiland)  18001daf0
CDocItem * __thiscall GetNextItem(COleDocument * this, __POSITION * * param_1);

// (no compiland)  18001ed30
IMoniker * __thiscall GetMoniker(COleDocument * this, tagOLEGETMONIKER param_1);

// (no compiland)  18006d830
void __thiscall OnFileSendMail(COleDocument * this);

// (no compiland)  180096100
void * __thiscall `vector_deleting_destructor'(COleDocument * this, uint param_1);

// (no compiland)  180096190
CFrameWnd * __thiscall GetFirstFrame(COleDocument * this);

// (no compiland)  1800961e0
COleServerItem * __thiscall GetNextServerItem(COleDocument * this, __POSITION * * param_1);

// (no compiland)  180096200
int __thiscall HasBlankItems(COleDocument * this);

// (no compiland)  180096280
void __thiscall LoadFromStorage(COleDocument * this);

// (no compiland)  180096440
void __thiscall PreCloseFrame(COleDocument * this, CFrameWnd * param_1);

// (no compiland)  1800964f0
int __thiscall SaveModified(COleDocument * this);

// (no compiland)  180096670
void __thiscall Serialize(COleDocument * this, CArchive * param_1);

// (no compiland)  1800967a0
void __thiscall UpdateModifiedFlag(COleDocument * this);

// (no compiland)  180096810
int __thiscall ApplyPrintDevice(COleDocument * this, tagDVTARGETDEVICE * param_1);

// (no compiland)  1800968b0
int __thiscall ApplyPrintDevice(COleDocument * this, tagPDW * param_1);

// (no compiland)  1800a24f0
COleClientItem * __thiscall GetInPlaceActiveItem(COleDocument * this, CWnd * param_1);

// (no compiland)  1800a25b0
COleClientItem * __thiscall GetPrimarySelectedItem(COleDocument * this, CView * param_1);

// (no compiland)  1800a27e0
void __thiscall OnEditChangeIcon(COleDocument * this);

// (no compiland)  1800a28a0
void __thiscall OnEditConvert(COleDocument * this);

// (no compiland)  1800a2960
void __thiscall OnEditLinks(COleDocument * this);

// (no compiland)  1800a29e0
void __thiscall OnUpdateEditChangeIcon(COleDocument * this, CCmdUI * param_1);

// (no compiland)  1800a2a40
void __thiscall OnUpdateEditLinksMenu(COleDocument * this, CCmdUI * param_1);

// (no compiland)  1800a2ac0
void __thiscall OnUpdateObjectVerbMenu(COleDocument * this, CCmdUI * param_1);

// (no compiland)  1800a2bc0
void __thiscall OnUpdatePasteLinkMenu(COleDocument * this, CCmdUI * param_1);

// (no compiland)  1800a2c00
void __thiscall OnUpdatePasteMenu(COleDocument * this, CCmdUI * param_1);
