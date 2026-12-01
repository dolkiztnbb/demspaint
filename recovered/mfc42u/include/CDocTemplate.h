// Recovered declarations for CDocTemplate
// Source: PDB symbols of mspaint.exe (19 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// doctempl.cpp  180002220
void __thiscall ~CDocTemplate(CDocTemplate * this);

// (no compiland)  1800029e0
undefined __thiscall CDocTemplate(CDocTemplate * this, uint param_1, CRuntimeClass * param_2, CRuntimeClass * param_3, CRuntimeClass * param_4);

// doctempl.cpp  1800039d0
Confidence __thiscall MatchDocType(CDocTemplate * this, ushort * param_1, CDocument * * param_2);

// (no compiland)  180003e80
int __thiscall GetDocString(CDocTemplate * this, CString * param_1, DocStringIndex param_2);

// doctempl.cpp  180004ce0
void __thiscall LoadTemplate(CDocTemplate * this);

// (no compiland)  18000e430
CFrameWnd * __thiscall CreateNewFrame(CDocTemplate * this, CDocument * param_1, CFrameWnd * param_2);

// (no compiland)  18000e560
CDocument * __thiscall CreateNewDocument(CDocTemplate * this);

// (no compiland)  18000e9a0
void __thiscall InitialUpdateFrame(CDocTemplate * this, CFrameWnd * param_1, CDocument * param_2, int param_3);

// doctempl.cpp  18000f860
int __thiscall OnCmdMsg(CDocTemplate * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4);

// (no compiland)  18000fc80
void __thiscall OnIdle(CDocTemplate * this);

// (no compiland)  180012390
void __thiscall CloseAllDocuments(CDocTemplate * this, int param_1);

// (no compiland)  180012460
int __thiscall SaveAllModified(CDocTemplate * this);

// (no compiland)  180012bb0
CRuntimeClass * __cdecl GetRuntimeClass(void);

// (no compiland)  18001e000
void __thiscall SetServerInfo(CDocTemplate * this, uint param_1, uint param_2, CRuntimeClass * param_3, CRuntimeClass * param_4);

// (no compiland)  18005f1b0
void * __thiscall `vector_deleting_destructor'(CDocTemplate * this, uint param_1);

// (no compiland)  18005f1f0
void __thiscall AddDocument(CDocTemplate * this, CDocument * param_1);

// (no compiland)  18005f200
CFrameWnd * __thiscall CreateOleFrame(CDocTemplate * this, CWnd * param_1, CDocument * param_2, int param_3);

// (no compiland)  18005f2c0
void __thiscall RemoveDocument(CDocTemplate * this, CDocument * param_1);

// (no compiland)  18005f2d0
void __thiscall SetContainerInfo(CDocTemplate * this, uint param_1);
