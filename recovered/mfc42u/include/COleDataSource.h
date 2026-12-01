// Recovered declarations for COleDataSource
// Source: PDB symbols of mspaint.exe (17 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// dllinit.cpp  180016b70
void * __thiscall `vector_deleting_destructor'(COleDataSource * this, uint param_1);

// (no compiland)  180016c00
undefined __thiscall COleDataSource(COleDataSource * this);

// (no compiland)  180016c50
void __thiscall ~COleDataSource(COleDataSource * this);

// (no compiland)  180016ca0
void __thiscall Empty(COleDataSource * this);

// oledobj2.cpp  180017620
void __thiscall DelayRenderData(COleDataSource * this, ushort param_1, tagFORMATETC * param_2);

// (no compiland)  180017760
void __thiscall CacheData(COleDataSource * this, ushort param_1, tagSTGMEDIUM * param_2, tagFORMATETC * param_3);

// oledobj2.cpp  1800177d0
AFX_DATACACHE_ENTRY * __thiscall GetCacheEntry(COleDataSource * this, tagFORMATETC * param_1, tagDATADIR param_2);

// oledobj2.cpp  1800178d0
AFX_DATACACHE_ENTRY * __thiscall Lookup(COleDataSource * this, tagFORMATETC * param_1, tagDATADIR param_2);

// (no compiland)  18001f400
AFX_INTERFACEMAP * __thiscall GetInterfaceMap(COleDataSource * this);

// (no compiland)  18008ba50
void __thiscall CacheGlobalData(COleDataSource * this, ushort param_1, void * param_2, tagFORMATETC * param_3);

// (no compiland)  18008bae0
void __thiscall DelayRenderFileData(COleDataSource * this, ushort param_1, tagFORMATETC * param_2);

// (no compiland)  18008bb30
void __thiscall DelaySetData(COleDataSource * this, ushort param_1, tagFORMATETC * param_2);

// (no compiland)  18008bba0
void __cdecl FlushClipboard(void);

// (no compiland)  18008bbe0
COleDataSource * __cdecl GetClipboardOwner(void);

// (no compiland)  18008bd70
int __thiscall OnRenderData(COleDataSource * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2);

// (no compiland)  18008bf70
void __thiscall SetClipboard(COleDataSource * this);

// (no compiland)  180096a00
ulong __thiscall DoDragDrop(COleDataSource * this, ulong param_1, tagRECT * param_2, COleDropSource * param_3);
