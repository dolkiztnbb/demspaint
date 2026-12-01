// Recovered declarations for CGopherConnection
// Source: PDB symbols of mspaint.exe (11 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  18006db80
undefined __thiscall CGopherConnection(CGopherConnection * this, CInternetSession * param_1, void * param_2, ushort * param_3, __uint64 param_4);

// (no compiland)  18006dc20
undefined __thiscall CGopherConnection(CGopherConnection * this, CInternetSession * param_1, ushort * param_2, ushort * param_3, ushort * param_4, __uint64 param_5, ushort param_6);

// (no compiland)  18006e770
void __thiscall ~CGopherConnection(CGopherConnection * this);

// (no compiland)  18006eab0
void * __thiscall `scalar_deleting_destructor'(CGopherConnection * this, uint param_1);

// (no compiland)  18006f1b0
void __thiscall Close(CGopherConnection * this);

// (no compiland)  18006f340
CGopherLocator __thiscall CreateLocator(CGopherConnection * this, ushort * param_1, ushort * param_2, ulong param_3);

// (no compiland)  18006f3f0
CGopherLocator __cdecl CreateLocator(ushort * param_1, ushort * param_2, ushort * param_3, ulong param_4, ushort param_5);

// (no compiland)  18006f4a0
CGopherLocator __cdecl CreateLocator(ushort * param_1);

// (no compiland)  18006fb10
int __thiscall GetAttribute(CGopherConnection * this, CGopherLocator * param_1, CString param_2, CString * param_3);

// (no compiland)  180070700
CRuntimeClass * __thiscall GetRuntimeClass(CGopherConnection * this);

// (no compiland)  180070980
CGopherFile * __thiscall OpenFile(CGopherConnection * this, CGopherLocator * param_1, ulong param_2, ushort * param_3, __uint64 param_4);
