// Recovered declarations for CHttpFile
// Source: PDB symbols of mspaint.exe (21 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  18006e270
undefined __thiscall CHttpFile(CHttpFile * this, void * param_1, void * param_2, ushort * param_3, ushort * param_4, ushort * param_5, __uint64 param_6);

// (no compiland)  18006e320
undefined __thiscall CHttpFile(CHttpFile * this, void * param_1, ushort * param_2, ushort * param_3, CHttpConnection * param_4);

// (no compiland)  18006e850
void __thiscall ~CHttpFile(CHttpFile * this);

// (no compiland)  18006ec10
void * __thiscall `vector_deleting_destructor'(CHttpFile * this, uint param_1);

// (no compiland)  18006ed70
int __thiscall AddRequestHeaders(CHttpFile * this, CString * param_1, ulong param_2);

// (no compiland)  18006ed90
int __thiscall AddRequestHeaders(CHttpFile * this, ushort * param_1, ulong param_2, int param_3);

// (no compiland)  18006f570
int __thiscall EndRequest(CHttpFile * this, ulong param_1, _INTERNET_BUFFERSW * param_2, __uint64 param_3);

// (no compiland)  18006f5c0
ulong __thiscall ErrorDlg(CHttpFile * this, CWnd * param_1, ulong param_2, ulong param_3, void * * param_4);

// (no compiland)  180070230
CString __thiscall GetFileURL(CHttpFile * this);

// (no compiland)  1800706b0
CString __thiscall GetObjectW(CHttpFile * this);

// (no compiland)  180070740
CRuntimeClass * __thiscall GetRuntimeClass(CHttpFile * this);

// (no compiland)  180070820
CString __thiscall GetVerb(CHttpFile * this);

// (no compiland)  180070e30
int __thiscall QueryInfo(CHttpFile * this, ulong param_1, ulong * param_2, ulong * param_3);

// (no compiland)  180070e70
int __thiscall QueryInfo(CHttpFile * this, ulong param_1, CString * param_2, ulong * param_3);

// (no compiland)  180070f30
int __thiscall QueryInfo(CHttpFile * this, ulong param_1, _SYSTEMTIME * param_2, ulong * param_3);

// (no compiland)  180070f70
int __thiscall QueryInfo(CHttpFile * this, ulong param_1, void * param_2, ulong * param_3, ulong * param_4);

// (no compiland)  180070f90
int __thiscall QueryInfoStatusCode(CHttpFile * this, ulong * param_1);

// (no compiland)  180071690
int __thiscall SendRequest(CHttpFile * this, CString * param_1, void * param_2, ulong param_3);

// (no compiland)  1800716c0
int __thiscall SendRequest(CHttpFile * this, ushort * param_1, ulong param_2, void * param_3, ulong param_4);

// (no compiland)  180071700
int __thiscall SendRequestEx(CHttpFile * this, ulong param_1, ulong param_2, __uint64 param_3);

// (no compiland)  180071760
int __thiscall SendRequestEx(CHttpFile * this, _INTERNET_BUFFERSW * param_1, _INTERNET_BUFFERSW * param_2, ulong param_3, __uint64 param_4);
