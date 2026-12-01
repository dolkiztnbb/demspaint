// Recovered declarations for CFileFind
// Source: PDB symbols of mspaint.exe (23 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180012c40
CRuntimeClass * __cdecl GetRuntimeClass(void);

// (no compiland)  180071e60
undefined __thiscall CFileFind(CFileFind * this);

// (no compiland)  180071ea0
void __thiscall ~CFileFind(CFileFind * this);

// (no compiland)  180071ef0
void __thiscall Close(CFileFind * this);

// (no compiland)  180071f60
void __thiscall CloseContext(CFileFind * this);

// (no compiland)  180071f80
int __thiscall FindFile(CFileFind * this, ushort * param_1, ulong param_2);

// (no compiland)  180072110
int __thiscall FindNextFileW(CFileFind * this);

// (no compiland)  180072170
int __thiscall GetCreationTime(CFileFind * this, CTime * param_1);

// (no compiland)  1800721b0
int __thiscall GetCreationTime(CFileFind * this, _FILETIME * param_1);

// (no compiland)  1800721e0
CString __thiscall GetFileName(CFileFind * this);

// (no compiland)  180072260
CString __thiscall GetFilePath(CFileFind * this);

// (no compiland)  180072370
CString __thiscall GetFileTitle(CFileFind * this);

// (no compiland)  180072460
CString __thiscall GetFileURL(CFileFind * this);

// (no compiland)  180072510
int __thiscall GetLastAccessTime(CFileFind * this, CTime * param_1);

// (no compiland)  180072550
int __thiscall GetLastAccessTime(CFileFind * this, _FILETIME * param_1);

// (no compiland)  180072580
int __thiscall GetLastWriteTime(CFileFind * this, CTime * param_1);

// (no compiland)  1800725c0
int __thiscall GetLastWriteTime(CFileFind * this, _FILETIME * param_1);

// (no compiland)  1800725f0
ulong __thiscall GetLength(CFileFind * this);

// (no compiland)  180072610
CString __thiscall GetRoot(CFileFind * this);

// (no compiland)  180072640
int __thiscall IsDirectory(CFileFind * this);

// (no compiland)  180072660
int __thiscall IsDots(CFileFind * this);

// (no compiland)  1800726d0
int __thiscall MatchesMask(CFileFind * this, ulong param_1);

// (no compiland)  1800dfad0
void * __thiscall `vector_deleting_destructor'(CFileFind * this, uint param_1);
