// Recovered declarations for CTypeLibCache
// Source: PDB symbols of mspaint.exe (7 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  1800039b0
undefined __thiscall CTypeLibCache(CTypeLibCache * this);

// (no compiland)  180036e00
void __thiscall Unlock(CTypeLibCache * this);

// (no compiland)  1800a8420
void __thiscall Cache(CTypeLibCache * this, ulong param_1, ITypeLib * param_2);

// (no compiland)  1800a8480
void __thiscall CacheTypeInfo(CTypeLibCache * this, ulong param_1, _GUID * param_2, ITypeInfo * param_3);

// (no compiland)  1800a86f0
void __thiscall Lock(CTypeLibCache * this);

// (no compiland)  1800a8710
int __thiscall Lookup(CTypeLibCache * this, ulong param_1, ITypeLib * * param_2);

// (no compiland)  1800a8750
int __thiscall LookupTypeInfo(CTypeLibCache * this, ulong param_1, _GUID * param_2, ITypeInfo * * param_3);
