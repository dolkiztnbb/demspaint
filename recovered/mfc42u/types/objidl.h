// Types recovered from PDB for: objidl.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

typedef struct tagBIND_OPTS BIND_OPTS;

typedef struct tagDVTARGETDEVICE DVTARGETDEVICE;

typedef struct tagFORMATETC FORMATETC;

// size=0x8 align=8
struct IAdviseSink {
    /* +0x00 */ struct IAdviseSinkVtbl *lpVtbl;
};

// size=0x40 align=8
struct IAdviseSinkVtbl {
    /* +0x00 */ _func_5473 *QueryInterface;
    /* +0x08 */ _func_5474 *AddRef;
    /* +0x10 */ _func_5475 *Release;
    /* +0x18 */ _func_5476 *OnDataChange;
    /* +0x20 */ _func_5477 *OnViewChange;
    /* +0x28 */ _func_5478 *OnRename;
    /* +0x30 */ _func_5479 *OnSave;
    /* +0x38 */ _func_5480 *OnClose;
};

// size=0x8 align=8
struct IBindCtx {
    /* +0x00 */ struct IBindCtxVtbl *lpVtbl;
};

// size=0x68 align=8
struct IBindCtxVtbl {
    /* +0x00 */ _func_5260 *QueryInterface;
    /* +0x08 */ _func_5261 *AddRef;
    /* +0x10 */ _func_5262 *Release;
    /* +0x18 */ _func_5263 *RegisterObjectBound;
    /* +0x20 */ _func_5264 *RevokeObjectBound;
    /* +0x28 */ _func_5265 *ReleaseBoundObjects;
    /* +0x30 */ _func_5266 *SetBindOptions;
    /* +0x38 */ _func_5267 *GetBindOptions;
    /* +0x40 */ _func_5268 *GetRunningObjectTable;
    /* +0x48 */ _func_5269 *RegisterObjectParam;
    /* +0x50 */ _func_5270 *GetObjectParam;
    /* +0x58 */ _func_5271 *EnumObjectParam;
    /* +0x60 */ _func_5272 *RevokeObjectParam;
};

// size=0x8 align=8
struct IDataAdviseHolder {
    /* +0x00 */ struct IDataAdviseHolderVtbl *lpVtbl;
};

// size=0x38 align=8
struct IDataAdviseHolderVtbl {
    /* +0x00 */ _func_5572 *QueryInterface;
    /* +0x08 */ _func_5573 *AddRef;
    /* +0x10 */ _func_5574 *Release;
    /* +0x18 */ _func_5575 *Advise;
    /* +0x20 */ _func_5576 *Unadvise;
    /* +0x28 */ _func_5577 *EnumAdvise;
    /* +0x30 */ _func_5578 *SendOnDataChange;
};

// size=0x8 align=8
struct IDataObject {
    /* +0x00 */ struct IDataObjectVtbl *lpVtbl;
};

// size=0x60 align=8
struct IDataObjectVtbl {
    /* +0x00 */ _func_5554 *QueryInterface;
    /* +0x08 */ _func_5555 *AddRef;
    /* +0x10 */ _func_5556 *Release;
    /* +0x18 */ _func_5557 *GetData;
    /* +0x20 */ _func_5558 *GetDataHere;
    /* +0x28 */ _func_5559 *QueryGetData;
    /* +0x30 */ _func_5560 *GetCanonicalFormatEtc;
    /* +0x38 */ _func_5561 *SetData;
    /* +0x40 */ _func_5562 *EnumFormatEtc;
    /* +0x48 */ _func_5563 *DAdvise;
    /* +0x50 */ _func_5564 *DUnadvise;
    /* +0x58 */ _func_5565 *EnumDAdvise;
};

// size=0x8 align=8
struct IEnumFORMATETC {
    /* +0x00 */ struct IEnumFORMATETCVtbl *lpVtbl;
};

