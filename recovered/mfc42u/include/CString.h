// Recovered declarations for CString
// Source: PDB symbols of mspaint.exe (77 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// strex.cpp  180003fb0
void __thiscall TrimRight(CString * this);

// strex.cpp  180004040
void __thiscall TrimLeft(CString * this);

// (no compiland)  180005090
int __thiscall IsEmpty(CString * this);

// (no compiland)  1800050b0
ushort __thiscall operator[](CString * this, int param_1);

// (no compiland)  1800056f0
void __thiscall ReleaseBuffer(CString * this, int param_1);

// strcore.cpp  180005750
void __thiscall CopyBeforeWrite(CString * this);

// (no compiland)  180006360
CString * __thiscall operator+=(CString * this, ushort * param_1);

// strex.cpp  180007270
CString __thiscall Left(CString * this, int param_1);

// (no compiland)  1800072e0
void __thiscall ~CString(CString * this);

// (no compiland)  180007330
undefined __thiscall CString(CString * this, CString * param_1);

// strcore.cpp  1800076e0
void __thiscall AllocCopy(CString * this, CString * param_1, int param_2, int param_3, int param_4);

// strcore.cpp  180007ef0
CString * __thiscall operator=(CString * this, CString * param_1);

// (no compiland)  1800085f0
ushort * __thiscall GetBufferSetLength(CString * this, int param_1);

// strcore.cpp  1800088d0
undefined __thiscall CString(CString * this, ushort * param_1);

// (no compiland)  180008bf0
CString * __thiscall operator=(CString * this, ushort * param_1);

// (no compiland)  180008c40
void __thiscall AssignCopy(CString * this, int param_1, ushort * param_2);

// (no compiland)  180008cb0
void __thiscall AllocBeforeWrite(CString * this, int param_1);

// (no compiland)  180008cf0
CString * __thiscall operator+=(CString * this, ushort param_1);

// (no compiland)  180008d20
void __thiscall ConcatInPlace(CString * this, int param_1, ushort * param_2);

// (no compiland)  180008de0
void __thiscall ConcatCopy(CString * this, int param_1, ushort * param_2, int param_3, ushort * param_4);

// (no compiland)  180008e80
ushort * __thiscall GetBuffer(CString * this, int param_1);

// (no compiland)  180008f00
void __cdecl Release(CStringData * param_1);

// strcore.cpp  180008f30
void __thiscall AllocBuffer(CString * this, int param_1);

// (no compiland)  180009000
void __thiscall Release(CString * this);

// (no compiland)  18000fdf0
void __cdecl FreeData(CStringData * param_1);

// (no compiland)  180010250
int __thiscall ReverseFind(CString * this, ushort param_1);

// strcore.cpp  180011140
void __thiscall Empty(CString * this);

// (no compiland)  180011820
int __thiscall Find(CString * this, ushort param_1);

// (no compiland)  180011830
int __thiscall Find(CString * this, ushort param_1, int param_2);

// (no compiland)  180012800
int __thiscall FindOneOf(CString * this, ushort * param_1);

// (no compiland)  180015240
int __thiscall Compare(CString * this, ushort * param_1);

// array_s.cpp  180015430
void * __thiscall `scalar_deleting_destructor'(CString * this, uint param_1);

// (no compiland)  18001a420
void __thiscall Format(CString * this, ushort * param_1, ...);

// (no compiland)  18001a450
void __thiscall FormatV(CString * this, ushort * param_1, char * param_2);

// (no compiland)  18001a4e0
int __thiscall GetAllocLength(CString * this);

// (no compiland)  18001a550
CString * __thiscall operator=(CString * this, char * param_1);

// (no compiland)  18001a5d0
undefined __thiscall CString(CString * this, char * param_1);

// (no compiland)  18001a800
CString * __thiscall operator+=(CString * this, CString * param_1);

// (no compiland)  18001a940
void __thiscall SetAt(CString * this, int param_1, ushort param_2);

// strex.cpp  18001b380
CString __thiscall Right(CString * this, int param_1);

// strex.cpp  18001b480
int __thiscall Replace(CString * this, ushort * param_1, ushort * param_2);

// (no compiland)  18001c300
void __thiscall FormatMessageW(CString * this, ushort * param_1, ...);

// (no compiland)  18001f3d0
void __thiscall MakeUpper(CString * this);

// (no compiland)  18002bef0
CStringData * __thiscall GetData(CString * this);

// (no compiland)  18002bf00
int __thiscall GetLength(CString * this);

// (no compiland)  18002bf10
void __thiscall Init(CString * this);

// (no compiland)  1800352d0
void __thiscall FreeExtra(CString * this);

// (no compiland)  180035340
ushort * __thiscall LockBuffer(CString * this);

// (no compiland)  180035370
void __thiscall MakeLower(CString * this);

// (no compiland)  1800353a0
void __thiscall MakeReverse(CString * this);

// (no compiland)  1800353d0
int __cdecl SafeStrlen(ushort * param_1);

// (no compiland)  180035400
void __thiscall UnlockBuffer(CString * this);

// (no compiland)  180035590
undefined __thiscall CString(CString * this, ushort param_1, int param_2);

// (no compiland)  180035650
undefined __thiscall CString(CString * this, char * param_1, int param_2);

// (no compiland)  1800356e0
undefined __thiscall CString(CString * this, ushort * param_1, int param_2);

// (no compiland)  180035750
CString * __thiscall operator=(CString * this, ushort param_1);

// (no compiland)  180035890
int __thiscall Delete(CString * this, int param_1, int param_2);

// (no compiland)  180035920
int __thiscall Find(CString * this, ushort * param_1);

// (no compiland)  180035930
int __thiscall Find(CString * this, ushort * param_1, int param_2);

// (no compiland)  180035990
void __thiscall Format(CString * this, uint param_1, ...);

// (no compiland)  180035a00
void __thiscall FormatMessageW(CString * this, uint param_1, ...);

// (no compiland)  180035ad0
int __thiscall Insert(CString * this, int param_1, ushort param_2);

// (no compiland)  180035b90
int __thiscall Insert(CString * this, int param_1, ushort * param_2);

// (no compiland)  180035ca0
CString __thiscall Mid(CString * this, int param_1);

// (no compiland)  180035cd0
CString __thiscall Mid(CString * this, int param_1, int param_2);

// (no compiland)  180035d90
int __thiscall Remove(CString * this, ushort param_1);

// (no compiland)  180035e10
int __thiscall Replace(CString * this, ushort param_1, ushort param_2);

// (no compiland)  180035ea0
CString __thiscall SpanExcluding(CString * this, ushort * param_1);

// (no compiland)  180035ef0
CString __thiscall SpanIncluding(CString * this, ushort * param_1);

// (no compiland)  180035f40
void __thiscall TrimLeft(CString * this, ushort param_1);

// (no compiland)  180035fb0
void __thiscall TrimLeft(CString * this, ushort * param_1);

// (no compiland)  180036070
void __thiscall TrimRight(CString * this, ushort param_1);

// (no compiland)  1800360f0
void __thiscall TrimRight(CString * this, ushort * param_1);

// (no compiland)  18006e9f0
CString * __thiscall operator+=(CString * this, char param_1);

// (no compiland)  180074a30
CString * __thiscall operator=(CString * this, uchar * param_1);

// (no compiland)  18008c380
ushort * __thiscall AllocSysString(CString * this);

// (no compiland)  18008dd30
ushort * __thiscall SetSysString(CString * this, ushort * * param_1);
