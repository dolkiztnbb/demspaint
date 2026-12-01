// Recovered declarations for CMDIFrameWnd
// Source: PDB symbols of mspaint.exe (32 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180001b80
undefined __thiscall CMDIFrameWnd(CMDIFrameWnd * this);

// winmdi.cpp  180001bb0
void __thiscall OnDestroy(CMDIFrameWnd * this);

// (no compiland)  180004a10
CFrameWnd * __thiscall GetActiveFrame(CMDIFrameWnd * this);

// winmdi.cpp  180005bd0
int __thiscall PreTranslateMessage(CMDIFrameWnd * this, tagMSG * param_1);

// winmdi.cpp  180007440
CMDIChildWnd * __thiscall MDIGetActive(CMDIFrameWnd * this, int * param_1);

// (no compiland)  18000c730
int __thiscall OnCmdMsg(CMDIFrameWnd * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4);

// (no compiland)  18000f540
int __thiscall LoadFrame(CMDIFrameWnd * this, uint param_1, ulong param_2, CWnd * param_3, CCreateContext * param_4);

// winmdi.cpp  18000fd70
void __thiscall OnIdleUpdateCmdUI(CMDIFrameWnd * this);

// (no compiland)  180010aa0
__int64 __thiscall DefWindowProcW(CMDIFrameWnd * this, uint param_1, __uint64 param_2, __int64 param_3);

// (no compiland)  1800116a0
HMENU__ * __thiscall GetWindowMenuPopup(CMDIFrameWnd * this, HMENU__ * param_1);

// winmdi.cpp  180011f30
int __thiscall CreateClient(CMDIFrameWnd * this, tagCREATESTRUCTW * param_1, CMenu * param_2);

// (no compiland)  180012220
int __thiscall OnCreateClient(CMDIFrameWnd * this, tagCREATESTRUCTW * param_1, CCreateContext * param_2);

// (no compiland)  1800125f0
int __thiscall PreCreateWindow(CMDIFrameWnd * this, tagCREATESTRUCTW * param_1);

// (no compiland)  180012a90
CRuntimeClass * __thiscall _GetBaseClass(CMDIFrameWnd * this);

// (no compiland)  18003cab0
void __thiscall ~CMDIFrameWnd(CMDIFrameWnd * this);

// (no compiland)  18003cb10
void * __thiscall `vector_deleting_destructor'(CMDIFrameWnd * this, uint param_1);

// (no compiland)  18003cd60
CMDIChildWnd * __thiscall CreateNewChild(CMDIFrameWnd * this, CRuntimeClass * param_1, uint param_2, HMENU__ * param_3, HACCEL__ * param_4);

// (no compiland)  18003cef0
CObject * __cdecl CreateObject(void);

// (no compiland)  18003cf40
void __thiscall DelayUpdateFrameMenu(CMDIFrameWnd * this, HMENU__ * param_1);

// (no compiland)  18003cfe0
AFX_MSGMAP * __thiscall GetMessageMap(CMDIFrameWnd * this);

// (no compiland)  18003d000
CRuntimeClass * __thiscall GetRuntimeClass(CMDIFrameWnd * this);

// (no compiland)  18003d090
void __thiscall MDIActivate(CMDIFrameWnd * this, CWnd * param_1);

// (no compiland)  18003d0c0
void __thiscall MDINext(CMDIFrameWnd * this);

// (no compiland)  18003d0f0
int __thiscall OnCommand(CMDIFrameWnd * this, __uint64 param_1, __int64 param_2);

// (no compiland)  18003d1a0
__int64 __thiscall OnCommandHelp(CMDIFrameWnd * this, __uint64 param_1, __int64 param_2);

// (no compiland)  18003d270
int __thiscall OnMDIWindowCmd(CMDIFrameWnd * this, uint param_1);

// (no compiland)  18003d2e0
__int64 __thiscall OnMenuChar(CMDIFrameWnd * this, uint param_1, uint param_2, CMenu * param_3);

// (no compiland)  18003d390
void __thiscall OnSize(CMDIFrameWnd * this, uint param_1, int param_2, int param_3);

// (no compiland)  18003d420
void __thiscall OnUpdateFrameMenu(CMDIFrameWnd * this, HMENU__ * param_1);

// (no compiland)  18003d5f0
void __thiscall OnUpdateFrameTitle(CMDIFrameWnd * this, int param_1);

// (no compiland)  18003d750
void __thiscall OnUpdateMDIWindowCmd(CMDIFrameWnd * this, CCmdUI * param_1);

// (no compiland)  18003d790
void __thiscall OnWindowNew(CMDIFrameWnd * this);
