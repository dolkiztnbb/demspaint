// Recovered declarations for CAppletZoomControl
// Source: PDB symbols of mspaint.exe (21 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  140026170
AFX_MSGMAP * __cdecl _GetBaseMessageMap(void);

// (no compiland)  1400664c0
AFX_MSGMAP * __thiscall GetMessageMap(CAppletZoomControl * this);

// (no compiland)  1400664d0
void * __thiscall `vector_deleting_destructor'(CAppletZoomControl * this, uint param_1);

// (no compiland)  140066510
void __thiscall ~CAppletZoomControl(CAppletZoomControl * this);

// (no compiland)  1400665e8
int __thiscall Create(CAppletZoomControl * this, IZoomListener * param_1, CWnd * param_2, tagRECT * param_3, ulong param_4, ulong param_5, uint param_6);

// (no compiland)  140066bd8
void __thiscall CenterControl(CAppletZoomControl * this, CWnd * param_1);

// (no compiland)  140066ca0
void __thiscall OnSize(CAppletZoomControl * this, uint param_1, int param_2, int param_3);

// (no compiland)  140066d14
void __thiscall CreateToolTipCtrl(CAppletZoomControl * this);

// (no compiland)  140066f00
int __thiscall PreTranslateMessage(CAppletZoomControl * this, tagMSG * param_1);

// (no compiland)  140067038
double __thiscall GetZoomFromSliderPosition(CAppletZoomControl * this, int param_1);

// (no compiland)  1400670a8
int __thiscall GetSliderPositionFromZoom(CAppletZoomControl * this, double param_1);

// (no compiland)  14006716c
double __thiscall GetNextHigherPreset(CAppletZoomControl * this, double param_1);

// (no compiland)  1400671f0
double __thiscall GetNextLowerPreset(CAppletZoomControl * this, double param_1);

// (no compiland)  140067270
void __thiscall OnPlus(CAppletZoomControl * this);

// (no compiland)  140067330
void __thiscall OnMinus(CAppletZoomControl * this);

// (no compiland)  1400673f0
void __thiscall OnHScroll(CAppletZoomControl * this, uint param_1, uint param_2, CScrollBar * param_3);

// (no compiland)  140067614
void __thiscall UpdateLabel(CAppletZoomControl * this);

// (no compiland)  14006767c
bool __thiscall SelectExtControl(CAppletZoomControl * this, __uint64 param_1, int param_2);

// (no compiland)  140067730
void __thiscall OnDestroy(CAppletZoomControl * this);

// (no compiland)  1400677e4
void __thiscall CreateValueMapAnnotation(CAppletZoomControl * this);

// (no compiland)  140067a5c
CString __thiscall GetLocalizedPercentageString(CAppletZoomControl * this, double param_1);
