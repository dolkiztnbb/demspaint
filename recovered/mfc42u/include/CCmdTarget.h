// Recovered declarations for CCmdTarget
// Source: PDB symbols of mspaint.exe (45 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// cmdtarg.cpp  180007130
void __thiscall ~CCmdTarget(CCmdTarget * this);

// cmdtarg.cpp  180007890
int __thiscall OnCmdMsg(CCmdTarget * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4);

// (no compiland)  180007ca0
undefined __thiscall CCmdTarget(CCmdTarget * this);

// (no compiland)  18000d400
void __thiscall BeginWaitCursor(CCmdTarget * this);

// (no compiland)  18000d560
void __thiscall EndWaitCursor(CCmdTarget * this);

// (no compiland)  180012d50
ulong __thiscall InternalAddRef(CCmdTarget * this);

// (no compiland)  180012da0
AFX_DISPMAP * __cdecl GetDispatchMap(void);

// (no compiland)  180017dc0
void __thiscall ExternalDisconnect(CCmdTarget * this);

// oleunk.cpp  180019130
ulong __thiscall ExternalRelease(CCmdTarget * this);

// (no compiland)  180019150
ulong __thiscall InternalRelease(CCmdTarget * this);

// oleunk.cpp  180019770
ulong __thiscall ExternalQueryInterface(CCmdTarget * this, void * param_1, void * * param_2);

// (no compiland)  180019790
ulong __thiscall InternalQueryInterface(CCmdTarget * this, void * param_1, void * * param_2);

// oleunk.cpp  1800197f0
IUnknown * __thiscall GetInterface(CCmdTarget * this, void * param_1);

// oleunk.cpp  1800198f0
ulong __thiscall ExternalAddRef(CCmdTarget * this);

// oleunk.cpp  180019910
IUnknown * __thiscall QueryAggregates(CCmdTarget * this, void * param_1);

// cmdtarg.cpp  18001b8b0
void __thiscall OnFinalRelease(CCmdTarget * this);

// (no compiland)  18001e710
void __thiscall EnableAutomation(CCmdTarget * this);

// (no compiland)  18005dea0
AFX_OLECMDMAP * __thiscall GetCommandMap(CCmdTarget * this);

// (no compiland)  18005ded0
CFrameWnd * __cdecl GetRoutingFrame(void);

// (no compiland)  18005def0
CView * __cdecl GetRoutingView(void);

// (no compiland)  18005df10
long __thiscall GetTypeLib(CCmdTarget * this, ulong param_1, ITypeLib * * param_2);

// (no compiland)  18005df40
void __thiscall RestoreWaitCursor(CCmdTarget * this);

// (no compiland)  18008c3b0
long __thiscall CallMemberFunc(CCmdTarget * this, AFX_DISPMAP_ENTRY * param_1, ushort param_2, tagVARIANT * param_3, tagDISPPARAMS * param_4, uint * param_5);

// (no compiland)  18008c840
CCmdTarget * __cdecl FromIDispatch(IDispatch * param_1);

// (no compiland)  18008c860
AFX_DISPMAP_ENTRY * __thiscall GetDispEntry(CCmdTarget * this, long param_1);

// (no compiland)  18008c9a0
uint __cdecl GetEntryCount(AFX_DISPMAP * param_1);

// (no compiland)  18008ca20
IDispatch * __thiscall GetIDispatch(CCmdTarget * this, int param_1);

// (no compiland)  18008cb60
void __thiscall GetNotSupported(CCmdTarget * this);

// (no compiland)  18008cb90
uint __cdecl GetStackSize(uchar * param_1, ushort param_2);

// (no compiland)  18008cbf0
void __thiscall GetStandardProp(CCmdTarget * this, AFX_DISPMAP_ENTRY * param_1, tagVARIANT * param_2, uint * param_3);

// (no compiland)  18008d5a0
int __thiscall IsResultExpected(CCmdTarget * this);

// (no compiland)  18008d5c0
long __cdecl MemberIDFromName(AFX_DISPMAP * param_1, ushort * param_2);

// (no compiland)  18008d7f0
long __thiscall PushStackArgs(CCmdTarget * this, uchar * param_1, uchar * param_2, void * param_3, ushort param_4, tagDISPPARAMS * param_5, uint * param_6, tagVARIANT * param_7, uint param_8);

// (no compiland)  18008db30
void __thiscall SetNotSupported(CCmdTarget * this);

// (no compiland)  18008db50
long __thiscall SetStandardProp(CCmdTarget * this, AFX_DISPMAP_ENTRY * param_1, tagDISPPARAMS * param_2, uint * param_3);

// (no compiland)  1800a2c80
void __thiscall EnableAggregation(CCmdTarget * this);

// (no compiland)  1800a2ca0
IUnknown * __thiscall GetControllingUnknown(CCmdTarget * this);

// (no compiland)  1800a2e40
int __thiscall DoOleVerb(CCmdTarget * this, long param_1, tagMSG * param_2, HWND__ * param_3, tagRECT * param_4);

// (no compiland)  1800a2f80
int __thiscall EnumOleVerbs(CCmdTarget * this, IEnumOLEVERB * * param_1);

// (no compiland)  1800a84e0
void __thiscall EnableTypeLib(CCmdTarget * this);

// (no compiland)  1800a8530
long __thiscall GetTypeInfoOfGuid(CCmdTarget * this, ulong param_1, _GUID * param_2, ITypeInfo * * param_3);

// (no compiland)  1800ad2f0
AFX_EVENTSINKMAP_ENTRY * __thiscall GetEventSinkEntry(CCmdTarget * this, uint param_1, AFX_EVENT * param_2);

// (no compiland)  1800ad390
int __thiscall OnEvent(CCmdTarget * this, uint param_1, AFX_EVENT * param_2, AFX_CMDHANDLERINFO * param_3);

// (no compiland)  1800c6530
void __thiscall EnableConnections(CCmdTarget * this);

// (no compiland)  1800df2d0
void * __thiscall `vector_deleting_destructor'(CCmdTarget * this, uint param_1);
