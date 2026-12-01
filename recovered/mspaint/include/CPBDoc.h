// Recovered declarations for CPBDoc
// Source: PDB symbols of mspaint.exe (41 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  140036a90
CObject * __cdecl CreateObject(void);

// (no compiland)  140036b60
CRuntimeClass * __cdecl _GetBaseClass(void);

// (no compiland)  140036b70
CRuntimeClass * __thiscall GetRuntimeClass(CPBDoc * this);

// (no compiland)  140036b80
AFX_MSGMAP * __cdecl _GetBaseMessageMap(void);

// (no compiland)  140036b90
AFX_MSGMAP * __thiscall GetMessageMap(CPBDoc * this);

// (no compiland)  140036ba0
AFX_INTERFACEMAP * __cdecl _GetBaseInterfaceMap(void);

// (no compiland)  140036bb0
AFX_INTERFACEMAP * __thiscall GetInterfaceMap(CPBDoc * this);

// (no compiland)  140036bc0
void * __thiscall `scalar_deleting_destructor'(CPBDoc * this, uint param_1);

// (no compiland)  140036c00
void __thiscall ~CPBDoc(CPBDoc * this);

// (no compiland)  140036c60
void __thiscall SetDibHandle(CPBDoc * this, void * param_1);

// (no compiland)  140036d60
int __thiscall OnNewDocument(CPBDoc * this);

// (no compiland)  140036e30
int __thiscall OnOpenDocument(CPBDoc * this, ushort * param_1);

// (no compiland)  140036f60
int __thiscall OnSaveDocument(CPBDoc * this, ushort * param_1);

// (no compiland)  1400370fc
int __thiscall SqmGetOpenedFileType(CPBDoc * this);

// (no compiland)  1400371e8
int __thiscall SqmGetSavedFileType(CPBDoc * this);

// (no compiland)  1400372e0
CFile * __thiscall GetFile(CPBDoc * this, ushort * param_1, uint param_2, CFileException * param_3);

// (no compiland)  140037420
void __thiscall ReleaseFile(CPBDoc * this, CFile * param_1, int param_2);

// (no compiland)  1400374e0
void __thiscall ReportSaveLoadException(CPBDoc * this, ushort * param_1, CException * param_2, int param_3, uint param_4);

// (no compiland)  140037530
int __thiscall CanCloseFrame(CPBDoc * this, CFrameWnd * param_1);

// (no compiland)  1400376e0
int __thiscall SaveModified(CPBDoc * this);

// (no compiland)  140037860
int __thiscall DoSave(CPBDoc * this, ushort * param_1, int param_2);

// (no compiland)  140037f8c
void __thiscall LogOLETelemetryData(CPBDoc * this);

// (no compiland)  140038250
COleServerItem * __thiscall OnGetEmbeddedItem(CPBDoc * this);

// (no compiland)  1400382c0
COleServerItem * __thiscall OnGetLinkedItem(CPBDoc * this, ushort * param_1);

// (no compiland)  14003832c
int __thiscall SerializeBitmap(CPBDoc * this, CArchive * param_1, CBitmapObj * param_2, CBitmapObj * param_3, int param_4);

// (no compiland)  140038690
void __thiscall Serialize(CPBDoc * this, CArchive * param_1);

// (no compiland)  140038a80
void __thiscall SaveToStorage(CPBDoc * this, CObject * param_1);

// (no compiland)  140038df0
void __thiscall LoadFromStorage(CPBDoc * this);

// (no compiland)  140038fe4
int __thiscall CreateNewDocument(CPBDoc * this);

// (no compiland)  1400390cc
int __thiscall Finish(CPBDoc * this);

// (no compiland)  140039240
void __thiscall OnShowControlBars(CPBDoc * this, CFrameWnd * param_1, int param_2);

// (no compiland)  140039300
void __thiscall OnDeactivateUI(CPBDoc * this, int param_1);

// (no compiland)  140039380
int __thiscall OnUpdateDocument(CPBDoc * this);

// (no compiland)  1400393f0
void __thiscall MyOnFileUpdate(CPBDoc * this);

// (no compiland)  140039464
void __thiscall OnSaveAsWithExtension(CPBDoc * this, FILE_EXT param_1);

// (no compiland)  1400394e0
void __thiscall OnSaveAsPng(CPBDoc * this);

// (no compiland)  1400394f0
void __thiscall OnSaveAsJpeg(CPBDoc * this);

// (no compiland)  140039500
void __thiscall OnSaveAsBmp(CPBDoc * this);

// (no compiland)  140039550
void __thiscall OnSaveAsGif(CPBDoc * this);

// (no compiland)  140039560
void __thiscall OnFileSave(CPBDoc * this);

// (no compiland)  1400395c0
void __thiscall OnFileSendMail(CPBDoc * this);