// size=0x38 align=8
struct IEnumFORMATETCVtbl {
    /* +0x00 */ _func_5451 *QueryInterface;
    /* +0x08 */ _func_5452 *AddRef;
    /* +0x10 */ _func_5453 *Release;
    /* +0x18 */ _func_5454 *Next;
    /* +0x20 */ _func_5455 *Skip;
    /* +0x28 */ _func_5456 *Reset;
    /* +0x30 */ _func_5457 *Clone;
};

// size=0x8 align=8
struct IEnumMoniker {
    /* +0x00 */ struct IEnumMonikerVtbl *lpVtbl;
};

// size=0x38 align=8
struct IEnumMonikerVtbl {
    /* +0x00 */ _func_5277 *QueryInterface;
    /* +0x08 */ _func_5278 *AddRef;
    /* +0x10 */ _func_5279 *Release;
    /* +0x18 */ _func_5280 *Next;
    /* +0x20 */ _func_5281 *Skip;
    /* +0x28 */ _func_5282 *Reset;
    /* +0x30 */ _func_5283 *Clone;
};

// size=0x8 align=8
struct IEnumSTATDATA {
    /* +0x00 */ struct IEnumSTATDATAVtbl *lpVtbl;
};

// size=0x38 align=8
struct IEnumSTATDATAVtbl {
    /* +0x00 */ _func_5460 *QueryInterface;
    /* +0x08 */ _func_5461 *AddRef;
    /* +0x10 */ _func_5462 *Release;
    /* +0x18 */ _func_5463 *Next;
    /* +0x20 */ _func_5464 *Skip;
    /* +0x28 */ _func_5465 *Reset;
    /* +0x30 */ _func_5466 *Clone;
};

// size=0x8 align=8
struct IEnumSTATSTG {
    /* +0x00 */ struct IEnumSTATSTGVtbl *lpVtbl;
};

// size=0x38 align=8
struct IEnumSTATSTGVtbl {
    /* +0x00 */ _func_5385 *QueryInterface;
    /* +0x08 */ _func_5386 *AddRef;
    /* +0x10 */ _func_5387 *Release;
    /* +0x18 */ _func_5388 *Next;
    /* +0x20 */ _func_5389 *Skip;
    /* +0x28 */ _func_5390 *Reset;
    /* +0x30 */ _func_5391 *Clone;
};

// size=0x8 align=8
struct IEnumString {
    /* +0x00 */ struct IEnumStringVtbl *lpVtbl;
};

// size=0x38 align=8
struct IEnumStringVtbl {
    /* +0x00 */ _func_5349 *QueryInterface;
    /* +0x08 */ _func_5350 *AddRef;
    /* +0x10 */ _func_5351 *Release;
    /* +0x18 */ _func_5352 *Next;
    /* +0x20 */ _func_5353 *Skip;
    /* +0x28 */ _func_5354 *Reset;
    /* +0x30 */ _func_5355 *Clone;
};

// size=0x8 align=8
struct IEnumUnknown {
    /* +0x00 */ struct IEnumUnknownVtbl *lpVtbl;
};

// size=0x38 align=8
struct IEnumUnknownVtbl {
    /* +0x00 */ _func_5251 *QueryInterface;
    /* +0x08 */ _func_5252 *AddRef;
    /* +0x10 */ _func_5253 *Release;
    /* +0x18 */ _func_5254 *Next;
    /* +0x20 */ _func_5255 *Skip;
    /* +0x28 */ _func_5256 *Reset;
    /* +0x30 */ _func_5257 *Clone;
};

// size=0x8 align=8
struct ILockBytes {
    /* +0x00 */ struct ILockBytesVtbl *lpVtbl;
};

