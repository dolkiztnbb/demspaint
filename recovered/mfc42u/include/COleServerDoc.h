// Recovered declarations for COleServerDoc
// Source: PDB symbols of mspaint.exe (58 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180012d40
CRuntimeClass * __cdecl GetRuntimeClass(void);

// olesvr1.cpp  1800155d0
int __thiscall OnSaveDocument(COleServerDoc * this, ushort * param_1);

// olesvr1.cpp  1800166d0
void __thiscall OnCloseDocument(COleServerDoc * this);

// (no compiland)  180016d30
undefined __thiscall COleServerDoc(COleServerDoc * this);

// olesvr1.cpp  180017c10
void __thiscall NotifyAllItems(COleServerDoc * this, OLE_NOTIFICATION param_1, __uint64 param_2);

// olesvr1.cpp  180017f40
void __thiscall ~COleServerDoc(COleServerDoc * this);

// olesvr1.cpp  180018a90
void __thiscall UpdateAllItems(COleServerDoc * this, COleServerItem * param_1, __int64 param_2, CObject * param_3, tagDVASPECT param_4);

// olesvr1.cpp  1800194f0
void __thiscall DeleteContents(COleServerDoc * this);

// olesvr1.cpp  18001b460
IUnknown * __thiscall GetInterfaceHook(COleServerDoc * this, void * param_1);

// (no compiland)  18001b870
HACCEL__ * __thiscall GetDefaultAccelerator(COleServerDoc * this);

// (no compiland)  18001cd80
AFX_INTERFACEMAP * __thiscall GetInterfaceMap(COleServerDoc * this);

// olesvr1.cpp  18001e8b0
int __thiscall CanCloseFrame(COleServerDoc * this, CFrameWnd * param_1);

// olesvr1.cpp  18001ecb0
IMoniker * __thiscall GetMoniker(COleServerDoc * this, tagOLEGETMONIKER param_1);

// (no compiland)  180098d90
int __thiscall IsDocObject(COleServerDoc * this);

// (no compiland)  18009b9b0
void * __thiscall `scalar_deleting_destructor'(COleServerDoc * this, uint param_1);

// (no compiland)  18009b9f0
void __thiscall ActivateDocObject(COleServerDoc * this);

// (no compiland)  18009ba20
int __thiscall ActivateInPlace(COleServerDoc * this);

// (no compiland)  18009c230
void __thiscall ConnectView(COleServerDoc * this, CWnd * param_1, CView * param_2);

// (no compiland)  18009c3a0
COleIPFrameWnd * __thiscall CreateInPlaceFrame(COleServerDoc * this, CWnd * param_1);

// (no compiland)  18009c6a0
int __thiscall DeactivateAndUndo(COleServerDoc * this);

// (no compiland)  18009c710
void __thiscall DestroyInPlaceFrame(COleServerDoc * this, COleIPFrameWnd * param_1);

// (no compiland)  18009c890
int __thiscall DiscardUndoState(COleServerDoc * this);

// (no compiland)  18009d110
HMENU__ * __thiscall GetDefaultMenu(COleServerDoc * this);

// (no compiland)  18009d150
COleServerItem * __thiscall GetEmbeddedItem(COleServerDoc * this);

// (no compiland)  18009d290
int __thiscall GetFileTypeString(COleServerDoc * this, CString * param_1);

// (no compiland)  18009d2f0
void __thiscall GetItemClipRect(COleServerDoc * this, tagRECT * param_1);

// (no compiland)  18009d310
void __thiscall GetItemPosition(COleServerDoc * this, tagRECT * param_1);

// (no compiland)  18009d330
AFX_MSGMAP * __thiscall GetMessageMap(COleServerDoc * this);

// (no compiland)  18009d550
int __thiscall GetZoomFactor(COleServerDoc * this, tagSIZE * param_1, tagSIZE * param_2, tagRECT * param_3);

// (no compiland)  18009da50
int __thiscall IsInPlaceActive(COleServerDoc * this);

// (no compiland)  18009dc00
void __thiscall NotifyClosed(COleServerDoc * this);

// (no compiland)  18009dc20
void __thiscall NotifyRename(COleServerDoc * this, ushort * param_1);

// (no compiland)  18009dcd0
void __thiscall NotifySaved(COleServerDoc * this);

// (no compiland)  18009dcf0
void __thiscall OnClose(COleServerDoc * this, tagOLECLOSE param_1);

// (no compiland)  18009de10
void __thiscall OnDeactivate(COleServerDoc * this);

// (no compiland)  18009def0
void __thiscall OnDeactivateUI(COleServerDoc * this, int param_1);

// (no compiland)  18009e080
void __thiscall OnDocWindowActivate(COleServerDoc * this, int param_1);

// (no compiland)  18009e330
void __thiscall OnFileSaveCopyAs(COleServerDoc * this);

// (no compiland)  18009e3d0
void __thiscall OnFileUpdate(COleServerDoc * this);

// (no compiland)  18009e410
void __thiscall OnFrameWindowActivate(COleServerDoc * this, int param_1);

// (no compiland)  18009e5a0
COleServerItem * __thiscall OnGetLinkedItem(COleServerDoc * this, ushort * param_1);

// (no compiland)  18009e620
void __thiscall OnNewEmbedding(COleServerDoc * this, IStorage * param_1);

// (no compiland)  18009e720
void __thiscall OnOpenEmbedding(COleServerDoc * this, IStorage * param_1);

// (no compiland)  18009e820
void __thiscall OnResizeBorder(COleServerDoc * this, tagRECT * param_1, IOleInPlaceUIWindow * param_2, int param_3);

// (no compiland)  18009ea50
void __thiscall OnSaveEmbedding(COleServerDoc * this, IStorage * param_1);

// (no compiland)  18009eb10
void __thiscall OnSetHostNames(COleServerDoc * this, ushort * param_1, ushort * param_2);

// (no compiland)  18009ec20
void __thiscall OnSetItemRects(COleServerDoc * this, tagRECT * param_1, tagRECT * param_2);

// (no compiland)  18009ec50
void __thiscall OnShowControlBars(COleServerDoc * this, CFrameWnd * param_1, int param_2);

// (no compiland)  18009ed10
void __thiscall OnShowDocument(COleServerDoc * this, int param_1);

// (no compiland)  18009f130
int __thiscall OnUpdateDocument(COleServerDoc * this);

// (no compiland)  18009f1b0
void __thiscall OnUpdateFileExit(COleServerDoc * this, CCmdUI * param_1);

// (no compiland)  18009f1d0
void __thiscall OnUpdateFileUpdate(COleServerDoc * this, CCmdUI * param_1);

// (no compiland)  18009f480
void __thiscall RequestPositionChange(COleServerDoc * this, tagRECT * param_1);

// (no compiland)  18009f7a0
void __thiscall SaveEmbedding(COleServerDoc * this);

// (no compiland)  18009f7f0
int __thiscall SaveModified(COleServerDoc * this);

// (no compiland)  18009f850
int __thiscall SaveModifiedPrompt(COleServerDoc * this);

// (no compiland)  18009f940
int __thiscall ScrollContainerBy(COleServerDoc * this, CSize param_1);

// (no compiland)  1800a0310
void __thiscall UpdateUsingHostObj(COleServerDoc * this, uint param_1, CCmdUI * param_2);
