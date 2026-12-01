// Recovered declarations for COleClientItem
// Source: PDB symbols of mspaint.exe (101 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// olecli1.cpp  180016980
void __thiscall ~COleClientItem(COleClientItem * this);

// (no compiland)  180016a80
undefined __thiscall COleClientItem(COleClientItem * this, COleDocument * param_1);

// (no compiland)  180017310
int __thiscall CreateStaticFromData(COleClientItem * this, COleDataObject * param_1, tagOLERENDER param_2, ushort param_3, tagFORMATETC * param_4);

// olecli1.cpp  180017e10
void __thiscall UpdateItemType(COleClientItem * this);

// olecli1.cpp  180018000
int __thiscall FinishCreate(COleClientItem * this, long param_1);

// (no compiland)  180018250
ulong __thiscall GetNewItemNumber(COleClientItem * this);

// olecli1.cpp  180018b10
void __thiscall Release(COleClientItem * this, tagOLECLOSE param_1);

// (no compiland)  18001ec20
void __thiscall GetItemStorage(COleClientItem * this);

// olecli1.cpp  18001ec40
void __thiscall GetItemStorageFlat(COleClientItem * this);

// olecli1.cpp  18001ee70
void __thiscall Close(COleClientItem * this, tagOLECLOSE param_1);

// olecli1.cpp  18001f2d0
void __thiscall GetClassID(COleClientItem * this, _GUID * param_1);

// olecli3.cpp  18001f4a0
void __thiscall CheckGeneral(COleClientItem * this, long param_1);

// (no compiland)  180046740
tagDVASPECT __thiscall GetDrawAspect(COleClientItem * this);

// (no compiland)  18005ead0
uint __thiscall GetItemState(COleClientItem * this);

