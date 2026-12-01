// Recovered declarations for CDocument
// Source: PDB symbols of mspaint.exe (38 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// doccore.cpp  180002010
void __thiscall DisconnectViews(CDocument * this);

// (no compiland)  180002040
void __thiscall ~CDocument(CDocument * this);

// (no compiland)  180002f30
CView * __thiscall GetNextView(CDocument * this, __POSITION * * param_1);

// doccore.cpp  180003010
void __thiscall SetPathName(CDocument * this, ushort * param_1, int param_2);

// (no compiland)  180003780
undefined __thiscall CDocument(CDocument * this);

// (no compiland)  180004a40
void __thiscall AddView(CDocument * this, CView * param_1);

// (no compiland)  1800073b0
int __thiscall OnCmdMsg(CDocument * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4);

// (no compiland)  18000ce10
void __thiscall UpdateFrameCounts(CDocument * this);

// (no compiland)  18000dbc0
void __thiscall RemoveView(CDocument * this, CView * param_1);

// (no compiland)  18000fbe0
AFX_MSGMAP * __thiscall _GetBaseMessageMap(CDocument * this);

// (no compiland)  18000fe30
__POSITION * __thiscall GetFirstViewPosition(CDocument * this);

// (no compiland)  180010390
void __thiscall UpdateAllViews(CDocument * this, CView * param_1, __int64 param_2, CObject * param_3);

// doccore.cpp  180011220
void __thiscall OnChangedViewList(CDocument * this);

// doccore.cpp  180011aa0
void __thiscall OnCloseDocument(CDocument * this);

// (no compiland)  180011df0
void __thiscall SetTitle(CDocument * this, ushort * param_1);

// (no compiland)  180012d20
AFX_MSGMAP * __cdecl GetMessageMap(void);

// docmapi.cpp  180016530
void __thiscall OnUpdateFileSendMail(CDocument * this, CCmdUI * param_1);

// (no compiland)  180018590
int __thiscall OnNewDocument(CDocument * this);

// doccore.cpp  180018cf0
int __thiscall OnOpenDocument(CDocument * this, ushort * param_1);

// doccore.cpp  180019d60
int __thiscall OnSaveDocument(CDocument * this, ushort * param_1);

// (no compiland)  18001e250
void __thiscall ReleaseFile(CDocument * this, CFile * param_1, int param_2);

// (no compiland)  18001e8f0
int __thiscall CanCloseFrame(CDocument * this, CFrameWnd * param_1);

// (no compiland)  18001ef80
int __thiscall DoFileSave(CDocument * this);

// (no compiland)  18001f480
void __thiscall OnFileSave(CDocument * this);

// (no compiland)  18003a3a0
CString * __thiscall GetTitle(CDocument * this);

// (no compiland)  18003cf90
CDocTemplate * __thiscall GetDocTemplate(CDocument * this);

// (no compiland)  18005e470
void * __thiscall `vector_deleting_destructor'(CDocument * this, uint param_1);

// (no compiland)  18005e680
int __thiscall DoSave(CDocument * this, ushort * param_1, int param_2);

// (no compiland)  18005e8c0
CFile * __thiscall GetFile(CDocument * this, ushort * param_1, uint param_2, CFileException * param_3);

// (no compiland)  18005eae0
void __thiscall OnFileClose(CDocument * this);

// (no compiland)  18005eb20
void __thiscall OnFileSaveAs(CDocument * this);

// (no compiland)  18005eb40
void __thiscall OnFinalRelease(CDocument * this);

// (no compiland)  18005edd0
void __thiscall ReportSaveLoadException(CDocument * this, ushort * param_1, CException * param_2, int param_3, uint param_4);

// (no compiland)  18005efe0
int __thiscall SaveModified(CDocument * this);

// (no compiland)  18005f130
void __thiscall SendInitialUpdate(CDocument * this);

// (no compiland)  18005f1a0
void __thiscall SetModifiedFlag(CDocument * this, int param_1);

// (no compiland)  18005f2b0
CString * __thiscall GetPathName(CDocument * this);

// (no compiland)  18006d3d0
void __thiscall OnFileSendMail(CDocument * this);
