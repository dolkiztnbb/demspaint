// Recovered declarations for COleControlSite
// Source: PDB symbols of mspaint.exe (50 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  1800af3c0
undefined __thiscall COleControlSite(COleControlSite * this, COleControlContainer * param_1);

// (no compiland)  1800afb10
void __thiscall ~COleControlSite(COleControlSite * this);

// (no compiland)  1800afdf0
void * __thiscall `scalar_deleting_destructor'(COleControlSite * this, uint param_1);

// (no compiland)  1800affe0
void __thiscall AttachWindow(COleControlSite * this);

// (no compiland)  1800b08c0
void __thiscall BindDefaultProperty(COleControlSite * this, long param_1, ushort param_2, ushort * param_3, CWnd * param_4);

// (no compiland)  1800b0cc0
void __thiscall BindProperty(COleControlSite * this, long param_1, CWnd * param_2);

// (no compiland)  1800b0f20
ulong __thiscall ConnectSink(COleControlSite * this, _GUID * param_1, IUnknown * param_2);

// (no compiland)  1800b1140
long __thiscall CreateControl(COleControlSite * this, CWnd * param_1, _GUID * param_2, ushort * param_3, ulong param_4, tagRECT * param_5, uint param_6, CFile * param_7, int param_8, ushort * param_9);

// (no compiland)  1800b1220
long __thiscall CreateControl(COleControlSite * this, CWnd * param_1, _GUID * param_2, ushort * param_3, ulong param_4, tagPOINT * param_5, tagSIZE * param_6, uint param_7, CFile * param_8, int param_9, ushort * param_10);

// (no compiland)  1800b15f0
long __thiscall CreateOrLoad(COleControlSite * this, _GUID * param_1, CFile * param_2, int param_3, ushort * param_4);

// (no compiland)  1800b1b00
int __thiscall DestroyControl(COleControlSite * this);

// (no compiland)  1800b1b60
void __thiscall DetachWindow(COleControlSite * this);

// (no compiland)  1800b1ca0
void __thiscall DisconnectSink(COleControlSite * this, _GUID * param_1, ulong param_2);

// (no compiland)  1800b1d50
long __thiscall DoVerb(COleControlSite * this, long param_1, tagMSG * param_2);

// (no compiland)  1800b1db0
void __thiscall EnableDSC(COleControlSite * this);

// (no compiland)  1800b1e10
int __thiscall EnableWindow(COleControlSite * this, int param_1);

// (no compiland)  1800b2050
void __thiscall FreezeEvents(COleControlSite * this, int param_1);

// (no compiland)  1800b21c0
void __thiscall GetControlInfo(COleControlSite * this);

// (no compiland)  1800b2370
long __thiscall GetCursor(COleControlSite * this, long param_1, IUnknown * * param_2, void * * param_3);

// (no compiland)  1800b2430
ulong __thiscall GetDefBtnCode(COleControlSite * this);

// (no compiland)  1800b2460
int __thiscall GetDlgCtrlID(COleControlSite * this);

// (no compiland)  1800b2470
int __thiscall GetEventIID(COleControlSite * this, _GUID * param_1);

// (no compiland)  1800b26a0
ulong __thiscall GetExStyle(COleControlSite * this);

// (no compiland)  1800b2750
AFX_INTERFACEMAP * __thiscall GetInterfaceMap(COleControlSite * this);

// (no compiland)  1800b2c20
void __thiscall GetProperty(COleControlSite * this, long param_1, ushort param_2, void * param_3);

// (no compiland)  1800b2ce0
ulong __thiscall GetStyle(COleControlSite * this);

// (no compiland)  1800b2f60
int __thiscall GetWindowTextLengthW(COleControlSite * this);

// (no compiland)  1800b2fc0
int __thiscall GetWindowTextW(COleControlSite * this, ushort * param_1, int param_2);

// (no compiland)  1800b3050
void __thiscall GetWindowTextW(COleControlSite * this, CString * param_1);

// (no compiland)  1800b34c0
void __thiscall InvokeHelper(COleControlSite * this, long param_1, ushort param_2, ushort param_3, void * param_4, uchar * param_5, ...);

// (no compiland)  1800b3500
void __thiscall InvokeHelperV(COleControlSite * this, long param_1, ushort param_2, ushort param_3, void * param_4, uchar * param_5, char * param_6);

// (no compiland)  1800b35d0
int __thiscall IsDefaultButton(COleControlSite * this);

// (no compiland)  1800b3600
int __thiscall IsMatchingMnemonic(COleControlSite * this, tagMSG * param_1);

// (no compiland)  1800b36f0
int __thiscall IsWindowEnabled(COleControlSite * this);

// (no compiland)  1800b3760
int __thiscall ModifyStyle(COleControlSite * this, ulong param_1, ulong param_2, uint param_3);

// (no compiland)  1800b3860
int __thiscall ModifyStyleEx(COleControlSite * this, ulong param_1, ulong param_2, uint param_3);

// (no compiland)  1800b3900
void __thiscall MoveWindow(COleControlSite * this, int param_1, int param_2, int param_3, int param_4, int param_5);

// (no compiland)  1800b3d40
int __thiscall OnEvent(COleControlSite * this, AFX_EVENT * param_1);

// (no compiland)  1800b4650
int __thiscall QuickActivate(COleControlSite * this);

// (no compiland)  1800b4a90
int __thiscall SafeSetProperty(COleControlSite * this, long param_1, ushort param_2, ...);

// (no compiland)  1800b4b00
void __thiscall SendMnemonic(COleControlSite * this, tagMSG * param_1);

// (no compiland)  1800b4c40
void __thiscall SetDefaultButton(COleControlSite * this, int param_1);

// (no compiland)  1800b4cd0
int __thiscall SetDlgCtrlID(COleControlSite * this, int param_1);

// (no compiland)  1800b4ce0
int __thiscall SetExtent(COleControlSite * this);

// (no compiland)  1800b4dd0
CWnd * __thiscall SetFocus(COleControlSite * this);

// (no compiland)  1800b4e50
void __thiscall SetProperty(COleControlSite * this, long param_1, ushort param_2, ...);

// (no compiland)  1800b4e80
void __thiscall SetPropertyV(COleControlSite * this, long param_1, ushort param_2, char * param_3);

// (no compiland)  1800b4f50
int __thiscall SetWindowPos(COleControlSite * this, CWnd * param_1, int param_2, int param_3, int param_4, int param_5, uint param_6);

// (no compiland)  1800b5090
void __thiscall SetWindowTextW(COleControlSite * this, ushort * param_1);

// (no compiland)  1800b5140
int __thiscall ShowWindow(COleControlSite * this, int param_1);