// (no compiland)  180084cb0
void * __thiscall `scalar_deleting_destructor'(COleClientItem * this, uint param_1);

// (no compiland)  180084cf0
void __thiscall AddCachedData(COleClientItem * this, COleDataSource * param_1);

// (no compiland)  180084ec0
void __thiscall AttachDataObject(COleClientItem * this, COleDataObject * param_1);

// (no compiland)  180084f10
void __thiscall CommitItem(COleClientItem * this, int param_1);

// (no compiland)  180084fe0
int __thiscall CreateCloneFrom(COleClientItem * this, COleClientItem * param_1);

// (no compiland)  180085110
int __thiscall CreateFromClipboard(COleClientItem * this, tagOLERENDER param_1, ushort param_2, tagFORMATETC * param_3);

// (no compiland)  180085180
int __thiscall CreateFromData(COleClientItem * this, COleDataObject * param_1, tagOLERENDER param_2, ushort param_3, tagFORMATETC * param_4);

// (no compiland)  180085270
int __thiscall CreateFromFile(COleClientItem * this, ushort * param_1, _GUID * param_2, tagOLERENDER param_3, ushort param_4, tagFORMATETC * param_5);

// (no compiland)  180085370
int __thiscall CreateLinkFromClipboard(COleClientItem * this, tagOLERENDER param_1, ushort param_2, tagFORMATETC * param_3);

// (no compiland)  1800853e0
int __thiscall CreateLinkFromData(COleClientItem * this, COleDataObject * param_1, tagOLERENDER param_2, ushort param_3, tagFORMATETC * param_4);

// (no compiland)  1800854d0
int __thiscall CreateLinkFromFile(COleClientItem * this, ushort * param_1, tagOLERENDER param_2, ushort param_3, tagFORMATETC * param_4);

// (no compiland)  1800855c0
int __thiscall CreateNewItem(COleClientItem * this, _GUID * param_1, tagOLERENDER param_2, ushort param_3, tagFORMATETC * param_4);

// (no compiland)  1800856a0
int __thiscall CreateStaticFromClipboard(COleClientItem * this, tagOLERENDER param_1, ushort param_2, tagFORMATETC * param_3);

// (no compiland)  180085710
void __thiscall Delete(COleClientItem * this, int param_1);

// (no compiland)  1800857f0
int __thiscall Draw(COleClientItem * this, CDC * param_1, tagRECT * param_2, tagDVASPECT param_3);

// (no compiland)  1800859c0
int __thiscall GetCachedExtent(COleClientItem * this, tagSIZE * param_1, tagDVASPECT param_2);

// (no compiland)  180085a60
COleDocument * __thiscall GetDocument(COleClientItem * this);

// (no compiland)  180085a70
void __thiscall GetEmbeddedItemData(COleClientItem * this, tagSTGMEDIUM * param_1);

// (no compiland)  180085b90
int __thiscall GetExtent(COleClientItem * this, tagSIZE * param_1, tagDVASPECT param_2);

// (no compiland)  180085be0
HICON__ * __thiscall GetIconFromRegistry(COleClientItem * this);

// (no compiland)  180085c40
HICON__ * __cdecl GetIconFromRegistry(_GUID * param_1);

// (no compiland)  180085f80
void * __thiscall GetIconicMetafile(COleClientItem * this);

// (no compiland)  180086190
void __thiscall GetItemName(COleClientItem * this, ushort * param_1);

// (no compiland)  1800861c0
void __thiscall GetItemStorageCompound(COleClientItem * this);

// (no compiland)  1800862a0
int __thiscall GetLinkSourceData(COleClientItem * this, tagSTGMEDIUM * param_1);

// (no compiland)  1800866a0
void __thiscall GetObjectDescriptorData(COleClientItem * this, tagPOINT * param_1, tagSIZE * param_2, tagSTGMEDIUM * param_3);

// (no compiland)  180086760
int __thiscall GetPrintDeviceInfo(COleClientItem * this, IOleCache * * param_1, tagDVTARGETDEVICE * * param_2, ulong * param_3);

// (no compiland)  180086880
OLE_OBJTYPE __thiscall GetType(COleClientItem * this);

// (no compiland)  1800868d0
int __thiscall IsInPlaceActive(COleClientItem * this);

// (no compiland)  1800868f0
int __thiscall IsModified(COleClientItem * this);

// (no compiland)  1800869a0
void __thiscall OnChange(COleClientItem * this, OLE_NOTIFICATION param_1, ulong param_2);

// (no compiland)  180086a90
void __thiscall OnGetClipRect(COleClientItem * this, CRect * param_1);

// (no compiland)  180086b00
void __thiscall OnShowItem(COleClientItem * this);

// (no compiland)  180086d60
void __thiscall ReadItem(COleClientItem * this, CArchive * param_1);

// (no compiland)  180086d80
void __thiscall ReadItemCompound(COleClientItem * this, CArchive * param_1);

// (no compiland)  180086f90
void __thiscall ReadItemFlat(COleClientItem * this, CArchive * param_1);

// (no compiland)  180087260
void __thiscall Serialize(COleClientItem * this, CArchive * param_1);

// (no compiland)  180087420
void __thiscall SetDrawAspect(COleClientItem * this, tagDVASPECT param_1);

// (no compiland)  180087480
void __thiscall SetExtent(COleClientItem * this, CSize * param_1, tagDVASPECT param_2);

// (no compiland)  1800874d0
void __thiscall SetHostNames(COleClientItem * this, ushort * param_1, ushort * param_2);

// (no compiland)  180087520
int __thiscall SetIconicMetafile(COleClientItem * this, void * param_1);

// (no compiland)  1800876a0
void __thiscall WriteItem(COleClientItem * this, CArchive * param_1);

// (no compiland)  1800876c0
void __thiscall WriteItemCompound(COleClientItem * this, CArchive * param_1);

// (no compiland)  180087870
void __thiscall WriteItemFlat(COleClientItem * this, CArchive * param_1);

// (no compiland)  180087ba0
int __thiscall CanActivate(COleClientItem * this);

// (no compiland)  180087e20
void __thiscall Deactivate(COleClientItem * this);

// (no compiland)  180087f40
void __thiscall DeactivateUI(COleClientItem * this);

// (no compiland)  180088340
CWnd * __thiscall GetInPlaceWindow(COleClientItem * this);

// (no compiland)  1800888f0
void __thiscall OnActivate(COleClientItem * this);

// (no compiland)  1800889c0
void __thiscall OnActivateUI(COleClientItem * this);

// (no compiland)  180088ac0
int __thiscall OnChangeItemPosition(COleClientItem * this, CRect * param_1);

// (no compiland)  180088ba0
void __thiscall OnDeactivate(COleClientItem * this);

// (no compiland)  180088c60
void __thiscall OnDeactivateAndUndo(COleClientItem * this);

// (no compiland)  180088c70
void __thiscall OnDeactivateUI(COleClientItem * this, int param_1);

// (no compiland)  180089000
int __thiscall OnGetWindowContext(COleClientItem * this, CFrameWnd * * param_1, CFrameWnd * * param_2, tagOIFI * param_3);

// (no compiland)  1800892c0
void __thiscall OnInsertMenus(COleClientItem * this, CMenu * param_1, tagOleMenuGroupWidths * param_2);

// (no compiland)  1800896c0
void __thiscall OnRemoveMenus(COleClientItem * this, CMenu * param_1);

// (no compiland)  180089700
int __thiscall OnScrollBy(COleClientItem * this, CSize param_1);

// (no compiland)  180089780
void __thiscall OnSetMenu(COleClientItem * this, CMenu * param_1, void * param_2, HWND__ * param_3);

// (no compiland)  180089890
int __thiscall OnShowControlBars(COleClientItem * this, CFrameWnd * param_1, int param_2);

// (no compiland)  180089be0
int __thiscall ReactivateAndUndo(COleClientItem * this);

// (no compiland)  18008a060
int __thiscall SetItemRects(COleClientItem * this, tagRECT * param_1, tagRECT * param_2);

// (no compiland)  18008a380
void __thiscall Activate(COleClientItem * this, long param_1, CView * param_2, tagMSG * param_3);

// (no compiland)  18008a4c0
int __thiscall ActivateAs(COleClientItem * this, ushort * param_1, _GUID * param_2, _GUID * param_3);

// (no compiland)  18008a540
int __cdecl CanCreateFromData(COleDataObject * param_1);

// (no compiland)  18008a590
int __cdecl CanCreateLinkFromData(COleDataObject * param_1);

// (no compiland)  18008a5e0
int __cdecl CanPaste(void);

// (no compiland)  18008a6d0
int __cdecl CanPasteLink(void);

// (no compiland)  18008a750
int __thiscall ConvertTo(COleClientItem * this, _GUID * param_1);

// (no compiland)  18008a830
void __thiscall CopyToClipboard(COleClientItem * this, int param_1);

// (no compiland)  18008a8a0
ulong __thiscall DoDragDrop(COleClientItem * this, tagRECT * param_1, CPoint param_2, int param_3, ulong param_4, tagRECT * param_5);

// (no compiland)  18008aa10
int __thiscall FreezeLink(COleClientItem * this);

// (no compiland)  18008ac10
IOleClientSite * __thiscall GetClientSite(COleClientItem * this);

// (no compiland)  18008ac30
void __thiscall GetClipboardData(COleClientItem * this, COleDataSource * param_1, int param_2, tagPOINT * param_3, tagSIZE * param_4);

// (no compiland)  18008ad20
tagOLEUPDATE __thiscall GetLinkUpdateOptions(COleClientItem * this);

// (no compiland)  18008adb0
void __thiscall GetUserType(COleClientItem * this, tagUSERCLASSTYPE param_1, CString * param_2);

// (no compiland)  18008ae30
int __thiscall IsLinkUpToDate(COleClientItem * this);

// (no compiland)  18008ae60
COleDataSource * __thiscall OnGetClipboardData(COleClientItem * this, int param_1, tagPOINT * param_2, tagSIZE * param_3);

// (no compiland)  18008af30
int __thiscall Reload(COleClientItem * this);

// (no compiland)  18008afb0
void __thiscall Run(COleClientItem * this);

// (no compiland)  18008b010
void __thiscall SetLinkUpdateOptions(COleClientItem * this, tagOLEUPDATE param_1);

// (no compiland)  18008b0a0
int __thiscall SetPrintDevice(COleClientItem * this, tagDVTARGETDEVICE * param_1);

// (no compiland)  18008b210
int __thiscall SetPrintDevice(COleClientItem * this, tagPDW * param_1);

// (no compiland)  18008b260
int __thiscall UpdateLink(COleClientItem * this);

// (no compiland)  1800901d0
long __thiscall GetLastStatus(COleClientItem * this);

// (no compiland)  1800a2430
int __thiscall DoVerb(COleClientItem * this, long param_1, CView * param_2, tagMSG * param_3);

// (no compiland)  1800a2650
int __thiscall ReportError(COleClientItem * this, long param_1);
