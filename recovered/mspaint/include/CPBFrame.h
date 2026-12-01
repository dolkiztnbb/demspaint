// Recovered declarations for CPBFrame
// Source: PDB symbols of mspaint.exe (51 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  140039610
CObject * __cdecl CreateObject(void);

// (no compiland)  140039650
CRuntimeClass * __thiscall GetRuntimeClass(CPBFrame * this);

// (no compiland)  140039660
AFX_MSGMAP * __thiscall GetMessageMap(CPBFrame * this);

// (no compiland)  140039670
undefined __thiscall CPBFrame(CPBFrame * this);

// (no compiland)  140039910
void * __thiscall `scalar_deleting_destructor'(CPBFrame * this, uint param_1);

// (no compiland)  1400399c0
void __thiscall ~CPBFrame(CPBFrame * this);

// (no compiland)  140039b30
int __thiscall PreCreateWindow(CPBFrame * this, tagCREATESTRUCTW * param_1);

// (no compiland)  140039e30
CWnd * __thiscall GetMessageBar(CPBFrame * this);

// (no compiland)  140039e50
void __thiscall OnHelp(CPBFrame * this);

// (no compiland)  140039f00
int __thiscall OnCreate(CPBFrame * this, tagCREATESTRUCTW * param_1);

// (no compiland)  140039f60
void __thiscall OnDestroy(CPBFrame * this);

// (no compiland)  140039fc0
int __thiscall OnEraseBkgnd(CPBFrame * this, CDC * param_1);

// (no compiland)  14003a050
void __thiscall OnActivateApp(CPBFrame * this, int param_1, HTASK__ * param_2);

// (no compiland)  14003a0a0
void __thiscall OnMove(CPBFrame * this, int param_1, int param_2);

// (no compiland)  14003a110
void __thiscall OnSize(CPBFrame * this, uint param_1, int param_2, int param_3);

// (no compiland)  14003a190
void __thiscall OnSetFocus(CPBFrame * this, CWnd * param_1);

// (no compiland)  14003a230
void __thiscall OnDropFiles(CPBFrame * this, HDROP__ * param_1);

// (no compiland)  14003a2c0
void __thiscall OnPaletteChanged(CPBFrame * this, CWnd * param_1);

// (no compiland)  14003a380
int __thiscall OnQueryNewPalette(CPBFrame * this);

// (no compiland)  14003a460
void __thiscall OnGetMinMaxInfo(CPBFrame * this, tagMINMAXINFO * param_1);

// (no compiland)  14003a490
void __thiscall OnDevModeChange(CPBFrame * this, ushort * param_1);

// (no compiland)  14003a510
void __thiscall OnWinIniChange(CPBFrame * this, ushort * param_1);

// (no compiland)  14003a630
void __thiscall ActivateFrame(CPBFrame * this, int param_1);

// (no compiland)  14003a6f0
__int64 __thiscall OnFileError(CPBFrame * this, __uint64 param_1, __int64 param_2);

// (no compiland)  14003a710
void __thiscall OnSysColorChange(CPBFrame * this);

// (no compiland)  14003a730
void __thiscall OnClose(CPBFrame * this);

// (no compiland)  14003a750
void __thiscall OnSelectSource(CPBFrame * this);

// (no compiland)  14003a7d0
void __thiscall OnAcquire(CPBFrame * this);

// (no compiland)  14003a940
void __thiscall OnUpdateAcquire(CPBFrame * this, CCmdUI * param_1);

// (no compiland)  14003a9a0
void __thiscall OnInitMenuPopup(CPBFrame * this, CMenu * param_1, uint param_2, int param_3);

// (no compiland)  14003ac80
__int64 __thiscall OnGestureNotify(CPBFrame * this, __uint64 param_1, __int64 param_2);

// (no compiland)  14003acf0
void __thiscall OnFilePageSetup(CPBFrame * this);

// (no compiland)  14003b0a0
void __thiscall OnIdleUpdateCmdUI(CPBFrame * this);

// (no compiland)  14003b0d4
int __thiscall CreateRibbonBar(CPBFrame * this);

// (no compiland)  14003b198
long __thiscall InitRibbonUI(CPBFrame * this);

// (no compiland)  14003b3a4
void __thiscall UpdateRibbon(CPBFrame * this);

// (no compiland)  14003b580
void __thiscall OnUpdateTabSetTextTools(CPBFrame * this, CCmdUI * param_1);

// (no compiland)  14003b5a0
__int64 __thiscall OnQueryEndSession(CPBFrame * this, __uint64 param_1, __int64 param_2);

// (no compiland)  14003b600
__int64 __thiscall OnEndSession(CPBFrame * this, __uint64 param_1, __int64 param_2);

// (no compiland)  14003b6a0
void __thiscall SetRibbonHeight(CPBFrame * this, uint param_1);

// (no compiland)  14003b6e0
uint __thiscall GetRibbonHeight(CPBFrame * this);

// (no compiland)  14003b6f0
CFrameWnd * __thiscall GetMsgWnd(CPBFrame * this);

// (no compiland)  14003b700
long __thiscall GetCommandInfo(CPBFrame * this, map<unsigned_int,unsigned_short,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const_,unsigned_short>>> * param_1);

// (no compiland)  14003b8b0
long __thiscall GetGalleryInfo(CPBFrame * this, map<unsigned_int,GALLERYINFO**,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const_,GALLERYINFO**>>> * param_1);

// (no compiland)  14003bbb0
long __thiscall OnCreateUICommand(CPBFrame * this, uint param_1, UI_COMMANDTYPE param_2, IUICommandHandler * * param_3, IUIImageFromBitmap * param_4);

// (no compiland)  14003bbf0
void __thiscall OnCmdImageSelectCommand(CPBFrame * this);

// (no compiland)  14003bc10
void __thiscall OnUpdateCmdImageSelectCommand(CPBFrame * this, CCmdUI * param_1);

// (no compiland)  14003bcf8
void __thiscall SetLastSelectTool(CPBFrame * this, ulong param_1);

// (no compiland)  14003bdf4
ushort __thiscall GetSelectToolRibbonImageId(CPBFrame * this, ulong param_1, _tagpropertykey * param_2);

// (no compiland)  14003bf90
int __thiscall OnBarCheck(CPBFrame * this, uint param_1);

// (no compiland)  14003bfc0
int __thiscall PreTranslateMessage(CPBFrame * this, tagMSG * param_1);
