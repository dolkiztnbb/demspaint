// Recovered declarations for CFile
// Source: PDB symbols of mspaint.exe (29 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// dllinit.cpp  18001a110
void * __thiscall `vector_deleting_destructor'(CFile * this, uint param_1);

// (no compiland)  18001a170
void __thiscall ~CFile(CFile * this);

// (no compiland)  18001a1d0
undefined __thiscall CFile(CFile * this);

// filecore.cpp  18001a200
void __thiscall Close(CFile * this);

// (no compiland)  18001aff0
CString __thiscall GetFilePath(CFile * this);

// (no compiland)  18001b050
int __thiscall GetStatus(CFile * this, CFileStatus * param_1);

// filecore.cpp  18001b400
void __thiscall Write(CFile * this, void * param_1, uint param_2);

// filecore.cpp  18001c5c0
int __thiscall Open(CFile * this, ushort * param_1, uint param_2, CFileException * param_3);

// filecore.cpp  18001cd40
long __thiscall Seek(CFile * this, long param_1, uint param_2);

// filecore.cpp  18001d120
uint __thiscall Read(CFile * this, void * param_1, uint param_2);

// (no compiland)  18001d870
ulong __thiscall GetLength(CFile * this);

// (no compiland)  18002da10
undefined __thiscall CFile(CFile * this, ushort * param_1, uint param_2);

// (no compiland)  18002dae0
undefined __thiscall CFile(CFile * this, __int64 param_1);

// (no compiland)  18002db50
void __thiscall Abort(CFile * this);

// (no compiland)  18002df30
CFile * __thiscall Duplicate(CFile * this);

// (no compiland)  18002e020
void __thiscall Flush(CFile * this);

// (no compiland)  18002e170
ulong __thiscall GetPosition(CFile * this);

// (no compiland)  18002e1e0
void __thiscall LockRange(CFile * this, ulong param_1, ulong param_2);

// (no compiland)  18002e230
void __cdecl Remove(ushort * param_1);

// (no compiland)  18002e270
void __cdecl Rename(ushort * param_1, ushort * param_2);

// (no compiland)  18002e2b0
ulong __thiscall SeekToEnd(CFile * this);

// (no compiland)  18002e2d0
void __thiscall SetFilePath(CFile * this, ushort * param_1);

// (no compiland)  18002e300
void __thiscall SetLength(CFile * this, ulong param_1);

// (no compiland)  18002e350
void __thiscall UnlockRange(CFile * this, ulong param_1, ulong param_2);

// (no compiland)  18002fba0
CString __thiscall GetFileName(CFile * this);

// (no compiland)  18002fc70
CString __thiscall GetFileTitle(CFile * this);

// (no compiland)  18002fe00
int __cdecl GetStatus(ushort * param_1, CFileStatus * param_2);

// (no compiland)  18002ff90
void __cdecl SetStatus(ushort * param_1, CFileStatus * param_2);

// (no compiland)  1800a8210
void __thiscall WriteHuge(CFile * this, void * param_1, ulong param_2);