// size=0x50 align=8
struct ILockBytesVtbl {
    /* +0x00 */ _func_5437 *QueryInterface;
    /* +0x08 */ _func_5438 *AddRef;
    /* +0x10 */ _func_5439 *Release;
    /* +0x18 */ _func_5440 *ReadAt;
    /* +0x20 */ _func_5441 *WriteAt;
    /* +0x28 */ _func_5442 *Flush;
    /* +0x30 */ _func_5443 *SetSize;
    /* +0x38 */ _func_5444 *LockRegion;
    /* +0x40 */ _func_5445 *UnlockRegion;
    /* +0x48 */ _func_5446 *Stat;
};

// size=0x8 align=8
struct IMalloc {
    /* +0x00 */ struct IMallocVtbl *lpVtbl;
};

// size=0x48 align=8
struct IMallocVtbl {
    /* +0x00 */ _func_5205 *QueryInterface;
    /* +0x08 */ _func_5206 *AddRef;
    /* +0x10 */ _func_5207 *Release;
    /* +0x18 */ _func_5208 *Alloc;
    /* +0x20 */ _func_5209 *Realloc;
    /* +0x28 */ _func_5210 *Free;
    /* +0x30 */ _func_5211 *GetSize;
    /* +0x38 */ _func_5212 *DidAlloc;
    /* +0x40 */ _func_5213 *HeapMinimize;
};

// size=0x8 align=8
struct IMessageFilter {
    /* +0x00 */ struct IMessageFilterVtbl *lpVtbl;
};

// size=0x30 align=8
struct IMessageFilterVtbl {
    /* +0x00 */ _func_5579 *QueryInterface;
    /* +0x08 */ _func_5580 *AddRef;
    /* +0x10 */ _func_5581 *Release;
    /* +0x18 */ _func_5582 *HandleInComingCall;
    /* +0x20 */ _func_5583 *RetryRejectedCall;
    /* +0x28 */ _func_5584 *MessagePending;
};

// size=0x8 align=8
struct IMoniker {
    /* +0x00 */ struct IMonikerVtbl *lpVtbl;
};

// size=0xb8 align=8
struct IMonikerVtbl {
    /* +0x00 */ _func_5318 *QueryInterface;
    /* +0x08 */ _func_5319 *AddRef;
    /* +0x10 */ _func_5320 *Release;
    /* +0x18 */ _func_5321 *GetClassID;
    /* +0x20 */ _func_5322 *IsDirty;
    /* +0x28 */ _func_5323 *Load;
    /* +0x30 */ _func_5324 *Save;
    /* +0x38 */ _func_5325 *GetSizeMax;
    /* +0x40 */ _func_5326 *BindToObject;
    /* +0x48 */ _func_5327 *BindToStorage;
    /* +0x50 */ _func_5328 *Reduce;
    /* +0x58 */ _func_5329 *ComposeWith;
    /* +0x60 */ _func_5330 *Enum;
    /* +0x68 */ _func_5331 *IsEqual;
    /* +0x70 */ _func_5332 *Hash;
    /* +0x78 */ _func_5333 *IsRunning;
    /* +0x80 */ _func_5334 *GetTimeOfLastChange;
    /* +0x88 */ _func_5335 *Inverse;
    /* +0x90 */ _func_5336 *CommonPrefixWith;
    /* +0x98 */ _func_5337 *RelativePathTo;
    /* +0xa0 */ _func_5338 *GetDisplayName;
    /* +0xa8 */ _func_5339 *ParseDisplayName;
    /* +0xb0 */ _func_5340 *IsSystemMoniker;
};

// size=0x8 align=8
struct IPersistStorage {
    /* +0x00 */ struct IPersistStorageVtbl *lpVtbl;
};

// size=0x50 align=8
struct IPersistStorageVtbl {
    /* +0x00 */ _func_5427 *QueryInterface;
    /* +0x08 */ _func_5428 *AddRef;
    /* +0x10 */ _func_5429 *Release;
    /* +0x18 */ _func_5430 *GetClassID;
    /* +0x20 */ _func_5431 *IsDirty;
    /* +0x28 */ _func_5432 *InitNew;
    /* +0x30 */ _func_5433 *Load;
    /* +0x38 */ _func_5434 *Save;
    /* +0x40 */ _func_5435 *SaveCompleted;
    /* +0x48 */ _func_5436 *HandsOffStorage;
};

