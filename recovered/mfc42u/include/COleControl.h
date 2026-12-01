// Recovered declarations for COleControl
// Source: PDB symbols of mspaint.exe (240 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180012e30
AFX_CONNECTIONMAP * __thiscall _GetBaseConnectionMap(COleControl * this);

// (no compiland)  180080970
ulong __thiscall GetBackColor(COleControl * this);

// (no compiland)  1800be480
undefined __thiscall COleControl(COleControl * this);

// (no compiland)  1800beb30
void __thiscall ~COleControl(COleControl * this);

// (no compiland)  1800beca0
void * __thiscall `vector_deleting_destructor'(COleControl * this, uint param_1);

// (no compiland)  1800bede0
void __thiscall ControlInfoChanged(COleControl * this);

// (no compiland)  1800bee10
int __thiscall CreateControlWindow(COleControl * this, HWND__ * param_1, CRect * param_2, tagRECT * param_3);

// (no compiland)  1800bf140
CControlFrameWnd * __thiscall CreateFrameWindow(COleControl * this);

// (no compiland)  1800bf220
void __thiscall CreateWindowForSubclassedControl(COleControl * this);

// (no compiland)  1800bf2e0
__int64 __thiscall DefWindowProcW(COleControl * this, uint param_1, __uint64 param_2, __int64 param_3);

// (no compiland)  1800bf300
void __thiscall DoClick(COleControl * this);

// (no compiland)  1800bf320
void __thiscall DoPropExchange(COleControl * this, CPropExchange * param_1);

// (no compiland)  1800bf350
void __thiscall DoSuperclassPaint(COleControl * this, CDC * param_1, CRect * param_2);

// (no compiland)  1800bf4e0
void __thiscall DrawContent(COleControl * this, CDC * param_1, CRect * param_2);

// (no compiland)  1800bf630
void __thiscall DrawMetafile(COleControl * this, CDC * param_1, CRect * param_2);

// (no compiland)  1800bf700
void __thiscall EnableSimpleFrame(COleControl * this);

// (no compiland)  1800bf790
IOleClientSite * __thiscall GetClientSite(COleControl * this);

// (no compiland)  1800bf7a0
ulong __thiscall GetControlFlags(COleControl * this);

// (no compiland)  1800bf810
void __thiscall GetControlSize(COleControl * this, int * param_1, int * param_2);

// (no compiland)  1800bf8a0
int __thiscall GetDispatchIID(COleControl * this, _GUID * param_1);

// (no compiland)  1800bf8d0
IDispatch * __thiscall GetExtendedControl(COleControl * this);

// (no compiland)  1800bf920
IUnknown * __thiscall GetInterfaceHook(COleControl * this, void * param_1);

// (no compiland)  1800bf9a0
AFX_INTERFACEMAP * __thiscall GetInterfaceMap(COleControl * this);

// (no compiland)  1800bf9b0
AFX_MSGMAP * __thiscall GetMessageMap(COleControl * this);

// (no compiland)  1800bf9c0
void __thiscall GetMessageString(COleControl * this, uint param_1, CString * param_2);

// (no compiland)  1800bfa40
int __thiscall GetMetafileData(COleControl * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2);

// (no compiland)  1800bfc60
CWnd * __thiscall GetOuterWindow(COleControl * this);

// (no compiland)  1800bfd50
_GUID * __thiscall GetPropPageIDs(COleControl * this, ulong * param_1);

// (no compiland)  1800bfd60
int __thiscall GetRectInContainer(COleControl * this, tagRECT * param_1);

// (no compiland)  1800bfdb0
CRuntimeClass * __thiscall GetRuntimeClass(COleControl * this);

// (no compiland)  1800bfdc0
int __thiscall IgnoreWindowMessage(COleControl * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4);

// (no compiland)  1800bfe50
void __thiscall InitializeIIDs(COleControl * this, _GUID * param_1, _GUID * param_2);

// (no compiland)  1800bfe90
void __thiscall InvalidateControl(COleControl * this, tagRECT * param_1, int param_2);

// (no compiland)  1800bffb0
int __thiscall IsInvokeAllowed(COleControl * this, long param_1);

// (no compiland)  1800bffd0
int __thiscall IsModified(COleControl * this);

// (no compiland)  1800bfff0
int __thiscall IsSubclassedControl(COleControl * this);

// (no compiland)  1800c0060
long __thiscall LoadState(COleControl * this, IStream * param_1);

// (no compiland)  1800c0190
int __thiscall LockInPlaceActive(COleControl * this, int param_1);

// (no compiland)  1800c0260
int __thiscall OnCreate(COleControl * this, tagCREATESTRUCTW * param_1);

// (no compiland)  1800c02a0
void __thiscall OnDestroy(COleControl * this);

// (no compiland)  1800c0310
void __thiscall OnDrawMetafile(COleControl * this, CDC * param_1, CRect * param_2);

// (no compiland)  1800c0340
int __thiscall OnEdit(COleControl * this, tagMSG * param_1, HWND__ * param_2, tagRECT * param_3);

// (no compiland)  1800c03a0
void __thiscall OnEnterIdle(COleControl * this, uint param_1, CWnd * param_2);

// (no compiland)  1800c03e0
int __thiscall OnEraseBkgnd(COleControl * this, CDC * param_1);

// (no compiland)  1800c0420
void __thiscall OnFinalRelease(COleControl * this);

// (no compiland)  1800c0470
void __thiscall OnFrameClose(COleControl * this);

// (no compiland)  1800c0520
void __thiscall OnGetControlInfo(COleControl * this, tagCONTROLINFO * param_1);

// (no compiland)  1800c0540
long __thiscall OnHide(COleControl * this);

// (no compiland)  1800c05d0
void __thiscall OnInitMenuPopup(COleControl * this, CMenu * param_1, uint param_2, int param_3);

// (no compiland)  1800c0790
void __thiscall OnKillFocus(COleControl * this, CWnd * param_1);

// (no compiland)  1800c07d0
void __thiscall OnMenuSelect(COleControl * this, uint param_1, uint param_2, HMENU__ * param_3);

// (no compiland)  1800c0900
int __thiscall OnMouseActivate(COleControl * this, CWnd * param_1, uint param_2, uint param_3);

// (no compiland)  1800c0930
void __thiscall OnMove(COleControl * this, int param_1, int param_2);

// (no compiland)  1800c0970
int __thiscall OnNcCreate(COleControl * this, tagCREATESTRUCTW * param_1);

// (no compiland)  1800c0990
__int64 __thiscall OnOcmCtlColorBtn(COleControl * this, __uint64 param_1, __int64 param_2);

// (no compiland)  1800c09c0
__int64 __thiscall OnOcmCtlColorDlg(COleControl * this, __uint64 param_1, __int64 param_2);

// (no compiland)  1800c09f0
__int64 __thiscall OnOcmCtlColorEdit(COleControl * this, __uint64 param_1, __int64 param_2);

// (no compiland)  1800c0a20
__int64 __thiscall OnOcmCtlColorListBox(COleControl * this, __uint64 param_1, __int64 param_2);

// (no compiland)  1800c0a50
__int64 __thiscall OnOcmCtlColorMsgBox(COleControl * this, __uint64 param_1, __int64 param_2);

// (no compiland)  1800c0a80
__int64 __thiscall OnOcmCtlColorScrollBar(COleControl * this, __uint64 param_1, __int64 param_2);

// (no compiland)  1800c0ab0
__int64 __thiscall OnOcmCtlColorStatic(COleControl * this, __uint64 param_1, __int64 param_2);

// (no compiland)  1800c0ae0
long __thiscall OnOpen(COleControl * this, int param_1, tagMSG * param_2);

// (no compiland)  1800c0c60
void __thiscall OnPaint(COleControl * this, CDC * param_1);

// (no compiland)  1800c0e40
int __thiscall OnProperties(COleControl * this, tagMSG * param_1, HWND__ * param_2, tagRECT * param_3);

// (no compiland)  1800c0fb0
void __thiscall OnReflectorDestroyed(COleControl * this);

// (no compiland)  1800c0fc0
void __thiscall OnResetState(COleControl * this);

// (no compiland)  1800c1020
void __thiscall OnSetClientSite(COleControl * this);

// (no compiland)  1800c1090
void __thiscall OnSetFocus(COleControl * this, CWnd * param_1);

// (no compiland)  1800c10d0
__int64 __thiscall OnSetMessageString(COleControl * this, __uint64 param_1, __int64 param_2);

// (no compiland)  1800c1190
void __thiscall PostModalDialog(COleControl * this, HWND__ * param_1);

// (no compiland)  1800c11f0
void __thiscall PreModalDialog(COleControl * this, HWND__ * param_1);

// (no compiland)  1800c1240
void * __thiscall QueryDefHandler(COleControl * this, _GUID * param_1);

// (no compiland)  1800c1360
void __thiscall RecreateControlWindow(COleControl * this);

// (no compiland)  1800c14a0
void __thiscall Refresh(COleControl * this);

// (no compiland)  1800c1520
void __thiscall ReleaseCaches(COleControl * this);

// (no compiland)  1800c1680
void __thiscall ReparentControlWindow(COleControl * this, HWND__ * param_1, HWND__ * param_2);

// (no compiland)  1800c16a0
void __thiscall ResizeFrameWindow(COleControl * this, int param_1, int param_2);

// (no compiland)  1800c17a0
void __thiscall ResizeOpenControl(COleControl * this, int param_1, int param_2);

// (no compiland)  1800c1830
long __thiscall SaveState(COleControl * this, IStream * param_1);

// (no compiland)  1800c1910
void __thiscall SendAdvise(COleControl * this, uint param_1);

// (no compiland)  1800c1a90
void __thiscall Serialize(COleControl * this, CArchive * param_1);

// (no compiland)  1800c1b10
int __thiscall SetControlSize(COleControl * this, int param_1, int param_2);

// (no compiland)  1800c1b70
void __thiscall SetInitialSize(COleControl * this, int param_1, int param_2);

// (no compiland)  1800c1bb0
void __thiscall SetModifiedFlag(COleControl * this, int param_1);

// (no compiland)  1800c1bd0
int __thiscall SetRectInContainer(COleControl * this, tagRECT * param_1);

// (no compiland)  1800c1c40
noreturn void __thiscall ThrowError(COleControl * this, long param_1, uint param_2, uint param_3);

// (no compiland)  1800c1ca0
noreturn void __thiscall ThrowError(COleControl * this, long param_1, ushort * param_2, uint param_3);

// (no compiland)  1800c1d20
void __thiscall TransformCoords(COleControl * this, _POINTL * param_1, tagPOINTF * param_2, ulong param_3);

// (no compiland)  1800c1da0
ulong __thiscall TranslateColor(COleControl * this, ulong param_1, HPALETTE__ * param_2);

// (no compiland)  1800c1e00
int __thiscall WillAmbientsBeValidDuringLoad(COleControl * this);

// (no compiland)  1800c1e20
__int64 __thiscall WindowProc(COleControl * this, uint param_1, __uint64 param_2, __int64 param_3);

// (no compiland)  1800c2520
IConnectionPoint * __thiscall GetConnectionHook(COleControl * this, _GUID * param_1);

// (no compiland)  1800c2560
AFX_CONNECTIONMAP * __thiscall GetConnectionMap(COleControl * this);

// (no compiland)  1800c2570
int __thiscall GetExtraConnectionPoints(COleControl * this, CPtrArray * param_1);

// (no compiland)  1800c2a30
CControlDataSource * __thiscall GetDataSource(COleControl * this);

// (no compiland)  1800c2b70
int __thiscall OnRenderData(COleControl * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2);

// (no compiland)  1800c2c50
int __thiscall OnSetData(COleControl * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2, int param_3);

// (no compiland)  1800c2df0
void __thiscall SetInitialDataFormats(COleControl * this);

// (no compiland)  1800c3040
void __thiscall ButtonDblClk(COleControl * this, ushort param_1, uint param_2, CPoint param_3);

// (no compiland)  1800c30e0
void __thiscall ButtonDown(COleControl * this, ushort param_1, uint param_2, CPoint param_3);

// (no compiland)  1800c31b0
void __thiscall ButtonUp(COleControl * this, ushort param_1, uint param_2, CPoint param_3);

// (no compiland)  1800c32e0
void __thiscall DisplayError(COleControl * this, long param_1, ushort * param_2, ushort * param_3, ushort * param_4, uint param_5);

// (no compiland)  1800c3300
void __thiscall FireClick(COleControl * this);

// (no compiland)  1800c3320
void __thiscall FireDblClick(COleControl * this);

// (no compiland)  1800c3340
void __thiscall FireError(COleControl * this, long param_1, ushort * param_2, uint param_3);

// (no compiland)  1800c3450
void __thiscall FireEvent(COleControl * this, long param_1, uchar * param_2, ...);

// (no compiland)  1800c3480
void __thiscall FireEventV(COleControl * this, long param_1, uchar * param_2, char * param_3);

// (no compiland)  1800c35b0
void __thiscall FireKeyDown(COleControl * this, ushort * param_1, short param_2);

// (no compiland)  1800c35e0
void __thiscall FireKeyPress(COleControl * this, ushort * param_1);

// (no compiland)  1800c3600
void __thiscall FireKeyUp(COleControl * this, ushort * param_1, short param_2);

// (no compiland)  1800c3630
void __thiscall FireMouseDown(COleControl * this, short param_1, short param_2, long param_3, long param_4);

// (no compiland)  1800c3670
void __thiscall FireMouseMove(COleControl * this, short param_1, short param_2, long param_3, long param_4);

// (no compiland)  1800c36b0
void __thiscall FireMouseUp(COleControl * this, short param_1, short param_2, long param_3, long param_4);

// (no compiland)  1800c36f0
AFX_EVENTMAP * __thiscall GetEventMap(COleControl * this);

// (no compiland)  1800c3700
AFX_EVENTMAP_ENTRY * __thiscall GetEventMapEntry(COleControl * this, ushort * param_1, long * param_2);

// (no compiland)  1800c37c0
ulong __thiscall GetStockEventMask(COleControl * this);

// (no compiland)  1800c37f0
void __thiscall InitStockEventMask(COleControl * this);

// (no compiland)  1800c38a0
void __thiscall KeyDown(COleControl * this, ushort * param_1);

// (no compiland)  1800c3930
void __thiscall KeyUp(COleControl * this, ushort * param_1);

// (no compiland)  1800c39c0
void __thiscall OnButtonDblClk(COleControl * this, ushort param_1, uint param_2, CPoint param_3);

// (no compiland)  1800c3a00
void __thiscall OnButtonDown(COleControl * this, ushort param_1, uint param_2, CPoint param_3);

// (no compiland)  1800c3a80
void __thiscall OnButtonUp(COleControl * this, ushort param_1, uint param_2, CPoint param_3);

// (no compiland)  1800c3b50
void __thiscall OnCancelMode(COleControl * this);

// (no compiland)  1800c3b90
void __thiscall OnChar(COleControl * this, uint param_1, uint param_2, uint param_3);

// (no compiland)  1800c3e40
void __thiscall OnClick(COleControl * this, ushort param_1);

// (no compiland)  1800c3e80
uint __thiscall OnGetDlgCode(COleControl * this);

// (no compiland)  1800c3ef0
void __thiscall OnKeyDown(COleControl * this, uint param_1, uint param_2, uint param_3);

// (no compiland)  1800c3f80
void __thiscall OnKeyUp(COleControl * this, uint param_1, uint param_2, uint param_3);

// (no compiland)  1800c4010
void __thiscall OnLButtonDblClk(COleControl * this, uint param_1, CPoint param_2);

// (no compiland)  1800c4060
void __thiscall OnLButtonDown(COleControl * this, uint param_1, CPoint param_2);

// (no compiland)  1800c4080
void __thiscall OnLButtonUp(COleControl * this, uint param_1, CPoint param_2);

// (no compiland)  1800c40a0
void __thiscall OnMButtonDblClk(COleControl * this, uint param_1, CPoint param_2);

// (no compiland)  1800c40f0
void __thiscall OnMButtonDown(COleControl * this, uint param_1, CPoint param_2);

// (no compiland)  1800c4110
void __thiscall OnMButtonUp(COleControl * this, uint param_1, CPoint param_2);

// (no compiland)  1800c4130
void __thiscall OnMouseMove(COleControl * this, uint param_1, CPoint param_2);

// (no compiland)  1800c41c0
void __thiscall OnRButtonDblClk(COleControl * this, uint param_1, CPoint param_2);

// (no compiland)  1800c4210
void __thiscall OnRButtonDown(COleControl * this, uint param_1, CPoint param_2);

// (no compiland)  1800c4230
void __thiscall OnRButtonUp(COleControl * this, uint param_1, CPoint param_2);

// (no compiland)  1800c4250
void __thiscall OnSysKeyDown(COleControl * this, uint param_1, uint param_2, uint param_3);

// (no compiland)  1800c42e0
void __thiscall OnSysKeyUp(COleControl * this, uint param_1, uint param_2, uint param_3);

// (no compiland)  1800c4d20
void __thiscall AddFrameLevelUI(COleControl * this);

// (no compiland)  1800c4dc0
int __thiscall BuildSharedMenu(COleControl * this);

// (no compiland)  1800c4eb0
void __thiscall DestroySharedMenu(COleControl * this);

// (no compiland)  1800c4f60
void __thiscall ForwardActivationMsg(COleControl * this, tagMSG * param_1);

// (no compiland)  1800c51f0
long __thiscall OnActivateInPlace(COleControl * this, int param_1, tagMSG * param_2);

// (no compiland)  1800c57d0
int __thiscall OnSetObjectRects(COleControl * this, tagRECT * param_1, tagRECT * param_2);

// (no compiland)  1800c5960
void __thiscall OnShowToolBars(COleControl * this);

// (no compiland)  1800c5a00
void __thiscall RemoveFrameLevelUI(COleControl * this);

// (no compiland)  1800c71d0
void __thiscall GetUserType(COleControl * this, ushort * param_1);

// (no compiland)  1800c72e0
void __thiscall OnClose(COleControl * this, ulong param_1);

// (no compiland)  1800c7350
int __thiscall OnDoVerb(COleControl * this, long param_1, tagMSG * param_2, HWND__ * param_3, tagRECT * param_4);

// (no compiland)  1800c7360
int __thiscall OnEnumVerbs(COleControl * this, IEnumOLEVERB * * param_1);

// (no compiland)  1800c7370
int __thiscall OnSetExtent(COleControl * this, tagSIZE * param_1);

// (no compiland)  1800c8000
int __thiscall ExchangeExtent(COleControl * this, CPropExchange * param_1);

// (no compiland)  1800c8fd0
void __thiscall RequestAsynchronousExchange(COleControl * this, ulong param_1);

// (no compiland)  1800c8ff0
void __thiscall SerializeExtent(COleControl * this, CArchive * param_1);

// (no compiland)  1800c9090
ulong __thiscall SerializeVersion(COleControl * this, CArchive * param_1, ulong param_2, int param_3);

// (no compiland)  1800cd6f0
short __thiscall AmbientAppearance(COleControl * this);

// (no compiland)  1800cd720
ulong __thiscall AmbientBackColor(COleControl * this);

// (no compiland)  1800cd760
CString __thiscall AmbientDisplayName(COleControl * this);

// (no compiland)  1800cd7e0
IFontDisp * __thiscall AmbientFont(COleControl * this);

// (no compiland)  1800cd810
ulong __thiscall AmbientForeColor(COleControl * this);

// (no compiland)  1800cd850
ulong __thiscall AmbientLocaleID(COleControl * this);

// (no compiland)  1800cd880
CString __thiscall AmbientScaleUnits(COleControl * this);

// (no compiland)  1800cd900
int __thiscall AmbientShowGrabHandles(COleControl * this);

// (no compiland)  1800cd940
int __thiscall AmbientShowHatching(COleControl * this);

// (no compiland)  1800cd980
short __thiscall AmbientTextAlign(COleControl * this);

// (no compiland)  1800cd9c0
int __thiscall AmbientUIDead(COleControl * this);

// (no compiland)  1800cd9f0
int __thiscall AmbientUserMode(COleControl * this);

// (no compiland)  1800cda30
void __thiscall BoundPropertyChanged(COleControl * this, long param_1);

// (no compiland)  1800cdaa0
int __thiscall BoundPropertyRequestEdit(COleControl * this, long param_1);

// (no compiland)  1800cdb40
void __thiscall ExchangeStockProps(COleControl * this, CPropExchange * param_1);

// (no compiland)  1800cded0
COleDispatchDriver * __thiscall GetAmbientDispatchDriver(COleControl * this);

// (no compiland)  1800cdf50
int __thiscall GetAmbientProperty(COleControl * this, long param_1, ushort param_2, void * param_3);

// (no compiland)  1800ce100
short __thiscall GetAppearance(COleControl * this);

// (no compiland)  1800ce110
short __thiscall GetBorderStyle(COleControl * this);

// (no compiland)  1800ce1d0
int __thiscall GetEnabled(COleControl * this);

// (no compiland)  1800ce1e0
IFontDisp * __thiscall GetFont(COleControl * this);

// (no compiland)  1800ce200
void __thiscall GetFontTextMetrics(COleControl * this, tagTEXTMETRICW * param_1, CFontHolder * param_2);

// (no compiland)  1800ce210
ulong __thiscall GetForeColor(COleControl * this);

// (no compiland)  1800ce220
uint __thiscall GetHwnd(COleControl * this);

// (no compiland)  1800ce240
void __thiscall GetNotSupported(COleControl * this);

// (no compiland)  1800ce4e0
long __thiscall GetReadyState(COleControl * this);

// (no compiland)  1800ce500
ulong __thiscall GetStockPropMask(COleControl * this);

// (no compiland)  1800ce530
void __thiscall GetStockTextMetrics(COleControl * this, tagTEXTMETRICW * param_1);

// (no compiland)  1800ce550
ushort * __thiscall GetText(COleControl * this);

// (no compiland)  1800ce570
void __thiscall InitStockPropMask(COleControl * this);

// (no compiland)  1800ce630
CFontHolder * __thiscall InternalGetFont(COleControl * this);

// (no compiland)  1800ce640
CString * __thiscall InternalGetText(COleControl * this);

// (no compiland)  1800ce730
void __thiscall Load(COleControl * this, ushort * param_1, CDataPathProperty * param_2);

// (no compiland)  1800ce830
void __thiscall OnTextChanged(COleControl * this);

// (no compiland)  1800ce9e0
void __thiscall OnFontChanged(COleControl * this);

// (no compiland)  1800ceb20
int __thiscall OnGetDisplayString(COleControl * this, long param_1, CString * param_2);

// (no compiland)  1800ceba0
int __thiscall OnGetPredefinedStrings(COleControl * this, long param_1, CStringArray * param_2, CDWordArray * param_3);

// (no compiland)  1800cecb0
int __thiscall OnGetPredefinedValue(COleControl * this, long param_1, ulong param_2, tagVARIANT * param_3);

// (no compiland)  1800ced10
int __thiscall OnMapPropertyToPage(COleControl * this, long param_1, _GUID * param_2, int * param_3);

// (no compiland)  1800ced60
__int64 __thiscall OnSetText(COleControl * this, __uint64 param_1, __int64 param_2);

// (no compiland)  1800cf040
void __thiscall ResetStockProps(COleControl * this);

// (no compiland)  1800cf170
CFont * __thiscall SelectFontObject(COleControl * this, CDC * param_1, CFontHolder * param_2);

// (no compiland)  1800cf1a0
CFont * __thiscall SelectStockFont(COleControl * this, CDC * param_1);

// (no compiland)  1800cf1c0
void __thiscall SerializeStockProps(COleControl * this, CArchive * param_1);

// (no compiland)  1800cf690
void __thiscall SetAppearance(COleControl * this, short param_1);

// (no compiland)  1800cf730
void __thiscall SetBackColor(COleControl * this, ulong param_1);

// (no compiland)  1800cf7e0
void __thiscall SetBorderStyle(COleControl * this, short param_1);

// (no compiland)  1800cf890
void __thiscall SetEnabled(COleControl * this, int param_1);

// (no compiland)  1800cf960
void __thiscall SetFont(COleControl * this, IFontDisp * param_1);

// (no compiland)  1800cf9b0
void __thiscall SetForeColor(COleControl * this, ulong param_1);

// (no compiland)  1800cfa60
void __thiscall SetNotPermitted(COleControl * this);

// (no compiland)  1800cfa80
void __thiscall SetNotSupported(COleControl * this);

// (no compiland)  1800cfaa0
void __thiscall SetText(COleControl * this, ushort * param_1);

// (no compiland)  1800d0490
int __thiscall GetPropsetData(COleControl * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2, _GUID * param_3);

// (no compiland)  1800d08d0
int __thiscall SetPropsetData(COleControl * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2, _GUID * param_3);

// (no compiland)  1800d3590
void __thiscall CreateTracker(COleControl * this, int param_1, int param_2);

// (no compiland)  1800d35a0
void __thiscall CreateTracker(COleControl * this, int param_1, int param_2, tagRECT * param_3);

// (no compiland)  1800d3700
void __thiscall DestroyTracker(COleControl * this);

// (no compiland)  1800d3790
void __thiscall OnNcCalcSize(COleControl * this, int param_1, tagNCCALCSIZE_PARAMS * param_2);

// (no compiland)  1800d3810
uint __thiscall OnNcHitTest(COleControl * this, CPoint param_1);

// (no compiland)  1800d3970
void __thiscall OnNcLButtonDown(COleControl * this, uint param_1, CPoint param_2);

// (no compiland)  1800d3bf0
void __thiscall OnNcPaint(COleControl * this);

// (no compiland)  1800d3e00
int __thiscall OnSetCursor(COleControl * this, CWnd * param_1, uint param_2, uint param_3);

// (no compiland)  1800d4480
int __thiscall OnGetViewExtent(COleControl * this, ulong param_1, long param_2, tagDVTARGETDEVICE * param_3, tagSIZE * param_4);

// (no compiland)  1800d44d0
int __thiscall OnGetViewRect(COleControl * this, ulong param_1, _RECTL * param_2);

// (no compiland)  1800d4530
int __thiscall OnQueryHitRect(COleControl * this, ulong param_1, tagRECT * param_2, tagRECT * param_3, long param_4, ulong * param_5);

// (no compiland)  1800d7be0
void __thiscall ClientToParent(COleControl * this, tagRECT * param_1, tagPOINT * param_2);

// (no compiland)  1800d7c30
int __thiscall ClipCaretRect(COleControl * this, tagRECT * param_1);

// (no compiland)  1800d7df0
CWnd * __thiscall GetCapture(COleControl * this);

// (no compiland)  1800d7e60
void __thiscall GetClientOffset(COleControl * this, long * param_1, long * param_2);

// (no compiland)  1800d7ef0
void __thiscall GetClientRect(COleControl * this, tagRECT * param_1);

// (no compiland)  1800d7fc0
CDC * __thiscall GetDC(COleControl * this, tagRECT * param_1, ulong param_2);

// (no compiland)  1800d81a0
CWnd * __thiscall GetFocus(COleControl * this);

// (no compiland)  1800d8220
void __thiscall InvalidateRgn(COleControl * this, CRgn * param_1, int param_2);

// (no compiland)  1800d8370
void __thiscall OnInactiveMouseMove(COleControl * this, tagRECT * param_1, long param_2, long param_3, ulong param_4);

// (no compiland)  1800d8420
int __thiscall OnInactiveSetCursor(COleControl * this, tagRECT * param_1, long param_2, long param_3, ulong param_4, int param_5);

// (no compiland)  1800d8570
int __thiscall OnWindowlessMessage(COleControl * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4);

// (no compiland)  1800d8620
uint __thiscall ParentToClient(COleControl * this, tagRECT * param_1, tagPOINT * param_2, int param_3);

// (no compiland)  1800d8760
int __thiscall ReleaseCapture(COleControl * this);

// (no compiland)  1800d87c0
int __thiscall ReleaseDC(COleControl * this, CDC * param_1);

// (no compiland)  1800d8860
void __thiscall ScrollWindow(COleControl * this, int param_1, int param_2, tagRECT * param_3, tagRECT * param_4);

// (no compiland)  1800d89a0
CWnd * __thiscall SetCapture(COleControl * this);

// (no compiland)  1800d8a20
CWnd * __thiscall SetFocus(COleControl * this);
