// Recovered declarations for COleServerItem
// Source: PDB symbols of mspaint.exe (33 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// olesvr2.cpp  180012ee0
int __thiscall GetMetafileData(COleServerItem * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2);

// (no compiland)  180016870
undefined __thiscall COleServerItem(COleServerItem * this, COleServerDoc * param_1, int param_2);

// olesvr2.cpp  1800170f0
void __thiscall GetEmbedSourceData(COleServerItem * this, tagSTGMEDIUM * param_1);

// olesvr2.cpp  1800171e0
void __thiscall GetObjectDescriptorData(COleServerItem * this, tagPOINT * param_1, tagSIZE * param_2, tagSTGMEDIUM * param_3);

// olesvr2.cpp  180017540
void __thiscall AddOtherClipboardData(COleServerItem * this, COleDataSource * param_1);

// (no compiland)  180017d90
IDataObject * __thiscall GetDataObject(COleServerItem * this);

// olesvr2.cpp  180017e80
void __thiscall ~COleServerItem(COleServerItem * this);

// (no compiland)  1800184c0
IOleObject * __thiscall GetOleObject(COleServerItem * this);

// (no compiland)  18001edc0
void __thiscall OnSaveEmbedding(COleServerItem * this, IStorage * param_1);

// (no compiland)  18001f110
AFX_INTERFACEMAP * __thiscall GetInterfaceMap(COleServerItem * this);

// (no compiland)  18001f180
int __thiscall OnRenderData(COleServerItem * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2);

// (no compiland)  18001f1e0
int __thiscall OnDrawEx(COleServerItem * this, CDC * param_1, tagDVASPECT param_2, CSize * param_3);

// (no compiland)  18009dbf0
void __thiscall NotifyChanged(COleServerItem * this, tagDVASPECT param_1);

// (no compiland)  18009f110
void __thiscall OnUpdate(COleServerItem * this, COleServerItem * param_1, __int64 param_2, CObject * param_3, tagDVASPECT param_4);

// (no compiland)  1800a04e0
void * __thiscall `vector_deleting_destructor'(COleServerItem * this, uint param_1);

// (no compiland)  1800a05b0
void __thiscall CopyToClipboard(COleServerItem * this, int param_1);

// (no compiland)  1800a0760
ulong __thiscall DoDragDrop(COleServerItem * this, tagRECT * param_1, CPoint param_2, int param_3, ulong param_4, tagRECT * param_5);

// (no compiland)  1800a0c30
int __thiscall GetLinkSourceData(COleServerItem * this, tagSTGMEDIUM * param_1);

// (no compiland)  1800a0d70
IMoniker * __thiscall GetMoniker(COleServerItem * this, tagOLEGETMONIKER param_1);

// (no compiland)  1800a0dc0
int __thiscall IsConnected(COleServerItem * this);

// (no compiland)  1800a0df0
int __thiscall IsLinkedItem(COleServerItem * this);

// (no compiland)  1800a0eb0
void __thiscall NotifyClient(COleServerItem * this, OLE_NOTIFICATION param_1, __uint64 param_2);

// (no compiland)  1800a0f60
void __thiscall OnDoVerb(COleServerItem * this, long param_1);

// (no compiland)  1800a0fe0
void __thiscall OnFinalRelease(COleServerItem * this);

// (no compiland)  1800a1040
COleDataSource * __thiscall OnGetClipboardData(COleServerItem * this, int param_1, tagPOINT * param_2, tagSIZE * param_3);

// (no compiland)  1800a1110
int __thiscall OnGetExtent(COleServerItem * this, tagDVASPECT param_1, CSize * param_2);

// (no compiland)  1800a1130
void __thiscall OnHide(COleServerItem * this);

// (no compiland)  1800a1150
int __thiscall OnInitFromData(COleServerItem * this, COleDataObject * param_1, int param_2);

// (no compiland)  1800a1170
void __thiscall OnOpen(COleServerItem * this);

// (no compiland)  1800a1190
int __thiscall OnQueryUpdateItems(COleServerItem * this);

// (no compiland)  1800a1270
int __thiscall OnSetExtent(COleServerItem * this, tagDVASPECT param_1, CSize * param_2);

// (no compiland)  1800a1290
void __thiscall OnShow(COleServerItem * this);

// (no compiland)  1800a12d0
void __thiscall OnUpdateItems(COleServerItem * this);