// size=0x8 align=8
struct IPersistStream {
    /* +0x00 */ struct IPersistStreamVtbl *lpVtbl;
};

// size=0x40 align=8
struct IPersistStreamVtbl {
    /* +0x00 */ _func_5310 *QueryInterface;
    /* +0x08 */ _func_5311 *AddRef;
    /* +0x10 */ _func_5312 *Release;
    /* +0x18 */ _func_5313 *GetClassID;
    /* +0x20 */ _func_5314 *IsDirty;
    /* +0x28 */ _func_5315 *Load;
    /* +0x30 */ _func_5316 *Save;
    /* +0x38 */ _func_5317 *GetSizeMax;
};

// size=0x8 align=8
struct IRunningObjectTable {
    /* +0x00 */ struct IRunningObjectTableVtbl *lpVtbl;
};

// size=0x50 align=8
struct IRunningObjectTableVtbl {
    /* +0x00 */ _func_5296 *QueryInterface;
    /* +0x08 */ _func_5297 *AddRef;
    /* +0x10 */ _func_5298 *Release;
    /* +0x18 */ _func_5299 *Register;
    /* +0x20 */ _func_5300 *Revoke;
    /* +0x28 */ _func_5301 *IsRunning;
    /* +0x30 */ _func_5302 *GetObjectA;
    /* +0x38 */ _func_5303 *NoteChangeTime;
    /* +0x40 */ _func_5304 *GetTimeOfLastChange;
    /* +0x48 */ _func_5305 *EnumRunning;
};

// size=0x8 align=8
struct IStorage {
    /* +0x00 */ struct IStorageVtbl *lpVtbl;
};

// size=0x90 align=8
struct IStorageVtbl {
    /* +0x00 */ _func_5394 *QueryInterface;
    /* +0x08 */ _func_5395 *AddRef;
    /* +0x10 */ _func_5396 *Release;
    /* +0x18 */ _func_5397 *CreateStream;
    /* +0x20 */ _func_5398 *OpenStream;
    /* +0x28 */ _func_5399 *CreateStorage;
    /* +0x30 */ _func_5400 *OpenStorage;
    /* +0x38 */ _func_5401 *CopyTo;
    /* +0x40 */ _func_5402 *MoveElementTo;
    /* +0x48 */ _func_5403 *Commit;
    /* +0x50 */ _func_5404 *Revert;
    /* +0x58 */ _func_5405 *EnumElements;
    /* +0x60 */ _func_5406 *DestroyElement;
    /* +0x68 */ _func_5407 *RenameElement;
    /* +0x70 */ _func_5408 *SetElementTimes;
    /* +0x78 */ _func_5409 *SetClass;
    /* +0x80 */ _func_5410 *SetStateBits;
    /* +0x88 */ _func_5411 *Stat;
};

// size=0x8 align=8
struct IStream {
    /* +0x00 */ struct IStreamVtbl *lpVtbl;
};

// size=0x70 align=8
struct IStreamVtbl {
    /* +0x00 */ _func_5367 *QueryInterface;
    /* +0x08 */ _func_5368 *AddRef;
    /* +0x10 */ _func_5369 *Release;
    /* +0x18 */ _func_5370 *Read;
    /* +0x20 */ _func_5371 *Write;
    /* +0x28 */ _func_5372 *Seek;
    /* +0x30 */ _func_5373 *SetSize;
    /* +0x38 */ _func_5374 *CopyTo;
    /* +0x40 */ _func_5375 *Commit;
    /* +0x48 */ _func_5376 *Revert;
    /* +0x50 */ _func_5377 *LockRegion;
    /* +0x58 */ _func_5378 *UnlockRegion;
    /* +0x60 */ _func_5379 *Stat;
    /* +0x68 */ _func_5380 *Clone;
};

