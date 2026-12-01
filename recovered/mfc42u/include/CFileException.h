// Recovered declarations for CFileException
// Source: PDB symbols of mspaint.exe (10 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180012a20
CRuntimeClass * __thiscall _GetBaseClass(CFileException * this);

// (no compiland)  180018ff0
void __thiscall ~CFileException(CFileException * this);

// (no compiland)  180019030
undefined __thiscall CFileException(CFileException * this, int param_1, long param_2, ushort * param_3);

// (no compiland)  18002db10
void * __thiscall `scalar_deleting_destructor'(CFileException * this, uint param_1);

// (no compiland)  18002f520
int __cdecl ErrnoToException(int param_1);

// (no compiland)  18002f5a0
int __thiscall GetErrorMessage(CFileException * this, ushort * param_1, uint param_2, uint * param_3);

// (no compiland)  18002f6b0
CRuntimeClass * __thiscall GetRuntimeClass(CFileException * this);

// (no compiland)  18002f6c0
int __cdecl OsErrorToException(long param_1);

// (no compiland)  18002f9c0
void __cdecl ThrowErrno(int param_1, ushort * param_2);

// (no compiland)  18002fa10
void __cdecl ThrowOsError(long param_1, ushort * param_2);
