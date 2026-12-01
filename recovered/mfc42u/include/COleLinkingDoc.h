// Recovered declarations for COleLinkingDoc
// Source: PDB symbols of mspaint.exe (22 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180012d10
CRuntimeClass * __cdecl GetRuntimeClass(void);

// (no compiland)  180015530
int __thiscall OnSaveDocument(COleLinkingDoc * this, ushort * param_1);

// olelink.cpp  1800167a0
void __thiscall OnCloseDocument(COleLinkingDoc * this);

// (no compiland)  180016810
void __thiscall ~COleLinkingDoc(COleLinkingDoc * this);

// (no compiland)  180016de0
undefined __thiscall COleLinkingDoc(COleLinkingDoc * this);

// (no compiland)  1800184f0
int __thiscall OnNewDocument(COleLinkingDoc * this);

// olelink.cpp  180018c00
int __thiscall OnOpenDocument(COleLinkingDoc * this, ushort * param_1);

// (no compiland)  1800190b0
void __thiscall OnShowViews(COleLinkingDoc * this, int param_1);

// (no compiland)  1800190d0
void __thiscall UpdateVisibleLock(COleLinkingDoc * this, int param_1, int param_2);

// (no compiland)  1800191d0
void __thiscall LockExternal(COleLinkingDoc * this, int param_1, int param_2);

// olelink.cpp  180019320
int __thiscall RegisterIfServerAttached(COleLinkingDoc * this, ushort * param_1, int param_2);

// olelink.cpp  180019380
int __thiscall Register(COleLinkingDoc * this, COleObjectFactory * param_1, ushort * param_2);

// (no compiland)  180019680
void __thiscall Revoke(COleLinkingDoc * this);

// (no compiland)  18001a3d0
void __thiscall SaveToStorage(COleLinkingDoc * this, CObject * param_1);

// (no compiland)  18001ece0
IMoniker * __thiscall GetMoniker(COleLinkingDoc * this, tagOLEGETMONIKER param_1);

// (no compiland)  18001f320
AFX_INTERFACEMAP * __cdecl GetInterfaceMap(void);

// (no compiland)  180099a30
void * __thiscall `vector_deleting_destructor'(COleLinkingDoc * this, uint param_1);

// (no compiland)  180099ab0
void __thiscall BeginDeferErrors(COleLinkingDoc * this);

// (no compiland)  180099ac0
long __thiscall EndDeferErrors(COleLinkingDoc * this, long param_1);

// (no compiland)  180099b60
IOleItemContainer * __thiscall GetContainer(COleLinkingDoc * this);

// (no compiland)  18009a150
COleClientItem * __thiscall OnFindEmbeddedItem(COleLinkingDoc * this, ushort * param_1);

// (no compiland)  18009a3b0
void __thiscall ReportSaveLoadException(COleLinkingDoc * this, ushort * param_1, CException * param_2, int param_3, uint param_4);
