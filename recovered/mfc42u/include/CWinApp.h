// Recovered declarations for CWinApp
// Source: PDB symbols of mspaint.exe (65 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180001d30
void __thiscall HideApplication(CWinApp * this);

// (no compiland)  180002610
void __thiscall AddDocTemplate(CWinApp * this, CDocTemplate * param_1);

// appcore.cpp  180003190
void __thiscall ~CWinApp(CWinApp * this);

// (no compiland)  1800036d0
void __thiscall LoadStdProfileSettings(CWinApp * this, uint param_1);

// appcore.cpp  180004720
undefined __thiscall CWinApp(CWinApp * this, ushort * param_1);

// (no compiland)  1800064a0
HKEY__ * __thiscall GetSectionKey(CWinApp * this, ushort * param_1);

// (no compiland)  180006530
HKEY__ * __thiscall GetAppRegistryKey(CWinApp * this);

// appcore.cpp  18000a980
int __thiscall OnIdle(CWinApp * this, long param_1);

// (no compiland)  18000cd80
void __thiscall DoWaitCursor(CWinApp * this, int param_1);

// (no compiland)  18000d7b0
void __thiscall SetCurrentHandles(CWinApp * this);

// appcore.cpp  18000fab0
int __thiscall Run(CWinApp * this);

// oleinit.cpp  180010290
int __thiscall RunEmbedded(CWinApp * this);

// oleinit.cpp  180010300
int __thiscall RunAutomated(CWinApp * this);

// (no compiland)  180011b70
void __thiscall SetRegistryKey(CWinApp * this, ushort * param_1);

// (no compiland)  180011cf0
int __thiscall ExitInstance(CWinApp * this);

// appcore.cpp  180011d50
void __thiscall SaveStdProfileSettings(CWinApp * this);

// (no compiland)  180011d90
int __thiscall InitApplication(CWinApp * this);

// appui2.cpp  180012060
int __thiscall ProcessShellCommand(CWinApp * this, CCommandLineInfo * param_1);

// (no compiland)  180012430
void __thiscall AddToRecentFileList(CWinApp * this, ushort * param_1);

// appui2.cpp  180012630
int __thiscall Unregister(CWinApp * this);

// appui2.cpp  1800126c0
__POSITION * __thiscall GetFirstDocTemplatePosition(CWinApp * this);

// (no compiland)  180012840
void __thiscall EnableShellOpen(CWinApp * this);

// (no compiland)  180012890
CDocument * __thiscall OpenDocumentFile(CWinApp * this, ushort * param_1);

// (no compiland)  1800128b0
int __thiscall SaveAllModified(CWinApp * this);

// (no compiland)  180012c70
CRuntimeClass * __thiscall _GetBaseClass(CWinApp * this);

// (no compiland)  180012e40
CRuntimeClass * __cdecl GetRuntimeClass(void);

// (no compiland)  18001c780
int __thiscall CreatePrinterDC(CWinApp * this, CDC * param_1);

// (no compiland)  18001ce00
int __thiscall GetPrinterDeviceDefaults(CWinApp * this, tagPDW * param_1);

// appprnt.cpp  18001ce80
void __thiscall UpdatePrinterSelection(CWinApp * this, int param_1);

// appui3.cpp  18001d740
int __thiscall GetProfileBinary(CWinApp * this, ushort * param_1, ushort * param_2, uchar * * param_3, uint * param_4);

// appui3.cpp  18001d940
int __thiscall WriteProfileInt(CWinApp * this, ushort * param_1, ushort * param_2, int param_3);

// appcore.cpp  18001e380
void __thiscall ParseCommandLine(CWinApp * this, CCommandLineInfo * param_1);

// appui3.cpp  18001e570
int __thiscall WriteProfileBinary(CWinApp * this, ushort * param_1, ushort * param_2, uchar * param_3, uint param_4);

// appui1.cpp  18001e9c0
void __thiscall EnableModeless(CWinApp * this, int param_1);

// (no compiland)  18001f340
void __thiscall OnFileNew(CWinApp * this);

// (no compiland)  180072a30
void * __thiscall `vector_deleting_destructor'(CWinApp * this, uint param_1);

// (no compiland)  180072ac0
void __thiscall DevModeChange(CWinApp * this, ushort * param_1);

// (no compiland)  180072c20
AFX_MSGMAP * __thiscall GetMessageMap(CWinApp * this);

// (no compiland)  180072e80
__int64 __thiscall ProcessWndProcException(CWinApp * this, CException * param_1, tagMSG * param_2);

// (no compiland)  180072f60
void __thiscall WinHelpW(CWinApp * this, __uint64 param_1, uint param_2);

// (no compiland)  180073010
void __thiscall CloseAllDocuments(CWinApp * this, int param_1);

// (no compiland)  180073040
void __thiscall OnAppExit(CWinApp * this);

// (no compiland)  180073070
int __thiscall OnDDECommand(CWinApp * this, ushort * param_1);

// (no compiland)  1800730a0
int __thiscall OnOpenRecentFile(CWinApp * this, uint param_1);

// (no compiland)  180073110
void __thiscall OnUpdateRecentFileMenu(CWinApp * this, CCmdUI * param_1);

// (no compiland)  180073250
int __thiscall DoMessageBox(CWinApp * this, ushort * param_1, uint param_2, uint param_3);

// (no compiland)  180073540
long __thiscall DelRegTree(CWinApp * this, HKEY__ * param_1, CString * param_2);

// (no compiland)  180073560
CDocTemplate * __thiscall GetNextDocTemplate(CWinApp * this, __POSITION * * param_1);

// (no compiland)  180073580
int __thiscall GetOpenDocumentCount(CWinApp * this);

// (no compiland)  1800735a0
void __thiscall RegisterShellFileTypes(CWinApp * this, int param_1);

// (no compiland)  1800735c0
void __thiscall RegisterShellFileTypesCompat(CWinApp * this);

// (no compiland)  1800735e0
void __thiscall UnregisterShellFileTypes(CWinApp * this);

// (no compiland)  180073600
void __thiscall SetRegistryKey(CWinApp * this, uint param_1);

// (no compiland)  180073660
void __thiscall SetDialogBkColor(CWinApp * this, ulong param_1, ulong param_2);

// (no compiland)  180073720
int __thiscall DoPromptFileName(CWinApp * this, CString * param_1, uint param_2, ulong param_3, int param_4, CDocTemplate * param_5);

// (no compiland)  180073760
void __thiscall OnFileOpen(CWinApp * this);

// (no compiland)  180073780
__int64 __thiscall DoPrintDialog(CWinApp * this, CPrintDialog * param_1);

// (no compiland)  1800738a0
void __thiscall OnFilePrintSetup(CWinApp * this);

// (no compiland)  180073910
void __thiscall SelectPrinter(CWinApp * this, void * param_1, void * param_2, int param_3);

// (no compiland)  180073a70
void __thiscall OnContextHelp(CWinApp * this);

// (no compiland)  180073ad0
void __thiscall OnHelp(CWinApp * this);

// (no compiland)  180073b50
void __thiscall OnHelpFinder(CWinApp * this);

// (no compiland)  180073b70
void __thiscall OnHelpIndex(CWinApp * this);

// (no compiland)  180073b90
void __thiscall OnHelpUsing(CWinApp * this);

// (no compiland)  1800c7c60
HICON__ * __thiscall LoadIconW(CWinApp * this, uint param_1);