typedef struct IBindCtx * LPBC;

typedef struct IDataAdviseHolder * LPDATAADVISEHOLDER;

typedef struct IDataObject * LPDATAOBJECT;

typedef struct tagFORMATETC * LPFORMATETC;

typedef struct tagINTERFACEINFO * LPINTERFACEINFO;

typedef struct ILockBytes * LPLOCKBYTES;

typedef struct IMalloc * LPMALLOC;

typedef struct IMessageFilter * LPMESSAGEFILTER;

typedef struct IMoniker * LPMONIKER;

typedef struct IPersistStorage * LPPERSISTSTORAGE;

typedef struct IPersistStream * LPPERSISTSTREAM;

typedef struct IRunningObjectTable * LPRUNNINGOBJECTTABLE;

typedef STGMEDIUM * LPSTGMEDIUM;

typedef struct IStorage * LPSTORAGE;

typedef struct IStream * LPSTREAM;

typedef LPOLESTR * SNB;

typedef struct tagSTATDATA STATDATA;

typedef struct tagSTATSTG STATSTG;

typedef uSTGMEDIUM STGMEDIUM;

// size=0x10 align=4
struct tagBIND_OPTS {
    /* +0x00 */ DWORD cbStruct;
    /* +0x04 */ DWORD grfFlags;
    /* +0x08 */ DWORD grfMode;
    /* +0x0c */ DWORD dwTickCountDeadline;
};

// size=0x10 align=4
struct tagDVTARGETDEVICE {
    /* +0x00 */ DWORD tdSize;
    /* +0x04 */ WORD tdDriverNameOffset;
    /* +0x06 */ WORD tdDeviceNameOffset;
    /* +0x08 */ WORD tdPortNameOffset;
    /* +0x0a */ WORD tdExtDevmodeOffset;
    /* +0x0c */ BYTE tdData[1];
};

// size=0x20 align=8
struct tagFORMATETC {
    /* +0x00 */ CLIPFORMAT cfFormat;
    /* +0x08 */ DVTARGETDEVICE *ptd;
    /* +0x10 */ DWORD dwAspect;
    /* +0x14 */ LONG lindex;
    /* +0x18 */ DWORD tymed;
};

// size=0x20 align=8
struct tagINTERFACEINFO {
    /* +0x00 */ struct IUnknown *pUnk;
    /* +0x08 */ IID iid;
    /* +0x18 */ WORD wMethod;
};

// size=0x38 align=8
struct tagSTATDATA {
    /* +0x00 */ FORMATETC formatetc;
    /* +0x20 */ DWORD advf;
    /* +0x28 */ struct IAdviseSink *pAdvSink;
    /* +0x30 */ DWORD dwConnection;
};

// size=0x50 align=8
struct tagSTATSTG {
    /* +0x00 */ LPOLESTR pwcsName;
    /* +0x08 */ DWORD type;
    /* +0x10 */ ULARGE_INTEGER cbSize;
    /* +0x18 */ FILETIME mtime;
    /* +0x20 */ FILETIME ctime;
    /* +0x28 */ FILETIME atime;
    /* +0x30 */ DWORD grfMode;
    /* +0x34 */ DWORD grfLocksSupported;
    /* +0x38 */ CLSID clsid;
    /* +0x48 */ DWORD grfStateBits;
    /* +0x4c */ DWORD reserved;
};

// size=0x18 align=8
struct tagSTGMEDIUM {
    /* +0x00 */ DWORD tymed;
    /* +0x08 */ _union_2284 u;
    /* +0x10 */ struct IUnknown *pUnkForRelease;
};

typedef struct tagSTGMEDIUM uSTGMEDIUM;

