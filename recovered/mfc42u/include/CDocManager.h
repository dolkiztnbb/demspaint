// Recovered declarations for CDocManager
// Source: PDB symbols of mspaint.exe (17 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180001f40
int __thiscall SaveAllModified(CDocManager * this);

// (no compiland)  1800020b0
void __thiscall ~CDocManager(CDocManager * this);

// (no compiland)  180002330
void __thiscall CloseAllDocuments(CDocManager * this, int param_1);

// docmgr.cpp  180002c00
CDocument * __thiscall OpenDocumentFile(CDocManager * this, ushort * param_1);

// (no compiland)  180003ae0
undefined __thiscall CDocManager(CDocManager * this);

// (no compiland)  180003b20
void __thiscall AddDocTemplate(CDocManager * this, CDocTemplate * param_1);

// (no compiland)  18000fe40
__POSITION * __thiscall GetFirstDocTemplatePosition(CDocManager * this);

// docmgr.cpp  18001eb00
void __thiscall OnFileNew(CDocManager * this);

// dllinit.cpp  18001f0b0
void * __thiscall `vector_deleting_destructor'(CDocManager * this, uint param_1);

// (no compiland)  18005f780
int __thiscall DoPromptFileName(CDocManager * this, CString * param_1, uint param_2, ulong param_3, int param_4, CDocTemplate * param_5);

// (no compiland)  18005f9f0
int __thiscall GetDocumentCount(CDocManager * this);

// (no compiland)  18005fa90
int __thiscall GetOpenDocumentCount(CDocManager * this);

// (no compiland)  18005fb30
CRuntimeClass * __thiscall GetRuntimeClass(CDocManager * this);

// (no compiland)  18005fb40
int __thiscall OnDDECommand(CDocManager * this, ushort * param_1);

// (no compiland)  180060270
void __thiscall OnFileOpen(CDocManager * this);

// (no compiland)  180060530
void __thiscall RegisterShellFileTypes(CDocManager * this, int param_1);

// (no compiland)  180060af0
void __thiscall UnregisterShellFileTypes(CDocManager * this);
