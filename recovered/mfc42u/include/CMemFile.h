// Recovered declarations for CMemFile
// Source: PDB symbols of mspaint.exe (20 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  18002ec50
undefined __thiscall CMemFile(CMemFile * this, uint param_1);

// (no compiland)  18002eca0
undefined __thiscall CMemFile(CMemFile * this, uchar * param_1, uint param_2, uint param_3);

// (no compiland)  18002ed30
void __thiscall ~CMemFile(CMemFile * this);

// (no compiland)  18002ed80
void __thiscall Abort(CMemFile * this);

// (no compiland)  18002eda0
uchar * __thiscall Alloc(CMemFile * this, ulong param_1);

// (no compiland)  18002edc0
void __thiscall Attach(CMemFile * this, uchar * param_1, uint param_2, uint param_3);

// (no compiland)  18002ee00
void __thiscall Close(CMemFile * this);

// (no compiland)  18002ee50
uchar * __thiscall Detach(CMemFile * this);

// (no compiland)  18002ee70
void __thiscall Free(CMemFile * this, uchar * param_1);

// (no compiland)  18002ee90
uint __thiscall GetBufferPtr(CMemFile * this, uint param_1, uint param_2, void * * param_3, void * * param_4);

// (no compiland)  18002ef80
ulong __thiscall GetPosition(CMemFile * this);

// (no compiland)  18002ef90
void __thiscall GrowFile(CMemFile * this, ulong param_1);

// (no compiland)  18002f010
uchar * __thiscall Memcpy(CMemFile * this, uchar * param_1, uchar * param_2, uint param_3);

// (no compiland)  18002f040
uint __thiscall Read(CMemFile * this, void * param_1, uint param_2);

// (no compiland)  18002f0c0
uchar * __thiscall Realloc(CMemFile * this, uchar * param_1, ulong param_2);

// (no compiland)  18002f0e0
long __thiscall Seek(CMemFile * this, long param_1, uint param_2);

// (no compiland)  18002f160
void __thiscall SetLength(CMemFile * this, ulong param_1);

// (no compiland)  18002f1b0
void __thiscall Write(CMemFile * this, void * param_1, uint param_2);

// (no compiland)  18002ff30
int __thiscall GetStatus(CMemFile * this, CFileStatus * param_1);

// (no compiland)  1800e05a0
void * __thiscall `vector_deleting_destructor'(CMemFile * this, uint param_1);
