// Recovered declarations for COleStreamFile
// Source: PDB symbols of mspaint.exe (21 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180019d10
void __thiscall Close(COleStreamFile * this);

// olestrm.cpp  18001a000
undefined __thiscall COleStreamFile(COleStreamFile * this, IStream * param_1);

// olestrm.cpp  18001a0c0
void __thiscall ~COleStreamFile(COleStreamFile * this);

// olestrm.cpp  18001a260
int __thiscall CreateStream(COleStreamFile * this, IStorage * param_1, ushort * param_2, ulong param_3, CFileException * param_4);

// (no compiland)  18001f210
void __thiscall Write(COleStreamFile * this, void * param_1, uint param_2);

// (no compiland)  18001f370
void __thiscall Flush(COleStreamFile * this);

// (no compiland)  180021340
void __thiscall Attach(COleStreamFile * this, IStream * param_1);

// (no compiland)  18009b290
void __thiscall Abort(COleStreamFile * this);

// (no compiland)  18009b2e0
int __thiscall CreateMemoryStream(COleStreamFile * this, CFileException * param_1);

// (no compiland)  18009b340
IStream * __thiscall Detach(COleStreamFile * this);

// (no compiland)  18009b360
CFile * __thiscall Duplicate(COleStreamFile * this);

// (no compiland)  18009b420
ulong __thiscall GetLength(COleStreamFile * this);

// (no compiland)  18009b4a0
ulong __thiscall GetPosition(COleStreamFile * this);

// (no compiland)  18009b4f0
int __thiscall GetStatus(COleStreamFile * this, CFileStatus * param_1);

// (no compiland)  18009b610
void __thiscall LockRange(COleStreamFile * this, ulong param_1, ulong param_2);

// (no compiland)  18009b660
int __thiscall OpenStream(COleStreamFile * this, IStorage * param_1, ushort * param_2, ulong param_3, CFileException * param_4);

// (no compiland)  18009b6f0
uint __thiscall Read(COleStreamFile * this, void * param_1, uint param_2);

// (no compiland)  18009b720
long __thiscall Seek(COleStreamFile * this, long param_1, uint param_2);

// (no compiland)  18009b770
void __thiscall SetLength(COleStreamFile * this, ulong param_1);

// (no compiland)  18009b7b0
void __thiscall UnlockRange(COleStreamFile * this, ulong param_1, ulong param_2);

// (no compiland)  1800e0d20
void * __thiscall `vector_deleting_destructor'(COleStreamFile * this, uint param_1);
