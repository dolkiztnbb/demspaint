// Recovered declarations for CRecordset
// Source: PDB symbols of mspaint.exe (125 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  1800743e0
undefined __thiscall CRecordset(CRecordset * this, CDatabase * param_1);

// (no compiland)  180074810
void __thiscall ~CRecordset(CRecordset * this);

// (no compiland)  180074a90
void * __thiscall `vector_deleting_destructor'(CRecordset * this, uint param_1);

// (no compiland)  180074b20
void __thiscall AddNew(CRecordset * this);

// (no compiland)  180074d30
void __thiscall AllocAndCacheFieldInfo(CRecordset * this);

// (no compiland)  1800750b0
void __thiscall AllocDataCache(CRecordset * this);

// (no compiland)  180075120
int __thiscall AllocHstmt(CRecordset * this);

// (no compiland)  180075420
void __thiscall AllocRowset(CRecordset * this);

// (no compiland)  180075480
void __thiscall AllocStatusArrays(CRecordset * this);

// (no compiland)  1800755c0
void __thiscall AppendFilterAndSortSQL(CRecordset * this);

// (no compiland)  180075640
uint __thiscall AppendNames(CRecordset * this, CString * param_1, ushort * param_2);

// (no compiland)  1800756c0
uint __thiscall AppendNamesValues(CRecordset * this, void * param_1, CString * param_2, ushort * param_3);

// (no compiland)  180075730
uint __thiscall AppendValues(CRecordset * this, void * param_1, CString * param_2, ushort * param_3);

// (no compiland)  180075800
void __thiscall BindFieldsForUpdate(CRecordset * this);

// (no compiland)  180075880
uint __thiscall BindFieldsToColumns(CRecordset * this);

// (no compiland)  180075900
uint __thiscall BindParams(CRecordset * this, void * param_1);

// (no compiland)  180075c90
void __thiscall BuildSQL(CRecordset * this, ushort * param_1);

// (no compiland)  180075da0
void __thiscall BuildSelectSQL(CRecordset * this);

// (no compiland)  180075f00
void __thiscall BuildUpdateSQL(CRecordset * this);

// (no compiland)  180076230
int __thiscall CanBookmark(CRecordset * this);

// (no compiland)  180076290
void __thiscall Cancel(CRecordset * this);

// (no compiland)  1800762d0
void __thiscall CancelUpdate(CRecordset * this);

// (no compiland)  180076310
int __thiscall Check(CRecordset * this, short param_1);

// (no compiland)  180076360
void __thiscall CheckRowsetCurrencyStatus(CRecordset * this, ushort param_1, long param_2);

// (no compiland)  180076440
void __thiscall CheckRowsetError(CRecordset * this, short param_1);

// (no compiland)  180076570
void __thiscall ClearDirtyFieldStatus(CRecordset * this, ulong param_1);

// (no compiland)  1800765a0
void __thiscall ClearFieldStatus(CRecordset * this);

// (no compiland)  1800765c0
void __thiscall ClearNullFieldStatus(CRecordset * this, ulong param_1);

// (no compiland)  1800765f0
void __thiscall ClearNullParamStatus(CRecordset * this, ulong param_1);

// (no compiland)  180076710
void __thiscall Close(CRecordset * this);

// (no compiland)  180076c70
void __thiscall Delete(CRecordset * this);

// (no compiland)  180076cc0
void __thiscall Edit(CRecordset * this);

// (no compiland)  180076e30
void __thiscall EnableBookmarks(CRecordset * this);

// (no compiland)  180077110
void __thiscall ExecuteSetPosUpdate(CRecordset * this);

// (no compiland)  180077220
void __thiscall ExecuteUpdateSQL(CRecordset * this);

// (no compiland)  180077410
short __thiscall FetchData(CRecordset * this, ushort param_1, long param_2, __uint64 * param_3);

// (no compiland)  180077500
ushort * __cdecl FindSQLToken(ushort * param_1, ushort * param_2);

// (no compiland)  180077670
void __thiscall Fixups(CRecordset * this);

// (no compiland)  1800776e0
int __thiscall FlushResultSet(CRecordset * this);

// (no compiland)  180077820
void __thiscall FreeDataCache(CRecordset * this);

// (no compiland)  1800778f0
void __thiscall FreeRowset(CRecordset * this);

// (no compiland)  1800779b0
void __thiscall GetBookmark(CRecordset * this, CDBVariant * param_1);

// (no compiland)  180077aa0
int __thiscall GetBoundFieldIndex(CRecordset * this, void * param_1);

// (no compiland)  180077ad0
int __thiscall GetBoundParamIndex(CRecordset * this, void * param_1);

// (no compiland)  180077e40
__int64 __cdecl GetData(CDatabase * param_1, void * param_2, short param_3, short param_4, void * param_5, __int64 param_6, short param_7);

// (no compiland)  180077f00
void * __cdecl GetDataBuffer(CDBVariant * param_1, short param_2, __int64 * param_3, short param_4, __uint64 param_5);

// (no compiland)  180078190
CString __thiscall GetDefaultConnect(CRecordset * this);

// (no compiland)  1800781c0
short __cdecl GetDefaultFieldType(short param_1);

// (no compiland)  180078260
CString __thiscall GetDefaultSQL(CRecordset * this);

// (no compiland)  180078300
short __thiscall GetFieldIndexByName(CRecordset * this, ushort * param_1);

// (no compiland)  180078380
__int64 * __thiscall GetFieldLengthBuffer(CRecordset * this, ulong param_1, int param_2);

// (no compiland)  1800783d0
uchar __thiscall GetFieldStatus(CRecordset * this, ulong param_1);

// (no compiland)  180078400
void __thiscall GetFieldValue(CRecordset * this, short param_1, CDBVariant * param_2, short param_3);

// (no compiland)  180078620
void __thiscall GetFieldValue(CRecordset * this, short param_1, CString * param_2);

// (no compiland)  1800787c0
void __thiscall GetFieldValue(CRecordset * this, ushort * param_1, CDBVariant * param_2, short param_3);

// (no compiland)  180078820
void __thiscall GetFieldValue(CRecordset * this, ushort * param_1, CString * param_2);

// (no compiland)  180078860
__int64 __thiscall GetLBReallocSize(CRecordset * this, __int64 param_1);

// (no compiland)  180078870
void __cdecl GetLongBinaryDataAndCleanup(CDatabase * param_1, void * param_2, short param_3, __int64 param_4, void * * param_5, __int64 param_6, CDBVariant * param_7, short param_8);

// (no compiland)  1800789e0
void __cdecl GetLongCharDataAndCleanup(CDatabase * param_1, void * param_2, short param_3, __int64 param_4, void * * param_5, __int64 param_6, CString * param_7, short param_8);

// (no compiland)  180078b20
short __thiscall GetODBCFieldCount(CRecordset * this);

// (no compiland)  180078b30
void __thiscall GetODBCFieldInfo(CRecordset * this, short param_1, CODBCFieldInfo * param_2);

// (no compiland)  180078b90
void __thiscall GetODBCFieldInfo(CRecordset * this, ushort * param_1, CODBCFieldInfo * param_2);

// (no compiland)  180078bd0
ushort __thiscall GetRowStatus(CRecordset * this, ushort param_1);

// (no compiland)  180078c10
CRuntimeClass * __thiscall GetRuntimeClass(CRecordset * this);

// (no compiland)  180078c20
__int64 __cdecl GetTextLen(short param_1, __uint64 param_2);

// (no compiland)  180078c60
void __thiscall InitRecord(CRecordset * this);

// (no compiland)  180078cb0
int __thiscall IsBOF(CRecordset * this);

// (no compiland)  180078cc0
int __thiscall IsEOF(CRecordset * this);

// (no compiland)  180078cd0
int __thiscall IsFieldDirty(CRecordset * this, void * param_1);

// (no compiland)  180078d60
int __thiscall IsFieldNull(CRecordset * this, void * param_1);

// (no compiland)  180078de0
int __thiscall IsFieldNullable(CRecordset * this, void * param_1);

// (no compiland)  180078e40
int __thiscall IsFieldNullable(CRecordset * this, ulong param_1);

// (no compiland)  180078e80
int __thiscall IsFieldStatusDirty(CRecordset * this, ulong param_1);

// (no compiland)  180078eb0
int __thiscall IsFieldStatusNull(CRecordset * this, ulong param_1);

// (no compiland)  180078ee0
int __cdecl IsJoin(ushort * param_1);

// (no compiland)  180078f40
int __thiscall IsOpen(CRecordset * this);

// (no compiland)  180079080
int __thiscall IsParamStatusNull(CRecordset * this, ulong param_1);

// (no compiland)  1800790b0
int __thiscall IsRecordsetUpdatable(CRecordset * this);

// (no compiland)  180079100
int __thiscall IsSQLUpdatable(CRecordset * this, ushort * param_1);

// (no compiland)  180079180
int __thiscall IsSelectQueryUpdatable(CRecordset * this, ushort * param_1);

// (no compiland)  180079320
void __thiscall LoadFields(CRecordset * this);

// (no compiland)  1800793b0
void __thiscall MarkForAddNew(CRecordset * this);

// (no compiland)  180079420
void __thiscall MarkForUpdate(CRecordset * this);

// (no compiland)  180079490
void __thiscall Move(CRecordset * this, long param_1, ushort param_2);

// (no compiland)  1800795e0
void __thiscall MoveNext(CRecordset * this);

// (no compiland)  180079660
void __thiscall OnSetOptions(CRecordset * this, void * param_1);

// (no compiland)  180079850
int __thiscall Open(CRecordset * this, uint param_1, ushort * param_2, ulong param_3);

// (no compiland)  180079a10
void __thiscall PrepareAndExecute(CRecordset * this);

// (no compiland)  180079d50
void __thiscall PrepareUpdateHstmt(CRecordset * this);

// (no compiland)  180079ea0
void __thiscall RebindParams(CRecordset * this, void * param_1);

// (no compiland)  180079f10
void __thiscall RefreshRowset(CRecordset * this, ushort param_1, ushort param_2);

// (no compiland)  18007a050
int __thiscall Requery(CRecordset * this);

// (no compiland)  18007a260
void __thiscall ResetCursor(CRecordset * this);

// (no compiland)  18007a330
void __thiscall SendLongBinaryData(CRecordset * this, void * param_1);

// (no compiland)  18007a560
void __thiscall SetBookmark(CRecordset * this, CDBVariant * param_1);

// (no compiland)  18007a5e0
void __thiscall SetConcurrencyAndCursorType(CRecordset * this, void * param_1, ulong param_2);

// (no compiland)  18007a780
void __thiscall SetDirtyFieldStatus(CRecordset * this, ulong param_1);

// (no compiland)  18007a7b0
void __thiscall SetFieldDirty(CRecordset * this, void * param_1, int param_2);

// (no compiland)  18007a830
void __thiscall SetFieldNull(CRecordset * this, void * param_1, int param_2);

// (no compiland)  18007a900
void __thiscall SetFieldStatus(CRecordset * this, ulong param_1, uchar param_2);

// (no compiland)  18007a930
void __thiscall SetLockingMode(CRecordset * this, uint param_1);

// (no compiland)  18007a9d0
void __thiscall SetNullFieldStatus(CRecordset * this, ulong param_1);

// (no compiland)  18007aa00
void __thiscall SetNullParamStatus(CRecordset * this, ulong param_1);

// (no compiland)  18007aa30
void __thiscall SetParamNull(CRecordset * this, int param_1, int param_2);

// (no compiland)  18007aa90
void __thiscall SetRowsetCurrencyStatus(CRecordset * this, short param_1, ushort param_2, long param_3, __uint64 param_4);

// (no compiland)  18007acc0
void __thiscall SetRowsetCursorPosition(CRecordset * this, ushort param_1, ushort param_2);

// (no compiland)  18007ad10
void __thiscall SetRowsetSize(CRecordset * this, ulong param_1);

// (no compiland)  18007ae50
void __thiscall SetState(CRecordset * this, int param_1, ushort * param_2, ulong param_3);

// (no compiland)  18007af00
void __thiscall SetUpdateMethod(CRecordset * this);

// (no compiland)  18007af30
void __thiscall SkipDeletedRecords(CRecordset * this, ushort param_1, long param_2, __uint64 * param_3, short * param_4);

// (no compiland)  18007b050
void __thiscall StoreFields(CRecordset * this);

// (no compiland)  18007b0e0
void __thiscall ThrowDBException(CRecordset * this, short param_1, void * param_2);

// (no compiland)  18007b110
void __thiscall UnbindFieldsForUpdate(CRecordset * this);

// (no compiland)  18007b190
int __thiscall Update(CRecordset * this);

// (no compiland)  18007b1f0
int __thiscall UpdateInsertDelete(CRecordset * this);

// (no compiland)  18007b520
ulong __thiscall VerifyCursorSupport(CRecordset * this);

// (no compiland)  18007b630
void __thiscall VerifyDriverBehavior(CRecordset * this);

// (no compiland)  18007bd90
int __thiscall CanUpdate(CRecordset * this);

// (no compiland)  18007c4b0
ulong __thiscall GetRowsetSize(CRecordset * this);

// (no compiland)  18007fdc0
int __thiscall CanScroll(CRecordset * this);

// (no compiland)  180080990
void __thiscall GetStatus(CRecordset * this, CRecordsetStatus * param_1);

// (no compiland)  1800809b0
int __thiscall IsDeleted(CRecordset * this);

// (no compiland)  180080a30
void __thiscall MoveFirst(CRecordset * this);

// (no compiland)  180080a50
void __thiscall MoveLast(CRecordset * this);

// (no compiland)  180080a70
void __thiscall MovePrev(CRecordset * this);
