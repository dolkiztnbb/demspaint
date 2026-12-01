// Recovered declarations for CInternetSession
// Source: PDB symbols of mspaint.exe (20 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  18006e670
undefined __thiscall CInternetSession(CInternetSession * this, ushort * param_1, __uint64 param_2, ulong param_3, ushort * param_4, ushort * param_5, ulong param_6);

// (no compiland)  18006e9b0
void __thiscall ~CInternetSession(CInternetSession * this);

// (no compiland)  18006f290
void __thiscall Close(CInternetSession * this);

// (no compiland)  18006f4f0
int __thiscall EnableStatusCallback(CInternetSession * this, int param_1);

// (no compiland)  18006fbe0
int __cdecl GetCookie(ushort * param_1, ushort * param_2, CString * param_3);

// (no compiland)  18006fc60
int __cdecl GetCookie(ushort * param_1, ushort * param_2, ushort * param_3, ulong param_4);

// (no compiland)  18006fc90
ulong __cdecl GetCookieLength(ushort * param_1, ushort * param_2);

// (no compiland)  180070300
CFtpConnection * __thiscall GetFtpConnection(CInternetSession * this, ushort * param_1, ushort * param_2, ushort * param_3, ushort param_4, int param_5);

// (no compiland)  1800703b0
CGopherConnection * __thiscall GetGopherConnection(CInternetSession * this, ushort * param_1, ushort * param_2, ushort * param_3, ushort param_4);

// (no compiland)  180070450
CHttpConnection * __thiscall GetHttpConnection(CInternetSession * this, ushort * param_1, ushort param_2, ushort * param_3, ushort * param_4);

// (no compiland)  1800704f0
CHttpConnection * __thiscall GetHttpConnection(CInternetSession * this, ushort * param_1, ulong param_2, ushort param_3, ushort * param_4, ushort * param_5);

// (no compiland)  180070760
CRuntimeClass * __thiscall GetRuntimeClass(CInternetSession * this);

// (no compiland)  180070880
void __thiscall OnStatusCallback(CInternetSession * this, __uint64 param_1, ulong param_2, void * param_3, ulong param_4);

// (no compiland)  180070b80
CStdioFile * __thiscall OpenURL(CInternetSession * this, ushort * param_1, __uint64 param_2, ulong param_3, ushort * param_4, ulong param_5);

// (no compiland)  180071100
int __thiscall QueryOption(CInternetSession * this, ulong param_1, ulong * param_2);

// (no compiland)  180071130
int __thiscall QueryOption(CInternetSession * this, ulong param_1, CString * param_2);

// (no compiland)  180071140
int __thiscall QueryOption(CInternetSession * this, ulong param_1, void * param_2, ulong * param_3);

// (no compiland)  180071810
int __cdecl SetCookie(ushort * param_1, ushort * param_2, ushort * param_3);

// (no compiland)  180071890
int __thiscall SetOption(CInternetSession * this, ulong param_1, void * param_2, ulong param_3, ulong param_4);

// (no compiland)  1800dfed0
void * __thiscall `vector_deleting_destructor'(CInternetSession * this, uint param_1);
