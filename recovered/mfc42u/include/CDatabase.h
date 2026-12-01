// Recovered declarations for CDatabase
// Source: PDB symbols of mspaint.exe (25 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180072890
ulong __thiscall GetBookmarkPersistence(CDatabase * this);

// (no compiland)  180074370
undefined __thiscall CDatabase(CDatabase * this);

// (no compiland)  1800747b0
void __thiscall ~CDatabase(CDatabase * this);

// (no compiland)  180074f40
void __thiscall AllocConnect(CDatabase * this, ulong param_1);

// (no compiland)  1800757a0
int __thiscall BeginTrans(CDatabase * this);

// (no compiland)  180076270
void __thiscall Cancel(CDatabase * this);

// (no compiland)  180076300
int __thiscall Check(CDatabase * this, short param_1);

// (no compiland)  180076340
int __thiscall CheckHstmt(CDatabase * this, short param_1, void * param_2);

// (no compiland)  180076620
void __thiscall Close(CDatabase * this);

// (no compiland)  1800769a0
int __thiscall CommitTrans(CDatabase * this);

// (no compiland)  180076a40
int __thiscall Connect(CDatabase * this, ulong param_1);

// (no compiland)  180076ec0
void __thiscall ExecuteSQL(CDatabase * this, ushort * param_1);

// (no compiland)  180077770
void __thiscall Free(CDatabase * this);

// (no compiland)  180077b00
void __thiscall GetConnectInfo(CDatabase * this);

// (no compiland)  1800780e0
CString __thiscall GetDatabaseName(CDatabase * this);

// (no compiland)  180078c00
CRuntimeClass * __thiscall GetRuntimeClass(CDatabase * this);

// (no compiland)  180078f20
int __thiscall IsOpen(CDatabase * this);

// (no compiland)  180079600
void __thiscall OnSetOptions(CDatabase * this, void * param_1);

// (no compiland)  1800796f0
int __thiscall Open(CDatabase * this, ushort * param_1, int param_2, int param_3, ushort * param_4, int param_5);

// (no compiland)  180079970
int __thiscall OpenEx(CDatabase * this, ushort * param_1, ulong param_2);

// (no compiland)  180079f90
void __thiscall ReplaceBrackets(CDatabase * this, ushort * param_1);

// (no compiland)  18007a290
int __thiscall Rollback(CDatabase * this);

// (no compiland)  18007b0c0
void __thiscall ThrowDBException(CDatabase * this, short param_1);

// (no compiland)  18007b420
void __thiscall VerifyConnect(CDatabase * this);

// (no compiland)  1800df6d0
void * __thiscall `vector_deleting_destructor'(CDatabase * this, uint param_1);
