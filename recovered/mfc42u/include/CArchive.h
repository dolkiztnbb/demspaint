// Recovered declarations for CArchive
// Source: PDB symbols of mspaint.exe (38 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// arccore.cpp  180018e80
undefined __thiscall CArchive(CArchive * this, CFile * param_1, uint param_2, int param_3, void * param_4);

// arccore.cpp  180019990
void __thiscall Flush(CArchive * this);

// arccore.cpp  180019a10
void __thiscall ~CArchive(CArchive * this);

// arccore.cpp  180019a50
void __thiscall Abort(CArchive * this);

// arccore.cpp  18001ea70
void __thiscall Write(CArchive * this, void * param_1, uint param_2);

// (no compiland)  180021550
CFile * __thiscall GetFile(CArchive * this);

// (no compiland)  18002ba30
CArchive * __thiscall operator>>(CArchive * this, uchar * param_1);

// (no compiland)  18002ba80
CArchive * __thiscall operator>>(CArchive * this, ushort * param_1);

// (no compiland)  18002bae0
CArchive * __thiscall operator>>(CArchive * this, ulong * param_1);

// (no compiland)  18002bb30
CArchive * __thiscall operator>>(CArchive * this, __uint64 * param_1);

// (no compiland)  18002bc40
CArchive * __thiscall operator<<(CArchive * this, uchar param_1);

// (no compiland)  18002bc90
CArchive * __thiscall operator<<(CArchive * this, ushort param_1);

// (no compiland)  18002bce0
CArchive * __thiscall operator<<(CArchive * this, long param_1);

// (no compiland)  18002bd30
CArchive * __thiscall operator<<(CArchive * this, __uint64 param_1);

// (no compiland)  18002bd80
void __thiscall Close(CArchive * this);

// (no compiland)  18002bda0
void __thiscall FillBuffer(CArchive * this, uint param_1);

// (no compiland)  18002bf30
int __thiscall IsLoading(CArchive * this);

// (no compiland)  18002bf40
int __thiscall IsStoring(CArchive * this);

// (no compiland)  18002c0a0
uint __thiscall Read(CArchive * this, void * param_1, uint param_2);

// (no compiland)  18002c250
__uint64 __thiscall ReadCount(CArchive * this);

// (no compiland)  18002c2b0
int __thiscall ReadString(CArchive * this, CString * param_1);

// (no compiland)  18002c3c0
ushort * __thiscall ReadString(CArchive * this, ushort * param_1, uint param_2);

// (no compiland)  18002c560
void __thiscall WriteCount(CArchive * this, __uint64 param_1);

// (no compiland)  18002c5d0
void __thiscall WriteString(CArchive * this, ushort * param_1);

// (no compiland)  18002c7d0
void __thiscall CheckCount(CArchive * this);

// (no compiland)  18002c980
uint __thiscall GetObjectSchema(CArchive * this);

// (no compiland)  18002ca50
void __thiscall MapObject(CArchive * this, CObject * param_1);

// (no compiland)  18002cc20
CRuntimeClass * __thiscall ReadClass(CArchive * this, CRuntimeClass * param_1, uint * param_2, ulong * param_3);

// (no compiland)  18002ceb0
CObject * __thiscall ReadObject(CArchive * this, CRuntimeClass * param_1);

// (no compiland)  18002d100
void __thiscall SerializeClass(CArchive * this, CRuntimeClass * param_1);

// (no compiland)  18002d2f0
void __thiscall WriteClass(CArchive * this, CRuntimeClass * param_1);

// (no compiland)  18002d3d0
void __thiscall WriteObject(CArchive * this, CObject * param_1);

// (no compiland)  180036240
CArchive * __thiscall operator>>(CArchive * this, CArchive * param_1, CTimeSpan * param_2);

// (no compiland)  180093040
CArchive * __thiscall operator<<(CArchive * this, float param_1);

// (no compiland)  180093090
CArchive * __thiscall operator<<(CArchive * this, double param_1);

// (no compiland)  1800cd670
CArchive * __thiscall operator>>(CArchive * this, short * param_1);

// (no compiland)  1800cd680
CArchive * __thiscall operator<<(CArchive * this, short param_1);

// (no compiland)  1800cd690
CArchive * __thiscall operator<<(CArchive * this, int param_1);
