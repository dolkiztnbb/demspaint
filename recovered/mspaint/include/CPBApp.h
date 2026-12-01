// Recovered declarations for CPBApp
// Source: PDB symbols of mspaint.exe (76 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  14003c750
AFX_MSGMAP * __cdecl _GetBaseMessageMap(void);

// (no compiland)  14003c760
AFX_MSGMAP * __thiscall GetMessageMap(CPBApp * this);

// (no compiland)  14003c770
undefined __thiscall CPBApp(CPBApp * this);

// (no compiland)  14003cd80
void * __thiscall `vector_deleting_destructor'(CPBApp * this, uint param_1);

// (no compiland)  14003cf08
void __thiscall ~CPBApp(CPBApp * this);

// (no compiland)  14003d168
void __thiscall ParseCommandLine(CPBApp * this);

// (no compiland)  14003d360
int __thiscall InitInstance(CPBApp * this);

// (no compiland)  14003dfe0
int __thiscall ExitInstance(CPBApp * this);

// (no compiland)  14003e34c
void __thiscall SetDefaultOrientation(CPBApp * this);

// (no compiland)  14003e3dc
void __thiscall GetSystemSettings(CPBApp * this, CDC * param_1);

// (no compiland)  14003e65c
CPoint __thiscall CheckWindowPosition(CPBApp * this, CPoint param_1, CSize * param_2);

// (no compiland)  14003e720
int __thiscall IsIdleMessage(CPBApp * this, tagMSG * param_1);

// (no compiland)  14003e7a0
int __thiscall OnIdle(CPBApp * this, long param_1);

// (no compiland)  14003e87c
void __thiscall FileErrorMessageBox(CPBApp * this);

// (no compiland)  14003ea4c
void __thiscall SetFileError(CPBApp * this, uint param_1, int param_2, ushort * param_3);

// (no compiland)  14003ea84
void __thiscall WarnUserOfEmergency(CPBApp * this);

// (no compiland)  14003eb78
void __thiscall TryToFreeMemory(CPBApp * this);

// (no compiland)  14003ec10
void __thiscall OnAppAbout(CPBApp * this);

// (no compiland)  14003ed10
CDocument * __thiscall OpenDocumentFile(CPBApp * this, ushort * param_1);

// (no compiland)  14003edc4
int __thiscall SetApplicationEdpModeForFile(CPBApp * this, ushort * param_1);

// (no compiland)  14003ef30
void __thiscall OnFileNew(CPBApp * this);

// (no compiland)  14003ef80
void __thiscall OnFileOpen(CPBApp * this);

// (no compiland)  14003f1b4
void __thiscall GetFilterNameAndExtension(CPBApp * this, CString * param_1, CString * param_2);

// (no compiland)  14003f240
CString __thiscall GetDefaultFolderPath(CPBApp * this);

// (no compiland)  14003f3a0
uint __thiscall GetFilterIndexForDialog(CPBApp * this, CFileType * param_1, uint param_2, CFileType * param_3);

// (no compiland)  14003f450
long __thiscall InvokeSaveDialog(CPBApp * this, int param_1, CString * param_2, CFileType * param_3, bool * param_4);

// (no compiland)  1400406ec
int __thiscall DoPromptFileName(CPBApp * this, uint param_1, ulong param_2, CString * param_3, CFileType * param_4);

// (no compiland)  140040f40
void __thiscall OnShapeOutlineNone(CPBApp * this);

// (no compiland)  140040f90
void __thiscall OnShapeOutlineColor(CPBApp * this);

// (no compiland)  140040fe0
void __thiscall OnShapeOutlineOil(CPBApp * this);

// (no compiland)  140041030
void __thiscall OnShapeOutlineWaterColor(CPBApp * this);

// (no compiland)  140041080
void __thiscall OnShapeOutlineCrayon(CPBApp * this);

// (no compiland)  1400410d0
void __thiscall OnShapeOutlineMarker(CPBApp * this);

// (no compiland)  140041120
void __thiscall OnShapeOutlineNaturalPencil(CPBApp * this);

// (no compiland)  140041170
void __thiscall OnShapeFillNone(CPBApp * this);

// (no compiland)  1400411c0
void __thiscall OnShapeFillColor(CPBApp * this);

// (no compiland)  140041210
void __thiscall OnShapeFillOil(CPBApp * this);

// (no compiland)  140041260
void __thiscall OnShapeFillWaterColor(CPBApp * this);

// (no compiland)  1400412b0
void __thiscall OnShapeFillCrayon(CPBApp * this);

// (no compiland)  140041300
void __thiscall OnShapeFillMarker(CPBApp * this);

// (no compiland)  140041350
void __thiscall AddToRecentFileList(CPBApp * this, ushort * param_1);

// (no compiland)  140041380
void __thiscall OnShapeFillNaturalPencil(CPBApp * this);

// (no compiland)  1400413d0
void __thiscall InitializeAttributes(CPBApp * this);

// (no compiland)  140041d74
CAttribute * __thiscall GetAttributeFromId(CPBApp * this, int param_1);

// (no compiland)  140041dc4
bool __thiscall GetAttributeRange(CPBApp * this, int param_1, double * param_2, double * param_3);

// (no compiland)  140041e38
void __thiscall InitializePaintApp(CPBApp * this);

// (no compiland)  140041f6c
void __thiscall AddAndRegisterTool(CPBApp * this, int param_1, CPaintTool * param_2);

// (no compiland)  14004201c
void __thiscall AddTools(CPBApp * this);

// (no compiland)  140042f70
void __thiscall UninitializePaintApp(CPBApp * this);

// (no compiland)  1400434c8
void __thiscall InitialiseRTS(CPBApp * this);

// (no compiland)  140043668
void __thiscall OnImgWndChange(CPBApp * this, HWND__ * param_1);

// (no compiland)  140043830
void __thiscall CancelPreviewMode(CPBApp * this);

// (no compiland)  140043880
void __thiscall OnUpdateFileOpen(CPBApp * this, CCmdUI * param_1);

// (no compiland)  1400438b0
long __thiscall GetRibbon(CPBApp * this, IUIRibbon * * param_1);

// (no compiland)  1400438f0
void __thiscall SetRibbon(CPBApp * this, IUIRibbon * param_1);

// (no compiland)  140043a40
long __thiscall GetMRUList(CPBApp * this, vector<CString,std::allocator<CString>> * param_1);

// (no compiland)  140043b70
uint __thiscall GetMRUCmdID(CPBApp * this);

// (no compiland)  140043b80
long __thiscall GetAppKey(CPBApp * this, HKEY__ * * param_1);

// (no compiland)  140043bb0
long __thiscall GetFramework(CPBApp * this, IUIFramework * * param_1);

// (no compiland)  140043bd4
long __thiscall SetRibbonMode(CPBApp * this, PAINT_RIBBON_MODE param_1);

// (no compiland)  140043c3c
long __thiscall RemoveRibbonContext(CPBApp * this, PAINT_RIBBON_CONTEXT param_1);

// (no compiland)  140043c7c
void __thiscall OnLocaleChange(CPBApp * this);

// (no compiland)  140043e48
bool __thiscall SetApplicationEnterpriseMode(CPBApp * this, ushort * param_1);

// (no compiland)  140044020
void __thiscall ClearEnterpriseAndSetCurrentApplicationMode(CPBApp * this, EdpAppMode param_1);

// (no compiland)  14004411c
void __thiscall LaunchModernPaintAndExitIfNecessary(CPBApp * this);

// (no compiland)  1400441e4
bool __thiscall ModernPaintCheckCommandLine(CPBApp * this, basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1);

// (no compiland)  1400443f4
bool __thiscall ModernPaintIsEnabled(CPBApp * this);

// (no compiland)  140044518
long __thiscall ModernPaintTryLaunchViaApplicationActivationManager(CPBApp * this, basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1, ushort * param_2);

// (no compiland)  140044668
long __thiscall ModernPaintTryLaunchViaLaunchURIAsync(CPBApp * this, basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1, ushort * param_2, bool param_3, bool param_4, ushort * param_5);

// (no compiland)  140044870
long __thiscall ModernPaintTryLaunchViaLaunchURI(CPBApp * this, basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1, ushort * param_2, bool param_3, bool param_4, ushort * param_5);

// (no compiland)  140044e68
long __thiscall ModernPaintTryLaunchAndExit(CPBApp * this, basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1);

// (no compiland)  140044f24
long __thiscall OnClickEditInPaint3D(CPBApp * this);

// (no compiland)  1400452c0
long __thiscall LaunchPaint3DWithPartialURI(CPBApp * this, ushort * param_1, bool param_2, bool param_3, ushort * param_4);

// (no compiland)  140053d04
HKEY__ * __thiscall GetAppRegistryKey(CPBApp * this, ulong param_1);

// (no compiland)  140053e14
void __thiscall LoadProfileSettings(CPBApp * this);

// (no compiland)  1400545e0
void __thiscall SaveProfileSettings(CPBApp * this);
